// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public void AddSingleton<TService, TImplementation>()   [LckDiRegistry.AddSingleton<object, object>]
// RVA 0x352FEC0-0x352FF00
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__AddSingleton_object__object_(__int64 a1, __int64 a2)
{
  __int64 v4; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x352FF00);
  }
  return Liv_Lck_DependencyInjection_LckDiCollection__AddSingleton_object__object_(v4, **(_QWORD **)(a2 + 56));
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public void AddSingleton<TService>(TService instance)   [LckDiRegistry.AddSingleton<object>]
// RVA 0x352FF44-0x352FF8C
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__AddSingleton_object_(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2

  if ( *(_QWORD *)(a3 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 != 0 )
    return Liv_Lck_DependencyInjection_LckDiCollection__AddSingleton_object_(
             v6,
             a2,
             *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDiRegistry__AddSingletonFactory_object_(v8, v9, v10);
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public void AddSingletonFactory<TService>(Func<LckServiceProvider, TService> factory)   [LckDiRegistry.AddSingletonFactory<object>]
// RVA 0x352FF8C-0x352FFD4
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__AddSingletonFactory_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // x0
  __int64 v8; // x0
  __int64 v9; // x1

  if ( *(_QWORD *)(a3 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  v6 = *(_QWORD **)(a1 + 16);
  if ( v6 != nullptr )
    return Liv_Lck_DependencyInjection_LckDiCollection__AddSingletonFactory_object_(
             v6,
             a2,
             *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDiRegistry__AddSingletonForward_object__object_(v8, v9);
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public void AddSingletonForward<TService, TForwardTo>()   [LckDiRegistry.AddSingletonForward<object, object>]
// RVA 0x352FFD4-0x3530014
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__AddSingletonForward_object__object_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int64 v6; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
    return Liv_Lck_DependencyInjection_LckDiCollection__AddSingletonForward_object__object_(v4, **(_QWORD **)(a2 + 56));
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDiRegistry__AddTransient_object____Il2CppFullySharedGenericType_(v6);
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public void AddTransient<TService, TImplementation>()   [LckDiRegistry.AddTransient<object, __Il2CppFullySharedGenericType>]
// RVA 0x3530014-0x3530058
_QWORD *__fastcall Liv_Lck_DependencyInjection_LckDiRegistry__AddTransient_object____Il2CppFullySharedGenericType_(
        __int64 a1,
        __int64 a2)
{
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  if ( *(_QWORD *)(a1 + 16) != 0 )
    return (***(_QWORD *(__fastcall ****)(_QWORD *__return_ptr))(a2 + 56))(*(_QWORD **)(a2 + 56));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return (_QWORD *)Liv_Lck_DependencyInjection_LckDiRegistry__AddTransientFactory_object_(v5, v6, v7);
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public void AddTransientFactory<TService>(Func<LckServiceProvider, TService> factory)   [LckDiRegistry.AddTransientFactory<object>]
// RVA 0x3530058-0x35300A0
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__AddTransientFactory_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // x0
  __int64 v8; // x0
  __int64 v9; // x1

  if ( *(_QWORD *)(a3 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  v6 = *(_QWORD **)(a1 + 16);
  if ( v6 != nullptr )
    return Liv_Lck_DependencyInjection_LckDiCollection__AddTransientFactory_object_(
             v6,
             a2,
             *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDiRegistry__GetService_object_(v8, v9);
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public T GetService<T>()   [LckDiRegistry.GetService<object>]
// RVA 0x35300A0-0x35302D0
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__GetService_object_(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_provider_not_built_yet__building_now_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_1);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GetService);
    if ( *(_QWORD *)(a2 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  }
  if ( a1[3] != 0 )
    return Liv_Lck_DependencyInjection_LckServiceProvider__GetService_object_();
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__Log(
    StringLiteral_Service_provider_not_built_yet__building_now_,
    StringLiteral_GetService,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_1,
    0x33u);
  Liv_Lck_DependencyInjection_LckDiRegistry__Build(a1);
  result = a1[3];
  if ( result != 0 )
    return Liv_Lck_DependencyInjection_LckServiceProvider__GetService_object_();
  return result;
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public bool HasService<T>()   [LckDiRegistry.HasService<object>]
// RVA 0x35302D0-0x353038C
bool __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__HasService_object_(__int64 a1, __int64 a2)
{
  __int64 Service_object; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  Service_object = *(_QWORD *)(a1 + 24);
  if ( Service_object != 0 )
    Service_object = Liv_Lck_DependencyInjection_LckServiceProvider__GetService_object_();
  return Service_object != 0;
}


