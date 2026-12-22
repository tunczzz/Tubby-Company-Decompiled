// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: public void Awake()
// RVA 0x56A16CC-0x56A1818
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerManager__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 photonView; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3FA65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_PunBasics_PlayerManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color_Red__b_Missing__b___Color__Beams_Reference_);
    unk_6E3FA65 = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogError_0)(
      StringLiteral__Color_Red__b_Missing__b___Color__Beams_Reference_,
      a1,
      0);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 == 0 )
      goto LABEL_17;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
  }
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( photonView != 0 )
  {
    if ( *(_BYTE *)(photonView + 104) != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      **(_QWORD **)(M_Photon_Pun_Demo_PunBasics_PlayerManager_TypeInfo + 184LL) = v5;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
        *(_QWORD *)(M_Photon_Pun_Demo_PunBasics_PlayerManager_TypeInfo + 184LL),
        v5);
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    JUMPOUT(0x62F83F8);
  }
LABEL_17:
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_PunBasics_PlayerManager__Start(v6);
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: public void Start()
// RVA 0x56A1818-0x56A1A5C
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerManager__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 photonView; // x0
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0

  if ( (unk_6E3FA66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_CameraWork___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_PunBasics_PlayerManager_OnSceneLoaded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color_Red__b_Missing__b___Color__CameraWork_Component_on_pl);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color_Red__b_Missing__b___Color__PlayerUiPrefab_reference_o);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetTarget);
    unk_6E3FA66 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
           v2,
           M_Method_UnityEngine_GameObject_GetComponent_CameraWork___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
    {
      photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
      if ( photonView == 0 )
        goto LABEL_27;
      if ( *(_BYTE *)(photonView + 104) != 0 )
      {
        if ( v3 == 0 )
          goto LABEL_27;
        Photon_Pun_Demo_PunBasics_CameraWork__OnStartFollowing(v3);
      }
    }
    else
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogError_0)(
        StringLiteral__Color_Red__b_Missing__b___Color__CameraWork_Component_on_pl,
        a1,
        0);
    }
    v5 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(
        StringLiteral__Color_Red__b_Missing__b___Color__PlayerUiPrefab_reference_o,
        a1,
        0);
LABEL_24:
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_Scene__Int32Enum____ctor)(
        v8,
        a1,
        M_Method_Photon_Pun_Demo_PunBasics_PlayerManager_OnSceneLoaded__,
        0);
      if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x6309090);
    }
    v6 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
           v6,
           M_Method_UnityEngine_Object_Instantiate_GameObject___);
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))UnityEngine_GameObject__SendMessage_0)(
        v7,
        StringLiteral_SetTarget,
        a1,
        0,
        0);
      goto LABEL_24;
    }
  }
