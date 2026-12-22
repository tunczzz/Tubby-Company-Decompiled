// ===== GrahamVR.Networking.GrahamVRAwayStatus :: public static GrahamVRAwayStatus.AwayState get_Current()
// RVA 0x30CA2F0-0x30CA338
__int64 GrahamVR_Networking_GrahamVRAwayStatus__get_Current()
{
  if ( (unk_6E351F3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRAwayStatus_TypeInfo);
    unk_6E351F3 = 1;
  }
  return **(unsigned int **)(M_GrahamVR_Networking_GrahamVRAwayStatus_TypeInfo + 184LL);
}


// ===== GrahamVR.Networking.GrahamVRAwayStatus :: private static void set_Current(GrahamVRAwayStatus.AwayState value)
// RVA 0x30CA338-0x30CA384
__int64 __fastcall GrahamVR_Networking_GrahamVRAwayStatus__set_Current(__int64 result)
{
  int v1; // w19

  v1 = result;
  if ( (unk_6E351F4 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRAwayStatus_TypeInfo);
    unk_6E351F4 = 1;
  }
  **(_DWORD **)(M_GrahamVR_Networking_GrahamVRAwayStatus_TypeInfo + 184LL) = v1;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRAwayStatus :: private void Start()
// RVA 0x30CA384-0x30CA3A0
void __fastcall GrahamVR_Networking_GrahamVRAwayStatus__Start(__int64 a1)
{
  *(float *)(a1 + 48) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
}


// ===== GrahamVR.Networking.GrahamVRAwayStatus :: private void OnApplicationFocus(bool hasFocus)
// RVA 0x30CA3A0-0x30CA3A8
__int64 __fastcall GrahamVR_Networking_GrahamVRAwayStatus__OnApplicationFocus(__int64 a1, char a2)
{
  *(_BYTE *)(a1 + 44) = a2;
  return GrahamVR_Networking_GrahamVRAwayStatus__Push();
}


// ===== GrahamVR.Networking.GrahamVRAwayStatus :: private void Push()
// RVA 0x30CA3A8-0x30CA5E4
void __fastcall GrahamVR_Networking_GrahamVRAwayStatus__Push(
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
  int v11; // w21
  int v12; // w9
  __int64 v13; // x19
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0

  if ( (unk_6E351F6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Away);
    unk_6E351F6 = 1;
  }
  if ( unk_6E34CD8 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu_TypeInfo);
    unk_6E34CD8 = 1;
  }
  if ( *(_BYTE *)(a1 + 44) != 0 && *(_BYTE *)(a1 + 45) == 0 )
  {
    v16 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenu_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
    if ( (v15 & 1) == 0 )
      goto LABEL_30;
    if ( v16 == 0 )
      goto LABEL_33;
    if ( *(_BYTE *)(v16 + 324) != 0 )
    {
      v11 = 3;
    }
    else
    {
LABEL_30:
      if ( *(float *)(a1 + 32) <= 0.0
        || (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) - *(float *)(a1 + 48)) <= *(float *)(a1 + 32) )
      {
        v11 = 0;
      }
      else
      {
        v11 = 2;
      }
    }
  }
  else
  {
    v11 = 1;
  }
  if ( unk_6E352AF == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRAwayStatus_TypeInfo);
    unk_6E352AF = 1;
  }
  v12 = *(_DWORD *)(a1 + 80);
  **(_DWORD **)(M_GrahamVR_Networking_GrahamVRAwayStatus_TypeInfo + 184LL) = v11;
  if ( v11 != v12 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0) != 0 )
      {
        *(_DWORD *)(a1 + 80) = v11;
        v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v13, 0);
        HIDWORD(a10) = v11;
        v14 = StringLiteral_Away;
        v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        if ( v13 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
            v13,
            v14,
            v15,
            0);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v15 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
          if ( v15 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
              v15,
              v13,
              0,
              0,
              0);
            ((void (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__SendAllOutgoingCommands)(0);
            return;
          }
        }
