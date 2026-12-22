// ===== Liv.Lck.ExamplePlugin :: public override string get_PluginName()
// RVA 0x4E25600-0x4E25640
__int64 Liv_Lck_ExamplePlugin__get_PluginName()
{
  if ( (byte_6E38B37[865] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExamplePlugin);
    byte_6E38B37[865] = 1;
  }
  return StringLiteral_ExamplePlugin;
}


// ===== Liv.Lck.ExamplePlugin :: public override string get_PluginVersion()
// RVA 0x4E25640-0x4E25680
__int64 Liv_Lck_ExamplePlugin__get_PluginVersion()
{
  if ( (byte_6E38B37[866] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1_0_0);
    byte_6E38B37[866] = 1;
  }
  return StringLiteral_1_0_0;
}


// ===== Liv.Lck.ExamplePlugin :: protected override void OnInitialize()
// RVA 0x4E25680-0x4E2596C
__int64 __fastcall Liv_Lck_ExamplePlugin__OnInitialize(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x4
  __int64 v6; // x20
  __int64 Plugin; // x0
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v10; // x9
  int *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x4
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x4
  __int64 v22; // x0
  __int64 v23; // x1

  if ( (byte_6E38B37[867] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ExamplePlugin_OnRecordingStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ExamplePlugin_OnRecordingStopped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILCKPlugin_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LCKPluginBase_GetPlugin_AnotherExamplePlugin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LCKPluginBase_HasPlugin_AnotherExamplePlugin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SomeOtherPlugin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnInitialize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExamplePlugin_initialized_with_LCK_service);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Found_plugin_by_name__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Found_another_plugin__);
    byte_6E38B37[867] = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_LCKPluginBase__HasPlugin_object_)(
         a1,
         M_Method_Liv_Lck_LCKPluginBase_HasPlugin_AnotherExamplePlugin___);
  if ( (v2 & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_LCKPluginBase__GetPlugin_object_)(
           a1,
           M_Method_Liv_Lck_LCKPluginBase_GetPlugin_AnotherExamplePlugin___);
    if ( v3 == 0 )
      goto LABEL_24;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 440LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 448LL));
    v6 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
           StringLiteral_Found_another_plugin__,
           v4,
           0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    v2 = Liv_Lck_LckLog__Log(
           v6,
           StringLiteral_OnInitialize,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
           19,
           v5);
  }
  if ( (Liv_Lck_LCKPluginBase__HasPlugin(v2, StringLiteral_SomeOtherPlugin) & 1) == 0 )
    goto LABEL_19;
  Plugin = Liv_Lck_LCKPluginBase__GetPlugin();
  if ( Plugin == 0 )
  {
LABEL_24:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LCKPluginBase__HasPlugin(v22, v23);
  }
  v8 = *(_QWORD *)Plugin;
  v9 = Plugin;
  v10 = *(unsigned __int16 *)(*(_QWORD *)Plugin + 302LL);
  if ( *(_WORD *)(*(_QWORD *)Plugin + 302LL) != 0 )
  {
    v11 = (int *)(*(_QWORD *)(v8 + 176) + 8LL);
    while ( *((_QWORD *)v11 - 1) != M_Liv_Lck_ILCKPlugin_TypeInfo )
    {
      --v10;
      v11 += 4;
      if ( v10 == 0 )
        goto LABEL_14;
    }
    v12 = v8 + 16LL * *v11 + 312;
  }
  else
  {
LABEL_14:
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(Plugin, M_Liv_Lck_ILCKPlugin_TypeInfo, 0);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))v12)(v9, *(_QWORD *)(v12 + 8));
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_Found_plugin_by_name__,
          v13,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__Log(
    v15,
    StringLiteral_OnInitialize,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
    26,
    v14);
LABEL_19:
  v16 = *(_QWORD *)(a1 + 16);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v17,
    a1,
    M_Method_Liv_Lck_ExamplePlugin_OnRecordingStarted__,
    0);
  if ( v16 == 0 )
    goto LABEL_24;
  Liv_Lck_LckService__add_OnRecordingStarted(v16, v17);
  v18 = *(_QWORD *)(a1 + 16);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v19,
    a1,
    M_Method_Liv_Lck_ExamplePlugin_OnRecordingStopped__,
    0);
  if ( v18 == 0 )
    goto LABEL_24;
  Liv_Lck_LckService__add_OnRecordingStopped(v18, v19);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_ExamplePlugin_initialized_with_LCK_service,
           StringLiteral_OnInitialize,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
           33,
           v20);
}


