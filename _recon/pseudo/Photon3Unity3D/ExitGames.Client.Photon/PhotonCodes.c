// ===== ExitGames.Client.Photon.PhotonCodes :: private static void .cctor()
// RVA 0x56112D8-0x5611330
double ExitGames_Client_Photon_PhotonCodes___cctor()
{
  double result; // d0
  __int64 v1; // x8

  if ( (unk_6E3F5AC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonCodes_TypeInfo);
    unk_6E3F5AC = 1;
  }
  v1 = *(_QWORD *)(M_ExitGames_Client_Photon_PhotonCodes_TypeInfo + 184LL);
  *(_DWORD *)v1 = 66049;
  *(_BYTE *)(v1 + 4) = 1;
  *(_QWORD *)&result = 66049;
  return result;
}


