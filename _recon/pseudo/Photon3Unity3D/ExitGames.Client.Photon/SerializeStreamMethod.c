// ===== ExitGames.Client.Photon.SerializeStreamMethod :: public void .ctor(object object, IntPtr method)
// RVA 0x561AF70-0x561B07C
__int64 __fastcall ExitGames_Client_Photon_SerializeStreamMethod___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  char v10; // w21
  __int64 v11; // x9
  __int64 v12; // x0
  __int64 v13; // x0

  v3 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 40) = a3;
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v7 = *(unsigned __int8 *)(a3 + 82);
  *(_QWORD *)(a1 + 64) = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 2 )
    {
      v9 = &unk_2CF1630;
LABEL_16:
      *(_QWORD *)(a1 + 24) = v9;
      goto LABEL_17;
    }
    goto LABEL_10;
  }
  if ( v7 == 1 )
  {
    if ( *(_BYTE *)(a1 + 112) != 0 )
    {
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83A34)(a3);
      result = ((__int64 (__fastcall *)(__int64))unk_2D83FB8)(a3);
      if ( (v10 & 1) != 0 )
      {
        if ( (result & 1) != 0 )
          v9 = &unk_2CF1748;
        else
          v9 = &unk_2CF16FC;
      }
      else if ( (result & 1) != 0 )
      {
        v9 = &unk_2CF1670;
      }
      else
      {
        v9 = &unk_2CF1644;
      }
    }
    else
    {
      v9 = &unk_2CF1610;
    }
    goto LABEL_16;
  }
  if ( a2 != 0 )
  {
LABEL_10:
    v11 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 64) = v11;
LABEL_17:
    *(_QWORD *)(a1 + 56) = &unk_2CF15B0;
    return result;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v12, 0);
  return ExitGames_Client_Photon_SerializeStreamMethod__Invoke(v13);
}


// ===== ExitGames.Client.Photon.SerializeStreamMethod :: public virtual short Invoke(StreamBuffer outStream, object customObject)
// RVA 0x561B07C-0x561B090
__int64 __fastcall ExitGames_Client_Photon_SerializeStreamMethod__Invoke(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           *(_QWORD *)(a1 + 40));
}


// ===== ExitGames.Client.Photon.SerializeStreamMethod :: public virtual IAsyncResult BeginInvoke(StreamBuffer outStream, object customObject, AsyncCallback callback, object object)
// RVA 0x561B090-0x561B0B8
__int64 __fastcall ExitGames_Client_Photon_SerializeStreamMethod__BeginInvoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  a10 = a2;
  a11 = a3;
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a4, a5);
}


// ===== ExitGames.Client.Photon.SerializeStreamMethod :: public virtual short EndInvoke(IAsyncResult result)
// RVA 0x561B0B8-0x561B0E0
__int64 __fastcall ExitGames_Client_Photon_SerializeStreamMethod__EndInvoke(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2

  if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838F8)(a2, 0) != 0 )
    return *(unsigned __int16 *)((__int64 (*)(void))unk_2D83AC0)();
  v3 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_DeserializeMethod___ctor(v3, v4, v5);
}


