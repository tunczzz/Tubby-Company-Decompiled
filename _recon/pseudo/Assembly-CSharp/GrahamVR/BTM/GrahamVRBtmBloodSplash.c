// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private static void ResetStatics()
// RVA 0x2F495B0-0x2F4960C
void GrahamVR_BTM_GrahamVRBtmBloodSplash__ResetStatics()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[430] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    byte_6E346A5[430] = 1;
  }
  v0 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL) = 0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: public static void Splash(Vector3 at, int killer, int victim, bool kill, bool leftHand, bool rightHand)
// RVA 0x2F4960C-0x2F49750
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Splash(
        unsigned int a1,
        unsigned int a2,
        char a3,
        char a4,
        char a5,
        float a6,
        float a7,
        float a8)
{
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (byte_6E346A5[431] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    byte_6E346A5[431] = 1;
  }
  result = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(result + 184) + 20LL) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (*)(void))GrahamVR_BTM_GrahamVRBtmBloodSplash__Ensure)();
      if ( (result & 1) != 0 )
      {
        v17 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v17 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
        }
        v18 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
        if ( v18 != 0 )
        {
          return GrahamVR_BTM_GrahamVRBtmBloodSplash__Add(v18, a1, a2, a3 & 1, a4 & 1, a5 & 1, a6, a7, a8);
        }
        else
        {
          v19 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_BTM_GrahamVRBtmBloodSplash__Ensure(v19);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private static bool Ensure()
// RVA 0x2F49750-0x2F49A7C
__int64 GrahamVR_BTM_GrahamVRBtmBloodSplash__Ensure()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x8
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x20
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  float v26; // s0
  float v27; // s1
  float v28; // s2

  if ( (byte_6E346A5[432] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmBloodSplash___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Blood_Splash);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamVR_Gore_Blood_Skin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GoreNoiseTex);
    byte_6E346A5[432] = 1;
  }
  v0 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v1, 0) & 1) != 0 )
    return 1;
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_GrahamVR_Gore_Blood_Skin, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
    return 0;
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v3, StringLiteral_BTM_Blood_Splash, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v3, 0);
  if ( v3 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v3,
           M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmBloodSplash___);
    v6 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
    v7 = v5;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
      v6 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
    }
    v8 = *(_QWORD *)(v6 + 184);
    *(_QWORD *)(v8 + 8) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 8, v7);
    v9 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 184LL) + 8LL);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v10, v2, 0);
    if ( v9 != 0 )
    {
      *(_QWORD *)(v9 + 48) = v10;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 48, v10);
      v11 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v11 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      }
      v12 = **(_QWORD **)(v11 + 184);
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
      if ( (v4 & 1) == 0 )
        goto LABEL_32;
      if ( v12 == 0 )
        goto LABEL_38;
      v13 = *(_QWORD *)(v12 + 152);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) == 0 )
      {
LABEL_32:
        v16 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v16 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
        }
        v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8LL);
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v18, 0);
        if ( v17 != 0 )
        {
          *(_QWORD *)(v17 + 56) = v18;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v18);
          return 1;
        }
        goto LABEL_38;
      }
      v4 = *(_QWORD *)(v12 + 152);
      if ( v4 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__HasProperty_0)(
                v4,
                StringLiteral__GoreNoiseTex,
                0)
            & 1) == 0 )
          goto LABEL_32;
        v4 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v4 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
        }
        v14 = *(_QWORD *)(*(_QWORD *)(v4 + 184) + 8LL);
        if ( v14 != 0 )
        {
          v4 = *(_QWORD *)(v12 + 152);
          if ( v4 != 0 )
          {
            v15 = *(_QWORD *)(v14 + 48);
            v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__GetTexture)(
                   v4,
                   StringLiteral__GoreNoiseTex,
                   0);
            if ( v15 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Material__SetTexture)(
                v15,
                StringLiteral__GoreNoiseTex,
                v4,
                0);
              goto LABEL_32;
            }
          }
        }
      }
    }
  }
