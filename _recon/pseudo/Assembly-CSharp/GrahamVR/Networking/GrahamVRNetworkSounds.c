// ===== GrahamVR.Networking.GrahamVRNetworkSounds :: private void Awake()
// RVA 0x2F239CC-0x2F23AD0
void __fastcall GrahamVR_Networking_GrahamVRNetworkSounds__Awake(__int64 a1)
{
  if ( (byte_6E346A5[80] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Footsteps);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Hand_Hits);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Hand_Hits);
    byte_6E346A5[80] = 1;
  }
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_GrahamVRNetworkPlayer___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = GrahamVR_Networking_GrahamVRNetworkSounds__MakeSource(
                           a1,
                           StringLiteral_Footsteps,
                           *(float *)(a1 + 40));
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_QWORD *)(a1 + 64) = GrahamVR_Networking_GrahamVRNetworkSounds__MakeSource(
                           a1,
                           StringLiteral_Left_Hand_Hits,
                           *(float *)(a1 + 44));
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_QWORD *)(a1 + 72) = GrahamVR_Networking_GrahamVRNetworkSounds__MakeSource(
                           a1,
                           StringLiteral_Right_Hand_Hits,
                           *(float *)(a1 + 44));
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRNetworkSounds :: private AudioSource MakeSource(string name, float maxDistance)
// RVA 0x2F23AD0-0x2F23C28
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkSounds__MakeSource(__int64 a1, __int64 a2, float a3)
{
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x19
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  float v14; // s0
  float v15; // s1

  if ( (byte_6E346A5[81] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    byte_6E346A5[81] = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v6, a2, 0);
  if ( v6 != 0
    && (v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0),
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0),
        v8 != 0)
    && (((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v8, v7, 0, 0),
        (v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v6,
                M_Method_UnityEngine_GameObject_AddComponent_AudioSource___)) != 0) )
  {
    v9 = v7;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v7, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_loop)(v9, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v9, 0, 1.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v9, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(v9, 0, 0.6);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(v9, 0, a3);
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(v9, 0, 0.0);
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_spread)(v9, 0, 0.0);
    return v9;
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return GrahamVR_Networking_GrahamVRNetworkSounds__Send(v11, v12, v13, v14, v15);
  }
}


// ===== GrahamVR.Networking.GrahamVRNetworkSounds :: public static void Send(GrahamVRNetworkSounds.Kind kind, AudioClip clip, float volume, float pitch)
// RVA 0x2F23C28-0x2F23FA0
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkSounds__Send(
        char a1,
        __int64 a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x19
  long double v29; // q0
  float v30; // s0
  __int64 v31; // x19
  long double v32; // q0
  float v33; // s1
  float v34; // s1
  __int64 v35; // x19
  __int64 v36; // x0

  if ( (byte_6E346A5[82] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRNetworkSounds___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Sound);
    byte_6E346A5[82] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[302] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        byte_6E346A5[302] = 1;
      }
      v19 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v19 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v20 = **(_QWORD **)(v19 + 184);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0);
      if ( (result & 1) == 0 )
      {
        if ( v20 == 0 )
          goto LABEL_45;
        v21 = *(_QWORD *)(v20 + 120);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0);
        if ( (result & 1) == 0 )
        {
          v22 = *(_QWORD *)(v20 + 120);
          if ( v22 == 0 )
            goto LABEL_45;
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v22,
                  M_Method_UnityEngine_Component_GetComponent_GrahamVRNetworkSounds___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0);
          if ( (result & 1) == 0 )
          {
            if ( v23 != 0 )
            {
              result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v23, 0);
              if ( result != 0 )
              {
                if ( *(_BYTE *)(result + 104) == 0 )
                  return result;
                v24 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v23, 0);
                v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
                BYTE4(a14) = a1;
                v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a14 + 4);
                if ( v25 != 0 )
                {
                  v27 = v26;
                  ((void (__fastcall *)(__int64, __int64))unk_296A450)(v25, v26);
                  ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v25, 0, v27);
                  if ( a2 != 0 )
                  {
                    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
                    ((void (__fastcall *)(__int64, __int64))unk_296A450)(v25, v28);
                    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v25, 1, v28);
                    if ( a3 <= 1.0 )
                      v30 = a3;
                    else
                      v30 = 1.0;
                    *(float *)&v29 = v30 * 255.0;
                    if ( a3 < 0.0 )
                      *(float *)&v29 = 0.0;
                    LOBYTE(a14) = ((__int64 (__fastcall *)(_QWORD, long double))loc_2F3BF34)(0, v29);
                    v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a14);
                    ((void (__fastcall *)(__int64, __int64))unk_296A450)(v25, v31);
                    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v25, 2, v31);
                    v33 = (float)(a4 + -0.5) <= 1.0 ? a4 + -0.5 : 1.0;
                    v34 = v33 * 255.0;
                    *(float *)&v32 = (float)(a4 + -0.5) >= 0.0 ? v34 : 0.0;
                    BYTE4(a12) = ((__int64 (__fastcall *)(_QWORD, long double))loc_2F3BF34)(0, v32);
                    v35 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a12 + 4);
                    ((void (__fastcall *)(__int64, __int64))unk_296A450)(v25, v35);
                    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v25, 3, v35);
                    if ( v24 != 0 )
                      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                               v24,
                               StringLiteral_RPC_Sound,
                               1,
                               v25,
                               0);
                  }
                }
              }
            }
