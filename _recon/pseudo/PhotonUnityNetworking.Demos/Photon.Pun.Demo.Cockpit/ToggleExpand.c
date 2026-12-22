// ===== Photon.Pun.Demo.Cockpit.ToggleExpand :: private void OnEnable()
// RVA 0x5696510-0x56965FC
__int64 __fastcall Photon_Pun_Demo_Cockpit_ToggleExpand__OnEnable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0

  if ( (unk_6E3F9C3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_ToggleExpand_HandleToggleOnValudChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    unk_6E3F9C3 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
        v3,
        *(unsigned __int8 *)(v2 + 288),
        0);
      if ( *(_BYTE *)(a1 + 48) == 0 )
      {
        v4 = *(_QWORD *)(a1 + 40);
        *(_BYTE *)(a1 + 48) = 1;
        if ( v4 == 0 )
          goto LABEL_11;
        v5 = *(_QWORD *)(v4 + 280);
        v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
          v6,
          a1,
          M_Method_Photon_Pun_Demo_Cockpit_ToggleExpand_HandleToggleOnValudChanged__,
          0);
        if ( v5 == 0 )
          goto LABEL_11;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent_bool___AddListener)(
          v5,
          v6,
          M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
      }
      if ( *(_QWORD *)(a1 + 40) != 0 && *(_QWORD *)(a1 + 32) != 0 )
        JUMPOUT(0x62F1A18);
    }
  }
LABEL_11:
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_ToggleExpand__HandleToggleOnValudChanged(v7);
}


// ===== Photon.Pun.Demo.Cockpit.ToggleExpand :: private void HandleToggleOnValudChanged(bool value)
// RVA 0x56965FC-0x5696618
__int64 __fastcall Photon_Pun_Demo_Cockpit_ToggleExpand__HandleToggleOnValudChanged(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(a1 + 32) != 0 )
    JUMPOUT(0x62F1A18);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_ToggleExpand___ctor(v10);
}


// ===== Photon.Pun.Demo.Cockpit.ToggleExpand :: public void .ctor()
// RVA 0x5696618-0x5696620
void Photon_Pun_Demo_Cockpit_ToggleExpand___ctor()
{
  JUMPOUT(0x62F49EC);
}


