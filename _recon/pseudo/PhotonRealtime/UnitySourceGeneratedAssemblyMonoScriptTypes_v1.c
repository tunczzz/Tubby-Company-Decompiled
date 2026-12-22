// ===== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: private static UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData Get()
// RVA 0x5651114-0x5651208
long double __usercall UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_23@<Q0>(
        long double *a1@<X8>,
        long double a2,
        __int128 a3)
{
  __int64 v4; // x20
  __int64 v5; // x20
  long double result; // q0
  __int128 v7; // q1

  if ( (unk_6E3F72A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__A1EEE127EDCB26DC801410C3702521CB65E75FED63E08A5EAC05AD6D3442E56C);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__E7E4957AC0162AF210F61D8E62A1BCB24B73B90453223E7FB561A22164CF5145);
    unk_6E3F72A = 1;
  }
  *(_OWORD *)&a2 = 0u;
  a3 = 0u;
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 925);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v4,
    M_Field__PrivateImplementationDetails__E7E4957AC0162AF210F61D8E62A1BCB24B73B90453223E7FB561A22164CF5145,
    0);
  *(_QWORD *)&a2 = v4;
  ((void (__fastcall *)(long double *, __int64))unk_2D838E4)(&a2, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 1958);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v5,
    M_Field__PrivateImplementationDetails__A1EEE127EDCB26DC801410C3702521CB65E75FED63E08A5EAC05AD6D3442E56C,
    0);
  *((_QWORD *)&a2 + 1) = v5;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a2 + 8, v5);
  BYTE8(a3) = 0;
  *(_QWORD *)&a3 = 0x1000000034LL;
  result = a2;
  v7 = a3;
  *a1 = a2;
  *((_OWORD *)a1 + 1) = v7;
  return result;
}


// ===== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: public void .ctor()
// RVA 0x5651208-0x5651210
void UnitySourceGeneratedAssemblyMonoScriptTypes_v1___ctor_23()
{
  JUMPOUT(0x5238978);
}


