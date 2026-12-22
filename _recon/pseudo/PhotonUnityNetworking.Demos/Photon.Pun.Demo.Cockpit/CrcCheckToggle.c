// ===== Photon.Pun.Demo.Cockpit.CrcCheckToggle :: private void OnEnable()
// RVA 0x5694FC0-0x56950B4
__int64 __fastcall Photon_Pun_Demo_Cockpit_CrcCheckToggle__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0

  if ( (unk_6E3F9A7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Toggle___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_CrcCheckToggle_ToggleValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    unk_6E3F9A7 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Toggle___);
  *(_QWORD *)(a1 + 32) = v2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  if ( *(_BYTE *)(a1 + 40) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    *(_BYTE *)(a1 + 40) = 1;
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 280);
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
                 v6,
                 a1,
                 M_Method_Photon_Pun_Demo_Cockpit_CrcCheckToggle_ToggleValue__,
                 0);
      if ( v5 != 0 )
        JUMPOUT(0x435E48C);
    }
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Pun_Demo_Cockpit_CrcCheckToggle__OnDisable(v7);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.CrcCheckToggle :: private void OnDisable()
// RVA 0x56950B4-0x56951A4
__int64 __fastcall Photon_Pun_Demo_Cockpit_CrcCheckToggle__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0

  if ( (unk_6E3F9A8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_CrcCheckToggle_ToggleValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__RemoveListener__);
    unk_6E3F9A8 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    *(_BYTE *)(a1 + 40) = 0;
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 280);
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
        v6,
        a1,
        M_Method_Photon_Pun_Demo_Cockpit_CrcCheckToggle_ToggleValue__,
        0);
      if ( v5 != 0 )
        JUMPOUT(0x435E4C8);
    }
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_CrcCheckToggle__Update(v7);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.CrcCheckToggle :: private void Update()
// RVA 0x56951A4-0x5695254
__int64 __fastcall Photon_Pun_Demo_Cockpit_CrcCheckToggle__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x19
  __int64 v4; // x0

  if ( (unk_6E3F9A9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9A9 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_CrcCheckEnabled();
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 != 0 )
  {
    if ( (result & 1) != (*(_BYTE *)(v3 + 288) != 0) )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CrcCheckEnabled();
      JUMPOUT(0x65DD374);
    }
  }
  else
  {
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Pun_Demo_Cockpit_CrcCheckToggle__ToggleValue(v4);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.CrcCheckToggle :: public void ToggleValue(bool value)
// RVA 0x5695254-0x56952AC
__int64 __fastcall Photon_Pun_Demo_Cockpit_CrcCheckToggle__ToggleValue(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  if ( (unk_6E3F9AA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9AA = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__set_CrcCheckEnabled(a2 & 1, 0, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== Photon.Pun.Demo.Cockpit.CrcCheckToggle :: public void .ctor()
// RVA 0x56952AC-0x56952B4
void Photon_Pun_Demo_Cockpit_CrcCheckToggle___ctor()
{
  JUMPOUT(0x62F49EC);
}


