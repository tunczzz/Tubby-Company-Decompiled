// ===== ExitGames.Client.Photon.SerializeMethod :: public void .ctor(object object, IntPtr method)
// RVA 0x561AE28-0x561AF30
__int64 __fastcall ExitGames_Client_Photon_SerializeMethod___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  __int64 v10; // x9
  char v11; // w21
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
    if ( v7 == 1 )
    {
      v9 = &unk_2CF142C;
LABEL_16:
      *(_QWORD *)(a1 + 24) = v9;
      goto LABEL_17;
    }
    goto LABEL_6;
  }
  if ( v7 == 0 )
  {
    if ( *(_BYTE *)(a1 + 112) != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83A34)(a3);
      result = ((__int64 (__fastcall *)(__int64))unk_2D83FB8)(a3);
      if ( (v11 & 1) != 0 )
      {
        if ( (result & 1) != 0 )
          v9 = &unk_2CF1524;
        else
          v9 = &unk_2CF14E8;
      }
      else if ( (result & 1) != 0 )
      {
        v9 = &unk_2CF1464;
      }
      else
      {
        v9 = &unk_2CF143C;
      }
    }
    else
    {
      v9 = &unk_2CF1410;
    }
    goto LABEL_16;
  }
  if ( a2 != 0 )
  {
LABEL_6:
    v10 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 64) = v10;
LABEL_17:
    *(_QWORD *)(a1 + 56) = &unk_2CF13C0;
    return result;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v12, 0);
  return ExitGames_Client_Photon_SerializeMethod__Invoke(v13);
}


// ===== ExitGames.Client.Photon.SerializeMethod :: public virtual byte[] Invoke(object customObject)
// RVA 0x561AF30-0x561AF44
__int64 __fastcall ExitGames_Client_Photon_SerializeMethod__Invoke(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== ExitGames.Client.Photon.SerializeMethod :: public virtual IAsyncResult BeginInvoke(object customObject, AsyncCallback callback, object object)
// RVA 0x561AF44-0x561AF64
__int64 __fastcall ExitGames_Client_Photon_SerializeMethod__BeginInvoke(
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
  a9 = a2;
  return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838F4)(a1, &a9);
}


// ===== ExitGames.Client.Photon.SerializeMethod :: public virtual byte[] EndInvoke(IAsyncResult result)
// RVA 0x561AF64-0x561AF70
void ExitGames_Client_Photon_SerializeMethod__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


