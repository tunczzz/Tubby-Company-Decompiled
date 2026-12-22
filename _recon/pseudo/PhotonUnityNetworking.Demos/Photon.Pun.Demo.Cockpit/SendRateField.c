// ===== Photon.Pun.Demo.Cockpit.SendRateField :: private void OnEnable()
// RVA 0x5696A7C-0x5696B3C
__int64 __fastcall Photon_Pun_Demo_Cockpit_SendRateField__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3F9CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_SendRateField_OnEndEdit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    unk_6E3F9CA = 1;
  }
  if ( *(_BYTE *)(v1 + 44) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    *(_BYTE *)(v1 + 44) = 1;
    if ( v2 != 0 )
    {
      v3 = *(_QWORD *)(v2 + 320);
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
        v4,
        v1,
        M_Method_Photon_Pun_Demo_Cockpit_SendRateField_OnEndEdit__,
        0);
      if ( v3 != 0 )
        JUMPOUT(0x435FD18);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_SendRateField__OnDisable(v5);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.SendRateField :: private void OnDisable()
// RVA 0x5696B3C-0x5696BE4
__int64 __fastcall Photon_Pun_Demo_Cockpit_SendRateField__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3F9CB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_SendRateField_OnEndEdit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
    unk_6E3F9CB = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 44) = 0;
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 320);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
      v4,
      a1,
      M_Method_Photon_Pun_Demo_Cockpit_SendRateField_OnEndEdit__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435FD54);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_SendRateField__Update(v5);
}


// ===== Photon.Pun.Demo.Cockpit.SendRateField :: private void Update()
// RVA 0x5696BE4-0x5696C98
__int64 __fastcall Photon_Pun_Demo_Cockpit_SendRateField__Update(__int64 a1)
{
  __int64 result; // x0
  int SendRate; // w0
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3F9CC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9CC = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_SendRate();
  if ( (_DWORD)result != *(_DWORD *)(a1 + 40) )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    SendRate = Photon_Pun_PhotonNetwork__get_SendRate();
    v4 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 40) = SendRate;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 40, 0);
    if ( v4 != 0 )
      JUMPOUT(0x65BB634);
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return Photon_Pun_Demo_Cockpit_SendRateField__OnEndEdit(v6);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.SendRateField :: public void OnEndEdit(string value)
// RVA 0x5696C98-0x5696D04
__int64 __fastcall Photon_Pun_Demo_Cockpit_SendRateField__OnEndEdit(__int64 a1, __int64 a2)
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
      return Photon_Pun_Demo_Cockpit_SendRateField__SubmitForm(v4, v5);
    }
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
  }
  v4 = a1;
  v5 = a2;
  return Photon_Pun_Demo_Cockpit_SendRateField__SubmitForm(v4, v5);
}


// ===== Photon.Pun.Demo.Cockpit.SendRateField :: public void SubmitForm(string value)
// RVA 0x5696D04-0x5696D80
__int64 __fastcall Photon_Pun_Demo_Cockpit_SendRateField__SubmitForm(__int64 a1, __int64 a2)
{
  int v4; // w0
  __int64 v5; // x8
  int v6; // w20

  if ( (unk_6E3F9CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9CD = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__Parse)(a2, 0);
  v5 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v6 = v4;
  *(_DWORD *)(a1 + 40) = v4;
  if ( *(_DWORD *)(v5 + 228) == 0 )
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v5);
  return Photon_Pun_PhotonNetwork__set_SendRate(v6);
}


// ===== Photon.Pun.Demo.Cockpit.SendRateField :: public void .ctor()
// RVA 0x5696D80-0x5696D88
void Photon_Pun_Demo_Cockpit_SendRateField___ctor()
{
  JUMPOUT(0x62F49EC);
}


