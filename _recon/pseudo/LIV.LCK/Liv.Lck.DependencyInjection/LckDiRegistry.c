// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public static LckDiRegistry get_Instance()
// RVA 0x4E4F200-0x4E4F278
__int64 Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1539] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiRegistry_TypeInfo);
    byte_6E38B37[1539] = 1;
  }
  v0 = **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiRegistry_TypeInfo + 184LL);
  if ( v0 == 0 )
  {
    v0 = ((__int64 (*)(void))unk_2D83BD0)();
    Liv_Lck_DependencyInjection_LckDiRegistry___ctor();
    **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiRegistry_TypeInfo + 184LL) = v0;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Liv_Lck_DependencyInjection_LckDiRegistry_TypeInfo + 184LL),
      v0);
  }
  return v0;
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public Dictionary<Type, LckDiServiceRegistration> GetRegistrations()
// RVA 0x4E4F278-0x4E4F290
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__GetRegistrations(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 16);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckRigidbodyExtensions__LookAtFromPivotPoint(v12);
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public void Reset()
// RVA 0x4E50574-0x4E5077C
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__Reset(_QWORD *a1)
{
  __int64 v2; // x21

  if ( (byte_6E38B37[1541] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiCollection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_DI_registry_has_been_reset_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Reset);
    byte_6E38B37[1541] = 1;
  }
  if ( a1[3] != 0 )
    Liv_Lck_DependencyInjection_LckServiceProvider__Dispose();
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckDiCollection_TypeInfo);
  Liv_Lck_DependencyInjection_LckDiCollection___ctor(v2);
  a1[2] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, v2);
  a1[3] = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 3, 0);
  a1[4] = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 4, 0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_LCK_DI_registry_has_been_reset_,
           StringLiteral_Reset,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_1,
           109,
           0);
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public void Build()
// RVA 0x4E5077C-0x4E50994
void __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__Build(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x19
  int v7; // w1
  _QWORD **v8; // x19
  __int64 v9; // x0
  _QWORD *v10; // x19
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x20
  __int64 v16; // x2
  __int64 v17; // x0

  if ( (byte_6E38B37[1540] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_DI_provider_built_successfully_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Build);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_1);
    byte_6E38B37[1540] = 1;
  }
  v2 = a1[2];
  if ( v2 != 0 )
  {
    a1[3] = Liv_Lck_DependencyInjection_LckDiCollection__Build(v2);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
    v3 = a1[3];
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
    *(_QWORD *)(v4 + 16) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, v3);
    a1[4] = v4;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v4);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__Log(
      StringLiteral_LCK_DI_provider_built_successfully_,
      StringLiteral_Build,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_1,
      87,
      0);
    return;
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  v6 = v5;
  if ( v7 != 1 )
  {
LABEL_15:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v6);
    ((void (__fastcall *)(__int64))unk_296A100)(v17);
    Liv_Lck_DependencyInjection_LckDiContainer___ctor();
    return;
  }
  v8 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v5);
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v9, **v8) & 1) == 0 )
  {
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v8;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v10 = *v8;
  v11 = ((__int64 (*)(void))__cxa_end_catch)();
  if ( v10 == nullptr )
  {
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
    ((void (*)(void))__cxa_end_catch)();
    goto LABEL_15;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v10 + 392LL))(v10, *(_QWORD *)(*v10 + 400LL));
  v13 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error__Failed_to_build_the_service_provider__Exception__);
  v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v13, v12, 0);
  if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral_Build);
  v16 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_1);
  Liv_Lck_LckLog__LogError(v14, v15, v16, 91, 0);
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public void .ctor()
// RVA 0x4E5099C-0x4E50A04
void __fastcall Liv_Lck_DependencyInjection_LckDiRegistry___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[1542] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiCollection_TypeInfo);
    byte_6E38B37[1542] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckDiCollection_TypeInfo);
  Liv_Lck_DependencyInjection_LckDiCollection___ctor(v2);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.DependencyInjection.LckDiRegistry :: public LckMonoBehaviourDependencyInjector GetInjector()
// RVA 0x4E50A04-0x4E50A0C
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiRegistry__GetInjector(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


