// ===== GrahamVR.Networking.GrahamVRPlayerSpawner :: public static GrahamVRPlayerSpawner get_Instance()
// RVA 0x2F2D584-0x2F2D5CC
__int64 GrahamVR_Networking_GrahamVRPlayerSpawner__get_Instance()
{
  if ( (byte_6E346A5[182] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerSpawner_TypeInfo);
    byte_6E346A5[182] = 1;
  }
  return **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerSpawner_TypeInfo + 184LL);
}


// ===== GrahamVR.Networking.GrahamVRPlayerSpawner :: private static void set_Instance(GrahamVRPlayerSpawner value)
// RVA 0x2F2D5CC-0x2F2D624
void __fastcall GrahamVR_Networking_GrahamVRPlayerSpawner__set_Instance(__int64 a1)
{
  if ( (byte_6E346A5[183] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerSpawner_TypeInfo);
    byte_6E346A5[183] = 1;
  }
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerSpawner_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayerSpawner :: private void Awake()
// RVA 0x2F2D624-0x2F2D784
void __fastcall GrahamVR_Networking_GrahamVRPlayerSpawner__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E346A5[184] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[184] = 1;
  }
  if ( byte_6E346A5[317] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerSpawner_TypeInfo);
    byte_6E346A5[317] = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerSpawner_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( byte_6E346A5[317] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerSpawner_TypeInfo);
      byte_6E346A5[317] = 1;
    }
    v3 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerSpawner_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v3, a1, 0) & 1) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
  }
  if ( byte_6E346A5[318] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerSpawner_TypeInfo);
    byte_6E346A5[318] = 1;
  }
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerSpawner_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayerSpawner :: public override void OnJoinedRoom()
// RVA 0x2F2D784-0x2F2D788
// attributes: thunk
__int64 GrahamVR_Networking_GrahamVRPlayerSpawner__OnJoinedRoom()
{
  return GrahamVR_Networking_GrahamVRPlayerSpawner__SpawnPlayer();
}


// ===== GrahamVR.Networking.GrahamVRPlayerSpawner :: private void SpawnPlayer()
// RVA 0x2F2D788-0x2F2DAFC
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerSpawner__SpawnPlayer(_QWORD *a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  float v13; // s8
  float v14; // s1
  float v15; // s9
  float v16; // s2
  float v17; // s10
  float *v18; // x8
  __int64 v19; // x21
  float *v20; // x8
  float v21; // s11
  float v22; // s12
  float v23; // s13
  float v24; // s14
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x0

  if ( (byte_6E346A5[185] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    byte_6E346A5[185] = 1;
  }
  v2 = a1 + 7;
  v3 = a1[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v6 = **(_QWORD **)(v5 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) == 0 )
      goto LABEL_34;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v8 = **(_QWORD **)(v7 + 184);
    if ( v8 == 0 )
      goto LABEL_51;
    v9 = *(_QWORD *)(v8 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[302] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        byte_6E346A5[302] = 1;
      }
      v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v11 = **(_QWORD **)(v10 + 184);
      if ( v11 == 0 )
        goto LABEL_51;
      v12 = *(_QWORD *)(v11 + 40);
      if ( v12 == 0 )
        goto LABEL_51;
      v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
      v15 = v14;
      v17 = v16;
    }
    else
    {
LABEL_34:
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v18 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v13 = *v18;
      v15 = v18[1];
      v17 = v18[2];
    }
    v19 = a1[5];
    if ( unk_6E343E4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      unk_6E343E4 = 1;
    }
    v20 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
    v21 = *v20;
    v22 = v20[1];
    v23 = v20[2];
    v24 = v20[3];
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, float, float, float, float, float, float, float))Photon_Pun_PhotonNetwork__Instantiate)(
            v19,
            0,
            0,
            0,
            v13,
            v15,
            v17,
            v21,
            v22,
            v23,
            v24);
    *v2 = v25;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v25);
    v26 = *v2;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0);
    if ( (result & 1) != 0 )
    {
      v27 = a1[6];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( *v2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(*v2, 0) != 0 )
          JUMPOUT(0x6301CCC);
LABEL_51:
        v28 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Networking_GrahamVRPlayerSpawner__OnLeftRoom(v28);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerSpawner :: public override void OnLeftRoom()
// RVA 0x2F2DAFC-0x2F2DB00
// attributes: thunk
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerSpawner__OnLeftRoom(__int64 a1)
{
  return GrahamVR_Networking_GrahamVRPlayerSpawner__DestroyPlayer(a1);
}


// ===== GrahamVR.Networking.GrahamVRPlayerSpawner :: public void DestroyPlayer()
// RVA 0x2F2DB00-0x2F2DBC4
void __fastcall GrahamVR_Networking_GrahamVRPlayerSpawner__DestroyPlayer(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x20
  __int64 v4; // t1
  __int64 v5; // x20

  if ( (byte_6E346A5[186] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    byte_6E346A5[186] = 1;
  }
  v4 = *(_QWORD *)(a1 + 56);
  v2 = (__int64 *)(a1 + 56);
  v3 = v4;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0) & 1) != 0 )
    {
      v5 = *v2;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__Destroy_0)(v5, 0);
    }
  }
  *v2 = 0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayerSpawner :: public override void OnDisconnected(DisconnectCause cause)
// RVA 0x2F2DBC4-0x2F2DBD0
void __fastcall GrahamVR_Networking_GrahamVRPlayerSpawner__OnDisconnected(__int64 a1)
{
  *(_QWORD *)(a1 + 56) = 0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayerSpawner :: public GameObject GetPlayerInstance()
// RVA 0x2F2DBD0-0x2F2DBD8
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerSpawner__GetPlayerInstance(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== GrahamVR.Networking.GrahamVRPlayerSpawner :: public void .ctor()
// RVA 0x2F2DBD8-0x2F2DC30
void __fastcall GrahamVR_Networking_GrahamVRPlayerSpawner___ctor(__int64 a1)
{
  if ( (byte_6E346A5[187] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamNetworking_NetworkTubby);
    byte_6E346A5[187] = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_GrahamNetworking_NetworkTubby;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  JUMPOUT(0x568A860);
}


