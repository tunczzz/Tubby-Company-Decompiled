// ===== Liv.Lck.Core.Serialization.LckJsonSerializer :: public T Deserialize<T>(byte[] data)   [LckJsonSerializer.Deserialize<__Il2CppFullySharedGenericType>]
// RVA 0x3537730-0x3537858
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall Liv_Lck_Core_Serialization_LckJsonSerializer__Deserialize___Il2CppFullySharedGenericType_(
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
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x23
  __int64 *v16; // x1
  __int64 v17; // x0
  void (__fastcall *v18)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD); // x8
  _QWORD savedregs[8]; // [xsp+20h] [xbp+0h] BYREF

  savedregs[7] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = *(_QWORD *)(a4 + 56);
  if ( v12 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Newtonsoft_Json_JsonConvert_TypeInfo);
    v12 = *(_QWORD *)(a4 + 56);
    if ( v12 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
      v12 = *(_QWORD *)(a4 + 56);
    }
  }
  v13 = *(unsigned int *)(*(_QWORD *)(v12 + 8) + 252LL);
  v14 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  if ( v14 == 0 )
    ((void (*)(void))unk_2D83BE0)();
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 872LL))(
          v14,
          a2,
          *(_QWORD *)(*(_QWORD *)v14 + 880LL));
  if ( *(_DWORD *)(M_Newtonsoft_Json_JsonConvert_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Newtonsoft_Json_JsonConvert_TypeInfo);
  v16 = **(__int64 ***)(a4 + 56);
  v17 = *v16;
  v18 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD))v16[2];
  savedregs[5] = v15;
  savedregs[6] = (char *)&a9 - ((v13 + 15) & 0x1FFFFFFF0LL);
  v18(v17, v16, 0, &savedregs[5], savedregs[6]);
  return ((__int64 (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v13 + 15) & 0x1FFFFFFF0LL), v13);
}


