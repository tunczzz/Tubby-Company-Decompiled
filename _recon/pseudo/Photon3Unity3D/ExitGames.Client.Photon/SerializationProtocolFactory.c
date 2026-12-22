// ===== ExitGames.Client.Photon.SerializationProtocolFactory :: internal static IProtocol Create(SerializationProtocol serializationProtocol)
// RVA 0x560EE04-0x560EE90
_QWORD *__fastcall ExitGames_Client_Photon_SerializationProtocolFactory__Create(int a1)
{
  _QWORD *v2; // x19
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7

  if ( (unk_6E3F585 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol16_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol18_TypeInfo);
    unk_6E3F585 = 1;
  }
  if ( a1 == 1 )
  {
    v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Protocol18_TypeInfo);
    ExitGames_Client_Photon_Protocol18___ctor(v2);
  }
  else
  {
    v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Protocol16_TypeInfo);
    ExitGames_Client_Photon_Protocol16___ctor((__int64)v2, 0, v3, v4, v5, v6, v7, v8);
  }
  return v2;
}


