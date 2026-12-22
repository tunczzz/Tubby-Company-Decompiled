// ===== Photon.Pun.Demo.Cockpit.CurrentRoomIsVisibleToggle :: private void OnEnable()
// RVA 0x5695638-0x5695690
void __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomIsVisibleToggle__OnEnable(__int64 a1)
{
  if ( (unk_6E3F9AE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Toggle___);
    unk_6E3F9AE = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Toggle___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomIsVisibleToggle :: private void Update()
// RVA 0x5695690-0x5695880
void __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomIsVisibleToggle__Update(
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
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E3F9AF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Update_toggle___PhotonNetwork_CurrentRoom_IsVisible___);
    unk_6E3F9AF = 1;
  }
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v11 == 0 )
  {
    v14 = *(_QWORD *)(a1 + 32);
    if ( v14 == 0 )
      goto LABEL_34;
    if ( *(_BYTE *)(v14 + 216) != 0 )
      goto LABEL_14;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v12 != 0 )
  {
    v13 = *(_QWORD *)(a1 + 32);
    if ( v13 == 0 )
      goto LABEL_34;
    if ( *(_BYTE *)(v13 + 216) == 0 )
LABEL_14:
      ((void (*)(void))UnityEngine_UI_Selectable__set_interactable)();
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v15 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v16 != 0 )
    {
      v17 = *(_QWORD *)(a1 + 32);
      if ( v17 != 0 )
      {
        if ( (*(_BYTE *)(v16 + 57) != 0) == (*(_BYTE *)(v17 + 288) != 0) )
          return;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__get_CurrentRoom();
        if ( v18 != 0 )
        {
          BYTE4(a10) = *(_BYTE *)(v18 + 57);
          if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a10 + 4, 0);
          v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_Update_toggle___PhotonNetwork_CurrentRoom_IsVisible___,
                  v19,
                  0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__Log_0)(v20, a1, 0);
          v21 = *(_QWORD *)(a1 + 32);
          Photon_Pun_PhotonNetwork__get_CurrentRoom();
          if ( v22 != 0 && v21 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__set_isOn)(
              v21,
              *(unsigned __int8 *)(v22 + 57),
              0);
            return;
          }
        }
      }
    }
LABEL_34:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_Demo_Cockpit_CurrentRoomIsVisibleToggle__ToggleValue(v23);
  }
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomIsVisibleToggle :: public void ToggleValue(bool value)
// RVA 0x5695880-0x569599C
void __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomIsVisibleToggle__ToggleValue(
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
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0

  BYTE4(a10) = a2;
  if ( (unk_6E3F9B0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonNetwork_CurrentRoom_IsVisible___);
    unk_6E3F9B0 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v11 != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a10 + 4, 0);
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_PhotonNetwork_CurrentRoom_IsVisible___,
            v12,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__Log_0)(v13, a1, 0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v14 != 0 )
    {
      Photon_Realtime_Room__set_IsVisible(v14, BYTE4(a10), 0, v15, v16, v17, v18, v19);
    }
    else
    {
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_Demo_Cockpit_CurrentRoomIsVisibleToggle__OnPointerClick(v20);
    }
  }
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomIsVisibleToggle :: public void OnPointerClick(PointerEventData eventData)
// RVA 0x569599C-0x56959B4
void __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomIsVisibleToggle__OnPointerClick(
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
  __int64 v10; // x30
  __int64 v11; // x8
  __int64 v12; // x0

  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0 )
  {
    Photon_Pun_Demo_Cockpit_CurrentRoomIsVisibleToggle__ToggleValue(
      a1,
      *(_BYTE *)(v11 + 288),
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a9,
      a10);
  }
  else
  {
    *(&a9 - 2) = v10;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_Demo_Cockpit_CurrentRoomIsVisibleToggle___ctor(v12);
  }
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomIsVisibleToggle :: public void .ctor()
// RVA 0x56959B4-0x56959BC
void Photon_Pun_Demo_Cockpit_CurrentRoomIsVisibleToggle___ctor()
{
  JUMPOUT(0x62F49EC);
}


