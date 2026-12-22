// ===== Photon.Pun.PhotonHandler :: internal static PhotonHandler get_Instance()
// RVA 0x566FB3C-0x566FD10
__int64 Photon_Pun_PhotonHandler__get_Instance()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x19
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (unk_6E3F837 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_PhotonHandler___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_PhotonHandler___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonMono);
    unk_6E3F837 = 1;
  }
  v0 = M_Photon_Pun_PhotonHandler_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonHandler_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_PhotonHandler___);
    v3 = M_Photon_Pun_PhotonHandler_TypeInfo;
    v4 = v2;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonHandler_TypeInfo);
      v3 = M_Photon_Pun_PhotonHandler_TypeInfo;
    }
    **(_QWORD **)(v3 + 184) = v4;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 184LL), v4);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
            **(_QWORD **)(M_Photon_Pun_PhotonHandler_TypeInfo + 184LL),
            0,
            0)
        & 1) != 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject___ctor_0)(v5, 0);
      if ( v5 == 0 )
      {
        v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
        return Photon_Pun_PhotonHandler__Awake(v12);
      }
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v5, StringLiteral_PhotonMono, 0);
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v5,
             M_Method_UnityEngine_GameObject_AddComponent_PhotonHandler___);
      v8 = M_Photon_Pun_PhotonHandler_TypeInfo;
      v9 = v7;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonHandler_TypeInfo);
        v8 = M_Photon_Pun_PhotonHandler_TypeInfo;
      }
      **(_QWORD **)(v8 + 184) = v9;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 184LL), v9);
    }
  }
  v10 = M_Photon_Pun_PhotonHandler_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_Photon_Pun_PhotonHandler_TypeInfo;
  }
  return **(_QWORD **)(v10 + 184);
}


// ===== Photon.Pun.PhotonHandler :: protected override void Awake()
// RVA 0x566FD10-0x566FE54
__int64 __fastcall Photon_Pun_PhotonHandler__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  char v6; // w8
  __int64 v7; // x0
  __int64 v9; // x0

  if ( (unk_6E3F838 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    unk_6E3F838 = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 != 0
    && (((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Start)(v2, 0),
        (v3 = *(_QWORD *)(a1 + 88)) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Start)(v3, 0);
    v4 = M_Photon_Pun_PhotonHandler_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_Photon_Pun_PhotonHandler_TypeInfo;
    }
    v5 = **(_QWORD **)(v4 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
    v7 = M_Photon_Pun_PhotonHandler_TypeInfo;
    if ( (v6 & 1) == 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v7 = M_Photon_Pun_PhotonHandler_TypeInfo;
      }
      if ( **(_QWORD **)(v7 + 184) != a1 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62F80BC);
      }
    }
    if ( *(_DWORD *)(v7 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v7 = M_Photon_Pun_PhotonHandler_TypeInfo;
    }
    **(_QWORD **)(v7 + 184) = a1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 184LL), a1);
    return Photon_Realtime_ConnectionHandler__Awake(a1);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonHandler__OnEnable(v9);
  }
}


