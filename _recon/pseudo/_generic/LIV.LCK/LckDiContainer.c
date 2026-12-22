// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public void AddSingleton<TService, TImplementation>()   [LckDiContainer.AddSingleton<object, object>]
// RVA 0x352FC90-0x352FCC8
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  Instance = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
  if ( Instance == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x352FCC8);
  }
  return Liv_Lck_DependencyInjection_LckDiRegistry__AddSingleton_object__object_(Instance, **(_QWORD **)(a2 + 56));
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public void AddSingleton<TService>(TService instance)   [LckDiContainer.AddSingleton<object>]
// RVA 0x352FD04-0x352FD4C
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object_(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Instance; // x0
  __int64 v7; // x0

  if ( *(_QWORD *)(a3 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  Instance = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
  if ( Instance != 0 )
    return Liv_Lck_DependencyInjection_LckDiRegistry__AddSingleton_object_(
             Instance,
             a2,
             *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDiContainer__AddSingletonFactory_object_(v7);
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public void AddSingletonFactory<TService>(Func<LckServiceProvider, TService> factory)   [LckDiContainer.AddSingletonFactory<object>]
// RVA 0x352FD4C-0x352FD94
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiContainer__AddSingletonFactory_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 Instance; // x0
  __int64 v7; // x0

  if ( *(_QWORD *)(a3 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  Instance = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
  if ( Instance != 0 )
    return Liv_Lck_DependencyInjection_LckDiRegistry__AddSingletonFactory_object_(
             Instance,
             a2,
             *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDiContainer__AddSingletonForward_object__object_(v7);
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public void AddSingletonForward<TService, TForwardTo>()   [LckDiContainer.AddSingletonForward<object, object>]
// RVA 0x352FD94-0x352FDCC
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiContainer__AddSingletonForward_object__object_(
        __int64 a1,
        __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  Instance = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
  if ( Instance != 0 )
    return Liv_Lck_DependencyInjection_LckDiRegistry__AddSingletonForward_object__object_(
             Instance,
             **(_QWORD **)(a2 + 56));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDiContainer__AddTransient_object____Il2CppFullySharedGenericType_(v5);
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public void AddTransient<TService, TImplementation>()   [LckDiContainer.AddTransient<object, __Il2CppFullySharedGenericType>]
// RVA 0x352FDCC-0x352FE08
_QWORD *__fastcall Liv_Lck_DependencyInjection_LckDiContainer__AddTransient_object____Il2CppFullySharedGenericType_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  if ( Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance() != 0 )
    return (***(_QWORD *(__fastcall ****)(_QWORD *__return_ptr))(a2 + 56))(*(_QWORD **)(a2 + 56));
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return (_QWORD *)Liv_Lck_DependencyInjection_LckDiContainer__AddTransientFactory_object_(v4);
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public void AddTransientFactory<TService>(Func<LckServiceProvider, TService> factory)   [LckDiContainer.AddTransientFactory<object>]
// RVA 0x352FE08-0x352FE50
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiContainer__AddTransientFactory_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 Instance; // x0
  __int64 v7; // x0

  if ( *(_QWORD *)(a3 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  Instance = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
  if ( Instance != 0 )
    return Liv_Lck_DependencyInjection_LckDiRegistry__AddTransientFactory_object_(
             Instance,
             a2,
             *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDiContainer__GetService_object_(v7);
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public T GetService<T>()   [LckDiContainer.GetService<object>]
// RVA 0x352FE50-0x352FE88
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiContainer__GetService_object_(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  Instance = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
  if ( Instance != 0 )
    return Liv_Lck_DependencyInjection_LckDiRegistry__GetService_object_(Instance, **(_QWORD **)(a2 + 56));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDiContainer__HasService_object_(v5);
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public bool HasService<T>()   [LckDiContainer.HasService<object>]
// RVA 0x352FE88-0x352FEC0
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiContainer__HasService_object_(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  Instance = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
  if ( Instance != 0 )
    return Liv_Lck_DependencyInjection_LckDiRegistry__HasService_object_(Instance, **(_QWORD **)(a2 + 56));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDiRegistry__AddSingleton_object__object_(v5, v6);
}


