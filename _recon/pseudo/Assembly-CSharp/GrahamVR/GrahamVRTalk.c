// ===== GrahamVR.GrahamVRTalk :: private void OnEnable()
// RVA 0x305AA68-0x305ACA4
__int64 __fastcall GrahamVR_GrahamVRTalk__OnEnable(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  _QWORD *v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x0
  int v10; // w0
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x0

  if ( (unk_6E34F2D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Talk__No_blend_shape_named__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___on_);
    unk_6E34F2D = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    *(_QWORD *)(a1 + 72) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v3);
  }
  v4 = (_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
           a1,
           M_Method_UnityEngine_Component_GetComponentInChildren_SkinnedMeshRenderer___);
    *(_QWORD *)(a1 + 40) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v6);
  }
  v7 = *v4;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) == 0 )
    goto LABEL_27;
  if ( *v4 == 0 )
    goto LABEL_29;
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(*v4, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) == 0
    || (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 48), 0) & 1) != 0 )
  {
    goto LABEL_27;
  }
  if ( *v4 == 0 )
    goto LABEL_29;
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(*v4, 0);
  if ( v9 == 0 )
    goto LABEL_29;
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__GetBlendShapeIndex)(
          v9,
          *(_QWORD *)(a1 + 48),
          0);
  if ( v10 < 0 )
  {
    v11 = *v4;
    if ( *v4 != 0 )
    {
      v12 = *(_QWORD *)(a1 + 48);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v11, 0);
      v14 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
              StringLiteral__Graham_Talk__No_blend_shape_named__,
              v12,
              StringLiteral___on_,
              v13,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(v14, a1, 0);
      goto LABEL_27;
    }
LABEL_29:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRTalk__StartMusic(v15);
  }
  *(_DWORD *)(a1 + 56) = v10;
LABEL_27:
  v15 = a1;
  return GrahamVR_GrahamVRTalk__StartMusic(v15);
}


// ===== GrahamVR.GrahamVRTalk :: private void StartMusic()
// RVA 0x305ACA4-0x305AD94
__int64 __fastcall GrahamVR_GrahamVRTalk__StartMusic(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  v1 = result;
  if ( (unk_6E34F2E & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F2E = 1;
  }
  if ( *(_BYTE *)(v1 + 80) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
    if ( (result & 1) == 0 )
    {
      v3 = *(_QWORD *)(v1 + 72);
      if ( v3 == 0 )
        goto LABEL_16;
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v3, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
      if ( (result & 1) == 0 )
      {
        v5 = *(_QWORD *)(v1 + 72);
        if ( v5 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v5, 0);
          if ( (result & 1) != 0 )
            return result;
          v6 = *(_QWORD *)(v1 + 72);
          if ( v6 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_loop)(v6, 1, 0);
            if ( *(_QWORD *)(v1 + 72) != 0 )
              JUMPOUT(0x629745C);
          }
        }
LABEL_16:
        v7 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRTalk__LateUpdate(v7);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRTalk :: private void LateUpdate()
// RVA 0x305AD94-0x305B258
float __fastcall GrahamVR_GrahamVRTalk__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  float result; // s0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 Head; // x20
  __int64 v10; // x0
  __int64 v11; // x20
  char v12; // w0
  __int64 v13; // x20
  __int64 v14; // x0
  float v15; // s8
  float v16; // s1
  float v17; // s9
  float v18; // s2
  float v19; // s10
  __int64 v20; // x0
  float v21; // s0
  float v22; // s1
  float v23; // s2
  float v24; // s8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x20
  int v29; // w0
  int v30; // w21
  int v31; // w8
  int v32; // w8
  __int64 v33; // x2
  float v34; // s0
  float v35; // s9
  float v36; // s8
  float v37; // s0
  float v38; // s1
  __int64 v39; // x0
  float v40; // s0
  __int64 v41; // x0
  float v42; // s9
  __int64 v43; // x20
  __int64 v44; // x0
  float v45; // s0
  __int64 v46; // x0
  float v47; // s0
  __int64 v48; // x8
  float v49; // s0
  float *v50; // x9
  __int64 v51; // x8
  float v52; // t1
  float v53; // s1
  float v54; // s1
  float v55; // s2
  float v56; // s0
  float v57; // s0
  float v58; // s4
  float v59; // s0
  float v60; // s9
  float v61; // s10
  float v62; // s0
  float v63; // s0
  float v64; // s1
  __int64 v65; // x0
  float v66; // s0
  float v67; // s0
  __int64 v68; // x0

  if ( (unk_6E34F2F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34F2F = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 == 0 )
      goto LABEL_85;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v4, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) == 0 )
    {
      v6 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) == 0 )
      {
        if ( *(_BYTE *)(a1 + 80) != 0 )
        {
          v7 = *(_QWORD *)(a1 + 72);
          if ( v7 == 0 )
            goto LABEL_85;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v7, 0) & 1) == 0 )
          {
            v8 = *(_QWORD *)(a1 + 72);
            if ( v8 == 0 )
              goto LABEL_85;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(v8, 0) & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isFocused)(0) & 1) != 0 )
                GrahamVR_GrahamVRTalk__StartMusic(a1);
            }
          }
        }
        Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Head, 0, 0) & 1) != 0 )
        {
          v10 = GrahamVR_Company_GrahamVRLocalPlayer__get_Head();
        }
        else
        {
          v11 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
          v13 = 0;
          if ( (v12 & 1) == 0 )
            goto LABEL_32;
          v14 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
          if ( v14 == 0 )
            goto LABEL_85;
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v14, 0);
        }
        v13 = v10;