// ===== Photon.Pun.PhotonHandler :: protected virtual void OnEnable()
// RVA 0x566FE54-0x56701B0
__int64 __fastcall Photon_Pun_PhotonHandler__OnEnable(__int64 a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 PhotonServerSettings; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 *v9; // x21
  __int64 v10; // x22
  int v11; // w0
  __int64 v12; // x22
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x20
  __int64 v18; // x1
  __int64 v20; // x0

  if ( (unk_6E3F839 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SupportLogger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_SupportLogger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cached_SupportLogger_component_is_different_from_the_one_att);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PhotonHandler_is_a_singleton_but_there_are_multiple_instance);
    unk_6E3F839 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Photon_Pun_PhotonHandler__get_Instance();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(Instance, a1, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 8LL);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings(v4);
  if ( PhotonServerSettings == 0 )
    goto LABEL_45;
  if ( *(_BYTE *)(PhotonServerSettings + 44) != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v6 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
             v6,
             M_Method_UnityEngine_GameObject_GetComponent_SupportLogger___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        if ( v8 == 0 )
          goto LABEL_45;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v8,
               M_Method_UnityEngine_GameObject_AddComponent_SupportLogger___);
      }
      v9 = (__int64 *)(a1 + 96);
      v10 = *(_QWORD *)(a1 + 96);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
      {
        if ( v7 == 0 )
          goto LABEL_45;
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__GetInstanceID)(v7, 0);
        if ( *v9 == 0 )
          goto LABEL_45;
        if ( v11 != (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__GetInstanceID)(*v9, 0) )
        {
          v12 = M_Method_System_Array_Empty_object___;
          v13 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
          if ( v13 == 0 )
          {
            ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
            v13 = *(_QWORD *)(v12 + 56);
          }
          v14 = *(_QWORD *)(v13 + 16);
          if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
            v14 = ((__int64 (*)(void))unk_2DBCA18)();
          if ( *(_DWORD *)(v14 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v15 = *(_QWORD *)(*(_QWORD *)(v12 + 56) + 16LL);
          if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
            v15 = ((__int64 (*)(void))unk_2DBCA18)();
          v16 = **(_QWORD **)(v15 + 184);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarningFormat)(
            StringLiteral_Cached_SupportLogger_component_is_different_from_the_one_att,
            v16,
            0);
        }
      }
      *v9 = v7;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v7);
      v17 = *v9;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v17 != 0 )
      {
        Photon_Realtime_SupportLogger__set_Client(
          v17,
          *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL));
        goto LABEL_42;
      }
    }
LABEL_45:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__get_PhotonServerSettings(v20);
  }
LABEL_42:
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_DWORD *)(a1 + 72) = (__int16)(1000 / (__int16)Photon_Pun_PhotonNetwork__get_SendRate());
  *(_DWORD *)(a1 + 76) = (__int16)(1000 / (__int16)Photon_Pun_PhotonNetwork__get_SerializationRate());
  Photon_Pun_PhotonNetwork__AddCallbackTarget(a1, v18);
  return Photon_Realtime_ConnectionHandler__StartFallbackSendAckThread(a1);
}


// ===== Photon.Pun.PhotonHandler :: protected void Start()
// RVA 0x56705BC-0x56706BC
void Photon_Pun_PhotonHandler__Start()
{
  __int64 v0; // x0
  __int64 *v1; // x8
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 v4; // x0

  if ( (unk_6E3F83A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonHandler___c__Start_b__13_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    unk_6E3F83A = 1;
  }
  v0 = M_Photon_Pun_PhotonHandler___c_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonHandler___c_TypeInfo;
  }
  v1 = *(__int64 **)(v0 + 184);
  if ( v1[1] == 0 )
  {
    if ( *(_DWORD *)(v0 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v1 = *(__int64 **)(M_Photon_Pun_PhotonHandler___c_TypeInfo + 184LL);
    }
    v2 = *v1;
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_Scene__Int32Enum____ctor)(
      v3,
      v2,
      M_Method_Photon_Pun_PhotonHandler___c__Start_b__13_0__,
      0);
    v4 = *(_QWORD *)(M_Photon_Pun_PhotonHandler___c_TypeInfo + 184LL);
    *(_QWORD *)(v4 + 8) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 8, v3);
  }
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x6309090);
}


