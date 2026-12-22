// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public T Deserialize<T>(byte[] bytes)   [MessagePackFormatter.Deserialize<__Il2CppFullySharedGenericType>]
// RVA 0x35541B0-0x35542C0
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__Deserialize___Il2CppFullySharedGenericType_(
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
  __int64 *v13; // x8
  __int64 v14; // x25
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x1
  __int64 v21; // x0
  __int64 savedregs_72; // [xsp+58h] [xbp+48h]

  savedregs_72 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(__int64 **)(a4 + 56);
  if ( v13 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
    v13 = *(__int64 **)(a4 + 56);
  }
  v14 = *v13;
  v15 = *(unsigned int *)(v13[1] + 252);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v14, 0);
  v17 = SouthPointe_Serialization_MessagePack_MessagePackFormatter__Deserialize(a1, v16, a2);
  v18 = *(_QWORD *)(a4 + 56);
  v19 = v17;
  v20 = *(_QWORD *)(v18 + 8);
  if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
    v20 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v20);
  v21 = ((__int64 (__fastcall *)(__int64, __int64, char *))unk_2D83AC8)(
          v19,
          v20,
          (char *)&a9 - ((v15 + 15) & 0x1FFFFFFF0LL));
  return ((__int64 (__fastcall *)(__int64, __int64, __int64))memcpy)(a3, v21, v15);
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public T Deserialize<T>(Stream stream)   [MessagePackFormatter.Deserialize<__Il2CppFullySharedGenericType>]
// RVA 0x35542C0-0x35543D0
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__Deserialize___Il2CppFullySharedGenericType__0(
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
  __int64 *v13; // x8
  __int64 v14; // x25
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x1
  __int64 v21; // x0
  __int64 savedregs_72; // [xsp+58h] [xbp+48h]

  savedregs_72 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(__int64 **)(a4 + 56);
  if ( v13 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
    v13 = *(__int64 **)(a4 + 56);
  }
  v14 = *v13;
  v15 = *(unsigned int *)(v13[1] + 252);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v14, 0);
  v17 = SouthPointe_Serialization_MessagePack_MessagePackFormatter__Deserialize_0(a1, v16, a2);
  v18 = *(_QWORD *)(a4 + 56);
  v19 = v17;
  v20 = *(_QWORD *)(v18 + 8);
  if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
    v20 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v20);
  v21 = ((__int64 (__fastcall *)(__int64, __int64, char *))unk_2D83AC8)(
          v19,
          v20,
          (char *)&a9 - ((v15 + 15) & 0x1FFFFFFF0LL));
  return ((__int64 (__fastcall *)(__int64, __int64, __int64))memcpy)(a3, v21, v15);
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public byte[] Serialize<T>(T obj)   [MessagePackFormatter.Serialize<object>]
// RVA 0x35543D0-0x355443C
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__Serialize_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v3; // x8
  __int64 v7; // x21
  __int64 v8; // x1

  v3 = *(__int64 **)(a3 + 56);
  if ( v3 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
    v3 = *(__int64 **)(a3 + 56);
  }
  v7 = *v3;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v7, 0);
  return SouthPointe_Serialization_MessagePack_MessagePackFormatter__Serialize(a1, v8, a2);
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public void Serialize<T>(Stream stream, T obj)   [MessagePackFormatter.Serialize<__Il2CppFullySharedGenericType>]
// RVA 0x3554540-0x3554718
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__Serialize___Il2CppFullySharedGenericType__0(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  _QWORD *v10; // x22
  _QWORD *v13; // x27
  __int64 v14; // x0
  __int64 v15; // x23
  __int64 v16; // x0
  int v17; // w8
  char *v18; // x25
  _QWORD *v19; // x1
  char v20; // w0
  __int64 *v21; // x9
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x25
  __int64 v25; // x25
  _QWORD *v26; // x3
  _QWORD *v27; // x21
  _QWORD *v28; // x1
  __int64 v29; // x0
  _QWORD savedregs[8]; // [xsp+40h] [xbp+20h] BYREF

  v10 = a3;
  savedregs[7] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(_QWORD **)(a4 + 56);
  savedregs[5] = a3;
  if ( v13 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
    v13 = *(_QWORD **)(a4 + 56);
  }
  v14 = *v13;
  v15 = *(unsigned int *)(*v13 + 252LL);
  if ( (*(_WORD *)(*v13 + 309LL) & 1) != 0 )
  {
    v17 = *(_DWORD *)(*v13 + 252LL);
  }
  else
  {
    v16 = ((__int64 (*)(void))unk_2DBCA18)();
    v13 = *(_QWORD **)(a4 + 56);
    v17 = *(_DWORD *)(v16 + 252);
    v14 = *v13;
  }
  v18 = (char *)&a9 - (((unsigned int)(v17 + 16) + 15LL) & 0x1FFFFFFF0LL);
  if ( *(int *)(v14 + 40) >= 0 )
    v19 = &savedregs[5];
  else
    v19 = v10;
  ((void (__fastcall *)(char *, _QWORD *, __int64))memcpy)((char *)&a9 - ((v15 + 15) & 0x1FFFFFFF0LL), v19, v15);
  v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83B90)(*v13, (char *)&a9 - ((v15 + 15) & 0x1FFFFFFF0LL));
  v21 = *(__int64 **)(a4 + 56);
  if ( (v20 & 1) != 0 )
  {
    v22 = *v21;
    if ( (*(_WORD *)(*v21 + 309) & 1) != 0 )
    {
      v23 = *v21;
    }
    else
    {
      v23 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(*v21);
      v21 = *(__int64 **)(a4 + 56);
      v22 = *v21;
    }
    if ( *(int *)(v22 + 40) >= 0 )
      v26 = &savedregs[5];
    else
      v26 = v10;
    ((void (__fastcall *)(__int64, __int64, char *, _QWORD *, _QWORD, _QWORD *))unk_2D845B4)(
      v23,
      v21[2],
      v18,
      v26,
      0,
      &savedregs[6]);
    v10 = (_QWORD *)savedregs[5];
    v25 = savedregs[6];
  }
  else
  {
    v24 = v21[1];
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v24, 0);
  }
  v27 = *(_QWORD **)(a4 + 56);
  if ( *(int *)(*v27 + 40LL) >= 0 )
    v28 = &savedregs[5];
  else
    v28 = v10;
  ((void (__fastcall *)(char *, _QWORD *, __int64))memcpy)((char *)&a9 - ((v15 + 15) & 0x1FFFFFFF0LL), v28, v15);
  v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(*v27, (char *)&a9 - ((v15 + 15) & 0x1FFFFFFF0LL));
  return SouthPointe_Serialization_MessagePack_MessagePackFormatter__Serialize_0(a1, a2, v25, v29);
}