LABEL_32:
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) == 0 )
        {
LABEL_38:
          result = *(float *)(a1 + 96);
          v24 = 0.0;
          if ( result < 0.01 )
            return result;
          goto LABEL_76;
        }
        if ( v13 != 0 )
        {
          v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
          v17 = v16;
          v19 = v18;
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v20 != 0 )
          {
            v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
            if ( (float)((float)((float)(v19 - v23) * (float)(v19 - v23))
                       + (float)((float)((float)(v15 - v21) * (float)(v15 - v21))
                               + (float)((float)(v17 - v22) * (float)(v17 - v22)))) >= 15.0 )
              goto LABEL_38;
            v25 = *(_QWORD *)(a1 + 72);
            if ( v25 != 0 )
            {
              v24 = 0.0;
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v25, 0) & 1) == 0 )
              {
LABEL_76:
                v60 = *(float *)(a1 + 96);
                if ( v24 <= v60 )
                  v61 = 12.0;
                else
                  v61 = 22.0;
                v62 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                v63 = ((float (__fastcall *)(float))expf)(-(float)(v61 * v62));
                v64 = 1.0;
                v65 = *(_QWORD *)(a1 + 40);
                v66 = 1.0 - v63;
                if ( v66 <= 1.0 )
                  v64 = v66;
                if ( v66 >= 0.0 )
                  v67 = v64;
                else
                  v67 = 0.0;
                *(float *)(a1 + 96) = v60 + (float)((float)(v24 - v60) * v67);
                if ( v65 != 0 )
                  JUMPOUT(0x62C3DFC);
                goto LABEL_85;
              }
              v26 = *(_QWORD *)(a1 + 72);
              if ( v26 != 0 )
              {
                v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v26, 0);
                if ( *(_QWORD *)(a1 + 72) != 0 )
                {
                  v28 = v27;
                  v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_timeSamples)(
                          *(_QWORD *)(a1 + 72),
                          0);
                  if ( v28 != 0 )
                  {
                    v30 = v29;
                    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_samples)(v28, 0) - 1;
                    v32 = v31 & ~(v31 >> 31);
                    if ( v30 < v32 )
                      v32 = v30;
                    if ( v30 >= 0 )
                      v33 = (unsigned int)v32;
                    else
                      v33 = 0;
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AudioClip__GetData_0)(
                            v28,
                            *(_QWORD *)(a1 + 88),
                            v33,
                            0)
                        & 1) != 0 )
                    {
                      v34 = GrahamVR_GrahamVRTalk__Loudness(*(_QWORD *)(a1 + 88));
                      v35 = *(float *)(a1 + 100);
                      v36 = v34;
                      v37 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 1.5;
                      v38 = 1.0;
                      v39 = M_float___TypeInfo;
                      if ( v37 <= 1.0 )
                        v38 = v37;
                      if ( v37 >= 0.0 )
                        v40 = v38;
                      else
                        v40 = 0.0;
                      *(float *)(a1 + 100) = v35 + (float)((float)(v36 - v35) * v40);
                      v41 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v39, 3);
                      v42 = *(float *)(a1 + 104);
                      v43 = v41;
                      v44 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                      if ( v43 == 0 )
                        goto LABEL_85;
                      v46 = ((__int64 (__fastcall *)(__int64, float))expf)(v44, v45 * -0.4);
                      v48 = *(_QWORD *)(v43 + 24);
                      if ( (_DWORD)v48 == 0 )
                        goto LABEL_86;
                      v49 = v42 * v47;
                      *(float *)(v43 + 32) = v49;
                      if ( (_DWORD)v48 == 1 )
                        goto LABEL_86;
                      *(float *)(v43 + 36) = v36;
                      if ( (unsigned int)v48 <= 2 )
                        goto LABEL_86;
                      *(_DWORD *)(v43 + 40) = 953267991;
                      if ( (int)v48 >= 2 )
                      {
                        v50 = (float *)(v43 + 36);
                        v51 = (unsigned int)v48 - 1LL;
                        do
                        {
                          v52 = *v50++;
                          v53 = v52;
                          if ( v52 > v49 )
                            v49 = v53;
                          --v51;
                        }
                        while ( v51 != 0 );
                      }
                      v54 = *(float *)(a1 + 100);
                      *(float *)(a1 + 104) = v49;
                      v55 = 0.0;
                      if ( (float)(v54 * 0.6) != v49 )
                      {
                        v56 = (float)(v36 - (float)(v54 * 0.6)) / (float)(v49 - (float)(v54 * 0.6));
                        v55 = 1.0;
                        if ( v56 <= 1.0 )
                          v55 = v56;
                        if ( v56 < 0.0 )
                          v55 = 0.0;
                      }
                      v57 = (float)(v55 * *(float *)(a1 + 64)) * 100.0;
                      v58 = 1.0;
                      if ( v57 <= 1.0 )
                        v58 = (float)(v55 * *(float *)(a1 + 64)) * 100.0;
                      if ( v57 >= 0.0 )
                        v59 = v58;
                      else
                        v59 = 0.0;
                      v24 = *(float *)(a1 + 60) * (float)(v55 * v59);
                    }
                    goto LABEL_76;
                  }
                }
              }
            }
          }
        }