LABEL_38:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return GrahamVR_BTM_GrahamVRBtmBloodSplash__Add(v20, v21, v22, v23, v24, v25, v26, v27, v28);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private void Add(Vector3 at, int killer, int victim, bool kill, bool leftHand, bool rightHand)
// RVA 0x2F49A7C-0x2F4A0CC
// local variable allocation has failed, the output may be wrong!
float __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Add(
        __int64 a1,
        unsigned int a2,
        int a3,
        char a4,
        char a5,
        char a6,
        float a7,
        float a8,
        float a9,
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
        __int128 *a20,
        __int64 a21,
        __int128 a22,
        __int64 a23)
{
  __int64 v29; // x0
  __int64 v30; // x25
  __int64 v31; // x0
  float result; // s0
  float v33; // s0
  float v34; // s0
  __int64 v35; // x26
  __int64 v36; // x27
  __int64 v37; // x0
  unsigned int v38; // w27
  __int64 v39; // x0
  float v40; // s0
  float v41; // s1
  bool v42; // nf
  float v43; // s0
  float v44; // s0
  float v45; // s1
  float v46; // s0
  float v47; // s11
  float v48; // s1
  float v49; // s12
  float v50; // s2
  float v51; // s13
  float *v52; // x8
  float v53; // s9
  float v54; // s10
  float v55; // s15
  float v56; // s1
  float v57; // s11
  float v58; // s8
  float v59; // s0
  float v60; // s0
  __int64 v61; // x27
  long double v62; // q4
  long double v63; // q5
  long double v64; // q6
  float v65; // s1
  float v66; // s12
  float v67; // s2
  float v68; // s13
  float v69; // s3
  float v70; // s14
  _DWORD *v71; // x8
  _DWORD *v72; // x8
  __int64 v73; // x0
  long double v74; // q0
  float v75; // s2
  long double v76; // q1
  float v77; // s3
  float v78; // s3
  float v79; // s1
  float v80; // s0
  float v81; // s0
  __int64 v82; // x0
  __int64 v83; // x19
  int v84; // w1
  __int64 v85; // x19
  __int64 v86; // x0
  __int64 v87; // x0
  float v88; // [xsp+Ch] [xbp+Ch]
  float v89; // [xsp+10h] [xbp+10h]
  float v90; // [xsp+24h] [xbp+24h]
  float v91; // [xsp+28h] [xbp+28h]

  if ( (byte_6E346A5[436] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[436] = 1;
  }
  a22 = 0u;
  a23 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v29 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v29 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v30 = **(_QWORD **)(v29 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v30, 0, 0);
  if ( (v31 & 1) == 0 )
  {
    if ( v30 != 0 )
    {
      v31 = *(_QWORD *)(v30 + 128);
      if ( v31 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a19,
          v31,
          M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
        a22 = *(_OWORD *)&a19;
        v33 = 0.45;
        a23 = a21;
        if ( (a4 & 1) != 0 )
          v33 = 0.6;
        a19 = 0;
        a20 = &a22;
        v91 = v33;
        if ( (a4 & 1) != 0 )
          v34 = 0.6;
        else
          v34 = 0.4;
        v89 = v34;
        while ( 1 )
        {
          do
          {
            if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &a22,
                    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__)
                & 1) == 0 )
            {
              ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a22,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
              return result;
            }
            v35 = a23;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
          }
          while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0) & 1) == 0 );
          if ( v35 == 0 )
            break;
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v35, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1) != 0 )
          {
            v37 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v35, 0);
            if ( v37 == 0 )
              goto LABEL_87;
            v38 = *(_DWORD *)(v37 + 136);
            if ( v38 != a3 )
            {
              if ( v38 == a2 )
              {
                v39 = GrahamVR_BTM_GrahamVRBtmBloodSplash__Of(a1, a2);
                if ( (a5 & 1) != 0 )
                {
                  if ( v39 == 0 )
                    goto LABEL_89;
                  v40 = v91 + *(float *)(v39 + 16);
                  v41 = 1.0;
                  if ( v40 <= 1.0 )
                    v41 = v91 + *(float *)(v39 + 16);
                  v42 = v40 < 0.0;
                  v43 = 0.0;
                  if ( !v42 )
                    v43 = v41;
                  *(float *)(v39 + 16) = v43;
                }
                if ( (a6 & 1) != 0 )
                {
                  if ( v39 == 0 )
                    goto LABEL_90;
                  v44 = v91 + *(float *)(v39 + 20);
                  v45 = 1.0;
                  if ( v44 <= 1.0 )
                    v45 = v91 + *(float *)(v39 + 20);
                  v42 = v44 < 0.0;
                  v46 = 0.0;
                  if ( !v42 )
                    v46 = v45;
                  *(float *)(v39 + 20) = v46;
                }
              }
              else
              {
                if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v47 = GrahamVR_BTM_GrahamVRBtmBloodSplash__Chest(v35);
                v49 = v48;
                v51 = v50;
                if ( byte_6E343E2[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E343E2[0] = 1;
                }
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v52 = *(float **)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 184LL);
                v53 = a7 - v47;
                v54 = a8 - v49;
                v55 = a9 - v51;
                v56 = 1.0;
                v57 = (float)(v55 * v55) + (float)((float)(v53 * v53) + (float)(v54 * v54));
                v58 = sqrtf(v57);
                v59 = 1.0 - (float)(v58 / *v52);
                if ( v59 <= 1.0 )
                  v56 = 1.0 - (float)(v58 / *v52);
                v42 = v59 < 0.0;
                v60 = 0.0;
                if ( !v42 )
                  v60 = v56;
                v90 = v60;
                if ( v60 > 0.0 )
                {
                  v61 = GrahamVR_BTM_GrahamVRBtmBloodSplash__Of(a1, v38);
                  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  GrahamVR_BTM_GrahamVRBtmBloodSplash__Yaw(v35);
                  v88 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                  v66 = v65;
                  v68 = v67;
                  v70 = v69;
                  if ( v57 <= 0.0001 )
                  {
                    if ( unk_6E343E5 == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      unk_6E343E5 = 1;
                    }
                    v71 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                    LODWORD(v62) = v71[18];
                    LODWORD(v63) = v71[19];
                    LODWORD(v64) = v71[20];
                  }
                  else
                  {
                    if ( byte_6E3446D[0] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                      byte_6E3446D[0] = 1;
                    }
                    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    if ( v58 <= 0.00001 )
                    {
                      if ( byte_6E343DF[0] == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                        byte_6E343DF[0] = 1;
                      }
                      v72 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                      LODWORD(v62) = *v72;
                      LODWORD(v63) = v72[1];
                      LODWORD(v64) = v72[2];
                    }
                    else
                    {
                      *(float *)&v62 = v53 / v58;
                      *(float *)&v63 = v54 / v58;
                      *(float *)&v64 = v55 / v58;
                    }
                  }
                  v73 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, long double, long double, long double))UnityEngine_Quaternion__op_Multiply_0)(
                          0,
                          v88,
                          v66,
                          v68,
                          v70,
                          v62,
                          v63,
                          v64);
                  *(float *)&v76 = *(float *)&v76 * 0.16;
                  v77 = 0.2;
                  if ( *(float *)&v76 <= 0.2 )
                    v77 = *(float *)&v76;
                  if ( *(float *)&v76 >= -0.2 )
                    *(float *)&v76 = v77;
                  else
                    *(float *)&v76 = -0.2;
                  if ( v61 == 0 )
                    goto LABEL_91;
                  v78 = *(float *)(v61 + 24);
                  if ( v78 <= 0.0 )
                  {
                    *(float *)(v61 + 28) = *(float *)&v74 * 0.16;
                    *(_DWORD *)(v61 + 32) = LODWORD(v76);
                    *(float *)(v61 + 36) = v75 * 0.16;
                  }
                  v79 = 1.0;
                  v80 = (float)(v89 * v90) + v78;
                  if ( v80 <= 1.0 )
                    v79 = (float)(v89 * v90) + v78;
                  v42 = v80 < 0.0;
                  v81 = 0.0;
                  if ( !v42 )
                    v81 = v79;
                  *(float *)(v61 + 24) = v81;
                }
              }
            }
          }
        }
        v37 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_87:
        v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
      }
    }
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_89:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_90:
    v74 = ((long double (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_91:
    v82 = ((__int64 (__fastcall *)(__int64, long double, long double))unk_2D83BE0)(v73, v74, v76);
    v83 = v82;
    if ( v84 != 1 )
      goto LABEL_94;
    v85 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v82);
    a19 = v85;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a20,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    if ( v85 != 0 )
    {
      v83 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v85);
LABEL_94:
      ((void (__fastcall *)(__int64 *))unk_296B2B0)(&a19);
      v86 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v83);
      v87 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v86);
      return GrahamVR_BTM_GrahamVRBtmBloodSplash__Chest(v87);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private static Vector3 Chest(GrahamVRNetworkPlayer p)
// RVA 0x2F4A0CC-0x2F4A1E4
void __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Chest(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (byte_6E346A5[433] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[433] = 1;
  }
  if ( a1 == 0 )
    goto LABEL_12;
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
  {
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0) != 0 )
      JUMPOUT(0x6301240);
    goto LABEL_12;
  }
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 == 0 )
  {
LABEL_12:
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_BTM_GrahamVRBtmBloodSplash__Yaw(v4);
    return;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
  if ( byte_6E3446D[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E3446D[2] = 1;
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private static Quaternion Yaw(GrahamVRNetworkPlayer p)
// RVA 0x2F4A1E4-0x2F4A2C4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Yaw(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E346A5[434] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[434] = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 40);
      if ( v3 != 0 )
        goto LABEL_8;
    }
    else
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v3 != 0 )
      {
LABEL_8:
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v3, 0);
        v4 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_BTM_GrahamVRBtmBloodSplash__Flat(v4);
        JUMPOUT(0x62E0304);
      }
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmBloodSplash__Flat(v5);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private static Vector3 Flat(Vector3 v)
// RVA 0x2F4A2C4-0x2F4A3EC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Flat(long double a1, double a2, float a3)
{
  float v3; // s9
  __int64 result; // x0
  long double v5; // [xsp+0h] [xbp+0h]
  long double v6; // [xsp+0h] [xbp+0h]

  v3 = (float)(*(float *)&a1 * *(float *)&a1) + (float)(a3 * a3);
  if ( v3 <= 0.0001 )
  {
    if ( unk_6E343E5 == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E5 = 1;
    }
  }
  else
  {
    if ( byte_6E3446D[0] == 0 )
    {
      v5 = a1;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      a1 = v5;
      byte_6E3446D[0] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v6 = a1;
      result = ((__int64 (*)(void))unk_2D83AB4)();
      a1 = v6;
    }
    if ( sqrtf(v3) <= 0.00001 && byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, a1);
      byte_6E343DF[0] = 1;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private GrahamVRBtmBloodSplash.Stain Of(int actor)
// RVA 0x2F4A3EC-0x2F4A4B8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Of(
        __int64 a1,
        unsigned int a2,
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
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v16; // x0

  if ( (byte_6E346A5[435] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_Stain_TypeInfo);
    byte_6E346A5[435] = 1;
  }
  v12 = *(_QWORD *)(a1 + 40);
  a10 = 0;
  if ( v12 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
            v12,
            a2,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__TryGetValue__)
        & 1) != 0 )
      return a10;
    v13 = *(_QWORD *)(a1 + 40);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_Stain_TypeInfo);
    ((void (*)(void))GrahamVR_BTM_GrahamVRBtmBloodSplash_Stain___ctor)();
    a10 = v14;
    if ( v13 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
        v13,
        a2,
        v14,
        M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__set_Item__);
      return a10;
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmBloodSplash_Stain___ctor(v16);
}


// ===== GrahamVRBtmBloodSplash.Stain :: public void .ctor()
// RVA 0x2F4A4B8-0x2F4A540
void __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash_Stain___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[450] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Renderer__Renderer__TypeInfo);
    byte_6E346A5[450] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Renderer__Renderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private void Touch(GrahamVRNetworkManager nm)
