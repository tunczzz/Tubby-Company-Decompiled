// ===== Liv.Lck.Core.Serialization.LckMsgPackSerializer :: public T Deserialize<T>(byte[] data)   [LckMsgPackSerializer.Deserialize<__Il2CppFullySharedGenericType>]
// RVA 0x353791C-0x35379F4
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall Liv_Lck_Core_Serialization_LckMsgPackSerializer__Deserialize___Il2CppFullySharedGenericType_(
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
  __int64 **v12; // x8
  __int64 v14; // x21
  __int64 v15; // x2
  __int64 *v16; // x1
  __int64 v17; // x0
  void (__fastcall *v18)(__int64, __int64 *, __int64, _QWORD *, _QWORD); // x8
  _QWORD savedregs[8]; // [xsp+20h] [xbp+0h] BYREF

  savedregs[7] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = *(__int64 ***)(a4 + 56);
  if ( v12 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
    v12 = *(__int64 ***)(a4 + 56);
  }
  v14 = *((unsigned int *)v12[1] + 63);
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83BE0)();
  v16 = *v12;
  v17 = **v12;
  v18 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD *, _QWORD))(*v12)[2];
  savedregs[5] = a2;
  savedregs[6] = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
  v18(v17, v16, v15, &savedregs[5], savedregs[6]);
  return ((__int64 (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v14);
}