// ===== Photon.Pun.PhotonHandler :: protected override void OnDisable()
// RVA 0x56706BC-0x567071C
__int64 __fastcall Photon_Pun_PhotonHandler__OnDisable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        _BYTE *a12,
        __int64 *a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7

  if ( (unk_6E3F83B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F83B = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__RemoveCallbackTarget(a1, a2);
  return Photon_Realtime_ConnectionHandler__OnDisable(
           a1,
           0,
           v19,
           v20,
           v21,
           v22,
           v23,
           v24,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18);
}


// ===== Photon.Pun.PhotonHandler :: protected void FixedUpdate()
// RVA 0x56709C0-0x5670A44
__int64 Photon_Pun_PhotonHandler__FixedUpdate()
{
  float v0; // s0
  __int64 result; // x0
  float v2; // s8

  if ( (unk_6E3F83C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F83C = 1;
  }
  v0 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_timeScale)(0);
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v2 = v0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( v2 > *(float *)(*(_QWORD *)(result + 184) + 112LL) )
    return Photon_Pun_PhotonHandler__Dispatch();
  return result;
}


// ===== Photon.Pun.PhotonHandler :: protected void Dispatch()
// RVA 0x5670A44-0x5670CE4
__int64 __fastcall Photon_Pun_PhotonHandler__Dispatch(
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
  __int64 v10; // x0
  __int64 i; // x22
  __int64 result; // x0
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E3F83E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_NetworkPeer_broke_);
    unk_6E3F83E = 1;
  }
  v10 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  HIDWORD(a10) = 0;
  for ( i = 1;
        ;
        i = (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 536LL))(
              v15,
              *(_QWORD *)(*(_QWORD *)v15 + 544LL)) )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F948 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F948 = 1;
    }
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v13 = *(_QWORD *)(result + 184);
    if ( ((unsigned __int8)i & (*(_BYTE *)(v13 + 84) != 0)) == 0 )
      break;
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v13 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    v14 = *(_QWORD *)(v13 + 8);
    if ( v14 == 0 )
    {
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      ((void (*)(void))__cxa_end_catch)();
      v17 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v16);
      v18 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v17);
      return Photon_Pun_PhotonHandler__LateUpdate(v18);
    }
    v15 = *(_QWORD *)(v14 + 16);
    if ( v15 == 0 )
    {
      ((void (*)(void))unk_2D83BE0)();
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *(_QWORD *)i;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonHandler :: protected void LateUpdate()
// RVA 0x5670CE4-0x5670FB4
__int64 __fastcall Photon_Pun_PhotonHandler__LateUpdate(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  float v9; // s0
  __int64 v10; // x0
  float v11; // s8
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 result; // x0
  int v19; // w24
  char v20; // w21
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x0

  if ( (unk_6E3F83D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F83D = 1;
  }
  v9 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_timeScale)(0);
  v10 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v11 = v9;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( v11 <= *(float *)(*(_QWORD *)(v10 + 184) + 112LL) )
  {
    Photon_Pun_PhotonHandler__Dispatch(v10, v2, v3, v4, v5, v6, v7, v8);
    v10 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_DWORD *)(v10 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F948 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F948 = 1;
  }
  v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v12 + 184) + 84LL) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 88);
    if ( v13 == 0 )
      goto LABEL_53;
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v13, 0) >= *(_DWORD *)(a1 + 76) - 8 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (*)(void))Photon_Pun_PhotonNetwork__RunViewUpdate)();
      v14 = *(_QWORD *)(a1 + 88);
      if ( v14 == 0 )
        goto LABEL_53;
      ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Restart)(v14, 0);
      v15 = M_Photon_Pun_PhotonHandler_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v15 = M_Photon_Pun_PhotonHandler_TypeInfo;
      }
      *(_BYTE *)(*(_QWORD *)(v15 + 184) + 12LL) = 1;
    }
  }
  v16 = M_Photon_Pun_PhotonHandler_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_Photon_Pun_PhotonHandler_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v16 + 184) + 12LL) != 0 )
  {
LABEL_28:
    if ( *(_DWORD *)(v16 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_Photon_Pun_PhotonHandler_TypeInfo;
    }
    v19 = 0;
    v20 = 1;
    *(_BYTE *)(*(_QWORD *)(v16 + 184) + 12LL) = 0;
    while ( 1 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E3F948 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
        unk_6E3F948 = 1;
      }
      v21 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v21 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v22 = *(_QWORD *)(v21 + 184);
      v23 = M_Photon_Pun_PhotonHandler_TypeInfo;
      if ( *(_BYTE *)(v22 + 84) == 0 || (v20 & 1) == 0 )
        break;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v23 = M_Photon_Pun_PhotonHandler_TypeInfo;
      }
      if ( v19 >= *(_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL) )
        break;
      v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v25 = *(_QWORD *)(*(_QWORD *)(v24 + 184) + 8LL);
      if ( v25 == 0 )
        goto LABEL_53;
      v26 = *(_QWORD *)(v25 + 16);
      if ( v26 == 0 )
        goto LABEL_53;
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 504LL))(
              v26,
              *(_QWORD *)(*(_QWORD *)v26 + 512LL));
      ++v19;
    }
    if ( *(_DWORD *)(v23 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_Photon_Pun_PhotonHandler_TypeInfo;
    }
    v27 = *(_QWORD *)(v23 + 184);
    if ( v19 >= *(_DWORD *)(v27 + 8) )
    {
      if ( *(_DWORD *)(v23 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v27 = *(_QWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 184LL);
      }
      *(_BYTE *)(v27 + 12) = 1;
    }
    if ( *(_QWORD *)(a1 + 80) != 0 )
      JUMPOUT(0x5CCF1DC);
    goto LABEL_53;
  }
  v17 = *(_QWORD *)(a1 + 80);
  if ( v17 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v17, 0);
    if ( result < *(int *)(a1 + 72) )
      return result;
    v16 = M_Photon_Pun_PhotonHandler_TypeInfo;
    goto LABEL_28;
  }
