// ===== RootMotion.FinalIK.GrounderIK :: protected override void OpenUserManual()
// RVA 0x2E9A2B4-0x2E9A31C
void RootMotion_FinalIK_GrounderIK__OpenUserManual()
{
  if ( (byte_6E343DF[120] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page9_html);
    byte_6E343DF[120] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.GrounderIK :: protected override void OpenScriptReference()
// RVA 0x2E9A31C-0x2E9A384
void RootMotion_FinalIK_GrounderIK__OpenScriptReference()
{
  if ( (byte_6E343DF[121] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_9);
    byte_6E343DF[121] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.GrounderIK :: public override void ResetPosition()
// RVA 0x2E9A384-0x2E9A578
__int64 __fastcall RootMotion_FinalIK_GrounderIK__ResetPosition(__int64 a1)
{
  __int64 v2; // x8
  unsigned int v3; // w22
  unsigned int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  _DWORD *v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  int v11; // s0
  int v12; // s1
  int v13; // s2
  __int64 v14; // x8
  _QWORD *v15; // x8
  __int64 v16; // x11
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x9
  __int64 v20; // x0
  _DWORD *v21; // x20
  int v22; // s0
  int v23; // s1
  int v24; // s2
  int v25; // s3
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x20
  int v29; // s0
  int v30; // s1
  int v31; // s2
  int v32; // s3
  _DWORD *v33; // x8
  __int64 v34; // x0
  float v35; // s0
  __int64 v36; // x0
  int v37; // s1
  int v38; // s2
  float v39; // s0
  __int64 v40; // x0
  int v41; // s1
  int v42; // s2
  __int64 v44; // x0

  if ( (byte_6E343DF[122] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_LimbIK_TypeInfo);
    byte_6E343DF[122] = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(_DWORD *)(v2 + 24);
      if ( (int)v3 >= (int)v4 )
        goto LABEL_32;
      if ( v3 >= v4 )
        break;
      v5 = *(_QWORD *)(v2 + 8LL * (int)v3 + 32);
      if ( v5 == 0 )
        goto LABEL_31;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 424LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 432LL));
      v7 = *(_QWORD *)(a1 + 120);
      if ( v7 == 0 )
        goto LABEL_31;
      if ( v3 >= *(_DWORD *)(v7 + 24) )
        break;
      v8 = (_DWORD *)v6;
      v9 = *(_QWORD *)(v7 + 8LL * (int)v3 + 32);
      if ( v9 == 0 )
        goto LABEL_31;
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
      if ( v10 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
      if ( v8 == nullptr )
        goto LABEL_31;
      v8[5] = v11;
      v8[6] = v12;
      v8[7] = v13;
      v14 = *(_QWORD *)(a1 + 80);
      if ( v14 == 0 )
        goto LABEL_31;
      if ( v3 >= *(_DWORD *)(v14 + 24) )
        break;
      v15 = *(_QWORD **)(v14 + 8LL * (int)v3 + 32);
      if ( v15 != nullptr )
      {
        v16 = *(unsigned __int8 *)(M_RootMotion_FinalIK_LimbIK_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*v15 + 304LL) >= (unsigned int)v16
          && *(_QWORD *)(*(_QWORD *)(*v15 + 200LL) + 8 * v16 - 8) == M_RootMotion_FinalIK_LimbIK_TypeInfo )
        {
          v17 = *(_QWORD *)(a1 + 40);
          if ( v17 == 0 )
            goto LABEL_31;
          v18 = *(_QWORD *)(v17 + 88);
          if ( v18 == 0 )
            goto LABEL_31;
          if ( v3 >= *(_DWORD *)(v18 + 24) )
            break;
          v19 = *(_QWORD *)(v18 + 8LL * (int)v3 + 32);
          if ( v19 == 0 )
            goto LABEL_31;
          v20 = *(_QWORD *)(v19 + 72);
          if ( v20 == 0 )
            goto LABEL_31;
          v21 = (_DWORD *)v15[8];
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v20, 0);
          if ( v21 == nullptr )
            goto LABEL_31;
          v21[25] = v22;
          v21[26] = v23;
          v21[27] = v24;
          v21[28] = v25;
        }
      }
      v26 = *(_QWORD *)(a1 + 120);
      if ( v26 == 0 )
        goto LABEL_31;
      if ( v3 >= *(_DWORD *)(v26 + 24) )
        break;
      v27 = *(_QWORD *)(v26 + 8LL * (int)v3 + 32);
      if ( v27 == 0 )
        goto LABEL_31;
      v28 = *(_QWORD *)(a1 + 128);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v27, 0);
      if ( v28 == 0 )
        goto LABEL_31;
      if ( v3 >= *(_DWORD *)(v28 + 24) )
        break;
      v33 = (_DWORD *)(v28 + 16LL * (int)v3++);
      v33[8] = v29;
      v33[9] = v30;
      v33[10] = v31;
      v33[11] = v32;
      v2 = *(_QWORD *)(a1 + 80);
      if ( v2 == 0 )
        goto LABEL_31;
    }
    v44 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_GrounderIK__IsReadyToInitiate(v44);
  }
  else
  {
    while ( 1 )
    {
LABEL_31:
      ((void (*)(void))unk_2D83BE0)();
LABEL_32:
      v34 = *(_QWORD *)(a1 + 88);
      if ( v34 != 0 )
      {
        v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v34, 0);
        v36 = *(_QWORD *)(a1 + 88);
        *(float *)(a1 + 136) = v35;
        *(_DWORD *)(a1 + 140) = v37;
        *(_DWORD *)(a1 + 144) = v38;
        if ( v36 != 0 )
        {
          v39 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v36, 0);
          v40 = *(_QWORD *)(a1 + 40);
          *(float *)(a1 + 148) = v39;
          *(_DWORD *)(a1 + 152) = v41;
          *(_DWORD *)(a1 + 156) = v42;
          if ( v40 != 0 )
            break;
        }
      }
    }
    return RootMotion_FinalIK_Grounding__Reset(v40, 0);
  }
}