LABEL_85:
        v46 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_86:
        v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v46);
        return GrahamVR_GrahamVRTalk__Loudness(v68);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRTalk :: private static float Loudness(float[] soundSamples)
// RVA 0x305B258-0x305B2B4
__int64 __fastcall GrahamVR_GrahamVRTalk__Loudness(__int64 result, long double a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  float *v5; // x11
  float v6; // t1
  __int64 v7; // x0

  if ( result == 0 )
  {
LABEL_8:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRTalk___ctor(v7);
  }
  *(_QWORD *)&a2 = 0;
  v2 = *(_QWORD *)(result + 24);
  if ( (int)v2 >= 1 )
  {
    v3 = (unsigned int)v2 & ~((int)v2 >> 31);
    v4 = (unsigned int)*(_QWORD *)(result + 24);
    v5 = (float *)(result + 32);
    while ( v4 != 0 )
    {
      v6 = *v5++;
      --v3;
      --v4;
      *(float *)&a2 = *(float *)&a2 + (float)(v6 * v6);
      if ( v3 == 0 )
        return result;
    }
    result = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(a2);
    goto LABEL_8;
  }
  return result;
}


// ===== GrahamVR.GrahamVRTalk :: public void .ctor()
// RVA 0x305B2B4-0x305B358
void __fastcall GrahamVR_GrahamVRTalk___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34F30 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mouth);
    unk_6E34F30 = 1;
  }
  *(_QWORD *)(a1 + 48) = StringLiteral_Mouth;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  v2 = M_float___TypeInfo;
  *(_BYTE *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 60) = 0x3F80000042C80000LL;
  *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 1024);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  JUMPOUT(0x568A750);
}


