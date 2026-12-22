// ===== ExitGames.Client.Photon.InvalidDataException :: public void .ctor(string message)
// RVA 0x561C9BC-0x561CA24
void ExitGames_Client_Photon_InvalidDataException___ctor()
{
  if ( (unk_6E3F612 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Exception_TypeInfo);
    unk_6E3F612 = 1;
  }
  if ( *(_DWORD *)(M_System_Exception_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x522D5A0);
}


