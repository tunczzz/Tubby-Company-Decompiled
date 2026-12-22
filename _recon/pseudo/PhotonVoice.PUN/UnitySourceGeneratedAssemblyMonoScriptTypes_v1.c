// ===== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: private static UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData Get()
// RVA 0x56FFAF4-0x56FFBE4
long double __usercall UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_52@<Q0>(
        long double *a1@<X8>,
        long double a2,
        __int128 a3)
{
  __int64 v4; // x20
  __int64 v5; // x20
  long double result; // q0
  __int128 v7; // q1

  if ( (unk_6E3FE44 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__3F6066F91F10495905AB9E182E8B0C34D201B67A080F44B6B69E2CF05108DC7E);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__9CA20CD97D091DC728AAD89E455BAE63C38813A9A385E971C78B8D7C5C5357C8);
    unk_6E3FE44 = 1;
  }
  *(_OWORD *)&a2 = 0u;
  a3 = 0u;
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 201);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v4,
    M_Field__PrivateImplementationDetails__3F6066F91F10495905AB9E182E8B0C34D201B67A080F44B6B69E2CF05108DC7E,
    0);
  *(_QWORD *)&a2 = v4;
  ((void (__fastcall *)(long double *, __int64))unk_2D838E4)(&a2, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 126);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v5,
    M_Field__PrivateImplementationDetails__9CA20CD97D091DC728AAD89E455BAE63C38813A9A385E971C78B8D7C5C5357C8,
    0);
  *((_QWORD *)&a2 + 1) = v5;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a2 + 8, v5);
  BYTE8(a3) = 0;
  *(_QWORD *)&a3 = 0x300000003LL;
  result = a2;
  v7 = a3;
  *a1 = a2;
  *((_OWORD *)a1 + 1) = v7;
  return result;
}


// ===== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: public void .ctor()
// RVA 0x56FFBE4-0x56FFBEC
void UnitySourceGeneratedAssemblyMonoScriptTypes_v1___ctor_52()
{
  JUMPOUT(0x5238978);
}