LABEL_27:
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_PunBasics_PlayerManager__OnDisable(v9);
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: public override void OnDisable()
// RVA 0x56A1A5C-0x56A1B0C
void __fastcall Photon_Pun_Demo_PunBasics_PlayerManager__OnDisable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA67 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_PunBasics_PlayerManager_OnSceneLoaded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    unk_6E3FA67 = 1;
  }
  Photon_Pun_MonoBehaviourPunCallbacks__OnDisable(a1, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_Scene__Int32Enum____ctor)(
    v2,
    a1,
    M_Method_Photon_Pun_Demo_PunBasics_PlayerManager_OnSceneLoaded__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x6309184);
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: public void Update()
// RVA 0x56A1B0C-0x56A1C20
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerManager__Update(__int64 a1)
{
  __int64 photonView; // x0
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x20
  __int64 result; // x0
  __int64 v11; // x0
  int v12; // w20
  __int64 v13; // x0

  if ( (unk_6E3FA68 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FA68 = 1;
  }
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( photonView == 0 )
    goto LABEL_17;
  if ( *(_BYTE *)(photonView + 104) != 0 )
  {
    Photon_Pun_Demo_PunBasics_PlayerManager__ProcessInputs(a1);
    if ( *(float *)(a1 + 40) <= 0.0 && *(_BYTE *)(a1 + 65) == 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(_BYTE *)(a1 + 65) = Photon_Pun_PhotonNetwork__LeaveRoom(1, 0, v3, v4, v5, v6, v7, v8) & 1;
    }
  }
  v9 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
  if ( (result & 1) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 56);
    if ( v11 != 0 )
    {
      v12 = *(unsigned __int8 *)(a1 + 64);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v11, 0);
      if ( v12 == (result & 1) )
        return result;
      if ( *(_QWORD *)(a1 + 56) != 0 )
        JUMPOUT(0x62F1A18);
    }
LABEL_17:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_PunBasics_PlayerManager__ProcessInputs(v13);
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: private void ProcessInputs()
// RVA 0x56A1C20-0x56A1CD8
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerManager__ProcessInputs(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E3FA6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_EventSystems_EventSystem_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fire1);
    unk_6E3FA6C = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetButtonDown)(StringLiteral_Fire1, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_EventSystems_EventSystem_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_EventSystems_EventSystem__get_current)(0);
    if ( v2 == 0 )
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_PunBasics_PlayerManager__OnLeftRoom(v4);
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject)(v2, 0);
    if ( *(_BYTE *)(a1 + 64) == 0 )
      *(_BYTE *)(a1 + 64) = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetButtonUp)(StringLiteral_Fire1, 0);
  if ( (result & 1) != 0 && *(_BYTE *)(a1 + 64) != 0 )
    *(_BYTE *)(a1 + 64) = 0;
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: public override void OnLeftRoom()
// RVA 0x56A1CD8-0x56A1CE0
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerManager__OnLeftRoom(__int64 result)
{
  *(_BYTE *)(result + 65) = 0;
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: public void OnTriggerEnter(Collider other)
// RVA 0x56A1CE0-0x56A1D78
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerManager__OnTriggerEnter(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3FA69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Beam);
    unk_6E3FA69 = 1;
  }
  result = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 104) == 0 )
      return result;
    if ( a2 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
      if ( v5 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v5, StringLiteral_Beam, 0);
        if ( (result & 1) != 0 )
          *(float *)(a1 + 40) = *(float *)(a1 + 40) + -0.1;
        return result;
      }
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_PunBasics_PlayerManager__OnTriggerStay(v6);
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: public void OnTriggerStay(Collider other)
// RVA 0x56A1D78-0x56A1E24
void __fastcall Photon_Pun_Demo_PunBasics_PlayerManager__OnTriggerStay(__int64 a1, __int64 a2)
{
  __int64 photonView; // x0
  __int64 v5; // x0
  float v6; // s8
  __int64 v7; // x0

  if ( (unk_6E3FA6A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Beam);
    unk_6E3FA6A = 1;
  }
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( photonView == 0 )
    goto LABEL_10;
  if ( *(_BYTE *)(photonView + 104) == 0 )
    return;
  if ( a2 == 0 || (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0)) == 0 )
  {
LABEL_10:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_Demo_PunBasics_PlayerManager__CalledOnLevelWasLoaded(v7);
    return;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v5, StringLiteral_Beam, 0) & 1) != 0 )
  {
    v6 = *(float *)(a1 + 40);
    *(float *)(a1 + 40) = v6 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * -0.1);
  }
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: private void CalledOnLevelWasLoaded(int level)
// RVA 0x56A1E24-0x56A1FB4
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerManager__CalledOnLevelWasLoaded(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s8
  float v4; // s1
  float v5; // s9
  float v6; // s2
  float v7; // s10
  float *v8; // x8
  float v9; // s13
  float v10; // s11
  float v11; // s12
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0

  if ( (unk_6E3FA6B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetTarget);
    unk_6E3FA6B = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    v5 = v4;
    v7 = v6;
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    v8 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v9 = -v8[8];
    v10 = -v8[6];
    v11 = -v8[7];
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__Raycast_1)(
            0,
            v3,
            v5,
            v7,
            v10,
            v11,
            v9,
            5.0)
        & 1) == 0 )
    {
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v12 == 0 )
        goto LABEL_14;
      ((void (__fastcall *)(__int64, _QWORD, double, float, double))UnityEngine_Transform__set_position)(
        v12,
        0,
        0.0,
        5.0,
        0.0);
    }
    v13 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
           v13,
           M_Method_UnityEngine_Object_Instantiate_GameObject___) != 0 )
      JUMPOUT(0x62F152C);
  }
LABEL_14:
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_PunBasics_PlayerManager__OnSceneLoaded(v14);
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: private void OnSceneLoaded(Scene scene, LoadSceneMode loadingMode)
// RVA 0x56A1FB4-0x56A1FE4
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerManager__OnSceneLoaded(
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
  HIDWORD(a10) = a2;
  ((void (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_buildIndex)((char *)&a10 + 4, 0);
  return Photon_Pun_Demo_PunBasics_PlayerManager__CalledOnLevelWasLoaded(a1);
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56A1FE4-0x56A20E0
_DWORD *__fastcall Photon_Pun_Demo_PunBasics_PlayerManager__OnPhotonSerializeView(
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
  __int64 v13; // x0
  _DWORD *result; // x0
  __int64 v15; // x0
  __int64 v16; // x0

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 36) != 0 )
    {
      BYTE4(a10) = *(_BYTE *)(a1 + 64);
      v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
      Photon_Pun_PhotonStream__SendNext(a2, v12);
      LODWORD(a10) = *(_DWORD *)(a1 + 40);
      v13 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a10);
      return (_DWORD *)Photon_Pun_PhotonStream__SendNext(a2, v13);
    }
    v15 = Photon_Pun_PhotonStream__ReceiveNext(a2);
    if ( v15 != 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
      {
LABEL_11:
        v16 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v15);
        return (_DWORD *)Photon_Pun_Demo_PunBasics_PlayerManager___ctor(v16);
      }
      *(_BYTE *)(a1 + 64) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
      v15 = Photon_Pun_PhotonStream__ReceiveNext(a2);
      if ( v15 != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
          goto LABEL_11;
        result = (_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
        *(_DWORD *)(a1 + 40) = *result;
        return result;
      }
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_11;
}


// ===== Photon.Pun.Demo.PunBasics.PlayerManager :: public void .ctor()
// RVA 0x56A20E0-0x56A20F0
void __fastcall Photon_Pun_Demo_PunBasics_PlayerManager___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = 1065353216;
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


