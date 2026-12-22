// ===== ExitGames.Client.Photon.DeserializeMethod :: public void .ctor(object object, IntPtr method)
// RVA 0x561B0E0-0x561B190
__int64 __fastcall ExitGames_Client_Photon_DeserializeMethod___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  __int64 v10; // x9
  __int64 v11; // x0
  __int64 v12; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      v9 = &unk_2CF1848;
LABEL_8:
      a1[3] = v9;
      goto LABEL_9;
    }
    goto LABEL_6;
  }
  if ( v7 == 0 )
  {
    v9 = &unk_2CF182C;
    goto LABEL_8;
  }
  if ( a2 != 0 )
  {
LABEL_6:
    v10 = a1[4];
    a1[3] = a1[2];
    a1[8] = v10;
LABEL_9:
    a1[7] = &unk_2CF17DC;
    return result;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v11, 0);
  return ExitGames_Client_Photon_DeserializeMethod__Invoke(v12);
}


// ===== ExitGames.Client.Photon.DeserializeMethod :: public virtual object Invoke(byte[] serializedCustomObject)
// RVA 0x561B190-0x561B1A4
__int64 __fastcall ExitGames_Client_Photon_DeserializeMethod__Invoke(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== ExitGames.Client.Photon.DeserializeMethod :: public virtual IAsyncResult BeginInvoke(byte[] serializedCustomObject, AsyncCallback callback, object object)
// RVA 0x561B1A4-0x561B1C4
__int64 __fastcall ExitGames_Client_Photon_DeserializeMethod__BeginInvoke(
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


// ===== ExitGames.Client.Photon.DeserializeMethod :: public virtual object EndInvoke(IAsyncResult result)
// RVA 0x561B1C4-0x561B1D0
void ExitGames_Client_Photon_DeserializeMethod__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


