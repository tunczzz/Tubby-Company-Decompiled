// ===== GrahamVR.GrahamVRUIFadeByDistance :: private void Start()
// RVA 0x3098184-0x3098350
__int64 __fastcall GrahamVR_GrahamVRUIFadeByDistance__Start(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x21
  int v7; // s0
  int v8; // s1
  int v9; // s2
  int *v10; // x8
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  int v14; // s0
  int v15; // s1
  int v16; // s2
  int *v17; // x8
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 result; // x0
  __int64 v21; // x0

  if ( (unk_6E350A3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350A3 = 1;
  }
  v2 = (__int64 *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) == 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    v5 = 0;
    if ( v4 != 0 )
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v4, 0);
    *v2 = v5;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  }
  v6 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
  {
    if ( *v2 == 0 )
      goto LABEL_31;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(*v2, 0);
  }
  else
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v10 = *(int **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v7 = *v10;
    v8 = v10[1];
    v9 = v10[2];
  }
  v11 = M_UnityEngine_Object_TypeInfo;
  *(_DWORD *)(a1 + 88) = v7;
  *(_DWORD *)(a1 + 92) = v8;
  v12 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 96) = v9;
  if ( *(_DWORD *)(v11 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0) & 1) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 40);
    if ( v13 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
      goto LABEL_25;
    }
LABEL_31:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRUIFadeByDistance__Update(v21);
  }
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v17 = *(int **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v14 = *v17;
  v15 = v17[1];
  v16 = v17[2];
LABEL_25:
  v18 = M_UnityEngine_Object_TypeInfo;
  *(_DWORD *)(a1 + 100) = v14;
  *(_DWORD *)(a1 + 104) = v15;
  v19 = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 108) = v16;
  if ( *(_DWORD *)(v18 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 64) != 0 )
      JUMPOUT(0x62F1A18);
    goto LABEL_31;
  }
  return result;
}


// ===== GrahamVR.GrahamVRUIFadeByDistance :: private void Update()
// RVA 0x3098350-0x3098870
void __fastcall GrahamVR_GrahamVRUIFadeByDistance__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  float v4; // s0
  float v5; // s1
  float v6; // s2
  _BOOL4 v7; // w22
  __int64 v8; // x20
  __int64 v9; // x0
  float v10; // s0
  float v11; // s1
  float v12; // s2
  _BOOL4 v13; // w20
  float v14; // s8
  float v15; // s0
  __int64 v16; // x20
  __int64 v17; // x0
  int v18; // s0
  int v19; // s1
  int v20; // s2
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  float v24; // s9
  float v25; // s1
  float v26; // s8
  float v27; // s2
  float v28; // s10
  float v29; // s11
  float v30; // s13
  int v31; // w8
  float v32; // s12
  float v33; // s0
  float v34; // s1
  float v35; // s2
  float v36; // s0
  float v37; // s1
  float v38; // s0
  float v39; // s0
  float v40; // s11
  float v41; // s8
  float v42; // s9
  float v43; // s0
  float *v44; // x8
  float v45; // s0
  __int64 v46; // x20
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  char v53; // w8
  __int64 v54; // x20
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x20
  float *v60; // x8
  float v61; // s1
  float v62; // s9
  __int64 v63; // x0

  if ( (unk_6E350A4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350A4 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 == 0 )
      goto LABEL_91;
    v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
    v7 = (float)((float)((float)(v6 - *(float *)(a1 + 96)) * (float)(v6 - *(float *)(a1 + 96)))
               + (float)((float)((float)(v4 - *(float *)(a1 + 88)) * (float)(v4 - *(float *)(a1 + 88)))
                       + (float)((float)(v5 - *(float *)(a1 + 92)) * (float)(v5 - *(float *)(a1 + 92))))) >= 1.0e-10;
  }
  else
  {
    v7 = false;
  }
  v8 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 40);
    if ( v9 == 0 )
      goto LABEL_91;
    v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
    v13 = (float)((float)((float)(v12 - *(float *)(a1 + 108)) * (float)(v12 - *(float *)(a1 + 108)))
                + (float)((float)((float)(v10 - *(float *)(a1 + 100)) * (float)(v10 - *(float *)(a1 + 100)))
                        + (float)((float)(v11 - *(float *)(a1 + 104)) * (float)(v11 - *(float *)(a1 + 104))))) >= 1.0e-10;
  }
  else
  {
    v13 = false;
  }
  v14 = *(float *)(a1 + 84);
  v15 = v14 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
  *(float *)(a1 + 84) = v15;
  if ( !v7 && !v13 && v15 < *(float *)(a1 + 80) )
    return;
  v16 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 32);
    if ( v17 == 0 )
      goto LABEL_91;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 88);
    v19 = *(_DWORD *)(a1 + 92);
    v20 = *(_DWORD *)(a1 + 96);
  }
  v21 = M_UnityEngine_Object_TypeInfo;
  *(_DWORD *)(a1 + 88) = v18;
  *(_DWORD *)(a1 + 92) = v19;
  v22 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 96) = v20;
  if ( *(_DWORD *)(v21 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 40);
    if ( v23 == 0 )
      goto LABEL_91;
    v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
    v26 = v25;
    v28 = v27;
  }
  else
  {
    v24 = *(float *)(a1 + 100);
    v26 = *(float *)(a1 + 104);
    v28 = *(float *)(a1 + 108);
  }
  v30 = *(float *)(a1 + 88);
  v29 = *(float *)(a1 + 92);
  v31 = byte_6E343DF[1];
  v32 = *(float *)(a1 + 96);
  *(float *)(a1 + 100) = v24;
  *(float *)(a1 + 104) = v26;
  *(float *)(a1 + 108) = v28;
  *(_DWORD *)(a1 + 84) = 0;
  if ( v31 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v33 = *(float *)(a1 + 56);
  v34 = *(float *)(a1 + 60);
  if ( v33 == v34 )
  {
    v39 = 0.0;
  }
  else
  {
    v35 = sqrtf(
            (float)((float)(v32 - v28) * (float)(v32 - v28))
          + (float)((float)((float)(v30 - v24) * (float)(v30 - v24)) + (float)((float)(v29 - v26) * (float)(v29 - v26))))
        - v33;
    v36 = v34 - v33;
    v37 = 1.0;
    v38 = v35 / v36;
    if ( v38 <= 1.0 )
      v37 = v38;
    if ( v38 >= 0.0 )
      v39 = v37;
    else
      v39 = 0.0;
  }
  v40 = *(float *)(a1 + 76);
  v41 = 1.0 - v39;
  if ( byte_6E346A5[72] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E346A5[72] = 1;
  }
  v42 = fabsf(v41);
  v43 = fabsf(v40);
  v44 = *(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
  if ( v42 > v43 )
    v43 = v42;
  v45 = v43 * 0.000001;
  if ( v45 <= (float)(*v44 * 8.0) )
    v45 = *v44 * 8.0;
  if ( vabds_f32(v40, v41) >= v45 )
  {
    v46 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0) & 1) == 0 )
      goto LABEL_52;
    v47 = *(_QWORD *)(a1 + 48);
    if ( v47 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v47, 0, v41);
