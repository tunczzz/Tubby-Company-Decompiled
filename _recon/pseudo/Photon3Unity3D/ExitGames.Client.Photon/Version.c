// ===== ExitGames.Client.Photon.Version :: private static void .cctor()
// RVA 0x563956C-0x563960C
void ExitGames_Client_Photon_Version___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F689 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__B87404006AB3E019FB15E27EFF69ACC4E013973E876836E7C0B0E0FF99AC5667);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Version_TypeInfo);
    unk_6E3F689 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 5);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v0,
    M_Field__PrivateImplementationDetails__B87404006AB3E019FB15E27EFF69ACC4E013973E876836E7C0B0E0FF99AC5667,
    0);
  **(_QWORD **)(M_ExitGames_Client_Photon_Version_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