LABEL_45:
            v36 = ((__int64 (*)(void))unk_2D83BE0)();
            return GrahamVR_Networking_GrahamVRNetworkSounds__RPC_Sound(v36);
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkSounds :: private void RPC_Sound(byte kind, string clipName, byte volume, byte pitch)
// RVA 0x2F23FA0-0x2F24294
void __fastcall GrahamVR_Networking_GrahamVRNetworkSounds__RPC_Sound(
        _QWORD *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v9; // x0
  __int64 v10; // x24
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x22
  __int64 v14; // x24
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x24
  __int64 v19; // x8
  float v20; // s0
  float v21; // s1
  float v22; // s2
  float v23; // s8
  float v24; // s9
  float v25; // s10
  __int64 v26; // x23
  __int64 v27; // x0
  float v28; // s0
  float v29; // s1
  float v30; // s2
  float v31; // s12
  float v32; // s11
  __int64 v33; // x0
  float v34; // s0
  __int64 v35; // x0

  if ( (byte_6E346A5[83] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[83] = 1;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v9 == 0 )
    goto LABEL_43;
  if ( *(_BYTE *)(v9 + 104) == 0 )
  {
    v10 = a1[6];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) == 0 )
    {
      v11 = GrahamVR_Networking_GrahamVRNetworkSounds__Find(a3);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) == 0 )
      {
        if ( a2 == 2 )
        {
          v17 = a1[6];
          if ( v17 == 0 )
            goto LABEL_43;
          v13 = a1[9];
          v18 = *(_QWORD *)(v17 + 64);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0 )
          {
            v19 = a1[6];
            if ( v19 == 0 )
              goto LABEL_43;
            v16 = *(_QWORD *)(v19 + 64);
            if ( v16 == 0 )
              goto LABEL_43;
LABEL_27:
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
            goto LABEL_30;
          }
        }
        else
        {
          if ( a2 != 1 )
          {
            v13 = a1[7];
            GrahamVR_Networking_GrahamVRNetworkSounds__FeetPos(a1);
            goto LABEL_30;
          }
          v12 = a1[6];
          if ( v12 == 0 )
            goto LABEL_43;
          v13 = a1[8];
          v14 = *(_QWORD *)(v12 + 56);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
          {
            v15 = a1[6];
            if ( v15 == 0 )
              goto LABEL_43;
            v16 = *(_QWORD *)(v15 + 56);
            if ( v16 == 0 )
              goto LABEL_43;
            goto LABEL_27;
          }
        }
        v20 = GrahamVR_Networking_GrahamVRNetworkSounds__HeadPos(a1);
LABEL_30:
        v23 = v20;
        v24 = v21;
        v25 = v22;
        v26 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0) & 1) != 0 )
        {
          if ( v26 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v26, 0);
            if ( v27 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
              if ( v13 != 0 )
              {
                v31 = (float)((float)(v30 - v25) * (float)(v30 - v25))
                    + (float)((float)((float)(v28 - v23) * (float)(v28 - v23))
                            + (float)((float)(v29 - v24) * (float)(v29 - v24)));
                v32 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_maxDistance)(v13, 0);
                if ( v31 > (float)(v32
                                 * ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_maxDistance)(
                                     v13,
                                     0)) )
                  return;
                goto LABEL_39;
              }
            }
          }
        }
        else if ( v13 != 0 )
        {
LABEL_39:
          v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v13, 0);
          if ( v33 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v33,
              0,
              v23,
              v24,
              v25);
            v34 = (float)a5 / 255.0;
            if ( v34 > 1.0 )
              v34 = 1.0;
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v13, 0, v34 + 0.5);
            JUMPOUT(0x6297490);
          }
        }
