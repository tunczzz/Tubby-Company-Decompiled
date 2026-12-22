// ===== Smooth.SmoothSyncPUN2 :: public void teleport()
// RVA 0x2E773DC-0x2E773E0
// attributes: thunk
__int64 Smooth_SmoothSyncPUN2__teleport()
{
  return Smooth_SmoothSyncPUN2__teleportOwnedObjectFromOwner();
}


// ===== Smooth.SmoothSyncPUN2 :: public void forceStateSendNextOnPhotonSerializeView()
// RVA 0x2E773E0-0x2E773EC
__int64 __fastcall Smooth_SmoothSyncPUN2__forceStateSendNextOnPhotonSerializeView(__int64 result)
{
  *(_BYTE *)(result + 328) = 1;
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public float get_localTime()
// RVA 0x2E7AC4C-0x2E7AC54
float __fastcall Smooth_SmoothSyncPUN2__get_localTime(__int64 a1)
{
  return *(float *)(a1 + 152);
}


// ===== Smooth.SmoothSyncPUN2 :: private void set_localTime(float value)
// RVA 0x2E7AC54-0x2E7AC5C
__int64 __fastcall Smooth_SmoothSyncPUN2__set_localTime(__int64 result, float a2)
{
  *(float *)(result + 152) = a2;
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public static bool validateState(StatePUN2 latestReceivedState, StatePUN2 latestValidatedState)
// RVA 0x2E7AC5C-0x2E7AC64
__int64 Smooth_SmoothSyncPUN2__validateState()
{
  return 1;
}


// ===== Smooth.SmoothSyncPUN2 :: public void Awake()
// RVA 0x2E7AC64-0x2E7AF14
__int64 __fastcall Smooth_SmoothSyncPUN2__Awake(__int64 a1)
{
  float v2; // s0
  int v3; // w8
  __int64 v4; // x1
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 *v10; // x20
  __int64 v11; // x22
  __int64 v12; // x22
  int v13; // w9
  __int64 v14; // x21
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x0

  if ( (unk_6E343AE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Rigidbody2D___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_NetworkStatePUN2_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_StatePUN2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_StatePUN2_TypeInfo);
    unk_6E343AE = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = *(float *)(a1 + 40) * (float)(int)Photon_Pun_PhotonNetwork__get_SerializationRate();
  v3 = 2 * (int)v2 + 2;
  if ( v3 <= 30 )
    v3 = 30;
  if ( v2 == INFINITY )
    v4 = 30;
  else
    v4 = (unsigned int)v3;
  *(_QWORD *)(a1 + 200) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Smooth_StatePUN2___TypeInfo, v4);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 200);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  *(_QWORD *)(a1 + 320) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, v5);
  v6 = *(_QWORD *)(a1 + 320);
  if ( v6 != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
           v6,
           M_Method_UnityEngine_GameObject_GetComponent_Rigidbody___);
    *(_QWORD *)(a1 + 216) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 216, v7);
    v8 = *(_QWORD *)(a1 + 320);
    if ( v8 != 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
             v8,
             M_Method_UnityEngine_GameObject_GetComponent_Rigidbody2D___);
      *(_QWORD *)(a1 + 232) = v9;
      v10 = (__int64 *)(a1 + 232);
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v9);
      v11 = *(_QWORD *)(a1 + 216);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) != 0 )
      {
        *(_BYTE *)(a1 + 224) = 1;
      }
      else
      {
        v12 = *v10;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0) & 1) != 0 )
        {
          v13 = *(_DWORD *)(a1 + 136);
          *(_BYTE *)(a1 + 240) = 1;
          if ( v13 != 7 )
            *(_DWORD *)(a1 + 136) = 1;
          if ( *(_DWORD *)(a1 + 140) != 7 )
            *(_DWORD *)(a1 + 140) = 6;
        }
      }
      v14 = *(_QWORD *)(a1 + 216);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) == 0 )
      {
        v15 = *v10;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) == 0 )
          *(_QWORD *)(a1 + 136) = 0x700000007LL;
      }
      if ( *(_DWORD *)(a1 + 44) == 2 )
      {
        *(_BYTE *)(a1 + 56) = 0;
        *(_BYTE *)(a1 + 48) = 0;
      }
      v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Smooth_StatePUN2_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v16, 0);
      *(_QWORD *)(a1 + 336) = v16;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v16);
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Smooth_NetworkStatePUN2_TypeInfo);
      Smooth_NetworkStatePUN2___ctor(v17);
      *(_QWORD *)(a1 + 344) = v17;
      JUMPOUT(0x2D838E4);
    }
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_StatePUN2___ctor(v18);
}


// ===== Smooth.SmoothSyncPUN2 :: private void Update()
// RVA 0x2E7AFA4-0x2E7AFB4
__int64 __fastcall Smooth_SmoothSyncPUN2__Update(__int64 result)
{
  if ( *(_DWORD *)(result + 172) == 0 )
    return Smooth_SmoothSyncPUN2__SmoothSyncUpdate();
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: private void SmoothSyncUpdate()
// RVA 0x2E7AFB4-0x2E7B030
__int64 __fastcall Smooth_SmoothSyncPUN2__SmoothSyncUpdate(__int64 a1)
{
  float v2; // s8
  float v3; // s0
  int v4; // w8
  __int64 result; // x0
  __int64 v6; // x0

  v2 = *(float *)(a1 + 152);
  v3 = v2 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v4 = *(unsigned __int8 *)(a1 + 149);
  *(float *)(a1 + 152) = v3;
  if ( v4 != 0 && v3 > *(float *)(a1 + 156) )
    Smooth_SmoothSyncPUN2__ResetLocalTime(a1);
  result = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 104) == 0 )
    {
      Smooth_SmoothSyncPUN2__adjustOwnerTime(a1);
      return Smooth_SmoothSyncPUN2__applyInterpolationOrExtrapolation(a1);
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2__FixedUpdate(v6);
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: private void FixedUpdate()
// RVA 0x2E7B030-0x2E7B044
__int64 __fastcall Smooth_SmoothSyncPUN2__FixedUpdate(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 172) == 1 )
    return Smooth_SmoothSyncPUN2__SmoothSyncUpdate(a1);
  return a1;
}


