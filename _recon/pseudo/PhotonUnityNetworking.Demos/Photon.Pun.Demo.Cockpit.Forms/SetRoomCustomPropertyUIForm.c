// ===== Photon.Pun.Demo.Cockpit.Forms.SetRoomCustomPropertyUIForm :: public void Start()
// RVA 0x569F648-0x569F64C
void Photon_Pun_Demo_Cockpit_Forms_SetRoomCustomPropertyUIForm__Start()
{
  ;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.SetRoomCustomPropertyUIForm :: public void EndEditOnEnter()
// RVA 0x569F64C-0x569F688
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_SetRoomCustomPropertyUIForm__EndEditOnEnter(__int64 a1)
{
  __int64 result; // x0

  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(13, 0) & 1) != 0 )
    return Photon_Pun_Demo_Cockpit_Forms_SetRoomCustomPropertyUIForm__SubmitForm(a1);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(271, 0);
  if ( (result & 1) != 0 )
    return Photon_Pun_Demo_Cockpit_Forms_SetRoomCustomPropertyUIForm__SubmitForm(a1);
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.SetRoomCustomPropertyUIForm :: public void SubmitForm()
// RVA 0x569F688-0x569F6E4
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_SetRoomCustomPropertyUIForm__SubmitForm(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3FA4A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    unk_6E3FA4A = 1;
  }
  if ( *(_QWORD *)(a1 + 32) != 0 && *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x435FF74);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_Forms_SetRoomCustomPropertyUIForm___ctor(v2);
}


// ===== Photon.Pun.Demo.Cockpit.Forms.SetRoomCustomPropertyUIForm :: public void .ctor()
// RVA 0x569F6E4-0x569F6EC
void Photon_Pun_Demo_Cockpit_Forms_SetRoomCustomPropertyUIForm___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== SetRoomCustomPropertyUIForm.OnSubmitEvent :: public void .ctor()
// RVA 0x569F6EC-0x569F734
void Photon_Pun_Demo_Cockpit_Forms_SetRoomCustomPropertyUIForm_OnSubmitEvent___ctor()
{
  if ( (unk_6E3FA4B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string___ctor__);
    unk_6E3FA4B = 1;
  }
  JUMPOUT(0x435FCF4);
}