LABEL_43:
        v35 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_Networking_GrahamVRNetworkSounds__Find(v35);
      }
    }
  }
}


// ===== GrahamVR.Networking.GrahamVRNetworkSounds :: private static AudioClip Find(string name)
// RVA 0x2F24294-0x2F243C4
float __fastcall GrahamVR_Networking_GrahamVRNetworkSounds__Find(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  float result; // s0
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (byte_6E346A5[86] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__AudioClip__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkSounds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[86] = 1;
  }
  a12 = 0;
  a10 = 0;
  v13 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRNetworkSounds_TypeInfo + 184LL);
  if ( v13 == 0 )
    goto LABEL_8;
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v13,
          a1,
          &a12,
          M_Method_System_Collections_Generic_Dictionary_string__AudioClip__TryGetValue__)
      & 1) != 0 )
  {
    v14 = a12;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0) & 1) != 0 )
LABEL_8:
      GrahamVR_Networking_GrahamVRNetworkSounds__BuildClipList();
  }
  v15 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRNetworkSounds_TypeInfo + 184LL);
  if ( v15 == 0 )
    goto LABEL_13;
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v15,
          a1,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_string__AudioClip__TryGetValue__)
      & 1) != 0 )
    return result;
  GrahamVR_Networking_GrahamVRNetworkSounds__BuildClipList();
  v17 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRNetworkSounds_TypeInfo + 184LL);
  if ( v17 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
      v17,
      a1,
      &a10,
      M_Method_System_Collections_Generic_Dictionary_string__AudioClip__TryGetValue__);
  }
  else
  {
LABEL_13:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkSounds__HeadPos(v18);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkSounds :: private Vector3 HeadPos()
// RVA 0x2F243C4-0x2F2445C
void __fastcall GrahamVR_Networking_GrahamVRNetworkSounds__HeadPos(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x8

  if ( (byte_6E346A5[84] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[84] = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 == 0 )
    goto LABEL_14;
  v3 = *(_QWORD *)(v2 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
    goto LABEL_10;
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 == 0 || *(_QWORD *)(v4 + 40) == 0 )
  {
LABEL_14:
    do
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_10:
      ;
    }
    while ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0) == 0 );
  }
  JUMPOUT(0x6301240);
}


// ===== GrahamVR.Networking.GrahamVRNetworkSounds :: private Vector3 FeetPos()
// RVA 0x2F2445C-0x2F24610
// local variable allocation has failed, the output may be wrong!
float32x2_t __fastcall GrahamVR_Networking_GrahamVRNetworkSounds__FeetPos(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12)
{
  unsigned __int32 v13; // s0
  unsigned __int32 v14; // s1
  float32x2_t v15; // d0
  unsigned __int32 v16; // s1
  int32x2_t v17; // d3
  float32x2_t *v18; // x9
  unsigned __int32 v20; // [xsp+0h] [xbp+0h]
  unsigned __int32 v21; // [xsp+0h] [xbp+0h]
  unsigned __int32 v22; // [xsp+10h] [xbp+10h]
  unsigned __int32 v23; // [xsp+10h] [xbp+10h]

  if ( (byte_6E346A5[85] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    byte_6E346A5[85] = 1;
  }
  *(__int128 *)((char *)&a12 + 12) = 0u;
  a11 = 0u;
  a12 = 0u;
  GrahamVR_Networking_GrahamVRNetworkSounds__HeadPos(a1);
  v20 = v14;
  v22 = v13;
  if ( byte_6E3446D[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E3446D[2] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int128 *, __int64, __int64, _QWORD))UnityEngine_Physics__Raycast_3)(
          &a11,
          0xFFFFFFFFLL,
          1,
          0)
      & 1) != 0 )
  {
    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a11, 0);
    if ( byte_6E343E6[0] == 0 )
    {
      v21 = v16;
      v23 = v15.n64_u32[0];
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v16 = v21;
      v15.n64_u32[0] = v23;
      byte_6E343E6[0] = 1;
    }
    v17.n64_u64[0] = vdup_n_s32(0x3D4CCCCDu).n64_u64[0];
    v18 = (float32x2_t *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL);
  }
  else
  {
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
    }
    v16 = v20;
    v15.n64_u32[0] = v22;
    v17.n64_u64[0] = vdup_n_s32(0x3F8CCCCDu).n64_u64[0];
    v18 = (float32x2_t *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 36LL);
  }
  v15.n64_u32[1] = v16;
  return vadd_f32(v15, vmul_f32((float32x2_t)v18->n64_u64[0], v17));
}


