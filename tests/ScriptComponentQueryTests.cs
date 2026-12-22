// do@Redlive

using System;
using System.Linq;
using System.Runtime.InteropServices;
using GreenCake;

internal sealed class QueryMarker : CakeComponent
{
    public int Value = 42;
}

internal static unsafe class ScriptComponentQueryTests
{
    private static IntPtr _scene;

    [UnmanagedCallersOnly]
    private static byte* ActiveScene() => (byte*)_scene;

    [UnmanagedCallersOnly]
    private static int TypeId(byte* name) => Marshal.PtrToStringUTF8((IntPtr)name) switch
    {
        nameof(LuaScriptComponent) => 0,
        nameof(PythonScriptComponent) => 1,
        _ => -1
    };

    [UnmanagedCallersOnly]
    private static int Has(ulong id, int type) => (id == 1 && type == 0) || (id == 2 && type == 1) ? 1 : 0;

    private static void Check(bool ok, string message)
    {
        if (!ok) throw new InvalidOperationException(message);
    }

    public static void Main()
    {
        NativeCalls.NativeBindings bindings = new();
        bindings.native_world_get_active_scene_entities = &ActiveScene;
        bindings.native_component_type_id = &TypeId;
        bindings.native_entity_has_component_id = &Has;
        NativeCalls.Bind(&bindings);
        _scene = Marshal.StringToCoTaskMemUTF8("""[{"id":1},{"id":2},{"id":3}]""");
        try
        {
            var world = World.Current;
            world.AddOrReplaceComponent(1, new QueryMarker());
            world.AddOrReplaceComponent(3, new QueryMarker());
            Check(world.Query<QueryMarker>().Count() == 2, "managed query");
            Check(world.Query<LuaScriptComponent>().Single().ID == 1, "Lua proxy");
            Check(world.Query<PythonScriptComponent>().Single().ID == 2, "Python proxy");
            Check(world.Query<LuaScriptComponent, QueryMarker>().Single().ID == 1, "mixed query");
            Check(!world.Query<QueryMarker, PythonScriptComponent>().Any(), "missing native filter");
            Check(!world.Query<PythonScriptComponent, LuaScriptComponent>().Any(), "native intersection");
            Check(world.TryGetComponent<LuaScriptComponent>(1, out var lua) && lua.Entity.ID == 1, "typed lookup");
            Check(world.TryGetComponent(2, typeof(PythonScriptComponent), out var py) && py.Entity.ID == 2, "type lookup");
            Check(!world.TryGetComponent<PythonScriptComponent>(1, out _), "missing component");
            Check(new Entity(1).GetComponents().Select(c => c.GetType()).SequenceEqual(
                new[] { typeof(LuaScriptComponent), typeof(QueryMarker) }), "native first enumeration");
            ulong entity = 1;
            void** args = stackalloc void*[1];
            args[0] = &entity;
            void* result = null;
            delegate* unmanaged[Cdecl]<ushort, IntPtr, IntPtr, int> call = &ScriptHub.Call;
            int count = call((ushort)ScriptCommand.GetManagedComponentNames, (IntPtr)args, (IntPtr)(&result));
            try
            {
                Check(count == 1 && Marshal.PtrToStringUTF8((IntPtr)result) == """["QueryMarker"]""", "managed names");
            }
            finally { Marshal.FreeCoTaskMem((IntPtr)result); }
            void** access = stackalloc void*[3];
            access[0] = &entity;
            access[1] = (void*)Marshal.StringToCoTaskMemUTF8(nameof(QueryMarker));
            try
            {
                foreach (var patch in new[] { """{"Value":9,"Missing":1}""", """{"Value":7}""" })
                {
                    access[2] = (void*)Marshal.StringToCoTaskMemUTF8(patch);
                    int rc = call((ushort)ScriptCommand.PatchManagedComponentFields, (IntPtr)access, IntPtr.Zero);
                    Marshal.FreeCoTaskMem((IntPtr)access[2]);
                    bool rejected = patch.Contains("Missing");
                    Check(rc == (rejected ? 0 : 1), "patch validation");
                    Check(world.TryGetComponent<QueryMarker>(1, out var marker) &&
                          marker.Value == (rejected ? 42 : 7), "no partial field writes");
                }
                result = null;
                Check(call((ushort)ScriptCommand.GetManagedComponentFields, (IntPtr)access, (IntPtr)(&result)) == 1,
                      "field query");
                try { Check(Marshal.PtrToStringUTF8((IntPtr)result) == """{"Value":7}""", "field snapshot"); }
                finally { Marshal.FreeCoTaskMem((IntPtr)result); }
            }
            finally { Marshal.FreeCoTaskMem((IntPtr)access[1]); }
            Console.WriteLine("Script component query tests passed");
        }
        finally
        {
            NativeCalls.Bind(null);
            Marshal.FreeCoTaskMem(_scene);
        }
    }
}