// ===== RootMotion.FinalIK.GrounderIK :: private bool IsReadyToInitiate()
// RVA 0x2E9A578-0x2E9A794
__int64 __fastcall RootMotion_FinalIK_GrounderIK__IsReadyToInitiate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x22
  unsigned __int64 v6; // x23
  __int64 *v7; // x20
  char v8; // w0
  __int64 v9; // x8
  unsigned int v10; // w9
  __int64 v11; // x11
  __int64 v12; // x11
  __int64 v13; // x11
  __int64 *v15; // x8
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (byte_6E343DF[123] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_AimIK_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FABRIKRoot_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FullBodyBipedIK_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_GrounderIK_does_not_support_AimIK__use_CCDIK__FABRIK__LimbIK);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_GrounderIK_does_not_support_FullBodyBipedIK__use_CCDIK__FABR);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_GrounderIK_does_not_support_FABRIKRoot__use_CCDIK__FABRIK__L);
    byte_6E343DF[123] = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (v3 & 1) != 0 )
  {
LABEL_6:
    LOBYTE(v4) = 0;
    return v4 & 1;
  }
  v5 = *(_QWORD *)(a1 + 80);
  if ( v5 != 0 )
  {
    v4 = *(_QWORD *)(v5 + 24);
    if ( v4 == 0 )
      return v4 & 1;
    if ( (int)v4 < 1 )
    {
      LOBYTE(v4) = 1;
      return v4 & 1;
    }
    v6 = 0;
    while ( v6 < (unsigned int)v4 )
    {
      v7 = *(__int64 **)(v5 + 32 + 8 * v6);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
      if ( (v8 & 1) != 0 )
      {
LABEL_23:
        LOBYTE(v4) = v8 ^ 1;
        return v4 & 1;
      }
      if ( v7 != nullptr )
      {
        v9 = *v7;
        v10 = *(unsigned __int8 *)(*v7 + 304);
        v11 = *(unsigned __int8 *)(M_RootMotion_FinalIK_FullBodyBipedIK_TypeInfo + 304LL);
        if ( v10 >= (unsigned int)v11
          && *(_QWORD *)(*(_QWORD *)(v9 + 200) + 8 * v11 - 8) == M_RootMotion_FinalIK_FullBodyBipedIK_TypeInfo )
        {
          v15 = (__int64 *)&StringLiteral_GrounderIK_does_not_support_FullBodyBipedIK__use_CCDIK__FABR;
LABEL_29:
          v16 = *v15;
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          RootMotion_Warning__Log_0(v16, v17, 0);
          goto LABEL_6;
        }
        v12 = *(unsigned __int8 *)(M_RootMotion_FinalIK_FABRIKRoot_TypeInfo + 304LL);
        if ( v10 >= (unsigned int)v12
          && *(_QWORD *)(*(_QWORD *)(v9 + 200) + 8 * v12 - 8) == M_RootMotion_FinalIK_FABRIKRoot_TypeInfo )
        {
          v15 = (__int64 *)&StringLiteral_GrounderIK_does_not_support_FABRIKRoot__use_CCDIK__FABRIK__L;
          goto LABEL_29;
        }
        v13 = *(unsigned __int8 *)(M_RootMotion_FinalIK_AimIK_TypeInfo + 304LL);
        if ( v10 >= (unsigned int)v13
          && *(_QWORD *)(*(_QWORD *)(v9 + 200) + 8 * v13 - 8) == M_RootMotion_FinalIK_AimIK_TypeInfo )
        {
          v15 = (__int64 *)&StringLiteral_GrounderIK_does_not_support_AimIK__use_CCDIK__FABRIK__LimbIK;
          goto LABEL_29;
        }
      }
      LODWORD(v4) = *(_DWORD *)(v5 + 24);
      if ( (__int64)++v6 >= (int)v4 )
        goto LABEL_23;
    }
    v3 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return RootMotion_FinalIK_GrounderIK__OnDisable(v18);
}


