// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private void OpenUserManual()
// RVA 0x2EE8028-0x2EE8090
void RootMotion_FinalIK_RotationLimitPolygonal__OpenUserManual()
{
  if ( (byte_6E343DF[515] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page14_html);
    byte_6E343DF[515] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private void OpenScriptReference()
// RVA 0x2EE8090-0x2EE80F8
void RootMotion_FinalIK_RotationLimitPolygonal__OpenScriptReference()
{
  if ( (byte_6E343DF[516] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_20);
    byte_6E343DF[516] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private void SupportGroup()
// RVA 0x2EE80F8-0x2EE8160
void RootMotion_FinalIK_RotationLimitPolygonal__SupportGroup()
{
  if ( (byte_6E343DF[517] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[517] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private void ASThread()
// RVA 0x2EE8160-0x2EE81C8
void RootMotion_FinalIK_RotationLimitPolygonal__ASThread()
{
  if ( (byte_6E343DF[518] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[518] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: public void SetLimitPoints(RotationLimitPolygonal.LimitPoint[] points)
// RVA 0x2EE81C8-0x2EE8260
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal__SetLimitPoints(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x1

  if ( (byte_6E343DF[519] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_The_polygon_must_have_at_least_3_Limit_Points_);
    byte_6E343DF[519] = 1;
  }
  if ( a2 == 0 )
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_RotationLimitPolygonal__BuildReachCones(v4);
  }
  if ( *(int *)(a2 + 24) > 2 )
  {
    *(_QWORD *)(a1 + 72) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, a2);
    v4 = a1;
    return RootMotion_FinalIK_RotationLimitPolygonal__BuildReachCones(v4);
  }
  v5 = StringLiteral_The_polygon_must_have_at_least_3_Limit_Points_;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  return RootMotion_Warning__Log_0(v5, v6, 0);
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: public void BuildReachCones()
// RVA 0x2EE8260-0x2EE888C
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal__BuildReachCones(__int64 a1)
{
  int v2; // w8
  int v3; // w9
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 *v6; // x19
  int32x2_t v7; // d1
  __int64 v8; // x8
  unsigned int v9; // w22
  __int64 v10; // x27
  unsigned int v11; // w9
  float32x2_t *v12; // x8
  __int64 v13; // x28
  float32x2_t v14; // d8
  float v15; // s9
  float32x2_t v16; // d0
  float v17; // s1
  float32x2_t v18; // d0
  __int64 v19; // x8
  float32x2_t *v20; // x8
  int v21; // w22
  __int64 v22; // x0
  __int64 v23; // x0
  unsigned int **v24; // x24
  unsigned int *v25; // x22
  __int64 v26; // x26
  signed __int64 v27; // x9
  __int64 v28; // x21
  float v29; // s11
  float v30; // s12
  float v31; // s13
  float *v32; // x8
  float v33; // s9
  float v34; // s10
  float v35; // s15
  unsigned __int64 v36; // x10
  float v37; // s0
  float v38; // s1
  float v39; // s2
  float v40; // s8
  float *v41; // x8
  unsigned __int64 v42; // x9
  __int64 v43; // x29
  unsigned __int64 v44; // x27
  float v45; // s13
  float v46; // s12
  unsigned int **v47; // x25
  __int64 v48; // x24
  __int64 v49; // x0
  unsigned __int64 v50; // x27
  __int64 v51; // x21
  float v52; // s11
  float v53; // s12
  float v54; // s13
  float *v55; // x8
  float v56; // s8
  float v57; // s9
  float v58; // s10
  float v59; // s0
  float v60; // s11
  float v61; // s12
  float v62; // s13
  float *v63; // x8
  __int64 v64; // x19
  int v65; // w8
  unsigned int *v66; // x0
  __int64 result; // x0
  unsigned int *v68; // x8
  __int64 v69; // x19
  int v70; // w9
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // [xsp+30h] [xbp+30h]
  unsigned __int64 v75; // [xsp+38h] [xbp+38h]

  if ( (byte_6E343DF[522] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RotationLimitPolygonal_ReachCone___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RotationLimitPolygonal_ReachCone_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[522] = 1;
  }
  v2 = *(_DWORD *)(a1 + 68);
  if ( v2 >= 3 )
    v2 = 3;
  v3 = v2 & ~(v2 >> 31);
  v4 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(a1 + 68) = v3;
  if ( v4 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Vector3___TypeInfo,
         *(unsigned int *)(v4 + 24));
  *(_QWORD *)(a1 + 80) = v5;
  v6 = (__int64 *)(a1 + 80);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v5);
  v8 = *(_QWORD *)(a1 + 72);
  if ( v8 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v9 = 0;
  v10 = 115556352;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v8 + 24);
    if ( (int)v9 >= (int)v11 )
      break;
    if ( v9 >= v11 )
      goto LABEL_75;
    v12 = *(float32x2_t **)(v8 + 8LL * (int)v9 + 32);
    if ( v12 == nullptr )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v13 = *v6;
    v14.n64_u64[0] = v12[2].n64_u64[0];
    v15 = v12[3].n64_f32[0];
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7.n64_f32[0] = sqrtf((float)(v15 * v15) + vaddv_f32(vmul_f32(v14, v14)));
    if ( v7.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v19 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v18.n64_u64[0] = *(unsigned __int64 *)v19;
      v17 = *(float *)(v19 + 8);
    }
    else
    {
      v16.n64_u64[0] = vdup_lane_s32(v7, 0).n64_u64[0];
      v17 = v15 / v7.n64_f32[0];
      v18.n64_u64[0] = vdiv_f32(v14, v16).n64_u64[0];
    }
    if ( v13 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( v9 >= *(_DWORD *)(v13 + 24) )
      goto LABEL_75;
    v20 = (float32x2_t *)(v13 + 12LL * (int)v9++);
    v20[4].n64_u64[0] = v18.n64_u64[0];
    v20[5].n64_f32[0] = v17;
    v8 = *(_QWORD *)(a1 + 72);
    if ( v8 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  if ( *(int *)(a1 + 68) >= 1 )
  {
    v21 = 0;
    do
    {
      v22 = RootMotion_FinalIK_RotationLimitPolygonal__SmoothPoints(a1);
      *(_QWORD *)(a1 + 80) = v22;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v22);
      ++v21;
    }
    while ( v21 < *(_DWORD *)(a1 + 68) );
  }
  if ( *v6 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_RootMotion_FinalIK_RotationLimitPolygonal_ReachCone___TypeInfo,
          *(unsigned int *)(*v6 + 24));
  *(_QWORD *)(a1 + 88) = v23;
  v24 = (unsigned int **)(a1 + 88);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v23);
  v25 = *(unsigned int **)(a1 + 88);
  if ( v25 == nullptr )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v26 = 0;
  v27 = 0;
  v28 = 8;
  v74 = 0x100000000LL;
  while ( v27 < (int)(v25[6] - 1) )
  {
    v75 = v27;
    if ( *(_BYTE *)(v10 + 991) == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      *(_BYTE *)(v10 + 991) = 1;
    }
    v29 = *(float *)(a1 + 32);
    v30 = *(float *)(a1 + 36);
    v31 = *(float *)(a1 + 40);
    v32 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v33 = *v32;
    v34 = v32[1];
    v35 = v32[2];
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v36 = v75;
    v37 = sqrtf((float)(v31 * v31) + (float)((float)(v29 * v29) + (float)(v30 * v30)));
    if ( v37 <= 0.00001 )
    {
      if ( *(_BYTE *)(v10 + 991) == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v36 = v75;
        *(_BYTE *)(v10 + 991) = 1;
      }
      v41 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v38 = *v41;
      v39 = v41[1];
      v40 = v41[2];
    }
    else
    {
      v38 = v29 / v37;
      v39 = v30 / v37;
      v40 = v31 / v37;
    }
    if ( *v6 != 0 )
    {
      v42 = *(unsigned int *)(*v6 + 24);
      if ( v36 >= v42 )
        goto LABEL_75;
      v43 = v10;
      v44 = v36 + 1;
      if ( v36 + 1 >= v42 )
        goto LABEL_75;
      v45 = v39;
      v46 = v38;
      v47 = v24;
      v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_RotationLimitPolygonal_ReachCone_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float))RootMotion_FinalIK_RotationLimitPolygonal_ReachCone___ctor)(
        v48,
        0,
        v33,
        v34,
        v35,
        v46,
        v45,
        v40);
      if ( v48 != 0 )
      {
        v49 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v48, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
        if ( v49 == 0 )
          goto LABEL_76;
      }
      v50 = v44 - 1;
      if ( v50 >= v25[6] )
        goto LABEL_75;
      *(_QWORD *)&v25[2 * v75 + 8] = v48;
      ((void (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v25[v28], v48);
      v25 = *v47;
      v24 = v47;
      v28 += 2;
      v26 += 12;
      v74 += 0x100000000LL;
      v27 = v50 + 1;
      v10 = v43;
      if ( *v47 != nullptr )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v51 = *v6;
  if ( *v6 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  if ( *(_BYTE *)(v10 + 991) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    *(_BYTE *)(v10 + 991) = 1;
  }
  v52 = *(float *)(a1 + 32);
  v53 = *(float *)(a1 + 36);
  v54 = *(float *)(a1 + 40);
  v55 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v56 = *v55;
  v57 = v55[1];
  v58 = v55[2];
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v59 = sqrtf((float)(v54 * v54) + (float)((float)(v52 * v52) + (float)(v53 * v53)));
  if ( v59 <= 0.00001 )
  {
    if ( *(_BYTE *)(v10 + 991) == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      *(_BYTE *)(v10 + 991) = 1;
    }
    v63 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v60 = *v63;
    v61 = v63[1];
    v62 = v63[2];
  }
  else
  {
    v60 = v52 / v59;
    v61 = v53 / v59;
    v62 = v54 / v59;
  }
  if ( *v6 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  if ( *(_DWORD *)(*v6 + 24) == 0 )
    goto LABEL_75;
  v64 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_RotationLimitPolygonal_ReachCone_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float))RootMotion_FinalIK_RotationLimitPolygonal_ReachCone___ctor)(
    v64,
    0,
    v56,
    v57,
    v58,
    v60,
    v61,
    v62);
  if ( v64 != 0 )
  {
    v49 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v64, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
    if ( v49 == 0 )
      goto LABEL_76;
  }
  v65 = *(_DWORD *)(v51 + 24) - 1;
  if ( v65 >= v25[6] )
  {
LABEL_75:
    v49 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_76:
    v72 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v49);
    v73 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v72, 0);
    return RootMotion_FinalIK_RotationLimitPolygonal__LimitRotation(v73);
  }
  v66 = &v25[2 * v65];
  *((_QWORD *)v66 + 4) = v64;
  result = ((__int64 (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(v66 + 8, v64);
  v68 = *v24;
  if ( *v24 == nullptr )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v69 = 0;
  while ( 1 )
  {
    v70 = v68[6];
    if ( (int)v69 >= v70 )
      return result;
    if ( (unsigned int)v69 >= v70 )
      goto LABEL_75;
    v71 = *(_QWORD *)&v68[2 * v69 + 8];
    if ( v71 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__Calculate)(
                 v71,
                 0);
      v68 = *v24;
      ++v69;
      if ( *v24 != nullptr )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: protected override Quaternion LimitRotation(Quaternion rotation)
// RVA 0x2EE888C-0x2EE8914
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal__LimitRotation(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5)
{
  __int64 v5; // x8
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v20; // x0

  v5 = *(_QWORD *)(a1 + 88);
  if ( v5 != 0 )
  {
    if ( *(_QWORD *)(v5 + 24) == 0 )
      RootMotion_FinalIK_RotationLimitPolygonal__Start(a1);
    v11 = RootMotion_FinalIK_RotationLimitPolygonal__LimitSwing(a1, a2, a3, a4, a5);
    return RootMotion_FinalIK_RotationLimit__LimitTwist(v11, v12, v13, v14, v15, v16, v17, v18);
  }
  else
  {
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return ((__int64 (__fastcall *)(__int64))RootMotion_FinalIK_RotationLimitPolygonal__Start)(v20);
  }
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private void Start()
// RVA 0x2EE8914-0x2EE8C18
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal__Start(
        float32x2_t *a1,
        double a2,
        double a3,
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
        __int64 a14)
{
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x8
  unsigned int v17; // w9
  unsigned int v18; // w10
  __int64 v19; // x0
  __int64 v20; // x20
  unsigned __int64 v21; // x8
  int v22; // w8
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  float32x2_t v28; // d8
  float v29; // s9
  __int64 result; // x0
  float32x2_t v31; // d0
  float v32; // s1
  float32x2_t v33; // d0
  __int64 v34; // x8
  __int64 v35; // x0
  float v36; // s0
  float v37; // s1
  float v38; // s2
  float v39; // s3

  if ( (byte_6E343DF[520] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___point_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Reach_Cone__point_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Origin__has_negative_volume__Make_sure_Axis_vector_is_in_t);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_One_of_the_Reach_Cones_in_the_polygon_has_negative_volume__M);
    byte_6E343DF[520] = 1;
  }
  v15 = a1[9].n64_u64[0];
  a14 = 0;
  if ( v15 == 0 )
    goto LABEL_27;
  if ( *(int *)(v15 + 24) <= 2 )
    RootMotion_FinalIK_RotationLimitPolygonal__ResetToDefault(a1);
  v16 = a1[11].n64_u64[0];
  HIDWORD(a14) = 0;
  if ( v16 != 0 )
  {
    v17 = 0;
    while ( 1 )
    {
      v18 = *(_DWORD *)(v16 + 24);
      if ( (int)v17 >= (int)v18 )
        break;
      if ( v17 >= v18 )
        goto LABEL_38;
      v19 = *(_QWORD *)(v16 + 8LL * (int)v17 + 32);
      if ( v19 == 0 )
        goto LABEL_27;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_isValid)(
              v19,
              0)
          & 1) == 0 )
      {
        if ( a1[8].n64_i32[1] <= 0 )
        {
          v21 = a1[11].n64_u64[0];
          LODWORD(a14) = 0;
          if ( v21 == 0 )
            goto LABEL_27;
          v22 = SHIDWORD(a14) < *(_DWORD *)(v21 + 24) - 1 ? HIDWORD(a14) + 1 : 0;
          LODWORD(a14) = v22;
          v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
          if ( v23 == 0 )
            goto LABEL_27;
          v24 = v23;
          if ( *(_DWORD *)(v23 + 24) == 0 )
            goto LABEL_38;
          *(_QWORD *)(v23 + 32) = StringLiteral_Reach_Cone__point_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 32);
          v25 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
          if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFE) == 0
            || (*(_QWORD *)(v24 + 40) = v25,
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 40, v25),
                *(_DWORD *)(v24 + 24) <= 2u)
            || (*(_QWORD *)(v24 + 48) = StringLiteral___point_,
                ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 48),
                v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a14, 0),
                (*(_DWORD *)(v24 + 24) & 0xFFFFFFFC) == 0)
            || (*(_QWORD *)(v24 + 56) = v26,
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 56, v26),
                *(_DWORD *)(v24 + 24) <= 4u) )
          {
LABEL_38:
            v35 = ((__int64 (*)(void))unk_2D83BE8)();
            return RootMotion_FinalIK_RotationLimitPolygonal__LimitSwing(v35, v36, v37, v38, v39);
          }
          *(_QWORD *)(v24 + 64) = StringLiteral___Origin__has_negative_volume__Make_sure_Axis_vector_is_in_t;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 64);
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v24, 0);
        }
        else
        {
          v20 = StringLiteral_One_of_the_Reach_Cones_in_the_polygon_has_negative_volume__M;
        }
        v27 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        RootMotion_Warning__Log_0(v20, v27, 0);
      }
      v16 = a1[11].n64_u64[0];
      v17 = ++HIDWORD(a14);
      if ( v16 == 0 )
        goto LABEL_27;
    }
  }
  else
  {
LABEL_27:
    ((void (*)(void))unk_2D83BE0)();
  }
  v28.n64_u64[0] = a1[4].n64_u64[0];
  v29 = a1[5].n64_f32[0];
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  *(float *)&a3 = sqrtf((float)(v29 * v29) + vaddv_f32(vmul_f32(v28, v28)));
  if ( *(float *)&a3 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v34 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v33.n64_u64[0] = *(unsigned __int64 *)v34;
    v32 = *(float *)(v34 + 8);
  }
  else
  {
    v31.n64_u64[0] = vdup_lane_s32(*(int32x2_t *)&a3, 0).n64_u64[0];
    v32 = v29 / *(float *)&a3;
    v33.n64_u64[0] = vdiv_f32(v28, v31).n64_u64[0];
  }
  a1[4].n64_u64[0] = v33.n64_u64[0];
  a1[5].n64_f32[0] = v32;
  return result;
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private Quaternion LimitSwing(Quaternion rotation)
// RVA 0x2EE8C18-0x2EE8EBC
void __fastcall RootMotion_FinalIK_RotationLimitPolygonal__LimitSwing(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5)
{
  float v10; // s13
  float v11; // s1
  float v12; // s12
  float v13; // s2
  float v14; // s14
  __int64 ReachCone; // x0
  __int64 v16; // x8
  float *v17; // x8
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (byte_6E343DF[524] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RotationLimitPolygonal_reach_cones_are_invalid_);
    byte_6E343DF[524] = 1;
  }
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  if ( (float)((float)(a5 * *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL))
             + (float)((float)(a4 * *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL))
                     + (float)((float)(a2 * **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL))
                             + (float)(a3 * *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL))))) <= 1.0 )
  {
    v10 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            a2,
            a3,
            a4,
            a5,
            *(float *)(a1 + 32),
            *(float *)(a1 + 36),
            *(float *)(a1 + 40));
    v12 = v11;
    v14 = v13;
    ReachCone = RootMotion_FinalIK_RotationLimitPolygonal__GetReachCone(a1);
    if ( (_DWORD)ReachCone != -1 )
    {
      v16 = *(_QWORD *)(a1 + 88);
      if ( v16 != 0 )
      {
        if ( (unsigned int)ReachCone >= *(_DWORD *)(v16 + 24) )
        {
LABEL_16:
          v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(ReachCone);
          RootMotion_FinalIK_RotationLimitPolygonal__ResetToDefault(v20);
          return;
        }
        v17 = *(float **)(v16 + 8LL * (int)ReachCone + 32);
        if ( v17 != nullptr )
        {
          if ( (float)((float)(v14 * v17[12]) + (float)((float)(v10 * v17[10]) + (float)(v12 * v17[11]))) <= 0.0 )
          {
            ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
              0,
              a2,
              a3,
              a4,
              a5);
            ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
          }
          return;
        }
      }
      ReachCone = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_16;
    }
    if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) == 0 )
    {
      v18 = StringLiteral_RotationLimitPolygonal_reach_cones_are_invalid_;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      RootMotion_Warning__Log_0(v18, v19, 0);
    }
  }
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: public void ResetToDefault()
// RVA 0x2EE8EBC-0x2EE93AC
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal__ResetToDefault(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  int *v5; // x24
  unsigned __int64 v6; // x22
  __int64 v7; // x25
  __int64 v8; // x21
  float v9; // s8
  float v10; // s1
  float v11; // s10
  float v12; // s2
  float v13; // s9
  float v14; // s3
  float v15; // s11
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s3
  int *v20; // x8
  float v21; // s12
  float v22; // s13
  float v23; // s14
  float v24; // s15
  _DWORD *v25; // x21
  int v26; // s0
  int v27; // s1
  int v28; // s2
  int *v29; // x8
  _DWORD *v30; // x21
  long double v31; // q0
  float v32; // s3
  float v33; // s1
  float v34; // s2
  int v35; // s0
  int v36; // s1
  int v37; // s2
  int *v38; // x8
  _DWORD *v39; // x21
  long double v40; // q0
  float v41; // s8
  float v42; // s1
  float v43; // s9
  float v44; // s2
  float v45; // s10
  float v46; // s3
  float v47; // s11
  long double v48; // q0
  float v49; // s3
  float v50; // s2
  float v51; // s1
  int v52; // s0
  int v53; // s1
  int v54; // s2
  int *v55; // x8
  long double v56; // q0
  float v57; // s3
  float v58; // s2
  float v59; // s1
  int v60; // s0
  int v61; // s1
  int v62; // s2
  __int64 v64; // x0
  __int64 v65; // x0
  float v66; // [xsp+0h] [xbp+0h]
  float v67; // [xsp+4h] [xbp+4h]
  float v68; // [xsp+8h] [xbp+8h]
  float v69; // [xsp+Ch] [xbp+Ch]

  if ( (byte_6E343DF[521] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RotationLimitPolygonal_LimitPoint___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RotationLimitPolygonal_LimitPoint_TypeInfo);
    byte_6E343DF[521] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
         M_RootMotion_FinalIK_RotationLimitPolygonal_LimitPoint___TypeInfo,
         4);
  *(_QWORD *)(a1 + 72) = v2;
  v3 = a1 + 72;
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v2);
  v5 = *(int **)(a1 + 72);
  if ( v5 == nullptr )
    goto LABEL_10;
  v6 = 0;
  v7 = 8;
  while ( 1 )
  {
    if ( (__int64)v6 >= v5[6] )
      goto LABEL_11;
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_RotationLimitPolygonal_LimitPoint_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_RotationLimitPolygonal_LimitPoint___ctor)(v8, 0);
    if ( v8 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v8, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
      if ( v4 == 0 )
        break;
    }
    if ( v6 >= (unsigned int)v5[6] )
      goto LABEL_28;
    *(_QWORD *)&v5[2 * v6 + 8] = v8;
    v4 = ((__int64 (__fastcall *)(int *, __int64))unk_2D838E4)(&v5[v7], v8);
    v5 = *(int **)v3;
    ++v6;
    v7 += 2;
    if ( *(_QWORD *)v3 == 0 )
    {
      while ( 1 )
      {
        do
        {
LABEL_10:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v4);
LABEL_11:
          if ( unk_6E343DE == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E343DE = 1;
          }
          v9 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                 0,
                 45.0,
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL),
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 64LL),
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 68LL));
          v11 = v10;
          v13 = v12;
          v15 = v14;
          if ( byte_6E343DF[7] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[7] = 1;
          }
          v4 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                 0,
                 45.0,
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
          v20 = *(int **)v3;
        }
        while ( *(_QWORD *)v3 == 0 );
        if ( v20[6] == 0 )
          break;
        v21 = v16;
        v22 = v17;
        v23 = v18;
        v24 = v19;
        v25 = *((_DWORD **)v20 + 4);
        v4 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
               0,
               (float)((float)(v11 * v18) + (float)((float)(v15 * v16) + (float)(v9 * v19))) - (float)(v13 * v17),
               (float)((float)(v13 * v21) + (float)((float)(v15 * v17) + (float)(v11 * v19))) - (float)(v9 * v18),
               (float)((float)(v9 * v22) + (float)((float)(v15 * v18) + (float)(v13 * v19))) - (float)(v11 * v21),
               (float)((float)((float)(v15 * v19) - (float)(v9 * v21)) - (float)(v11 * v22)) - (float)(v13 * v18),
               *(float *)(a1 + 32),
               *(float *)(a1 + 36),
               *(float *)(a1 + 40));
        if ( v25 != nullptr )
        {
          v25[4] = v26;
          v25[5] = v27;
          v25[6] = v28;
          v29 = *(int **)v3;
          if ( *(_QWORD *)v3 != 0 )
          {
            if ( (v29[6] & 0xFFFFFFFE) == 0 )
              break;
            v30 = *((_DWORD **)v29 + 5);
            v31 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                    0,
                    v9,
                    v11,
                    v13,
                    v15);
            v4 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                   0,
                   (float)((float)(v23 * v33) + (float)((float)(v21 * v32) + (float)(v24 * *(float *)&v31)))
                 - (float)(v22 * v34),
                   (float)((float)(v21 * v34) + (float)((float)(v22 * v32) + (float)(v24 * v33)))
                 - (float)(v23 * *(float *)&v31),
                   (float)((float)(v22 * *(float *)&v31) + (float)((float)(v23 * v32) + (float)(v24 * v34)))
                 - (float)(v21 * v33),
                   (float)((float)((float)(v24 * v32) - (float)(v21 * *(float *)&v31)) - (float)(v22 * v33))
                 - (float)(v23 * v34),
                   *(float *)(a1 + 32),
                   *(float *)(a1 + 36),
                   *(float *)(a1 + 40));
            if ( v30 != nullptr )
            {
              v30[4] = v35;
              v30[5] = v36;
              v30[6] = v37;
              v38 = *(int **)v3;
              if ( *(_QWORD *)v3 != 0 )
              {
                if ( (unsigned int)v38[6] <= 2 )
                  break;
                v39 = *((_DWORD **)v38 + 6);
                v68 = v13;
                v69 = v9;
                v66 = v15;
                v67 = v11;
                v40 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                        0,
                        v9,
                        v11,
                        v13,
                        v15);
                v41 = *(float *)&v40;
                v43 = v42;
                v45 = v44;
                v47 = v46;
                v48 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                        0,
                        v21,
                        v22,
                        v23,
                        v24);
                v4 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                       0,
                       (float)((float)(v43 * v50) + (float)((float)(v47 * *(float *)&v48) + (float)(v41 * v49)))
                     - (float)(v45 * v51),
                       (float)((float)(v45 * *(float *)&v48) + (float)((float)(v47 * v51) + (float)(v43 * v49)))
                     - (float)(v41 * v50),
                       (float)((float)(v41 * v51) + (float)((float)(v47 * v50) + (float)(v45 * v49)))
                     - (float)(v43 * *(float *)&v48),
                       (float)((float)((float)(v47 * v49) - (float)(v41 * *(float *)&v48)) - (float)(v43 * v51))
                     - (float)(v45 * v50),
                       *(float *)(a1 + 32),
                       *(float *)(a1 + 36),
                       *(float *)(a1 + 40));
                if ( v39 != nullptr )
                {
                  v39[4] = v52;
                  v39[5] = v53;
                  v39[6] = v54;
                  v55 = *(int **)v3;
                  if ( *(_QWORD *)v3 != 0 )
                  {
                    if ( (v55[6] & 0xFFFFFFFC) == 0 )
                      break;
                    v3 = *((_QWORD *)v55 + 7);
                    v56 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                            0,
                            v21,
                            v22,
                            v23,
                            v24);
                    v4 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                           0,
                           (float)((float)(v67 * v58) + (float)((float)(v66 * *(float *)&v56) + (float)(v69 * v57)))
                         - (float)(v68 * v59),
                           (float)((float)(v68 * *(float *)&v56) + (float)((float)(v66 * v59) + (float)(v67 * v57)))
                         - (float)(v69 * v58),
                           (float)((float)(v69 * v59) + (float)((float)(v66 * v58) + (float)(v68 * v57)))
                         - (float)(v67 * *(float *)&v56),
                           (float)((float)((float)(v66 * v57) - (float)(v69 * *(float *)&v56)) - (float)(v67 * v59))
                         - (float)(v68 * v58),
                           *(float *)(a1 + 32),
                           *(float *)(a1 + 36),
                           *(float *)(a1 + 40));
                    if ( v3 != 0 )
                    {
                      *(_DWORD *)(v3 + 16) = v60;
                      *(_DWORD *)(v3 + 20) = v61;
                      *(_DWORD *)(v3 + 24) = v62;
                      return RootMotion_FinalIK_RotationLimitPolygonal__BuildReachCones(a1);
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_28:
      v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
      break;
    }
  }
  v64 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v4);
  v65 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v64, 0);
  return RootMotion_FinalIK_RotationLimitPolygonal__SmoothPoints(v65);
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private Vector3[] SmoothPoints()
// RVA 0x2EE93AC-0x2EE97B0
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal__SmoothPoints(float32x2_t *a1)
{
  unsigned __int64 v2; // x8
  __int64 v3; // x0
  long double v4; // q0
  long double v5; // q1
  long double v6; // q2
  long double v7; // q3
  unsigned __int64 v8; // x8
  int v9; // w8
  __int64 v10; // x20
  bool v11; // vf
  int v12; // w8
  float v13; // s8
  __int64 v14; // x9
  int v15; // w8
  unsigned __int64 v16; // x11
  float32x2_t *v17; // x9
  float32x2_t v18; // d2
  float v19; // s5
  float32x2_t v20; // d3
  float v21; // s6
  float v22; // s4
  int v23; // w8
  unsigned int v24; // w23
  __int64 v25; // x10
  int v26; // w9
  __int64 v27; // x10
  _DWORD *v28; // x12
  _DWORD *v29; // x14
  __int64 v30; // x11
  _DWORD *v31; // x13
  _DWORD *v32; // x11
  __int64 v33; // x11
  unsigned __int32 *v34; // x12
  unsigned __int32 *v35; // x13
  float *v36; // x11
  unsigned __int64 v37; // x14
  unsigned int v38; // w16
  int v39; // w15
  __int64 v40; // x14
  float32x2_t v41; // d5
  float32x2_t *v42; // x10
  float32x2_t v43; // d6
  float v44; // s16
  float v45; // s4
  unsigned __int64 v46; // x21
  float *v47; // x22
  __int64 v49; // x0

  if ( (byte_6E343DF[523] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[523] = 1;
  }
  v2 = a1[10].n64_u64[0];
  if ( v2 == 0 )
    goto LABEL_52;
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Vector3___TypeInfo,
         (unsigned int)(2 * *(_DWORD *)(v2 + 24)));
  v8 = a1[10].n64_u64[0];
  if ( v8 == 0 )
    goto LABEL_52;
  v9 = *(_DWORD *)(v8 + 24);
  v10 = v3;
  v11 = __OFSUB__(v9, 4);
  v12 = v9 - 4;
  if ( v12 < 0 != v11 )
  {
    v13 = 0.1667;
    if ( v3 == 0 )
      goto LABEL_52;
  }
  else if ( (unsigned int)v12 > 3 )
  {
    v13 = 0.0625;
    if ( v3 == 0 )
      goto LABEL_52;
  }
  else
  {
    v13 = flt_1134270[v12];
    if ( v3 == 0 )
      goto LABEL_52;
  }
  LODWORD(v14) = *(_DWORD *)(v3 + 24);
  if ( (int)v14 >= 1 )
  {
    LODWORD(v4) = 1.0;
    LODWORD(v5) = 2.0;
    v15 = 0;
    do
    {
      v16 = a1[10].n64_u64[0];
      if ( v16 == 0 )
        goto LABEL_52;
      if ( (unsigned int)(v15 >> 1) >= *(_DWORD *)(v16 + 24) || v15 >= (unsigned int)v14 )
        goto LABEL_51;
      v17 = (float32x2_t *)(v16 + 12LL * (v15 >> 1));
      v18.n64_u64[0] = a1[4].n64_u64[0];
      v19 = a1[5].n64_f32[0];
      v20.n64_u64[0] = v17[4].n64_u64[0];
      v21 = v17[5].n64_f32[0];
      v14 = v3 + 12LL * v15;
      v15 += 2;
      v22 = 2.0 / (float)((float)((float)(v21 * v19) + vaddv_f32(vmul_f32(v20, v18))) + 1.0);
      *(float32x2_t *)&v7 = vmul_n_f32(v20, v22);
      *(float32x2_t *)&v6 = vsub_f32(*(float32x2_t *)&v7, vmul_n_f32(v18, 1.0 - v22));
      *(float *)&v7 = (float)(v21 * v22) - (float)(v19 * (float)(1.0 - v22));
      *(_QWORD *)(v14 + 32) = *(_QWORD *)&v6;
      *(float *)(v14 + 40) = *(float *)&v7;
      LODWORD(v14) = *(_DWORD *)(v3 + 24);
    }
    while ( v15 < (int)v14 );
  }
  if ( (int)v14 > 1 )
  {
    v23 = byte_6E343DF[0];
    v24 = 0;
    do
    {
      if ( v23 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v23 = 1;
        byte_6E343DF[0] = 1;
      }
      v25 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v26 = v24 + 1;
      *(_QWORD *)&v4 = *(_QWORD *)v25;
      LODWORD(v5) = *(_DWORD *)(v25 + 8);
      if ( (int)(v24 + 1) >= 2 )
      {
        v27 = *(_QWORD *)(v10 + 24);
        if ( v26 < (int)v27 - 2 )
        {
          if ( v24 - 1 >= (unsigned int)v27 || v24 + 2 >= (unsigned int)v27 )
            goto LABEL_51;
          v29 = (_DWORD *)(v10 + 32 + 12LL * (v24 + 2));
          v32 = (_DWORD *)(v10 + 32 + 12LL * (v24 - 1));
          v31 = v29 + 1;
          v28 = v29 + 2;
          goto LABEL_34;
        }
      }
      else
      {
        v27 = *(_QWORD *)(v10 + 24);
        if ( v24 == 0 )
        {
          if ( (unsigned int)v27 <= 2 )
            goto LABEL_51;
          v28 = (_DWORD *)(v10 + 64);
          v29 = (_DWORD *)(v10 + 56);
          v30 = v10 + 12LL * ((int)v27 - 2);
          v31 = (_DWORD *)(v10 + 60);
          goto LABEL_33;
        }
      }
      if ( v26 == (_DWORD)v27 - 1 )
      {
        if ( v24 - 1 >= (unsigned int)v27 )
          goto LABEL_51;
        v30 = v10 + 12LL * (int)(v24 - 1);
        v28 = (_DWORD *)(v10 + 40);
        v29 = (_DWORD *)(v10 + 32);
        v31 = (_DWORD *)(v10 + 36);
LABEL_33:
        v32 = (_DWORD *)(v30 + 32);
LABEL_34:
        LODWORD(v6) = *v32;
        LODWORD(v4) = *v29;
        LODWORD(v7) = v32[2];
        LODWORD(v5) = *v28;
        DWORD1(v4) = *v31;
        DWORD1(v6) = v32[1];
        goto LABEL_36;
      }
      LODWORD(v7) = LODWORD(v5);
      *(_QWORD *)&v6 = *(_QWORD *)&v4;
LABEL_36:
      if ( v26 >= (int)v27 - 1 )
      {
        v34 = (unsigned __int32 *)(v10 + 32);
        v35 = (unsigned __int32 *)(v10 + 36);
        v36 = (float *)(v10 + 40);
        if ( (_DWORD)v27 == 0 )
          goto LABEL_51;
      }
      else
      {
        if ( v24 + 2 >= (unsigned int)v27 )
          goto LABEL_51;
        v33 = v10 + 12LL * (int)(v24 + 2);
        v34 = (unsigned __int32 *)(v33 + 32);
        v35 = (unsigned __int32 *)(v33 + 36);
        v36 = (float *)(v33 + 40);
      }
      v37 = a1[9].n64_u64[0];
      if ( v37 == 0 )
        goto LABEL_52;
      if ( v24 >= (unsigned int)v27 )
        goto LABEL_51;
      v38 = *(_DWORD *)(v37 + 24);
      v39 = v26 / ((int)v27 / (int)v38);
      if ( v39 >= v38 )
        goto LABEL_51;
      v40 = *(_QWORD *)(v37 + 8LL * v39 + 32);
      if ( v40 == 0 )
        goto LABEL_52;
      if ( v26 >= (unsigned int)v27 )
        goto LABEL_51;
      v41.n64_u32[0] = *v34;
      v42 = (float32x2_t *)(v10 + 12LL * (int)v24);
      v14 = v10 + 12LL * v26;
      v41.n64_u32[1] = *v35;
      v43.n64_u64[0] = v42[4].n64_u64[0];
      v44 = v42[5].n64_f32[0];
      v45 = v13 * *(float *)(v40 + 28);
      LODWORD(v42) = v24 + 3;
      v24 += 2;
      *(float32x2_t *)&v6 = vadd_f32(
                              vmul_f32(vadd_f32(v41, v43), (float32x2_t)0x3F0000003F000000LL),
                              vmul_n_f32(vsub_f32(v41, *(float32x2_t *)&v6), v45));
      *(float *)&v7 = (float)((float)(*v36 + v44) * 0.5) + (float)((float)(*v36 - *(float *)&v7) * v45);
      *(float32x2_t *)&v4 = vadd_f32(vmul_n_f32(vsub_f32(v43, *(float32x2_t *)&v4), v45), *(float32x2_t *)&v6);
      *(float *)&v5 = (float)((float)(v44 - *(float *)&v5) * v45) + *(float *)&v7;
      *(_QWORD *)(v14 + 32) = *(_QWORD *)&v4;
      *(_DWORD *)(v14 + 40) = LODWORD(v5);
      LODWORD(v14) = *(_DWORD *)(v10 + 24);
    }
    while ( (int)v42 < (int)v14 );
  }
  if ( (int)v14 < 1 )
    return v10;
  v46 = 0;
  v47 = (float *)(v10 + 40);
  while ( v46 < (unsigned int)v14 )
  {
    *(float *)&v4 = RootMotion_FinalIK_RotationLimitPolygonal__TangentPointToSphere(
                      a1,
                      *(v47 - 2),
                      *(v47 - 1),
                      *v47,
                      1.0);
    *(v47 - 2) = *(float *)&v4;
    *(v47 - 1) = *(float *)&v5;
    ++v46;
    *v47 = *(float *)&v6;
    v47 += 3;
    v14 = *(_QWORD *)(v10 + 24);
    if ( (__int64)v46 >= (int)v14 )
      return v10;
  }
LABEL_51:
  ((void (__fastcall *)(long double, long double, long double, long double))unk_2D83BE8)(v4, v5, v6, v7);
LABEL_52:
  v49 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_RotationLimitPolygonal__GetScalar(v49);
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private float GetScalar(int k)
// RVA 0x2EE97B0-0x2EE97E8
float __fastcall RootMotion_FinalIK_RotationLimitPolygonal__GetScalar(__int64 a1, int a2)
{
  unsigned int v2; // w8

  v2 = a2 - 4;
  if ( a2 < 4 )
    return 0.1667;
  if ( v2 > 3 )
    return 0.0625;
  return flt_1134270[v2];
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private Vector3 PointToTangentPlane(Vector3 p, float r)
// RVA 0x2EE97E8-0x2EE9848
float __fastcall RootMotion_FinalIK_RotationLimitPolygonal__PointToTangentPlane(
        float *a1,
        float a2,
        float a3,
        float a4,
        float a5)
{
  float v5; // s5
  float v6; // s3

  v5 = a1[8];
  v6 = (float)((float)(a5 + a5) * a5)
     / (float)((float)(a5 * a5) + (float)((float)(a4 * a1[10]) + (float)((float)(a2 * v5) + (float)(a3 * a1[9]))));
  return (float)(a2 * v6) - (float)(v5 * (float)(1.0 - v6));
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private Vector3 TangentPointToSphere(Vector3 q, float r)
// RVA 0x2EE9848-0x2EE98B4
float __fastcall RootMotion_FinalIK_RotationLimitPolygonal__TangentPointToSphere(
        float *a1,
        float a2,
        float a3,
        float a4,
        float a5)
{
  float v5; // s5
  float v6; // s3

  v5 = a1[8];
  v6 = (float)((float)(a5 * 4.0) * a5)
     / (float)((float)((float)(a5 * 4.0) * a5)
             + (float)((float)((float)(a4 - a1[10]) * (float)(a4 - a1[10]))
                     + (float)((float)((float)(a2 - v5) * (float)(a2 - v5))
                             + (float)((float)(a3 - a1[9]) * (float)(a3 - a1[9])))));
  return (float)(a2 * v6) - (float)(v5 * (float)(1.0 - v6));
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: private int GetReachCone(Vector3 L)
// RVA 0x2EE98B4-0x2EE997C
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal__GetReachCone(
        __int64 result,
        float a2,
        float a3,
        float a4)
{
  __int64 v4; // x10
  __int64 v5; // x8
  float *v6; // x9
  unsigned __int64 v7; // x8
  __int64 v8; // x10
  float v9; // s4
  float v10; // s5
  float *v11; // x11
  __int64 v12; // x0

  v4 = *(_QWORD *)(result + 88);
  if ( v4 == 0 )
    goto LABEL_15;
  v5 = *(_QWORD *)(v4 + 24);
  if ( (_DWORD)v5 == 0 )
  {
LABEL_16:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_RotationLimitPolygonal___ctor(v12);
  }
  v6 = *(float **)(v4 + 32);
  if ( v6 == nullptr )
  {
LABEL_15:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_16;
  }
  if ( (int)v5 >= 1 )
  {
    v7 = (unsigned int)*(_QWORD *)(v4 + 24);
    result = 0;
    v8 = v4 + 40;
    v9 = (float)(a4 * v6[9]) + (float)((float)(a2 * v6[7]) + (float)(a3 * v6[8]));
    do
    {
      v10 = (float)(a4 * v6[9]) + (float)((float)(a2 * v6[7]) + (float)(a3 * v6[8]));
      if ( result < (int)v7 - 1 )
      {
        if ( result + 1 >= v7 )
          goto LABEL_16;
        v11 = *(float **)(v8 + 8 * result);
        if ( v11 == nullptr )
          goto LABEL_15;
        v10 = (float)(a4 * v11[9]) + (float)((float)(a2 * v11[7]) + (float)(a3 * v11[8]));
      }
      if ( v9 >= 0.0 && v10 < 0.0 )
        return result;
      v9 = v10;
      ++result;
    }
    while ( v7 != result );
  }
  return 0xFFFFFFFFLL;
}


// ===== RootMotion.FinalIK.RotationLimitPolygonal :: public void .ctor()
// RVA 0x2EE997C-0x2EE9B40
void __fastcall RootMotion_FinalIK_RotationLimitPolygonal___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[525] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RotationLimitPolygonal_ReachCone___TypeInfo);
    byte_6E343DF[525] = 1;
  }
  v2 = M_RootMotion_FinalIK_RotationLimitPolygonal_ReachCone___TypeInfo;
  *(_DWORD *)(a1 + 64) = 1127481344;
  *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  RootMotion_FinalIK_RotationLimit___ctor(a1);
}


// ===== RotationLimitPolygonal.ReachCone :: public Vector3 get_o()
// RVA 0x2EE9B40-0x2EE9B6C
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_o(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(result + 16);
  if ( v1 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( *(_DWORD *)(v1 + 24) != 0 )
  {
    return result;
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_a(v2);
}


// ===== RotationLimitPolygonal.ReachCone :: public Vector3 get_a()
// RVA 0x2EE9B6C-0x2EE9B9C
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_a(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(result + 16);
  if ( v1 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
  {
    return result;
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_b(v2);
}


// ===== RotationLimitPolygonal.ReachCone :: public Vector3 get_b()
// RVA 0x2EE9B9C-0x2EE9BCC
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_b(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(result + 16);
  if ( v1 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( *(_DWORD *)(v1 + 24) > 2u )
  {
    return result;
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_c(v2);
}


// ===== RotationLimitPolygonal.ReachCone :: public Vector3 get_c()
// RVA 0x2EE9BCC-0x2EE9BFC
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_c(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(result + 16);
  if ( v1 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) != 0 )
  {
    return result;
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return RootMotion_FinalIK_RotationLimitPolygonal_ReachCone___ctor(v2);
}


// ===== RotationLimitPolygonal.ReachCone :: public void .ctor(Vector3 _o, Vector3 _a, Vector3 _b, Vector3 _c)
// RVA 0x2EE9BFC-0x2EE9D74
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal_ReachCone___ctor(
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
        int a26,
        __int64 a27,
        int a28)
{
  __int64 v35; // x0
  __int64 *v36; // x20
  __int64 result; // x0
  __int64 v38; // x8
  __int64 v39; // x8
  __int64 v40; // x8
  __int64 v41; // x8
  int v42; // w9
  __int64 v43; // x8
  __int64 v44; // x9
  int v45; // s1
  __int64 v46; // x8
  int v47; // s1
  __int64 v48; // x0

  if ( (byte_6E343DF[528] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[528] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v35 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 4);
  *(_QWORD *)(a1 + 16) = v35;
  v36 = (__int64 *)(a1 + 16);
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v35);
  v38 = *(_QWORD *)(a1 + 16);
  if ( v38 == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(v38 + 24) == 0 )
    goto LABEL_15;
  *(float *)(v38 + 32) = a2;
  *(float *)(v38 + 36) = a3;
  *(float *)(v38 + 40) = a4;
  v39 = *v36;
  if ( *v36 == 0 )
  {
LABEL_14:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v39 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_15:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_isValid(v48);
  }
  *(float *)(v39 + 44) = a5;
  *(float *)(v39 + 48) = a6;
  *(float *)(v39 + 52) = a7;
  v40 = *v36;
  if ( *v36 == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(v40 + 24) <= 2u )
    goto LABEL_15;
  *(_DWORD *)(v40 + 64) = a26;
  *(_QWORD *)(v40 + 56) = a25;
  v41 = *v36;
  if ( *v36 == 0 )
    goto LABEL_14;
  if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_15;
  v42 = byte_6E343DF[0];
  *(_QWORD *)(v41 + 68) = a27;
  *(_DWORD *)(v41 + 76) = a28;
  *(_DWORD *)(a1 + 24) = 0;
  if ( v42 == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v43 = M_UnityEngine_Vector3_TypeInfo;
  v44 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v45 = *(_DWORD *)(v44 + 8);
  *(_QWORD *)(a1 + 28) = *(_QWORD *)v44;
  *(_DWORD *)(a1 + 36) = v45;
  v46 = *(_QWORD *)(v43 + 184);
  v47 = *(_DWORD *)(v46 + 8);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)v46;
  *(_DWORD *)(a1 + 48) = v47;
  return result;
}


// ===== RotationLimitPolygonal.ReachCone :: public bool get_isValid()
// RVA 0x2EE9D74-0x2EE9D84
bool __fastcall RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_isValid(__int64 a1)
{
  return *(float *)(a1 + 24) > 0.0;
}


// ===== RotationLimitPolygonal.ReachCone :: public void Calculate()
// RVA 0x2EE9D84-0x2EE9FF8
__int64 __fastcall RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__Calculate(float *a1)
{
  float v2; // s0
  float v3; // s8
  float v4; // s1
  float v5; // s9
  float v6; // s2
  float v7; // s10
  float v8; // s2
  float v9; // s3
  float v10; // s1
  float v11; // s4
  float v12; // s0
  float v13; // s5
  float v14; // s2
  float v15; // s1
  float v16; // s0
  float v17; // s8
  float v18; // s9
  float v19; // s10
  float v20; // s0
  float v21; // s1
  float v22; // s2
  float v23; // s0
  float v24; // s8
  float v25; // s1
  float v26; // s9
  float v27; // s2
  float v28; // s10
  float v29; // s2
  float v30; // s11
  float v31; // s1
  float v32; // s12
  float v33; // s0
  float v34; // s10
  float v35; // s13
  float v36; // s14
  float v37; // s15
  float v38; // s8
  float v39; // s9
  float v40; // s10
  float v41; // s2
  float v42; // s0
  float v43; // s1
  float v44; // s2
  float *v45; // x8
  float v46; // s0
  float v47; // s8
  float v48; // s1
  float v49; // s9
  float v50; // s2
  float v51; // s10
  float v52; // s2
  float v53; // s12
  float v54; // s1
  float v55; // s13
  float v56; // s0
  float v57; // s10
  float v58; // s14
  float v59; // s15
  float v60; // s11
  __int64 result; // x0
  float v62; // s8
  float v63; // s9
  float v64; // s10
  float v65; // s2
  float v66; // s0
  float v67; // s1
  float v68; // s2
  float *v69; // x8

  RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_a((__int64)a1);
  v3 = v2;
  v5 = v4;
  v7 = v6;
  RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_b((__int64)a1);
  v9 = v5 * v8;
  v11 = v7 * v10;
  v13 = v7 * v12;
  v14 = v3 * v8;
  v15 = v3 * v10;
  v16 = v5 * v12;
  v17 = v9 - v11;
  v18 = v13 - v14;
  v19 = v15 - v16;
  RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_c((__int64)a1);
  a1[6] = (float)((float)(v22 * v19) + (float)((float)(v20 * v17) + (float)(v21 * v18))) / 6.0;
  RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_a((__int64)a1);
  v24 = v23;
  v26 = v25;
  v28 = v27;
  RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_b((__int64)a1);
  v30 = v26 * v29;
  v32 = v28 * v31;
  v34 = v28 * v33;
  v35 = v24 * v29;
  v36 = v24 * v31;
  v37 = v26 * v33;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  v38 = v30 - v32;
  v39 = v34 - v35;
  v40 = v36 - v37;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v41 = sqrtf((float)(v40 * v40) + (float)((float)(v38 * v38) + (float)(v39 * v39)));
  if ( v41 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v45 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v42 = *v45;
    v43 = v45[1];
    v44 = v45[2];
  }
  else
  {
    v42 = v38 / v41;
    v43 = v39 / v41;
    v44 = v40 / v41;
  }
  a1[7] = v42;
  a1[8] = v43;
  a1[9] = v44;
  RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_b((__int64)a1);
  v47 = v46;
  v49 = v48;
  v51 = v50;
  RootMotion_FinalIK_RotationLimitPolygonal_ReachCone__get_c((__int64)a1);
  v53 = v49 * v52;
  v55 = v51 * v54;
  v57 = v51 * v56;
  v58 = v47 * v52;
  v59 = v47 * v54;
  v60 = v49 * v56;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  result = M_System_Math_TypeInfo;
  v62 = v53 - v55;
  v63 = v57 - v58;
  v64 = v59 - v60;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  v65 = sqrtf((float)(v64 * v64) + (float)((float)(v62 * v62) + (float)(v63 * v63)));
  if ( v65 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v69 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v66 = *v69;
    v67 = v69[1];
    v68 = v69[2];
  }
  else
  {
    v66 = v62 / v65;
    v67 = v63 / v65;
    v68 = v64 / v65;
  }
  a1[10] = v66;
  a1[11] = v67;
  a1[12] = v68;
  return result;
}


// ===== RotationLimitPolygonal.LimitPoint :: public void .ctor()
// RVA 0x2EE9FF8-0x2EEA060
double __fastcall RootMotion_FinalIK_RotationLimitPolygonal_LimitPoint___ctor(__int64 a1)
{
  __int64 v2; // x8
  double result; // d0
  int v4; // s1

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v2 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  result = *(double *)(v2 + 72);
  v4 = *(_DWORD *)(v2 + 80);
  *(_DWORD *)(a1 + 28) = 1065353216;
  *(double *)(a1 + 16) = result;
  *(_DWORD *)(a1 + 24) = v4;
  return result;
}


