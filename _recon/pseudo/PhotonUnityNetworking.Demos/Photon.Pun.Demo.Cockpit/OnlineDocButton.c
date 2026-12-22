// ===== Photon.Pun.Demo.Cockpit.OnlineDocButton :: public void OnPointerClick(PointerEventData pointerEventData)
// RVA 0x56969C8-0x5696A24
void Photon_Pun_Demo_Cockpit_OnlineDocButton__OnPointerClick()
{
  if ( (unk_6E3F9C8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    unk_6E3F9C8 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== Photon.Pun.Demo.Cockpit.OnlineDocButton :: public void .ctor()
// RVA 0x5696A24-0x5696A7C
void __fastcall Photon_Pun_Demo_Cockpit_OnlineDocButton___ctor(__int64 a1)
{
  if ( (unk_6E3F9C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___doc_photonengine_com_en_us_pun_v2_getting_started_pu);
    unk_6E3F9C9 = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_https___doc_photonengine_com_en_us_pun_v2_getting_started_pu;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x62F49EC);
}