// ===== RootMotion.FinalIK.GrounderIK :: private void OnDisable()
// RVA 0x2E9A794-0x2E9A874
__int64 __fastcall RootMotion_FinalIK_GrounderIK__OnDisable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 i; // x22
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x23
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0

  v1 = result;
  if ( (byte_6E343DF[124] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[124] = 1;
  }
  if ( *(_BYTE *)(v1 + 72) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 80);
    if ( v2 != 0 )
    {
      for ( i = 4; ; ++i )
      {
        v4 = *(unsigned int *)(v2 + 24);
        v5 = i - 4;
        if ( i - 4 >= (int)v4 )
          break;
        if ( v5 >= v4 )
          goto LABEL_19;
        v6 = *(_QWORD *)(v2 + 8 * i);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
        if ( (result & 1) != 0 )
        {
          v7 = *(_QWORD *)(v1 + 80);
          if ( v7 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v5 >= *(unsigned int *)(v7 + 24) )
          {
LABEL_19:
            v9 = ((__int64 (*)(void))unk_2D83BE8)();
            return RootMotion_FinalIK_GrounderIK__Update(v9);
          }
          v8 = *(_QWORD *)(v7 + 8 * i);
          if ( v8 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 424LL))(
                     v8,
                     *(_QWORD *)(*(_QWORD *)v8 + 432LL));
          if ( result == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          *(_DWORD *)(result + 32) = 0;
        }
        v2 = *(_QWORD *)(v1 + 80);
        if ( v2 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
    else
    {
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderIK :: private void Update()
// RVA 0x2E9A874-0x2E9AC98
__int64 __fastcall RootMotion_FinalIK_GrounderIK__Update(__int64 result)
{
  __int64 v1; // x19
  float v2; // s0
  float v3; // s1
  int v4; // w8
  float v5; // s0
  int8x8_t v6; // d1
  __int64 v7; // x20
  int32x2_t v8; // d2
  int v9; // w8
  __int64 v10; // x0
  float v11; // s11
  float v12; // s1
  float v13; // s12
  float v14; // s2
  float v15; // s13
  long double v16; // q0
  float v17; // s1
  float v18; // s2
  float v19; // s0
  float v20; // s1
  float v21; // s2
  float v22; // s3
  __int64 v23; // x0
  float v24; // s11
  float v25; // s12
  float v26; // s13
  float v27; // s14
  long double v28; // q0
  float v29; // s1
  float v30; // s2
  float v31; // s3
  float v32; // s11
  float v33; // s1
  float v34; // s12
  float v35; // s2
  float v36; // s13
  float v37; // s3
  float v38; // s14
  __int64 v39; // x0
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  __int64 v44; // x0
  float v45; // s8
  float v46; // s9
  float v47; // s10
  float v48; // s15
  long double v49; // q0
  float v50; // s1
  float v51; // s2
  float v52; // s3
  long double v53; // q0
  float v54; // s1
  float v55; // s2
  float v56; // s3
  float v57; // s10
  float v58; // s1
  float v59; // s9
  float v60; // s2
  float v61; // s8
  float v62; // s3
  float v63; // s11
  __int64 v64; // x20
  float v65; // s12
  float v66; // s1
  float v67; // s13
  float v68; // s2
  float v69; // s14
  float v70; // s3
  float v71; // s15
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x20
  float v75; // s12
  float v76; // s1
  float v77; // s13
  float v78; // s2
  float v79; // s14
  float v80; // s3
  float v81; // s15

  v1 = result;
  if ( (byte_6E343DF[125] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[125] = 1;
  }
  v2 = 1.0;
  v3 = *(float *)(v1 + 32);
  if ( v3 <= 1.0 )
    v2 = *(float *)(v1 + 32);
  if ( v3 < 0.0 )
    v2 = 0.0;
  *(float *)(v1 + 32) = v2;
  if ( v2 > 0.0 )
  {
    v4 = *(unsigned __int8 *)(v1 + 72);
    *(_BYTE *)(v1 + 164) = 0;
    if ( v4 != 0 )
    {
      v5 = 1.0;
      v6.n64_u64[0] = *(unsigned __int64 *)(v1 + 104);
      v7 = *(_QWORD *)(v1 + 96);
      v8.n64_u64[0] = vcltz_f32(v6).n64_u64[0];
      v9 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
      if ( v6.n64_f32[0] <= 1.0 )
        LODWORD(v5) = *(_QWORD *)(v1 + 104);
      v6.n64_f32[0] = v5;
      *(int8x8_t *)(v1 + 104) = vbic_s8(v6, v8);
      if ( v9 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
      if ( (result & 1) != 0 && *(float *)(v1 + 108) > 0.0 && *(float *)(v1 + 104) > 0.0 )
      {
        result = *(_QWORD *)(v1 + 40);
        if ( result == 0 )
        {
LABEL_35:
          v72 = ((__int64 (*)(void))unk_2D83BE0)();
          return RootMotion_FinalIK_GrounderIK__Initiate(v72);
        }
        if ( *(_BYTE *)(result + 104) != 0 )
        {
          RootMotion_FinalIK_Grounding__GetLegsPlaneNormal();
          if ( *(float *)(v1 + 104) < 1.0 )
          {
            ((void (__fastcall *)(_QWORD))loc_2E9DD4C)(0);
            ((void (__fastcall *)(_QWORD))UnityEngine_Vector3__Slerp)(0);
          }
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v1, 0);
          if ( v10 != 0 )
          {
            v11 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v10, 0);
            v13 = v12;
            v15 = v14;
            v16 = ((long double (__fastcall *)(_QWORD))loc_2E9DD4C)(0);
            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
              0,
              v11,
              v13,
              v15,
              *(float *)&v16,
              v17,
              v18);
            v23 = *(_QWORD *)(v1 + 96);
            if ( v23 != 0 )
            {
              v24 = v19;
              v25 = v20;
              v26 = v21;
              v27 = v22;
              v28 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
              v32 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))loc_2E9DD90)(
                      0,
                      v24,
                      v25,
                      v26,
                      v27,
                      *(float *)&v28,
                      v29,
                      v30,
                      v31);
              v34 = v33;
              v36 = v35;
              v38 = v37;
              v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v1, 0);
              if ( v39 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v39, 0);
                ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
                v44 = *(_QWORD *)(v1 + 96);
                if ( v44 != 0 )
                {
                  v45 = v40;
                  v46 = v41;
                  v47 = v42;
                  v48 = v43;
                  v49 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v44, 0);
                  v53 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))loc_2E9DD90)(
                          0,
                          v45,
                          v46,
                          v47,
                          v48,
                          *(float *)&v49,
                          v50,
                          v51,
                          v52);
                  v57 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))loc_2E9DE04)(
                          0,
                          v32,
                          v34,
                          v36,
                          v38,
                          *(float *)&v53,
                          v54,
                          v55,
                          v56);
                  v59 = v58;
                  v61 = v60;
                  v63 = v62;
                  v64 = *(_QWORD *)(v1 + 176);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v64, 0, 0) & 1) != 0 )
                  {
                    if ( *(_QWORD *)(v1 + 96) != 0 )
                    {
                      v65 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(
                              *(_QWORD *)(v1 + 96),
                              0);
                      v67 = v66;
                      v69 = v68;
                      v71 = v70;
                      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                        0,
                        v65,
                        v67,
                        v69,
                        v71,
                        v57,
                        v59,
                        v61,
                        v63);
                      JUMPOUT(0x63014D8);
                    }
                  }
                  else
                  {
                    v73 = *(_QWORD *)(v1 + 96);
                    if ( v73 != 0 )
                    {
                      v74 = *(_QWORD *)(v1 + 176);
                      v75 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v73, 0);
                      v77 = v76;
                      v79 = v78;
                      v81 = v80;
                      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                        0,
                        v75,
                        v77,
                        v79,
                        v81,
                        v57,
                        v59,
                        v61,
                        v63);
                      if ( v74 != 0 )
                        JUMPOUT(0x637E658);
                    }
                  }
                }
              }
            }
          }
          goto LABEL_35;
        }
      }
    }
    else
    {
      result = RootMotion_FinalIK_GrounderIK__IsReadyToInitiate(v1);
      if ( (result & 1) != 0 )
      {
        v72 = v1;
        return RootMotion_FinalIK_GrounderIK__Initiate(v72);
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderIK :: private void Initiate()
// RVA 0x2E9AC98-0x2E9B14C
__int64 __fastcall RootMotion_FinalIK_GrounderIK__Initiate(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  _QWORD *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x0
  _DWORD *v7; // x8
  unsigned __int64 v8; // x23
  __int64 v9; // x29
  __int64 v10; // x8
  __int64 v11; // x8
  unsigned int v12; // w29
  unsigned int v13; // w9
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  _DWORD *v18; // x22
  __int64 v19; // x21
  __int64 v20; // x0
  _DWORD *v21; // x0
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x0
  _QWORD *v25; // x21
  __int64 v26; // x22
  __int64 v27; // x23
  _QWORD *v28; // x0
  _QWORD *v29; // x8
  __int64 v30; // x1
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x0
  _QWORD *v34; // x21
  __int64 v35; // x22
  __int64 v36; // x23
  _QWORD *v37; // x0
  __int64 v38; // x1
  __int64 v39; // x0
  float v40; // s0
  __int64 v41; // x20
  int v42; // s1
  int v43; // s2
  __int64 v44; // x0
  __int64 v45; // x12
  __int64 v46; // x11
  __int64 v47; // x10
  unsigned __int64 v48; // x8
  __int64 v49; // x11
  __int64 v50; // x12
  __int64 v51; // x9
  __int64 *v52; // x14
  __int64 v53; // x14
  __int64 v54; // x15
  __int64 v55; // x14
  __int64 v56; // x14
  __int64 v57; // x14
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x19
  __int64 result; // x0
  __int64 v62; // x0
  __int64 v63; // x0

  if ( (byte_6E343DF[126] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderIK_OnPostSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderIK_OnSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_LegIK_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[126] = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 == 0 )
    goto LABEL_46;
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Transform___TypeInfo,
         *(unsigned int *)(v2 + 24));
  *(_QWORD *)(a1 + 120) = v3;
  v4 = (_QWORD *)(a1 + 120);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v3);
  v5 = *(_QWORD *)(a1 + 80);
  if ( v5 == 0 )
    goto LABEL_46;
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Quaternion___TypeInfo,
         *(unsigned int *)(v5 + 24));
  *(_QWORD *)(a1 + 128) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v6);
  v7 = *(_DWORD **)(a1 + 120);
  if ( v7 == nullptr )
    goto LABEL_46;
  v8 = 0;
  while ( (__int64)v8 < (int)v7[6] )
  {
    v9 = *(_QWORD *)(a1 + 128);
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    if ( v9 == 0 )
      goto LABEL_46;
    if ( v8 >= *(unsigned int *)(v9 + 24) )
      goto LABEL_64;
    v10 = v9 + 16 * v8++;
    *(_OWORD *)(v10 + 32) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
    v7 = (_DWORD *)*v4;
    if ( *v4 == 0 )
      goto LABEL_46;
  }
  v11 = *(_QWORD *)(a1 + 80);
  if ( v11 != 0 )
  {
    v12 = 0;
    while ( 1 )
    {
      v13 = *(_DWORD *)(v11 + 24);
      if ( (int)v12 >= (int)v13 )
        goto LABEL_47;
      if ( v12 >= v13 )
        break;
      v14 = *(_QWORD *)(v11 + 8LL * (int)v12 + 32);
      if ( v14 == 0 )
        goto LABEL_46;
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 424LL))(
              v14,
              *(_QWORD *)(*(_QWORD *)v14 + 432LL));
      if ( v15 == 0 )
        goto LABEL_46;
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 408LL))(
              v15,
              *(_QWORD *)(*(_QWORD *)v15 + 416LL));
      if ( v16 == 0 )
        goto LABEL_46;
      if ( *(_DWORD *)(v16 + 24) == 0 )
        break;
      v17 = *(_QWORD *)(v16
                      + ((__int64)(((unsigned __int64)*(unsigned int *)(v16 + 24) << 32) - 0x100000000LL) >> 29)
                      + 32);
      if ( v17 == 0 )
        goto LABEL_46;
      v18 = (_DWORD *)*v4;
      if ( *v4 == 0 )
        goto LABEL_46;
      v19 = *(_QWORD *)(v17 + 16);
      if ( v19 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_66;
      }
      if ( v12 >= v18[6] )
        break;
      v21 = &v18[2 * v12];
      *((_QWORD *)v21 + 4) = v19;
      ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v21 + 8, v19);
      v22 = *(_QWORD *)(a1 + 80);
      if ( v22 == 0 )
        goto LABEL_46;
      if ( v12 >= *(_DWORD *)(v22 + 24) )
        break;
      v23 = *(_QWORD *)(v22 + 8LL * (int)v12 + 32);
      if ( v23 == 0 )
        goto LABEL_46;
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 424LL))(
              v23,
              *(_QWORD *)(*(_QWORD *)v23 + 432LL));
      if ( v24 == 0 )
        goto LABEL_46;
      v25 = (_QWORD *)(v24 + 56);
      v26 = *(_QWORD *)(v24 + 56);
      v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
        v27,
        a1,
        M_Method_RootMotion_FinalIK_GrounderIK_OnSolverUpdate__,
        0);
      v28 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v26, v27, 0);
      v29 = v28;
      if ( v28 != nullptr )
      {
        v30 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
        if ( *v28 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
          goto LABEL_65;
        *v25 = v28;
        if ( *v28 != v30 )
          goto LABEL_65;
      }
      else
      {
        *v25 = 0;
      }
      ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v25, v28);
      v31 = *(_QWORD *)(a1 + 80);
      if ( v31 == 0 )
        goto LABEL_46;
      if ( v12 >= *(_DWORD *)(v31 + 24) )
        break;
      v32 = *(_QWORD *)(v31 + 8LL * (int)v12 + 32);
      if ( v32 == 0 )
        goto LABEL_46;
      v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 424LL))(
              v32,
              *(_QWORD *)(*(_QWORD *)v32 + 432LL));
      if ( v33 == 0 )
        goto LABEL_46;
      v34 = (_QWORD *)(v33 + 64);
      v35 = *(_QWORD *)(v33 + 64);
      v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
        v36,
        a1,
        M_Method_RootMotion_FinalIK_GrounderIK_OnPostSolverUpdate__,
        0);
      v37 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v35, v36, 0);
      v29 = v37;
      if ( v37 != nullptr )
      {
        v38 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
        if ( *v37 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
          goto LABEL_65;
        *v34 = v37;
        if ( *v37 != v38 )
          goto LABEL_65;
      }
      else
      {
        *v34 = 0;
      }
      ++v12;
      ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v34, v37);
      v11 = *(_QWORD *)(a1 + 80);
      if ( v11 == 0 )
        goto LABEL_46;
    }
  }
  else
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_46:
        ((void (*)(void))unk_2D83BE0)();
