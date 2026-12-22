// ===== Photon.Pun.Demo.Cockpit.GameVersionField :: private void OnEnable()
// RVA 0x5695AB0-0x5695B70
__int64 __fastcall Photon_Pun_Demo_Cockpit_GameVersionField__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3F9B3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_GameVersionField_OnEndEdit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    unk_6E3F9B3 = 1;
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
        M_Method_Photon_Pun_Demo_Cockpit_GameVersionField_OnEndEdit__,
        0);
      if ( v3 != 0 )
        JUMPOUT(0x435FD18);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_GameVersionField__OnDisable(v5);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.GameVersionField :: private void OnDisable()
// RVA 0x5695B70-0x5695C18
__int64 __fastcall Photon_Pun_Demo_Cockpit_GameVersionField__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3F9B4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_GameVersionField_OnEndEdit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
    unk_6E3F9B4 = 1;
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
      M_Method_Photon_Pun_Demo_Cockpit_GameVersionField_OnEndEdit__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435FD54);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_GameVersionField__Update(v5);
}


// ===== Photon.Pun.Demo.Cockpit.GameVersionField :: private void Update()
// RVA 0x5695C18-0x5695CE8
__int64 __fastcall Photon_Pun_Demo_Cockpit_GameVersionField__Update(__int64 a1)
{
  __int64 PhotonServerSettings; // x0
  __int64 v3; // x8
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0

  if ( (unk_6E3F9B5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9B5 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
  if ( PhotonServerSettings == 0 )
    goto LABEL_15;
  v3 = *(_QWORD *)(PhotonServerSettings + 24);
  if ( v3 == 0 )
    goto LABEL_15;
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
             *(_QWORD *)(v3 + 56),
             *(_QWORD *)(a1 + 40),
             0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
    if ( v5 != 0 )
    {
      v6 = *(_QWORD *)(v5 + 24);
      if ( v6 != 0 )
      {
        *(_QWORD *)(a1 + 40) = *(_QWORD *)(v6 + 56);
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
        if ( *(_QWORD *)(a1 + 32) != 0 )
          JUMPOUT(0x65BB634);
      }
    }
LABEL_15:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_GameVersionField__OnEndEdit(v7);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.GameVersionField :: public void OnEndEdit(string value)
// RVA 0x5695CE8-0x5695D54
__int64 __fastcall Photon_Pun_Demo_Cockpit_GameVersionField__OnEndEdit(__int64 a1, __int64 a2)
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
      return Photon_Pun_Demo_Cockpit_GameVersionField__SubmitForm(v4, v5);
    }
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
  }
  v4 = a1;
  v5 = a2;
  return Photon_Pun_Demo_Cockpit_GameVersionField__SubmitForm(v4, v5);
}


// ===== Photon.Pun.Demo.Cockpit.GameVersionField :: public void SubmitForm(string value)
// RVA 0x5695D54-0x5695DDC
__int64 __fastcall Photon_Pun_Demo_Cockpit_GameVersionField__SubmitForm(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E3F9B6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo);
    unk_6E3F9B6 = 1;
  }
  *(_QWORD *)(a1 + 40) = a2;
  v4 = (_QWORD *)(a1 + 40);
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v4, a2);
  v5 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v5 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
  }
  v6 = **(_QWORD **)(v5 + 184);
  if ( v6 != 0 )
  {
    *(_QWORD *)(v6 + 232) = *v4;
    JUMPOUT(0x2D838E4);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_GameVersionField___ctor(v7);
}


// ===== Photon.Pun.Demo.Cockpit.GameVersionField :: public void .ctor()
// RVA 0x5695DDC-0x5695DE4
void Photon_Pun_Demo_Cockpit_GameVersionField___ctor()
{
  JUMPOUT(0x62F49EC);
}


