// ===== Photon.Pun.Demo.Cockpit.BoolInputField :: public void SetValue(bool value)
// RVA 0x568FD9C-0x568FDB8
__int64 __fastcall Photon_Pun_Demo_Cockpit_BoolInputField__SetValue(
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
    JUMPOUT(0x65DD374);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__SwitchToSimpleConnection(v10);
}


// ===== Photon.Pun.Demo.Cockpit.BoolInputField :: private void OnEnable()
// RVA 0x5695DE4-0x5695EA4
__int64 __fastcall Photon_Pun_Demo_Cockpit_BoolInputField__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3F9B7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_BoolInputField_OnValueChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    unk_6E3F9B7 = 1;
  }
  if ( *(_BYTE *)(v1 + 48) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    *(_BYTE *)(v1 + 48) = 1;
    if ( v2 != 0 )
    {
      v3 = *(_QWORD *)(v2 + 280);
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
        v4,
        v1,
        M_Method_Photon_Pun_Demo_Cockpit_BoolInputField_OnValueChanged__,
        0);
      if ( v3 != 0 )
        JUMPOUT(0x435E48C);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_BoolInputField__OnDisable(v5);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.BoolInputField :: private void OnDisable()
// RVA 0x5695EA4-0x5695F4C
__int64 __fastcall Photon_Pun_Demo_Cockpit_BoolInputField__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3F9B8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_BoolInputField_OnValueChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__RemoveListener__);
    unk_6E3F9B8 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 48) = 0;
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 280);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
      v4,
      a1,
      M_Method_Photon_Pun_Demo_Cockpit_BoolInputField_OnValueChanged__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435E4C8);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_BoolInputField__OnValueChanged(v5);
}


// ===== Photon.Pun.Demo.Cockpit.BoolInputField :: private void OnValueChanged(bool value)
// RVA 0x5695F4C-0x5695FA8
__int64 __fastcall Photon_Pun_Demo_Cockpit_BoolInputField__OnValueChanged(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F9B9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__Invoke__);
    unk_6E3F9B9 = 1;
  }
  if ( *(_QWORD *)(a1 + 32) != 0 && *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x435E6E8);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_BoolInputField___ctor(v2);
}


// ===== Photon.Pun.Demo.Cockpit.BoolInputField :: public void .ctor()
// RVA 0x5695FA8-0x5695FB0
void Photon_Pun_Demo_Cockpit_BoolInputField___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== BoolInputField.OnSubmitEvent :: public void .ctor()
// RVA 0x5695FB0-0x5695FF8
void Photon_Pun_Demo_Cockpit_BoolInputField_OnSubmitEvent___ctor()
{
  if ( (unk_6E3F9BA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool___ctor__);
    unk_6E3F9BA = 1;
  }
  JUMPOUT(0x435E468);
}