// ===== Smooth.SmoothSyncPUN2 :: public void ResetLocalTime()
// RVA 0x2E7B044-0x2E7B0F0
__int64 __fastcall Smooth_SmoothSyncPUN2__ResetLocalTime(__int64 result)
{
  float v1; // s0
  int v2; // w9
  float v3; // s4
  float v4; // s2
  float v5; // s3
  int v6; // w8
  int v7; // w9
  __int64 v8; // x10
  int v9; // w9
  __int64 *v10; // x10
  __int64 v11; // x11
  __int64 v12; // x0

  v1 = *(float *)(result + 152);
  v2 = *(_DWORD *)(result + 164);
  v3 = *(float *)(result + 480);
  v4 = *(float *)(result + 504) - v1;
  v5 = *(float *)(result + 496) - v1;
  v6 = *(_DWORD *)(result + 208);
  if ( v2 + 1 < 128 )
    v7 = v2 + 1;
  else
    v7 = 0;
  *(float *)(result + 248) = *(float *)(result + 248) - v1;
  *(float *)(result + 504) = v4;
  *(float *)(result + 496) = v5;
  *(_DWORD *)(result + 164) = v7;
  *(float *)(result + 480) = v3 - v1;
  if ( v6 < 1 )
  {
LABEL_10:
    *(_DWORD *)(result + 152) = 0;
    *(_BYTE *)(result + 328) = 1;
  }
  else
  {
    v8 = *(_QWORD *)(result + 200);
    if ( v8 != 0 )
    {
      v9 = *(_DWORD *)(v8 + 24);
      v10 = (__int64 *)(v8 + 32);
      while ( v9 != 0 )
      {
        v11 = *v10;
        if ( *v10 == 0 )
          goto LABEL_11;
        --v6;
        ++v10;
        --v9;
        *(float *)(v11 + 112) = *(float *)(v11 + 112) - v1;
        if ( v6 == 0 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_11:
      result = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return Smooth_SmoothSyncPUN2__adjustOwnerTime(v12);
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: private void adjustOwnerTime()
// RVA 0x2E7B0F0-0x2E7B238
__int64 __fastcall Smooth_SmoothSyncPUN2__adjustOwnerTime(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x8
  float v4; // s9
  float v5; // s8
  float v6; // s0
  float v7; // s9
  float v8; // s0
  int v9; // w20
  float v10; // s10
  bool v11; // cc
  float v12; // s0
  float v13; // s1
  float v14; // s1
  __int64 v15; // x0

  v1 = result;
  if ( (unk_6E343BA & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E343BA = 1;
  }
  v2 = *(_QWORD *)(v1 + 200);
  if ( v2 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  else if ( *(_DWORD *)(v2 + 24) != 0 )
  {
    v3 = *(_QWORD *)(v2 + 32);
    if ( v3 != 0 && (*(_BYTE *)(v3 + 85) == 0 || *(_BYTE *)(v3 + 86) == 0) )
    {
      v4 = *(float *)(v1 + 116);
      v5 = *(float *)(v3 + 16) + (float)(*(float *)(v1 + 152) - *(float *)(v3 + 112));
      v6 = v4 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      if ( v6 <= *(float *)(v1 + 160) )
        v7 = *(float *)(v1 + 160);
      else
        v7 = v6;
      v8 = *(float *)(v1 + 152);
      if ( *(float *)(v1 + 244) == 0.0 )
        *(float *)(v1 + 244) = v8;
      v9 = *(_DWORD *)(v1 + 508);
      v10 = vabds_f32(*(float *)(v1 + 500) + (float)(v8 - *(float *)(v1 + 504)), v5);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = Photon_Pun_PhotonNetwork__get_SerializationRate();
      v11 = v10 < v7 || v9 < (int)result;
      if ( v11 || v10 > *(float *)(v1 + 120) )
      {
        v12 = *(float *)(v1 + 152);
        *(float *)(v1 + 500) = v5;
      }
      else
      {
        v12 = *(float *)(v1 + 152);
        v13 = *(float *)(v1 + 500) + (float)(v12 - *(float *)(v1 + 504));
        if ( v13 >= v5 )
          v14 = v13 - v7;
        else
          v14 = v7 + v13;
        *(float *)(v1 + 500) = v14;
      }
      *(float *)(v1 + 504) = v12;
    }
    return result;
  }
  v15 = ((__int64 (*)(void))unk_2D83BE8)();
  return Smooth_SmoothSyncPUN2__applyInterpolationOrExtrapolation(v15);
}


// ===== Smooth.SmoothSyncPUN2 :: private void applyInterpolationOrExtrapolation()
// RVA 0x2E7B238-0x2E7BE74
void __fastcall Smooth_SmoothSyncPUN2__applyInterpolationOrExtrapolation(__int64 a1)
{
  int v1; // w9
  __int64 v2; // x19
  float v3; // s0
  float v4; // s1
  __int64 v5; // x8
  float v6; // s8
  __int64 v7; // x9
  long double v8; // q0
  _BYTE *v9; // x1
  int v10; // w22
  float v11; // s14
  int v12; // w21
  float v13; // s15
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x20
  float v17; // s0
  float v18; // s1
  float v19; // s2
  float *v20; // x8
  float v21; // s1
  float v22; // s0
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float *v26; // x8
  float v27; // s8
  float v28; // s9
  float v29; // s10
  float v30; // s11
  float v31; // s13
  float v32; // s12
  float v33; // s1
  bool v34; // w24
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s3
  float *v39; // x8
  float v40; // s8
  __int64 Rotation; // x0
  float v42; // s0
  float v43; // s1
  float v44; // s2
  float v45; // s3
  float *v46; // x8
  float v47; // s0
  float v48; // s0
  bool v49; // w23
  float v50; // s0
  float v51; // s1
  float v52; // s2
  float *v53; // x8
  float v54; // s11
  float v55; // s8
  float v56; // s9
  float v57; // s10
  float v58; // s12
  float v59; // s13
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x20
  __int64 v63; // x0
  int v64; // w8
  int v65; // w9
  __int64 v66; // x8
  __int64 v67; // x8
  __int64 v68; // x9
  __int64 v69; // x11
  float v70; // s0
  __int64 v71; // x8
  __int64 v72; // x9
  __int64 v73; // x8
  float v74; // s0
  unsigned __int64 v75; // d1
  float v76; // s0
  __int64 v77; // x0
  long double v78; // q0
  float v79; // s2
  __int64 v80; // x8
  unsigned int v81; // s1
  float32x2_t v82; // d15
  float v83; // s13
  float v84; // s8
  long double v85; // q0
  __int64 v86; // x20
  float v87; // s12
  float v88; // s14
  float32x2_t v89; // d11
  float32x2_t v90; // d9
  float v91; // s10
  __int64 v92; // x0
  float32x2_t v93; // d0
  float v94; // s8
  long double v95; // q0
  float v96; // s2
  float v97; // s12
  unsigned int v98; // s1
  float32x2_t v99; // d1
  float v100; // s2
  __int64 v101; // x20
  __int64 v102; // x20
  char v103; // w8
  float v104; // s14
  float v105; // s15
  float v106; // s10
  float v107; // s9
  float v108; // s8
  float v109; // s0
  float v110; // s13
  float v111; // s1
  float v112; // s11
  unsigned int v113; // w8
  float v114; // s2
  float v115; // s12
  __int64 v116; // x9
  __int64 v117; // x9
  __int64 v118; // x8
  float *v119; // x8
  __int64 v120; // x0
  __int64 v121; // x8
  __int64 v122; // x0
  float v123; // s0
  float v124; // s1
  float v125; // s2
  float v126; // s3
  char v127; // w8
  float v128; // s10
  float v129; // s9
  float v130; // s8
  long double v131; // q0
  float v132; // s1
  float v133; // s2
  float v134; // s11
  float v135; // s1
  float v136; // s12
  unsigned int v137; // w8
  float v138; // s2
  float v139; // s13
  float *v140; // x8
  long double v141; // q0
  float v142; // s1
  float v143; // s2
  float *v144; // x8
  long double v145; // q0
  float v146; // s1
  float v147; // s2
  float v148; // s1
  float *v149; // x8
  long double v150; // q0
  float v151; // s1
  float v152; // s2
  float v153; // s2
  float v154; // s0
  float v155; // s10
  float v156; // s1
  float v157; // s8
  unsigned int v158; // w8
  float v159; // s2
  float v160; // s9
  __int64 v161; // x9
  __int64 v162; // x9
  __int64 v163; // x8
  float v164; // s0
  float v165; // s1
  float v166; // s2
  float v167; // s3
  __int64 v168; // x0
  float v169; // [xsp+10h] [xbp+10h]
  float v170; // [xsp+10h] [xbp+10h]
  unsigned int v171; // [xsp+20h] [xbp+20h]
  unsigned int v172; // [xsp+20h] [xbp+20h]
  float v173; // [xsp+20h] [xbp+20h]
  unsigned int v174; // [xsp+30h] [xbp+30h]
  unsigned int v175; // [xsp+30h] [xbp+30h]
  float v176; // [xsp+88h] [xbp+88h]
  float v177; // [xsp+88h] [xbp+88h]

  v1 = *(_DWORD *)(a1 + 208);
  if ( v1 == 0 )
    return;
  v2 = a1;
  if ( *(_BYTE *)(a1 + 380) == 0 )
  {
    if ( *(_QWORD *)(a1 + 336) == 0 )
      goto LABEL_175;
    a1 = Smooth_StatePUN2__resetTheVariables();
    v1 = *(_DWORD *)(v2 + 208);
  }
  v3 = *(float *)(v2 + 152);
  v4 = *(float *)(v2 + 504);
  v5 = *(_QWORD *)(v2 + 200);
  *(_BYTE *)(v2 + 492) = 0;
  v6 = (float)(*(float *)(v2 + 500) + (float)(v3 - v4)) - *(float *)(v2 + 40);
  if ( v1 >= 2 )
  {
    if ( v5 == 0 )
      goto LABEL_175;
    if ( *(_DWORD *)(v5 + 24) == 0 )
      goto LABEL_176;
    v7 = *(_QWORD *)(v5 + 32);
    if ( v7 == 0 )
      goto LABEL_175;
    if ( *(float *)(v7 + 16) > v6 )
    {
      Smooth_SmoothSyncPUN2__interpolate(v2, v6);
      *(_BYTE *)(v2 + 380) = 0;
      goto LABEL_18;
    }
  }
  else if ( v5 == 0 )
  {
    goto LABEL_175;
  }
  if ( *(_DWORD *)(v5 + 24) == 0 )
    goto LABEL_176;
  v9 = *(_BYTE **)(v5 + 32);
  if ( v9 == nullptr )
    goto LABEL_175;
  if ( v9[84] == 0 )
  {
    if ( v9[85] != 0 && v9[86] != 0 )
    {
      if ( *(_QWORD *)(v2 + 336) == 0 )
        goto LABEL_175;
      Smooth_StatePUN2__copyFromState();
      v64 = *(unsigned __int8 *)(v2 + 192);
      *(_BYTE *)(v2 + 380) = 0;
      if ( v64 != 0 )
        *(_BYTE *)(v2 + 492) = 1;
      goto LABEL_18;
    }
    if ( *(_BYTE *)(v2 + 168) != 0
      && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0) - *(float *)(v2 + 480)) <= (float)(*(float *)(v2 + 40) + *(float *)(v2 + 40)) )
    {
      goto LABEL_18;
    }
    a1 = Smooth_SmoothSyncPUN2__extrapolate(v2, v6);
    v65 = *(unsigned __int8 *)(v2 + 192);
    *(_BYTE *)(v2 + 380) = 1;
    *(_BYTE *)(v2 + 492) = (a1 & 1) == 0;
    if ( v65 == 0 )
      goto LABEL_18;
    v66 = *(_QWORD *)(v2 + 200);
    if ( v66 == 0 )
      goto LABEL_175;
    if ( *(_DWORD *)(v66 + 24) != 0 )
    {
      v67 = *(_QWORD *)(v66 + 32);
      if ( v67 == 0 )
        goto LABEL_175;
      v68 = *(_QWORD *)(v2 + 336);
      if ( v68 == 0 )
        goto LABEL_175;
      v69 = *(_QWORD *)(v67 + 60);
      v70 = *(float *)(v67 + 16);
      *(_DWORD *)(v68 + 68) = *(_DWORD *)(v67 + 68);
      *(_QWORD *)(v68 + 60) = v69;
      v71 = *(_QWORD *)(v2 + 200);
      if ( v71 == 0 )
        goto LABEL_175;
      if ( *(_DWORD *)(v71 + 24) != 0 )
      {
        v72 = *(_QWORD *)(v71 + 32);
        if ( v72 == 0 )
          goto LABEL_175;
        v73 = *(_QWORD *)(v2 + 336);
        if ( v73 == 0 )
          goto LABEL_175;
        v74 = v6 - v70;
        v75 = vadd_f32(*(float32x2_t *)(v72 + 20), vmul_n_f32(*(float32x2_t *)(v73 + 60), v74)).n64_u64[0];
        v76 = *(float *)(v72 + 28) + (float)(v74 * *(float *)(v73 + 68));
        *(_QWORD *)(v73 + 20) = v75;
        *(float *)(v73 + 28) = v76;
        v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
        if ( v77 == 0 )
          goto LABEL_175;
        v78 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v77, 0);
        v80 = *(_QWORD *)(v2 + 336);
        v171 = v81;
        v174 = LODWORD(v78);
        if ( v80 == 0 )
          goto LABEL_175;
        v82.n64_u64[0] = *(unsigned __int64 *)(v80 + 60);
        v83 = *(float *)(v80 + 68);
        v84 = v79;
        v85 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        v86 = *(_QWORD *)(v2 + 336);
        v169 = *(float *)&v85;
        if ( v86 == 0 )
          goto LABEL_175;
        v87 = *(float *)(v86 + 28);
        v88 = *(float *)(v2 + 196);
        v89.n64_u64[0] = *(unsigned __int64 *)(v86 + 20);
        v90.n64_u64[0] = *(unsigned __int64 *)(v86 + 60);
        v91 = *(float *)(v86 + 68);
        v92 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
        if ( v92 == 0 )
          goto LABEL_175;
        v93.n64_u64[0] = vsub_f32(v89, vadd_f32((float32x2_t)__PAIR64__(v171, v174), vmul_n_f32(v82, v169))).n64_u64[0];
        v94 = (float)(vaddv_f32(vmul_f32(v93, v93))
                    + (float)((float)(v87 - (float)(v84 + (float)(v83 * v169)))
                            * (float)(v87 - (float)(v84 + (float)(v83 * v169)))))
            / (float)(v88 * v88);
        v95 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v92, 0);
        v97 = v87 - v96;
        v172 = v98;
        v175 = LODWORD(v95);
        *(double *)&v8 = ((double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        v99.n64_u64[0] = vdiv_f32(
                           vsub_f32(v89, (float32x2_t)__PAIR64__(v172, v175)),
                           vdup_lane_s32(*(int32x2_t *)&v8, 0)).n64_u64[0];
        v100 = 1.0;
        *(float *)&v8 = (float)(v97 / *(float *)&v8) - v91;
        if ( v94 <= 1.0 )
          v100 = v94;
        *(float *)(v86 + 68) = v91 + (float)(v100 * *(float *)&v8);
        *(float32x2_t *)(v86 + 60) = vadd_f32(v90, vmul_n_f32(vsub_f32(v99, v90), v100));
        goto LABEL_18;
      }
    }
LABEL_176:
    v168 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    Smooth_SmoothSyncPUN2__OnEnable(v168);
    return;
  }
  if ( *(_QWORD *)(v2 + 336) == 0 )
    goto LABEL_175;
  Smooth_StatePUN2__copyFromState();
  *(_BYTE *)(v2 + 380) = 0;
  *(_WORD *)(v2 + 241) = 257;
  *(_BYTE *)(v2 + 243) = 1;
LABEL_18:
  v10 = *(unsigned __int8 *)(v2 + 241);
  if ( *(_BYTE *)(v2 + 241) != 0 )
  {
    v11 = 1.0;
    *(_BYTE *)(v2 + 241) = 0;
  }
  else
  {
    v11 = *(float *)(v2 + 104);
  }
  v12 = *(unsigned __int8 *)(v2 + 242);
  if ( *(_BYTE *)(v2 + 242) != 0 )
  {
    LODWORD(v8) = 1.0;
    *(_BYTE *)(v2 + 242) = 0;
  }
  else
  {
    LODWORD(v8) = *(_DWORD *)(v2 + 108);
  }
  if ( *(_BYTE *)(v2 + 243) != 0 )
  {
    v13 = 1.0;
    *(_BYTE *)(v2 + 243) = 0;
  }
  else
  {
    v13 = *(float *)(v2 + 112);
  }
  if ( *(_BYTE *)(v2 + 492) == 0 )
  {
    Smooth_SmoothSyncPUN2__getPosition(v2);
    v20 = *(float **)(v2 + 336);
    if ( v20 != nullptr )
    {
      v21 = (float)((float)(v19 - v20[7]) * (float)(v19 - v20[7]))
          + (float)((float)((float)(v17 - v20[5]) * (float)(v17 - v20[5]))
                  + (float)((float)(v18 - v20[6]) * (float)(v18 - v20[6])));
      v22 = 0.0;
      if ( v21 >= 1.0e-10 && *(float *)(v2 + 84) != 0.0 )
      {
        Smooth_SmoothSyncPUN2__getPosition(v2);
        v26 = *(float **)(v2 + 336);
        if ( v26 == nullptr )
          goto LABEL_175;
        v27 = v23;
        v28 = v24;
        v29 = v25;
        v30 = v26[5];
        v31 = v26[6];
        v32 = v26[7];
        if ( byte_6E343DF[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[1] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v22 = sqrtf(
                (float)((float)(v29 - v32) * (float)(v29 - v32))
              + (float)((float)((float)(v27 - v30) * (float)(v27 - v30))
                      + (float)((float)(v28 - v31) * (float)(v28 - v31))));
      }
      v33 = *(float *)(v2 + 84);
      v34 = v33 != 0.0 && v22 <= v33;
      Smooth_SmoothSyncPUN2__getRotation(v2);
      v39 = *(float **)(v2 + 336);
      if ( v39 == nullptr )
        goto LABEL_175;
      v40 = 0.0;
      if ( (float)((float)(v38 * v39[11])
                 + (float)((float)(v37 * v39[10]) + (float)((float)(v35 * v39[8]) + (float)(v36 * v39[9])))) <= 1.0
        && *(float *)(v2 + 88) != 0.0 )
      {
        Rotation = Smooth_SmoothSyncPUN2__getRotation(v2);
        v46 = *(float **)(v2 + 336);
        if ( v46 == nullptr )
          goto LABEL_175;
        if ( fminf(
               fabsf(
                 (float)(v45 * v46[11])
               + (float)((float)(v44 * v46[10]) + (float)((float)(v42 * v46[8]) + (float)(v43 * v46[9])))),
               1.0) <= 1.0 )
        {
          v47 = ((float (__fastcall *)(__int64))acosf)(Rotation);
          v40 = (float)(v47 + v47) * 57.296;
        }
      }
      v48 = *(float *)(v2 + 88);
      v49 = v48 != 0.0 && v40 <= v48;
      Smooth_SmoothSyncPUN2__getScale(v2);
      v53 = *(float **)(v2 + 336);
      if ( v53 == nullptr )
        goto LABEL_175;
      v54 = v50;
      v55 = v51;
      v56 = v52;
      v57 = v53[12];
      v58 = v53[13];
      v59 = v53[14];
      if ( *(_BYTE *)(v2 + 224) == 0 )
        goto LABEL_67;
      v60 = *(_QWORD *)(v2 + 216);
      if ( v60 == 0 )
        goto LABEL_175;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v60, 0) & 1) == 0 )
      {
        v101 = *(_QWORD *)(v2 + 216);
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        if ( v101 == 0 )
          goto LABEL_175;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
          v101,
          0,
          **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
        v102 = *(_QWORD *)(v2 + 216);
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        if ( v102 == 0 )
          goto LABEL_175;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
          v102,
          0,
          **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
      }
      else
      {
LABEL_67:
        if ( *(_BYTE *)(v2 + 240) != 0 )
        {
          v61 = *(_QWORD *)(v2 + 232);
          if ( v61 == 0 )
            goto LABEL_175;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_isKinematic)(v61, 0) & 1) == 0 )
          {
            v62 = *(_QWORD *)(v2 + 232);
            if ( byte_6E343DF[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E343DF[2] = 1;
            }
            if ( v62 == 0 )
              goto LABEL_175;
            ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__set_linearVelocity)(
              v62,
              0,
              **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
            v63 = *(_QWORD *)(v2 + 232);
            if ( v63 == 0 )
              goto LABEL_175;
            ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_Rigidbody2D__set_angularVelocity)(v63, 0, 0.0);
          }
        }
      }
      v173 = v58;
      v170 = v59;
      v103 = *(_DWORD *)(v2 + 124) == 7 || v34;
      if ( (v103 & 1) == 0 )
      {
        v176 = v11;
        v104 = v13;
        v105 = v57;
        v106 = v56;
        v107 = v55;
        v108 = v54;
        Smooth_SmoothSyncPUN2__getPosition(v2);
        v110 = v109;
        v112 = v111;
        v113 = *(_DWORD *)(v2 + 124);
        v115 = v114;
        if ( v113 <= 4 && v113 != 3 )
        {
          v116 = *(_QWORD *)(v2 + 336);
          if ( v116 == 0 )
            goto LABEL_175;
          v110 = *(float *)(v116 + 20);
        }
        if ( v113 <= 5 && ((1 << v113) & 0x2B) != 0 )
        {
          v117 = *(_QWORD *)(v2 + 336);
          if ( v117 == 0 )
            goto LABEL_175;
          v112 = *(float *)(v117 + 24);
        }
        if ( v113 <= 6 && ((1 << v113) & 0x4D) != 0 )
        {
          v118 = *(_QWORD *)(v2 + 336);
          if ( v118 == 0 )
            goto LABEL_175;
          v115 = *(float *)(v118 + 28);
        }
        if ( v10 != 0 || *(_BYTE *)(v2 + 192) == 0 )
        {
          Smooth_SmoothSyncPUN2__getPosition(v2);
          v126 = 1.0;
          if ( v176 <= 1.0 )
            v126 = v176;
          if ( v176 < 0.0 )
            v126 = 0.0;
          Smooth_SmoothSyncPUN2__setPosition(
            v2,
            v10 != 0,
            v123 + (float)(v126 * (float)(v110 - v123)),
            v124 + (float)(v126 * (float)(v112 - v124)),
            v125 + (float)(v126 * (float)(v115 - v125)));
          v54 = v108;
          v55 = v107;
          v58 = v173;
          v56 = v106;
          v57 = v105;
          v59 = v170;
          v13 = v104;
        }
        else
        {
          v54 = v108;
          v55 = v107;
          v56 = v106;
          v57 = v105;
          v58 = v173;
          v13 = v104;
          v59 = v170;
          if ( *(_BYTE *)(v2 + 224) != 0 )
          {
            v119 = *(float **)(v2 + 336);
            if ( v119 == nullptr )
              goto LABEL_175;
            v120 = *(_QWORD *)(v2 + 216);
            if ( v120 == 0 )
              goto LABEL_175;
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
              v120,
              0,
              v119[15],
              v119[16],
              v119[17]);
          }
          if ( *(_BYTE *)(v2 + 240) != 0 )
          {
            v121 = *(_QWORD *)(v2 + 336);
            if ( v121 == 0 )
              goto LABEL_175;
            v122 = *(_QWORD *)(v2 + 232);
            if ( v122 == 0 )
              goto LABEL_175;
            ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__set_linearVelocity)(
              v122,
              0,
              *(float *)(v121 + 60),
              *(float *)(v121 + 64));
          }
        }
      }
      v127 = *(_DWORD *)(v2 + 128) == 7 || v49;
      if ( (v127 & 1) == 0 )
      {
        v177 = v57;
        v128 = v56;
        v129 = v55;
        v130 = v54;
        Smooth_SmoothSyncPUN2__getRotation(v2);
        v131 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Internal_ToEulerRad)(0);
        v134 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
                 0,
                 *(float *)&v131 * 57.296,
                 v132 * 57.296,
                 v133 * 57.296);
        v136 = v135;
        v137 = *(_DWORD *)(v2 + 128);
        v139 = v138;
        if ( v137 <= 4 && v137 != 3 )
        {
          v140 = *(float **)(v2 + 336);
          if ( v140 == nullptr )
            goto LABEL_175;
          v141 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToEulerRad)(
                   0,
                   v140[8],
                   v140[9],
                   v140[10],
                   v140[11]);
          v134 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
                   0,
                   *(float *)&v141 * 57.296,
                   v142 * 57.296,
                   v143 * 57.296);
          v137 = *(_DWORD *)(v2 + 128);
        }
        if ( v137 <= 5 && ((1 << v137) & 0x2B) != 0 )
        {
          v144 = *(float **)(v2 + 336);
          if ( v144 == nullptr )
            goto LABEL_175;
          v145 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToEulerRad)(
                   0,
                   v144[8],
                   v144[9],
                   v144[10],
                   v144[11]);
          ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
            0,
            *(float *)&v145 * 57.296,
            v146 * 57.296,
            v147 * 57.296);
          v136 = v148;
          v137 = *(_DWORD *)(v2 + 128);
        }
        if ( v137 <= 6 && ((1 << v137) & 0x4D) != 0 )
        {
          v149 = *(float **)(v2 + 336);
          if ( v149 == nullptr )
            goto LABEL_175;
          v150 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToEulerRad)(
                   0,
                   v149[8],
                   v149[9],
                   v149[10],
                   v149[11]);
          ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
            0,
            *(float *)&v150 * 57.296,
            v151 * 57.296,
            v152 * 57.296);
          v139 = v153;
        }
        ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          v134 * 0.017453,
          v136 * 0.017453,
          v139 * 0.017453);
        Smooth_SmoothSyncPUN2__getRotation(v2);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
        Smooth_SmoothSyncPUN2__setRotation(v2, v12 != 0);
        v54 = v130;
        v55 = v129;
        v58 = v173;
        v56 = v128;
        v57 = v177;
        v59 = v170;
      }
      if ( (float)((float)((float)(v56 - v59) * (float)(v56 - v59))
                 + (float)((float)((float)(v54 - v57) * (float)(v54 - v57))
                         + (float)((float)(v55 - v58) * (float)(v55 - v58)))) < 1.0e-10
        || *(_DWORD *)(v2 + 132) == 7 )
      {
        return;
      }
      Smooth_SmoothSyncPUN2__getScale(v2);
      v155 = v154;
      v157 = v156;
      v158 = *(_DWORD *)(v2 + 132);
      v160 = v159;
      if ( v158 <= 4 && v158 != 3 )
      {
        v161 = *(_QWORD *)(v2 + 336);
        if ( v161 == 0 )
          goto LABEL_175;
        v155 = *(float *)(v161 + 48);
      }
      if ( v158 <= 5 && ((1 << v158) & 0x2B) != 0 )
      {
        v162 = *(_QWORD *)(v2 + 336);
        if ( v162 == 0 )
          goto LABEL_175;
        v157 = *(float *)(v162 + 52);
      }
      if ( v158 > 6 || ((1 << v158) & 0x4D) == 0 )
        goto LABEL_167;
      v163 = *(_QWORD *)(v2 + 336);
      if ( v163 != 0 )
      {
        v160 = *(float *)(v163 + 56);
LABEL_167:
        Smooth_SmoothSyncPUN2__getScale(v2);
        v167 = 1.0;
        if ( v13 <= 1.0 )
          v167 = v13;
        if ( v13 < 0.0 )
          v167 = 0.0;
        Smooth_SmoothSyncPUN2__setScale(
          v2,
          v164 + (float)(v167 * (float)(v155 - v164)),
          v165 + (float)(v167 * (float)(v157 - v165)),
          v166 + (float)(v167 * (float)(v160 - v166)));
        return;
      }
    }
LABEL_175:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_176;
  }
  if ( *(_BYTE *)(v2 + 224) != 0 )
  {
    v14 = *(_QWORD *)(v2 + 216);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, v8);
      byte_6E343DF[0] = 1;
    }
    if ( v14 == 0 )
      goto LABEL_175;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
      v14,
      0,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
    v15 = *(_QWORD *)(v2 + 216);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    if ( v15 == 0 )
      goto LABEL_175;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
      v15,
      0,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  }
  if ( *(_BYTE *)(v2 + 240) != 0 )
  {
    v16 = *(_QWORD *)(v2 + 232);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo, v8);
      byte_6E343DF[2] = 1;
    }
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__set_linearVelocity)(
        v16,
        0,
        **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
      if ( *(_QWORD *)(v2 + 232) != 0 )
        JUMPOUT(0x636E8D0);
    }
    goto LABEL_175;
  }
}


// ===== Smooth.SmoothSyncPUN2 :: public override void OnEnable()
// RVA 0x2E7BE74-0x2E7BFD0
__int64 __fastcall Smooth_SmoothSyncPUN2__OnEnable(__int64 a1)
{
  __int64 photonView; // x0
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (unk_6E343AF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Smooth_SmoothSyncPUN2_OnSceneLoaded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    unk_6E343AF = 1;
  }
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( photonView != 0 )
  {
    Photon_Pun_PhotonView__AddCallbackTarget(photonView, a1, 0, v3, v4, v5, v6, v7);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_Scene__Int32Enum____ctor)(
      v8,
      a1,
      M_Method_Smooth_SmoothSyncPUN2_OnSceneLoaded__,
      0);
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__add_sceneLoaded)(v8, 0);
    v9 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0) & 1) == 0 )
      goto LABEL_14;
    v10 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
    if ( v10 != 0 )
    {
      if ( *(_BYTE *)(v10 + 104) == 0 )
      {
LABEL_14:
        Smooth_SmoothSyncPUN2__clearBuffer(a1);
        return Photon_Pun_MonoBehaviourPunCallbacks__OnEnable(a1, 0);
      }
      v11 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
      if ( v11 != 0 )
      {
        if ( *(int *)(v11 + 148) >= 1 )
          Smooth_SmoothSyncPUN2__teleportOwnedObjectFromOwner(a1);
        goto LABEL_14;
      }
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_SmoothSyncPUN2__teleportOwnedObjectFromOwner(v13);
}


