// ===== ExitGames.Client.Photon.SendOptions :: public bool get_Reliability()
// RVA 0x562ADB0-0x562ADC0
bool __fastcall ExitGames_Client_Photon_SendOptions__get_Reliability(_DWORD *a1)
{
  return *a1 == 1;
}


// ===== ExitGames.Client.Photon.SendOptions :: public void set_Reliability(bool value)
// RVA 0x562ADC0-0x562ADCC
int *__fastcall ExitGames_Client_Photon_SendOptions__set_Reliability(int *result, char a2)
{
  *result = a2 & 1;
  return result;
}


// ===== ExitGames.Client.Photon.SendOptions :: private static void .cctor()
// RVA 0x562ADCC-0x562AE24
__int64 ExitGames_Client_Photon_SendOptions___cctor()
{
  __int64 result; // x0

  if ( (unk_6E3F646 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F646 = 1;
  }
  **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL) = 1;
  *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL) + 8LL) = 0;
  return result;
}


