// ===== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: private static UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData Get()
// RVA 0x56C4C14-0x56C4D08
long double __usercall UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_17@<Q0>(
        long double *a1@<X8>,
        long double a2,
        __int128 a3)
{
  __int64 v4; // x20
  __int64 v5; // x20
  long double result; // q0
  __int128 v7; // q1

  if ( (unk_6E3FBAE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__EA01B640383B16C00354CFC14F113CBC613054B5C7935AE510BC49B875B90EC7);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__F7445D3904AB53D6D28F46983B4033BF562D6EBE2B5219D7808F8E1C71B03FAB);
    unk_6E3FBAE = 1;
  }
  *(_OWORD *)&a2 = 0u;
  a3 = 0u;
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 2958);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v4,
    M_Field__PrivateImplementationDetails__EA01B640383B16C00354CFC14F113CBC613054B5C7935AE510BC49B875B90EC7,
    0);
  *(_QWORD *)&a2 = v4;
  ((void (__fastcall *)(long double *, __int64))unk_2D838E4)(&a2, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 5223);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v5,
    M_Field__PrivateImplementationDetails__F7445D3904AB53D6D28F46983B4033BF562D6EBE2B5219D7808F8E1C71B03FAB,
    0);
  *((_QWORD *)&a2 + 1) = v5;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a2 + 8, v5);
  BYTE8(a3) = 0;
  *(_QWORD *)&a3 = 0x280000008DLL;
  result = a2;
  v7 = a3;
  *a1 = a2;
  *((_OWORD *)a1 + 1) = v7;
  return result;
}


// ===== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: public void .ctor()
// RVA 0x56C4D08-0x56C4D10
void UnitySourceGeneratedAssemblyMonoScriptTypes_v1___ctor_17()
{
  JUMPOUT(0x5238978);
}