LABEL_33:
        v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
        GrahamVR_Networking_GrahamVRAwayStatus__OnApplicationPause(v17);
      }
    }
  }
}


// ===== GrahamVR.Networking.GrahamVRAwayStatus :: private void OnApplicationPause(bool isPaused)
// RVA 0x30CA5E4-0x30CA5EC
void __fastcall GrahamVR_Networking_GrahamVRAwayStatus__OnApplicationPause(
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
  *(_BYTE *)(a1 + 45) = a2;
  GrahamVR_Networking_GrahamVRAwayStatus__Push(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== GrahamVR.Networking.GrahamVRAwayStatus :: private void Update()
// RVA 0x30CA5EC-0x30CA884
void __fastcall GrahamVR_Networking_GrahamVRAwayStatus__Update(
        float *a1,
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
  __int64 v12; // x20
  char v13; // w0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  float v24; // s8
  float v25; // s1
  float v26; // s9
  float v27; // s2
  float v28; // s10
  float v29; // s11
  float v30; // s13
  float v31; // s12
  float v32; // s0
  float v33; // s1
  float v34; // s2
  float v35; // s3
  float v36; // s0
  float v37; // s1
  float v38; // s0
  int v39; // s1
  int v40; // s2
  int v41; // s1
  int v42; // s2
  int v43; // s3
  __int64 v44; // x0

  if ( (unk_6E351F5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351F5 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v11 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
  v14 = 0;
  if ( (v13 & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v15 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v16 = **(_QWORD **)(v15 + 184);
    if ( v16 == 0 )
      goto LABEL_34;
    v14 = *(_QWORD *)(v16 + 40);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) == 0 )
    goto LABEL_33;
  if ( v14 != 0 )
  {
    v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
    v26 = v25;
    v28 = v27;
    v29 = a1[13];
    v30 = a1[14];
    v31 = a1[15];
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf(
           (float)((float)(v28 - v31) * (float)(v28 - v31))
         + (float)((float)((float)(v24 - v29) * (float)(v24 - v29)) + (float)((float)(v26 - v30) * (float)(v26 - v30)))) > a1[9] )
      goto LABEL_32;
    v32 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v14, 0);
    v36 = fminf(
            fabsf(
              (float)(v35 * a1[19])
            + (float)((float)(v34 * a1[18]) + (float)((float)(v32 * a1[16]) + (float)(v33 * a1[17])))),
            1.0);
    v37 = 0.0;
    if ( v36 <= 1.0 )
    {
      v38 = ((float (*)(void))acosf)();
      v37 = (float)(v38 + v38) * 57.296;
    }
    if ( v37 > a1[10] )
    {
LABEL_32:
      a1[13] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
      *((_DWORD *)a1 + 14) = v39;
      *((_DWORD *)a1 + 15) = v40;
      a1[16] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v14, 0);
      *((_DWORD *)a1 + 17) = v41;
      *((_DWORD *)a1 + 18) = v42;
      *((_DWORD *)a1 + 19) = v43;
      a1[12] = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    }
LABEL_33:
    GrahamVR_Networking_GrahamVRAwayStatus__Push((__int64)a1, v17, v18, v19, v20, v21, v22, v23, a9, a10);
    return;
  }
LABEL_34:
  v44 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Networking_GrahamVRAwayStatus__OnEnable(v44);
}


// ===== GrahamVR.Networking.GrahamVRAwayStatus :: private void OnEnable()
// RVA 0x30CA884-0x30CA890
__int64 __fastcall GrahamVR_Networking_GrahamVRAwayStatus__OnEnable(__int64 result)
{
  *(_DWORD *)(result + 80) = -1;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRAwayStatus :: public void .ctor()
// RVA 0x30CA890-0x30CA8BC
void __fastcall GrahamVR_Networking_GrahamVRAwayStatus___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = 1082130432;
  *(_BYTE *)(a1 + 44) = 1;
  *(_QWORD *)(a1 + 32) = 0x3CF5C28F42B40000LL;
  *(_DWORD *)(a1 + 80) = -1;
  JUMPOUT(0x62F49EC);
}