LABEL_47:
        v39 = *(_QWORD *)(a1 + 88);
        if ( v39 != 0 )
        {
          v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v39, 0);
          v41 = *(_QWORD *)(a1 + 40);
          *(float *)(a1 + 136) = v40;
          *(_DWORD *)(a1 + 140) = v42;
          *(_DWORD *)(a1 + 144) = v43;
          v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v41 != 0 )
          {
            RootMotion_FinalIK_Grounding__Initiate(v41, v44, *(_QWORD *)(a1 + 120), 0);
            v45 = *(_QWORD *)(a1 + 80);
            if ( v45 != 0 )
              break;
          }
        }
      }
      v46 = *(_QWORD *)(v45 + 24);
      if ( (int)v46 >= 1 )
        break;
LABEL_62:
      v58 = *(_QWORD *)(a1 + 96);
      if ( v58 != 0 )
      {
        v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v58,
                M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
        *(_QWORD *)(a1 + 176) = v59;
        v60 = a1 + 176;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v60, v59);
        *(_BYTE *)(v60 - 104) = 1;
        return result;
      }
    }
    v47 = (unsigned int)v46 & ~((int)v46 >> 31);
    v48 = 0;
    v49 = (unsigned int)*(_QWORD *)(v45 + 24);
    v50 = v45 + 32;
    v51 = M_RootMotion_FinalIK_LegIK_TypeInfo;
    while ( v49 != v48 )
    {
      v52 = *(__int64 **)(v50 + 8 * v48);
      if ( v52 != nullptr )
      {
        v53 = *v52;
        v54 = *(unsigned __int8 *)(v51 + 304);
        if ( *(unsigned __int8 *)(v53 + 304) >= (unsigned int)v54
          && *(_QWORD *)(*(_QWORD *)(v53 + 200) + 8 * v54 - 8) == v51 )
        {
          v55 = *(_QWORD *)(a1 + 40);
          if ( v55 == 0 )
            goto LABEL_46;
          v56 = *(_QWORD *)(v55 + 88);
          if ( v56 == 0 )
            goto LABEL_46;
          if ( v48 >= *(unsigned int *)(v56 + 24) )
            break;
          v57 = *(_QWORD *)(v56 + 8 * v48 + 32);
          if ( v57 == 0 )
            goto LABEL_46;
          *(_BYTE *)(v57 + 84) = 1;
        }
      }
      if ( v47 == ++v48 )
        goto LABEL_62;
    }
  }
