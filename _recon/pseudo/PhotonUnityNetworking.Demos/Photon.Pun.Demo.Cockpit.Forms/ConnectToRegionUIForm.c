// ===== Photon.Pun.Demo.Cockpit.Forms.ConnectToRegionUIForm :: public void Start()
// RVA 0x569F0A4-0x569F0A8
void Photon_Pun_Demo_Cockpit_Forms_ConnectToRegionUIForm__Start()
{
  ;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.ConnectToRegionUIForm :: public void EndEditOnEnter()
// RVA 0x569F0A8-0x569F0E4
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_ConnectToRegionUIForm__EndEditOnEnter(__int64 a1)
{
  __int64 result; // x0

  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(13, 0) & 1) != 0 )
    return Photon_Pun_Demo_Cockpit_Forms_ConnectToRegionUIForm__SubmitForm(a1);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(271, 0);
  if ( (result & 1) != 0 )
    return Photon_Pun_Demo_Cockpit_Forms_ConnectToRegionUIForm__SubmitForm(a1);
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.ConnectToRegionUIForm :: public void SubmitForm()
// RVA 0x569F0E4-0x569F140
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_ConnectToRegionUIForm__SubmitForm(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3FA43 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    unk_6E3FA43 = 1;
  }
  if ( *(_QWORD *)(a1 + 32) != 0 && *(_QWORD *)(a1 + 48) != 0 )
    JUMPOUT(0x435FF74);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_Forms_ConnectToRegionUIForm__SetRegionFromDropDown(v2);
}


// ===== Photon.Pun.Demo.Cockpit.Forms.ConnectToRegionUIForm :: public void SetRegionFromDropDown(int index)
// RVA 0x569F140-0x569F1E4
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_ConnectToRegionUIForm__SetRegionFromDropDown(
        __int64 result,
        unsigned int a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  v3 = result;
  if ( (unk_6E3FA42 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Dropdown_OptionData__get_Item__);
    unk_6E3FA42 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 40);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v3 + 32);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Dropdown__get_options)(v4, 0);
      if ( v6 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v6,
               a2,
               M_Method_System_Collections_Generic_List_Dropdown_OptionData__get_Item__);
        if ( v7 != 0 && v5 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_InputField__set_text)(
            v5,
            *(_QWORD *)(v7 + 16),
            0);
          if ( *(_QWORD *)(v3 + 40) != 0 )
            JUMPOUT(0x63ECF10);
        }
      }
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_Forms_ConnectToRegionUIForm___ctor(v8);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.ConnectToRegionUIForm :: public void .ctor()
// RVA 0x569F1E4-0x569F1EC
void Photon_Pun_Demo_Cockpit_Forms_ConnectToRegionUIForm___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== ConnectToRegionUIForm.OnSubmitEvent :: public void .ctor()
// RVA 0x569F1EC-0x569F234
void Photon_Pun_Demo_Cockpit_Forms_ConnectToRegionUIForm_OnSubmitEvent___ctor()
{
  if ( (unk_6E3FA44 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string___ctor__);
    unk_6E3FA44 = 1;
  }
  JUMPOUT(0x435FCF4);
}


