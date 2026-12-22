// ===== Photon.Pun.Demo.Cockpit.Forms.UserIdUiForm :: public void Start()
// RVA 0x569F734-0x569F7B0
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_UserIdUiForm__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E3FA4C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunUserId);
    unk_6E3FA4C = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_PunUserId, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v2, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 32) != 0 )
      JUMPOUT(0x65BB634);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_Forms_UserIdUiForm__EndEditOnEnter(v4);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.UserIdUiForm :: public void EndEditOnEnter()
// RVA 0x569F7B0-0x569F7EC
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_UserIdUiForm__EndEditOnEnter(__int64 a1)
{
  __int64 result; // x0

  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(13, 0) & 1) != 0 )
    return Photon_Pun_Demo_Cockpit_Forms_UserIdUiForm__SubmitForm(a1);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(271, 0);
  if ( (result & 1) != 0 )
    return Photon_Pun_Demo_Cockpit_Forms_UserIdUiForm__SubmitForm(a1);
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.UserIdUiForm :: public void SubmitForm()
// RVA 0x569F7EC-0x569F874
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_UserIdUiForm__SubmitForm(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0

  if ( (unk_6E3FA4D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunUserId);
    unk_6E3FA4D = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetString)(
      StringLiteral_PunUserId,
      *(_QWORD *)(v2 + 384),
      0);
    if ( *(_QWORD *)(a1 + 32) != 0 && *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x435FF74);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_Forms_UserIdUiForm___ctor(v3);
}


// ===== Photon.Pun.Demo.Cockpit.Forms.UserIdUiForm :: public void .ctor()
// RVA 0x569F874-0x569F87C
void Photon_Pun_Demo_Cockpit_Forms_UserIdUiForm___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== UserIdUiForm.OnSubmitEvent :: public void .ctor()
// RVA 0x569F87C-0x569F8C4
void Photon_Pun_Demo_Cockpit_Forms_UserIdUiForm_OnSubmitEvent___ctor()
{
  if ( (unk_6E3FA4E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string___ctor__);
    unk_6E3FA4E = 1;
  }
  JUMPOUT(0x435FCF4);
}