LABEL_64:
  ((void (*)(void))unk_2D83BE8)();
LABEL_65:
  v20 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v29);
LABEL_66:
  v62 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
  v63 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v62, 0);
  return RootMotion_FinalIK_GrounderIK__OnSolverUpdate(v63);
}


// ===== RootMotion.FinalIK.GrounderIK :: private void OnSolverUpdate()
// RVA 0x2E9B14C-0x2E9B2F4
__int64 __fastcall RootMotion_FinalIK_GrounderIK__OnSolverUpdate(__int64 a1)
{
  __int64 result; // x0
  float v3; // s0
  int v4; // w8
  __int64 v5; // x8
  __int64 v6; // x0
  float v7; // s0
  __int64 v8; // x0
  float v9; // s1
  float v10; // s2
  int v11; // s1
  int v12; // s2
  __int64 v13; // x0
  __int64 v14; // x8
  unsigned int v15; // w20
  __int64 v16; // x20
  float v17; // s0
  float v18; // s1
  float v19; // s2
  __int64 v20; // x8
  float *v21; // x8
  __int64 v22; // x8

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) != 0 )
  {
    v3 = *(float *)(a1 + 32);
    if ( v3 <= 0.0 )
    {
      if ( *(float *)(a1 + 168) <= 0.0 )
        return result;
      result = RootMotion_FinalIK_GrounderIK__OnDisable(a1);
      v3 = *(float *)(a1 + 32);
    }
    v4 = *(unsigned __int8 *)(a1 + 164);
    *(float *)(a1 + 168) = v3;
    if ( v4 == 0 )
    {
      v5 = *(_QWORD *)(a1 + 48);
      if ( v5 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(v5 + 24))(*(_QWORD *)(v5 + 64), *(_QWORD *)(v5 + 40));
      v6 = *(_QWORD *)(a1 + 88);
      if ( v6 != 0 )
      {
        v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v6, 0);
        v8 = *(_QWORD *)(a1 + 88);
        if ( (float)((float)((float)(v10 - *(float *)(a1 + 156)) * (float)(v10 - *(float *)(a1 + 156)))
                   + (float)((float)((float)(v7 - *(float *)(a1 + 148)) * (float)(v7 - *(float *)(a1 + 148)))
                           + (float)((float)(v9 - *(float *)(a1 + 152)) * (float)(v9 - *(float *)(a1 + 152))))) < 1.0e-10 )
        {
          if ( v8 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
              v8,
              0,
              *(float *)(a1 + 136),
              *(float *)(a1 + 140),
              *(float *)(a1 + 144));
            goto LABEL_15;
          }
        }
        else if ( v8 != 0 )
        {
          *(float *)(a1 + 136) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                   v8,
                                   0);
          *(_DWORD *)(a1 + 140) = v11;
          *(_DWORD *)(a1 + 144) = v12;
LABEL_15:
          v13 = *(_QWORD *)(a1 + 40);
          if ( v13 != 0 )
          {
            RootMotion_FinalIK_Grounding__Update(v13, 0);
            v14 = *(_QWORD *)(a1 + 80);
            if ( v14 != 0 )
            {
              v15 = 0;
              do
              {
                if ( (signed int)v15 >= *(_DWORD *)(v14 + 24) )
                  goto LABEL_21;
                RootMotion_FinalIK_GrounderIK__SetLegIK(a1, v15);
                v14 = *(_QWORD *)(a1 + 80);
                ++v15;
              }
              while ( v14 != 0 );
            }
          }
          goto LABEL_20;
        }
      }
      while ( 1 )
      {
LABEL_20:
        ((void (*)(void))unk_2D83BE0)();
LABEL_21:
        v16 = *(_QWORD *)(a1 + 88);
        if ( v16 != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 88), 0);
          v20 = *(_QWORD *)(a1 + 40);
          if ( v20 != 0 )
          {
            v21 = *(float **)(v20 + 96);
            if ( v21 != nullptr )
              break;
          }
        }
      }
      result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                 v16,
                 0,
                 v17 + (float)(v21[4] * *(float *)(a1 + 32)),
                 v18 + (float)(v21[5] * *(float *)(a1 + 32)),
                 v19 + (float)(v21[6] * *(float *)(a1 + 32)));
      v22 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 160) = 0;
      *(_BYTE *)(a1 + 164) = 1;
      if ( v22 != 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v22 + 24))(*(_QWORD *)(v22 + 64), *(_QWORD *)(v22 + 40));
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderIK :: private void SetLegIK(int index)
// RVA 0x2E9B2F4-0x2E9B644
__int64 __fastcall RootMotion_FinalIK_GrounderIK__SetLegIK(__int64 a1, unsigned int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x21
  int v7; // s0
  int v8; // s1
  int v9; // s2
  int v10; // s3
  _DWORD *v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x11
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x8
  float *v18; // x8
  int32x4_t v19; // q0
  unsigned __int32 v20; // s1
  unsigned __int32 v21; // s2
  float v22; // s3
  __int64 v23; // x8
  __int64 v24; // x11
  int32x4_t v25; // q4
  int8x16_t v26; // q6
  float32x4_t v27; // q7
  float32x4_t v28; // q3
  float32x4_t v29; // q5
  float32x4_t v30; // q16
  float32x4_t v31; // q2
  int8x16_t v32; // q0
  float32x4_t v33; // q1
  int8x16_t v34; // q4
  float32x4_t v35; // q2
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x10
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x8
  __int64 v42; // x8
  int v43; // s1
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 result; // x0
  __int64 v47; // x0

  v3 = a1;
  if ( (byte_6E343DF[127] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLeg_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_LegIK_TypeInfo);
    byte_6E343DF[127] = 1;
  }
  v4 = *(_QWORD *)(v3 + 120);
  if ( v4 == 0 )
    goto LABEL_43;
  if ( *(_DWORD *)(v4 + 24) <= a2 )
    goto LABEL_44;
  v5 = *(_QWORD *)(v4 + 8LL * (int)a2 + 32);
  if ( v5 == 0 )
    goto LABEL_43;
  v6 = *(_QWORD *)(v3 + 128);
  a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v5, 0);
  if ( v6 == 0 )
    goto LABEL_43;
  if ( *(_DWORD *)(v6 + 24) <= a2 )
    goto LABEL_44;
  v11 = (_DWORD *)(v6 + 16LL * (int)a2);
  v11[8] = v7;
  v11[9] = v8;
  v11[10] = v9;
  v11[11] = v10;
  v12 = *(_QWORD *)(v3 + 80);
  if ( v12 == 0 )
    goto LABEL_43;
  if ( *(_DWORD *)(v12 + 24) <= a2 )
    goto LABEL_44;
  a1 = *(_QWORD *)(v12 + 8LL * (int)a2 + 32);
  if ( a1 != 0 )
  {
    v13 = *(_QWORD *)a1;
    v14 = *(unsigned __int8 *)(M_RootMotion_FinalIK_LegIK_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v14
      && *(_QWORD *)(*(_QWORD *)(v13 + 200) + 8 * v14 - 8) == M_RootMotion_FinalIK_LegIK_TypeInfo )
    {
      a1 = (*(__int64 (**)(void))(v13 + 424))();
      v15 = a1;
      if ( byte_6E343DF[5] == 0 )
      {
        a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        byte_6E343DF[5] = 1;
      }
      v16 = *(_QWORD *)(v3 + 40);
      if ( v16 == 0 )
        goto LABEL_43;
      v17 = *(_QWORD *)(v16 + 88);
      if ( v17 == 0 )
        goto LABEL_43;
      if ( *(_DWORD *)(v17 + 24) <= a2 )
        goto LABEL_44;
      v18 = *(float **)(v17 + 8LL * (int)a2 + 32);
      if ( v18 == nullptr )
        goto LABEL_43;
      a1 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
             0,
             **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
             v18[8],
             v18[9],
             v18[10],
             v18[11]);
      v23 = *(_QWORD *)(v3 + 128);
      if ( v23 == 0 )
        goto LABEL_43;
      if ( *(_DWORD *)(v23 + 24) <= a2 )
        goto LABEL_44;
      if ( v15 == 0 )
        goto LABEL_43;
      v24 = *(unsigned __int8 *)(M_RootMotion_FinalIK_IKSolverLeg_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v15 + 304LL) < (unsigned int)v24 )
        goto LABEL_43;
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 200LL) + 8 * v24 - 8) != M_RootMotion_FinalIK_IKSolverLeg_TypeInfo )
        goto LABEL_43;
      v25 = v19;
      v26 = *(int8x16_t *)(v23 + 16LL * (int)a2 + 32);
      v25.n128_u32[1] = v20;
      v27 = v26;
      v28 = vmulq_n_f32(v26, v22);
      v25.n128_u32[2] = v21;
      v27.n128_u32[3] = HIDWORD(*(_QWORD *)(v23 + 16LL * (int)a2 + 32));
      v29 = vzip1q_s32(v25, v25);
      v30 = vuzp1q_s32(v25, v25);
      v25.n128_u32[3] = v19.n128_u32[0];
      v29.n128_u32[0] = v21;
      v30.n128_u32[0] = v20;
      v31 = vextq_s8(vdupq_laneq_s32(v26, 3), v26, 4u);
      v26.n128_u32[3] = *(_QWORD *)(v23 + 16LL * (int)a2 + 40);
      v32 = vmulq_f32(v29, v27);
      v33 = vmulq_f32(v25, v31);
      v34 = vmulq_f32(v30, v26);
      v35 = vaddq_f32(vaddq_f32(v28, v33), vuzp2q_s32(vextq_s8(v32, v32, 4u), v32));
      v35.n128_u32[3] = vsubq_f32(vsubq_f32(v28, v33), v32).n128_u32[3];
      *(float32x4_t *)(v15 + 92) = vsubq_f32(v35, vzip2q_s32(vzip1q_s32(v34, vextq_s8(v34, v34, 0xCu)), v34));
      v36 = *(_QWORD *)(v3 + 80);
      if ( v36 == 0 )
        goto LABEL_43;
      if ( *(_DWORD *)(v36 + 24) <= a2 )
        goto LABEL_44;
      v37 = *(_QWORD *)(v36 + 8LL * (int)a2 + 32);
      if ( v37 == 0 )
        goto LABEL_43;
      a1 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 424LL))(
             v37,
             *(_QWORD *)(*(_QWORD *)v37 + 432LL));
      if ( a1 == 0 )
        goto LABEL_43;
      v38 = *(unsigned __int8 *)(M_RootMotion_FinalIK_IKSolverLeg_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) < (unsigned int)v38 )
        goto LABEL_43;
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v38 - 8) != M_RootMotion_FinalIK_IKSolverLeg_TypeInfo )
        goto LABEL_43;
      v12 = *(_QWORD *)(v3 + 80);
      *(_DWORD *)(a1 + 88) = 1065353216;
      if ( v12 == 0 )
        goto LABEL_43;
    }
  }
  if ( *(_DWORD *)(v12 + 24) <= a2 )
    goto LABEL_44;
  v39 = *(_QWORD *)(v12 + 8LL * (int)a2 + 32);
  if ( v39 == 0 )
    goto LABEL_43;
  a1 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 424LL))(v39, *(_QWORD *)(*(_QWORD *)v39 + 432LL));
  v40 = *(_QWORD *)(v3 + 40);
  if ( v40 == 0 )
    goto LABEL_43;
  v41 = *(_QWORD *)(v40 + 88);
  if ( v41 == 0 )
    goto LABEL_43;
  if ( *(_DWORD *)(v41 + 24) > a2 )
  {
    v42 = *(_QWORD *)(v41 + 8LL * (int)a2 + 32);
    if ( v42 == 0
      || a1 == 0
      || (v43 = *(_DWORD *)(v42 + 28),
          *(_QWORD *)(a1 + 20) = *(_QWORD *)(v42 + 20),
          *(_DWORD *)(a1 + 28) = v43,
          (v44 = *(_QWORD *)(v3 + 80)) == 0) )
    {
LABEL_43:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_44;
    }
    if ( *(_DWORD *)(v44 + 24) > a2 )
    {
      v45 = *(_QWORD *)(v44 + 8LL * (int)a2 + 32);
      if ( v45 != 0 )
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v45 + 424LL))(
                   v45,
                   *(_QWORD *)(*(_QWORD *)v45 + 432LL));
        if ( result != 0 )
        {
          *(_DWORD *)(result + 32) = *(_DWORD *)(v3 + 32);
          return result;
        }
      }
      goto LABEL_43;
    }
  }