LABEL_53:
  v28 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__RunViewUpdate(v28);
}


// ===== Photon.Pun.PhotonHandler :: public void OnCreatedRoom()
// RVA 0x5671430-0x567148C
__int64 Photon_Pun_PhotonHandler__OnCreatedRoom()
{
  __int64 ActiveSceneName; // x19

  if ( (unk_6E3F83F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F83F = 1;
  }
  ActiveSceneName = Photon_Pun_SceneManagerHelper__get_ActiveSceneName();
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  return Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced(ActiveSceneName);
}


// ===== Photon.Pun.PhotonHandler :: public void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x5671960-0x56719AC
__int64 Photon_Pun_PhotonHandler__OnRoomPropertiesUpdate()
{
  if ( (unk_6E3F840 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F840 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__LoadLevelIfSynced();
}


// ===== Photon.Pun.PhotonHandler :: public void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x5671BE4-0x5671BE8
void Photon_Pun_PhotonHandler__OnPlayerPropertiesUpdate()
{
  ;
}


// ===== Photon.Pun.PhotonHandler :: public void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x5671BE8-0x5671D88
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_PhotonHandler__OnMasterClientSwitched(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  int v17; // w8
  __int64 v18; // x1
  void *v19; // x1
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 result; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // [xsp+0h] [xbp+0h] BYREF
  __va_list_tag *v30; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF

  if ( (unk_6E3F841 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    unk_6E3F841 = 1;
  }
  v17 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  va_start(va, a16);
  if ( v17 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  va[0].__vr_top = (void *)((__int64 (*)(void))Photon_Pun_PhotonNetwork__get_PhotonViewCollection)();
  *(_QWORD *)&va[0].__gr_offs = v18;
  va[0].__stack = (void *)((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
                            &va[0].__vr_top,
                            M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
  va[0].__gr_top = v19;
  v29 = 0;
  v30 = va;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
            va,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
        & 1) == 0 )
      return ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
               va,
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    v20 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
            va,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    v21 = v20;
    if ( v20 == 0 )
      break;
    if ( *(_DWORD *)(v20 + 120) == 0 )
    {
      if ( a2 == 0 )
        goto LABEL_14;
      Photon_Pun_PhotonView__set_OwnerActorNr(v20, *(unsigned int *)(a2 + 24));
      Photon_Pun_PhotonView__set_ControllerActorNr(v21, *(unsigned int *)(a2 + 24));
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_14:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  v24 = v23;
  if ( v25 != 1 )
    goto LABEL_17;
  v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
  v29 = v26;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
             v30,
             M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
  if ( v26 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_17:
    ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v29);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Photon_Pun_PhotonNetwork__get_PhotonViewCollection(v28);
  }
  return result;
}


// ===== Photon.Pun.PhotonHandler :: public void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x5672260-0x5672264
void Photon_Pun_PhotonHandler__OnFriendListUpdate()
{
  ;
}


// ===== Photon.Pun.PhotonHandler :: public void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x5672264-0x5672268
void Photon_Pun_PhotonHandler__OnCreateRoomFailed()
{
  ;
}


// ===== Photon.Pun.PhotonHandler :: public void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x5672268-0x567226C
void Photon_Pun_PhotonHandler__OnJoinRoomFailed()
{
  ;
}


// ===== Photon.Pun.PhotonHandler :: public void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x567226C-0x5672270
void Photon_Pun_PhotonHandler__OnJoinRandomFailed()
{
  ;
}


// ===== Photon.Pun.PhotonHandler :: public void OnJoinedRoom()
// RVA 0x5672270-0x56725CC
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_PhotonHandler__OnJoinedRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  char v16; // w23
  _QWORD *v17; // x24
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x8
  int v24; // w9
  void *v25; // x1
  __int64 v26; // x0
  __int64 v27; // x21
  int v28; // w20
  int v29; // w28
  __int64 v30; // x1
  char v31; // w8
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x10
  __int64 v35; // x8
  __int64 v36; // x10
  __int64 v37; // x19
  __int64 v38; // x0
  __int64 v39; // x20
  int v40; // w1
  __int64 v41; // x20
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // [xsp+0h] [xbp+0h] BYREF
  __va_list_tag *v45; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF

  if ( (unk_6E3F842 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__ToArray__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    unk_6E3F842 = 1;
  }
  va_start(va, a16);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (*)(void))Photon_Pun_PhotonNetwork__get_ViewCount)();
  if ( (_DWORD)result != 0 )
  {
    v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      v20 = ((__int64 (*)(void))unk_2D83AB4)();
    va[0].__vr_top = (void *)Photon_Pun_PhotonNetwork__get_PhotonViewCollection(v20);
    *(_QWORD *)&va[0].__gr_offs = v21;
    if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1) == 0 )
      goto LABEL_13;
    v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      v22 = ((__int64 (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonNetwork__get_CurrentRoom(v22);
    if ( result != 0 )
    {
      result = Photon_Realtime_Room__get_PlayerCount(result);
      if ( (int)result >= 2 )
      {
        v23 = *(_QWORD *)(a1 + 104);
        if ( v23 == 0 )
          goto LABEL_43;
        v16 = 0;
        v24 = *(_DWORD *)(v23 + 28) + 1;
        *(_DWORD *)(v23 + 24) = 0;
        *(_DWORD *)(v23 + 28) = v24;
        goto LABEL_16;
      }
LABEL_13:
      v16 = 1;
LABEL_16:
      v17 = &M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__;
      va[0].__stack = (void *)((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
                                &va[0].__vr_top,
                                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
      va[0].__gr_top = v25;
      v44 = 0;
      v45 = va;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
                va,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
            & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
                     va,
                     M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
          goto LABEL_33;
        }
        v26 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
                va,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
        v27 = v26;
        if ( v26 == 0 )
          break;
        v28 = *(_DWORD *)(v26 + 136);
        v29 = *(_DWORD *)(v26 + 120);
        Photon_Pun_PhotonView__RebuildControllerCache(v26, 0);
        if ( v28 == v29 )
          v31 = 1;
        else
          v31 = v16;
        if ( (v31 & 1) == 0 )
        {
          v32 = *(_QWORD *)(a1 + 104);
          if ( v32 == 0 )
            goto LABEL_41;
          v33 = *(_QWORD *)(v32 + 16);
          v30 = *(unsigned int *)(v27 + 148);
          ++*(_DWORD *)(v32 + 28);
          if ( v33 == 0 )
            goto LABEL_41;
          v34 = *(int *)(v32 + 24);
          if ( (unsigned int)v34 >= *(_DWORD *)(v33 + 24) )
          {
            ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
            v32 = *(_QWORD *)(a1 + 104);
            if ( v32 == 0 )
              goto LABEL_42;
          }
          else
          {
            *(_DWORD *)(v32 + 24) = v34 + 1;
            *(_DWORD *)(v33 + 4 * v34 + 32) = v30;
          }
          v35 = *(_QWORD *)(v32 + 16);
          ++*(_DWORD *)(v32 + 28);
          if ( v35 == 0 )
            goto LABEL_42;
          v36 = *(int *)(v32 + 24);
          if ( (unsigned int)v36 >= *(_DWORD *)(v35 + 24) )
          {
            ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
          }
          else
          {
            *(_DWORD *)(v32 + 24) = v36 + 1;
            *(_DWORD *)(v35 + 4 * v36 + 32) = v28;
          }
        }
      }
      v32 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_41:
      v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v32, v30);
LABEL_42:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
      goto LABEL_43;
    }
    do
    {
LABEL_43:
      v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      v39 = v38;
      if ( v40 != 1 )
        goto LABEL_46;
      v41 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
      v44 = v41;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
                 v45,
                 *v17);
      if ( v41 != 0 )
      {
        v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v41);
LABEL_46:
        ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v44);
        v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
        v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
        return Photon_Pun_PhotonNetwork__get_ViewCount(v43);
      }
LABEL_33:
      if ( (v16 & 1) != 0 )
        return result;
      result = *(_QWORD *)(a1 + 104);
    }
    while ( result == 0 );
    if ( *(int *)(result + 24) >= 1 )
    {
      v37 = ((__int64 (*)(void))System_Collections_Generic_List_int___ToArray)();
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
      return Photon_Pun_PhotonNetwork__OwnershipUpdate(v37, 0xFFFFFFFFLL);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonHandler :: public void OnLeftRoom()
// RVA 0x56728D0-0x56728D4
void Photon_Pun_PhotonHandler__OnLeftRoom()
{
  ;
}


// ===== Photon.Pun.PhotonHandler :: public void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x56728D4-0x5672BF0
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_PhotonHandler__OnPlayerEnteredRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  _QWORD *v16; // x25
  __int64 IsMasterClient; // x0
  char v20; // w21
  __int64 v21; // x1
  __int64 v22; // x8
  int v23; // w9
  void *v24; // x1
  __int64 v25; // x0
  _DWORD *v26; // x23
  __int64 v27; // x1
  int v28; // w22
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x10
  __int64 v32; // x8
  __int64 v33; // x10
  __int64 result; // x0
  __int64 v35; // x0
  __int64 v36; // x20
  unsigned int v37; // w19
  __int64 v38; // x0
  __int64 v39; // x22
  int v40; // w1
  __int64 v41; // x22
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // [xsp+0h] [xbp+0h] BYREF
  __va_list_tag *v45; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF

  if ( (unk_6E3F843 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__ToArray__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    unk_6E3F843 = 1;
  }
  va_start(va, a16);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  IsMasterClient = Photon_Pun_PhotonNetwork__get_IsMasterClient();
  v20 = IsMasterClient;
  va[0].__vr_top = (void *)Photon_Pun_PhotonNetwork__get_PhotonViewCollection(IsMasterClient);
  *(_QWORD *)&va[0].__gr_offs = v21;
  if ( (v20 & 1) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 104);
    if ( v22 == 0 )
      goto LABEL_34;
    v23 = *(_DWORD *)(v22 + 28) + 1;
    *(_DWORD *)(v22 + 24) = 0;
    *(_DWORD *)(v22 + 28) = v23;
  }
  v16 = &M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__;
  va[0].__stack = (void *)((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
                            &va[0].__vr_top,
                            M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
  va[0].__gr_top = v24;
  v44 = 0;
  v45 = va;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
            va,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
        & 1) == 0 )
    {
      result = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
                 va,
                 M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
      goto LABEL_23;
    }
    v25 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
            va,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    v26 = (_DWORD *)v25;
    if ( v25 == 0 )
      break;
    Photon_Pun_PhotonView__RebuildControllerCache(v25, 0);
    if ( (v20 & 1) != 0 )
    {
      v28 = v26[34];
      if ( v28 != v26[30] )
      {
        v29 = *(_QWORD *)(a1 + 104);
        if ( v29 == 0 )
          goto LABEL_32;
        v30 = *(_QWORD *)(v29 + 16);
        v27 = (unsigned int)v26[37];
        ++*(_DWORD *)(v29 + 28);
        if ( v30 == 0 )
          goto LABEL_32;
        v31 = *(int *)(v29 + 24);
        if ( (unsigned int)v31 >= *(_DWORD *)(v30 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
          v29 = *(_QWORD *)(a1 + 104);
          if ( v29 == 0 )
            goto LABEL_33;
        }
        else
        {
          *(_DWORD *)(v29 + 24) = v31 + 1;
          *(_DWORD *)(v30 + 4 * v31 + 32) = v27;
        }
        v32 = *(_QWORD *)(v29 + 16);
        ++*(_DWORD *)(v29 + 28);
        if ( v32 == 0 )
          goto LABEL_33;
        v33 = *(int *)(v29 + 24);
        if ( (unsigned int)v33 >= *(_DWORD *)(v32 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
        }
        else
        {
          *(_DWORD *)(v29 + 24) = v33 + 1;
          *(_DWORD *)(v32 + 4 * v33 + 32) = v28;
        }
      }
    }
  }
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_32:
  v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v29, v27);
LABEL_33:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v29);
  while ( 1 )
  {
LABEL_34:
    v38 = ((__int64 (*)(void))unk_2D83BE0)();
    v39 = v38;
    if ( v40 != 1 )
      goto LABEL_37;
    v41 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
    v44 = v41;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
               v45,
               *v16);
    if ( v41 != 0 )
    {
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v41);
LABEL_37:
      ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v44);
      v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
      v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
      return Photon_Pun_PhotonHandler__OnPlayerLeftRoom(v43);
    }