// RVA 0x2F4A540-0x2F4AAF8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Touch(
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
        unsigned __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int128 *a15,
        __int64 a16,
        __int128 a17,
        __int64 a18,
        __int128 a19,
        __int64 a20)
{
  unsigned __int64 v21; // x19
  __int64 v22; // x8
  int v23; // w9
  __int64 result; // x0
  __int64 v25; // x20
  __int64 *v26; // x8
  __int64 v27; // x22
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 *v32; // x8
  __int128 v33; // q0
  __int64 v34; // x23
  __int64 v35; // x0
  long double v36; // q0
  float v37; // s1
  float v38; // s9
  __int64 v39; // x0
  float v40; // s10
  float v41; // s2
  float v42; // s8
  float v43; // s12
  __int64 v44; // x0
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 v51; // x0
  float v52; // s0
  float v53; // s1
  bool v54; // nf
  float v55; // s0
  float v56; // s0
  float v57; // s1
  float v58; // s0
  __int64 v59; // x0
  int v60; // w1
  int v61; // w23
  __int64 v62; // x22
  __int64 v63; // x0
  __int64 v64; // x0

  v21 = (unsigned __int64)&M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  if ( (byte_6E346A5[437] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__RemoveAll__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash___c__Touch_b__19_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash___c_TypeInfo);
    byte_6E346A5[437] = 1;
  }
  v22 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  a19 = 0u;
  a20 = 0;
  v23 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL);
  a17 = 0u;
  a18 = 0;
  if ( v23 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    v22 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  }
  result = M_GrahamVR_BTM_GrahamVRBtmBloodSplash___c_TypeInfo;
  v25 = *(_QWORD *)(*(_QWORD *)(v22 + 184) + 24LL);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_GrahamVRBtmBloodSplash___c_TypeInfo;
  }
  v26 = *(__int64 **)(result + 184);
  v27 = v26[1];
  if ( v27 == 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash___c_TypeInfo + 184LL);
    }
    v28 = *v26;
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_Transform__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
      v27,
      v28,
      M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash___c__Touch_b__19_0__,
      0);
    v29 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash___c_TypeInfo + 184LL);
    *(_QWORD *)(v29 + 8) = v27;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 8, v27);
  }
  if ( v25 == 0 )
    goto LABEL_69;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
             v25,
             v27,
             M_Method_System_Collections_Generic_List_Transform__RemoveAll__);
  if ( *(_DWORD *)(v25 + 24) == 0 )
    return result;
  if ( a2 == 0 )
    goto LABEL_69;
  result = *(_QWORD *)(a2 + 128);
  if ( result == 0 )
    goto LABEL_69;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a14,
    result,
    M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
  a20 = a16;
  a19 = *(_OWORD *)&a14;
  a12 = 0;
  a13 = &a19;
  do
  {
LABEL_16:
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a19,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__)
        & 1) == 0 )
    {
      v21 = a12;
      goto LABEL_66;
    }
    v30 = a20;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0);
  }
  while ( (v31 & 1) == 0 );
  v21 = 0;
  while ( 1 )
  {
    if ( (_DWORD)v21 == 0 )
    {
      v32 = (__int64 *)(v30 + 56);
      if ( v30 == 0 )
        goto LABEL_68;
      goto LABEL_25;
    }
    v32 = (__int64 *)(v30 + 64);
    if ( v30 == 0 )
      break;
LABEL_25:
    v27 = *v32;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0);
    if ( (v31 & 1) != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a14,
        v25,
        M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
      v33 = *(_OWORD *)&a14;
      a14 = 0;
      a15 = &a17;
      a17 = v33;
      a18 = a16;
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a17,
                M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
            & 1) == 0 )
        {
          v27 = 0;
          goto LABEL_58;
        }
        if ( v27 == 0 )
          goto LABEL_63;
        v34 = a18;
        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
        if ( v34 == 0 )
        {
          v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
          goto LABEL_71;
        }
        v38 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v34, 0);
        v39 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
        v40 = v37;
        v42 = v41;
        if ( v37 <= 0.3 )
          *(float *)&v36 = v37;
        else
          *(float *)&v36 = 0.3;
        if ( v37 >= -0.3 )
          v43 = *(float *)&v36;
        else
          v43 = -0.3;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(long double))unk_2D83AB4)(v36);
          v39 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
        }
      }
      while ( (float)((float)(v42 * v42) + (float)((float)(v38 * v38) + (float)((float)(v40 - v43) * (float)(v40 - v43)))) > (float)(*(float *)(*(_QWORD *)(v39 + 184) + 4LL) * *(float *)(*(_QWORD *)(v39 + 184) + 4LL)) );
      v44 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v30, 0);
      if ( v44 == 0 )
      {
LABEL_63:
        v59 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_71;
      }
      v51 = GrahamVR_BTM_GrahamVRBtmBloodSplash__Of(a1, *(unsigned int *)(v44 + 136), v45, v46, v47, v48, v49, v50);
      if ( (_DWORD)v21 != 0 )
      {
        if ( v51 == 0 )
          goto LABEL_63;
        v27 = 0;
        v52 = *(float *)(v51 + 20) + 0.12;
        if ( v52 <= 1.0 )
          v53 = *(float *)(v51 + 20) + 0.12;
        else
          v53 = 1.0;
        v54 = v52 < 0.0;
        v55 = 0.0;
        if ( !v54 )
          v55 = v53;
        *(float *)(v51 + 20) = v55;
      }
      else
      {
        if ( v51 == 0 )
          goto LABEL_63;
        v27 = 0;
        v56 = *(float *)(v51 + 16) + 0.12;
        if ( v56 <= 1.0 )
          v57 = *(float *)(v51 + 16) + 0.12;
        else
          v57 = 1.0;
        v54 = v56 < 0.0;
        v58 = 0.0;
        if ( !v54 )
          v58 = v57;
        *(float *)(v51 + 16) = v58;
      }
LABEL_58:
      v31 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a17,
              M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    }
    v21 = (unsigned int)(v21 + 1);
    if ( (_DWORD)v21 == 2 )
      goto LABEL_16;
  }
  ((void (*)(void))unk_2D83BE0)();
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_68:
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_69:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
  while ( 1 )
  {
    v59 = ((__int64 (__fastcall *)(unsigned __int64))unk_2D83BD8)(v21);
LABEL_71:
    v61 = v60;
    v62 = v59;
    ((void (__fastcall *)(__int64 *))unk_296B2E0)(&a14);
    if ( v61 != 1 )
      break;
    v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v62);
    a12 = v21;
    ((void (*)(void))__cxa_end_catch)();
LABEL_66:
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a13,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    if ( v21 == 0 )
      return result;
  }
  ((void (__fastcall *)(unsigned __int64 *))unk_296B2B0)(&a12);
  v63 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v62);
  v64 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v63);
  return GrahamVR_BTM_GrahamVRBtmBloodSplash__Clear(v64);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: public static void Clear()