// ===== Smooth.SmoothSyncPUN2 :: public void teleportOwnedObjectFromOwner()
// RVA 0x2E7BFD0-0x2E7C340
__int64 __fastcall Smooth_SmoothSyncPUN2__teleportOwnedObjectFromOwner(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned __int64 a11,
        __int64 a12,
        __int64 a13,
        unsigned __int64 a14)
{
  __int64 result; // x0
  __int64 photonView; // x0
  int v17; // s0
  int v18; // s1
  int v19; // s2
  int v20; // s0
  int v21; // s1
  int v22; // s2
  int v23; // s3
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x21
  __int64 v27; // x20
  __int64 v28; // x21
  int v29; // s0
  unsigned int v30; // s1
  unsigned int v31; // s2
  __int64 v32; // x0
  __int64 v33; // x22
  long double v34; // q0
  float v35; // s1
  float v36; // s2
  int v37; // s1
  int v38; // s2
  __int64 v39; // x22
  int v40; // s0
  unsigned int v41; // s1
  unsigned int v42; // s2
  __int64 v43; // x22
  __int64 v44; // x19
  __int64 v45; // x0
  __int64 v46; // x0

  if ( (unk_6E343B6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Should_only_call_teleportOwnedObjectFromOwner___on_owned_obj);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RpcTeleport);
    unk_6E343B6 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_IsConnected();
  if ( (result & 1) != 0 )
  {
    photonView = Photon_Pun_MonoBehaviourPun__get_photonView((__int64)a1);
    if ( photonView == 0 )
      goto LABEL_31;
    if ( *(_BYTE *)(photonView + 104) == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A6F24);
    }
    Smooth_SmoothSyncPUN2__getPosition(a1);
    a1[113] = v17;
    a1[114] = v18;
    a1[115] = v19;
    Smooth_SmoothSyncPUN2__getRotation(a1);
    a1[116] = v20;
    a1[117] = v21;
    a1[118] = v22;
    a1[119] = v23;
    v24 = Photon_Pun_MonoBehaviourPun__get_photonView((__int64)a1);
    if ( v24 == 0 )
      goto LABEL_31;
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v24, 0);
    v26 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v25, v26, 0);
    if ( (result & 1) != 0 )
    {
      v27 = Photon_Pun_MonoBehaviourPun__get_photonView((__int64)a1);
      v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
      Smooth_SmoothSyncPUN2__getPosition(a1);
      HIDWORD(a13) = v29;
      a14 = __PAIR64__(v31, v30);
      v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a13 + 4);
      if ( v28 != 0 )
      {
        v33 = v32;
        if ( v32 != 0 )
        {
          v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
          if ( v32 == 0 )
            goto LABEL_33;
        }
        if ( *(_DWORD *)(v28 + 24) == 0 )
          goto LABEL_32;
        *(_QWORD *)(v28 + 32) = v33;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, v33);
        Smooth_SmoothSyncPUN2__getRotation(a1);
        v34 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Internal_ToEulerRad)(0);
        LODWORD(a12) = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
                         0,
                         *(float *)&v34 * 57.296,
                         v35 * 57.296,
                         v36 * 57.296);
        HIDWORD(a12) = v37;
        LODWORD(a13) = v38;
        v32 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a12);
        v39 = v32;
        if ( v32 != 0 )
        {
          v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
          if ( v32 == 0 )
            goto LABEL_33;
        }
        if ( (*(_DWORD *)(v28 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_32;
        *(_QWORD *)(v28 + 40) = v39;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 40, v39);
        Smooth_SmoothSyncPUN2__getScale(a1);
        HIDWORD(a10) = v40;
        a11 = __PAIR64__(v42, v41);
        v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a10 + 4);
        v43 = v32;
        if ( v32 != 0 )
        {
          v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
          if ( v32 == 0 )
            goto LABEL_33;
        }
        if ( *(_DWORD *)(v28 + 24) <= 2u )
          goto LABEL_32;
        *(_QWORD *)(v28 + 48) = v43;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 48, v43);
        LODWORD(a10) = a1[38];
        v32 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a10);
        v44 = v32;
        if ( v32 != 0 )
        {
          v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
          if ( v32 == 0 )
            goto LABEL_33;
        }
        if ( (*(_DWORD *)(v28 + 24) & 0xFFFFFFFC) == 0 )
        {
LABEL_32:
          v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32);
LABEL_33:
          v45 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v32);
          v46 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v45, 0);
          return Smooth_SmoothSyncPUN2__clearBuffer(v46);
        }
        *(_QWORD *)(v28 + 56) = v44;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 56, v44);
        if ( v27 != 0 )
          return Photon_Pun_PhotonView__RPC(v27, StringLiteral_RpcTeleport, 1u, v28);
      }
LABEL_31:
      v32 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_32;
    }
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public void clearBuffer()
// RVA 0x2E7C340-0x2E7C4C0
__int64 __fastcall Smooth_SmoothSyncPUN2__clearBuffer(__int64 a1)
{
  __int64 photonView; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x19
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E343B5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RpcClearBuffer);
    unk_6E343B5 = 1;
  }
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(photonView, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v5, v6, 0);
      if ( (result & 1) != 0 )
        return result;
      v7 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
      v8 = M_Method_System_Array_Empty_object___;
      v9 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
      if ( v9 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
        v9 = *(_QWORD *)(v8 + 56);
      }
      v10 = *(_QWORD *)(v9 + 16);
      if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
        v10 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v10 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v11 = *(_QWORD *)(*(_QWORD *)(v8 + 56) + 16LL);
      if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
        v11 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( v7 != 0 )
        return Photon_Pun_PhotonView__RPC(v7, StringLiteral_RpcClearBuffer, 0, **(_QWORD **)(v11 + 184));
    }
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2__OnDisable(v12);
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public override void OnDisable()
// RVA 0x2E7C4C0-0x2E7C590
__int64 __fastcall Smooth_SmoothSyncPUN2__OnDisable(__int64 a1)
{
  __int64 photonView; // x0
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  __int64 v8; // x20
  __int64 v10; // x0

  if ( (unk_6E343B0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Smooth_SmoothSyncPUN2_OnSceneLoaded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    unk_6E343B0 = 1;
  }
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( photonView != 0 )
  {
    Photon_Pun_PhotonView__RemoveCallbackTarget(photonView, a1, 0, v3, v4, v5, v6, v7);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_Scene__Int32Enum____ctor)(
      v8,
      a1,
      M_Method_Smooth_SmoothSyncPUN2_OnSceneLoaded__,
      0);
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded)(v8, 0);
    return Photon_Pun_MonoBehaviourPunCallbacks__OnDisable(a1, 0);
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2__OnSceneLoaded(v10);
  }
}


// ===== Smooth.SmoothSyncPUN2 :: public void OnSceneLoaded(Scene scene, LoadSceneMode mode)
// RVA 0x2E7C590-0x2E7C5A0
__int64 __fastcall Smooth_SmoothSyncPUN2__OnSceneLoaded(__int64 result)
{
  if ( *(_BYTE *)(result + 149) != 0 )
    return Smooth_SmoothSyncPUN2__ResetLocalTime(result);
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public void OnRemoteTimeReset()
// RVA 0x2E7C5A0-0x2E7C62C
__int64 __fastcall Smooth_SmoothSyncPUN2__OnRemoteTimeReset(__int64 result)
{
  float v1; // s0
  float v2; // s2
  float v3; // s3
  __int64 v4; // x10
  float v5; // s1
  int v6; // w8
  unsigned int v7; // w9
  __int64 v8; // x10
  unsigned int v9; // w11
  __int64 v10; // x12
  __int64 v11; // x0

  v2 = *(float *)(result + 152);
  v1 = *(float *)(result + 156);
  v3 = *(float *)(result + 500);
  v4 = *(_QWORD *)(result + 336);
  v5 = v2 - *(float *)(result + 504);
  *(float *)(result + 504) = v2;
  *(float *)(result + 500) = (float)(v3 + v5) - v1;
  if ( v4 == 0 )
    goto LABEL_9;
  v6 = *(_DWORD *)(result + 208);
  v7 = v6 - 1;
  *(float *)(v4 + 16) = *(float *)(v4 + 16) - v1;
  if ( v6 - 1 >= 0 )
  {
    v8 = *(_QWORD *)(result + 200);
    if ( v8 != 0 )
    {
      v9 = *(_DWORD *)(v8 + 24);
      while ( v7 < v9 )
      {
        v10 = *(_QWORD *)(v8 + 8LL * (unsigned int)--v6 + 32);
        if ( v10 == 0 )
          goto LABEL_9;
        *(float *)(v10 + 16) = *(float *)(v10 + 16) - v1;
        if ( v6 <= 0 )
          return result;
      }
      goto LABEL_10;
    }
LABEL_9:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_10:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return Smooth_SmoothSyncPUN2__get_approximateNetworkTimeOnOwner(v11);
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public float get_approximateNetworkTimeOnOwner()
// RVA 0x2E7C62C-0x2E7C644
float __fastcall Smooth_SmoothSyncPUN2__get_approximateNetworkTimeOnOwner(float *a1)
{
  return a1[125] + (float)(a1[38] - a1[126]);
}


// ===== Smooth.SmoothSyncPUN2 :: public void set_approximateNetworkTimeOnOwner(float value)
// RVA 0x2E7C644-0x2E7C654
__int64 __fastcall Smooth_SmoothSyncPUN2__set_approximateNetworkTimeOnOwner(__int64 result, float a2)
{
  int v2; // s1

  v2 = *(_DWORD *)(result + 152);
  *(float *)(result + 500) = a2;
  *(_DWORD *)(result + 504) = v2;
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public override void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x2E7C654-0x2E7C930
void __fastcall Smooth_SmoothSyncPUN2__OnPlayerEnteredRoom(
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
        unsigned __int64 a11,
        __int64 a12,
        __int64 a13,
        unsigned __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 photonView; // x0
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x21
  __int64 v23; // x22
  int v24; // s0
  unsigned int v25; // s1
  unsigned int v26; // s2
  __int64 v27; // x0
  __int64 v28; // x23
  long double v29; // q0
  float v30; // s1
  float v31; // s2
  int v32; // s1
  int v33; // s2
  __int64 v34; // x23
  int v35; // s0
  unsigned int v36; // s1
  unsigned int v37; // s2
  __int64 v38; // x23
  __int64 v39; // x23
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (unk_6E343B1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RpcTeleport);
    unk_6E343B1 = 1;
  }
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( photonView == 0 )
    goto LABEL_25;
  if ( *(_BYTE *)(photonView + 104) == 0 )
  {
LABEL_24:
    Photon_Pun_MonoBehaviourPunCallbacks__OnPlayerEnteredRoom();
    return;
  }
  v19 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( v19 == 0 )
    goto LABEL_25;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v19, 0);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v20, v21, 0) & 1) == 0 )
    goto LABEL_24;
  v22 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  Smooth_SmoothSyncPUN2__getPosition(a1);
  HIDWORD(a13) = v24;
  a14 = __PAIR64__(v26, v25);
  v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a13 + 4);
  if ( v23 == 0 )
    goto LABEL_25;
  v28 = v27;
  if ( v27 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
    if ( v27 == 0 )
      goto LABEL_27;
  }
  if ( *(_DWORD *)(v23 + 24) != 0 )
  {
    *(_QWORD *)(v23 + 32) = v28;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v28);
    Smooth_SmoothSyncPUN2__getRotation(a1);
    v29 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Internal_ToEulerRad)(0);
    LODWORD(a12) = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
                     0,
                     *(float *)&v29 * 57.296,
                     v30 * 57.296,
                     v31 * 57.296);
    HIDWORD(a12) = v32;
    LODWORD(a13) = v33;
    v27 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a12);
    v34 = v27;
    if ( v27 != 0 )
    {
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
      if ( v27 == 0 )
        goto LABEL_27;
    }
    if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v23 + 40) = v34;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v34);
      Smooth_SmoothSyncPUN2__getScale(a1);
      HIDWORD(a10) = v35;
      a11 = __PAIR64__(v37, v36);
      v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a10 + 4);
      v38 = v27;
      if ( v27 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
        if ( v27 == 0 )
          goto LABEL_27;
      }
      if ( *(_DWORD *)(v23 + 24) > 2u )
      {
        *(_QWORD *)(v23 + 48) = v38;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 48, v38);
        HIDWORD(a16) = *(_DWORD *)(a1 + 152);
        v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a16 + 4);
        v39 = v27;
        if ( v27 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
          if ( v27 == 0 )
            goto LABEL_27;
        }
        if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v23 + 56) = v39;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 56, v39);
          if ( v22 != 0 )
          {
            Photon_Pun_PhotonView__RPC_0(v22, StringLiteral_RpcTeleport, a2, v23, 0, v40, v41, v42);
            goto LABEL_24;
          }
LABEL_25:
          v27 = ((__int64 (*)(void))unk_2D83BE0)();
        }
      }
    }
  }
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v27);
LABEL_27:
  v43 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v27);
  v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v43, 0);
  Smooth_SmoothSyncPUN2__getPosition(v44);
}


// ===== Smooth.SmoothSyncPUN2 :: public Vector3 getPosition()
// RVA 0x2E7C930-0x2E7C97C
__int64 __fastcall Smooth_SmoothSyncPUN2__getPosition(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x0
  __int64 v3; // x0

  v1 = *(unsigned __int8 *)(a1 + 193);
  v2 = *(_QWORD *)(a1 + 320);
  if ( v1 != 0 )
  {
    if ( v2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v2, 0) != 0 )
      JUMPOUT(0x6300794);
  }
  else if ( v2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v2, 0) != 0 )
  {
    JUMPOUT(0x6301240);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_SmoothSyncPUN2__getRotation(v3);
}


// ===== Smooth.SmoothSyncPUN2 :: public Quaternion getRotation()
// RVA 0x2E7C97C-0x2E7C9C8
__int64 __fastcall Smooth_SmoothSyncPUN2__getRotation(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x0
  __int64 v3; // x0

  v1 = *(unsigned __int8 *)(a1 + 193);
  v2 = *(_QWORD *)(a1 + 320);
  if ( v1 != 0 )
  {
    if ( v2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v2, 0) != 0 )
      JUMPOUT(0x6301598);
  }
  else if ( v2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v2, 0) != 0 )
  {
    JUMPOUT(0x62FF46C);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_SmoothSyncPUN2__getScale(v3);
}


// ===== Smooth.SmoothSyncPUN2 :: public Vector3 getScale()
// RVA 0x2E7C9C8-0x2E7C9F0
__int64 __fastcall Smooth_SmoothSyncPUN2__getScale(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 320);
  if ( v1 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v1, 0) != 0 )
    JUMPOUT(0x630198C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_SmoothSyncPUN2__sendState(v2);
}


// ===== Smooth.SmoothSyncPUN2 :: private void sendState()
// RVA 0x2E7C9F0-0x2E7CD8C
__int64 __fastcall Smooth_SmoothSyncPUN2__sendState(__int64 a1)
{
  __int64 result; // x0
  float v3; // s8
  float v4; // s9
  float v5; // s10
  float v6; // s0
  float v7; // s1
  float v8; // s2
  int v9; // w9
  int v10; // w8
  float v11; // s0
  float v12; // s1
  float v13; // s2
  float v14; // s8
  float v15; // s9
  float v16; // s10
  float v17; // s11
  float v18; // s0
  float v19; // s1
  int v20; // w9
  float v21; // s2
  float v22; // s3
  int v23; // w8
  float v24; // s0
  float v25; // s1
  float v26; // s2
  float v27; // s3
  int v28; // w8
  __int64 v29; // x0
  int v30; // w9
  int v31; // w8
  __int64 v32; // x8
  __int64 v33; // x8
  __int64 v34; // x10
  __int64 v35; // x8
  __int64 v36; // x8
  int v37; // w8
  __int64 v38; // x9
  __int64 v39; // x9
  __int64 v40; // x10
  __int64 v41; // x8
  __int64 v42; // x8
  int v43; // s0
  __int64 v44; // x0

  result = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( result == 0 )
    goto LABEL_64;
  if ( *(_BYTE *)(result + 104) == 0 )
    return result;
  if ( *(_DWORD *)(a1 + 124) == 7 )
  {
    *(_DWORD *)(a1 + 432) = 0;
    goto LABEL_20;
  }
  v3 = *(float *)(a1 + 384);
  v4 = *(float *)(a1 + 388);
  v5 = *(float *)(a1 + 392);
  Smooth_SmoothSyncPUN2__getPosition(a1);
  v9 = *(_DWORD *)(a1 + 432);
  if ( (float)((float)((float)(v5 - v8) * (float)(v5 - v8))
             + (float)((float)((float)(v3 - v6) * (float)(v3 - v6)) + (float)((float)(v4 - v7) * (float)(v4 - v7)))) >= 1.0e-10 )
  {
    if ( v9 == 0 )
    {
      Smooth_SmoothSyncPUN2__getPosition(a1);
      if ( vabds_f32(v13, *(float *)(a1 + 460)) > 0.005
        || vabds_f32(v12, *(float *)(a1 + 456)) > 0.005
        || vabds_f32(v11, *(float *)(a1 + 452)) > 0.005 )
      {
        *(_DWORD *)(a1 + 432) = 1;
        goto LABEL_19;
      }
      v9 = *(_DWORD *)(a1 + 432);
    }
    if ( v9 == 1 )
      *(_DWORD *)(a1 + 432) = 2;
    else
      *(_DWORD *)(a1 + 424) = 0;
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 424);
    if ( v9 != 0 )
      *(_DWORD *)(a1 + 424) = ++v10;
    if ( v10 == *(_DWORD *)(a1 + 420) )
    {
      *(_DWORD *)(a1 + 424) = 0;
      *(_DWORD *)(a1 + 432) = 0;
LABEL_19:
      *(_BYTE *)(a1 + 328) = 1;
    }
  }
LABEL_20:
  if ( *(_DWORD *)(a1 + 128) == 7 )
  {
    *(_DWORD *)(a1 + 436) = 0;
    goto LABEL_35;
  }
  v14 = *(float *)(a1 + 400);
  v15 = *(float *)(a1 + 404);
  v16 = *(float *)(a1 + 408);
  v17 = *(float *)(a1 + 412);
  Smooth_SmoothSyncPUN2__getRotation(a1);
  v20 = *(_DWORD *)(a1 + 436);
  if ( (float)((float)(v17 * v22) + (float)((float)(v16 * v21) + (float)((float)(v14 * v18) + (float)(v15 * v19)))) <= 1.0 )
  {
    if ( v20 == 0 )
    {
      Smooth_SmoothSyncPUN2__getRotation(a1);
      if ( (float)((float)(v27 * *(float *)(a1 + 476))
                 + (float)((float)(v26 * *(float *)(a1 + 472))
                         + (float)((float)(v24 * *(float *)(a1 + 464)) + (float)(v25 * *(float *)(a1 + 468))))) <= 1.0 )
      {
        *(_DWORD *)(a1 + 436) = 1;
        goto LABEL_30;
      }
      v20 = *(_DWORD *)(a1 + 436);
    }
    if ( v20 == 1 )
      *(_DWORD *)(a1 + 436) = 2;
    else
      *(_DWORD *)(a1 + 428) = 0;
  }
  else
  {
    v23 = *(_DWORD *)(a1 + 428);
    if ( v20 != 0 )
      *(_DWORD *)(a1 + 428) = ++v23;
    if ( v23 == *(_DWORD *)(a1 + 420) )
    {
      *(_DWORD *)(a1 + 428) = 0;
      *(_DWORD *)(a1 + 436) = 0;
LABEL_30:
      *(_BYTE *)(a1 + 328) = 1;
    }
  }
