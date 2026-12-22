// ===== ExitGames.Client.Photon.CustomType :: public void .ctor(Type type, byte code, SerializeMethod serializeFunction, DeserializeMethod deserializeFunction)
// RVA 0x561B35C-0x561B3C4
void __fastcall ExitGames_Client_Photon_CustomType___ctor(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 24) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a2);
  *(_BYTE *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 32) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a4);
  *(_QWORD *)(a1 + 40) = a5;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.CustomType :: public void .ctor(Type type, byte code, SerializeStreamMethod serializeFunction, DeserializeStreamMethod deserializeFunction)
// RVA 0x561B3C4-0x561B42C
void __fastcall ExitGames_Client_Photon_CustomType___ctor_0(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 24) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a2);
  *(_BYTE *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 48) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, a4);
  *(_QWORD *)(a1 + 56) = a5;
  JUMPOUT(0x2D838E4);
}


