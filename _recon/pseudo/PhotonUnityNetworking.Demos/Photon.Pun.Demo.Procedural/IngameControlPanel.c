// ===== Photon.Pun.Demo.Procedural.IngameControlPanel :: public void Awake()
// RVA 0x56A5658-0x56A5C18
__int64 __fastcall Photon_Pun_Demo_Procedural_IngameControlPanel__Awake(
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
  __int64 v11; // x1
  __int64 v12; // x0
  _QWORD *v13; // x20
  __int64 v14; // x21
  __int64 PhotonServerSettings; // x0
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 *v26; // x8
  __int64 v27; // x21
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 *v35; // x8
  __int64 v36; // x21
  __int64 v37; // x22
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x20
  __int64 *v44; // x8
  __int64 v45; // x21
  __int64 v46; // x22
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x21
  __int64 v51; // x0
  __int64 v52; // x20
  __int64 v53; // x21
  __int64 v55; // x0

  if ( (unk_6E3FA8E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Button___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_InputField___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Dropdown___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Procedural_IngameControlPanel__Awake_b__6_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Procedural_IngameControlPanel__Awake_b__6_4__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Procedural_IngameControlPanel___c__Awake_b__6_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Procedural_IngameControlPanel___c__Awake_b__6_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Procedural_IngameControlPanel___c__Awake_b__6_3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_int__AddListener__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    unk_6E3FA8E = 1;
  }
  v11 = M_Method_UnityEngine_Component_GetComponentInChildren_InputField___;
  HIDWORD(a10) = 0;
  *(_BYTE *)(a1 + 40) = 0;
  v12 = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_Component__GetComponentInChildren_object__0)(a1, v11);
  *(_QWORD *)(a1 + 48) = v12;
  v13 = (_QWORD *)(a1 + 48);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v12);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_59;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_UI_InputField__set_characterLimit)(
    *(_QWORD *)(a1 + 48),
    10,
    0);
  if ( *v13 == 0 )
    goto LABEL_59;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_UI_InputField__set_characterValidation)(*v13, 1, 0);
  v14 = *v13;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
  if ( PhotonServerSettings == 0 )
    goto LABEL_59;
  if ( v14 == 0 )
    goto LABEL_59;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
    v14,
    *(unsigned __int8 *)(PhotonServerSettings + 46),
    0);
  if ( *v13 == 0 )
    goto LABEL_59;
  v16 = *(_QWORD *)(*v13 + 328LL);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
    v17,
    a1,
    M_Method_Photon_Pun_Demo_Procedural_IngameControlPanel__Awake_b__6_0__,
    0);
  if ( v16 == 0 )
    goto LABEL_59;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent_object___AddListener)(
    v16,
    v17,
    M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
  v18 = *v13;
  HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, 256, 0);
  v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  if ( v18 == 0 )
    goto LABEL_59;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_InputField__set_text)(v18, v19, 0);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
          a1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Dropdown___);
  if ( v20 == 0 )
    goto LABEL_59;
  if ( *(_DWORD *)(v20 + 24) == 0 )
    goto LABEL_60;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v20 + 32);
  v21 = a1 + 56;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v22 = *(_QWORD *)(a1 + 56);
  v23 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
  if ( v23 == 0 )
    goto LABEL_59;
  if ( v22 == 0 )
    goto LABEL_59;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
    v22,
    *(unsigned __int8 *)(v23 + 46),
    0);
  if ( *(_QWORD *)v21 == 0 )
    goto LABEL_59;
  v24 = *(_QWORD *)(*(_QWORD *)v21 + 312LL);
  v25 = M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v25 = M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo;
  }
  v26 = *(__int64 **)(v25 + 184);
  v27 = v26[1];
  if ( v27 == 0 )
  {
    if ( *(_DWORD *)(v25 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = *(__int64 **)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo + 184LL);
    }
    v28 = *v26;
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_int__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_int____ctor)(
      v27,
      v28,
      M_Method_Photon_Pun_Demo_Procedural_IngameControlPanel___c__Awake_b__6_1__,
      0);
    v29 = *(_QWORD *)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo + 184LL);
    *(_QWORD *)(v29 + 8) = v27;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 8, v27);
  }
  if ( v24 == 0 )
    goto LABEL_59;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent_int___AddListener)(
    v24,
    v27,
    M_Method_UnityEngine_Events_UnityEvent_int__AddListener__);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
          a1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Dropdown___);
  if ( v20 == 0 )
    goto LABEL_59;
  if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_60;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v20 + 40);
  v30 = a1 + 64;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v31 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v32 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
  if ( v32 == 0 )
    goto LABEL_59;
  if ( v31 == 0 )
    goto LABEL_59;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
    v31,
    *(unsigned __int8 *)(v32 + 46),
    0);
  if ( *(_QWORD *)v30 == 0 )
    goto LABEL_59;
  v33 = M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo;
  v34 = *(_QWORD *)(*(_QWORD *)v30 + 312LL);
  if ( *(_DWORD *)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v33 = M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo;
  }
  v35 = *(__int64 **)(v33 + 184);
  v36 = v35[2];
  if ( v36 == 0 )
  {
    if ( *(_DWORD *)(v33 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v35 = *(__int64 **)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo + 184LL);
    }
    v37 = *v35;
    v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_int__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_int____ctor)(
      v36,
      v37,
      M_Method_Photon_Pun_Demo_Procedural_IngameControlPanel___c__Awake_b__6_2__,
      0);
    v38 = *(_QWORD *)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo + 184LL);
    *(_QWORD *)(v38 + 16) = v36;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 16, v36);
  }
  if ( v34 == 0
    || (((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent_int___AddListener)(
          v34,
          v36,
          M_Method_UnityEngine_Events_UnityEvent_int__AddListener__),
        (v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                 a1,
                 M_Method_UnityEngine_Component_GetComponentsInChildren_Dropdown___)) == 0) )
  {
LABEL_59:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_60;
  }
  if ( *(_DWORD *)(v20 + 24) > 2u )
  {
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(v20 + 48);
    v39 = a1 + 72;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
    v40 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v41 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
    if ( v41 != 0 && v40 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
        v40,
        *(unsigned __int8 *)(v41 + 46),
        0);
      if ( *(_QWORD *)v39 != 0 )
      {
        v42 = M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo;
        v43 = *(_QWORD *)(*(_QWORD *)v39 + 312LL);
        if ( *(_DWORD *)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v42 = M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo;
        }
        v44 = *(__int64 **)(v42 + 184);
        v45 = v44[3];
        if ( v45 == 0 )
        {
          if ( *(_DWORD *)(v42 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v44 = *(__int64 **)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo + 184LL);
          }
          v46 = *v44;
          v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_int__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_int____ctor)(
            v45,
            v46,
            M_Method_Photon_Pun_Demo_Procedural_IngameControlPanel___c__Awake_b__6_3__,
            0);
          v47 = *(_QWORD *)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo + 184LL);
          *(_QWORD *)(v47 + 24) = v45;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 24, v45);
        }
        if ( v43 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent_int___AddListener)(
            v43,
            v45,
            M_Method_UnityEngine_Events_UnityEvent_int__AddListener__);
          v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                  a1,
                  M_Method_UnityEngine_Component_GetComponentInChildren_Button___);
          *(_QWORD *)(a1 + 80) = v48;
          v49 = a1 + 80;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v48);
          v50 = *(_QWORD *)(a1 + 80);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v51 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
          if ( v51 != 0 && v50 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
              v50,
              *(unsigned __int8 *)(v51 + 46),
              0);
            if ( *(_QWORD *)v49 != 0 )
            {
              v52 = *(_QWORD *)(*(_QWORD *)v49 + 256LL);
              v53 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                v53,
                a1,
                M_Method_Photon_Pun_Demo_Procedural_IngameControlPanel__Awake_b__6_4__,
                0);
              if ( v52 != 0 )
                return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                         v52,
                         v53,
                         0);
            }
          }
        }
      }
    }
    goto LABEL_59;
  }
