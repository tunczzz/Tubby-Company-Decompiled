// ===== Liv.Lck.AnotherExamplePlugin :: public override string get_PluginName()
// RVA 0x4E2619C-0x4E261DC
__int64 Liv_Lck_AnotherExamplePlugin__get_PluginName()
{
  if ( (byte_6E38B37[872] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AnotherExamplePlugin);
    byte_6E38B37[872] = 1;
  }
  return StringLiteral_AnotherExamplePlugin;
}


// ===== Liv.Lck.AnotherExamplePlugin :: public override string get_PluginVersion()
// RVA 0x4E261DC-0x4E2621C
__int64 Liv_Lck_AnotherExamplePlugin__get_PluginVersion()
{
  if ( (byte_6E38B37[873] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1_0_0);
    byte_6E38B37[873] = 1;
  }
  return StringLiteral_1_0_0;
}


// ===== Liv.Lck.AnotherExamplePlugin :: protected override void OnInitialize()
// RVA 0x4E2621C-0x4E262B4
__int64 __fastcall Liv_Lck_AnotherExamplePlugin__OnInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  if ( (byte_6E38B37[874] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AnotherExamplePlugin_initialized);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnInitialize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs);
    byte_6E38B37[874] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_AnotherExamplePlugin_initialized,
           StringLiteral_OnInitialize,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
           97,
           a5);
}


// ===== Liv.Lck.AnotherExamplePlugin :: protected override void OnShutdown()
// RVA 0x4E262B4-0x4E2634C
__int64 __fastcall Liv_Lck_AnotherExamplePlugin__OnShutdown(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( (byte_6E38B37[875] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnShutdown);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AnotherExamplePlugin_shutdown);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs);
    byte_6E38B37[875] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_AnotherExamplePlugin_shutdown,
           StringLiteral_OnShutdown,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
           102,
           a5);
}


// ===== Liv.Lck.AnotherExamplePlugin :: public void DoSomethingElse()
// RVA 0x4E2634C-0x4E263E4
__int64 __fastcall Liv_Lck_AnotherExamplePlugin__DoSomethingElse(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  if ( (byte_6E38B37[876] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DoSomethingElse);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AnotherExamplePlugin_is_doing_something_else_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs);
    byte_6E38B37[876] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_AnotherExamplePlugin_is_doing_something_else_,
           StringLiteral_DoSomethingElse,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ExamplePlugin_cs,
           107,
           a5);
}


// ===== Liv.Lck.AnotherExamplePlugin :: public void .ctor()
// RVA 0x4E263E4-0x4E263E8
// attributes: thunk
__int64 Liv_Lck_AnotherExamplePlugin___ctor()
{
  return Liv_Lck_LCKPluginBase___ctor();
}


