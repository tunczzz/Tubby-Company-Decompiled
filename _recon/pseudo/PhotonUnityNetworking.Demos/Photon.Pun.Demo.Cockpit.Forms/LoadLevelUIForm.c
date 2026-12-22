// ===== Photon.Pun.Demo.Cockpit.Forms.LoadLevelUIForm :: public void Start()
// RVA 0x569F55C-0x569F560
void Photon_Pun_Demo_Cockpit_Forms_LoadLevelUIForm__Start()
{
  ;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.LoadLevelUIForm :: public void EndEditOnEnter()
// RVA 0x569F560-0x569F59C
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_LoadLevelUIForm__EndEditOnEnter(__int64 a1)
{
  __int64 result; // x0

  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(13, 0) & 1) != 0 )
    return Photon_Pun_Demo_Cockpit_Forms_LoadLevelUIForm__SubmitForm(a1);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(271, 0);
  if ( (result & 1) != 0 )
    return Photon_Pun_Demo_Cockpit_Forms_LoadLevelUIForm__SubmitForm(a1);
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.LoadLevelUIForm :: public void SubmitForm()
// RVA 0x569F59C-0x569F5F8
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_LoadLevelUIForm__SubmitForm(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3FA48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    unk_6E3FA48 = 1;
  }
  if ( *(_QWORD *)(a1 + 32) != 0 && *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x435FF74);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_Forms_LoadLevelUIForm___ctor(v2);
}


// ===== Photon.Pun.Demo.Cockpit.Forms.LoadLevelUIForm :: public void .ctor()
// RVA 0x569F5F8-0x569F600
void Photon_Pun_Demo_Cockpit_Forms_LoadLevelUIForm___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== LoadLevelUIForm.OnSubmitEvent :: public void .ctor()
// RVA 0x569F600-0x569F648
void Photon_Pun_Demo_Cockpit_Forms_LoadLevelUIForm_OnSubmitEvent___ctor()
{
  if ( (unk_6E3FA49 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string___ctor__);
    unk_6E3FA49 = 1;
  }
  JUMPOUT(0x435FCF4);
}