LABEL_35:
  *(_BYTE *)(a1 + 331) = Smooth_SmoothSyncPUN2__shouldSendPosition(a1) & 1;
  *(_BYTE *)(a1 + 332) = Smooth_SmoothSyncPUN2__shouldSendRotation(a1) & 1;
  *(_BYTE *)(a1 + 333) = Smooth_SmoothSyncPUN2__shouldSendScale(a1) & 1;
  *(_BYTE *)(a1 + 334) = Smooth_SmoothSyncPUN2__shouldSendVelocity(a1) & 1;
  result = Smooth_SmoothSyncPUN2__shouldSendAngularVelocity(a1);
  v28 = *(unsigned __int8 *)(a1 + 331);
  *(_BYTE *)(a1 + 335) = result & 1;
  if ( v28 != 0
    || *(_BYTE *)(a1 + 332) != 0
    || *(_BYTE *)(a1 + 333) != 0
    || ((*(_BYTE *)(a1 + 334) != 0) | result & 1) != 0 )
  {
    v29 = *(_QWORD *)(a1 + 344);
    if ( v29 != 0 )
    {
      result = Smooth_NetworkStatePUN2__copyFromSmoothSync(v29, a1);
      v30 = *(_DWORD *)(a1 + 432);
      if ( v30 == 0 )
        *(_BYTE *)(a1 + 329) = 1;
      v31 = *(_DWORD *)(a1 + 436);
      if ( v31 == 0 )
        *(_BYTE *)(a1 + 330) = 1;
      if ( v30 == 1 )
      {
        v32 = *(_QWORD *)(a1 + 344);
        if ( v32 == 0 )
          goto LABEL_64;
        v33 = *(_QWORD *)(v32 + 24);
        if ( v33 == 0 )
          goto LABEL_64;
        v34 = *(_QWORD *)(a1 + 252);
        *(_DWORD *)(v33 + 28) = *(_DWORD *)(a1 + 260);
        *(_QWORD *)(v33 + 20) = v34;
        v31 = *(_DWORD *)(a1 + 436);
      }
      if ( v31 == 1 )
      {
        v35 = *(_QWORD *)(a1 + 344);
        if ( v35 == 0 )
          goto LABEL_64;
        v36 = *(_QWORD *)(v35 + 24);
        if ( v36 == 0 )
          goto LABEL_64;
        *(_OWORD *)(v36 + 32) = *(_OWORD *)(a1 + 264);
      }
      v37 = *(_DWORD *)(a1 + 432);
      if ( v37 != 1 && *(_DWORD *)(a1 + 436) != 1 )
        goto LABEL_62;
      v38 = *(_QWORD *)(a1 + 344);
      if ( v38 != 0 )
      {
        v39 = *(_QWORD *)(v38 + 24);
        if ( v39 != 0 )
        {
          *(_DWORD *)(v39 + 16) = *(_DWORD *)(a1 + 496);
          if ( v37 != 1 )
          {
            v40 = *(_QWORD *)(a1 + 384);
            *(_DWORD *)(v39 + 28) = *(_DWORD *)(a1 + 392);
            *(_QWORD *)(v39 + 20) = v40;
          }
          if ( *(_DWORD *)(a1 + 436) == 1 )
            goto LABEL_62;
          v41 = *(_QWORD *)(a1 + 344);
          if ( v41 != 0 )
          {
            v42 = *(_QWORD *)(v41 + 24);
            if ( v42 != 0 )
            {
              *(_OWORD *)(v42 + 32) = *(_OWORD *)(a1 + 400);
LABEL_62:
              v43 = *(_DWORD *)(a1 + 152);
              *(_BYTE *)(a1 + 448) = 1;
              *(_DWORD *)(a1 + 248) = v43;
              return result;
            }
          }
        }
      }
    }
LABEL_64:
    v44 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2__almostEqual(v44);
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: private bool almostEqual(Vector3 v1, Vector3 v2, float precision)
// RVA 0x2E7CD8C-0x2E7CDAC
bool __fastcall Smooth_SmoothSyncPUN2__almostEqual(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  return fmaxf(fmaxf(vabds_f32(a3, a6), vabds_f32(a2, a5)), vabds_f32(a1, a4)) <= a7;
}


// ===== Smooth.SmoothSyncPUN2 :: public bool shouldSendPosition()
// RVA 0x2E7CDAC-0x2E7CEC8
bool __fastcall Smooth_SmoothSyncPUN2__shouldSendPosition(__int64 a1)
{
  float v3; // s11
  float v4; // s12
  float v5; // s13
  float v6; // s0
  float v7; // s1
  float v8; // s2
  float v9; // s0
  float v10; // s8
  float v11; // s1
  float v12; // s9
  float v13; // s2
  float v14; // s10

  if ( *(_DWORD *)(a1 + 124) == 7 )
    return false;
  if ( *(_BYTE *)(a1 + 328) != 0 )
    return true;
  Smooth_SmoothSyncPUN2__getPosition(a1);
  v3 = *(float *)(a1 + 252);
  v4 = *(float *)(a1 + 256);
  v5 = *(float *)(a1 + 260);
  if ( (float)((float)((float)(v8 - v5) * (float)(v8 - v5))
             + (float)((float)((float)(v6 - v3) * (float)(v6 - v3)) + (float)((float)(v7 - v4) * (float)(v7 - v4)))) < 1.0e-10 )
    return false;
  if ( *(float *)(a1 + 64) == 0.0 )
    return true;
  Smooth_SmoothSyncPUN2__getPosition(a1);
  v10 = v9;
  v12 = v11;
  v14 = v13;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return sqrtf(
           (float)((float)(v5 - v14) * (float)(v5 - v14))
         + (float)((float)((float)(v3 - v10) * (float)(v3 - v10)) + (float)((float)(v4 - v12) * (float)(v4 - v12)))) > *(float *)(a1 + 64);
}


// ===== Smooth.SmoothSyncPUN2 :: public bool shouldSendRotation()
// RVA 0x2E7CEC8-0x2E7CFC0
bool __fastcall Smooth_SmoothSyncPUN2__shouldSendRotation(__int64 a1)
{
  float v3; // s8
  float v4; // s9
  float v5; // s10
  float v6; // s12
  float v7; // s0
  float v8; // s1
  float v9; // s2
  float v10; // s3
  __int64 Rotation; // x0
  float v12; // s0
  float v13; // s1
  float v14; // s2
  float v15; // s3
  float v16; // s0
  float v17; // s1
  float v18; // s0

  if ( *(_DWORD *)(a1 + 128) == 7 )
    return false;
  if ( *(_BYTE *)(a1 + 328) != 0 )
    return true;
  Smooth_SmoothSyncPUN2__getRotation(a1);
  v3 = *(float *)(a1 + 264);
  v4 = *(float *)(a1 + 268);
  v5 = *(float *)(a1 + 272);
  v6 = *(float *)(a1 + 276);
  if ( (float)((float)(v10 * v6) + (float)((float)(v9 * v5) + (float)((float)(v7 * v3) + (float)(v8 * v4)))) > 1.0 )
    return false;
  if ( *(float *)(a1 + 68) == 0.0 )
    return true;
  Rotation = Smooth_SmoothSyncPUN2__getRotation(a1);
  v16 = fminf(
          fabsf((float)(v6 * v15) + (float)((float)(v5 * v14) + (float)((float)(v3 * v12) + (float)(v4 * v13)))),
          1.0);
  v17 = 0.0;
  if ( v16 <= 1.0 )
  {
    v18 = ((float (__fastcall *)(__int64))acosf)(Rotation);
    v17 = (float)(v18 + v18) * 57.296;
  }
  return v17 > *(float *)(a1 + 68);
}


// ===== Smooth.SmoothSyncPUN2 :: public bool shouldSendScale()
// RVA 0x2E7CFC0-0x2E7D0E0
bool __fastcall Smooth_SmoothSyncPUN2__shouldSendScale(__int64 a1)
{
  float v3; // s11
  float v4; // s12
  float v5; // s13
  float v6; // s0
  float v7; // s1
  float v8; // s2
  float v9; // s0
  float v10; // s8
  float v11; // s1
  float v12; // s9
  float v13; // s2
  float v14; // s10

  if ( *(_DWORD *)(a1 + 132) == 7 )
    return false;
  if ( *(_BYTE *)(a1 + 328) != 0 )
    return true;
  Smooth_SmoothSyncPUN2__getScale(a1);
  v3 = *(float *)(a1 + 280);
  v4 = *(float *)(a1 + 284);
  v5 = *(float *)(a1 + 288);
  if ( (float)((float)((float)(v8 - v5) * (float)(v8 - v5))
             + (float)((float)((float)(v6 - v3) * (float)(v6 - v3)) + (float)((float)(v7 - v4) * (float)(v7 - v4)))) < 1.0e-10 )
    return false;
  if ( *(float *)(a1 + 72) == 0.0 )
    return true;
  Smooth_SmoothSyncPUN2__getScale(a1);
  v10 = v9;
  v12 = v11;
  v14 = v13;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return sqrtf(
           (float)((float)(v5 - v14) * (float)(v5 - v14))
         + (float)((float)((float)(v3 - v10) * (float)(v3 - v10)) + (float)((float)(v4 - v12) * (float)(v4 - v12)))) > *(float *)(a1 + 72);
}


// ===== Smooth.SmoothSyncPUN2 :: public bool shouldSendVelocity()
// RVA 0x2E7D0E0-0x2E7D2B0
__int64 __fastcall Smooth_SmoothSyncPUN2__shouldSendVelocity(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  float v4; // s11
  float v5; // s12
  float v6; // s13
  float v7; // s1
  float v8; // s2
  __int64 v9; // x0
  float v10; // s8
  float v11; // s1
  float v12; // s9
  float v13; // s2
  float v14; // s10
  float v15; // s0
  __int64 v17; // x0
  __int64 v18; // x0
  float v19; // s1
  __int64 v20; // x0
  float v21; // s8
  float v22; // s9
  long double v23; // q0
  float v24; // s1
  __int64 v25; // x0

  if ( *(_BYTE *)(a1 + 224) != 0 )
  {
    if ( *(_DWORD *)(a1 + 136) == 7 )
      return 0;
    if ( *(_BYTE *)(a1 + 328) == 0 )
    {
      v2 = *(_QWORD *)(a1 + 216);
      if ( v2 == 0 )
        goto LABEL_27;
      v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v2, 0);
      v4 = *(float *)(a1 + 292);
      v5 = *(float *)(a1 + 296);
      v6 = *(float *)(a1 + 300);
      if ( (float)((float)((float)(v8 - v6) * (float)(v8 - v6))
                 + (float)((float)((float)(v3 - v4) * (float)(v3 - v4)) + (float)((float)(v7 - v5) * (float)(v7 - v5)))) < 1.0e-10 )
        return 0;
      if ( *(float *)(a1 + 76) != 0.0 )
      {
        v9 = *(_QWORD *)(a1 + 216);
        if ( v9 != 0 )
        {
          v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v9, 0);
          v12 = v11;
          v14 = v13;
          if ( byte_6E343DF[1] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[1] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v15 = sqrtf(
                  (float)((float)(v6 - v14) * (float)(v6 - v14))
                + (float)((float)((float)(v4 - v10) * (float)(v4 - v10)) + (float)((float)(v5 - v12) * (float)(v5 - v12))));
          return v15 > *(float *)(a1 + 76);
        }
        goto LABEL_27;
      }
    }
    return 1;
  }
  if ( *(_BYTE *)(a1 + 240) == 0 || *(_DWORD *)(a1 + 136) == 7 )
    return 0;
  if ( *(_BYTE *)(a1 + 328) != 0 )
    return 1;
  v17 = *(_QWORD *)(a1 + 232);
  if ( v17 == 0 )
    goto LABEL_27;
  if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_linearVelocity)(v17, 0) == *(float *)(a1 + 292) )
  {
    v18 = *(_QWORD *)(a1 + 232);
    if ( v18 == 0 )
      goto LABEL_27;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_linearVelocity)(v18, 0);
    if ( v19 == *(float *)(a1 + 296) )
      return 0;
  }
  if ( *(float *)(a1 + 76) == 0.0 )
    return 1;
  v20 = *(_QWORD *)(a1 + 232);
  if ( v20 != 0 )
  {
    v21 = *(float *)(a1 + 296);
    v22 = *(float *)(a1 + 292);
    v23 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_linearVelocity)(v20, 0);
    v15 = ((float (__fastcall *)(_QWORD, float, float, float, float))loc_2E876A4)(0, v22, v21, *(float *)&v23, v24);
    return v15 > *(float *)(a1 + 76);
  }
LABEL_27:
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_SmoothSyncPUN2__shouldSendAngularVelocity(v25);
}


// ===== Smooth.SmoothSyncPUN2 :: public bool shouldSendAngularVelocity()
// RVA 0x2E7D2B0-0x2E7D464
__int64 __fastcall Smooth_SmoothSyncPUN2__shouldSendAngularVelocity(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  float v4; // s11
  float v5; // s12
  float v6; // s13
  float v7; // s1
  float v8; // s2
  __int64 v9; // x0
  float v10; // s9
  float v11; // s1
  float v12; // s8
  float v13; // s2
  float v14; // s10
  float v15; // s9
  float v16; // s0
  __int64 v18; // x0
  float v19; // s0
  float v20; // s8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x1

  if ( *(_BYTE *)(a1 + 224) != 0 )
  {
    if ( *(_DWORD *)(a1 + 140) == 7 )
      return 0;
    if ( *(_BYTE *)(a1 + 328) == 0 )
    {
      v2 = *(_QWORD *)(a1 + 216);
      if ( v2 == 0 )
        goto LABEL_25;
      v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(v2, 0);
      v4 = *(float *)(a1 + 304);
      v5 = *(float *)(a1 + 308);
      v6 = *(float *)(a1 + 312);
      if ( (float)((float)((float)(v8 - v6) * (float)(v8 - v6))
                 + (float)((float)((float)(v3 - v4) * (float)(v3 - v4)) + (float)((float)(v7 - v5) * (float)(v7 - v5)))) < 1.0e-10 )
        return 0;
      if ( *(float *)(a1 + 80) != 0.0 )
      {
        v9 = *(_QWORD *)(a1 + 216);
        if ( v9 != 0 )
        {
          v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(v9, 0);
          v12 = v11;
          v14 = v13;
          if ( byte_6E343DF[1] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[1] = 1;
          }
          v15 = v10 * 57.296;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v16 = sqrtf(
                  (float)((float)(v6 - (float)(v14 * 57.296)) * (float)(v6 - (float)(v14 * 57.296)))
                + (float)((float)((float)(v4 - v15) * (float)(v4 - v15))
                        + (float)((float)(v5 - (float)(v12 * 57.296)) * (float)(v5 - (float)(v12 * 57.296)))));
          return v16 > *(float *)(a1 + 80);
        }
        goto LABEL_25;
      }
    }
    return 1;
  }
  if ( *(_BYTE *)(a1 + 240) == 0 || *(_DWORD *)(a1 + 140) == 7 )
    return 0;
  if ( *(_BYTE *)(a1 + 328) != 0 )
    return 1;
  v18 = *(_QWORD *)(a1 + 232);
  if ( v18 != 0 )
  {
    v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_angularVelocity)(v18, 0);
    v20 = *(float *)(a1 + 312);
    if ( v19 == v20 )
      return 0;
    if ( *(float *)(a1 + 80) == 0.0 )
      return 1;
    v21 = *(_QWORD *)(a1 + 232);
    if ( v21 != 0 )
    {
      v16 = vabds_f32(
              v20,
              ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_angularVelocity)(v21, 0));
      return v16 > *(float *)(a1 + 80);
    }
  }
LABEL_25:
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_NetworkStatePUN2__copyFromSmoothSync(v22, v23);
}


// ===== Smooth.SmoothSyncPUN2 :: public void OnOwnerChange(Player newOwner, Player previousOwner)
// RVA 0x2E7D49C-0x2E7D60C
__int64 __fastcall Smooth_SmoothSyncPUN2__OnOwnerChange(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  int v5; // w9
  int v6; // w11
  int v7; // w9
  float *v8; // x8
  __int64 v9; // x0
  __int64 v10; // x8
  float *v11; // x8
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x0

  v3 = result;
  if ( (unk_6E343B2 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E343B2 = 1;
  }
  if ( *(_BYTE *)(v3 + 168) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( result == a2 )
    {
      v4 = *(_QWORD *)(v3 + 200);
      if ( v4 != 0 )
      {
        if ( *(_DWORD *)(v4 + 24) == 0 )
          goto LABEL_34;
        if ( *(_QWORD *)(v4 + 32) == 0 )
          return result;
        v5 = *(_DWORD *)(v3 + 488);
        v6 = *(unsigned __int8 *)(v3 + 224);
        if ( v5 + 1 < 128 )
          v7 = v5 + 1;
        else
          v7 = 1;
        *(_DWORD *)(v3 + 488) = v7;
        if ( v6 != 0 )
        {
          if ( *(_DWORD *)(v4 + 24) == 0 )
            goto LABEL_34;
          v8 = *(float **)(v4 + 32);
          if ( v8 != nullptr )
          {
            v9 = *(_QWORD *)(v3 + 216);
            if ( v9 != 0 )
            {
              result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                         v9,
                         0,
                         v8[15],
                         v8[16],
                         v8[17]);
              v10 = *(_QWORD *)(v3 + 200);
              if ( v10 != 0 )
              {
                if ( *(_DWORD *)(v10 + 24) != 0 )
                {
                  v11 = *(float **)(v10 + 32);
                  if ( v11 != nullptr )
                  {
                    v12 = *(_QWORD *)(v3 + 216);
                    if ( v12 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
                        v12,
                        0,
                        v11[18],
                        v11[19],
                        v11[20]);
                      return Smooth_SmoothSyncPUN2__clearBuffer(v3);
                    }
                  }
                  goto LABEL_33;
                }
LABEL_34:
                v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                return Smooth_SmoothSyncPUN2__checkIfOwnerHasChanged(v18);
              }
            }
          }
        }
        else
        {
          if ( *(_BYTE *)(v3 + 240) == 0 )
            return Smooth_SmoothSyncPUN2__clearBuffer(v3);
          if ( *(_DWORD *)(v4 + 24) == 0 )
            goto LABEL_34;
          v13 = *(_QWORD *)(v4 + 32);
          if ( v13 != 0 )
          {
            v14 = *(_QWORD *)(v3 + 232);
            if ( v14 != 0 )
            {
              result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__set_linearVelocity)(
                         v14,
                         0,
                         *(float *)(v13 + 60),
                         *(float *)(v13 + 64));
              v15 = *(_QWORD *)(v3 + 200);
              if ( v15 != 0 )
              {
                if ( *(_DWORD *)(v15 + 24) == 0 )
                  goto LABEL_34;
                v16 = *(_QWORD *)(v15 + 32);
                if ( v16 != 0 )
                {
                  v17 = *(_QWORD *)(v3 + 232);
                  if ( v17 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody2D__set_angularVelocity)(
                      v17,
                      0,
                      *(float *)(v16 + 80));
                    return Smooth_SmoothSyncPUN2__clearBuffer(v3);
                  }
                }
              }
            }
          }
        }
      }
