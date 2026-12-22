// ===== SouthPointe.Serialization.MessagePack.MapOptions :: public void .ctor()
// RVA 0x4E412F4-0x4E41374
void __fastcall SouthPointe_Serialization_MessagePack_MapOptions___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (byte_6E38B37[1387] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DefaultNamingStrategy_TypeInfo);
    byte_6E38B37[1387] = 1;
  }
  v2 = M_SouthPointe_Serialization_MessagePack_DefaultNamingStrategy_TypeInfo;
  *(_BYTE *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 16) = 16843009;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v3, 0);
  *(_QWORD *)(a1 + 24) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v3);
  *(_DWORD *)(a1 + 32) = 3124;
  JUMPOUT(0x5238978);
}


