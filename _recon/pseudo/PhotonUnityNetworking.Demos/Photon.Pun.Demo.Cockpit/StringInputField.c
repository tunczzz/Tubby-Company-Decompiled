// ===== Photon.Pun.Demo.Cockpit.StringInputField :: public void SetValue(string value)
// RVA 0x568FD60-0x568FD9C
__int64 __fastcall Photon_Pun_Demo_Cockpit_StringInputField__SetValue(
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
  __int64 v9; // x19
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7

  if ( a2 != 0 )
  {
    v9 = *(_QWORD *)(a1 + 32);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
    if ( v9 != 0 )
      JUMPOUT(0x65BB634);
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_BoolInputField__SetValue(v10, v11, v12, v13, v14, v15, v16, v17, a9);
}


// ===== Photon.Pun.Demo.Cockpit.StringInputField :: private void OnEnable()
// RVA 0x5696294-0x5696354
__int64 __fastcall Photon_Pun_Demo_Cockpit_StringInputField__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3F9BF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_StringInputField_EndEditOnEnter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    unk_6E3F9BF = 1;
  }
  if ( *(_BYTE *)(v1 + 48) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    *(_BYTE *)(v1 + 48) = 1;
    if ( v2 != 0 )
    {
      v3 = *(_QWORD *)(v2 + 320);
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
        v4,
        v1,
        M_Method_Photon_Pun_Demo_Cockpit_StringInputField_EndEditOnEnter__,
        0);
      if ( v3 != 0 )
        JUMPOUT(0x435FD18);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_StringInputField__OnDisable(v5);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.StringInputField :: private void OnDisable()
// RVA 0x5696354-0x56963FC
__int64 __fastcall Photon_Pun_Demo_Cockpit_StringInputField__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3F9C0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_StringInputField_EndEditOnEnter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
    unk_6E3F9C0 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 48) = 0;
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 320);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
      v4,
      a1,
      M_Method_Photon_Pun_Demo_Cockpit_StringInputField_EndEditOnEnter__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435FD54);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_StringInputField__EndEditOnEnter(v5);
}


// ===== Photon.Pun.Demo.Cockpit.StringInputField :: public void EndEditOnEnter(string value)
// RVA 0x56963FC-0x5696468
__int64 __fastcall Photon_Pun_Demo_Cockpit_StringInputField__EndEditOnEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x1

  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(13, 0) & 1) != 0
    || (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(271, 0) & 1) != 0
    || (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(9, 0) & 1) != 0 )
  {
    if ( a2 == 0 )
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Cockpit_StringInputField__SubmitForm(v4, v5);
    }
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
  }
  v4 = a1;
  v5 = a2;
  return Photon_Pun_Demo_Cockpit_StringInputField__SubmitForm(v4, v5);
}


// ===== Photon.Pun.Demo.Cockpit.StringInputField :: public void SubmitForm(string value)
// RVA 0x5696468-0x56964C0
__int64 __fastcall Photon_Pun_Demo_Cockpit_StringInputField__SubmitForm(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F9C1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    unk_6E3F9C1 = 1;
  }
  if ( *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x435FF74);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_StringInputField___ctor(v2);
}


// ===== Photon.Pun.Demo.Cockpit.StringInputField :: public void .ctor()
// RVA 0x56964C0-0x56964C8
void Photon_Pun_Demo_Cockpit_StringInputField___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== StringInputField.OnSubmitEvent :: public void .ctor()
// RVA 0x56964C8-0x5696510
void Photon_Pun_Demo_Cockpit_StringInputField_OnSubmitEvent___ctor()
{
  if ( (unk_6E3F9C2 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string___ctor__);
    unk_6E3F9C2 = 1;
  }
  JUMPOUT(0x435FCF4);
}


