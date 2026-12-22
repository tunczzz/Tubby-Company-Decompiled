// ===== SouthPointe.Serialization.MessagePack.SerializationContext :: public static SerializationContext get_Default()
// RVA 0x4E3F538-0x4E3F5B0
__int64 SouthPointe_Serialization_MessagePack_SerializationContext__get_Default()
{
  __int64 *v0; // x8
  __int64 v1; // x19

  if ( (byte_6E38B37[1390] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_SerializationContext_TypeInfo);
    byte_6E38B37[1390] = 1;
  }
  v0 = *(__int64 **)(M_SouthPointe_Serialization_MessagePack_SerializationContext_TypeInfo + 184LL);
  v1 = *v0;
  if ( *v0 == 0 )
  {
    v1 = ((__int64 (*)(void))unk_2D83BD0)();
    SouthPointe_Serialization_MessagePack_SerializationContext___ctor();
    v0 = *(__int64 **)(M_SouthPointe_Serialization_MessagePack_SerializationContext_TypeInfo + 184LL);
  }
  *v0 = v1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_SouthPointe_Serialization_MessagePack_SerializationContext_TypeInfo + 184LL),
    v1);
  return v1;
}


// ===== SouthPointe.Serialization.MessagePack.SerializationContext :: public void .ctor()
// RVA 0x4E41738-0x4E418D4
void __fastcall SouthPointe_Serialization_MessagePack_SerializationContext___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20

  if ( (byte_6E38B37[1391] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ArrayOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DateTimeOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_EnumOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_JsonOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_MapOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_TypeHandlers_TypeInfo);
    byte_6E38B37[1391] = 1;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DateTimeOptions_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  a1[2] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_EnumOptions_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v3, 0);
  a1[3] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_ArrayOptions_TypeInfo);
  *(_BYTE *)(v4 + 16) = 1;
  ((void (*)(void))System_Object___ctor)();
  a1[4] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_MapOptions_TypeInfo);
  SouthPointe_Serialization_MessagePack_MapOptions___ctor(v5);
  a1[5] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_JsonOptions_TypeInfo);
  SouthPointe_Serialization_MessagePack_JsonOptions___ctor(v6);
  a1[6] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_TypeHandlers_TypeInfo);
  SouthPointe_Serialization_MessagePack_TypeHandlers___ctor(v7, a1);
  a1[7] = v7;
  JUMPOUT(0x2D838E4);
}