// RVA 0x2F4AAF8-0x2F4ABB8
__int64 GrahamVR_BTM_GrahamVRBtmBloodSplash__Clear()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 result; // x0
  __int64 v3; // x0

  if ( (byte_6E346A5[438] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[438] = 1;
  }
  v0 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v1, 0);
  if ( (result & 1) != 0 )
  {
    v3 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 184) + 8LL) == 0 )
      ((void (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmBloodSplash__ClearAll();
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private void ClearAll()
// RVA 0x2F4ABB8-0x2F4AF10
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__ClearAll(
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
        __int128 *a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int64 a18)
{
  _QWORD *v18; // x22
  _QWORD *v19; // x23
  __int64 v20; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int128 v25; // q0
  __int64 v26; // x20
  __int64 v27; // x20
  __int64 i; // x0
  int v29; // w1
  int v31; // w21
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0

  v20 = 115556352;
  if ( (byte_6E346A5[440] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__get_Values__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__get_Values__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmBloodSplash_Stain__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmBloodSplash_Stain__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmBloodSplash_Stain__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GrahamVRBtmBloodSplash_Stain__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Renderer__Renderer__GetEnumerator__);
    byte_6E346A5[440] = 1;
  }
  v22 = *(_QWORD *)(a1 + 40);
  a17 = 0u;
  a18 = 0;
  a15 = 0u;
  a16 = 0;
  if ( v22 == 0 )
    goto LABEL_28;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
          v22,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__get_Values__);
  if ( v22 == 0 )
    goto LABEL_28;
  v19 = &M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmBloodSplash_Stain__Dispose__;
  v18 = &M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__Clear__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_int__object___GetEnumerator)(
    &a12,
    v22,
    M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GrahamVRBtmBloodSplash_Stain__GetEnumerator__);
  a18 = a14;
  a17 = *(_OWORD *)&a12;
  a10 = 0;
  a11 = &a17;
LABEL_6:
  if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___MoveNext)(
          &a17,
          M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmBloodSplash_Stain__MoveNext__)
      & 1) == 0 )
  {
    v20 = a10;
    goto LABEL_22;
  }
  if ( a18 == 0 )
  {
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_27:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v24);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
    goto LABEL_28;
  }
  v23 = *(_QWORD *)(a18 + 40);
  if ( v23 == 0 )
    goto LABEL_26;
  v24 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Values)();
  if ( v24 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(&a12);
  v25 = *(_OWORD *)&a12;
  a12 = 0;
  a13 = &a15;
  a15 = v25;
  a16 = a14;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__MoveNext__)
          & 1) == 0 )
      {
        v20 = 0;
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
          &a15,
          M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__Dispose__);
        goto LABEL_6;
      }
      v26 = a16;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
    }
    while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0) & 1) == 0 );
    if ( v26 == 0 )
      break;
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v26, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v27, 0);
  }
  for ( i = ((__int64 (*)(void))unk_2D83BE0)(); ; i = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20) )
  {
    v31 = v29;
    v32 = i;
    ((void (__fastcall *)(__int64 *))unk_296B310)(&a12);
    if ( v31 != 1 )
      break;
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v32);
    a10 = v20;
    ((void (*)(void))__cxa_end_catch)();
LABEL_22:
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
      a11,
      *v19);
    if ( v20 == 0 )
    {
      v22 = *(_QWORD *)(a1 + 40);
      if ( v22 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(
                 v22,
                 *v18);
LABEL_28:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296B340)(&a10);
  v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
  v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
  return GrahamVR_BTM_GrahamVRBtmBloodSplash__StageCover(v34);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: public static void StageCover(Transform root, Vector3 handL, Vector3 handR, Vector3 splash, float hands, float body)
// RVA 0x2F4AF10-0x2F4B224
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__StageCover(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        double a8,
        double a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 *a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        int a36,
        float a37,
        float a38)
{
  __int64 result; // x0
  __int64 v44; // x19
  __int64 v45; // x0
  __int64 v46; // x0
  float v47; // s14
  long double v48; // q0
  long double v49; // q1
  unsigned int v50; // w8
  __int64 v51; // x21
  bool v52; // cc
  float v53; // s0
  __int64 v54; // x20
  __int64 v55; // x0
  __int64 v56; // x19
  int v57; // w1
  __int64 v58; // x19
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x1
  __int64 v62; // x2

  if ( (byte_6E346A5[439] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_Stain_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Renderer__Renderer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    byte_6E346A5[439] = 1;
  }
  a20 = 0;
  a21 = 0;
  a22 = 0;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_BTM_GrahamVRBtmBloodSplash__Ensure();
  if ( (result & 1) == 0 )
    return result;
  v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_Stain_TypeInfo);
  GrahamVR_BTM_GrahamVRBtmBloodSplash_Stain___ctor(v44);
  v45 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v45 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
  }
  v46 = *(_QWORD *)(*(_QWORD *)(v45 + 184) + 8LL);
  if ( v46 != 0 )
  {
    v47 = a37;
    GrahamVR_BTM_GrahamVRBtmBloodSplash__Cover(v46, a1, v44);
    v46 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo, 3);
    LODWORD(v48) = 1035489772;
    *(float *)&v49 = (float)(v47 * 0.09) + 0.06;
    if ( v47 <= 0.0 )
      *(float *)&v49 = 0.0;
    if ( v46 != 0 )
    {
      v50 = *(_DWORD *)(v46 + 24);
      v51 = v46;
      if ( v50 == 0 )
        goto LABEL_30;
      *(float *)(v46 + 32) = a2;
      *(float *)(v46 + 36) = a3;
      *(float *)(v46 + 40) = a4;
      *(_DWORD *)(v46 + 44) = LODWORD(v49);
      if ( v50 == 1 )
        goto LABEL_30;
      *(float *)(v46 + 48) = a5;
      *(float *)(v46 + 52) = a6;
      *(float *)(v46 + 56) = a7;
      *(_DWORD *)(v46 + 60) = 0;
      if ( v50 <= 2 )
        goto LABEL_30;
      v52 = a38 <= 0.0;
      v53 = (float)(a38 * 0.09) + 0.05;
      *(_QWORD *)(v46 + 64) = a35;
      if ( v52 )
        v53 = 0.0;
      *(_DWORD *)(v46 + 72) = a36;
      *(float *)(v46 + 76) = v53;
      v54 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v54, 0);
      if ( v54 != 0 )
      {
        v46 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_MaterialPropertyBlock__SetVectorArray_1)(
                v54,
                *(unsigned int *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 184LL) + 16LL),
                v51,
                0);
        if ( v44 != 0 )
        {
          v46 = *(_QWORD *)(v44 + 40);
          if ( v46 != 0 )
          {
            v46 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
                    v46,
                    M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__get_Values__);
            if ( v46 != 0 )
            {
              ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(
                &a20,
                v46,
                M_Method_System_Collections_Generic_Dictionary_ValueCollection_Renderer__Renderer__GetEnumerator__);
              a18 = 0;
              a19 = &a20;
              while ( 1 )
              {
                if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
                        &a20,
                        M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__MoveNext__)
                    & 1) == 0 )
                  return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
                           &a20,
                           M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__Dispose__);
                if ( a22 == 0 )
                  break;
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(a22, v54, 0);
              }
              v46 = ((__int64 (*)(void))unk_2D83BE0)();
            }
          }
        }
      }
    }
  }
  v48 = ((long double (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_30:
  v55 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE8)(v48, v49);
  v56 = v55;
  if ( v57 != 1 )
  {
LABEL_33:
    ((void (__fastcall *)(__int64 *))unk_296B310)(&a18);
    v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v56);
    v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
    return GrahamVR_BTM_GrahamVRBtmBloodSplash__Cover(v60, v61, v62);
  }
  v58 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v55);
  a18 = v58;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
             a19,
             M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__Dispose__);
  if ( v58 != 0 )
  {
    v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v58);
    goto LABEL_33;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private void Cover(Transform root, GrahamVRBtmBloodSplash.Stain s)
