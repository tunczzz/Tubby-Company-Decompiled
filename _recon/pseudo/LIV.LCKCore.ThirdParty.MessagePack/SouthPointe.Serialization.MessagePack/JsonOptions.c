// ===== SouthPointe.Serialization.MessagePack.JsonOptions :: public void .ctor()
// RVA 0x4E41270-0x4E412F4
void __fastcall SouthPointe_Serialization_MessagePack_JsonOptions___ctor(__int64 a1)
{
  if ( (byte_6E38B37[1386] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______6);
    byte_6E38B37[1386] = 1;
  }
  *(_QWORD *)(a1 + 24) = StringLiteral______6;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  *(_QWORD *)(a1 + 32) = StringLiteral___9;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x5238978);
}