LABEL_60:
  v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
  return Photon_Pun_Demo_Procedural_IngameControlPanel__OnJoinedRoom(v55);
}


// ===== Photon.Pun.Demo.Procedural.IngameControlPanel :: public override void OnJoinedRoom()
// RVA 0x56A5C18-0x56A5D08
__int64 __fastcall Photon_Pun_Demo_Procedural_IngameControlPanel__OnJoinedRoom(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 IsMasterClient; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x19
  __int64 v8; // x0

  if ( (unk_6E3FA8F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FA8F = 1;
  }
  v2 = a1[6];
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  IsMasterClient = Photon_Pun_PhotonNetwork__get_IsMasterClient();
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
      v2,
      IsMasterClient & 1,
      0);
    v4 = a1[7];
    IsMasterClient = Photon_Pun_PhotonNetwork__get_IsMasterClient();
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
        v4,
        IsMasterClient & 1,
        0);
      v5 = a1[8];
      IsMasterClient = Photon_Pun_PhotonNetwork__get_IsMasterClient();
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
          v5,
          IsMasterClient & 1,
          0);
        v6 = a1[9];
        IsMasterClient = Photon_Pun_PhotonNetwork__get_IsMasterClient();
        if ( v6 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
            v6,
            IsMasterClient & 1,
            0);
          v7 = a1[10];
          IsMasterClient = Photon_Pun_PhotonNetwork__get_IsMasterClient();
          if ( v7 != 0 )
            JUMPOUT(0x65D6EDC);
        }
      }
    }
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(IsMasterClient);
  return Photon_Pun_Demo_Procedural_IngameControlPanel__OnMasterClientSwitched(v8);
}