LABEL_33:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_34;
    }
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public void checkIfOwnerHasChanged(StatePUN2 newState)
// RVA 0x2E7D60C-0x2E7D70C
__int64 __fastcall Smooth_SmoothSyncPUN2__checkIfOwnerHasChanged(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  int v4; // s1
  __int64 v5; // x0
  __int64 v6; // x21
  int v7; // s0
  int v8; // s1
  int v9; // s2
  int v10; // s0
  int v11; // s1
  int v12; // s2
  int v13; // s3
  int v14; // s0
  int v15; // s1
  int v16; // s2
  float v17; // s0
  __int64 v18; // x0

  v3 = result;
  if ( (unk_6E343B3 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_StatePUN2_TypeInfo);
    unk_6E343B3 = 1;
  }
  if ( *(_BYTE *)(v3 + 168) != 0 && *(_DWORD *)(v3 + 488) != *(_DWORD *)(v3 + 484) )
  {
    if ( a2 == 0 )
      goto LABEL_9;
    v4 = *(_DWORD *)(v3 + 152);
    *(_DWORD *)(v3 + 500) = *(_DWORD *)(a2 + 16);
    *(_DWORD *)(v3 + 504) = v4;
    *(_DWORD *)(v3 + 480) = v4;
    *(_DWORD *)(v3 + 208) = 0;
    v5 = M_Smooth_StatePUN2_TypeInfo;
    *(_DWORD *)(v3 + 244) = 1065353216;
    *(_QWORD *)(v3 + 432) = 0x200000002LL;
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
    Smooth_SmoothSyncPUN2__getPosition(v3);
    if ( v6 != 0 )
    {
      *(_DWORD *)(v6 + 20) = v7;
      *(_DWORD *)(v6 + 24) = v8;
      *(_DWORD *)(v6 + 28) = v9;
      Smooth_SmoothSyncPUN2__getRotation(v3);
      *(_DWORD *)(v6 + 32) = v10;
      *(_DWORD *)(v6 + 36) = v11;
      *(_DWORD *)(v6 + 40) = v12;
      *(_DWORD *)(v6 + 44) = v13;
      Smooth_SmoothSyncPUN2__getScale(v3);
      *(_DWORD *)(v6 + 48) = v14;
      *(_DWORD *)(v6 + 52) = v15;
      *(_DWORD *)(v6 + 56) = v16;
      v17 = *(float *)(a2 + 16) - *(float *)(v3 + 40);
      *(_DWORD *)(v6 + 112) = *(_DWORD *)(a2 + 112);
      *(float *)(v6 + 16) = v17;
      result = Smooth_SmoothSyncPUN2__addState(v3);
      *(_DWORD *)(v3 + 484) = *(_DWORD *)(v3 + 488);
    }
    else
    {
LABEL_9:
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      return Smooth_SmoothSyncPUN2__addState(v18);
    }
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public void addState(StatePUN2 state)
// RVA 0x2E7D70C-0x2E7D8CC
__int64 __fastcall Smooth_SmoothSyncPUN2__addState(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x21
  unsigned __int64 v7; // x23
  __int64 v8; // x22
  unsigned int *v9; // x25
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x24
  unsigned int *v12; // x9
  __int64 v13; // x21
  __int64 v14; // x8
  int v15; // w9
  int v16; // w8
  __int64 v17; // x8
  __int64 v18; // x8
  float v19; // s1
  int v20; // w9
  int v21; // w8
  __int64 v22; // x0
  __int64 v23; // x0

  v2 = result;
  v4 = result + 184;
  if ( *(_QWORD *)(result + 184) != 0 )
  {
    v5 = *(_QWORD *)(result + 176);
    if ( v5 == 0 )
      goto LABEL_33;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(v5 + 24))(*(_QWORD *)(v5 + 64), a2);
    if ( (result & 1) == 0 )
      return result;
  }
  *(_QWORD *)(v2 + 184) = a2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v4, a2);
  if ( *(int *)(v2 + 208) >= 2 )
  {
    if ( a2 == 0 )
      goto LABEL_33;
    v17 = *(_QWORD *)(v2 + 200);
    if ( v17 == 0 )
      goto LABEL_33;
    if ( *(_DWORD *)(v17 + 24) == 0 )
      goto LABEL_32;
    v18 = *(_QWORD *)(v17 + 32);
    if ( v18 == 0 )
      goto LABEL_33;
    v19 = *(float *)(v18 + 16);
    v20 = *(_DWORD *)(a2 + 116);
    v21 = *(_DWORD *)(v18 + 116);
    if ( (float)(*(float *)(a2 + 16) - v19) <= 0.0 && v20 == v21 )
      return result;
    if ( v20 != v21 )
      result = Smooth_SmoothSyncPUN2__OnRemoteTimeReset(v2);
  }
  v6 = *(_QWORD *)(v2 + 200);
  if ( v6 == 0 )
  {
LABEL_33:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_34:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v22, 0);
    return Smooth_StatePUN2__resetTheVariables(v23);
  }
  v7 = (unsigned int)(*(_DWORD *)(v6 + 24) - 1);
  if ( (int)v7 >= 1 )
  {
    v8 = 8LL * (unsigned int)(*(_DWORD *)(v6 + 24) - 1) + 32;
    while ( 1 )
    {
      v9 = *(unsigned int **)(v2 + 200);
      if ( v9 == nullptr )
        goto LABEL_33;
      v10 = v9[6];
      v11 = v7 - 1;
      if ( v7 - 1 >= v10 )
        goto LABEL_32;
      v12 = &v9[2 * v7];
      v13 = *((_QWORD *)v12 + 3);
      if ( v13 != 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                   *((_QWORD *)v12 + 3),
                   *(_QWORD *)(*(_QWORD *)v9 + 64LL));
        if ( result == 0 )
          goto LABEL_34;
        v10 = v9[6];
      }
      if ( v7 >= v10 )
        goto LABEL_32;
      *(_QWORD *)((char *)v9 + v8) = v13;
      result = ((__int64 (__fastcall *)(char *, __int64))unk_2D838E4)((char *)v9 + v8, v13);
      v8 -= 8;
      --v7;
      if ( v11 + 1 <= 1 )
      {
        v6 = *(_QWORD *)(v2 + 200);
        if ( v6 == 0 )
          goto LABEL_33;
        break;
      }
    }
  }
  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
    if ( result == 0 )
      goto LABEL_34;
  }
  if ( *(_DWORD *)(v6 + 24) == 0 )
  {
LABEL_32:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_33;
  }
  *(_QWORD *)(v6 + 32) = a2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, a2);
  v14 = *(_QWORD *)(v2 + 200);
  if ( v14 == 0 )
    goto LABEL_33;
  v15 = *(_DWORD *)(v2 + 208);
  v16 = *(_DWORD *)(v14 + 24);
  if ( v15 + 1 < v16 )
    v16 = v15 + 1;
  *(_DWORD *)(v2 + 208) = v16;
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: private void interpolate(float interpolationTime)
// RVA 0x2E7D9E4-0x2E7DE14
void __fastcall Smooth_SmoothSyncPUN2__interpolate(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  int v17; // w9
  __int64 v18; // x8
  __int64 v19; // x19
  __int64 v20; // x10
  __int64 v21; // x13
  int v22; // w9
  unsigned int v23; // w11
  unsigned int v24; // w10
  __int64 v25; // x10
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 v28; // x1
  __int64 v29; // x21
  float v30; // s8
  float32x2_t v31; // d9
  float32x2_t v32; // d10
  float v33; // s11
  float32x2_t v34; // d9
  float v35; // s8
  __int64 v36; // x9
  __int64 v37; // x8
  float v38; // s8
  float32x2_t v39; // d9
  float32x2_t v40; // d10
  float v41; // s11
  float32x2_t v42; // d9
  float v43; // s8
  __int64 v44; // x9
  __int64 v45; // x8
  float v46; // s8
  _OWORD *v47; // x21
  int32x2_t v48; // d0
  int32x2_t v49; // d1
  float v50; // s0
  float v51; // s1
  float v52; // s0
  __int64 v53; // x8
  __int64 v54; // x0
  long double v55; // q0
  float v56; // s2
  __int64 v57; // x8
  unsigned int v58; // s1
  float32x2_t v59; // d15
  float v60; // s13
  float v61; // s8
  long double v62; // q0
  __int64 v63; // x20
  float v64; // s12
  float v65; // s14
  float32x2_t v66; // d11
  float32x2_t v67; // d9
  float v68; // s10
  __int64 v69; // x0
  float32x2_t v70; // d0
  float v71; // s8
  long double v72; // q0
  float v73; // s2
  float v74; // s12
  unsigned int v75; // s1
  double v76; // d0
  float32x2_t v77; // d1
  float v78; // s2
  float v79; // s0
  __int64 v80; // x0
  float v81; // [xsp+0h] [xbp+0h]
  unsigned int v82; // [xsp+10h] [xbp+10h]
  unsigned int v83; // [xsp+10h] [xbp+10h]
  unsigned int v84; // [xsp+20h] [xbp+20h]
  unsigned int v85; // [xsp+20h] [xbp+20h]

  v17 = *(_DWORD *)(a1 + 208);
  v18 = *(_QWORD *)(a1 + 200);
  v19 = a1;
  a17 = 0;
  HIDWORD(a16) = 0;
  if ( v17 >= 1 )
  {
    if ( v18 != 0 )
    {
      v20 = 0;
      while ( (unsigned int)*(_QWORD *)(v18 + 24) != (_DWORD)v20 )
      {
        v21 = *(_QWORD *)(v18 + 32 + 8 * v20);
        if ( v21 == 0 )
          goto LABEL_57;
        if ( *(float *)(v21 + 16) <= a2 )
          goto LABEL_9;
        if ( v17 == (_DWORD)++v20 )
        {
          LODWORD(v20) = v17;
LABEL_9:
          v22 = v20 - ((_DWORD)v20 == v17);
          goto LABEL_14;
        }
      }
      goto LABEL_58;
    }
    goto LABEL_57;
  }
  if ( v17 != 0 )
    v22 = 0;
  else
    v22 = -1;
  if ( v18 == 0 )
    goto LABEL_57;
LABEL_14:
  v23 = *(_DWORD *)(v18 + 24);
  v24 = (v22 - 1) & ~((v22 - 1) >> 31);
  if ( v24 >= v23 )
    goto LABEL_58;
  v25 = *(_QWORD *)(v18 + 8LL * v24 + 32);
  a17 = v25;
  if ( v22 >= v23 )
    goto LABEL_58;
  v26 = v18 + 8LL * v22;
  v27 = *(_QWORD *)(v26 + 32);
  if ( v27 == 0 || v25 == 0 )
    goto LABEL_57;
  v28 = *(_QWORD *)(v26 + 32);
  *((float *)&a16 + 1) = (float)(a2 - *(float *)(v27 + 16)) / (float)(*(float *)(v25 + 16) - *(float *)(v27 + 16));
  Smooth_SmoothSyncPUN2__shouldTeleport(a1, v28, &a17, (char *)&a16 + 4);
  v29 = *(_QWORD *)(v19 + 336);
  Smooth_StatePUN2__Lerp(v29, v27, a17, *((float *)&a16 + 1));
  *(_QWORD *)(v19 + 336) = v29;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 336, v29);
  if ( *(float *)(v19 + 92) != 0.0 )
  {
    if ( a17 == 0 )
      goto LABEL_57;
    v30 = *(float *)(a17 + 28);
    v31.n64_u64[0] = *(unsigned __int64 *)(a17 + 20);
    v32.n64_u64[0] = *(unsigned __int64 *)(v27 + 20);
    v33 = *(float *)(v27 + 28);
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    v34.n64_u64[0] = vsub_f32(v31, v32).n64_u64[0];
    v35 = v30 - v33;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf(vaddv_f32(vmul_f32(v34, v34)) + (float)(v35 * v35)) > *(float *)(v19 + 92) )
    {
      if ( a17 == 0 )
        goto LABEL_57;
      v36 = *(_QWORD *)(v19 + 336);
      if ( v36 == 0 )
        goto LABEL_57;
      v37 = *(_QWORD *)(a17 + 20);
      *(_DWORD *)(v36 + 28) = *(_DWORD *)(a17 + 28);
      *(_QWORD *)(v36 + 20) = v37;
    }
    *(_BYTE *)(v19 + 241) = 1;
  }
  if ( *(float *)(v19 + 100) != 0.0 )
  {
    if ( a17 == 0 )
      goto LABEL_57;
    v38 = *(float *)(a17 + 56);
    v39.n64_u64[0] = *(unsigned __int64 *)(a17 + 48);
    v40.n64_u64[0] = *(unsigned __int64 *)(v27 + 48);
    v41 = *(float *)(v27 + 56);
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    v42.n64_u64[0] = vsub_f32(v39, v40).n64_u64[0];
    v43 = v38 - v41;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf(vaddv_f32(vmul_f32(v42, v42)) + (float)(v43 * v43)) > *(float *)(v19 + 100) )
    {
      if ( a17 == 0 )
        goto LABEL_57;
      v44 = *(_QWORD *)(v19 + 336);
      if ( v44 == 0 )
        goto LABEL_57;
      v45 = *(_QWORD *)(a17 + 48);
      *(_DWORD *)(v44 + 56) = *(_DWORD *)(a17 + 56);
      *(_QWORD *)(v44 + 48) = v45;
    }
    *(_BYTE *)(v19 + 243) = 1;
  }
  v46 = *(float *)(v19 + 96);
  if ( v46 != 0.0 )
  {
    if ( a17 == 0 )
      goto LABEL_57;
    v47 = (_OWORD *)(a17 + 32);
    v48.n64_u64[0] = vmul_f32(*(float32x2_t *)(a17 + 32), *(float32x2_t *)(v27 + 32)).n64_u64[0];
    v49.n64_u64[0] = vmul_f32(*(float32x2_t *)(a17 + 40), *(float32x2_t *)(v27 + 40)).n64_u64[0];
    v50 = fminf(
            fabsf(vadd_f32(vdup_lane_s32(v49, 1), vadd_f32(v49, vadd_f32(v48, vdup_lane_s32(v48, 1)))).n64_f32[0]),
            1.0);
    v51 = 0.0;
    if ( v50 <= 1.0 )
    {
      v52 = ((float (__fastcall *)(float, double))acosf)(v50, 0.0);
      v51 = (float)(v52 + v52) * 57.296;
    }
    if ( v51 > v46 )
    {
      v53 = *(_QWORD *)(v19 + 336);
      if ( v53 == 0 )
        goto LABEL_57;
      *(_OWORD *)(v53 + 32) = *v47;
    }
    *(_BYTE *)(v19 + 242) = 1;
  }
  if ( *(_BYTE *)(v19 + 192) == 0 )
    return;
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v19, 0);
  if ( v54 == 0 )
    goto LABEL_57;
  v55 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0);
  v57 = *(_QWORD *)(v19 + 336);
  v82 = v58;
  v84 = LODWORD(v55);
  if ( v57 == 0 )
    goto LABEL_57;
  v59.n64_u64[0] = *(unsigned __int64 *)(v57 + 60);
  v60 = *(float *)(v57 + 68);
  v61 = v56;
  v62 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v63 = *(_QWORD *)(v19 + 336);
  v81 = *(float *)&v62;
  if ( v63 == 0
    || (v64 = *(float *)(v63 + 28),
        v65 = *(float *)(v19 + 196),
        v66.n64_u64[0] = *(unsigned __int64 *)(v63 + 20),
        v67.n64_u64[0] = *(unsigned __int64 *)(v63 + 60),
        v68 = *(float *)(v63 + 68),
        (v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v19, 0)) == 0) )
  {
LABEL_57:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_58:
    v80 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    Smooth_StatePUN2__copyFromState(v80);
    return;
  }
  v70.n64_u64[0] = vsub_f32(v66, vadd_f32((float32x2_t)__PAIR64__(v82, v84), vmul_n_f32(v59, v81))).n64_u64[0];
  v71 = (float)(vaddv_f32(vmul_f32(v70, v70))
              + (float)((float)(v64 - (float)(v61 + (float)(v60 * v81)))
                      * (float)(v64 - (float)(v61 + (float)(v60 * v81)))))
      / (float)(v65 * v65);
  v72 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v69, 0);
  v74 = v64 - v73;
  v83 = v75;
  v85 = LODWORD(v72);
  v76 = ((double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v77.n64_u64[0] = vdiv_f32(vsub_f32(v66, (float32x2_t)__PAIR64__(v83, v85)), vdup_lane_s32(*(int32x2_t *)&v76, 0)).n64_u64[0];
  v78 = 1.0;
  v79 = (float)(v74 / *(float *)&v76) - v68;
  if ( v71 <= 1.0 )
    v78 = v71;
  *(float *)(v63 + 68) = v68 + (float)(v78 * v79);
  *(float32x2_t *)(v63 + 60) = vadd_f32(v67, vmul_n_f32(vsub_f32(v77, v67), v78));
}


// ===== Smooth.SmoothSyncPUN2 :: public void stopEasing()
// RVA 0x2E7DE84-0x2E7DE98
__int64 __fastcall Smooth_SmoothSyncPUN2__stopEasing(__int64 result)
{
  *(_WORD *)(result + 241) = 257;
  *(_BYTE *)(result + 243) = 1;
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: private bool extrapolate(float interpolationTime)
// RVA 0x2E7DE98-0x2E7E7D8
__int64 __fastcall Smooth_SmoothSyncPUN2__extrapolate(__int64 a1, float a2, double a3)
{
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  int v8; // w11
  __int64 v9; // x9
  int v10; // w10
  __int64 v11; // x8
  float v12; // s0
  __int64 *v13; // x9
  int v14; // w10
  int v15; // w11
  __int64 v16; // x12
  __int64 v17; // x20
  __int64 v18; // x8
  float v19; // s0
  unsigned __int64 v20; // d1
  __int64 v21; // x9
  int v22; // w10
  __int64 v23; // x8
  int v24; // w11
  __int64 v25; // x20
  __int64 v26; // x9
  int v27; // w10
  int v28; // w11
  float *v29; // x12
  __int64 v30; // x20
  __int64 v31; // x8
  float v32; // s0
  unsigned __int64 v33; // d1
  float v34; // s9
  float v35; // s10
  float v36; // s11
  float v37; // s12
  long double v38; // q0
  float v39; // s3
  float v40; // s1
  float v41; // s18
  float v42; // s4
  float v43; // s2
  float v44; // s5
  float v45; // s19
  float v46; // s6
  float v47; // s7
  float v48; // s16
  float v49; // s2
  float v50; // s3
  float v51; // s18
  float v52; // s4
  float v53; // s5
  float v54; // s6
  float v55; // s9
  float v56; // s10
  float v57; // s11
  float v58; // s12
  long double v59; // q0
  float v60; // s1
  float v61; // s2
  long double v62; // q0
  float v63; // s1
  float v64; // s2
  unsigned int v65; // s1
  long double v66; // q0
  float v67; // s1
  float v68; // s2
  float v69; // s0
  __int64 v70; // x9
  float v71; // s2
  float v72; // s1
  unsigned int v73; // w10
  __int64 v74; // x8
  __int64 v75; // x9
  int8x8_t v76; // d1
  int8x8_t v77; // d2
  int8x8_t v78; // d3
  int8x8_t v79; // d1
  int8x8_t v80; // d1
  float *v81; // x8
  _BOOL4 v82; // w21
  float v83; // s0
  int v84; // w9
  bool v85; // w20
  float v86; // s1
  float v87; // s4
  __int64 v88; // x8
  float v89; // s1
  __int64 v90; // x8
  __int64 v91; // x0
  __int64 v92; // x21
  float *v93; // x21
  float v94; // t1
  float v95; // s11
  float *v96; // x22
  float v97; // s12
  float *v98; // x23
  float v99; // s13
  float v100; // s0
  float v101; // s1
  float v102; // s2
  __int64 v103; // x21
  float v104; // t1
  float v105; // s0
  float v106; // s1
  float v107; // s2
  __int64 v108; // x0
  float v109; // s8
  float v110; // s9
  float v111; // s10
  float v112; // s2
  __int64 v113; // x21
  __int64 v114; // x0
  float v115; // s8
  float32x2_t v116; // d9
  float v117; // s10
  float32x2_t v118; // d11
  float v119; // s0
  __int64 v120; // x0
  float *v121; // x20
  float v122; // s9
  float v123; // s10
  float v124; // s8
  float *v125; // x8
  int32x4_t v126; // q0
  unsigned __int32 v127; // s1
  unsigned __int32 v128; // s2
  float v129; // s3
  int8x16_t *v130; // x8
  int32x4_t v131; // q4
  int8x16_t v132; // q6
  float32x4_t v133; // q7
  float32x4_t v134; // q3
  float32x4_t v135; // q5
  float32x4_t v136; // q16
  float32x4_t v137; // q2
  int8x16_t v138; // q0
  float32x4_t v139; // q1
  int8x16_t v140; // q4
  float32x4_t v141; // q2
  float32x4_t v142; // q0
  __int64 v143; // x0
  float v144; // s4
  __int64 v145; // x0
  float32x2_t *v146; // x8
  unsigned __int64 v147; // d1
  float v148; // s0
  __int64 v149; // x8
  __int64 v150; // x8
  __int64 v151; // x9
  float32x2_t v152; // d8
  float v153; // s9
  float32x2_t v154; // d10
  float v155; // s11
  float32x2_t v156; // d0
  __int64 v158; // x0
  unsigned int v159; // [xsp+0h] [xbp+0h]
  unsigned int v160; // [xsp+10h] [xbp+10h]
  float v161; // [xsp+10h] [xbp+10h]

  if ( (unk_6E343B4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E343B4 = 1;
  }
  v5 = *(_QWORD *)(a1 + 336);
  if ( *(_BYTE *)(a1 + 380) != 0 )
  {
    if ( v5 == 0 )
      goto LABEL_140;
    v6 = *(_QWORD *)(a1 + 200);
    if ( v6 == 0 )
      goto LABEL_140;
    if ( *(_DWORD *)(v6 + 24) == 0 )
      goto LABEL_141;
    v7 = *(_QWORD *)(v6 + 32);
    if ( v7 == 0 )
      goto LABEL_140;
    if ( *(float *)(v5 + 16) >= *(float *)(v7 + 16) )
      goto LABEL_14;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 200);
    if ( v6 == 0 )
      goto LABEL_140;
  }
  if ( *(_DWORD *)(v6 + 24) == 0 )
    goto LABEL_141;
  if ( v5 == 0 )
    goto LABEL_140;
  v5 = Smooth_StatePUN2__copyFromState(v5);
  *(_DWORD *)(a1 + 376) = 0;
LABEL_14:
  if ( *(_DWORD *)(a1 + 44) == 0 )
    return 0;
  v8 = *(_DWORD *)(a1 + 208);
  if ( v8 >= 2 )
  {
    if ( *(_DWORD *)(a1 + 136) == 7 )
    {
      v9 = *(_QWORD *)(a1 + 200);
      if ( v9 == 0 )
        goto LABEL_140;
      v10 = *(_DWORD *)(v9 + 24);
      if ( v10 == 0 )
        goto LABEL_141;
      v11 = *(_QWORD *)(v9 + 32);
      if ( v11 == 0 )
        goto LABEL_140;
      if ( *(_BYTE *)(v11 + 85) == 0 )
      {
        v12 = *(float *)(v11 + 16);
        v13 = (__int64 *)(v9 + 40);
        v14 = v10 - 1;
        v15 = v8 - 1;
        do
        {
          if ( v14 == 0 )
            goto LABEL_141;
          v16 = *v13;
          if ( *v13 == 0 )
            goto LABEL_140;
          LODWORD(a3) = *(_DWORD *)(v16 + 16);
          if ( v12 != *(float *)&a3 )
          {
            v17 = *(_QWORD *)(a1 + 336);
            if ( v17 == 0 )
              goto LABEL_140;
            *(float *)&a3 = v12 - *(float *)&a3;
            v19 = (float)(*(float *)(v11 + 28) - *(float *)(v16 + 28)) / *(float *)&a3;
            v20 = vdiv_f32(
                    vsub_f32(*(float32x2_t *)(v11 + 20), *(float32x2_t *)(v16 + 20)),
                    vdup_lane_s32(*(int32x2_t *)&a3, 0)).n64_u64[0];
            goto LABEL_32;
          }
          --v15;
          ++v13;
          --v14;
        }
        while ( v15 != 0 );
        v17 = *(_QWORD *)(a1 + 336);
        if ( byte_6E343DF[0] == 0 )
        {
          v5 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        if ( v17 != 0 )
        {
          v18 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v19 = *(float *)(v18 + 8);
          v20 = *(_QWORD *)v18;
LABEL_32:
          *(_QWORD *)(v17 + 60) = v20;
          *(float *)(v17 + 68) = v19;
          goto LABEL_33;
        }
        goto LABEL_140;
      }
    }
LABEL_33:
    if ( *(_DWORD *)(a1 + 140) == 7 )
    {
      v21 = *(_QWORD *)(a1 + 200);
      if ( v21 == 0 )
        goto LABEL_140;
      v22 = *(_DWORD *)(v21 + 24);
      if ( v22 == 0 )
        goto LABEL_141;
      v23 = *(_QWORD *)(v21 + 32);
      if ( v23 == 0 )
        goto LABEL_140;
      if ( *(_BYTE *)(v23 + 86) == 0 )
      {
        v24 = *(_DWORD *)(a1 + 208);
        if ( v24 >= 2 )
        {
          v25 = 0;
          v26 = v21 + 40;
          v27 = v22 - 1;
          v28 = v24 - 1;
          while ( v27 != (_DWORD)v25 )
          {
            v29 = *(float **)(v26 + 8 * v25);
            if ( v29 == nullptr )
              goto LABEL_140;
            if ( *(float *)(v23 + 16) != v29[4] )
            {
              v34 = *(float *)(v23 + 32);
              v35 = *(float *)(v23 + 36);
              v36 = *(float *)(v23 + 40);
              v37 = *(float *)(v23 + 44);
              v38 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                      0,
                      v29[8],
                      v29[9],
                      v29[10],
                      v29[11]);
              v41 = v34 * *(float *)&v38;
              v42 = (float)(v37 * *(float *)&v38) + (float)(v34 * v39);
              v44 = v35 * v43;
              v45 = v34 * v43;
              v46 = (float)(v37 * v40) + (float)(v35 * v39);
              v47 = v36 * *(float *)&v38;
              *(float *)&v38 = v35 * *(float *)&v38;
              v48 = (float)(v37 * v43) + (float)(v36 * v39);
              v49 = v36 * v43;
              v50 = (float)(v37 * v39) - v41;
              v51 = v35 * v40;
              v52 = v44 + v42;
              v53 = v47 + v46;
              v54 = (float)(v34 * v40) + v48;
              v55 = v52 - (float)(v36 * v40);
              v56 = v53 - v45;
              v57 = v54 - *(float *)&v38;
              v58 = (float)(v50 - v51) - v49;
              v59 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToEulerRad)(
                      0,
                      v55,
                      v53 - v45,
                      v54 - *(float *)&v38,
                      v58);
              v160 = COERCE_UNSIGNED_INT128(
                       ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
                         0,
                         *(float *)&v59 * 57.296,
                         v60 * 57.296,
                         v61 * 57.296));
              v62 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToEulerRad)(
                      0,
                      v55,
                      v56,
                      v57,
                      v58);
              ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
                0,
                *(float *)&v62 * 57.296,
                v63 * 57.296,
                v64 * 57.296);
              v159 = v65;
              v66 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToEulerRad)(
                      0,
                      v55,
                      v56,
                      v57,
                      v58);
              v5 = ((__int64 (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
                     0,
                     *(float *)&v66 * 57.296,
                     v67 * 57.296,
                     v68 * 57.296);
              v69 = 360.0;
              v70 = *(_QWORD *)(a1 + 200);
              v72 = v71 + (float)(floorf(v71 / 360.0) * -360.0);
              if ( v72 <= 360.0 )
                v69 = v72;
              if ( v72 < 0.0 )
                v69 = 0.0;
              if ( v69 > 180.0 )
                v69 = v69 + -360.0;
              if ( v70 != 0 )
              {
                v73 = *(_DWORD *)(v70 + 24);
                if ( v73 == 0 )
                  goto LABEL_141;
                v74 = *(_QWORD *)(v70 + 32);
                if ( v74 != 0 )
                {
                  if ( (int)v25 + 1 >= v73 )
                    goto LABEL_141;
                  v75 = *(_QWORD *)(v70 + 8 * v25 + 40);
                  if ( v75 != 0 )
                  {
                    v30 = *(_QWORD *)(a1 + 336);
                    if ( v30 != 0 )
                    {
                      v76.n64_u64[0] = vdup_n_s32(0x43B40000u).n64_u64[0];
                      v77.n64_u64[0] = vsub_f32(
                                         (float32x2_t)__PAIR64__(v159, v160),
                                         vmul_f32(vrndm_f32(vdiv_f32((float32x2_t)__PAIR64__(v159, v160), v76)), v76)).n64_u64[0];
                      v78.n64_u64[0] = vcgt_f32(v77, v76).n64_u64[0];
                      v79.n64_u64[0] = vbsl_s8(v78, v76, v77).n64_u64[0];
                      v78.n64_f32[0] = *(float *)(v74 + 16) - *(float *)(v75 + 16);
                      v80.n64_u64[0] = vbic_s8(v79, vcltz_f32(v77)).n64_u64[0];
                      v32 = v69 / v78.n64_f32[0];
                      v33 = vdiv_f32(
                              vbsl_s8(
                                vcgt_f32(v80, vdup_n_s32(0x43340000u)),
                                vadd_f32(v80, vdup_n_s32(0xC3B40000)),
                                v80),
                              vdup_lane_s32(v78, 0)).n64_u64[0];
                      goto LABEL_61;
                    }
                  }
                }
              }
              goto LABEL_140;
            }
            if ( v28 == (_DWORD)++v25 )
              goto LABEL_44;
          }
          goto LABEL_141;
        }
LABEL_44:
        v30 = *(_QWORD *)(a1 + 336);
        if ( byte_6E343DF[0] == 0 )
        {
          v5 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        if ( v30 == 0 )
          goto LABEL_140;
        v31 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v32 = *(float *)(v31 + 8);
        v33 = *(_QWORD *)v31;
LABEL_61:
        *(_QWORD *)(v30 + 72) = v33;
        *(float *)(v30 + 80) = v32;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 44) == 0 || *(_BYTE *)(a1 + 48) != 0 && *(float *)(a1 + 376) > *(float *)(a1 + 52) )
    return 0;
  v81 = *(float **)(a1 + 336);
  if ( v81 == nullptr )
    goto LABEL_140;
  v82 = fabsf(v81[15]) >= 0.01 || fabsf(v81[16]) >= 0.01 || fabsf(v81[17]) >= 0.01;
  if ( fabsf(v81[18]) >= 0.01 || fabsf(v81[19]) >= 0.01 )
  {
    v85 = false;
  }
  else
  {
    v83 = fabsf(v81[20]);
    v84 = v83 >= 0.01 || v82;
    v85 = v83 < 0.01;
    if ( v84 != 1 )
      return 0;
  }
  v86 = *(float *)(a1 + 376);
  if ( v86 == 0.0 )
  {
    v87 = a2 - v81[4];
  }
  else
  {
    v87 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v86 = *(float *)(a1 + 376);
  }
  v161 = v87;
  *(float *)(a1 + 376) = v87 + v86;
  if ( !v82 )
    goto LABEL_108;
  v88 = *(_QWORD *)(a1 + 336);
  if ( v88 == 0 )
    goto LABEL_140;
  v89 = *(float *)(v88 + 28) + (float)(v87 * *(float *)(v88 + 68));
  *(float32x2_t *)(v88 + 20) = vadd_f32(*(float32x2_t *)(v88 + 20), vmul_n_f32(*(float32x2_t *)(v88 + 60), v87));
  *(float *)(v88 + 28) = v89;
  v90 = *(_QWORD *)(a1 + 336);
  if ( v90 == 0 )
    goto LABEL_140;
  if ( fabsf(*(float *)(v90 + 64)) >= 0.01 )
  {
    if ( *(_BYTE *)(a1 + 224) != 0 )
    {
      v91 = *(_QWORD *)(a1 + 216);
      if ( v91 == 0 )
        goto LABEL_140;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_useGravity)(v91, 0);
      v87 = v161;
      if ( (v5 & 1) != 0 )
      {
        v92 = *(_QWORD *)(a1 + 336);
        if ( v92 == 0 )
          goto LABEL_140;
        v94 = *(float *)(v92 + 60);
        v93 = (float *)(v92 + 60);
        v95 = v94;
        v96 = v93 + 1;
        v97 = v93[1];
        v98 = v93 + 2;
        v99 = v93[2];
        if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
        goto LABEL_98;
      }
    }
    if ( *(_BYTE *)(a1 + 240) != 0 )
    {
      v103 = *(_QWORD *)(a1 + 336);
      if ( v103 == 0 )
        goto LABEL_140;
      v104 = *(float *)(v103 + 60);
      v93 = (float *)(v103 + 60);
      v95 = v104;
      v96 = v93 + 1;
      v97 = v93[1];
      v98 = v93 + 2;
      v99 = v93[2];
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
      v108 = *(_QWORD *)(a1 + 232);
      if ( v108 == 0 )
        goto LABEL_140;
      v109 = v105;
      v110 = v106;
      v111 = v107;
      v112 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_gravityScale)(v108, 0);
      v100 = v109 * v112;
      v101 = v110 * v112;
      v102 = v111 * v112;
LABEL_98:
      v87 = v161;
      *v93 = v95 + (float)(v161 * v100);
      *v96 = v97 + (float)(v161 * v101);
      *v98 = v99 + (float)(v161 * v102);
    }
  }
  if ( *(_BYTE *)(a1 + 224) != 0 )
  {
    v113 = *(_QWORD *)(a1 + 336);
    if ( v113 == 0 )
      goto LABEL_140;
    v114 = *(_QWORD *)(a1 + 216);
    if ( v114 == 0 )
      goto LABEL_140;
    v115 = *(float *)(v113 + 68);
    v116.n64_u64[0] = *(unsigned __int64 *)(v113 + 60);
    v117 = v87 * v115;
    v118.n64_u64[0] = vmul_n_f32(v116, v87).n64_u64[0];
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearDamping)(v114, 0);
    goto LABEL_107;
  }
  if ( *(_BYTE *)(a1 + 240) != 0 )
  {
    v113 = *(_QWORD *)(a1 + 336);
    if ( v113 == 0 )
      goto LABEL_140;
    v120 = *(_QWORD *)(a1 + 232);
    if ( v120 == 0 )
      goto LABEL_140;
    v115 = *(float *)(v113 + 68);
    v116.n64_u64[0] = *(unsigned __int64 *)(v113 + 60);
    v117 = v87 * v115;
    v118.n64_u64[0] = vmul_n_f32(v116, v87).n64_u64[0];
    v119 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_linearDamping)(v120, 0);
