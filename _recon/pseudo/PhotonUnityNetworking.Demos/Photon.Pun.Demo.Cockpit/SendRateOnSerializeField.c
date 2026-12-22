// ===== Photon.Pun.Demo.Cockpit.SendRateOnSerializeField :: private void OnEnable()
// RVA 0x5696D88-0x5696E48
__int64 __fastcall Photon_Pun_Demo_Cockpit_SendRateOnSerializeField__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3F9CE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_SendRateOnSerializeField_OnEndEdit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    unk_6E3F9CE = 1;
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
        M_Method_Photon_Pun_Demo_Cockpit_SendRateOnSerializeField_OnEndEdit__,
        0);
      if ( v3 != 0 )
        JUMPOUT(0x435FD18);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_SendRateOnSerializeField__OnDisable(v5);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.SendRateOnSerializeField :: private void OnDisable()
// RVA 0x5696E48-0x5696EF0
__int64 __fastcall Photon_Pun_Demo_Cockpit_SendRateOnSerializeField__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3F9CF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_SendRateOnSerializeField_OnEndEdit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
    unk_6E3F9CF = 1;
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
      M_Method_Photon_Pun_Demo_Cockpit_SendRateOnSerializeField_OnEndEdit__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435FD54);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_SendRateOnSerializeField__Update(v5);
}


// ===== Photon.Pun.Demo.Cockpit.SendRateOnSerializeField :: private void Update()
// RVA 0x5696EF0-0x5696FA4
__int64 __fastcall Photon_Pun_Demo_Cockpit_SendRateOnSerializeField__Update(__int64 a1)
{
  __int64 result; // x0
  int SerializationRate; // w0
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3F9D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9D0 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_SerializationRate();
  if ( (_DWORD)result != *(_DWORD *)(a1 + 40) )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    SerializationRate = Photon_Pun_PhotonNetwork__get_SerializationRate();
    v4 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 40) = SerializationRate;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 40, 0);
    if ( v4 != 0 )
      JUMPOUT(0x65BB634);
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return Photon_Pun_Demo_Cockpit_SendRateOnSerializeField__OnEndEdit(v6);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.SendRateOnSerializeField :: public void OnEndEdit(string value)
// RVA 0x5696FA4-0x5697008
__int64 __fastcall Photon_Pun_Demo_Cockpit_SendRateOnSerializeField__OnEndEdit(__int64 a1, __int64 a2)
{
  __int64 v4; // x0

  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(13, 0) & 1) != 0
    || (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(271, 0) & 1) != 0
    || (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(9, 0) & 1) != 0 )
  {
    if ( a2 == 0 )
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Cockpit_SendRateOnSerializeField__SubmitForm(v4);
    }
    ((void (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
  }
  v4 = a1;
  return Photon_Pun_Demo_Cockpit_SendRateOnSerializeField__SubmitForm(v4);
}


// ===== Photon.Pun.Demo.Cockpit.SendRateOnSerializeField :: public void SubmitForm(string value)
// RVA 0x5697008-0x5697084
__int64 __fastcall Photon_Pun_Demo_Cockpit_SendRateOnSerializeField__SubmitForm(__int64 a1)
{
  __int64 v2; // x8
  int v3; // w0
  __int64 v4; // x8
  int v5; // w20
  __int64 v7; // x0

  if ( (unk_6E3F9D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9D1 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Int32__Parse)(*(_QWORD *)(v2 + 384), 0);
    v4 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v5 = v3;
    *(_DWORD *)(a1 + 40) = v3;
    if ( *(_DWORD *)(v4 + 228) == 0 )
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v4);
    return Photon_Pun_PhotonNetwork__set_SerializationRate(v5);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_SendRateOnSerializeField___ctor(v7);
  }
}


// ===== Photon.Pun.Demo.Cockpit.SendRateOnSerializeField :: public void .ctor()
// RVA 0x5697084-0x569708C
void Photon_Pun_Demo_Cockpit_SendRateOnSerializeField___ctor()
{
  JUMPOUT(0x62F49EC);
}


