// ===== Photon.Pun.Demo.Cockpit.InfosPanelPlaceholder :: private void OnEnable()
// RVA 0x5698160-0x5698188
__int64 __fastcall Photon_Pun_Demo_Cockpit_InfosPanelPlaceholder__OnEnable(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v4; // x0

  v1 = *(_QWORD *)(a1 + 32);
  v2 = ((__int64 (*)(void))UnityEngine_Component__get_gameObject)();
  if ( v1 != 0 )
    return Photon_Pun_Demo_Cockpit_PunCockpit__RequestInfosPanel(v1, v2);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Photon_Pun_Demo_Cockpit_InfosPanelPlaceholder___ctor(v4);
}


// ===== Photon.Pun.Demo.Cockpit.InfosPanelPlaceholder :: public void .ctor()
// RVA 0x5698188-0x5698190
void Photon_Pun_Demo_Cockpit_InfosPanelPlaceholder___ctor()
{
  JUMPOUT(0x62F49EC);
}