LABEL_107:
    v87 = v161;
    *(float32x2_t *)(v113 + 60) = vsub_f32(v116, vmul_n_f32(v118, v119));
    *(float *)(v113 + 68) = v115 - (float)(v117 * v119);
  }
LABEL_108:
  if ( !v85 )
  {
    v121 = *(float **)(a1 + 336);
    if ( v121 == nullptr )
      goto LABEL_140;
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v87 = v161;
      byte_6E343DF[3] = 1;
    }
    v122 = v121[18];
    v123 = v121[19];
    v124 = v121[20];
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v87 = v161;
    }
    v125 = *(float **)(a1 + 336);
    if ( v125 == nullptr )
      goto LABEL_140;
    v5 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
           0,
           v87 * sqrtf((float)((float)(v122 * v122) + (float)(v123 * v123)) + (float)(v124 * v124)),
           v125[18],
           v125[19],
           v125[20]);
    v130 = *(int8x16_t **)(a1 + 336);
    if ( v130 == nullptr )
      goto LABEL_140;
    v131 = v126;
    v132 = v130[2];
    v133 = v132;
    v134 = vmulq_n_f32(v132, v129);
    v131.n128_u32[1] = v127;
    v133.n128_u32[3] = HIDWORD(v130[2].n128_u64[0]);
    v131.n128_u32[2] = v128;
    v135 = vzip1q_s32(v131, v131);
    v136 = vuzp1q_s32(v131, v131);
    v131.n128_u32[3] = v126.n128_u32[0];
    v135.n128_u32[0] = v128;
    v136.n128_u32[0] = v127;
    v137 = vextq_s8(vdupq_laneq_s32(v132, 3), v132, 4u);
    v132.n128_u32[3] = v130[2].n128_u64[1];
    v138 = vmulq_f32(v135, v133);
    v139 = vmulq_f32(v131, v137);
    v140 = vmulq_f32(v136, v132);
    v141 = vaddq_f32(vaddq_f32(v134, v139), vuzp2q_s32(vextq_s8(v138, v138, 4u), v138));
    v141.n128_u32[3] = vsubq_f32(vsubq_f32(v134, v139), v138).n128_u32[3];
    v142 = vsubq_f32(v141, vzip2q_s32(vzip1q_s32(v140, vextq_s8(v140, v140, 0xCu)), v140));
    v130[2] = v142;
    if ( *(_BYTE *)(a1 + 224) != 0 )
    {
      v143 = *(_QWORD *)(a1 + 216);
      if ( v143 == 0 )
        goto LABEL_140;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularDamping)(v143, 0);
    }
    else
    {
      v142.n128_u64[0] = 0;
    }
    v144 = v161;
    if ( *(_BYTE *)(a1 + 240) != 0 )
    {
      v145 = *(_QWORD *)(a1 + 232);
      if ( v145 == 0 )
        goto LABEL_140;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Rigidbody2D__get_angularDamping)(
             v145,
             0,
             *(long double *)&v142);
      v144 = v161;
    }
    if ( (*(_BYTE *)(a1 + 224) != 0 || *(_BYTE *)(a1 + 240) != 0) && v142.n128_f32[0] > 0.0 )
    {
      v146 = *(float32x2_t **)(a1 + 336);
      if ( v146 == nullptr )
        goto LABEL_140;
      v147 = vsub_f32(v146[9], vmul_n_f32(vmul_n_f32(v146[9], v144), v142.n128_f32[0])).n64_u64[0];
      v148 = v146[10].n64_f32[0] - (float)(v142.n128_f32[0] * (float)(v144 * v146[10].n64_f32[0]));
      v146[9].n64_u64[0] = v147;
      v146[10].n64_f32[0] = v148;
    }
  }
  if ( *(_BYTE *)(a1 + 56) == 0 )
    return 1;
  v149 = *(_QWORD *)(a1 + 200);
  if ( v149 == 0 )
  {
LABEL_140:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_141;
  }
  if ( *(_DWORD *)(v149 + 24) != 0 )
  {
    v150 = *(_QWORD *)(v149 + 32);
    if ( v150 != 0 )
    {
      v151 = *(_QWORD *)(a1 + 336);
      if ( v151 != 0 )
      {
        v152.n64_u64[0] = *(unsigned __int64 *)(v150 + 20);
        v153 = *(float *)(v150 + 28);
        v154.n64_u64[0] = *(unsigned __int64 *)(v151 + 20);
        v155 = *(float *)(v151 + 28);
        if ( byte_6E343DF[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[1] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v156.n64_u64[0] = vsub_f32(v152, v154).n64_u64[0];
        return sqrtf((float)((float)(v153 - v155) * (float)(v153 - v155)) + vaddv_f32(vmul_f32(v156, v156))) < *(float *)(a1 + 60);
      }
    }
    goto LABEL_140;
  }
LABEL_141:
  v158 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
  return Smooth_SmoothSyncPUN2__get_isSyncingXPosition(v158);
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingXPosition()
// RVA 0x2E7E7D8-0x2E7E7F4
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingXPosition(__int64 a1)
{
  return (*(_DWORD *)(a1 + 124) < 5u) & (0x17u >> *(_DWORD *)(a1 + 124));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingYPosition()
// RVA 0x2E7E7F4-0x2E7E810
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingYPosition(__int64 a1)
{
  return (*(_DWORD *)(a1 + 124) < 6u) & (0x2Bu >> *(_DWORD *)(a1 + 124));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingZPosition()
// RVA 0x2E7E810-0x2E7E82C
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingZPosition(__int64 a1)
{
  return (*(_DWORD *)(a1 + 124) < 7u) & (0x4Du >> *(_DWORD *)(a1 + 124));
}


// ===== Smooth.SmoothSyncPUN2 :: public void setPosition(Vector3 position, bool isTeleporting)
// RVA 0x2E7E82C-0x2E7E97C
__int64 __fastcall Smooth_SmoothSyncPUN2__setPosition(__int64 result, char a2, float a3, float a4, float a5)
{
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( fabs(a3) != INFINITY && fabs(a4) != INFINITY && fabs(a5) != INFINITY )
  {
    if ( *(_BYTE *)(result + 193) != 0 )
    {
      v5 = *(_QWORD *)(result + 320);
      if ( v5 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v5, 0) != 0 )
        JUMPOUT(0x630085C);
    }
    else if ( *(_BYTE *)(result + 224) != 0 && (a2 & 1) == 0 && *(_DWORD *)(result + 172) == 1 )
    {
      if ( *(_QWORD *)(result + 216) != 0 )
        JUMPOUT(0x637E584);
    }
    else if ( *(_BYTE *)(result + 240) != 0 && (a2 & 1) == 0 && *(_DWORD *)(result + 172) == 1 )
    {
      if ( *(_QWORD *)(result + 232) != 0 )
        JUMPOUT(0x636E4E8);
    }
    else
    {
      v6 = *(_QWORD *)(result + 320);
      if ( v6 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0) != 0 )
        JUMPOUT(0x630131C);
    }
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2__get_isSyncingXRotation(v7);
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingXRotation()
// RVA 0x2E7E97C-0x2E7E998
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingXRotation(__int64 a1)
{
  return (*(_DWORD *)(a1 + 128) < 5u) & (0x17u >> *(_DWORD *)(a1 + 128));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingYRotation()
// RVA 0x2E7E998-0x2E7E9B4
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingYRotation(__int64 a1)
{
  return (*(_DWORD *)(a1 + 128) < 6u) & (0x2Bu >> *(_DWORD *)(a1 + 128));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingZRotation()
// RVA 0x2E7E9B4-0x2E7E9D0
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingZRotation(__int64 a1)
{
  return (*(_DWORD *)(a1 + 128) < 7u) & (0x4Du >> *(_DWORD *)(a1 + 128));
}


// ===== Smooth.SmoothSyncPUN2 :: public void setRotation(Quaternion rotation, bool isTeleporting)
// RVA 0x2E7E9D0-0x2E7EB60
__int64 __fastcall Smooth_SmoothSyncPUN2__setRotation(
        __int64 result,
        char a2,
        float a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        unsigned __int64 a14)
{
  __int64 v14; // x0
  __int64 v15; // x19
  float v16; // s2
  __int64 v17; // x0
  __int64 v18; // x0

  a13 = __PAIR64__(LODWORD(a4), LODWORD(a3));
  a14 = __PAIR64__(LODWORD(a6), LODWORD(a5));
  if ( fabs(a3) != INFINITY && fabs(a4) != INFINITY && fabs(a5) != INFINITY && fabs(a6) != INFINITY )
  {
    if ( *(_BYTE *)(result + 193) != 0 )
    {
      v14 = *(_QWORD *)(result + 320);
      if ( v14 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0) != 0 )
        JUMPOUT(0x630165C);
    }
    else if ( *(_BYTE *)(result + 224) != 0 && (a2 & 1) == 0 && *(_DWORD *)(result + 172) == 1 )
    {
      if ( *(_QWORD *)(result + 216) != 0 )
        JUMPOUT(0x637E658);
    }
    else if ( *(_BYTE *)(result + 240) != 0 && (a2 & 1) == 0 && *(_DWORD *)(result + 172) == 1 )
    {
      v15 = *(_QWORD *)(result + 232);
      ((void (__fastcall *)(unsigned __int64 *, _QWORD))loc_2E87670)(&a13, 0);
      if ( v15 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody2D__MoveRotation)(v15, 0, v16);
    }
    else
    {
      v17 = *(_QWORD *)(result + 320);
      if ( v17 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v17, 0) != 0 )
        JUMPOUT(0x63014D8);
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2__get_isSyncingXScale(v18);
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingXScale()
// RVA 0x2E7EB60-0x2E7EB7C
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingXScale(__int64 a1)
{
  return (*(_DWORD *)(a1 + 132) < 5u) & (0x17u >> *(_DWORD *)(a1 + 132));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingYScale()
// RVA 0x2E7EB7C-0x2E7EB98
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingYScale(__int64 a1)
{
  return (*(_DWORD *)(a1 + 132) < 6u) & (0x2Bu >> *(_DWORD *)(a1 + 132));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingZScale()
// RVA 0x2E7EB98-0x2E7EBB4
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingZScale(__int64 a1)
{
  return (*(_DWORD *)(a1 + 132) < 7u) & (0x4Du >> *(_DWORD *)(a1 + 132));
}


// ===== Smooth.SmoothSyncPUN2 :: public void setScale(Vector3 scale)
// RVA 0x2E7EBB4-0x2E7EC04
__int64 __fastcall Smooth_SmoothSyncPUN2__setScale(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3

  v1 = *(_QWORD *)(a1 + 320);
  if ( v1 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v1, 0) != 0 )
    JUMPOUT(0x6301A68);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_SmoothSyncPUN2__shouldTeleport(v2, v3, v4, v5);
}


// ===== Smooth.SmoothSyncPUN2 :: private void shouldTeleport(StatePUN2 start, ref StatePUN2 end, float interpolationTime, ref float t)
// RVA 0x2E7EC04-0x2E7ED6C
__int64 __fastcall Smooth_SmoothSyncPUN2__shouldTeleport(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, float a5)
{
  __int64 v9; // x11
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 *v12; // x13
  unsigned int v13; // w10
  __int64 v14; // x12
  __int64 v15; // x14
  __int64 result; // x0
  int v17; // w11
  __int64 v18; // x15
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  float v22; // s0

  if ( a2 == 0 )
    goto LABEL_27;
  if ( *(float *)(a2 + 16) > a5 && *(_BYTE *)(a2 + 84) != 0 && *(_DWORD *)(a1 + 208) == 2 )
  {
    *(_QWORD *)a3 = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a3, a2);
    *a4 = 1065353216;
    *(_WORD *)(a1 + 241) = 257;
    *(_BYTE *)(a1 + 243) = 1;
  }
  v9 = *(unsigned int *)(a1 + 208);
  if ( (int)v9 >= 1 )
  {
    v10 = *(_QWORD *)(a1 + 200);
    if ( v10 == 0 )
    {
LABEL_27:
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      return Smooth_StatePUN2__Lerp(v19, v20, v21, v22);
    }
    v11 = *(_QWORD *)(v10 + 24);
    v12 = (__int64 *)(v10 + 32);
    v13 = -1;
    v14 = (unsigned int)v11;
    while ( 1 )
    {
      if ( v14 == 0 )
      {
LABEL_26:
        ((void (*)(void))unk_2D83BE8)();
        goto LABEL_27;
      }
      v15 = *v12;
      if ( *v12 == *(_QWORD *)(a1 + 440) && v15 != a2 && v15 != *(_QWORD *)a3 )
        break;
      --v9;
      ++v13;
      --v14;
      ++v12;
      if ( v9 == 0 )
        goto LABEL_14;
    }
    v17 = v13 + 1;
    while ( v17 > 0 )
    {
      if ( v13 >= (unsigned int)v11 )
        goto LABEL_26;
      v18 = *(_QWORD *)(v10 + 8LL * (unsigned int)--v17 + 32);
      if ( v18 == 0 )
        goto LABEL_27;
      if ( *(_BYTE *)(v18 + 84) != 0 )
      {
        *a4 = 1065353216;
        *(_WORD *)(a1 + 241) = 257;
        *(_BYTE *)(a1 + 243) = 1;
      }
      if ( v18 == a2 )
        break;
    }
  }
LABEL_14:
  *(_QWORD *)(a1 + 440) = *(_QWORD *)a3;
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 440);
  if ( *(_QWORD *)a3 == 0 )
    goto LABEL_27;
  if ( *(_BYTE *)(*(_QWORD *)a3 + 84LL) != 0 )
  {
    *a4 = 1065353216;
    *(_WORD *)(a1 + 241) = 257;
    *(_BYTE *)(a1 + 243) = 1;
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: private void resetFlags()
// RVA 0x2E7EEC8-0x2E7EED4
__int64 __fastcall Smooth_SmoothSyncPUN2__resetFlags(__int64 result)
{
  *(_WORD *)(result + 328) = 0;
  *(_BYTE *)(result + 330) = 0;
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public void RpcClearBuffer()
// RVA 0x2E7EED4-0x2E7EEE8
double __fastcall Smooth_SmoothSyncPUN2__RpcClearBuffer(__int64 a1)
{
  double result; // d0

  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_QWORD *)(a1 + 432) = 0x200000002LL;
  *(_QWORD *)&result = 0x200000002LL;
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public void teleportAnyObject(Vector3 newPosition, Quaternion newRotation, Vector3 newScale)
// RVA 0x2E7EEE8-0x2E7F21C
__int64 __fastcall Smooth_SmoothSyncPUN2__teleportAnyObject(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        unsigned __int64 a18,
        __int64 a19,
        __int64 a20,
        unsigned __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        unsigned __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        unsigned int a37)
{
  __int64 result; // x0
  __int64 photonView; // x0
  unsigned int v45; // s8
  unsigned int v46; // s14
  int v47; // s9
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  __int64 v54; // x1
  __int64 v55; // x2
  __int64 v56; // x3
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  __int64 v61; // x0
  __int64 v62; // x20
  __int64 v63; // x21
  __int64 v64; // x19
  __int64 v65; // x20
  __int64 v66; // x0
  __int64 v67; // x21
  long double v68; // q0
  float v69; // s1
  float v70; // s2
  int v71; // s1
  int v72; // s2
  __int64 v73; // x21
  __int64 v74; // x21
  __int64 v75; // x0
  __int64 v76; // x0

  a31 = __PAIR64__(LODWORD(a8), LODWORD(a7));
  if ( (unk_6E343B7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RpcNonServerOwnedTeleportFromServer);
    unk_6E343B7 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_IsConnected();
  if ( (result & 1) != 0 )
  {
    photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
    if ( photonView == 0 )
      goto LABEL_28;
    v45 = HIDWORD(a36);
    v46 = a37;
    v47 = a36;
    if ( *(_BYTE *)(photonView + 104) != 0 )
    {
      Smooth_SmoothSyncPUN2__setPosition(a1, 1, a2, a3, a4);
      Smooth_SmoothSyncPUN2__setRotation(a1, 1, v48, v49, v50, v51, v52, v53);
      Smooth_SmoothSyncPUN2__setScale(a1);
      Smooth_SmoothSyncPUN2__teleportOwnedObjectFromOwner(a1, v54, v55, v56, v57, v58, v59, v60);
    }
    result = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
    if ( result == 0 )
      goto LABEL_28;
    if ( *(_BYTE *)(result + 104) != 0 )
      return result;
    v61 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
    if ( v61 == 0 )
      goto LABEL_28;
    v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v61, 0);
    v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v62, v63, 0);
    if ( (result & 1) != 0 )
    {
      v64 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
      v65 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
      *((float *)&a20 + 1) = a2;
      a21 = __PAIR64__(LODWORD(a4), LODWORD(a3));
      v66 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a20 + 4);
      if ( v65 != 0 )
      {
        v67 = v66;
        if ( v66 != 0 )
        {
          v66 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v66, *(_QWORD *)(*(_QWORD *)v65 + 64LL));
          if ( v66 == 0 )
            goto LABEL_30;
        }
        if ( *(_DWORD *)(v65 + 24) == 0 )
          goto LABEL_29;
        *(_QWORD *)(v65 + 32) = v67;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v65 + 32, v67);
        v68 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToEulerRad)(
                0,
                a5,
                a6,
                *(float *)&a31,
                *((float *)&a31 + 1));
        LODWORD(a19) = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
                         0,
                         *(float *)&v68 * 57.296,
                         v69 * 57.296,
                         v70 * 57.296);
        HIDWORD(a19) = v71;
        LODWORD(a20) = v72;
        v66 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a19);
        v73 = v66;
        if ( v66 != 0 )
        {
          v66 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v66, *(_QWORD *)(*(_QWORD *)v65 + 64LL));
          if ( v66 == 0 )
            goto LABEL_30;
        }
        if ( (*(_DWORD *)(v65 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_29;
        *(_QWORD *)(v65 + 40) = v73;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v65 + 40, v73);
        HIDWORD(a17) = v47;
        a18 = __PAIR64__(v46, v45);
        v66 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a17 + 4);
        v74 = v66;
        if ( v66 != 0 )
        {
          v66 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v66, *(_QWORD *)(*(_QWORD *)v65 + 64LL));
          if ( v66 == 0 )
            goto LABEL_30;
        }
        if ( *(_DWORD *)(v65 + 24) <= 2u )
        {
LABEL_29:
          v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v66);
LABEL_30:
          v75 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v66);
          v76 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v75, 0);
          return Smooth_SmoothSyncPUN2__RpcNonServerOwnedTeleportFromServer(v76);
        }
        *(_QWORD *)(v65 + 48) = v74;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v65 + 48, v74);
        if ( v64 != 0 )
          return Photon_Pun_PhotonView__RPC(v64, StringLiteral_RpcNonServerOwnedTeleportFromServer, 1u, v65);
      }
