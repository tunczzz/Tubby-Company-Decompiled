// ===== Photon.Pun.Demo.Cockpit.DocLinkButton :: public void Start()
// RVA 0x56959BC-0x56959C0
void Photon_Pun_Demo_Cockpit_DocLinkButton__Start()
{
  ;
}


// ===== Photon.Pun.Demo.Cockpit.DocLinkButton :: public void OnPointerClick(PointerEventData pointerEventData)
// RVA 0x56959C0-0x5695A58
void __fastcall Photon_Pun_Demo_Cockpit_DocLinkButton__OnPointerClick(__int64 a1)
{
  unsigned int v2; // w20
  __int64 v3; // x19

  if ( (unk_6E3F9B1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo);
    unk_6E3F9B1 = 1;
  }
  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_Demo_Shared_DocLinks__GetLink(v2, v3);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
  JUMPOUT(0x62A1D08);
}


// ===== Photon.Pun.Demo.Cockpit.DocLinkButton :: public void .ctor()
// RVA 0x5695A58-0x5695AB0
void __fastcall Photon_Pun_Demo_Cockpit_DocLinkButton___ctor(__int64 a1)
{
  if ( (unk_6E3F9B2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_getting_started_pun_intro);
    unk_6E3F9B2 = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_getting_started_pun_intro;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  JUMPOUT(0x62F49EC);
}


