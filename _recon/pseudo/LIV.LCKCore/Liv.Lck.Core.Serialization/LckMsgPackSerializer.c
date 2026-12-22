// ===== Liv.Lck.Core.Serialization.LckMsgPackSerializer :: public void .ctor()
// RVA 0x4E3B758-0x4E3B7C8
void __fastcall Liv_Lck_Core_Serialization_LckMsgPackSerializer___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[1251] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_MessagePackFormatter_TypeInfo);
    byte_6E38B37[1251] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_MessagePackFormatter_TypeInfo);
  SouthPointe_Serialization_MessagePack_MessagePackFormatter___ctor(v2, 0);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.Core.Serialization.LckMsgPackSerializer :: public SerializationType get_SerializationType()
// RVA 0x4E3BD0C-0x4E3BD14
__int64 Liv_Lck_Core_Serialization_LckMsgPackSerializer__get_SerializationType()
{
  return 0;
}


// ===== Liv.Lck.Core.Serialization.LckMsgPackSerializer :: public byte[] Serialize(object data)
// RVA 0x4E3BD14-0x4E3BD6C
__int64 __fastcall Liv_Lck_Core_Serialization_LckMsgPackSerializer__Serialize(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E38B37[1252] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_MessagePackFormatter_Serialize_object___);
    byte_6E38B37[1252] = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x35543D0);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Core_FFI_GameInfo___ctor(v2);
}


