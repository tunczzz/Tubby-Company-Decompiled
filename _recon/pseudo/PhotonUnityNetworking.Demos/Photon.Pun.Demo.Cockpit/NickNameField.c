// ===== Photon.Pun.Demo.Cockpit.NickNameField :: private void OnEnable()
// RVA 0x56966C0-0x5696780
__int64 __fastcall Photon_Pun_Demo_Cockpit_NickNameField__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3F9C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_NickNameField_OnEndEdit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    unk_6E3F9C4 = 1;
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
        M_Method_Photon_Pun_Demo_Cockpit_NickNameField_OnEndEdit__,
        0);
      if ( v3 != 0 )
        JUMPOUT(0x435FD18);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_NickNameField__OnDisable(v5);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.NickNameField :: private void OnDisable()
// RVA 0x5696780-0x5696828
__int64 __fastcall Photon_Pun_Demo_Cockpit_NickNameField__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3F9C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_NickNameField_OnEndEdit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
    unk_6E3F9C5 = 1;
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
      M_Method_Photon_Pun_Demo_Cockpit_NickNameField_OnEndEdit__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435FD54);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_NickNameField__Update(v5);
}


// ===== Photon.Pun.Demo.Cockpit.NickNameField :: private void Update()
// RVA 0x5696828-0x56968DC
__int64 __fastcall Photon_Pun_Demo_Cockpit_NickNameField__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 NickName; // x0
  __int64 result; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E3F9C6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9C6 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  NickName = Photon_Pun_PhotonNetwork__get_NickName(0, a2, a3, a4, a5, a6, a7, a8);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
             NickName,
             *(_QWORD *)(a1 + 40),
             0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = Photon_Pun_PhotonNetwork__get_NickName(0, v11, v12, v13, v14, v15, v16, v17);
    *(_QWORD *)(a1 + 40) = v18;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v18);
    if ( *(_QWORD *)(a1 + 32) != 0 )
      JUMPOUT(0x65BB634);
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_NickNameField__OnEndEdit(v19);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.NickNameField :: public void OnEndEdit(string value)
// RVA 0x56968DC-0x5696948
__int64 __fastcall Photon_Pun_Demo_Cockpit_NickNameField__OnEndEdit(__int64 a1, __int64 a2)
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
      return Photon_Pun_Demo_Cockpit_NickNameField__SubmitForm(v4, v5);
    }
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
  }
  v4 = a1;
  v5 = a2;
  return Photon_Pun_Demo_Cockpit_NickNameField__SubmitForm(v4, v5);
}


// ===== Photon.Pun.Demo.Cockpit.NickNameField :: public void SubmitForm(string value)
// RVA 0x5696948-0x56969C0
__int64 __fastcall Photon_Pun_Demo_Cockpit_NickNameField__SubmitForm(__int64 a1, __int64 a2)
{
  if ( (unk_6E3F9C7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9C7 = 1;
  }
  *(_QWORD *)(a1 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, a2);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__set_NickName();
}


// ===== Photon.Pun.Demo.Cockpit.NickNameField :: public void .ctor()
// RVA 0x56969C0-0x56969C8
void Photon_Pun_Demo_Cockpit_NickNameField___ctor()
{
  JUMPOUT(0x62F49EC);
}


