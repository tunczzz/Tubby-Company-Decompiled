// ===== Liv.Lck.LCKPluginBase :: protected bool HasPlugin(string pluginName)
// RVA 0x4E2596C-0x4E259CC
__int64 __fastcall Liv_Lck_LCKPluginBase__HasPlugin(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0

  if ( (byte_6E38B37[886] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LCKPlugins_TypeInfo);
    byte_6E38B37[886] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Liv_Lck_LCKPlugins__get_Instance();
  if ( Instance != 0 )
    return Liv_Lck_LCKPlugins__HasPlugin(Instance, a2);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LCKPluginBase__GetPlugin(v5);
}


// ===== Liv.Lck.LCKPluginBase :: protected ILCKPlugin GetPlugin(string pluginName)
// RVA 0x4E259CC-0x4E25A2C
__int64 __fastcall Liv_Lck_LCKPluginBase__GetPlugin(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (byte_6E38B37[887] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LCKPlugins_TypeInfo);
    byte_6E38B37[887] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Liv_Lck_LCKPlugins__get_Instance();
  if ( Instance != 0 )
    return Liv_Lck_LCKPlugins__GetPlugin(Instance, a2);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckService__add_OnRecordingStarted(v5, v6);
}


// ===== Liv.Lck.LCKPluginBase :: protected void .ctor()
// RVA 0x4E26130-0x4E2619C
__int64 __fastcall Liv_Lck_LCKPluginBase___ctor(__int64 a1)
{
  __int64 Instance; // x0

  if ( (byte_6E38B37[883] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LCKPlugins_TypeInfo);
    byte_6E38B37[883] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Liv_Lck_LCKPlugins__get_Instance();
  if ( Instance != 0 )
    return Liv_Lck_LCKPlugins__RegisterPlugin(Instance, a1);
  ((void (*)(void))unk_2D83BE0)();
  return Liv_Lck_AnotherExamplePlugin__get_PluginName();
}


// ===== Liv.Lck.LCKPluginBase :: protected LckService get_LckService()
// RVA 0x4E26BBC-0x4E26BC4
__int64 __fastcall Liv_Lck_LCKPluginBase__get_LckService(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Liv.Lck.LCKPluginBase :: private void set_LckService(LckService value)
// RVA 0x4E26BC4-0x4E26BCC
void __fastcall Liv_Lck_LCKPluginBase__set_LckService(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.LCKPluginBase :: protected bool get_IsInitialized()
// RVA 0x4E26BCC-0x4E26BD4
__int64 __fastcall Liv_Lck_LCKPluginBase__get_IsInitialized(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 24);
}


// ===== Liv.Lck.LCKPluginBase :: private void set_IsInitialized(bool value)
// RVA 0x4E26BD4-0x4E26BDC
__int64 __fastcall Liv_Lck_LCKPluginBase__set_IsInitialized(__int64 result, char a2)
{
  *(_BYTE *)(result + 24) = a2;
  return result;
}


// ===== Liv.Lck.LCKPluginBase :: public void Initialize(LckService lckService)
// RVA 0x4E271D4-0x4E27494
__int64 __fastcall Liv_Lck_LCKPluginBase__Initialize(__int64 *a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x4
  __int64 v6; // x19
  __int64 v8; // x8
  __int64 v9; // x1
  __int64 v10; // x4
  __int64 v11; // x20

  if ( (byte_6E38B37[884] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_already_initialized);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__initialized_successfully);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Initialize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginBase_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Plugin_);
    byte_6E38B37[884] = 1;
  }
  if ( *((_BYTE *)a1 + 24) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 440))(a1, *(_QWORD *)(*a1 + 448));
    v6 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
           StringLiteral_Plugin_,
           v4,
           StringLiteral__is_already_initialized,
           0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    return Liv_Lck_LckLog__LogWarning(
             v6,
             StringLiteral_Initialize,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginBase_cs,
             47,
             v5);
  }
  else
  {
    a1[2] = a2;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 2, a2);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*a1 + 472))(a1, *(_QWORD *)(*a1 + 480));
    v8 = *a1;
    *((_BYTE *)a1 + 24) = 1;
    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v8 + 440))(a1, *(_QWORD *)(v8 + 448));
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_Plugin_,
            v9,
            StringLiteral__initialized_successfully,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__Log(
             v11,
             StringLiteral_Initialize,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginBase_cs,
             57,
             v10);
  }
}


// ===== Liv.Lck.LCKPluginBase :: public void Shutdown()
// RVA 0x4E27494-0x4E2773C
__int64 __fastcall Liv_Lck_LCKPluginBase__Shutdown(__int64 *a1)
{
  __int64 v2; // x8
  __int64 v3; // x1
  __int64 v4; // x4
  __int64 v5; // x20
  __int64 v7; // x0
  __int64 v8; // x4
  __int64 v9; // x19

  if ( (byte_6E38B37[885] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__shutdown_successfully);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Shutdown);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_not_initialized);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginBase_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Plugin_);
    byte_6E38B37[885] = 1;
  }
  v2 = *a1;
  if ( *((_BYTE *)a1 + 24) != 0 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD))(v2 + 488))(a1, *(_QWORD *)(v2 + 496));
    a1[2] = 0;
    *((_BYTE *)a1 + 24) = 0;
    ((void (*)(void))unk_2D838E4)();
    v3 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 440))(a1, *(_QWORD *)(*a1 + 448));
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
           StringLiteral_Plugin_,
           v3,
           StringLiteral__shutdown_successfully,
           0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__Log(
             v5,
             StringLiteral_Shutdown,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginBase_cs,
             82,
             v4);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v2 + 440))(a1, *(_QWORD *)(v2 + 448));
    v9 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
           StringLiteral_Plugin_,
           v7,
           StringLiteral__is_not_initialized,
           0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    return Liv_Lck_LckLog__LogWarning(
             v9,
             StringLiteral_Shutdown,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginBase_cs,
             73,
             v8);
  }
}


// ===== Liv.Lck.LCKPluginBase :: protected virtual void OnInitialize()
// RVA 0x4E2773C-0x4E27740
void Liv_Lck_LCKPluginBase__OnInitialize()
{
  ;
}


// ===== Liv.Lck.LCKPluginBase :: protected virtual void OnShutdown()
// RVA 0x4E27740-0x4E27744
void Liv_Lck_LCKPluginBase__OnShutdown()
{
  ;
}