LABEL_52:
      *(float *)(a1 + 76) = v41;
      goto LABEL_53;
    }
LABEL_91:
    v63 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRUIFadeByDistance___ctor(v63);
    return;
  }
LABEL_53:
  if ( v41 > 0.0 || *(_BYTE *)(a1 + 72) != 0 )
  {
    if ( v41 <= 0.001 || *(_BYTE *)(a1 + 72) == 0 )
      goto LABEL_78;
    v54 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v54, 0) & 1) != 0 )
    {
      v55 = *(_QWORD *)(a1 + 48);
      if ( v55 == 0 )
        goto LABEL_91;
      v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v55, 0);
      if ( v56 == 0 )
        goto LABEL_91;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v56, 0) & 1) == 0 )
      {
        v57 = *(_QWORD *)(a1 + 48);
        if ( v57 == 0 )
          goto LABEL_91;
        v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v57, 0);
        if ( v58 == 0 )
          goto LABEL_91;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v58, 1, 0);
      }
    }
    v53 = 0;
  }
  else
  {
    v48 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v48, 0) & 1) != 0 )
    {
      v49 = *(_QWORD *)(a1 + 48);
      if ( v49 == 0 )
        goto LABEL_91;
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v49, 0);
      if ( v50 == 0 )
        goto LABEL_91;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v50, 0) & 1) != 0 )
      {
        v51 = *(_QWORD *)(a1 + 48);
        if ( v51 == 0 )
          goto LABEL_91;
        v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v51, 0);
        if ( v52 == 0 )
          goto LABEL_91;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v52, 0, 0);
      }
    }
    v53 = 1;
  }
  *(_BYTE *)(a1 + 72) = v53;
LABEL_78:
  v59 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v59, 0) & 1) != 0 )
  {
    if ( byte_6E346A5[72] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[72] = 1;
    }
    v60 = *(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
    v61 = fmaxf(v42, 0.0) * 0.000001;
    if ( v61 <= (float)(*v60 * 8.0) )
      v62 = *v60 * 8.0;
    else
      v62 = v61;
    if ( *(_QWORD *)(a1 + 64) == 0 )
      goto LABEL_91;
    if ( vabds_f32(0.0, v41) < v62 != (((__int64 (*)(void))UnityEngine_GameObject__get_activeSelf)() & 1) )
    {
      if ( *(_QWORD *)(a1 + 64) != 0 )
        JUMPOUT(0x62F1A18);
      goto LABEL_91;
    }
  }
}


// ===== GrahamVR.GrahamVRUIFadeByDistance :: public void .ctor()
// RVA 0x3098870-0x3098890
void __fastcall GrahamVR_GrahamVRUIFadeByDistance___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 56) = 0x41A0000040A00000LL;
  *(_QWORD *)(a1 + 76) = 0x3DCCCCCDBF800000LL;
  JUMPOUT(0x62F49EC);
}