// RVA 0x2F4B224-0x2F4B7CC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Cover(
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
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 result; // x0
  int v18; // w8
  __int64 v19; // x21
  unsigned int v20; // w24
  __int64 v21; // x8
  __int64 *v22; // x22
  __int64 v23; // x0
  __int64 v24; // x23
  __int64 v25; // x23
  __int64 v26; // x23
  __int64 v27; // x8
  unsigned int v28; // w9
  __int64 v29; // x11
  __int64 v30; // x23
  __int64 v31; // x0
  __int64 v32; // x23
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  char v36; // w0
  unsigned int v37; // w0
  __int64 v38; // x0
  unsigned int v39; // w0
  __int64 v40; // x11
  __int64 v41; // x0
  __int64 v42; // x23
  char v43; // w0
  __int64 v44; // x0
  __int64 v45; // x23
  char v46; // w0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x23
  __int64 v50; // x0
  __int64 v51; // x0
  unsigned int v52; // w0
  __int64 v53; // x0
  __int64 v54; // [xsp+8h] [xbp+8h]

  if ( (byte_6E346A5[445] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BtmBloodOverlay___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer_TypeInfo);
    byte_6E346A5[445] = 1;
  }
  if ( a2 != 0
    && (result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                   a2,
                   0,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0)) != 0 )
  {
    v18 = *(_DWORD *)(result + 24);
    v19 = result;
    if ( v18 >= 1 )
    {
      v20 = 0;
      while ( 1 )
      {
        if ( v20 >= v18 )
          goto LABEL_60;
        v21 = v19 + 8LL * (int)v20;
        v22 = *(__int64 **)(v21 + 32);
        if ( v22 == nullptr )
          goto LABEL_59;
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_enabled)(*(_QWORD *)(v21 + 32), 0);
        if ( (result & 1) != 0 )
        {
          if ( a3 == 0 )
            goto LABEL_59;
          v23 = *(_QWORD *)(a3 + 40);
          if ( v23 == 0 )
            goto LABEL_59;
          result = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
                     v23,
                     v22,
                     M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__ContainsKey__);
          if ( (result & 1) == 0 )
          {
            v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                    v22,
                    M_Method_UnityEngine_Component_GetComponent_BtmBloodOverlay___);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0);
            if ( (result & 1) == 0 )
            {
              v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                      v22,
                      M_Method_UnityEngine_Component_GetComponentInParent_Canvas___);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0);
              if ( (result & 1) == 0 )
              {
                v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                        v22,
                        M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0);
                if ( (result & 1) == 0 )
                  break;
              }
            }
          }
        }
LABEL_42:
        v18 = *(_DWORD *)(v19 + 24);
        if ( (int)++v20 >= v18 )
          return result;
      }
      v27 = *v22;
      v28 = *(unsigned __int8 *)(*v22 + 304);
      v29 = *(unsigned __int8 *)(M_UnityEngine_SkinnedMeshRenderer_TypeInfo + 304LL);
      if ( v28 >= (unsigned int)v29
        && *(_QWORD *)(*(_QWORD *)(v27 + 200) + 8 * v29 - 8) == M_UnityEngine_SkinnedMeshRenderer_TypeInfo )
      {
        v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v22, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0) & 1) != 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v31 = GrahamVR_BTM_GrahamVRBtmBloodSplash__Make(v22);
          if ( v31 == 0 )
            goto LABEL_59;
          v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v31,
                  M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
          v33 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v22, 0);
          if ( v32 == 0 )
            goto LABEL_59;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(v32, v33, 0);
          v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v22, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_bones)(v32, v34, 0);
          v35 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_rootBone)(v22, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_rootBone)(v32, v35, 0);
          ((void (__fastcall *)(__int64 *__return_ptr, __int64 *, _QWORD))UnityEngine_Renderer__get_localBounds)(
            &a12,
            v22,
            0);
          a10 = *(_OWORD *)&a12;
          a11 = a14;
          ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Renderer__set_localBounds)(v32, &a10, 0);
          v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_updateWhenOffscreen)(
                  v22,
                  0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
            v32,
            v36 & 1,
            0);
          v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_quality)(v22, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_quality)(v32, v37, 0);
          v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v22, 0);
          if ( v38 == 0 )
            goto LABEL_59;
          v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(v38, 0);
          GrahamVR_BTM_GrahamVRBtmBloodSplash__Fill(a1, v32, v39);
