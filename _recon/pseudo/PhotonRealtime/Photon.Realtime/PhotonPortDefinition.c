// ===== Photon.Realtime.PhotonPortDefinition :: private static void .cctor()
// RVA 0x5654FE4-0x565503C
__int64 Photon_Realtime_PhotonPortDefinition___cctor()
{
  __int64 result; // x0
  __int64 v1; // x8

  if ( (unk_6E3F74B & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_PhotonPortDefinition_TypeInfo);
    unk_6E3F74B = 1;
  }
  v1 = *(_QWORD *)(M_Photon_Realtime_PhotonPortDefinition_TypeInfo + 184LL);
  *(_DWORD *)v1 = 1769564536;
  *(_WORD *)(v1 + 4) = 27002;
  return result;
}


