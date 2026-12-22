// ===== Photon.Pun.Demo.Cockpit.UserIdField :: private void OnEnable()
// RVA 0x569C0B8-0x569C178
__int64 __fastcall Photon_Pun_Demo_Cockpit_UserIdField__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3FA1E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_UserIdField_OnEndEdit__);
    unk_6E3FA1E = 1;
  }
  if ( *(_BYTE *)(v1 + 56) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 40);
    *(_BYTE *)(v1 + 56) = 1;
    if ( v2 != 0 )
    {
      v3 = *(_QWORD *)(v2 + 320);
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
        v4,
        v1,
        M_Method_Photon_Pun_Demo_Cockpit_UserIdField_OnEndEdit__,
        0);
      if ( v3 != 0 )
        JUMPOUT(0x435FD18);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_UserIdField__OnDisable(v5);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.UserIdField :: private void OnDisable()
// RVA 0x569C178-0x569C220
__int64 __fastcall Photon_Pun_Demo_Cockpit_UserIdField__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3FA1F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_UserIdField_OnEndEdit__);
    unk_6E3FA1F = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  *(_BYTE *)(a1 + 56) = 0;
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 320);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
      v4,
      a1,
      M_Method_Photon_Pun_Demo_Cockpit_UserIdField_OnEndEdit__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435FD54);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_UserIdField__Update(v5);
}


// ===== Photon.Pun.Demo.Cockpit.UserIdField :: private void Update()
// RVA 0x569C220-0x569C290
__int64 __fastcall Photon_Pun_Demo_Cockpit_UserIdField__Update(_QWORD *a1)
{
  __int64 v1; // x8
  _QWORD *v3; // x20
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x0

  v1 = a1[4];
  if ( v1 == 0 )
  {
LABEL_7:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_UserIdField__OnEndEdit(v6);
  }
  v3 = a1 + 6;
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
             *(_QWORD *)(v1 + 48),
             a1[6],
             0);
  if ( (result & 1) != 0 )
  {
    v5 = a1[4];
    if ( v5 != 0 )
    {
      a1[6] = *(_QWORD *)(v5 + 48);
      ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v3);
      if ( a1[5] != 0 )
        JUMPOUT(0x65BB634);
    }
    goto LABEL_7;
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.UserIdField :: public void OnEndEdit(string value)
// RVA 0x569C290-0x569C2FC
__int64 __fastcall Photon_Pun_Demo_Cockpit_UserIdField__OnEndEdit(__int64 a1, __int64 a2)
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
      return Photon_Pun_Demo_Cockpit_UserIdField__SubmitForm(v4, v5);
    }
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
  }
  v4 = a1;
  v5 = a2;
  return Photon_Pun_Demo_Cockpit_UserIdField__SubmitForm(v4, v5);
}


// ===== Photon.Pun.Demo.Cockpit.UserIdField :: public void SubmitForm(string value)
// RVA 0x569C2FC-0x569C32C
__int64 __fastcall Photon_Pun_Demo_Cockpit_UserIdField__SubmitForm(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0

  *(_QWORD *)(a1 + 48) = a2;
  v2 = (_QWORD *)(a1 + 48);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  v3 = *(v2 - 2);
  if ( v3 != 0 )
  {
    *(_QWORD *)(v3 + 48) = *v2;
    JUMPOUT(0x2D838E4);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_UserIdField___ctor(v4);
}


// ===== Photon.Pun.Demo.Cockpit.UserIdField :: public void .ctor()
// RVA 0x569C32C-0x569C334
void Photon_Pun_Demo_Cockpit_UserIdField___ctor()
{
  JUMPOUT(0x62F49EC);
}