// ===== GrahamVR.Networking.GrahamVRNetworkSounds :: private static void BuildClipList()
// RVA 0x2F24610-0x2F24AA8
__int64 GrahamVR_Networking_GrahamVRNetworkSounds__BuildClipList()
{
  __int64 v0; // x19
  __int64 result; // x0
  int v2; // w8
  __int64 v3; // x19
  unsigned int v4; // w24
  _QWORD *v5; // x25
  __int64 v6; // x20
  __int64 v7; // x8
  unsigned __int64 v8; // x21
  int v9; // w8
  __int64 v10; // x19
  unsigned int v11; // w24
  _QWORD *v12; // x22
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x21
  __int64 v18; // x21
  __int64 v19; // x21
  __int64 v20; // x21
  __int64 v21; // x8
  unsigned __int64 v22; // x21
  _QWORD *v23; // x25
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (byte_6E346A5[87] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioClip_____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__AudioClip___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__AudioClip__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkSounds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRFootstepSounds___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRImpactSound___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRImpactSound_SurfaceClips___TypeInfo);
    byte_6E346A5[87] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__AudioClip__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_string__AudioClip___ctor__);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRNetworkSounds_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkSounds_TypeInfo + 184LL),
    v0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
             1,
             0,
             M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRFootstepSounds___);
  if ( result != 0 )
  {
    v2 = *(_DWORD *)(result + 24);
    v3 = result;
    if ( v2 >= 1 )
    {
      v4 = 0;
      while ( v4 < v2 )
      {
        v5 = *(_QWORD **)(v3 + 8LL * (int)v4 + 32);
        result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_AudioClip_____TypeInfo, 6);
        if ( v5 == nullptr )
          goto LABEL_57;
        v6 = result;
        if ( result == 0 )
          goto LABEL_57;
        if ( *(_DWORD *)(result + 24) == 0 )
          break;
        *(_QWORD *)(result + 32) = v5[5];
        ((void (__fastcall *)(__int64))unk_2D838E4)(result + 32);
        if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) == 0 )
          break;
        *(_QWORD *)(v6 + 40) = v5[6];
        ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 40);
        if ( *(_DWORD *)(v6 + 24) <= 2u )
          break;
        *(_QWORD *)(v6 + 48) = v5[7];
        ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 48);
        if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFC) == 0 )
          break;
        *(_QWORD *)(v6 + 56) = v5[8];
        ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 56);
        if ( *(_DWORD *)(v6 + 24) <= 4u )
          break;
        *(_QWORD *)(v6 + 64) = v5[9];
        ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 64);
        if ( *(_DWORD *)(v6 + 24) <= 5u )
          break;
        *(_QWORD *)(v6 + 72) = v5[10];
        ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 72);
        v7 = *(_QWORD *)(v6 + 24);
        if ( (int)v7 >= 1 )
        {
          v8 = 0;
          while ( v8 < (unsigned int)v7 )
          {
            GrahamVR_Networking_GrahamVRNetworkSounds__Add(*(_QWORD *)(v6 + 32 + 8 * v8));
            LODWORD(v7) = *(_DWORD *)(v6 + 24);
            if ( (__int64)++v8 >= (int)v7 )
              goto LABEL_21;
          }
          break;
        }
LABEL_21:
        v2 = *(_DWORD *)(v3 + 24);
        if ( (int)++v4 >= v2 )
          goto LABEL_22;
      }
LABEL_56:
      result = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_57;
    }