LABEL_37:
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0);
          if ( (result & 1) != 0 )
          {
            v41 = *(_QWORD *)(a3 + 40);
            if ( v41 == 0 )
              goto LABEL_59;
            result = ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                       v41,
                       v22,
                       v32,
                       M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__set_Item__);
          }
          goto LABEL_42;
        }
        v27 = *v22;
        v28 = *(unsigned __int8 *)(*v22 + 304);
      }
      v40 = *(unsigned __int8 *)(M_UnityEngine_MeshRenderer_TypeInfo + 304LL);
      if ( v28 >= (unsigned int)v40
        && *(_QWORD *)(*(_QWORD *)(v27 + 200) + 8 * v40 - 8) == M_UnityEngine_MeshRenderer_TypeInfo )
      {
        v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v22,
                M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0);
        v32 = 0;
        if ( (v43 & 1) != 0 )
        {
          v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v22,
                  M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
          if ( v44 == 0 )
            goto LABEL_59;
          v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v44, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v45, 0);
          v32 = 0;
          if ( (v46 & 1) != 0 )
          {
            v47 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                    v22,
                    M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
            if ( v47 == 0 )
              goto LABEL_59;
            v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v47, 0);
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
            v48 = GrahamVR_BTM_GrahamVRBtmBloodSplash__Make(v22);
            if ( v48 == 0 )
              goto LABEL_59;
            v49 = v48;
            v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v48,
                    M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
            if ( v50 == 0 )
              goto LABEL_59;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v50, v54, 0);
            v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v49,
                    M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
            if ( v54 == 0 )
              goto LABEL_59;
            v32 = v51;
            v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(v54, 0);
            GrahamVR_BTM_GrahamVRBtmBloodSplash__Fill(a1, v32, v52);
          }
        }
      }
      else
      {
        v32 = 0;
      }
      goto LABEL_37;
    }
  }
  else
  {
LABEL_59:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_60:
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmBloodSplash__HandR(v53);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private static float HandR(float a)
// RVA 0x2F4B7CC-0x2F4B7F4
float __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__HandR(float a1)
{
  if ( a1 <= 0.0 )
    return 0.0;
  else
    return (float)(a1 * 0.09) + 0.06;
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private static Vector4 Spot(Vector3 p, float r)
// RVA 0x2F4B7F4-0x2F4B7F8
void GrahamVR_BTM_GrahamVRBtmBloodSplash__Spot()
{
  ;
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private static float BodyR(float a)
// RVA 0x2F4B7F8-0x2F4B820
float __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__BodyR(float a1)
{
  if ( a1 <= 0.0 )
    return 0.0;
  else
    return (float)(a1 * 0.09) + 0.05;
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private void OnRoundStarted(int[] s, int[] m, string map)
// RVA 0x2F4B820-0x2F4B824
// attributes: thunk
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__OnRoundStarted(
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
        __int128 *a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int64 a18)
{
  return GrahamVR_BTM_GrahamVRBtmBloodSplash__ClearAll(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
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


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private void OnRoundEnded(string winner)
// RVA 0x2F4B824-0x2F4B874
void GrahamVR_BTM_GrahamVRBtmBloodSplash__OnRoundEnded()
{
  if ( (byte_6E346A5[441] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ClearAll);
    byte_6E346A5[441] = 1;
  }
  JUMPOUT(0x62F3280);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private void OnDestroy()
// RVA 0x2F4B874-0x2F4B9F4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x20
  __int64 result; // x0
  __int64 v17; // x0

  if ( (byte_6E346A5[442] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int____int____string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash_OnRoundEnded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash_OnRoundStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[442] = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 72);
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int____int____string__TypeInfo);
    v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object__object____ctor)(
            v11,
            a1,
            M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash_OnRoundStarted__,
            0);
    if ( v10 == 0
      || (GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundStarted(v10, v11, 0),
          v13 = *(_QWORD *)(a1 + 72),
          v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo),
          v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
                  v14,
                  a1,
                  M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash_OnRoundEnded__,
                  0),
          v13 == 0) )
    {
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
      return GrahamVR_BTM_GrahamVRBtmBloodSplash__LateUpdate(v17);
    }
    GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundEnded(v13, v14, 0);
  }
  GrahamVR_BTM_GrahamVRBtmBloodSplash__ClearAll(a1, v3, v4, v5, v6, v7, v8, v9);
  v15 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F80BC);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private void LateUpdate()
// RVA 0x2F4B9F4-0x2F4C7F8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__LateUpdate(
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
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int128 *a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int128 a19,
        __int64 a20,
        __int128 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24,
        __int64 a25,
        __int128 a26,
        __int128 a27,
        __int64 a28)
{
  __int64 v28; // x23
  __int64 *v30; // x20
  __int64 v31; // x22
  __int64 v32; // x21
  __int64 v33; // x22
  __int64 v34; // x22
  __int64 v35; // x23
  __int64 v36; // x0
  __int64 v37; // x22
  __int64 v38; // x20
  __int64 v39; // x20
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 result; // x0
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 v49; // x0
  unsigned int v50; // w25
  __int64 PlayerByActorId; // x24
  __int64 v52; // x0
  __int64 v53; // x0
  float v54; // s0
  float *v55; // x28
  __int64 v56; // x25
  long double v57; // q0
  __int64 v58; // x0
  float v59; // s8
  int v60; // s1
  int v61; // s9
  int v62; // s2
  int v63; // s10
  float v64; // s14
  float *v65; // x8
  float *v66; // x28
  __int64 v67; // x25
  __int64 v68; // x0
  float v69; // s8
  int v70; // s1
  int v71; // s9
  int v72; // s2
  int v73; // s10
  float v74; // s14
  float *v75; // x8
  __int64 v76; // x25
  float v77; // s0
  float v78; // s8
  float v79; // s1
  float v80; // s9
  float v81; // s2
  float v82; // s10
  __int64 v83; // x0
  float v84; // s0
  float v85; // s1
  float v86; // s2
  float v87; // s3
  float v88; // s3
  __int64 v89; // x0
  __int64 v90; // x0
  __int128 v91; // kr00_16
  __int64 v92; // x0
  char v93; // w24
  __int64 v94; // x8
  __int64 v95; // x9
  __int64 v96; // x10
  __int64 i; // x0
  int v98; // w1
  __int64 v99; // x0
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x0
  __int128 v103; // q0
  __int64 v104; // x21
  __int64 v105; // x21
  __int64 v106; // x0
  int v107; // w21
  __int64 v108; // x25
  __int64 v109; // x0
  __int64 v110; // x0
  __int64 v111; // x1
  __int64 v112; // x2
  __int64 v113; // x3
  __int64 v114; // [xsp+10h] [xbp+10h]

  if ( (byte_6E346A5[443] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int____int____string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmBloodSplash_Stain__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_int__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_int__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmBloodSplash_Stain__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__Renderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmBloodSplash_Stain__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__Renderer__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_int__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash_OnRoundEnded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash_OnRoundStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__GrahamVRBtmBloodSplash_Stain__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__Renderer__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__GrahamVRBtmBloodSplash_Stain__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__Renderer__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Renderer__Renderer__GetEnumerator__);
    byte_6E346A5[443] = 1;
  }
  a28 = 0;
  a25 = 0;
  a21 = 0u;
  a22 = 0;
  a26 = 0u;
  a27 = 0u;
  a24 = 0u;
  a23 = 0u;
  a19 = 0u;
  a20 = 0;
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v30 = (__int64 *)(a1 + 72);
  v31 = *(_QWORD *)(a1 + 72);
  v32 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v32, v31, 0) & 1) != 0 )
  {
    v33 = *v30;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
    {
      v34 = *(_QWORD *)(a1 + 72);
      v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int____int____string__TypeInfo);
      v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object__object____ctor)(
              v35,
              a1,
              M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash_OnRoundStarted__,
              0);
      if ( v34 == 0 )
        goto LABEL_147;
      GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundStarted(v34, v35, 0);
      v37 = *(_QWORD *)(a1 + 72);
      v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
      v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
              v28,
              a1,
              M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash_OnRoundEnded__,
              0);
      if ( v37 == 0 )
        goto LABEL_147;
      GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundEnded(v37, v28, 0);
    }
    *v30 = v32;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v32);
    v38 = *v30;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v38, 0) & 1) != 0 )
    {
      v39 = *(_QWORD *)(a1 + 72);
      v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int____int____string__TypeInfo);
      v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object__object____ctor)(
              v32,
              a1,
              M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash_OnRoundStarted__,
              0);
      if ( v39 == 0 )
        goto LABEL_147;
      GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundStarted(v39, v32, 0);
      v40 = *(_QWORD *)(a1 + 72);
      v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
      v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
              v32,
              a1,
              M_Method_GrahamVR_BTM_GrahamVRBtmBloodSplash_OnRoundEnded__,
              0);
      if ( v40 == 0 )
        goto LABEL_147;
      GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundEnded(v40, v32, 0);
    }
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v41 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v41 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v32 = **(_QWORD **)(v41 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v32, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 32) )
  {
    *(float *)(a1 + 32) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 0.25;
    GrahamVR_BTM_GrahamVRBtmBloodSplash__Touch(a1, v32, v43, v44, v45, v46, v47, v48);
  }
  v36 = *(_QWORD *)(a1 + 40);
  if ( v36 == 0 )
    goto LABEL_147;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Count)(
             v36,
             M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__get_Count__);
  if ( (_DWORD)result == 0 )
    return result;
  v36 = *(_QWORD *)(a1 + 40);
  if ( v36 == 0 )
  {
LABEL_147:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v36);
    goto LABEL_148;
  }
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
    &a14,
    v36,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__GetEnumerator__);
  v114 = 0;
  a12 = 0;
  a28 = a18;
  a13 = &a26;
  a26 = *(_OWORD *)&a14;
  a27 = *(_OWORD *)&a16;
  while ( 1 )
  {
    v49 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
            &a26,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmBloodSplash_Stain__MoveNext__);
    if ( (v49 & 1) == 0 )
      break;
    if ( v32 == 0 )
      goto LABEL_133;
    v50 = a27;
    v28 = *((_QWORD *)&a27 + 1);
    PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v32, (unsigned int)a27, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
    if ( (v52 & 1) != 0 )
    {
      v53 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      if ( v28 == 0 )
        goto LABEL_134;
      if ( v54 >= *(float *)(v28 + 48) )
      {
        *(float *)(v28 + 48) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 1.0;
        v53 = GrahamVR_BTM_GrahamVRBtmBloodSplash__Scan(a1, PlayerByActorId, v50, v28);
      }
      if ( PlayerByActorId == 0 )
        goto LABEL_135;
      v55 = *(float **)(a1 + 64);
      v56 = *(_QWORD *)(PlayerByActorId + 56);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v56, 0) & 1) != 0 )
      {
        v58 = *(_QWORD *)(PlayerByActorId + 56);
        if ( v58 == 0 )
          goto LABEL_140;
        v59 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v58, 0);
        v61 = v60;
        v63 = v62;
        v64 = *(float *)(v28 + 16);
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        *(float *)&v57 = (float)(v64 * 0.09) + 0.06;
        if ( v64 <= 0.0 )
          *(float *)&v57 = 0.0;
      }
      else
      {
        if ( unk_6E348C0 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4_TypeInfo);
          unk_6E348C0 = 1;
        }
        v65 = *(float **)(M_UnityEngine_Vector4_TypeInfo + 184LL);
        v59 = *v65;
        v61 = *((_DWORD *)v65 + 1);
        v63 = *((_DWORD *)v65 + 2);
        *(float *)&v57 = v65[3];
      }
      if ( v55 == nullptr )
        goto LABEL_131;
      if ( *((_DWORD *)v55 + 6) == 0 )
        goto LABEL_132;
      v55[8] = v59;
      *((_DWORD *)v55 + 9) = v61;
      *((_DWORD *)v55 + 10) = v63;
      v55[11] = *(float *)&v57;
      v66 = *(float **)(a1 + 64);
      v67 = *(_QWORD *)(PlayerByActorId + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v67, 0) & 1) != 0 )
      {
        v68 = *(_QWORD *)(PlayerByActorId + 64);
        if ( v68 == 0 )
          goto LABEL_141;
        v69 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v68, 0);
        v71 = v70;
        v73 = v72;
        v74 = *(float *)(v28 + 20);
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        *(float *)&v57 = (float)(v74 * 0.09) + 0.06;
        if ( v74 <= 0.0 )
          *(float *)&v57 = 0.0;
      }
      else
      {
        if ( unk_6E348C0 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4_TypeInfo);
          unk_6E348C0 = 1;
        }
        v75 = *(float **)(M_UnityEngine_Vector4_TypeInfo + 184LL);
        v69 = *v75;
        v71 = *((_DWORD *)v75 + 1);
        v73 = *((_DWORD *)v75 + 2);
        *(float *)&v57 = v75[3];
      }
      if ( v66 == nullptr )
      {
LABEL_131:
        ((void (__fastcall *)(long double))unk_2D83BE0)(v57);
LABEL_132:
        v49 = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(v57);
LABEL_133:
        v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_134:
        v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
LABEL_135:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v53);
        v83 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_136:
        v89 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v83);