// ===== Photon.Pun.Demo.Procedural.IngameControlPanel :: public override void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x56A5D08-0x56A5D8C
__int64 __fastcall Photon_Pun_Demo_Procedural_IngameControlPanel__OnMasterClientSwitched(_QWORD *a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( a2 != 0 )
  {
    v3 = a1[6];
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
        v3,
        *(unsigned __int8 *)(a2 + 28),
        0);
      v5 = a1[7];
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
          v5,
          *(unsigned __int8 *)(a2 + 28),
          0);
        v6 = a1[8];
        if ( v6 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
            v6,
            *(unsigned __int8 *)(a2 + 28),
            0);
          v7 = a1[9];
          if ( v7 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
              v7,
              *(unsigned __int8 *)(a2 + 28),
              0);
            if ( a1[10] != 0 )
              JUMPOUT(0x65D6EDC);
          }
        }
      }
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Procedural_IngameControlPanel__OnRoomPropertiesUpdate(v8);
}


// ===== Photon.Pun.Demo.Procedural.IngameControlPanel :: public override void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x56A5D8C-0x56A6060
__int64 __fastcall Photon_Pun_Demo_Procedural_IngameControlPanel__OnRoomPropertiesUpdate(
        _QWORD *a1,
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
  __int64 result; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 Item; // x0
  _DWORD *v24; // x0
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 Instance; // x0
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x0
  int *v35; // x0
  int v36; // w8
  __int64 v37; // x0
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  __int64 v43; // x0
  int *v44; // x0
  int v45; // w8
  __int64 v46; // x0
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x0
  int *v53; // x0
  int v54; // w8
  __int64 v55; // x0

  if ( (unk_6E3FA90 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Procedural_ClusterSize_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Procedural_WorldSize_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Procedural_WorldType_TypeInfo);
    unk_6E3FA90 = 1;
  }
  HIDWORD(a10) = 0;
  v12 = ((__int64 (*)(void))Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance)();
  if ( v12 == 0 || a2 == 0 )
    goto LABEL_51;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
             a2,
             *(_QWORD *)(v12 + 32),
             M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
  if ( (result & 1) == 0 )
    return result;
  v14 = ((__int64 (*)(void))Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance)();
  if ( v14 == 0 )
    goto LABEL_51;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
             a2,
             *(_QWORD *)(v14 + 40),
             M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
  if ( (result & 1) == 0 )
    return result;
  v15 = ((__int64 (*)(void))Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance)();
  if ( v15 == 0 )
    goto LABEL_51;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
             a2,
             *(_QWORD *)(v15 + 48),
             M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
  if ( (result & 1) == 0 )
    return result;
  v16 = ((__int64 (*)(void))Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance)();
  if ( v16 == 0 )
    goto LABEL_51;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
             a2,
             *(_QWORD *)(v16 + 56),
             M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
  if ( (result & 1) == 0 )
    return result;
  v17 = ((__int64 (*)(void))Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance)();
  if ( v17 == 0 )
    goto LABEL_51;
  Item = ExitGames_Client_Photon_Hashtable__get_Item(a2, *(_QWORD *)(v17 + 32), 0, v18, v19, v20, v21, v22);
  v24 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(Item, unk_6E4F650);
  v25 = a1[6];
  HIDWORD(a10) = *v24;
  v26 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  if ( v25 == 0 )
    goto LABEL_51;
  v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_InputField__set_text)(v25, v26, 0);
  Instance = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(v27);
  if ( Instance == 0 )
    goto LABEL_51;
  v34 = ExitGames_Client_Photon_Hashtable__get_Item(a2, *(_QWORD *)(Instance + 40), 0, v29, v30, v31, v32, v33);
  v35 = (int *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(
                 v34,
                 M_Photon_Pun_Demo_Procedural_WorldSize_TypeInfo);
  v36 = *v35;
  if ( *v35 <= 32 )
  {
    if ( v36 == 16 )
    {
      if ( a1[7] == 0 )
        goto LABEL_51;
    }
    else
    {
      if ( v36 != 32 )
        goto LABEL_28;
      if ( a1[7] == 0 )
        goto LABEL_51;
    }
  }
  else if ( v36 == 64 )
  {
    if ( a1[7] == 0 )
      goto LABEL_51;
  }
  else
  {
    if ( v36 != 128 )
      goto LABEL_28;
    if ( a1[7] == 0 )
      goto LABEL_51;
  }
  v35 = (int *)((__int64 (*)(void))UnityEngine_UI_Dropdown__set_value)();
LABEL_28:
  v37 = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(v35);
  if ( v37 == 0 )
    goto LABEL_51;
  v43 = ExitGames_Client_Photon_Hashtable__get_Item(a2, *(_QWORD *)(v37 + 48), 0, v38, v39, v40, v41, v42);
  v44 = (int *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(
                 v43,
                 M_Photon_Pun_Demo_Procedural_ClusterSize_TypeInfo);
  v45 = *v44;
  if ( *v44 == 64 )
  {
    if ( a1[8] == 0 )
      goto LABEL_51;
  }
  else if ( v45 == 16 )
  {
    if ( a1[8] == 0 )
      goto LABEL_51;
  }
  else
  {
    if ( v45 != 4 )
      goto LABEL_38;
    if ( a1[8] == 0 )
      goto LABEL_51;
  }
  v44 = (int *)((__int64 (*)(void))UnityEngine_UI_Dropdown__set_value)();
LABEL_38:
  v46 = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(v44);
  if ( v46 == 0 )
    goto LABEL_51;
  v52 = ExitGames_Client_Photon_Hashtable__get_Item(a2, *(_QWORD *)(v46 + 56), 0, v47, v48, v49, v50, v51);
  v53 = (int *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(
                 v52,
                 M_Photon_Pun_Demo_Procedural_WorldType_TypeInfo);
  v54 = *v53;
  if ( *v53 == 16 )
  {
    if ( a1[9] != 0 )
      goto LABEL_47;
LABEL_51:
    v55 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(v55);
  }
  if ( v54 == 8 )
  {
    if ( a1[9] != 0 )
      goto LABEL_47;
    goto LABEL_51;
  }
  if ( v54 == 4 )
  {
    if ( a1[9] == 0 )
      goto LABEL_51;
LABEL_47:
    v53 = (int *)((__int64 (*)(void))UnityEngine_UI_Dropdown__set_value)();
  }
  if ( Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(v53) == 0 )
    goto LABEL_51;
  return Photon_Pun_Demo_Procedural_WorldGenerator__CreateWorld();
}


// ===== Photon.Pun.Demo.Procedural.IngameControlPanel :: public void .ctor()
// RVA 0x56A6168-0x56A6170
void Photon_Pun_Demo_Procedural_IngameControlPanel___ctor()
{
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


// ===== Photon.Pun.Demo.Procedural.IngameControlPanel :: private void <Awake>b__6_0(string value)
// RVA 0x56A6170-0x56A6228
__int64 __fastcall Photon_Pun_Demo_Procedural_IngameControlPanel___Awake_b__6_0(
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
  __int64 result; // x0
  int v14; // w8
  __int64 v15; // x0

  if ( (unk_6E3FA91 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_Seed_entered__Only_numeric_Seeds_are_allowed_);
    unk_6E3FA91 = 1;
  }
  HIDWORD(a10) = 0;
  v12 = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Int32__TryParse)(a2, (char *)&a10 + 4, 0);
  if ( (v12 & 1) != 0 )
  {
    *(_BYTE *)(a1 + 40) = 1;
    result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(v12);
    if ( result != 0 )
    {
      *(_DWORD *)(result + 64) = HIDWORD(a10);
    }
    else
    {
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Procedural_IngameControlPanel___Awake_b__6_4(v15);
    }
  }
  else
  {
    v14 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
    *(_BYTE *)(a1 + 40) = 0;
    if ( v14 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
             StringLiteral_Invalid_Seed_entered__Only_numeric_Seeds_are_allowed_,
             0);
  }
  return result;
}


// ===== Photon.Pun.Demo.Procedural.IngameControlPanel :: private void <Awake>b__6_4()
// RVA 0x56A6228-0x56A6310
__int64 __fastcall Photon_Pun_Demo_Procedural_IngameControlPanel___Awake_b__6_4(__int64 a1)
{
  _BOOL8 v2; // x0

  if ( (unk_6E3FA92 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Client_is_not_in_a_room_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_Seed_entered__Only_numeric_Seeds_are_allowed_);
    unk_6E3FA92 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = Photon_Pun_PhotonNetwork__get_InRoom();
  if ( !v2 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
UnityEngine_Debug$$LogError:
    JUMPOUT(0x62A98F0);
  }
  if ( *(_BYTE *)(a1 + 40) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    goto UnityEngine_Debug$$LogError;
  }
  if ( Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(v2) == 0 )
    ((void (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Procedural_WorldGenerator__ConfirmAndUpdateProperties();
}


// ===== IngameControlPanel.<> :: private static void .cctor()
// RVA 0x56A64B4-0x56A651C
void Photon_Pun_Demo_Procedural_IngameControlPanel___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FA93 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo);
    unk_6E3FA93 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Pun_Demo_Procedural_IngameControlPanel___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== IngameControlPanel.<> :: public void .ctor()
// RVA 0x56A651C-0x56A6524
void Photon_Pun_Demo_Procedural_IngameControlPanel___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== IngameControlPanel.<> :: internal void <Awake>b__6_1(int value)
// RVA 0x56A6524-0x56A6598
__int64 __fastcall Photon_Pun_Demo_Procedural_IngameControlPanel___c___Awake_b__6_1(__int64 result, int a2)
{
  int v2; // w8
  __int64 v3; // x0

  if ( a2 > 1 )
  {
    if ( a2 == 2 )
    {
      result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
      if ( result != 0 )
      {
        v2 = 64;
        goto LABEL_14;
      }
    }
    else
    {
      if ( a2 != 3 )
        return result;
      result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
      if ( result != 0 )
      {
        v2 = 128;
        goto LABEL_14;
      }
    }
LABEL_16:
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Procedural_IngameControlPanel___c___Awake_b__6_2(v3);
  }
  if ( a2 == 0 )
  {
    result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
    if ( result != 0 )
    {
      v2 = 16;
      goto LABEL_14;
    }
    goto LABEL_16;
  }
  if ( a2 != 1 )
    return result;
  result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
  if ( result == 0 )
    goto LABEL_16;
  v2 = 32;
LABEL_14:
  *(_DWORD *)(result + 68) = v2;
  return result;
}


// ===== IngameControlPanel.<> :: internal void <Awake>b__6_2(int value)
// RVA 0x56A6598-0x56A65EC
__int64 __fastcall Photon_Pun_Demo_Procedural_IngameControlPanel___c___Awake_b__6_2(__int64 result, int a2)
{
  int v2; // w8
  __int64 v3; // x0

  if ( a2 == 2 )
  {
    result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
    if ( result != 0 )
    {
      v2 = 64;
      goto LABEL_10;
    }
    goto LABEL_12;
  }
  if ( a2 == 1 )
  {
    result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
    if ( result != 0 )
    {
      v2 = 16;
      goto LABEL_10;
    }
LABEL_12:
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Procedural_IngameControlPanel___c___Awake_b__6_3(v3);
  }
  if ( a2 != 0 )
    return result;
  result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
  if ( result == 0 )
    goto LABEL_12;
  v2 = 4;
LABEL_10:
  *(_DWORD *)(result + 72) = v2;
  return result;
}


// ===== IngameControlPanel.<> :: internal void <Awake>b__6_3(int value)
// RVA 0x56A65EC-0x56A6640
__int64 __fastcall Photon_Pun_Demo_Procedural_IngameControlPanel___c___Awake_b__6_3(__int64 result, int a2)
{
  int v2; // w8
  __int64 v3; // x0

  if ( a2 == 2 )
  {
    result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
    if ( result != 0 )
    {
      v2 = 16;
      goto LABEL_10;
    }
    goto LABEL_12;
  }
  if ( a2 == 1 )
  {
    result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
    if ( result != 0 )
    {
      v2 = 8;
      goto LABEL_10;
    }
LABEL_12:
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Procedural_ProceduralController__Awake(v3);
  }
  if ( a2 != 0 )
    return result;
  result = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
  if ( result == 0 )
    goto LABEL_12;
  v2 = 4;
LABEL_10:
  *(_DWORD *)(result + 76) = v2;
  return result;
}


