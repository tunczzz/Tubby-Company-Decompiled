// ===== Liv.Lck.DependencyInjection.LckDiCollection :: public Dictionary<Type, LckDiServiceRegistration> GetRegistrations()
// RVA 0x4E5010C-0x4E50114
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection__GetRegistrations(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Liv.Lck.DependencyInjection.LckDiCollection :: public LckDiServiceRegistration GetRegistration(Type serviceType)
// RVA 0x4E50114-0x4E50184
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection__GetRegistration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (byte_6E38B37[1533] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__TryGetValue__);
    byte_6E38B37[1533] = 1;
  }
  v12 = *(_QWORD *)(a1 + 16);
  a10 = 0;
  if ( v12 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
      v12,
      a2,
      &a10,
      M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__TryGetValue__);
    return a10;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_DependencyInjection_LckDiCollection__Build(v14);
  }
}


// ===== Liv.Lck.DependencyInjection.LckDiCollection :: public LckServiceProvider Build()
// RVA 0x4E50184-0x4E502B8
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection__Build(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x19

  if ( (byte_6E38B37[1534] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckServiceProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Build);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Building_LCK_Service_Provider_);
    byte_6E38B37[1534] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__Log(
    StringLiteral_Building_LCK_Service_Provider_,
    StringLiteral_Build,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti,
    116,
    0);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor_3)(
    v3,
    v2,
    M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration___ctor___0);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckServiceProvider_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_QWORD *)(v4 + 16) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, v3);
  return v4;
}


// ===== Liv.Lck.DependencyInjection.LckDiCollection :: public void .ctor()
// RVA 0x4E502E8-0x4E50370
void __fastcall Liv_Lck_DependencyInjection_LckDiCollection___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[1535] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__TypeInfo);
    byte_6E38B37[1535] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration___ctor__);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  JUMPOUT(0x5238978);
}


