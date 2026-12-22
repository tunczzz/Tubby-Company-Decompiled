// ===== Liv.Lck.LckPlatformGuard :: public static bool get_IsLckSupportedOnCurrentPlatform()
// RVA 0x4E4F010-0x4E4F06C
bool Liv_Lck_LckPlatformGuard__get_IsLckSupportedOnCurrentPlatform()
{
  if ( (byte_6E38B37[1528] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    byte_6E38B37[1528] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) != 0;
}


// ===== Liv.Lck.LckPlatformGuard :: private static void RegisterDisabledServiceBeforeSceneLoad()
// RVA 0x4E4F06C-0x4E4F070
// attributes: thunk
__int64 Liv_Lck_LckPlatformGuard__RegisterDisabledServiceBeforeSceneLoad()
{
  return Liv_Lck_LckPlatformGuard__EnsureDisabledLckServiceRegistered();
}


// ===== Liv.Lck.LckPlatformGuard :: public static void EnsureDisabledLckServiceRegistered()
// RVA 0x4E4F070-0x4E4F200
__int64 Liv_Lck_LckPlatformGuard__EnsureDisabledLckServiceRegistered()
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x20

  if ( (byte_6E38B37[1529] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DisabledLckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckService___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LCK_is_not_supported_on_the_macOS_Unity_Editor__registered_a);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Platform_LckPlatformGu);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_EnsureDisabledLckServiceRegistered);
    byte_6E38B37[1529] = 1;
  }
  result = Liv_Lck_LckPlatformGuard__get_IsLckSupportedOnCurrentPlatform();
  if ( (result & 1) == 0 )
  {
    Instance = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
    if ( Instance == 0 )
      goto LABEL_15;
    v2 = *(_QWORD *)(Instance + 16);
    if ( v2 == 0 )
      goto LABEL_15;
    v3 = *(_QWORD *)(v2 + 16);
    v4 = M_Liv_Lck_ILckService_var;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v4, 0);
    if ( v3 == 0 )
      goto LABEL_15;
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
               v3,
               v5,
               M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__ContainsKey__);
    if ( (result & 1) != 0 )
      return result;
    v6 = Liv_Lck_DependencyInjection_LckDiContainer__get_Instance();
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DisabledLckService_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v7, 0);
    if ( v6 == 0 )
    {
LABEL_15:
      ((void (*)(void))unk_2D83BE0)();
      return Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object_)(
      v6,
      v7,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckService___);
    Liv_Lck_DependencyInjection_LckDiContainer__Build();
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__Log(
             StringLiteral_LCK_is_not_supported_on_the_macOS_Unity_Editor__registered_a,
             StringLiteral_EnsureDisabledLckServiceRegistered,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Platform_LckPlatformGu,
             0x35u);
  }
  return result;
}