LABEL_23:
    if ( (v20 & 1) == 0 )
      return result;
    result = *(_QWORD *)(a1 + 104);
    if ( result != 0 )
    {
      if ( *(int *)(result + 24) < 1 )
        return result;
      v35 = ((__int64 (*)(void))System_Collections_Generic_List_int___ToArray)();
      if ( a2 != 0 )
        break;
    }
  }
  v36 = v35;
  v37 = *(_DWORD *)(a2 + 24);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__OwnershipUpdate(v36, v37);
}


// ===== Photon.Pun.PhotonHandler :: public void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x5672BF0-0x5672EE8
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_PhotonHandler__OnPlayerLeftRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v17; // x0
  __int64 v18; // x1
  int v19; // w24
  void *v20; // x1
  __int64 v21; // x0
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 CurrentRoom; // x0
  int v30; // w26
  void *v31; // x1
  _DWORD *v32; // x0
  _DWORD *v33; // x19
  __int64 v34; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // [xsp+0h] [xbp+0h] BYREF
  __va_list_tag *v39; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF

  if ( (unk_6E3F844 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    unk_6E3F844 = 1;
  }
  v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  va_start(va, a16);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    v17 = ((__int64 (*)(void))unk_2D83AB4)();
  va[0].__vr_top = (void *)Photon_Pun_PhotonNetwork__get_PhotonViewCollection(v17);
  *(_QWORD *)&va[0].__gr_offs = v18;
  if ( a2 != 0 )
  {
    v19 = *(_DWORD *)(a2 + 24);
    if ( *(_BYTE *)(a2 + 48) == 0 )
      goto LABEL_18;
    va[0].__stack = (void *)((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
                              &va[0].__vr_top,
                              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    va[0].__gr_top = v20;
    v38 = 0;
    v39 = va;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
              va,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
                 va,
                 M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
      v21 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
              va,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
      v22 = v21;
      if ( v21 == 0 )
        break;
      if ( *(_DWORD *)(v21 + 140) == v19 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v23 = ((__int64 (*)(void))Photon_Pun_PhotonNetwork__get_MasterClient)();
        if ( v23 == 0 )
          goto LABEL_16;
        Photon_Pun_PhotonView__set_ControllerActorNr(v22, *(unsigned int *)(v23 + 24));
      }
    }
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_16:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
    v25 = v24;
    if ( v26 != 1 )
      goto LABEL_39;
    v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    v38 = v27;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
      v39,
      M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    if ( v27 != 0 )
    {
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
      ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v38);
      goto LABEL_41;
    }
LABEL_18:
    v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      v28 = ((__int64 (*)(void))unk_2D83AB4)();
    CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(v28);
    if ( CurrentRoom != 0 )
    {
      v30 = *(unsigned __int8 *)(CurrentRoom + 58);
      va[0].__stack = (void *)((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
                                &va[0].__vr_top,
                                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
      va[0].__gr_top = v31;
      v38 = 0;
      v39 = va;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
                va,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
                   va,
                   M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
        v32 = (_DWORD *)((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
                          va,
                          M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
        v33 = v32;
        if ( v30 == 0 )
          break;
        if ( v32 == nullptr )
        {
          v34 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_36:
          v32 = (_DWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_37:
          ((void (__fastcall *)(_DWORD *))unk_2D83BE0)(v32);
          goto LABEL_38;
        }
        if ( v32[30] != v19 )
        {
LABEL_28:
          if ( v32[34] == v19 || v32[35] == v19 )
          {
            Photon_Pun_PhotonView__set_OwnerActorNr(v32, 0);
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v34 = ((__int64 (*)(void))Photon_Pun_PhotonNetwork__get_MasterClient)();
            if ( v34 == 0 )
              goto LABEL_36;
            Photon_Pun_PhotonView__set_ControllerActorNr(v33, *(unsigned int *)(v34 + 24));
          }
        }
      }
      if ( v32 == nullptr )
        goto LABEL_37;
      goto LABEL_28;
    }
  }
LABEL_38:
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_39:
  ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v38);
LABEL_41:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v37 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v36);
  return Photon_Pun_PhotonNetwork__get_MasterClient(v37);
}


// ===== Photon.Pun.PhotonHandler :: public void .ctor()
// RVA 0x5673010-0x56730F4
void __fastcall Photon_Pun_PhotonHandler___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E3F845 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    unk_6E3F845 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Diagnostics_Stopwatch_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch___ctor)(v2, 0);
  a1[10] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Diagnostics_Stopwatch_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch___ctor)(v3, 0);
  a1[11] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 11, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_int___ctor__);
  a1[13] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 13, v4);
  Photon_Realtime_ConnectionHandler___ctor((__int64)a1);
}


// ===== Photon.Pun.PhotonHandler :: private static void .cctor()
// RVA 0x56730F4-0x5673140
__int64 Photon_Pun_PhotonHandler___cctor()
{
  __int64 result; // x0

  if ( (unk_6E3F846 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    unk_6E3F846 = 1;
  }
  *(_DWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 184LL) + 8LL) = 10;
  return result;
}


// ===== PhotonHandler.<> :: private static void .cctor()
// RVA 0x5673140-0x56731A8
void Photon_Pun_PhotonHandler___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F847 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler___c_TypeInfo);
    unk_6E3F847 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonHandler___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Pun_PhotonHandler___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== PhotonHandler.<> :: public void .ctor()
// RVA 0x56731A8-0x56731B0
void Photon_Pun_PhotonHandler___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== PhotonHandler.<> :: internal void <Start>b__13_0(Scene scene, LoadSceneMode loadingMode)
// RVA 0x56731B0-0x56731FC
__int64 Photon_Pun_PhotonHandler___c___Start_b__13_0()
{
  if ( (unk_6E3F848 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F848 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__NewSceneLoaded();
}