LABEL_28:
      v66 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_29;
    }
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public void RpcNonServerOwnedTeleportFromServer(Vector3 newPosition, Vector3 newRotation, Vector3 newScale)
// RVA 0x2E7F21C-0x2E7F304
__int64 __fastcall Smooth_SmoothSyncPUN2__RpcNonServerOwnedTeleportFromServer(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 result; // x0
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x0

  result = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 104) != 0 )
    {
      Smooth_SmoothSyncPUN2__setPosition(a1, 1, a2, a3, a4);
      ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
        0,
        a5 * 0.017453,
        a6 * 0.017453,
        a7 * 0.017453);
      Smooth_SmoothSyncPUN2__setRotation(a1, 1, v15, v16, v17, v18, v19, v20);
      Smooth_SmoothSyncPUN2__setScale(a1);
      return Smooth_SmoothSyncPUN2__teleportOwnedObjectFromOwner(a1, v21, v22, v23, v24, v25, v26, v27);
    }
  }
  else
  {
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2__RpcTeleport(v28);
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public void RpcTeleport(Vector3 position, Vector3 rotation, Vector3 scale, float tempOwnerTime)
// RVA 0x2E7F304-0x2E7F3F0
__n128 __fastcall Smooth_SmoothSyncPUN2__RpcTeleport(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        int a29)
{
  __int64 v36; // x20
  __int64 v37; // x0
  int v38; // s1
  int v39; // s2
  int v40; // s3
  int v41; // s0
  __n128 result; // q0
  __int64 v43; // x0
  __int64 v44; // x1

  if ( (unk_6E343B8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_StatePUN2_TypeInfo);
    unk_6E343B8 = 1;
  }
  v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Smooth_StatePUN2_TypeInfo);
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v36, 0);
  if ( v36 != 0 )
  {
    Smooth_StatePUN2__copyFromSmoothSync(v36, a1);
    *(float *)(v36 + 20) = a2;
    *(float *)(v36 + 24) = a3;
    *(float *)(v36 + 28) = a4;
    *(float *)(v36 + 32) = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                             0,
                             a5 * 0.017453,
                             a6 * 0.017453,
                             a7 * 0.017453);
    *(_DWORD *)(v36 + 36) = v38;
    *(_DWORD *)(v36 + 40) = v39;
    *(_DWORD *)(v36 + 44) = v40;
    v41 = *(_DWORD *)(a1 + 152);
    *(_DWORD *)(v36 + 16) = a29;
    *(_BYTE *)(v36 + 84) = 1;
    *(_DWORD *)(v36 + 112) = v41;
    Smooth_SmoothSyncPUN2__addTeleportState(a1, v36);
  }
  else
  {
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
    return Smooth_StatePUN2__copyFromSmoothSync(v43, v44);
  }
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: private void addTeleportState(StatePUN2 teleportState)
// RVA 0x2E7F538-0x2E7F7C4
__int64 __fastcall Smooth_SmoothSyncPUN2__addTeleportState(__int64 result, __int64 a2, long double a3)
{
  __int64 v4; // x19
  __int64 v5; // x9
  __int64 v6; // x21
  unsigned int v7; // w8
  __int64 v8; // x10
  __int64 v9; // x10
  signed int v10; // w23
  __int64 v11; // x22
  unsigned int v12; // w9
  __int64 v13; // x11
  signed int v14; // w8
  __int64 v15; // x24
  __int64 v16; // x26
  _DWORD *v17; // x27
  unsigned int v18; // w8
  _DWORD *v19; // x9
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  int v24; // s1
  unsigned __int64 v25; // x23
  __int64 v26; // x22
  unsigned int *v27; // x25
  unsigned __int64 v28; // x8
  unsigned __int64 v29; // x24
  unsigned int *v30; // x9
  __int64 v31; // x21
  __int64 v32; // x21
  __int64 v33; // x8
  int v34; // w9
  int v35; // w8
  __int64 v36; // x0
  __int64 v37; // x0

  if ( a2 == 0 )
    goto LABEL_49;
  LODWORD(a3) = *(_DWORD *)(a2 + 16);
  *(_WORD *)(a2 + 85) = 257;
  v4 = result;
  v5 = *(unsigned int *)(result + 208);
  if ( (_DWORD)v5 == 0 )
  {
    v24 = *(_DWORD *)(result + 152);
    v6 = *(_QWORD *)(result + 200);
    *(_DWORD *)(result + 500) = LODWORD(a3);
    *(_DWORD *)(result + 504) = v24;
    if ( v6 == 0 )
      goto LABEL_49;
    goto LABEL_29;
  }
  v6 = *(_QWORD *)(result + 200);
  if ( v6 == 0 )
    goto LABEL_49;
  v7 = *(_DWORD *)(v6 + 24);
  if ( v7 == 0 )
    goto LABEL_48;
  v8 = *(_QWORD *)(v6 + 32);
  if ( v8 == 0 )
    goto LABEL_49;
  if ( *(float *)&a3 >= *(float *)(v8 + 16) )
  {
LABEL_29:
    v25 = (unsigned int)(*(_DWORD *)(v6 + 24) - 1);
    if ( (int)v25 >= 1 )
    {
      v26 = 8LL * (unsigned int)(*(_DWORD *)(v6 + 24) - 1) + 32;
      do
      {
        v27 = *(unsigned int **)(v4 + 200);
        if ( v27 == nullptr )
          goto LABEL_49;
        v28 = v27[6];
        v29 = v25 - 1;
        if ( v25 - 1 >= v28 )
          goto LABEL_48;
        v30 = &v27[2 * v25];
        v31 = *((_QWORD *)v30 + 3);
        if ( v31 != 0 )
        {
          v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                  *((_QWORD *)v30 + 3),
                  *(_QWORD *)(*(_QWORD *)v27 + 64LL));
          if ( v21 == 0 )
            goto LABEL_50;
          v28 = v27[6];
        }
        if ( v25 >= v28 )
          goto LABEL_48;
        *(_QWORD *)((char *)v27 + v26) = v31;
        ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)v27 + v26, v31);
        v26 -= 8;
        --v25;
      }
      while ( v29 + 1 > 1 );
    }
    v32 = *(_QWORD *)(v4 + 200);
    if ( v32 == 0 )
      goto LABEL_49;
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v32 + 64LL));
    if ( v21 == 0 )
    {
LABEL_50:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
      v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v36, 0);
      return Smooth_SmoothSyncPUN2__get_isSyncingXVelocity(v37);
    }
    if ( *(_DWORD *)(v32 + 24) != 0 )
    {
      *(_QWORD *)(v32 + 32) = a2;
      v23 = v32 + 32;
LABEL_42:
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v23, a2);
      goto LABEL_43;
    }
