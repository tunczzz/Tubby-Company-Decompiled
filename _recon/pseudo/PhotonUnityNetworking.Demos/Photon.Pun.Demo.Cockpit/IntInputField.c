// ===== Photon.Pun.Demo.Cockpit.IntInputField :: public void SetValue(int value)
// RVA 0x568FD20-0x568FD60
__int64 __fastcall Photon_Pun_Demo_Cockpit_IntInputField__SetValue(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v13; // x0

  v10 = *(_QWORD *)(a1 + 32);
  HIDWORD(a10) = a2;
  v11 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  if ( v10 != 0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_InputField__set_text)(v10, v11, 0);
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  return Photon_Pun_Demo_Cockpit_StringInputField__SetValue(v13);
}


// ===== Photon.Pun.Demo.Cockpit.IntInputField :: private void OnEnable()
// RVA 0x5695FF8-0x56960B8
__int64 __fastcall Photon_Pun_Demo_Cockpit_IntInputField__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3F9BB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_IntInputField_EndEditOnEnter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    unk_6E3F9BB = 1;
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
        M_Method_Photon_Pun_Demo_Cockpit_IntInputField_EndEditOnEnter__,
        0);
      if ( v3 != 0 )
        JUMPOUT(0x435FD18);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_IntInputField__OnDisable(v5);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.IntInputField :: private void OnDisable()
// RVA 0x56960B8-0x5696160
__int64 __fastcall Photon_Pun_Demo_Cockpit_IntInputField__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3F9BC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_IntInputField_EndEditOnEnter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
    unk_6E3F9BC = 1;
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
      M_Method_Photon_Pun_Demo_Cockpit_IntInputField_EndEditOnEnter__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435FD54);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_IntInputField__EndEditOnEnter(v5);
}


// ===== Photon.Pun.Demo.Cockpit.IntInputField :: public void EndEditOnEnter(string value)
// RVA 0x5696160-0x56961CC
__int64 __fastcall Photon_Pun_Demo_Cockpit_IntInputField__EndEditOnEnter(__int64 a1, __int64 a2)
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
      return Photon_Pun_Demo_Cockpit_IntInputField__SubmitForm(v4, v5);
    }
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
  }
  v4 = a1;
  v5 = a2;
  return Photon_Pun_Demo_Cockpit_IntInputField__SubmitForm(v4, v5);
}


// ===== Photon.Pun.Demo.Cockpit.IntInputField :: public void SubmitForm(string value)
// RVA 0x56961CC-0x5696244
__int64 __fastcall Photon_Pun_Demo_Cockpit_IntInputField__SubmitForm(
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
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E3F9BD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_int__Invoke__);
    unk_6E3F9BD = 1;
  }
  HIDWORD(a10) = 0;
  ((void (__fastcall *)(__int64, char *, _QWORD))System_Int32__TryParse)(a2, (char *)&a10 + 4, 0);
  v12 = *(_QWORD *)(a1 + 40);
  if ( v12 != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Events_UnityEvent_int___Invoke)(
             v12,
             HIDWORD(a10),
             M_Method_UnityEngine_Events_UnityEvent_int__Invoke__);
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_IntInputField___ctor(v14);
}


// ===== Photon.Pun.Demo.Cockpit.IntInputField :: public void .ctor()
// RVA 0x5696244-0x569624C
void Photon_Pun_Demo_Cockpit_IntInputField___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== IntInputField.OnSubmitEvent :: public void .ctor()
// RVA 0x569624C-0x5696294
void Photon_Pun_Demo_Cockpit_IntInputField_OnSubmitEvent___ctor()
{
  if ( (unk_6E3F9BE & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_int___ctor__);
    unk_6E3F9BE = 1;
  }
  JUMPOUT(0x435F33C);
}


