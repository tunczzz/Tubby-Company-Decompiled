// ===== ExitGames.Client.Photon.IProtocol :: public byte[] Serialize(object obj)
// RVA 0x560EE90-0x560EF20
__int64 __fastcall ExitGames_Client_Photon_IProtocol__Serialize(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (unk_6E3F586 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    unk_6E3F586 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
  ExitGames_Client_Photon_StreamBuffer___ctor(v4, 64, 0);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 408LL))(
         a1,
         v4,
         a2,
         1,
         *(_QWORD *)(*(_QWORD *)a1 + 416LL));
  if ( v4 != 0 )
    return ExitGames_Client_Photon_StreamBuffer__ToArray(v4, 0);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return ExitGames_Client_Photon_IProtocol__Deserialize(v7);
}


// ===== ExitGames.Client.Photon.IProtocol :: public object Deserialize(StreamBuffer stream)
// RVA 0x560EF20-0x560EF6C
__int64 __fastcall ExitGames_Client_Photon_IProtocol__Deserialize(__int64 a1, __int64 a2)
{
  unsigned int Byte; // w0
  __int64 v6; // x0

  if ( a2 != 0 )
  {
    Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
             a1,
             a2,
             Byte,
             0,
             *(_QWORD *)(*(_QWORD *)a1 + 528LL));
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_IProtocol__Deserialize_0(v6);
  }
}


// ===== ExitGames.Client.Photon.IProtocol :: public object Deserialize(byte[] serializedData)
// RVA 0x560EF6C-0x560F000
__int64 __fastcall ExitGames_Client_Photon_IProtocol__Deserialize_0(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  unsigned int Byte; // w0
  __int64 v8; // x0

  if ( (unk_6E3F587 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    unk_6E3F587 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
  v5 = ExitGames_Client_Photon_StreamBuffer___ctor_0(v4, a2, 0);
  if ( v4 != 0 )
  {
    Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(v4, 0);
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
             a1,
             v4,
             Byte,
             0,
             *(_QWORD *)(*(_QWORD *)a1 + 528LL));
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return ExitGames_Client_Photon_IProtocol__DeserializeMessage(v8);
  }
}


// ===== ExitGames.Client.Photon.IProtocol :: public object DeserializeMessage(StreamBuffer stream)
// RVA 0x560F000-0x560F04C
__int64 __fastcall ExitGames_Client_Photon_IProtocol__DeserializeMessage(__int64 a1, __int64 a2)
{
  unsigned int Byte; // w0
  __int64 v6; // x0

  if ( a2 != 0 )
  {
    Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
             a1,
             a2,
             Byte,
             0,
             *(_QWORD *)(*(_QWORD *)a1 + 528LL));
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_IProtocol__SerializeMessage(v6);
  }
}


// ===== ExitGames.Client.Photon.IProtocol :: internal void SerializeMessage(StreamBuffer ms, object msg)
// RVA 0x560F04C-0x560F05C
__int64 __fastcall ExitGames_Client_Photon_IProtocol__SerializeMessage(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 408LL))(
           a1,
           a2,
           a3,
           1,
           *(_QWORD *)(*(_QWORD *)a1 + 416LL));
}


// ===== ExitGames.Client.Photon.IProtocol :: protected void .ctor()
// RVA 0x560F05C-0x560F0C4
void __fastcall ExitGames_Client_Photon_IProtocol___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7

  if ( (unk_6E3F588 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ByteArraySlicePool_TypeInfo);
    unk_6E3F588 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_ByteArraySlicePool_TypeInfo);
  ExitGames_Client_Photon_ByteArraySlicePool___ctor(v2, v3, v4, v5, v6, v7, v8, v9);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  JUMPOUT(0x5238978);
}