LABEL_22:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
               1,
               0,
               M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRImpactSound___);
    if ( result != 0 )
    {
      v9 = *(_DWORD *)(result + 24);
      v10 = result;
      if ( v9 < 1 )
        return result;
      v11 = 0;
      while ( v11 < v9 )
      {
        v12 = *(_QWORD **)(v10 + 8LL * (int)v11 + 32);
        if ( v12 == nullptr )
          goto LABEL_57;
        GrahamVR_Networking_GrahamVRNetworkSounds__Add(v12[5]);
        result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                   M_GrahamVR_GrahamVRImpactSound_SurfaceClips___TypeInfo,
                   6);
        if ( result == 0 )
          goto LABEL_57;
        v13 = v12[12];
        v14 = result;
        if ( v13 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v12[12], *(_QWORD *)(*(_QWORD *)result + 64LL));
          if ( v15 == 0 )
            goto LABEL_58;
        }
        if ( *(_DWORD *)(v14 + 24) == 0 )
          goto LABEL_56;
        *(_QWORD *)(v14 + 32) = v13;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v13);
        v16 = v12[17];
        if ( v16 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v12[17], *(_QWORD *)(*(_QWORD *)v14 + 64LL));
          if ( v15 == 0 )
            goto LABEL_58;
        }
        if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_56;
        *(_QWORD *)(v14 + 40) = v16;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 40, v16);
        v17 = v12[13];
        if ( v17 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v12[13], *(_QWORD *)(*(_QWORD *)v14 + 64LL));
          if ( v15 == 0 )
            goto LABEL_58;
        }
        if ( *(_DWORD *)(v14 + 24) <= 2u )
          goto LABEL_56;
        *(_QWORD *)(v14 + 48) = v17;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 48, v17);
        v18 = v12[14];
        if ( v18 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v12[14], *(_QWORD *)(*(_QWORD *)v14 + 64LL));
          if ( v15 == 0 )
            goto LABEL_58;
        }
        if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFC) == 0 )
          goto LABEL_56;
        *(_QWORD *)(v14 + 56) = v18;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 56, v18);
        v19 = v12[15];
        if ( v19 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v12[15], *(_QWORD *)(*(_QWORD *)v14 + 64LL));
          if ( v15 == 0 )
            goto LABEL_58;
        }
        if ( *(_DWORD *)(v14 + 24) <= 4u )
          goto LABEL_56;
        *(_QWORD *)(v14 + 64) = v19;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 64, v19);
        v20 = v12[16];
        if ( v20 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v12[16], *(_QWORD *)(*(_QWORD *)v14 + 64LL));
          if ( v15 == 0 )
            goto LABEL_58;
        }
        if ( *(_DWORD *)(v14 + 24) <= 5u )
          goto LABEL_56;
        *(_QWORD *)(v14 + 72) = v20;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 72, v20);
        v21 = *(_QWORD *)(v14 + 24);
        if ( (int)v21 >= 1 )
        {
          v22 = 0;
          while ( v22 < (unsigned int)v21 )
          {
            v23 = *(_QWORD **)(v14 + 32 + 8 * v22);
            if ( v23 != nullptr )
            {
              GrahamVR_Networking_GrahamVRNetworkSounds__Add(v23[2]);
              GrahamVR_Networking_GrahamVRNetworkSounds__Add(v23[3]);
              result = GrahamVR_Networking_GrahamVRNetworkSounds__Add(v23[4]);
              LODWORD(v21) = *(_DWORD *)(v14 + 24);
            }
            if ( (__int64)++v22 >= (int)v21 )
              goto LABEL_54;
          }
          goto LABEL_56;
        }
LABEL_54:
        v9 = *(_DWORD *)(v10 + 24);
        if ( (int)++v11 >= v9 )
          return result;
      }
      goto LABEL_56;
    }
  }
LABEL_57:
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_58:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
  return GrahamVR_Networking_GrahamVRNetworkSounds__Add(v25);
}


// ===== GrahamVR.Networking.GrahamVRNetworkSounds :: private static void Add(AudioClip[] set)
// RVA 0x2F24AA8-0x2F24C04
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkSounds__Add(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  unsigned __int64 v3; // x22
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0

  v1 = result;
  if ( (byte_6E346A5[88] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__AudioClip__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__AudioClip__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkSounds_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[88] = 1;
  }
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 24);
    if ( (int)v2 >= 1 )
    {
      v3 = 0;
      while ( v3 < (unsigned int)v2 )
      {
        v4 = *(_QWORD *)(v1 + 32 + 8 * v3);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
        if ( (result & 1) != 0 )
        {
          if ( v4 == 0
            || (v5 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRNetworkSounds_TypeInfo + 184LL),
                v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v4, 0),
                v5 == 0) )
          {
LABEL_17:
            result = ((__int64 (*)(void))unk_2D83BE0)();
            break;
          }
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
                     v5,
                     v6,
                     M_Method_System_Collections_Generic_Dictionary_string__AudioClip__ContainsKey__);
          if ( (result & 1) == 0 )
          {
            v7 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRNetworkSounds_TypeInfo + 184LL);
            v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v4, 0);
            if ( v7 == 0 )
              goto LABEL_17;
            result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                       v7,
                       v8,
                       v4,
                       M_Method_System_Collections_Generic_Dictionary_string__AudioClip__set_Item__);
          }
        }
        LODWORD(v2) = *(_DWORD *)(v1 + 24);
        if ( (__int64)++v3 >= (int)v2 )
          return result;
      }
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Networking_GrahamVRNetworkSounds___ctor(v9);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkSounds :: public void .ctor()
// RVA 0x2F24C04-0x2F24C18
void __fastcall GrahamVR_Networking_GrahamVRNetworkSounds___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 40) = 0x4190000041600000LL;
  JUMPOUT(0x568A750);
}


