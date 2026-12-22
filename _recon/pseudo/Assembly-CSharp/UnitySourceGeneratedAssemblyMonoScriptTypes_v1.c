// ===== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: private static UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData Get()
// RVA 0x2EF948C-0x2EF9580
long double __usercall UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_0@<Q0>(
        long double *a1@<X8>,
        long double a2,
        __int128 a3)
{
  __int64 v4; // x20
  __int64 v5; // x20
  long double result; // q0
  __int128 v7; // q1

  if ( (unk_6E3463C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__99A815C57179804BAB264D35F86DCEC868DD05FDC27E078BFEF316FE38DF0C07);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__9DC46C3451CEA5E696C12374C9A68AB431EB1B38D7FF6E3A16ABA07AFB4E5CF9);
    unk_6E3463C = 1;
  }
  *(_OWORD *)&a2 = 0u;
  a3 = 0u;
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 18294);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v4,
    M_Field__PrivateImplementationDetails__9DC46C3451CEA5E696C12374C9A68AB431EB1B38D7FF6E3A16ABA07AFB4E5CF9,
    0);
  *(_QWORD *)&a2 = v4;
  ((void (__fastcall *)(long double *, __int64))unk_2D838E4)(&a2, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 17648);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v5,
    M_Field__PrivateImplementationDetails__99A815C57179804BAB264D35F86DCEC868DD05FDC27E078BFEF316FE38DF0C07,
    0);
  *((_QWORD *)&a2 + 1) = v5;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a2 + 8, v5);
  BYTE8(a3) = 0;
  *(_QWORD *)&a3 = 0xFB000001A9LL;
  result = a2;
  v7 = a3;
  *a1 = a2;
  *((_OWORD *)a1 + 1) = v7;
  return result;
}


// ===== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: public void .ctor()
// RVA 0x2EF9580-0x2EF9588
void UnitySourceGeneratedAssemblyMonoScriptTypes_v1___ctor_0()
{
  JUMPOUT(0x5238978);
}


