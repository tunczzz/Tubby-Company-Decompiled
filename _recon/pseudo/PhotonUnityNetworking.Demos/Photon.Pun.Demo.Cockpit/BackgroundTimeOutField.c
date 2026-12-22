// ===== Photon.Pun.Demo.Cockpit.BackgroundTimeOutField :: private void OnEnable()
// RVA 0x5694C98-0x5694D58
__int64 __fastcall Photon_Pun_Demo_Cockpit_BackgroundTimeOutField__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3F9A3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_BackgroundTimeOutField_OnEndEdit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    unk_6E3F9A3 = 1;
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
        M_Method_Photon_Pun_Demo_Cockpit_BackgroundTimeOutField_OnEndEdit__,
        0);
      if ( v3 != 0 )
        JUMPOUT(0x435FD18);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_BackgroundTimeOutField__OnDisable(v5);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.BackgroundTimeOutField :: private void OnDisable()
// RVA 0x5694D58-0x5694E00
__int64 __fastcall Photon_Pun_Demo_Cockpit_BackgroundTimeOutField__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3F9A4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_BackgroundTimeOutField_OnEndEdit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
    unk_6E3F9A4 = 1;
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
      M_Method_Photon_Pun_Demo_Cockpit_BackgroundTimeOutField_OnEndEdit__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435FD54);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_BackgroundTimeOutField__Update(v5);
}


// ===== Photon.Pun.Demo.Cockpit.BackgroundTimeOutField :: private void Update()
// RVA 0x5694E00-0x5694ECC
__int64 __fastcall Photon_Pun_Demo_Cockpit_BackgroundTimeOutField__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  float v17; // s0
  __int64 v18; // x21
  int v19; // s0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3F9A5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_F1);
    unk_6E3F9A5 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_KeepAliveInBackground(0, a2, a3, a4, a5, a6, a7, a8);
  if ( v17 != *(float *)(a1 + 40) )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_KeepAliveInBackground(0, v10, v11, v12, v13, v14, v15, v16);
    v18 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 40) = v19;
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Single__ToString_1)(a1 + 40, StringLiteral_F1, 0);
    if ( v18 != 0 )
      JUMPOUT(0x65BB634);
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    return Photon_Pun_Demo_Cockpit_BackgroundTimeOutField__OnEndEdit(v21);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.BackgroundTimeOutField :: public void OnEndEdit(string value)
// RVA 0x5694ECC-0x5694F38
__int64 __fastcall Photon_Pun_Demo_Cockpit_BackgroundTimeOutField__OnEndEdit(__int64 a1, __int64 a2)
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
      return Photon_Pun_Demo_Cockpit_BackgroundTimeOutField__SubmitForm(v4, v5);
    }
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
  }
  v4 = a1;
  v5 = a2;
  return Photon_Pun_Demo_Cockpit_BackgroundTimeOutField__SubmitForm(v4, v5);
}


// ===== Photon.Pun.Demo.Cockpit.BackgroundTimeOutField :: public void SubmitForm(string value)
// RVA 0x5694F38-0x5694FB8
__int64 __fastcall Photon_Pun_Demo_Cockpit_BackgroundTimeOutField__SubmitForm(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  float v19; // s0
  __int64 v20; // x0
  float v21; // s8

  if ( (unk_6E3F9A6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9A6 = 1;
  }
  v19 = ((float (__fastcall *)(__int64, _QWORD))System_Single__Parse)(a2, 0);
  v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v21 = v19;
  *(float *)(a1 + 40) = v19;
  if ( *(_DWORD *)(v20 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__set_KeepAliveInBackground(v21, 0, v12, v13, v14, v15, v16, v17, v18, a9, a10);
}


// ===== Photon.Pun.Demo.Cockpit.BackgroundTimeOutField :: public void .ctor()
// RVA 0x5694FB8-0x5694FC0
void Photon_Pun_Demo_Cockpit_BackgroundTimeOutField___ctor()
{
  JUMPOUT(0x62F49EC);
}


