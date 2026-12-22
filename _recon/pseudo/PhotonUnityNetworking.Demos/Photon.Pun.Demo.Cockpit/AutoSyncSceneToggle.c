// ===== Photon.Pun.Demo.Cockpit.AutoSyncSceneToggle :: private void OnEnable()
// RVA 0x5694948-0x5694A3C
__int64 __fastcall Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0

  if ( (unk_6E3F99F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle_ToggleValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Toggle___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    unk_6E3F99F = 1;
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
                 M_Method_Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle_ToggleValue__,
                 0);
      if ( v5 != 0 )
        JUMPOUT(0x435E48C);
    }
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle__OnDisable(v7);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.AutoSyncSceneToggle :: private void OnDisable()
// RVA 0x5694A3C-0x5694B2C
__int64 __fastcall Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0

  if ( (unk_6E3F9A0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle_ToggleValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__RemoveListener__);
    unk_6E3F9A0 = 1;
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
        M_Method_Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle_ToggleValue__,
        0);
      if ( v5 != 0 )
        JUMPOUT(0x435E4C8);
    }
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle__Update(v7);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.AutoSyncSceneToggle :: private void Update()
// RVA 0x5694B2C-0x5694C38
__int64 __fastcall Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x19
  __int64 v4; // x0

  if ( (unk_6E3F9A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9A1 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F94B == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F94B = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 != 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(result + 184) + 72LL) != 0) != (*(_BYTE *)(v3 + 288) != 0) )
    {
      if ( *(_DWORD *)(result + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E3F94B == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
        unk_6E3F94B = 1;
      }
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x65DD374);
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle__ToggleValue(v4);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.AutoSyncSceneToggle :: public void ToggleValue(bool value)
// RVA 0x5694C38-0x5694C90
void __fastcall Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle__ToggleValue(__int64 a1, char a2)
{
  if ( (unk_6E3F9A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9A2 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__set_AutomaticallySyncScene(a2 & 1);
}


// ===== Photon.Pun.Demo.Cockpit.AutoSyncSceneToggle :: public void .ctor()
// RVA 0x5694C90-0x5694C98
void Photon_Pun_Demo_Cockpit_AutoSyncSceneToggle___ctor()
{
  JUMPOUT(0x62F49EC);
}