LABEL_44:
  v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_GrounderIK__OnPostSolverUpdate(v47);
}


// ===== RootMotion.FinalIK.GrounderIK :: private void OnPostSolverUpdate()
// RVA 0x2E9B644-0x2E9B840
void __fastcall RootMotion_FinalIK_GrounderIK__OnPostSolverUpdate(__int64 a1)
{
  __int64 v2; // x8
  int v3; // w9
  unsigned int v4; // w22
  unsigned int v5; // w9
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x8
  float *v9; // x8
  float v10; // s0
  float v11; // s1
  float v12; // s2
  float v13; // s3
  __int64 v14; // x8
  float *v15; // x8
  float v16; // s4
  float v17; // s7
  float v18; // s5
  float v19; // s6
  __int64 v20; // x0
  float v21; // s0
  __int64 v22; // x8
  int v23; // s1
  int v24; // s2
  __int64 v25; // x0

  if ( *(float *)(a1 + 32) > 0.0 && (((__int64 (*)(void))UnityEngine_Behaviour__get_enabled)() & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 120);
    v3 = *(_DWORD *)(a1 + 160) + 1;
    *(_DWORD *)(a1 + 160) = v3;
    if ( v2 != 0 )
    {
      if ( v3 >= *(_DWORD *)(v2 + 24) )
      {
        v4 = 0;
        *(_BYTE *)(a1 + 164) = 0;
        while ( 1 )
        {
          v5 = *(_DWORD *)(v2 + 24);
          if ( (int)v4 >= (int)v5 )
            goto LABEL_19;
          if ( v4 >= v5 )
            break;
          v6 = *(_QWORD *)(v2 + 8LL * (int)v4 + 32);
          if ( byte_6E343DF[5] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
            byte_6E343DF[5] = 1;
          }
          v7 = *(_QWORD *)(a1 + 40);
          if ( v7 == 0 )
            goto LABEL_18;
          v8 = *(_QWORD *)(v7 + 88);
          if ( v8 == 0 )
            goto LABEL_18;
          if ( v4 >= *(_DWORD *)(v8 + 24) )
            break;
          v9 = *(float **)(v8 + 8LL * (int)v4 + 32);
          if ( v9 == nullptr )
            goto LABEL_18;
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
            0,
            **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
            v9[8],
            v9[9],
            v9[10],
            v9[11]);
          v14 = *(_QWORD *)(a1 + 128);
          if ( v14 == 0 )
            goto LABEL_18;
          if ( v4 >= *(_DWORD *)(v14 + 24) )
            break;
          if ( v6 != 0 )
          {
            v15 = (float *)(v14 + 16LL * (int)v4++);
            v16 = v15[8];
            v17 = v15[9];
            v19 = v15[10];
            v18 = v15[11];
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
              v6,
              0,
              (float)((float)((float)(v10 * v18) + (float)(v13 * v16)) + (float)(v11 * v19)) - (float)(v12 * v17),
              (float)((float)(v12 * v16) + (float)((float)(v11 * v18) + (float)(v13 * v17))) - (float)(v10 * v19),
              (float)((float)(v10 * v17) + (float)((float)(v12 * v18) + (float)(v13 * v19))) - (float)(v11 * v16),
              (float)((float)((float)(v13 * v18) - (float)(v10 * v16)) - (float)(v11 * v17)) - (float)(v12 * v19));
            v2 = *(_QWORD *)(a1 + 120);
            if ( v2 != 0 )
              continue;
          }
          goto LABEL_18;
        }
        v25 = ((__int64 (*)(void))unk_2D83BE8)();
        RootMotion_FinalIK_GrounderIK__OnDestroy(v25);
      }
    }
    else
    {
      do
      {
LABEL_18:
        ((void (*)(void))unk_2D83BE0)();
LABEL_19:
        v20 = *(_QWORD *)(a1 + 88);
      }
      while ( v20 == 0 );
      v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v20, 0);
      v22 = *(_QWORD *)(a1 + 64);
      *(float *)(a1 + 148) = v21;
      *(_DWORD *)(a1 + 152) = v23;
      *(_DWORD *)(a1 + 156) = v24;
      if ( v22 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(v22 + 24))(*(_QWORD *)(v22 + 64), *(_QWORD *)(v22 + 40));
    }
  }
}