LABEL_48:
    ((void (__fastcall *)(long double))unk_2D83BE8)(a3);
    goto LABEL_49;
  }
  if ( (_DWORD)v5 == v7 )
  {
    v9 = *(_QWORD *)(v6 + 8LL * ((int)v5 - 1) + 32);
    if ( v9 != 0 )
    {
      if ( *(float *)(v9 + 16) > *(float *)&a3 )
        return result;
      goto LABEL_10;
    }
LABEL_49:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_50;
  }
LABEL_10:
  v10 = v5 + 1;
  v11 = (v5 << 32) + 0x100000000LL;
  v12 = v5 - 1;
  while ( v10 - 2 >= 0 )
  {
    if ( v10 - 2 >= v7 )
      goto LABEL_48;
    v13 = *(_QWORD *)(v6 + 8LL * v12 + 32);
    if ( v13 == 0 )
      goto LABEL_49;
    v11 -= 0x100000000LL;
    --v10;
    --v12;
    if ( *(float *)(v13 + 16) > *(float *)&a3 )
    {
      v14 = v7 - 1;
      if ( v14 > v10 )
      {
        v15 = v14;
        v16 = 8LL * v14 + 32;
        while ( 1 )
        {
          v17 = *(_DWORD **)(v4 + 200);
          if ( v17 == nullptr )
            goto LABEL_49;
          v18 = v17[6];
          if ( (int)v15 - 1 >= v18 )
            goto LABEL_48;
          v19 = &v17[2 * v15];
          v20 = *((_QWORD *)v19 + 3);
          if ( v20 != 0 )
          {
            v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                    *((_QWORD *)v19 + 3),
                    *(_QWORD *)(*(_QWORD *)v17 + 64LL));
            if ( v21 == 0 )
              goto LABEL_50;
            v18 = v17[6];
          }
          if ( v18 <= (unsigned int)v15 )
            goto LABEL_48;
          --v15;
          *(_QWORD *)((char *)v17 + v16) = v20;
          ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)v17 + v16, v20);
          v16 -= 8;
          if ( v15 <= v11 >> 32 )
          {
            v6 = *(_QWORD *)(v4 + 200);
            if ( v6 == 0 )
              goto LABEL_49;
            break;
          }
        }
      }
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
      if ( v21 == 0 )
        goto LABEL_50;
      if ( (unsigned int)v10 < *(_DWORD *)(v6 + 24) )
      {
        v22 = v6 + (v11 >> 29);
        *(_QWORD *)(v22 + 32) = a2;
        v23 = v22 + 32;
        goto LABEL_42;
      }
      goto LABEL_48;
    }
  }
LABEL_43:
  v33 = *(_QWORD *)(v4 + 200);
  if ( v33 == 0 )
    goto LABEL_49;
  v34 = *(_DWORD *)(v4 + 208);
  v35 = *(_DWORD *)(v33 + 24);
  if ( v34 + 1 < v35 )
    v35 = v34 + 1;
  *(_DWORD *)(v4 + 208) = v35;
  return result;
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingXVelocity()
// RVA 0x2E7F7C4-0x2E7F7E0
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingXVelocity(__int64 a1)
{
  return (*(_DWORD *)(a1 + 136) < 5u) & (0x17u >> *(_DWORD *)(a1 + 136));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingYVelocity()
// RVA 0x2E7F7E0-0x2E7F7FC
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingYVelocity(__int64 a1)
{
  return (*(_DWORD *)(a1 + 136) < 6u) & (0x2Bu >> *(_DWORD *)(a1 + 136));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingZVelocity()
// RVA 0x2E7F7FC-0x2E7F818
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingZVelocity(__int64 a1)
{
  return (*(_DWORD *)(a1 + 136) < 7u) & (0x4Du >> *(_DWORD *)(a1 + 136));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingXAngularVelocity()
// RVA 0x2E7F818-0x2E7F834
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingXAngularVelocity(__int64 a1)
{
  return (*(_DWORD *)(a1 + 140) < 5u) & (0x17u >> *(_DWORD *)(a1 + 140));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingYAngularVelocity()
// RVA 0x2E7F834-0x2E7F850
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingYAngularVelocity(__int64 a1)
{
  return (*(_DWORD *)(a1 + 140) < 6u) & (0x2Bu >> *(_DWORD *)(a1 + 140));
}


// ===== Smooth.SmoothSyncPUN2 :: public bool get_isSyncingZAngularVelocity()
// RVA 0x2E7F850-0x2E7F86C
__int64 __fastcall Smooth_SmoothSyncPUN2__get_isSyncingZAngularVelocity(__int64 a1)
{
  return (*(_DWORD *)(a1 + 140) < 7u) & (0x4Du >> *(_DWORD *)(a1 + 140));
}


// ===== Smooth.SmoothSyncPUN2 :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x2E7F86C-0x2E7FCE8
void __fastcall Smooth_SmoothSyncPUN2__OnPhotonSerializeView(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // x20
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 *i; // x8
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x22
  __int64 v27; // x21
  __int64 v28; // x23
  __int64 v29; // x1
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x22
  __int64 v33; // x8
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x0
  int v37; // s0
  int v38; // s1
  int v39; // s2
  int v40; // s0
  int v41; // s0
  int v42; // s1
  int v43; // s2
  int v44; // s3
  __int64 photonView; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x21
  int v50; // w1
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x1

  v12 = 115556352;
  if ( (unk_6E343B9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_BinaryReader_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_BinaryWriter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_MemoryStream_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_NetworkStatePUN2_TypeInfo);
    unk_6E343B9 = 1;
  }
  a11 = 0;
  a12 = 0;
  if ( a2 == nullptr )
    goto LABEL_42;
  if ( a2[36] == 0 )
  {
    v25 = Photon_Pun_PhotonStream__ReceiveNext((__int64)a2);
    if ( v25 == 0 )
      goto LABEL_42;
    if ( *(_QWORD *)(*(_QWORD *)v25 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
      goto LABEL_46;
    if ( *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)() == 0 )
      return;
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Smooth_NetworkStatePUN2_TypeInfo);
    Smooth_NetworkStatePUN2___ctor_0(v12, a1);
    v26 = Photon_Pun_PhotonStream__ReceiveNext((__int64)a2);
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_IO_MemoryStream_TypeInfo);
    if ( v26 != 0 )
    {
      v28 = M_byte___TypeInfo;
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, M_byte___TypeInfo);
      if ( v29 != 0 )
        goto LABEL_22;
      ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v26, v28);
    }
    v29 = 0;
LABEL_22:
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_MemoryStream___ctor_1)(v27, v29, 0);
    a9 = 0;
    a10 = &a11;
    a11 = v27;
    v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_IO_BinaryReader_TypeInfo);
    v31 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_BinaryReader___ctor)(v30, v27, 0);
    if ( v12 == 0 )
      goto LABEL_47;
    Smooth_NetworkStatePUN2__Deserialize(v12, v30, a1);
    a2 = nullptr;
    v32 = a11;
    if ( a11 != 0 )
    {
      v33 = *(_QWORD *)a11;
      v34 = *(unsigned __int16 *)(*(_QWORD *)a11 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a11 + 302LL) != 0 )
      {
        v35 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
        while ( *((_QWORD *)v35 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v34;
          v35 += 4;
          if ( v34 == 0 )
            goto LABEL_28;
        }
        v36 = v33 + 16LL * *v35 + 312;
      }
      else
      {
LABEL_28:
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(a11, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v36)(v32, *(_QWORD *)(v36 + 8));
    }
    photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
    if ( photonView != 0 )
    {
      if ( *(_BYTE *)(photonView + 104) != 0 )
        return;
      v46 = *(_QWORD *)(v12 + 16);
      if ( v46 != 0 )
      {
        Smooth_SmoothSyncPUN2__checkIfOwnerHasChanged(v46, *(_QWORD *)(v12 + 24));
        v47 = *(_QWORD *)(v12 + 16);
        if ( v47 != 0 )
        {
          Smooth_SmoothSyncPUN2__addState(v47, *(_QWORD *)(v12 + 24));
          return;
        }
      }
    }
LABEL_42:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_43;
  }
  Smooth_SmoothSyncPUN2__sendState(a1);
  LOBYTE(a9) = *(_BYTE *)(a1 + 448);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a9);
  Photon_Pun_PhotonStream__SendNext((__int64)a2, v15);
  if ( *(_BYTE *)(a1 + 448) != 0 )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_IO_MemoryStream_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_IO_MemoryStream___ctor)(v16, 0);
    a12 = v16;
    a9 = 0;
    a10 = &a12;
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_IO_BinaryWriter_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_BinaryWriter___ctor_0)(v17, v16, 0);
    v18 = *(_QWORD *)(a1 + 344);
    if ( v18 == 0 )
      goto LABEL_44;
    Smooth_NetworkStatePUN2__Serialize(v18, v17);
    if ( a12 == 0 )
      goto LABEL_45;
    v19 = (*(__int64 (**)(void))(*(_QWORD *)a12 + 1000LL))();
    Photon_Pun_PhotonStream__SendNext((__int64)a2, v19);
    v12 = 0;
    for ( i = &a12; ; i = a10 )
    {
      a2 = (_BYTE *)*i;
      if ( *i != 0 )
      {
        v21 = *(_QWORD *)a2;
        v22 = *(unsigned __int16 *)(*(_QWORD *)a2 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a2 + 302LL) != 0 )
        {
          v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
          while ( *((_QWORD *)v23 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v22;
            v23 += 4;
            if ( v22 == 0 )
              goto LABEL_14;
          }
          v24 = v21 + 16LL * *v23 + 312;
        }
        else
        {
LABEL_14:
          v24 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD))unk_2DBCD4C)(a2, M_System_IDisposable_TypeInfo, 0);
        }
        (*(void (__fastcall **)(_BYTE *, _QWORD))v24)(a2, *(_QWORD *)(v24 + 8));
      }
      if ( v12 == 0 )
      {
        *(_BYTE *)(a1 + 448) = 0;
        goto LABEL_33;
      }
LABEL_43:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v12);
LABEL_44:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_45:
      v25 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_46:
      ((void (__fastcall *)(__int64))unk_2D83F60)(v25);
      v31 = ((__int64 (__fastcall *)(_BYTE *))unk_2D83BD8)(a2);
LABEL_47:
      v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
      v49 = v48;
      if ( v50 != 1 )
        break;
      v12 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v48);
      a9 = v12;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int64 *))unk_296A10C)(&a9);
    v51 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v49);
    v52 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v51);
    Smooth_NetworkStatePUN2__Serialize(v52, v53);
  }
  else
  {
LABEL_33:
    Smooth_SmoothSyncPUN2__getPosition(a1);
    *(_DWORD *)(a1 + 384) = v37;
    *(_DWORD *)(a1 + 388) = v38;
    *(_DWORD *)(a1 + 392) = v39;
    Smooth_SmoothSyncPUN2__getRotation(a1);
    *(_DWORD *)(a1 + 400) = v40;
    v41 = *(_DWORD *)(a1 + 152);
    *(_DWORD *)(a1 + 404) = v42;
    *(_DWORD *)(a1 + 408) = v43;
    *(_DWORD *)(a1 + 412) = v44;
    *(_DWORD *)(a1 + 496) = v41;
    *(_WORD *)(a1 + 328) = 0;
    *(_BYTE *)(a1 + 330) = 0;
  }
}


// ===== Smooth.SmoothSyncPUN2 :: public void .ctor()
// RVA 0x2E81940-0x2E81A70
void __fastcall Smooth_SmoothSyncPUN2___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  int v4; // w8
  __int128 v5; // q1

  if ( (unk_6E343BB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Smooth_SmoothSyncPUN2_validateState__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_SmoothSyncPUN2_validateStateDelegate_TypeInfo);
    unk_6E343BB = 1;
  }
  v2 = M_Smooth_SmoothSyncPUN2_validateStateDelegate_TypeInfo;
  *(_DWORD *)(a1 + 52) = 1084227584;
  *(_BYTE *)(a1 + 48) = 1;
  *(_QWORD *)(a1 + 40) = 0x13DF5C28FLL;
  *(_DWORD *)(a1 + 60) = 1101004800;
  *(_BYTE *)(a1 + 149) = 1;
  *(_DWORD *)(a1 + 120) = 1050253722;
  *(_OWORD *)(a1 + 104) = unk_11319E0;
  *(_QWORD *)(a1 + 156) = 0x3980000045800000LL;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  Smooth_SmoothSyncPUN2_validateStateDelegate___ctor(v3, 0, M_Method_Smooth_SmoothSyncPUN2_validateState__);
  *(_QWORD *)(a1 + 176) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v3);
  v4 = byte_6E343DF[5];
  *(_DWORD *)(a1 + 196) = 1092616192;
  if ( v4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v5 = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_DWORD *)(a1 + 420) = 1;
  *(_QWORD *)(a1 + 432) = 0x200000002LL;
  *(_DWORD *)(a1 + 488) = 1;
  *(_OWORD *)(a1 + 264) = v5;
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


// ===== SmoothSyncPUN2.validateStateDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x2E768FC-0x2E76A08
__int64 __fastcall Smooth_SmoothSyncPUN2_validateStateDelegate___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  char v10; // w21
  __int64 v11; // x9
  __int64 v12; // x0
  __int64 v13; // x0

  v3 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 40) = a3;
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v7 = *(unsigned __int8 *)(a3 + 82);
  *(_QWORD *)(a1 + 64) = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 2 )
    {
      v9 = &unk_296A220;
LABEL_16:
      *(_QWORD *)(a1 + 24) = v9;
      goto LABEL_17;
    }
    goto LABEL_10;
  }
  if ( v7 == 1 )
  {
    if ( *(_BYTE *)(a1 + 112) != 0 )
    {
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83A34)(a3);
      result = ((__int64 (__fastcall *)(__int64))unk_2D83FB8)(a3);
      if ( (v10 & 1) != 0 )
      {
        if ( (result & 1) != 0 )
          v9 = &unk_296A338;
        else
          v9 = &unk_296A2EC;
      }
      else if ( (result & 1) != 0 )
      {
        v9 = &unk_296A260;
      }
      else
      {
        v9 = &unk_296A234;
      }
    }
    else
    {
      v9 = &unk_296A200;
    }
    goto LABEL_16;
  }
  if ( a2 != 0 )
  {
LABEL_10:
    v11 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 64) = v11;
LABEL_17:
    *(_QWORD *)(a1 + 56) = &unk_296A19C;
    return result;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v12, 0);
  return SmoothSyncExamplePlayerControllerPUN2__Update(v13);
}


// ===== SmoothSyncPUN2.validateStateDelegate :: public virtual bool Invoke(StatePUN2 receivedState, StatePUN2 latestVerifiedState)
// RVA 0x2E81A70-0x2E81A84
__int64 __fastcall Smooth_SmoothSyncPUN2_validateStateDelegate__Invoke(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           *(_QWORD *)(a1 + 40));
}


// ===== SmoothSyncPUN2.validateStateDelegate :: public virtual IAsyncResult BeginInvoke(StatePUN2 receivedState, StatePUN2 latestVerifiedState, AsyncCallback callback, object object)
// RVA 0x2E81A84-0x2E81AAC
__int64 __fastcall Smooth_SmoothSyncPUN2_validateStateDelegate__BeginInvoke(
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
        __int64 a11)
{
  a10 = a2;
  a11 = a3;
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a4, a5);
}


// ===== SmoothSyncPUN2.validateStateDelegate :: public virtual bool EndInvoke(IAsyncResult result)
// RVA 0x2E81AAC-0x2E81AD4
__int64 __fastcall Smooth_SmoothSyncPUN2_validateStateDelegate__EndInvoke(__int64 a1, __int64 a2)
{
  unsigned __int8 *v3; // x0
  char v4; // w1
  char v5; // w2
  char v6; // w3
  char v7; // w4
  char v8; // w5
  char v9; // w6
  char v10; // w7

  if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838F8)(a2, 0) != 0 )
    return *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  v3 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_NetworkStatePUN2__encodeSyncInformation(v3, v4, v5, v6, v7, v8, v9, v10);
}