LABEL_137:
        v90 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v89);
LABEL_138:
        v83 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v90);
LABEL_139:
        v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v83);
LABEL_140:
        v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_141:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v68);
        v99 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
LABEL_142:
        v100 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v99);
LABEL_143:
        v101 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v100);
LABEL_144:
        v102 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v101);
LABEL_145:
        v106 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v102);
LABEL_146:
        v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v106);
        goto LABEL_147;
      }
      if ( ((_DWORD)v66[6] & 0xFFFFFFFE) == 0 )
        goto LABEL_132;
      v66[12] = v69;
      *((_DWORD *)v66 + 13) = v71;
      *((_DWORD *)v66 + 14) = v73;
      v66[15] = *(float *)&v57;
      v76 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_BTM_GrahamVRBtmBloodSplash__Chest(PlayerByActorId);
      v78 = v77;
      v80 = v79;
      v82 = v81;
      GrahamVR_BTM_GrahamVRBtmBloodSplash__Yaw(PlayerByActorId);
      v83 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
      v87 = *(float *)(v28 + 24);
      if ( v87 <= 0.0 )
        v88 = 0.0;
      else
        v88 = (float)(v87 * 0.09) + 0.05;
      if ( v76 == 0 )
        goto LABEL_136;
      if ( *(_DWORD *)(v76 + 24) <= 2u )
        goto LABEL_139;
      *(float *)(v76 + 64) = v78 + v84;
      *(float *)(v76 + 68) = v80 + v85;
      *(float *)(v76 + 72) = v82 + v86;
      *(float *)(v76 + 76) = v88;
      v89 = *(_QWORD *)(a1 + 56);
      if ( v89 == 0 )
        goto LABEL_137;
      ((void (*)(void))UnityEngine_MaterialPropertyBlock__SetVectorArray_1)();
      v90 = *(_QWORD *)(v28 + 40);
      if ( v90 == 0 )
        goto LABEL_138;
      ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(&a14);
      a25 = a18;
      a23 = *(_OWORD *)&a14;
      a24 = *(_OWORD *)&a16;
      a14 = 0;
      a15 = &a23;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                 &a23,
                 M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__Renderer__MoveNext__)
             & 1) != 0 )
      {
        v91 = a24;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__op_Implicit)(v91, 0) & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__op_Implicit)(*((_QWORD *)&v91 + 1), 0) & 1) != 0 )
          {
            if ( (_QWORD)v91 == 0 )
              goto LABEL_106;
            if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_enabled)(v91, 0) & 1) != 0 )
            {
              v92 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(v91, 0);
              if ( v92 == 0 )
                goto LABEL_106;
              v93 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v92, 0);
            }
            else
            {
              v93 = 0;
            }
            if ( *((_QWORD *)&v91 + 1) == 0 )
              goto LABEL_106;
            if ( (((unsigned int)v91
                 ^ (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_enabled)(
                                   *((_QWORD *)&v91 + 1),
                                   0))
                & 1) != 0 )
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(
                *((_QWORD *)&v91 + 1),
                v91 & 1,
                0);
            if ( (v93 & 1) != 0 )
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                *((_QWORD *)&v91 + 1),
                *(_QWORD *)(a1 + 56),
                0);
          }
        }
      }
      v28 = 0;
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
        &a23,
        M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__Renderer__Dispose__);
    }
    else
    {
      v28 = v114;
      if ( v114 == 0 )
      {
        v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
        v52 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
                v28,
                M_Method_System_Collections_Generic_List_int___ctor__);
        if ( v28 == 0 )
          goto LABEL_151;
      }
      v94 = *(_QWORD *)(v28 + 16);
      v114 = v28;
      v95 = M_Method_System_Collections_Generic_List_int__Add__;
      ++*(_DWORD *)(v28 + 28);
      if ( v94 == 0 )
        goto LABEL_149;
      v96 = *(int *)(v28 + 24);
      if ( (unsigned int)v96 >= *(_DWORD *)(v94 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
          v28,
          v50,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v95 + 32) + 192LL) + 112LL));
      }
      else
      {
        *(_DWORD *)(v28 + 24) = v96 + 1;
        *(_DWORD *)(v94 + 4 * v96 + 32) = v50;
      }
    }
  }
  v32 = a12;
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
    a13,
    M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmBloodSplash_Stain__Dispose__);
  if ( v32 != 0 )
  {
LABEL_148:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
LABEL_149:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v52);
    goto LABEL_150;
  }
  result = v114;
  if ( v114 == 0 )
    return result;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_int___GetEnumerator)(
    &a14,
    v114,
    M_Method_System_Collections_Generic_List_int__GetEnumerator__);
  a21 = *(_OWORD *)&a14;
  a22 = a16;
  a12 = 0;
  a13 = &a21;
LABEL_111:
  if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_int___MoveNext)(
          &a21,
          M_Method_System_Collections_Generic_List_Enumerator_int__MoveNext__)
      & 1) == 0 )
  {
    a1 = a12;
    goto LABEL_129;
  }
  v99 = *(_QWORD *)(a1 + 40);
  if ( v99 == 0 )
    goto LABEL_142;
  v100 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___get_Item)();
  if ( v100 == 0 )
    goto LABEL_143;
  v101 = *(_QWORD *)(v100 + 40);
  if ( v101 == 0 )
    goto LABEL_144;
  v102 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Values)();
  if ( v102 == 0 )
    goto LABEL_145;
  ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(&a14);
  v103 = *(_OWORD *)&a14;
  a14 = 0;
  a15 = &a19;
  a19 = v103;
  a20 = a16;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
              &a19,
              M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__MoveNext__)
          & 1) == 0 )
      {
        v32 = 0;
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
          &a19,
          M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Renderer__Renderer__Dispose__);
        v106 = *(_QWORD *)(a1 + 40);
        if ( v106 == 0 )
          goto LABEL_146;
        ((void (*)(void))System_Collections_Generic_Dictionary_int__object___Remove)();
        goto LABEL_111;
      }
      v104 = a20;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
    }
    while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v104, 0) & 1) == 0 );
    if ( v104 == 0 )
      break;
    v105 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v104, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v105, 0);
  }
LABEL_106:
  for ( i = ((__int64 (*)(void))unk_2D83BE0)(); ; i = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52) )
  {
    v107 = v98;
    v108 = i;
    ((void (__fastcall *)(__int64 *))unk_296B310)(&a14);
    if ( v107 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v108);
    a12 = a1;
    ((void (*)(void))__cxa_end_catch)();
LABEL_129:
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_int___Dispose)(
               a13,
               M_Method_System_Collections_Generic_List_Enumerator_int__Dispose__);
    if ( a1 == 0 )
      return result;
LABEL_150:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_151:
    ;
  }
  ((void (__fastcall *)(__int64 *))unk_296B3D0)(&a12);
  v109 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v108);
  v110 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v109);
  return GrahamVR_BTM_GrahamVRBtmBloodSplash__Scan(v110, v111, v112, v113);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private void Scan(GrahamVRNetworkPlayer p, int actor, GrahamVRBtmBloodSplash.Stain s)
