namespace GreenCake;

using System;
using System.Collections.Generic;
using System.Text.Json;

public class World
{
    internal static World Current
    {
        get
        {
            _current ??= new World();
            return _current;
        }
    }

    private static World? _current;

    public CakeCommandBuffer CommandBuffer { get; } = new();

    private World()
    {
        _current = this;
    }

    public Entity CreateEntity(string name = "Entity")
    {
        ulong entityId = NativeCalls.Native_CreateEntity(name);
        return new Entity(entityId);
    }

    public void DestroyEntity(Entity entity)
    {
        CommandBuffer.DestroyEntity(entity.ID);
    }

    public void AddOrReplaceComponent<T>(ulong entity, T component) where T : CakeComponent
    {
        ManagedComponentStore.AddOrReplace(entity, component);
    }

    public bool TryGetComponent<T>(ulong entity, out T component) where T : CakeComponent
    {
        if (!ComponentManager.IsNative(typeof(T)))
            return ManagedComponentStore.TryGet(entity, out component);
        component = ComponentManager.Get<T>(new Entity(entity));
        return component is not null;
    }

    public bool TryGetComponent(ulong entity, Type componentType, out CakeComponent component)
    {
        if (!ComponentManager.IsNative(componentType))
            return ManagedComponentStore.TryGetComponent(entity, componentType, out component);
        component = NativeCalls.Native_EntityHasComponent(entity, componentType)
            ? NativeProxyFactory.Create(componentType, new Entity(entity)) : null!;
        return component is not null;
    }

    public IEnumerable<Entity> Query<T>() where T : CakeComponent
    {
        if (ComponentManager.IsNative(typeof(T)))
        {
            foreach (var entity in Query(typeof(T))) yield return entity;
            yield break;
        }
        foreach (var entityId in ManagedComponentStore.Query<T>())
            yield return new Entity(entityId);
    }

    public IEnumerable<Entity> Query<T1, T2>()
        where T1 : CakeComponent
        where T2 : CakeComponent
    {
        foreach (var entity in Query(typeof(T1), typeof(T2))) yield return entity;
    }

    public IEnumerable<Entity> Query<T1, T2, T3>()
        where T1 : CakeComponent
        where T2 : CakeComponent
        where T3 : CakeComponent
    {
        foreach (var entity in Query(typeof(T1), typeof(T2), typeof(T3))) yield return entity;
    }

    public IEnumerable<Entity> Query<T1, T2, T3, T4>()
        where T1 : CakeComponent
        where T2 : CakeComponent
        where T3 : CakeComponent
        where T4 : CakeComponent
    {
        foreach (var entity in Query(typeof(T1), typeof(T2), typeof(T3), typeof(T4))) yield return entity;
    }

    public IEnumerable<Entity> Query<T1, T2, T3, T4, T5>()
        where T1 : CakeComponent
        where T2 : CakeComponent
        where T3 : CakeComponent
        where T4 : CakeComponent
        where T5 : CakeComponent
    {
        foreach (var entity in Query(typeof(T1), typeof(T2), typeof(T3), typeof(T4), typeof(T5))) yield return entity;
    }

    public IEnumerable<Entity> Query(params Type[] componentTypes)
    {
        if (componentTypes is null || componentTypes.Length == 0) yield break;
        var native = Array.FindAll(componentTypes, ComponentManager.IsNative);
        var managed = Array.FindAll(componentTypes, t => !ComponentManager.IsNative(t));
        // Let the managed store choose its smallest set for mixed queries.
        var candidates = managed.Length == 0 ? ActiveEntityIds() : ManagedComponentStore.Query(managed);
        foreach (var id in candidates)
        {
            bool matched = true;
            foreach (var type in native)
            {
                if (NativeCalls.Native_EntityHasComponent(id, type)) continue;
                matched = false;
                break;
            }
            if (matched) yield return new Entity(id);
        }
    }

    private static IEnumerable<ulong> ActiveEntityIds()
    {
        var json = NativeCalls.Native_WorldGetActiveSceneEntities();
        if (string.IsNullOrEmpty(json)) yield break;
        using var doc = JsonDocument.Parse(json);
        foreach (var item in doc.RootElement.EnumerateArray())
            if (item.TryGetProperty("id", out var id) && id.TryGetUInt64(out var value))
                yield return value;
    }

    internal IEnumerable<Type> GetManagedComponentTypes(ulong entity)
    {
        return ManagedComponentStore.GetComponentTypes(entity);
    }

    internal void RemoveEntityLocal(ulong entityId)
    {
        BehaviourBinder.ForgetEntity(entityId);

        foreach (var scene in SceneManager.GetAllScenes())
        {
            if (scene.FindByID(entityId) == null) continue;
            scene.RemoveEntity(entityId);
        }

        ManagedComponentStore.RemoveEntity(entityId);
        NativeProxyFactory.RemoveEntity(entityId);
    }

    internal static void Reset()
    {
        ManagedComponentStore.Clear();
        NativeProxyFactory.ClearCaches();
        _current = null;
    }
}
