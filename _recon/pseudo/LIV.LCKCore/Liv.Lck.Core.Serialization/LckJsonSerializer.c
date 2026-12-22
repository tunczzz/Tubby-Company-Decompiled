// ===== Liv.Lck.Core.Serialization.LckJsonSerializer :: public SerializationType get_SerializationType()
// RVA 0x4E3BC7C-0x4E3BC84
__int64 Liv_Lck_Core_Serialization_LckJsonSerializer__get_SerializationType()
{
  return 1;
}


// ===== Liv.Lck.Core.Serialization.LckJsonSerializer :: public void .ctor()
// RVA 0x4E3BC84-0x4E3BC8C
void Liv_Lck_Core_Serialization_LckJsonSerializer___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.Core.Serialization.LckJsonSerializer :: public byte[] Serialize(object data)
// RVA 0x4E3BC8C-0x4E3BD0C
__int64 __fastcall Liv_Lck_Core_Serialization_LckJsonSerializer__Serialize(__int64 a1, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (byte_6E38B37[1250] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Newtonsoft_Json_JsonConvert_TypeInfo);
    byte_6E38B37[1250] = 1;
  }
  if ( *(_DWORD *)(M_Newtonsoft_Json_JsonConvert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Newtonsoft_Json_JsonConvert__SerializeObject)(a2, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  if ( v4 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 600LL))(
             v4,
             v3,
             *(_QWORD *)(*(_QWORD *)v4 + 608LL));
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Core_Serialization_LckMsgPackSerializer__get_SerializationType(v6);
}