// RVA 0x2F4C7F8-0x2F4CD14
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Scan(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19)
{
  _QWORD *v19; // x24
  _QWORD *v20; // x23
  __int64 Root; // x21
  __int64 v25; // x0
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x22
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x10
  __int64 v45; // x0
  __int64 result; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x21
  int v51; // w1
  __int64 v52; // x0
  __int64 v53; // x0

  v20 = (_QWORD *)&unk_6E34000;
  Root = a3;
  if ( (byte_6E346A5[444] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__Renderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__Renderer__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__Renderer__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__Renderer__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Renderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[444] = 1;
  }
  a19 = 0;
  a15 = 0u;
  a16 = 0;
  a17 = 0u;
  a18 = 0u;
  if ( a2 == 0 )
    goto LABEL_48;
  v20 = &M_UnityEngine_Object_TypeInfo;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
  GrahamVR_BTM_GrahamVRBtmBloodSplash__Cover(a1, v25, a4, v26, v27, v28, v29, v30);
  if ( (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0) == (_DWORD)Root )
  {
    Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) != 0 )
    {
      v31 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
      if ( v31 == 0 )
        goto LABEL_48;
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v31, 0);
      GrahamVR_BTM_GrahamVRBtmBloodSplash__Cover(a1, v32, a4, v33, v34, v35, v36, v37);
    }
  }
  if ( a4 != 0 )
  {
    v38 = *(_QWORD *)(a4 + 40);
    if ( v38 != 0 )
    {
      v19 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__Renderer__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
        &a10,
        v38,
        M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__GetEnumerator__);
      v39 = 0;
      a19 = a14;
      a17 = *(_OWORD *)&a10;
      a18 = *(_OWORD *)&a12;
      a10 = 0;
      a11 = &a17;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                  &a17,
                  M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__Renderer__MoveNext__)
              & 1) == 0 )
          {
            Root = a10;
            goto LABEL_27;
          }
          v40 = *((_QWORD *)&a18 + 1);
          Root = a18;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) == 0 )
            break;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v40, 0) & 1) != 0 );
        if ( v39 == 0 )
        {
          v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Renderer__TypeInfo);
          v41 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
                  v39,
                  M_Method_System_Collections_Generic_List_Renderer___ctor__);
          if ( v39 == 0 )
            goto LABEL_51;
        }
        v42 = *(_QWORD *)(v39 + 16);
        v43 = M_Method_System_Collections_Generic_List_Renderer__Add__;
        ++*(_DWORD *)(v39 + 28);
        if ( v42 == 0 )
          goto LABEL_49;
        v44 = *(int *)(v39 + 24);
        if ( (unsigned int)v44 >= *(_DWORD *)(v42 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v39,
            Root,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 32) + 192LL) + 112LL));
        }
        else
        {
          v45 = v42 + 8 * v44;
          *(_DWORD *)(v39 + 24) = v44 + 1;
          *(_QWORD *)(v45 + 32) = Root;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 32, Root);
        }
      }
    }
  }
LABEL_48:
  ((void (*)(void))unk_2D83BE0)();
LABEL_49:
  ((void (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(Root);
LABEL_51:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
    v39 = 0;
    if ( v51 != 1 )
      break;
    Root = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v50);
    a10 = Root;
    ((void (*)(void))__cxa_end_catch)();
LABEL_27:
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
               a11,
               *v19);
    if ( Root == 0 )
    {
      if ( v39 == 0 )
        return result;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v39,
        M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
      a15 = *(_OWORD *)&a10;
      v19 = &M_Method_System_Collections_Generic_Dictionary_Renderer__Renderer__get_Item__;
      a16 = a12;
      a10 = 0;
      a11 = &a15;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a15,
                M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a15,
                   M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
        v47 = *(_QWORD *)(a4 + 40);
        if ( v47 == 0 )
          break;
        Root = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
        if ( *(_DWORD *)(*v20 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) != 0 )
        {
          v48 = *(_QWORD *)(a4 + 40);
          if ( v48 == 0 )
            goto LABEL_46;
          v49 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
          if ( v49 == 0 )
            goto LABEL_47;
          Root = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v49, 0);
          if ( *(_DWORD *)(*v20 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(Root, 0);
        }
        if ( *(_QWORD *)(a4 + 40) == 0 )
        {
          v47 = ((__int64 (*)(void))unk_2D83BE0)();
          break;
        }
        ((void (*)(void))System_Collections_Generic_Dictionary_object__object___Remove)();
      }
      v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_46:
      v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_47:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v49);
      goto LABEL_48;
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296B370)(&a10);
  v52 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v50);
  v53 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v52);
  return GrahamVR_BTM_GrahamVRBtmBloodSplash__Make(v53);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private static GameObject Make(Renderer r)
// RVA 0x2F4CD14-0x2F4CE14
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Make(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2

  if ( (byte_6E346A5[446] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BtmBloodOverlay___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blood);
    byte_6E346A5[446] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v2, StringLiteral_Blood, 0);
  if ( a1 != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0)) != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v3, 0), v2 != 0)
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v2, (unsigned int)v3, 0),
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v2, 0),
        v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0),
        v4 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v4, v3, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
      v2,
      M_Method_UnityEngine_GameObject_AddComponent_BtmBloodOverlay___);
    return v2;
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_BTM_GrahamVRBtmBloodSplash__Fill(v6, v7, v8);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private void Fill(Renderer c, int subMeshes)
// RVA 0x2F4CE14-0x2F4CF30
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash__Fill(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x1
  __int64 v7; // x0
  __int64 v8; // x8
  _DWORD *v9; // x21
  unsigned __int64 v10; // x24
  _QWORD *v11; // x22
  __int64 v12; // x23
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (byte_6E346A5[447] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material___TypeInfo);
    byte_6E346A5[447] = 1;
  }
  if ( a3 <= 1 )
    v6 = 1;
  else
    v6 = (unsigned int)a3;
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Material___TypeInfo, v6);
  if ( v7 != 0 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    v9 = (_DWORD *)v7;
    if ( (int)v8 < 1 )
    {
LABEL_14:
      if ( a2 != 0 )
      {
        ((void (__fastcall *)(__int64, _DWORD *, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(a2, v9, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(a2, 0, 0);
        JUMPOUT(0x62BB53C);
      }
    }
    else
    {
      v10 = 0;
      v11 = (_QWORD *)(v7 + 32);
      while ( 1 )
      {
        v12 = *(_QWORD *)(a1 + 48);
        if ( v12 != 0 )
        {
          v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                  *(_QWORD *)(a1 + 48),
                  *(_QWORD *)(*(_QWORD *)v9 + 64LL));
          if ( v13 == 0 )
            goto LABEL_17;
          LODWORD(v8) = v9[6];
        }
        if ( v10 >= (unsigned int)v8 )
          break;
        *v11 = v12;
        v7 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v11, v12);
        LODWORD(v8) = v9[6];
        ++v10;
        ++v11;
        if ( (__int64)v10 >= (int)v8 )
          goto LABEL_14;
      }
      v13 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_17:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v13);
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
    }
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return GrahamVR_BTM_GrahamVRBtmBloodSplash___ctor(v15);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: public void .ctor()
// RVA 0x2F4CF30-0x2F4CFE8
void __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[448] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    byte_6E346A5[448] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmBloodSplash_Stain___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo, 3);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.BTM.GrahamVRBtmBloodSplash :: private static void .cctor()
// RVA 0x2F4CFE8-0x2F4D064
void GrahamVR_BTM_GrahamVRBtmBloodSplash___cctor()
{
  JUMPOUT(0x660E400);
}


// ===== GrahamVRBtmBloodSplash.<> :: private static void .cctor()
// RVA 0x2F4D064-0x2F4D0CC
void GrahamVR_BTM_GrahamVRBtmBloodSplash___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E346A5[451] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash___c_TypeInfo);
    byte_6E346A5[451] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRBtmBloodSplash.<> :: public void .ctor()
// RVA 0x2F4D0CC-0x2F4D0D4
void GrahamVR_BTM_GrahamVRBtmBloodSplash___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmBloodSplash.<> :: internal bool <Touch>b__19_0(Transform r)
// RVA 0x2F4D0D4-0x2F4D138
bool __fastcall GrahamVR_BTM_GrahamVRBtmBloodSplash___c___Touch_b__19_0(__int64 a1, __int64 a2)
{
  if ( (byte_6E346A5[452] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[452] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0) & 1) == 0;
}


