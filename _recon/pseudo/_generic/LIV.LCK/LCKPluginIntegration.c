// ===== Liv.Lck.LCKPluginIntegration :: public static T GetPlugin<T>()   [LCKPluginIntegration.GetPlugin<object>]
// RVA 0x352C6D4-0x352C738
__int64 __fastcall Liv_Lck_LCKPluginIntegration__GetPlugin_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Instance; // x0
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LCKPlugins_TypeInfo);
    if ( *(_QWORD *)(a1 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a1);
  }
  if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Liv_Lck_LCKPlugins__get_Instance(0, a2, a3, a4, a5, a6, a7, a8);
  if ( Instance != 0 )
    return Liv_Lck_LCKPlugins__GetPlugin_object_(Instance, **(_QWORD **)(a1 + 56));
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LCKPluginIntegration__HasPlugin_object_(v11);
}


// ===== Liv.Lck.LCKPluginIntegration :: public static bool HasPlugin<T>()   [LCKPluginIntegration.HasPlugin<object>]
// RVA 0x352C738-0x352C79C
__int64 __fastcall Liv_Lck_LCKPluginIntegration__HasPlugin_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Instance; // x0
  __int64 v11; // x0
  __int64 v12; // x1

  if ( *(_QWORD *)(a1 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LCKPlugins_TypeInfo);
    if ( *(_QWORD *)(a1 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a1);
  }
  if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Liv_Lck_LCKPlugins__get_Instance(0, a2, a3, a4, a5, a6, a7, a8);
  if ( Instance != 0 )
    return Liv_Lck_LCKPlugins__HasPlugin_object_(Instance, **(_QWORD **)(a1 + 56));
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LCKPlugins__GetPlugin_object_(v11, v12);
}


