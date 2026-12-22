// ===== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: private static UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData Get()
// RVA 0x566F3D0-0x566F4C4
long double __usercall UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_24@<Q0>(
        long double *a1@<X8>,
        long double a2,
        __int128 a3)
{
  __int64 v4; // x20
  __int64 v5; // x20
  long double result; // q0
  __int128 v7; // q1

  if ( (unk_6E3F832 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__268282863F64BCBEB9AC7B9EFB1160CC0126B6E3CBE0C44A9B47C89FE4819D26);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__7589A438C0CBB1E985E1024E503618A313312CEBD6F2012582E80C081202BC89);
    unk_6E3F832 = 1;
  }
  *(_OWORD *)&a2 = 0u;
  a3 = 0u;
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 1175);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v4,
    M_Field__PrivateImplementationDetails__7589A438C0CBB1E985E1024E503618A313312CEBD6F2012582E80C081202BC89,
    0);
  *(_QWORD *)&a2 = v4;
  ((void (__fastcall *)(long double *, __int64))unk_2D838E4)(&a2, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 1573);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v5,
    M_Field__PrivateImplementationDetails__268282863F64BCBEB9AC7B9EFB1160CC0126B6E3CBE0C44A9B47C89FE4819D26,
    0);
  *((_QWORD *)&a2 + 1) = v5;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a2 + 8, v5);
  BYTE8(a3) = 0;
  *(_QWORD *)&a3 = 0x100000002ALL;
  result = a2;
  v7 = a3;
  *a1 = a2;
  *((_OWORD *)a1 + 1) = v7;
  return result;
}


// ===== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: public void .ctor()
// RVA 0x566F4C4-0x566F4CC
void UnitySourceGeneratedAssemblyMonoScriptTypes_v1___ctor_24()
{
  JUMPOUT(0x5238978);
}


