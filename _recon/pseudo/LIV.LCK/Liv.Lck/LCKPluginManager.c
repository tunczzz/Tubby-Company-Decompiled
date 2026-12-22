// ===== Liv.Lck.LCKPluginManager :: private void Start()
// RVA 0x4E28A04-0x4E28B18
__int64 __fastcall Liv_Lck_LCKPluginManager__Start(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        __int64 *a11,
        __int64 a12)
{
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x9
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0

  v12 = result;
  if ( (byte_6E38B37[891] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Liv_Lck_LckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_service_has_not_been_injected_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Start);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginIntegration_c);
    byte_6E38B37[891] = 1;
  }
  if ( *(_BYTE *)(v12 + 40) != 0 )
  {
    v13 = *(_QWORD *)(v12 + 32);
    if ( v13 != 0 )
    {
      v14 = *(unsigned __int8 *)(M_Liv_Lck_LckService_TypeInfo + 304);
      if ( *(unsigned __int8 *)(*(_QWORD *)v13 + 304LL) >= (unsigned int)v14
        && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 200LL) + 8 * v14 - 8) == M_Liv_Lck_LckService_TypeInfo )
      {
        result = Liv_Lck_LCKPluginIntegration__InitializePlugins(v13, M_Liv_Lck_LckService_TypeInfo, a3, a4, a5);
        if ( *(_BYTE *)(v12 + 41) != 0 )
          return Liv_Lck_LCKPluginIntegration__LogPluginInfo(
                   result,
                   v15,
                   v16,
                   v17,
                   v18,
                   v19,
                   v20,
                   v21,
                   a9,
                   a10,
                   a11,
                   a12);
      }
      else
      {
        v22 = ((__int64 (*)(void))unk_2D83F60)();
        return Liv_Lck_LCKPluginManager__OnDestroy(v22);
      }
    }
    else
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckLog__LogError(
               StringLiteral_LCK_service_has_not_been_injected_,
               StringLiteral_Start,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginIntegration_c,
               110,
               a5);
    }
  }
  return result;
}


// ===== Liv.Lck.LCKPluginManager :: private void OnDestroy()
// RVA 0x4E28B18-0x4E28B1C
// attributes: thunk
__int64 __fastcall Liv_Lck_LCKPluginManager__OnDestroy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  return Liv_Lck_LCKPluginIntegration__ShutdownPlugins(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}


// ===== Liv.Lck.LCKPluginManager :: public void TestPluginAccess()
// RVA 0x4E28B1C-0x4E28C90
__int64 Liv_Lck_LCKPluginManager__TestPluginAccess()
{
  __int64 v0; // x4
  __int64 v1; // x0
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x4
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v13; // x0

  if ( (byte_6E38B37[892] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LCKPluginIntegration_GetPlugin_AnotherExamplePlugin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LCKPluginIntegration_GetPlugin_ExamplePlugin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LCKPluginIntegration_HasPlugin_AnotherExamplePlugin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LCKPluginIntegration_HasPlugin_ExamplePlugin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AnotherExamplePlugin_not_found);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginIntegration_c);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExamplePlugin_not_found);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TestPluginAccess);
    byte_6E38B37[892] = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD))Liv_Lck_LCKPluginIntegration__HasPlugin_object_)(M_Method_Liv_Lck_LCKPluginIntegration_HasPlugin_ExamplePlugin___)
      & 1) != 0 )
  {
    v1 = ((__int64 (__fastcall *)(_QWORD))Liv_Lck_LCKPluginIntegration__GetPlugin_object_)(M_Method_Liv_Lck_LCKPluginIntegration_GetPlugin_ExamplePlugin___);
    if ( v1 == 0 )
    {
LABEL_15:
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_LCKPluginManager___ctor(v13);
    }
    Liv_Lck_ExamplePlugin__DoSomething(v1, v2, v3, v4, v5);
  }
  else
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__LogWarning(
      StringLiteral_ExamplePlugin_not_found,
      StringLiteral_TestPluginAccess,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginIntegration_c,
      135,
      v0);
  }
  if ( (((__int64 (__fastcall *)(_QWORD))Liv_Lck_LCKPluginIntegration__HasPlugin_object_)(M_Method_Liv_Lck_LCKPluginIntegration_HasPlugin_AnotherExamplePlugin___)
      & 1) != 0 )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD))Liv_Lck_LCKPluginIntegration__GetPlugin_object_)(M_Method_Liv_Lck_LCKPluginIntegration_GetPlugin_AnotherExamplePlugin___);
    if ( v7 != 0 )
      return Liv_Lck_AnotherExamplePlugin__DoSomethingElse(v7, v8, v9, v10, v11);
    goto LABEL_15;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__LogWarning(
           StringLiteral_AnotherExamplePlugin_not_found,
           StringLiteral_TestPluginAccess,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginIntegration_c,
           146,
           v6);
}


// ===== Liv.Lck.LCKPluginManager :: public void .ctor()
// RVA 0x4E28C90-0x4E28CA0
void __fastcall Liv_Lck_LCKPluginManager___ctor(__int64 a1)
{
  *(_WORD *)(a1 + 40) = 257;
  JUMPOUT(0x62F49EC);
}