// ===== RootMotion.FinalIK.GrounderIK :: private void OnDestroy()
// RVA 0x2E9B840-0x2E9BA60
__int64 __fastcall RootMotion_FinalIK_GrounderIK__OnDestroy(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x24
  __int64 v3; // x8
  unsigned __int64 v4; // x25
  __int64 v5; // x20
  __int64 v6; // x0
  _QWORD *v7; // x21
  __int64 v8; // x22
  __int64 v9; // x23
  _QWORD *v10; // x0
  _QWORD *v11; // x8
  __int64 v12; // x1
  __int64 v13; // x0
  _QWORD *v14; // x20
  __int64 v15; // x21
  __int64 v16; // x22
  _QWORD *v17; // x0
  __int64 v18; // x1
  __int64 v19; // x0

  v1 = result;
  if ( (byte_6E343DF[128] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderIK_OnPostSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderIK_OnSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[128] = 1;
  }
  if ( *(_BYTE *)(v1 + 72) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 80);
    if ( v2 == 0 )
    {
LABEL_27:
      ((void (*)(void))unk_2D83BE0)();
LABEL_28:
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v11);
LABEL_29:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return RootMotion_FinalIK_GrounderIK___ctor(v19);
    }
    v3 = *(_QWORD *)(v2 + 24);
    if ( (int)v3 >= 1 )
    {
      v4 = 0;
      while ( v4 < (unsigned int)v3 )
      {
        v5 = *(_QWORD *)(v2 + 32 + 8 * v4);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
        if ( (result & 1) != 0 )
        {
          if ( v5 == 0 )
            goto LABEL_27;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 424LL))(
                 v5,
                 *(_QWORD *)(*(_QWORD *)v5 + 432LL));
          if ( v6 == 0 )
            goto LABEL_27;
          v7 = (_QWORD *)(v6 + 56);
          v8 = *(_QWORD *)(v6 + 56);
          v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
            v9,
            v1,
            M_Method_RootMotion_FinalIK_GrounderIK_OnSolverUpdate__,
            0);
          v10 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v8, v9, 0);
          v11 = v10;
          if ( v10 != nullptr )
          {
            v12 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
            if ( *v10 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
              goto LABEL_28;
            *v7 = v10;
            if ( *v10 != v12 )
              goto LABEL_28;
          }
          else
          {
            *v7 = 0;
          }
          ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v7, v10);
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 424LL))(
                  v5,
                  *(_QWORD *)(*(_QWORD *)v5 + 432LL));
          if ( v13 == 0 )
            goto LABEL_27;
          v14 = (_QWORD *)(v13 + 64);
          v15 = *(_QWORD *)(v13 + 64);
          v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
            v16,
            v1,
            M_Method_RootMotion_FinalIK_GrounderIK_OnPostSolverUpdate__,
            0);
          v17 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v15, v16, 0);
          v11 = v17;
          if ( v17 != nullptr )
          {
            v18 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
            if ( *v17 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
              goto LABEL_28;
            *v14 = v17;
            if ( *v17 != v18 )
              goto LABEL_28;
          }
          else
          {
            *v14 = 0;
          }
          result = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v14, v17);
        }
        LODWORD(v3) = *(_DWORD *)(v2 + 24);
        if ( (__int64)++v4 >= (int)v3 )
          return result;
      }
      goto LABEL_29;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderIK :: public void .ctor()
// RVA 0x2E9BA60-0x2E9BB04
void __fastcall RootMotion_FinalIK_GrounderIK___ctor(_QWORD *a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[129] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[129] = 1;
  }
  v2 = M_UnityEngine_Transform___TypeInfo;
  *(_QWORD *)((char *)a1 + 108) = 0x4234000040A00000LL;
  a1[15] = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 15);
  a1[16] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 16);
  RootMotion_FinalIK_Grounder___ctor((__int64)a1);
}


