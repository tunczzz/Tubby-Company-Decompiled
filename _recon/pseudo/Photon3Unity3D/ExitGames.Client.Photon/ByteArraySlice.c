// ===== ExitGames.Client.Photon.ByteArraySlice :: internal void .ctor(ByteArraySlicePool returnPool, int stackIndex)
// RVA 0x5600A28-0x5600ACC
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlice___ctor(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x21
  __int64 result; // x0
  __int64 v10; // x0

  if ( (unk_6E3F537 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F537 = 1;
  }
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a3 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, (unsigned int)(1 << a3));
    v7 = v6;
    if ( a1 != 0 )
    {
LABEL_5:
      *(_QWORD *)(a1 + 16) = v7;
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
      *(_QWORD *)(a1 + 32) = a2;
      v8 = a1 + 32;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v8, a2);
      *(_DWORD *)(v8 + 8) = a3;
      return result;
    }
  }
  else
  {
    v7 = 0;
    if ( a1 != 0 )
      goto LABEL_5;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v6, v7);
  return ExitGames_Client_Photon_ByteArraySlice___ctor_0(v10);
}


// ===== ExitGames.Client.Photon.ByteArraySlice :: public void .ctor(byte[] buffer, int offset = 0, int count = 0)
// RVA 0x5600ACC-0x5600B2C
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlice___ctor_0(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // x22
  __int64 result; // x0

  v7 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(v7 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 16, a2);
  *(_QWORD *)(v7 + 32) = 0;
  v7 += 32;
  *(_DWORD *)(v7 - 8) = a3;
  *(_DWORD *)(v7 - 4) = a4;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v7, 0);
  *(_DWORD *)(v7 + 8) = -1;
  return result;
}


// ===== ExitGames.Client.Photon.ByteArraySlice :: public void .ctor()
// RVA 0x5600B2C-0x5600B5C
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlice___ctor_1(__int64 a1)
{
  __int64 v1; // x19
  __int64 result; // x0

  v1 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(v1 + 32) = 0;
  v1 += 32;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v1, 0);
  *(_DWORD *)(v1 + 8) = -1;
  return result;
}


// ===== ExitGames.Client.Photon.ByteArraySlice :: public void Dispose()
// RVA 0x5600B5C-0x5600B60
// attributes: thunk
__int64 ExitGames_Client_Photon_ByteArraySlice__Dispose()
{
  return ExitGames_Client_Photon_ByteArraySlice__Release();
}


// ===== ExitGames.Client.Photon.ByteArraySlice :: public bool Release()
// RVA 0x5600B60-0x5600B8C
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlice__Release(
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
  __int64 v11; // x0

  if ( (*(_DWORD *)(a1 + 40) & 0x80000000) != 0 )
    return 0;
  v11 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0;
  if ( v11 == 0 )
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
  }
  return ExitGames_Client_Photon_ByteArraySlicePool__Release();
}


// ===== ExitGames.Client.Photon.ByteArraySlice :: public void Reset()
// RVA 0x5600DB8-0x5600DC0
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlice__Reset(__int64 result)
{
  *(_QWORD *)(result + 24) = 0;
  return result;
}