// ===== Liv.Lck.ExamplePlugin :: protected override void OnShutdown()
// RVA 0x4E25B8C-0x4E25CD0
__int64 __fastcall Liv_Lck_ExamplePlugin__OnShutdown(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v12; // x0
  __int64 v13; // x1

  if ( (byte_6E38B37[868] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ExamplePlugin_OnRecordingStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ExamplePlugin_OnRecordingStopped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnShutdown);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExamplePlugin_shutdown);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs);
    byte_6E38B37[868] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 != 0 )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v7,
      a1,
      M_Method_Liv_Lck_ExamplePlugin_OnRecordingStarted__,
      0);
    Liv_Lck_LckService__remove_OnRecordingStarted(v6, v7);
    v8 = *(_QWORD *)(a1 + 16);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v9,
            a1,
            M_Method_Liv_Lck_ExamplePlugin_OnRecordingStopped__,
            0);
    if ( v8 == 0 )
    {
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
      return Liv_Lck_LckService__remove_OnRecordingStarted(v12, v13);
    }
    Liv_Lck_LckService__remove_OnRecordingStopped(v8, v9);
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_ExamplePlugin_shutdown,
           StringLiteral_OnShutdown,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
           45,
           a5);
}


// ===== Liv.Lck.ExamplePlugin :: private void OnRecordingStarted(LckResult result)
// RVA 0x4E25E30-0x4E25F40
__int64 __fastcall Liv_Lck_ExamplePlugin__OnRecordingStarted(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // x4
  __int64 v8; // x19
  __int64 v9; // x0

  if ( (byte_6E38B37[869] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnRecordingStarted);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExamplePlugin__Recording_started_successfully);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExamplePlugin__Recording_failed_to_start__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs);
    byte_6E38B37[869] = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckLog__Log(
               StringLiteral_ExamplePlugin__Recording_started_successfully,
               StringLiteral_OnRecordingStarted,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
               52,
               a5);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
             StringLiteral_ExamplePlugin__Recording_failed_to_start__,
             *(_QWORD *)(a2 + 24),
             0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      return Liv_Lck_LckLog__LogError(
               v8,
               StringLiteral_OnRecordingStarted,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
               56,
               v7);
    }
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_ExamplePlugin__OnRecordingStopped(v9);
  }
}


// ===== Liv.Lck.ExamplePlugin :: private void OnRecordingStopped(LckResult result)
// RVA 0x4E25F40-0x4E26050
__int64 __fastcall Liv_Lck_ExamplePlugin__OnRecordingStopped(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // x4
  __int64 v8; // x19
  __int64 v9; // x0

  if ( (byte_6E38B37[870] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExamplePlugin__Recording_stopped_successfully);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExamplePlugin__Recording_failed_to_stop__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnRecordingStopped);
    byte_6E38B37[870] = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckLog__Log(
               StringLiteral_ExamplePlugin__Recording_stopped_successfully,
               StringLiteral_OnRecordingStopped,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
               64,
               a5);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
             StringLiteral_ExamplePlugin__Recording_failed_to_stop__,
             *(_QWORD *)(a2 + 24),
             0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      return Liv_Lck_LckLog__LogError(
               v8,
               StringLiteral_OnRecordingStopped,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
               68,
               v7);
    }
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_ExamplePlugin__DoSomething(v9);
  }
}


// ===== Liv.Lck.ExamplePlugin :: public void DoSomething()
// RVA 0x4E26050-0x4E2612C
__int64 __fastcall Liv_Lck_ExamplePlugin__DoSomething(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // w8

  if ( (byte_6E38B37[871] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExamplePlugin_is_doing_something_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DoSomething);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExamplePlugin_is_not_initialized);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs);
    byte_6E38B37[871] = 1;
  }
  v6 = *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL);
  if ( *(_BYTE *)(a1 + 24) != 0 )
  {
    if ( v6 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__Log(
             StringLiteral_ExamplePlugin_is_doing_something_,
             StringLiteral_DoSomething,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
             83,
             a5);
  }
  else
  {
    if ( v6 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__LogWarning(
             StringLiteral_ExamplePlugin_is_not_initialized,
             StringLiteral_DoSomething,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
             79,
             a5);
  }
}


// ===== Liv.Lck.ExamplePlugin :: public void .ctor()
// RVA 0x4E2612C-0x4E26130
// attributes: thunk
__int64 Liv_Lck_ExamplePlugin___ctor()
{
  return Liv_Lck_LCKPluginBase___ctor();
}


