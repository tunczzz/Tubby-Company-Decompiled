// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void Start()
// RVA 0x2EA58E4-0x2EA5D18
void __fastcall RootMotion_FinalIK_FBBIKHeadEffector__Start(float32x4_t *a1)
{
  unsigned __int64 v2; // x8
  __int64 v3; // x20
  _QWORD *v4; // x20
  __int64 v5; // t1
  __int64 v6; // x22
  _QWORD *v7; // x0
  _QWORD *v8; // x8
  __int64 v9; // x1
  unsigned __int64 v10; // x8
  __int64 v11; // x20
  __int64 v12; // t1
  __int64 v13; // x22
  _QWORD *v14; // x0
  __int64 v15; // x1
  unsigned __int64 v16; // x8
  __int64 v17; // x20
  __int64 v18; // t1
  __int64 v19; // x22
  _QWORD *v20; // x0
  __int64 v21; // x1
  unsigned __int64 v22; // x8
  __int64 v23; // x20
  __int64 v24; // t1
  __int64 v25; // x22
  _QWORD *v26; // x0
  __int64 v27; // x1
  unsigned __int64 v28; // x8
  __int64 v29; // x20
  __int64 v30; // t1
  __int64 v31; // x22
  _QWORD *v32; // x0
  __int64 v33; // x1
  unsigned __int64 v34; // x8
  __int64 v35; // x8
  __int64 v36; // x0
  unsigned int v37; // s0
  unsigned __int32 v38; // s1
  unsigned int v39; // s2
  float v40; // s3
  unsigned __int64 v41; // x8
  __int64 v42; // x8
  __int64 v43; // x0
  int32x4_t v44; // q0
  int32x4_t v45; // q4
  unsigned __int32 v46; // s1
  int32x4_t v47; // q1
  unsigned __int32 v48; // s2
  float32x4_t v49; // q2
  int32x4_t v50; // q3
  int32x4_t v51; // q5
  int32x4_t v52; // q3
  float32x4_t v53; // q2
  int32x4_t v54; // q1
  float32x4_t v55; // q4
  int32x4_t v56; // q6
  int8x16_t v57; // q0
  float32x4_t v58; // q3
  float32x4_t v59; // q7
  int8x16_t v60; // q5
  float32x4_t v61; // q2
  float32x4_t v62; // q4
  __int64 v63; // x0
  unsigned __int32 v64; // [xsp+0h] [xbp+0h]
  unsigned int v65; // [xsp+10h] [xbp+10h]
  unsigned int v66; // [xsp+20h] [xbp+20h]
  float v67; // [xsp+30h] [xbp+30h]

  if ( (byte_6E343DF[230] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKHeadEffector_Iterate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnFixTransforms__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnPostUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnPreRead__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnStoreDefaultLocalState__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[230] = 1;
  }
  v2 = a1[2].n128_u64[0];
  if ( v2 == 0 )
    goto LABEL_45;
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 == 0 )
    goto LABEL_45;
  v5 = *(_QWORD *)(v3 + 144);
  v4 = (_QWORD *)(v3 + 144);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
  ((void (__fastcall *)(__int64, float32x4_t *, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
    v6,
    a1,
    M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnPreRead__,
    0);
  v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, v6, 0);
  v8 = v7;
  if ( v7 != nullptr )
  {
    v9 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
    if ( *v7 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
      goto LABEL_36;
    *v4 = v7;
    if ( *v7 != v9 )
      goto LABEL_36;
  }
  else
  {
    *v4 = 0;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v4, v7);
  v10 = a1[2].n128_u64[0];
  if ( v10 == 0 )
    goto LABEL_45;
  v11 = *(_QWORD *)(v10 + 72);
  if ( v11 == 0 )
    goto LABEL_45;
  v12 = *(_QWORD *)(v11 + 160);
  v4 = (_QWORD *)(v11 + 160);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo);
  ((void (__fastcall *)(__int64, float32x4_t *, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_IterationDelegate___ctor)(
    v13,
    a1,
    M_Method_RootMotion_FinalIK_FBBIKHeadEffector_Iterate__,
    0);
  v14 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v12, v13, 0);
  v8 = v14;
  if ( v14 != nullptr )
  {
    v15 = M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo;
    if ( *v14 != M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo )
      goto LABEL_36;
    *v4 = v14;
    if ( *v14 != v15 )
      goto LABEL_36;
  }
  else
  {
    *v4 = 0;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v4, v14);
  v16 = a1[2].n128_u64[0];
  if ( v16 == 0 )
    goto LABEL_45;
  v17 = *(_QWORD *)(v16 + 72);
  if ( v17 == 0 )
    goto LABEL_45;
  v18 = *(_QWORD *)(v17 + 64);
  v4 = (_QWORD *)(v17 + 64);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
  ((void (__fastcall *)(__int64, float32x4_t *, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
    v19,
    a1,
    M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnPostUpdate__,
    0);
  v20 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v18, v19, 0);
  v8 = v20;
  if ( v20 != nullptr )
  {
    v21 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
    if ( *v20 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
      goto LABEL_36;
    *v4 = v20;
    if ( *v20 != v21 )
      goto LABEL_36;
  }
  else
  {
    *v4 = 0;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v4, v20);
  v22 = a1[2].n128_u64[0];
  if ( v22 == 0 )
    goto LABEL_45;
  v23 = *(_QWORD *)(v22 + 72);
  if ( v23 == 0 )
    goto LABEL_45;
  v24 = *(_QWORD *)(v23 + 192);
  v4 = (_QWORD *)(v23 + 192);
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
  ((void (__fastcall *)(__int64, float32x4_t *, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
    v25,
    a1,
    M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnStoreDefaultLocalState__,
    0);
  v26 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v24, v25, 0);
  v8 = v26;
  if ( v26 != nullptr )
  {
    v27 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
    if ( *v26 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
      goto LABEL_36;
    *v4 = v26;
    if ( *v26 != v27 )
      goto LABEL_36;
  }
  else
  {
    *v4 = 0;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v4, v26);
  v28 = a1[2].n128_u64[0];
  if ( v28 == 0 )
    goto LABEL_45;
  v29 = *(_QWORD *)(v28 + 72);
  if ( v29 == 0 )
    goto LABEL_45;
  v30 = *(_QWORD *)(v29 + 200);
  v4 = (_QWORD *)(v29 + 200);
  v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
  ((void (__fastcall *)(__int64, float32x4_t *, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
    v31,
    a1,
    M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnFixTransforms__,
    0);
  v32 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v30, v31, 0);
  v8 = v32;
  if ( v32 == nullptr )
    goto LABEL_37;
  v33 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
  if ( *v32 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo || (*v4 = v32, *v32 != v33) )
  {
LABEL_36:
    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v8);
LABEL_37:
    *v4 = 0;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v4, v8);
  RootMotion_FinalIK_FBBIKHeadEffector__OnStoreDefaultLocalState(a1);
  v34 = a1[2].n128_u64[0];
  if ( v34 != 0 )
  {
    v35 = *(_QWORD *)(v34 + 64);
    if ( v35 != 0 )
    {
      v36 = *(_QWORD *)(v35 + 16);
      if ( v36 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v36, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        v41 = a1[2].n128_u64[0];
        if ( v41 != 0 )
        {
          v42 = *(_QWORD *)(v41 + 64);
          if ( v42 != 0 )
          {
            v43 = *(_QWORD *)(v42 + 128);
            v64 = v38;
            v65 = v39;
            v66 = v37;
            v67 = v40;
            if ( v43 != 0 )
            {
              *(long double *)&v44 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                       v43,
                                       0);
              v45 = v44;
              v45.n128_u32[1] = v46;
              v47 = v45;
              v47.n128_u32[2] = v48;
              v49 = v47;
              v49.n128_u32[3] = v50.n128_u32[0];
              v50.n128_u32[1] = v64;
              v51.n128_u64[0] = v50.n128_u64[0];
              v51.n128_u64[1] = __PAIR64__(v66, v65);
              v52 = vzip1q_s32(vtrn2q_s32(v50, v45), v45);
              v53 = vmulq_n_f32(v49, v67);
              v54 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v51, v47), v51));
              v55 = vmulq_f32(v51, vextq_s8(v51, vzip1q_s32(vzip1q_s32(v51, v44), v51), 0xCu));
              v56 = vuzp1q_s32(v52, v52);
              v57 = vzip1q_s32(v44, v54);
              v58 = vmulq_f32(v54, v52);
              v59 = vaddq_f32(v53, v55);
              v60 = vzip2q_s32(v56, v51);
              v61 = vsubq_f32(v53, v55);
              v62 = vaddq_f32(v59, v58);
              v62.n128_u32[3] = vsubq_f32(v61, v58).n128_u32[3];
              a1[17] = vsubq_f32(v62, vmulq_f32(vextq_s8(v60, v60, 8u), vextq_s8(vzip1q_s32(v54, v57), v57, 8u)));
              return;
            }
          }
        }
      }
    }
  }
LABEL_45:
  v63 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_FinalIK_FBBIKHeadEffector__OnStoreDefaultLocalState(v63);
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void OnStoreDefaultLocalState()
// RVA 0x2EA5D18-0x2EA61C4
__int64 __fastcall RootMotion_FinalIK_FBBIKHeadEffector__OnStoreDefaultLocalState(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  unsigned __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x24
  __int64 v9; // x25
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x26
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x20
  int v16; // s0
  int v17; // s1
  int v18; // s2
  int v19; // s3
  _DWORD *v20; // x8
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x0
  float v24; // s0
  __int64 v25; // x8
  int v26; // s1
  int v27; // s2
  __int64 v28; // x8
  __int64 v29; // x0
  float v30; // s0
  __int64 v31; // x8
  int v32; // s1
  int v33; // s2
  int v34; // s3
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x24
  __int64 v40; // x25
  unsigned __int64 v41; // x26
  unsigned __int64 v42; // x9
  __int64 v43; // x20
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x20
  int v47; // s0
  int v48; // s1
  int v49; // s2
  _DWORD *v50; // x8
  __int64 v51; // x8
  __int64 v52; // x0
  __int64 v53; // x20
  int v54; // s0
  int v55; // s1
  int v56; // s2
  int v57; // s3
  _DWORD *v58; // x8
  __int64 v59; // x8
  __int64 v60; // x0
  __int64 v61; // x8
  __int64 v62; // x0
  __int64 result; // x0
  __int64 v64; // x8
  __int64 v65; // x22
  __int64 v66; // x23
  unsigned __int64 v67; // x24
  unsigned __int64 v68; // x9
  __int64 v69; // x20
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x20
  int v73; // s0
  int v74; // s1
  int v75; // s2
  _DWORD *v76; // x8
  __int64 v77; // x8
  __int64 v78; // x0
  __int64 v79; // x20
  int v80; // s0
  int v81; // s1
  int v82; // s2
  int v83; // s3
  _DWORD *v84; // x8
  __int64 v85; // x8
  __int64 v86; // x10
  __int64 v87; // x8
  __int64 v88; // x10
  __int64 v89; // x8
  __int64 v90; // x8

  if ( (byte_6E343DF[231] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[231] = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 24);
    if ( (int)v3 >= 1 )
    {
      v4 = 0;
      while ( v4 < (unsigned int)v3 )
      {
        if ( *(_QWORD *)(v2 + 32 + 8 * v4) != 0 )
          ((void (*)(void))RootMotion_FinalIK_FBBIKHeadEffector_BendBone__StoreDefaultLocalState)();
        LODWORD(v3) = *(_DWORD *)(v2 + 24);
        if ( (__int64)++v4 >= (int)v3 )
          goto LABEL_10;
      }
LABEL_80:
      ((void (*)(void))unk_2D83BE8)();
      JUMPOUT(0x2EA61C4);
    }
LABEL_10:
    v5 = *(_QWORD *)(a1 + 96);
    if ( v5 != 0 )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
             M_UnityEngine_Quaternion___TypeInfo,
             *(unsigned int *)(v5 + 24));
      *(_QWORD *)(a1 + 288) = v6;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v6);
      v7 = *(_QWORD *)(a1 + 96);
      if ( v7 != 0 )
      {
        v8 = 0;
        v9 = 4;
        while ( 1 )
        {
          v10 = *(unsigned int *)(v7 + 24);
          v11 = v9 - 4;
          if ( v9 - 4 >= (int)v10 )
            break;
          if ( v11 >= v10 )
            goto LABEL_80;
          v12 = *(_QWORD *)(v7 + 8 * v9);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
          {
            v13 = *(_QWORD *)(a1 + 96);
            if ( v13 == 0 )
              goto LABEL_75;
            if ( v11 >= *(unsigned int *)(v13 + 24) )
              goto LABEL_80;
            v14 = *(_QWORD *)(v13 + 8 * v9);
            if ( v14 == 0 )
              goto LABEL_75;
            v15 = *(_QWORD *)(a1 + 288);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v14, 0);
            if ( v15 == 0 )
              goto LABEL_75;
            if ( v11 >= *(unsigned int *)(v15 + 24) )
              goto LABEL_80;
            v20 = (_DWORD *)(v15 + v8);
            v20[8] = v16;
            v20[9] = v17;
            v20[10] = v18;
            v20[11] = v19;
          }
          v7 = *(_QWORD *)(a1 + 96);
          ++v9;
          v8 += 16;
          if ( v7 == 0 )
            goto LABEL_75;
        }
        v21 = *(_QWORD *)(a1 + 32);
        if ( v21 != 0 )
        {
          v22 = *(_QWORD *)(v21 + 64);
          if ( v22 != 0 )
          {
            v23 = *(_QWORD *)(v22 + 128);
            if ( v23 != 0 )
            {
              v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v23, 0);
              v25 = *(_QWORD *)(a1 + 32);
              *(float *)(a1 + 296) = v24;
              *(_DWORD *)(a1 + 300) = v26;
              *(_DWORD *)(a1 + 304) = v27;
              if ( v25 != 0 )
              {
                v28 = *(_QWORD *)(v25 + 64);
                if ( v28 != 0 )
                {
                  v29 = *(_QWORD *)(v28 + 128);
                  if ( v29 != 0 )
                  {
                    v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v29, 0);
                    v31 = *(_QWORD *)(a1 + 120);
                    *(float *)(a1 + 308) = v30;
                    *(_DWORD *)(a1 + 312) = v32;
                    *(_DWORD *)(a1 + 316) = v33;
                    *(_DWORD *)(a1 + 320) = v34;
                    if ( v31 != 0 )
                    {
                      v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                              M_UnityEngine_Vector3___TypeInfo,
                              *(unsigned int *)(v31 + 24));
                      *(_QWORD *)(a1 + 328) = v35;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 328, v35);
                      v36 = *(_QWORD *)(a1 + 120);
                      if ( v36 != 0 )
                      {
                        v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                M_UnityEngine_Quaternion___TypeInfo,
                                *(unsigned int *)(v36 + 24));
                        *(_QWORD *)(a1 + 336) = v37;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v37);
                        v38 = *(_QWORD *)(a1 + 120);
                        if ( v38 != 0 )
                        {
                          v39 = 0;
                          v40 = 0;
                          v41 = 0;
                          while ( 1 )
                          {
                            v42 = *(unsigned int *)(v38 + 24);
                            if ( (__int64)v41 >= (int)v42 )
                              break;
                            if ( v41 >= v42 )
                              goto LABEL_80;
                            v43 = *(_QWORD *)(v38 + 8 * v41 + 32);
                            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                    v43,
                                    0,
                                    0)
                                & 1) != 0 )
                            {
                              v44 = *(_QWORD *)(a1 + 120);
                              if ( v44 == 0 )
                                goto LABEL_75;
                              if ( v41 >= *(unsigned int *)(v44 + 24) )
                                goto LABEL_80;
                              v45 = *(_QWORD *)(v44 + 8 * v41 + 32);
                              if ( v45 == 0 )
                                goto LABEL_75;
                              v46 = *(_QWORD *)(a1 + 328);
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v45, 0);
                              if ( v46 == 0 )
                                goto LABEL_75;
                              if ( v41 >= *(unsigned int *)(v46 + 24) )
                                goto LABEL_80;
                              v50 = (_DWORD *)(v46 + v40);
                              v50[8] = v47;
                              v50[9] = v48;
                              v50[10] = v49;
                              v51 = *(_QWORD *)(a1 + 120);
                              if ( v51 == 0 )
                                goto LABEL_75;
                              if ( v41 >= *(unsigned int *)(v51 + 24) )
                                goto LABEL_80;
                              v52 = *(_QWORD *)(v51 + 8 * v41 + 32);
                              if ( v52 == 0 )
                                goto LABEL_75;
                              v53 = *(_QWORD *)(a1 + 336);
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v52, 0);
                              if ( v53 == 0 )
                                goto LABEL_75;
                              if ( v41 >= *(unsigned int *)(v53 + 24) )
                                goto LABEL_80;
                              v58 = (_DWORD *)(v53 + v39);
                              v58[8] = v54;
                              v58[9] = v55;
                              v58[10] = v56;
                              v58[11] = v57;
                            }
                            v38 = *(_QWORD *)(a1 + 120);
                            ++v41;
                            v40 += 12;
                            v39 += 16;
                            if ( v38 == 0 )
                              goto LABEL_75;
                          }
                          v59 = *(_QWORD *)(a1 + 144);
                          if ( v59 != 0 )
                          {
                            v60 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                    M_UnityEngine_Vector3___TypeInfo,
                                    *(unsigned int *)(v59 + 24));
                            *(_QWORD *)(a1 + 344) = v60;
                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 344, v60);
                            v61 = *(_QWORD *)(a1 + 144);
                            if ( v61 != 0 )
                            {
                              v62 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                      M_UnityEngine_Quaternion___TypeInfo,
                                      *(unsigned int *)(v61 + 24));
                              *(_QWORD *)(a1 + 352) = v62;
                              result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 352, v62);
                              v64 = *(_QWORD *)(a1 + 144);
                              if ( v64 != 0 )
                              {
                                v65 = 0;
                                v66 = 0;
                                v67 = 0;
                                while ( 1 )
                                {
                                  v68 = *(unsigned int *)(v64 + 24);
                                  if ( (__int64)v67 >= (int)v68 )
                                    goto LABEL_76;
                                  if ( v67 >= v68 )
                                    goto LABEL_80;
                                  v69 = *(_QWORD *)(v64 + 8 * v67 + 32);
                                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                    ((void (*)(void))unk_2D83AB4)();
                                  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                             v69,
                                             0,
                                             0);
                                  if ( (result & 1) != 0 )
                                  {
                                    v70 = *(_QWORD *)(a1 + 144);
                                    if ( v70 == 0 )
                                      goto LABEL_75;
                                    if ( v67 >= *(unsigned int *)(v70 + 24) )
                                      goto LABEL_80;
                                    v71 = *(_QWORD *)(v70 + 8 * v67 + 32);
                                    if ( v71 == 0 )
                                      goto LABEL_75;
                                    v72 = *(_QWORD *)(a1 + 344);
                                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                      v71,
                                      0);
                                    if ( v72 == 0 )
                                      goto LABEL_75;
                                    if ( v67 >= *(unsigned int *)(v72 + 24) )
                                      goto LABEL_80;
                                    v76 = (_DWORD *)(v72 + v66);
                                    v76[8] = v73;
                                    v76[9] = v74;
                                    v76[10] = v75;
                                    v77 = *(_QWORD *)(a1 + 144);
                                    if ( v77 == 0 )
                                      goto LABEL_75;
                                    if ( v67 >= *(unsigned int *)(v77 + 24) )
                                      goto LABEL_80;
                                    v78 = *(_QWORD *)(v77 + 8 * v67 + 32);
                                    if ( v78 == 0 )
                                      goto LABEL_75;
                                    v79 = *(_QWORD *)(a1 + 352);
                                    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                               v78,
                                               0);
                                    if ( v79 == 0 )
                                      goto LABEL_75;
                                    if ( v67 >= *(unsigned int *)(v79 + 24) )
                                      goto LABEL_80;
                                    v84 = (_DWORD *)(v79 + v65);
                                    v84[8] = v80;
                                    v84[9] = v81;
                                    v84[10] = v82;
                                    v84[11] = v83;
                                  }
                                  v64 = *(_QWORD *)(a1 + 144);
                                  ++v67;
                                  v66 += 12;
                                  v65 += 16;
                                  if ( v64 == 0 )
                                    goto LABEL_75;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  while ( 1 )
  {
LABEL_75:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_76:
    v85 = *(_QWORD *)(a1 + 72);
    if ( v85 != 0 )
    {
      v86 = *(_QWORD *)(v85 + 24);
      v87 = *(_QWORD *)(a1 + 96);
      *(_DWORD *)(a1 + 360) = v86;
      if ( v87 != 0 )
      {
        v88 = *(_QWORD *)(v87 + 24);
        v89 = *(_QWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 364) = v88;
        if ( v89 != 0 )
          break;
      }
    }
  }
  v90 = *(_QWORD *)(v89 + 24);
  *(_DWORD *)(a1 + 372) = v68;
  *(_DWORD *)(a1 + 368) = v90;
  return result;
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void OnFixTransforms()
// RVA 0x2EA61F0-0x2EA6594
__int64 __fastcall RootMotion_FinalIK_FBBIKHeadEffector__OnFixTransforms(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x20
  __int64 v11; // x8
  unsigned __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x22
  __int64 i; // x23
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x24
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x22
  __int64 v31; // x23
  unsigned __int64 v32; // x24
  unsigned __int64 v33; // x9
  __int64 v34; // x20
  __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x22
  __int64 v43; // x23
  unsigned __int64 v44; // x24
  unsigned __int64 v45; // x9
  __int64 v46; // x20
  __int64 v47; // x8
  __int64 v48; // x9
  __int64 v49; // x0
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x1
  __int64 v55; // x2
  __int64 v56; // x3
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7

  if ( (byte_6E343DF[232] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[232] = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) == 0 )
    return result;
  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v11 = *(_QWORD *)(v10 + 24);
  if ( (int)v11 < 1 )
  {
LABEL_11:
    v14 = *(_QWORD *)(a1 + 96);
    if ( v14 != 0 )
    {
      v15 = 0;
      for ( i = 4; ; ++i )
      {
        v17 = *(unsigned int *)(v14 + 24);
        v18 = i - 4;
        if ( i - 4 >= (int)v17 )
          break;
        if ( v18 >= v17 )
          goto LABEL_73;
        v19 = *(_QWORD *)(v14 + 8 * i);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
        {
          v20 = *(_QWORD *)(a1 + 96);
          if ( v20 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v18 >= *(unsigned int *)(v20 + 24) )
            goto LABEL_73;
          v21 = *(_QWORD *)(a1 + 288);
          if ( v21 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v18 >= *(unsigned int *)(v21 + 24) )
            goto LABEL_73;
          v22 = *(_QWORD *)(v20 + 8 * i);
          if ( v22 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
            v22,
            0,
            *(float *)(v21 + v15 + 32),
            *(float *)(v21 + v15 + 36),
            *(float *)(v21 + v15 + 40),
            *(float *)(v21 + v15 + 44));
        }
        v14 = *(_QWORD *)(a1 + 96);
        v15 += 16;
        if ( v14 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
      }
      v23 = *(_QWORD *)(a1 + 32);
      if ( v23 != 0 )
      {
        v24 = *(_QWORD *)(v23 + 64);
        if ( v24 != 0 )
        {
          v25 = *(_QWORD *)(v24 + 128);
          if ( v25 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
              v25,
              0,
              *(float *)(a1 + 296),
              *(float *)(a1 + 300),
              *(float *)(a1 + 304));
            v26 = *(_QWORD *)(a1 + 32);
            if ( v26 != 0 )
            {
              v27 = *(_QWORD *)(v26 + 64);
              if ( v27 != 0 )
              {
                v28 = *(_QWORD *)(v27 + 128);
                if ( v28 != 0 )
                {
                  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
                             v28,
                             0,
                             *(float *)(a1 + 308),
                             *(float *)(a1 + 312),
                             *(float *)(a1 + 316),
                             *(float *)(a1 + 320));
                  v29 = *(_QWORD *)(a1 + 120);
                  if ( v29 != 0 )
                  {
                    v30 = 0;
                    v31 = 0;
                    v32 = 0;
                    while ( 1 )
                    {
                      v33 = *(unsigned int *)(v29 + 24);
                      if ( (__int64)v32 >= (int)v33 )
                        break;
                      if ( v32 >= v33 )
                        goto LABEL_73;
                      v34 = *(_QWORD *)(v29 + 8 * v32 + 32);
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                 v34,
                                 0,
                                 0);
                      if ( (result & 1) != 0 )
                      {
                        v35 = *(_QWORD *)(a1 + 120);
                        if ( v35 == 0 )
                          return ((__int64 (*)(void))unk_2D83BE0)();
                        if ( v32 >= *(unsigned int *)(v35 + 24) )
                          goto LABEL_73;
                        v36 = *(_QWORD *)(a1 + 328);
                        if ( v36 == 0 )
                          return ((__int64 (*)(void))unk_2D83BE0)();
                        if ( v32 >= *(unsigned int *)(v36 + 24) )
                          goto LABEL_73;
                        v37 = *(_QWORD *)(v35 + 8 * v32 + 32);
                        if ( v37 == 0 )
                          return ((__int64 (*)(void))unk_2D83BE0)();
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                          v37,
                          0,
                          *(float *)(v36 + v31 + 32),
                          *(float *)(v36 + v31 + 36),
                          *(float *)(v36 + v31 + 40));
                        v38 = *(_QWORD *)(a1 + 120);
                        if ( v38 == 0 )
                          return ((__int64 (*)(void))unk_2D83BE0)();
                        if ( v32 >= *(unsigned int *)(v38 + 24) )
                          goto LABEL_73;
                        v39 = *(_QWORD *)(a1 + 336);
                        if ( v39 == 0 )
                          return ((__int64 (*)(void))unk_2D83BE0)();
                        if ( v32 >= *(unsigned int *)(v39 + 24) )
                          goto LABEL_73;
                        v40 = *(_QWORD *)(v38 + 8 * v32 + 32);
                        if ( v40 == 0 )
                          return ((__int64 (*)(void))unk_2D83BE0)();
                        result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
                                   v40,
                                   0,
                                   *(float *)(v39 + v30 + 32),
                                   *(float *)(v39 + v30 + 36),
                                   *(float *)(v39 + v30 + 40),
                                   *(float *)(v39 + v30 + 44));
                      }
                      v29 = *(_QWORD *)(a1 + 120);
                      ++v32;
                      v31 += 12;
                      v30 += 16;
                      if ( v29 == 0 )
                        return ((__int64 (*)(void))unk_2D83BE0)();
                    }
                    v41 = *(_QWORD *)(a1 + 144);
                    if ( v41 != 0 )
                    {
                      v42 = 0;
                      v43 = 0;
                      v44 = 0;
                      while ( 1 )
                      {
                        v45 = *(unsigned int *)(v41 + 24);
                        if ( (__int64)v44 >= (int)v45 )
                          return result;
                        if ( v44 >= v45 )
                          goto LABEL_73;
                        v46 = *(_QWORD *)(v41 + 8 * v44 + 32);
                        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                   v46,
                                   0,
                                   0);
                        if ( (result & 1) != 0 )
                        {
                          v47 = *(_QWORD *)(a1 + 144);
                          if ( v47 == 0 )
                            return ((__int64 (*)(void))unk_2D83BE0)();
                          if ( v44 >= *(unsigned int *)(v47 + 24) )
                            goto LABEL_73;
                          v48 = *(_QWORD *)(a1 + 344);
                          if ( v48 == 0 )
                            return ((__int64 (*)(void))unk_2D83BE0)();
                          if ( v44 >= *(unsigned int *)(v48 + 24) )
                            goto LABEL_73;
                          v49 = *(_QWORD *)(v47 + 8 * v44 + 32);
                          if ( v49 == 0 )
                            return ((__int64 (*)(void))unk_2D83BE0)();
                          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                            v49,
                            0,
                            *(float *)(v48 + v43 + 32),
                            *(float *)(v48 + v43 + 36),
                            *(float *)(v48 + v43 + 40));
                          v50 = *(_QWORD *)(a1 + 144);
                          if ( v50 == 0 )
                            return ((__int64 (*)(void))unk_2D83BE0)();
                          if ( v44 >= *(unsigned int *)(v50 + 24) )
                            goto LABEL_73;
                          v51 = *(_QWORD *)(a1 + 352);
                          if ( v51 == 0 )
                            return ((__int64 (*)(void))unk_2D83BE0)();
                          if ( v44 >= *(unsigned int *)(v51 + 24) )
                            goto LABEL_73;
                          v52 = *(_QWORD *)(v50 + 8 * v44 + 32);
                          if ( v52 == 0 )
                            return ((__int64 (*)(void))unk_2D83BE0)();
                          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
                                     v52,
                                     0,
                                     *(float *)(v51 + v42 + 32),
                                     *(float *)(v51 + v42 + 36),
                                     *(float *)(v51 + v42 + 40),
                                     *(float *)(v51 + v42 + 44));
                        }
                        v41 = *(_QWORD *)(a1 + 144);
                        ++v44;
                        v43 += 12;
                        v42 += 16;
                        if ( v41 == 0 )
                          return ((__int64 (*)(void))unk_2D83BE0)();
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v12 = 0;
  while ( v12 < (unsigned int)v11 )
  {
    v13 = *(_QWORD *)(v10 + 32 + 8 * v12);
    if ( v13 != 0 )
      RootMotion_FinalIK_FBBIKHeadEffector_BendBone__FixTransforms(v13, v3, v4, v5, v6, v7, v8, v9);
    LODWORD(v11) = *(_DWORD *)(v10 + 24);
    if ( (__int64)++v12 >= (int)v11 )
      goto LABEL_11;
  }
LABEL_73:
  v53 = ((__int64 (*)(void))unk_2D83BE8)();
  return RootMotion_FinalIK_FBBIKHeadEffector_BendBone__FixTransforms(v53, v54, v55, v56, v57, v58, v59, v60);
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void OnPreRead()
// RVA 0x2EA65B8-0x2EA6BFC
void __fastcall RootMotion_FinalIK_FBBIKHeadEffector__OnPreRead(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x0
  float v17; // s0
  float v18; // s1
  float v19; // s2
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x0
  float v23; // s8
  float v24; // s9
  float v25; // s10
  float v26; // s0
  float v27; // s1
  __int64 v28; // x8
  float v29; // s2
  __int64 v30; // x8
  __int64 v31; // x0
  float v32; // s0
  float v33; // s1
  float v34; // s2
  __int64 v35; // x8
  __int64 v36; // x8
  __int64 v37; // x0
  float v38; // s8
  float v39; // s9
  float v40; // s10
  float v41; // s11
  float v42; // s1
  float v43; // s12
  float v44; // s2
  float v45; // s13
  __int64 v46; // x8
  __int64 v47; // x8
  __int64 v48; // x0
  float v49; // s0
  float v50; // s1
  float v51; // s2
  __int64 v52; // x8
  __int64 v53; // x8
  __int64 v54; // x0
  float v55; // s8
  float v56; // s9
  float v57; // s10
  float v58; // s11
  float v59; // s1
  float v60; // s12
  float v61; // s2
  float v62; // s13
  __int64 v63; // x8
  __int64 v64; // x8
  __int64 v65; // x0
  float v66; // s0
  float v67; // s1
  float v68; // s2
  __int64 v69; // x8
  __int64 v70; // x8
  __int64 v71; // x0
  float v72; // s8
  float v73; // s9
  float v74; // s10
  float v75; // s11
  float v76; // s1
  float v77; // s12
  float v78; // s2
  float v79; // s13
  __int64 v80; // x8
  __int64 v81; // x8
  __int64 v82; // x0
  float v83; // s0
  float v84; // s1
  float v85; // s2
  __int64 v86; // x8
  __int64 v87; // x8
  __int64 v88; // x0
  float v89; // s8
  float v90; // s9
  float v91; // s10
  float v92; // s0
  float v93; // s1
  __int64 v94; // x8
  float v95; // s2
  __int64 v96; // x8
  __int64 v97; // x0
  float v98; // s0
  float v99; // s1
  float v100; // s2
  __int64 v101; // x8
  __int64 v102; // x8
  __int64 v103; // x0
  float v104; // s8
  float v105; // s9
  float v106; // s10
  float v107; // s0
  float v108; // s1
  __int64 v109; // x8
  float v110; // s2
  __int64 v111; // x8
  __int64 v112; // x0
  float v113; // s0
  float v114; // s1
  float v115; // s2
  __int64 v116; // x8
  __int64 v117; // x8
  __int64 v118; // x0
  float v119; // s8
  float v120; // s9
  float v121; // s10
  float v122; // s0
  float v123; // s1
  __int64 v124; // x8
  float v125; // s2
  __int64 v126; // x8
  __int64 v127; // x0
  float32x2_t v128; // d0
  float v129; // s3
  unsigned __int32 v130; // s1
  __int64 v131; // x8
  float v132; // s2
  float v133; // s1
  __int64 v134; // x8
  __int64 v135; // x0
  float32x2_t v136; // d0
  float v137; // s3
  unsigned __int32 v138; // s1
  __int64 v139; // x8
  float v140; // s2
  float v141; // s1
  __int64 v142; // x8
  __int64 v143; // x0
  float v144; // s0
  float v145; // s1
  float v146; // s2
  __int64 v147; // x8
  __int64 v148; // x8
  __int64 v149; // x0
  float v150; // s8
  float v151; // s9
  float v152; // s12
  float v153; // s0
  float v154; // s1
  float v155; // s2
  __int64 v156; // x8
  __int64 v157; // x8
  __int64 v158; // x0
  float v159; // s11
  float v160; // s13
  float v161; // s10
  float v162; // s9
  float v163; // s0
  float v164; // s1
  float v165; // s2
  __int64 v166; // x8
  __int64 v167; // x8
  __int64 v168; // x0
  float v169; // s14
  float v170; // s15
  float v171; // s8
  long double v172; // q0
  float v173; // s1
  float v174; // s2
  float v175; // s0
  __int64 v176; // x8
  int v177; // s1
  int v178; // s2
  int v179; // s3
  __int64 v180; // x0
  __int64 v181; // x1
  __int64 v182; // x2
  __int64 v183; // x3
  __int64 v184; // x4
  __int64 v185; // x5
  __int64 v186; // x6
  __int64 v187; // x7
  float v188; // [xsp+Ch] [xbp+Ch]

  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0) & 1) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v2 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v2, 0) & 1) == 0 )
        return;
      v10 = *(_QWORD *)(a1 + 32);
      if ( v10 != 0 )
      {
        v11 = *(_QWORD *)(v10 + 72);
        if ( v11 != 0 )
        {
          if ( *(_DWORD *)(v11 + 88) == 0 )
            return;
          v12 = *(_QWORD *)(a1 + 72);
          *(_BYTE *)(v11 + 136) = *(_BYTE *)(a1 + 52);
          if ( v12 != 0 )
          {
            if ( *(_DWORD *)(a1 + 360) != *(_DWORD *)(v12 + 24) )
              goto LABEL_15;
            v13 = *(_QWORD *)(a1 + 96);
            if ( v13 == 0 )
              goto LABEL_89;
            if ( *(_DWORD *)(a1 + 364) != *(_DWORD *)(v13 + 24) )
              goto LABEL_15;
            v14 = *(_QWORD *)(a1 + 120);
            if ( v14 == 0 )
              goto LABEL_89;
            if ( *(_DWORD *)(a1 + 368) != *(_DWORD *)(v14 + 24) )
              goto LABEL_15;
            v15 = *(_QWORD *)(a1 + 144);
            if ( v15 == 0 )
              goto LABEL_89;
            if ( *(_DWORD *)(a1 + 372) != *(_DWORD *)(v15 + 24) )
LABEL_15:
              RootMotion_FinalIK_FBBIKHeadEffector__OnStoreDefaultLocalState(a1);
            RootMotion_FinalIK_FBBIKHeadEffector__ChestDirection(a1, v3, v4, v5, v6, v7, v8, v9);
            RootMotion_FinalIK_FBBIKHeadEffector__SpineBend((int8x16_t *)a1);
            RootMotion_FinalIK_FBBIKHeadEffector__CCDPass(a1);
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v16 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
              v20 = *(_QWORD *)(a1 + 32);
              if ( v20 != 0 )
              {
                v21 = *(_QWORD *)(v20 + 64);
                if ( v21 != 0 )
                {
                  v22 = *(_QWORD *)(v21 + 128);
                  if ( v22 != 0 )
                  {
                    v23 = v17;
                    v24 = v18;
                    v25 = v19;
                    v26 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v22, 0);
                    v28 = *(_QWORD *)(a1 + 32);
                    *(float *)(a1 + 160) = v23 - v26;
                    *(float *)(a1 + 164) = v24 - v27;
                    *(float *)(a1 + 168) = v25 - v29;
                    if ( v28 != 0 )
                    {
                      v30 = *(_QWORD *)(v28 + 64);
                      if ( v30 != 0 )
                      {
                        v31 = *(_QWORD *)(v30 + 80);
                        if ( v31 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
                          v35 = *(_QWORD *)(a1 + 32);
                          if ( v35 != 0 )
                          {
                            v36 = *(_QWORD *)(v35 + 64);
                            if ( v36 != 0 )
                            {
                              v37 = *(_QWORD *)(v36 + 104);
                              if ( v37 != 0 )
                              {
                                v38 = v32;
                                v39 = v33;
                                v40 = v34;
                                v41 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                        v37,
                                        0);
                                v43 = v42;
                                v45 = v44;
                                if ( byte_6E343DF[1] == 0 )
                                {
                                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                  byte_6E343DF[1] = 1;
                                }
                                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                v46 = *(_QWORD *)(a1 + 32);
                                *(float *)(a1 + 244) = sqrtf(
                                                         (float)((float)(v40 - v45) * (float)(v40 - v45))
                                                       + (float)((float)((float)(v38 - v41) * (float)(v38 - v41))
                                                               + (float)((float)(v39 - v43) * (float)(v39 - v43))));
                                if ( v46 != 0 )
                                {
                                  v47 = *(_QWORD *)(v46 + 64);
                                  if ( v47 != 0 )
                                  {
                                    v48 = *(_QWORD *)(v47 + 128);
                                    if ( v48 != 0 )
                                    {
                                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                        v48,
                                        0);
                                      v52 = *(_QWORD *)(a1 + 32);
                                      if ( v52 != 0 )
                                      {
                                        v53 = *(_QWORD *)(v52 + 64);
                                        if ( v53 != 0 )
                                        {
                                          v54 = *(_QWORD *)(v53 + 80);
                                          if ( v54 != 0 )
                                          {
                                            v55 = v49;
                                            v56 = v50;
                                            v57 = v51;
                                            v58 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                    v54,
                                                    0);
                                            v60 = v59;
                                            v62 = v61;
                                            if ( byte_6E343DF[1] == 0 )
                                            {
                                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                              byte_6E343DF[1] = 1;
                                            }
                                            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                              ((void (*)(void))unk_2D83AB4)();
                                            v63 = *(_QWORD *)(a1 + 32);
                                            *(float *)(a1 + 248) = sqrtf(
                                                                     (float)((float)(v57 - v62) * (float)(v57 - v62))
                                                                   + (float)((float)((float)(v55 - v58)
                                                                                   * (float)(v55 - v58))
                                                                           + (float)((float)(v56 - v60)
                                                                                   * (float)(v56 - v60))));
                                            if ( v63 != 0 )
                                            {
                                              v64 = *(_QWORD *)(v63 + 64);
                                              if ( v64 != 0 )
                                              {
                                                v65 = *(_QWORD *)(v64 + 128);
                                                if ( v65 != 0 )
                                                {
                                                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                    v65,
                                                    0);
                                                  v69 = *(_QWORD *)(a1 + 32);
                                                  if ( v69 != 0 )
                                                  {
                                                    v70 = *(_QWORD *)(v69 + 64);
                                                    if ( v70 != 0 )
                                                    {
                                                      v71 = *(_QWORD *)(v70 + 104);
                                                      if ( v71 != 0 )
                                                      {
                                                        v72 = v66;
                                                        v73 = v67;
                                                        v74 = v68;
                                                        v75 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                                v71,
                                                                0);
                                                        v77 = v76;
                                                        v79 = v78;
                                                        if ( byte_6E343DF[1] == 0 )
                                                        {
                                                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                                          byte_6E343DF[1] = 1;
                                                        }
                                                        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                                          ((void (*)(void))unk_2D83AB4)();
                                                        v80 = *(_QWORD *)(a1 + 32);
                                                        *(float *)(a1 + 252) = sqrtf(
                                                                                 (float)((float)(v74 - v79)
                                                                                       * (float)(v74 - v79))
                                                                               + (float)((float)((float)(v72 - v75)
                                                                                               * (float)(v72 - v75))
                                                                                       + (float)((float)(v73 - v77)
                                                                                               * (float)(v73 - v77))));
                                                        if ( v80 != 0 )
                                                        {
                                                          v81 = *(_QWORD *)(v80 + 72);
                                                          if ( v81 != 0 )
                                                          {
                                                            v82 = *(_QWORD *)(v81 + 208);
                                                            if ( v82 != 0 )
                                                            {
                                                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                                v82,
                                                                0);
                                                              v86 = *(_QWORD *)(a1 + 32);
                                                              if ( v86 != 0 )
                                                              {
                                                                v87 = *(_QWORD *)(v86 + 64);
                                                                if ( v87 != 0 )
                                                                {
                                                                  v88 = *(_QWORD *)(v87 + 128);
                                                                  if ( v88 != 0 )
                                                                  {
                                                                    v89 = v83;
                                                                    v90 = v84;
                                                                    v91 = v85;
                                                                    v92 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                                            v88,
                                                                            0);
                                                                    v94 = *(_QWORD *)(a1 + 32);
                                                                    *(float *)(a1 + 172) = v89 - v92;
                                                                    *(float *)(a1 + 176) = v90 - v93;
                                                                    *(float *)(a1 + 180) = v91 - v95;
                                                                    if ( v94 != 0 )
                                                                    {
                                                                      v96 = *(_QWORD *)(v94 + 64);
                                                                      if ( v96 != 0 )
                                                                      {
                                                                        v97 = *(_QWORD *)(v96 + 32);
                                                                        if ( v97 != 0 )
                                                                        {
                                                                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                                            v97,
                                                                            0);
                                                                          v101 = *(_QWORD *)(a1 + 32);
                                                                          if ( v101 != 0 )
                                                                          {
                                                                            v102 = *(_QWORD *)(v101 + 64);
                                                                            if ( v102 != 0 )
                                                                            {
                                                                              v103 = *(_QWORD *)(v102 + 128);
                                                                              if ( v103 != 0 )
                                                                              {
                                                                                v104 = v98;
                                                                                v105 = v99;
                                                                                v106 = v100;
                                                                                v107 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                                                         v103,
                                                                                         0);
                                                                                v109 = *(_QWORD *)(a1 + 32);
                                                                                *(float *)(a1 + 196) = v104 - v107;
                                                                                *(float *)(a1 + 200) = v105 - v108;
                                                                                *(float *)(a1 + 204) = v106 - v110;
                                                                                if ( v109 != 0 )
                                                                                {
                                                                                  v111 = *(_QWORD *)(v109 + 64);
                                                                                  if ( v111 != 0 )
                                                                                  {
                                                                                    v112 = *(_QWORD *)(v111 + 56);
                                                                                    if ( v112 != 0 )
                                                                                    {
                                                                                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                                                        v112,
                                                                                        0);
                                                                                      v116 = *(_QWORD *)(a1 + 32);
                                                                                      if ( v116 != 0 )
                                                                                      {
                                                                                        v117 = *(_QWORD *)(v116 + 64);
                                                                                        if ( v117 != 0 )
                                                                                        {
                                                                                          v118 = *(_QWORD *)(v117 + 128);
                                                                                          if ( v118 != 0 )
                                                                                          {
                                                                                            v119 = v113;
                                                                                            v120 = v114;
                                                                                            v121 = v115;
                                                                                            v122 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                                                                     v118,
                                                                                                     0);
                                                                                            v124 = *(_QWORD *)(a1 + 32);
                                                                                            *(float *)(a1 + 208) = v119 - v122;
                                                                                            *(float *)(a1 + 212) = v120 - v123;
                                                                                            *(float *)(a1 + 216) = v121 - v125;
                                                                                            if ( v124 != 0 )
                                                                                            {
                                                                                              v126 = *(_QWORD *)(v124 + 64);
                                                                                              if ( v126 != 0 )
                                                                                              {
                                                                                                v127 = *(_QWORD *)(v126 + 80);
                                                                                                if ( v127 != 0 )
                                                                                                {
                                                                                                  v128.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v127, 0);
                                                                                                  v129 = *(float *)(a1 + 44);
                                                                                                  v128.n64_u32[1] = v130;
                                                                                                  v131 = *(_QWORD *)(a1 + 32);
                                                                                                  v133 = v132 + (float)(*(float *)(a1 + 168) * v129);
                                                                                                  *(float32x2_t *)(a1 + 220) = vadd_f32(v128, vmul_n_f32(*(float32x2_t *)(a1 + 160), v129));
                                                                                                  *(float *)(a1 + 228) = v133;
                                                                                                  if ( v131 != 0 )
                                                                                                  {
                                                                                                    v134 = *(_QWORD *)(v131 + 64);
                                                                                                    if ( v134 != 0 )
                                                                                                    {
                                                                                                      v135 = *(_QWORD *)(v134 + 104);
                                                                                                      if ( v135 != 0 )
                                                                                                      {
                                                                                                        v136.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v135, 0);
                                                                                                        v137 = *(float *)(a1 + 44);
                                                                                                        v136.n64_u32[1] = v138;
                                                                                                        v139 = *(_QWORD *)(a1 + 32);
                                                                                                        v141 = v140 + (float)(*(float *)(a1 + 168) * v137);
                                                                                                        *(float32x2_t *)(a1 + 232) = vadd_f32(v136, vmul_n_f32(*(float32x2_t *)(a1 + 160), v137));
                                                                                                        *(float *)(a1 + 240) = v141;
                                                                                                        if ( v139 != 0 )
                                                                                                        {
                                                                                                          v142 = *(_QWORD *)(v139 + 64);
                                                                                                          if ( v142 != 0 )
                                                                                                          {
                                                                                                            v143 = *(_QWORD *)(v142 + 128);
                                                                                                            if ( v143 != 0 )
                                                                                                            {
                                                                                                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v143, 0);
                                                                                                              v147 = *(_QWORD *)(a1 + 32);
                                                                                                              if ( v147 != 0 )
                                                                                                              {
                                                                                                                v148 = *(_QWORD *)(v147 + 64);
                                                                                                                if ( v148 != 0 )
                                                                                                                {
                                                                                                                  v149 = *(_QWORD *)(v148 + 80);
                                                                                                                  if ( v149 != 0 )
                                                                                                                  {
                                                                                                                    v150 = v144;
                                                                                                                    v151 = v145;
                                                                                                                    v152 = v146;
                                                                                                                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v149, 0);
                                                                                                                    v156 = *(_QWORD *)(a1 + 32);
                                                                                                                    if ( v156 != 0 )
                                                                                                                    {
                                                                                                                      v157 = *(_QWORD *)(v156 + 64);
                                                                                                                      if ( v157 != 0 )
                                                                                                                      {
                                                                                                                        v158 = *(_QWORD *)(v157 + 104);
                                                                                                                        v188 = v155;
                                                                                                                        if ( v158 != 0 )
                                                                                                                        {
                                                                                                                          v159 = v153;
                                                                                                                          v160 = v154;
                                                                                                                          v161 = v151;
                                                                                                                          v162 = v150;
                                                                                                                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v158, 0);
                                                                                                                          v166 = *(_QWORD *)(a1 + 32);
                                                                                                                          if ( v166 != 0 )
                                                                                                                          {
                                                                                                                            v167 = *(_QWORD *)(v166 + 64);
                                                                                                                            if ( v167 != 0 )
                                                                                                                            {
                                                                                                                              v168 = *(_QWORD *)(v167 + 80);
                                                                                                                              if ( v168 != 0 )
                                                                                                                              {
                                                                                                                                v169 = v163;
                                                                                                                                v170 = v164;
                                                                                                                                v171 = v165;
                                                                                                                                v172 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v168, 0);
                                                                                                                                v175 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(0, v162 - v159, v161 - v160, v152 - v188, v169 - *(float *)&v172, v170 - v173, v171 - v174);
                                                                                                                                v176 = *(_QWORD *)(a1 + 152);
                                                                                                                                *(float *)(a1 + 256) = v175;
                                                                                                                                *(_DWORD *)(a1 + 260) = v177;
                                                                                                                                *(_DWORD *)(a1 + 264) = v178;
                                                                                                                                *(_DWORD *)(a1 + 268) = v179;
                                                                                                                                if ( v176 != 0 )
                                                                                                                                  (*(void (__fastcall **)(_QWORD, _QWORD))(v176 + 24))(*(_QWORD *)(v176 + 64), *(_QWORD *)(v176 + 40));
                                                                                                                                return;
                                                                                                                              }
                                                                                                                            }
                                                                                                                          }
                                                                                                                        }
                                                                                                                      }
                                                                                                                    }
                                                                                                                  }
                                                                                                                }
                                                                                                              }
                                                                                                            }
                                                                                                          }
                                                                                                        }
                                                                                                      }
                                                                                                    }
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_89:
    v180 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_FBBIKHeadEffector__ChestDirection(v180, v181, v182, v183, v184, v185, v186, v187);
  }
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void ChestDirection()
// RVA 0x2EA6BFC-0x2EA6EC0
__int64 __fastcall RootMotion_FinalIK_FBBIKHeadEffector__ChestDirection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x19
  __int64 v11; // x8
  __int64 v12; // x0
  float v13; // s8
  int v14; // s9
  int v15; // s10
  float v16; // s0
  float v17; // s1
  float v18; // s4
  float v19; // s2
  float v20; // s5
  long double v21; // q1
  long double v22; // q2
  float v23; // s9
  float v24; // s1
  float v25; // s10
  float v26; // s2
  float v27; // s8
  int v28; // w8
  float *v29; // x8
  __int64 v30; // x8
  __int64 v31; // x8
  __int64 v32; // x0
  float v33; // s8
  float v34; // s1
  float v35; // s9
  float v36; // s2
  float v37; // s10
  float v38; // s3
  float v39; // s11
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  __int64 v44; // x20
  int v45; // w8
  float v46; // s8
  float v47; // s9
  __int64 v48; // x21
  float v49; // s10
  float v50; // s11
  __int64 v51; // x19
  long double v52; // q0
  float v53; // s3
  float v54; // s2
  float v55; // s1
  int8x16_t *v56; // x0
  __int64 v57; // [xsp+8h] [xbp+8h] BYREF

  v8 = *(_QWORD *)(a1 + 32);
  BYTE4(v57) = 0;
  if ( v8 == 0 )
    goto LABEL_22;
  v9 = *(_QWORD *)(v8 + 72);
  if ( v9 == 0 )
    goto LABEL_22;
  v10 = a1;
  if ( (float)(*(float *)(a1 + 140) * *(float *)(v9 + 32)) <= 0.0 )
    return a1;
  v11 = *(_QWORD *)(v8 + 64);
  BYTE4(v57) = 0;
  if ( v11 == 0 )
    goto LABEL_22;
  v12 = *(_QWORD *)(v11 + 16);
  if ( v12 == 0 )
    goto LABEL_22;
  v13 = *(float *)(v10 + 128);
  v14 = *(_DWORD *)(v10 + 132);
  v15 = *(_DWORD *)(v10 + 136);
  v16 = ((float (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))UnityEngine_Transform__get_forward)(
          v12,
          0,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8);
  v18 = v17;
  v20 = v19;
  LODWORD(v21) = v14;
  LODWORD(v22) = v15;
  v23 = RootMotion_V3Tools__ClampDirection_0(2, (_BYTE *)&v57 + 4, v13, v21, v22, v16, v18, v20, 0.45);
  v25 = v24;
  v27 = v26;
  v28 = byte_6E343DF[0];
  *(float *)(v10 + 128) = v23;
  *(float *)(v10 + 132) = v24;
  *(float *)(v10 + 136) = v26;
  if ( v28 == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v27 - v29[2]) * (float)(v27 - v29[2]))
             + (float)((float)((float)(v23 - *v29) * (float)(v23 - *v29))
                     + (float)((float)(v25 - v29[1]) * (float)(v25 - v29[1])))) < 1.0e-10 )
    return a1;
  v30 = *(_QWORD *)(v10 + 32);
  if ( v30 == 0 )
    goto LABEL_22;
  v31 = *(_QWORD *)(v30 + 64);
  if ( v31 == 0 )
    goto LABEL_22;
  v32 = *(_QWORD *)(v31 + 16);
  if ( v32 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v32, 0);
  v33 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
  v35 = v34;
  v37 = v36;
  v39 = v38;
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  if ( *(_QWORD *)(v10 + 144) == 0
    || (a1 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
               0,
               **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
               *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
               *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
               *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
               v33,
               v35,
               v37,
               v39),
        (v44 = *(_QWORD *)(v10 + 144)) == 0) )
  {
LABEL_22:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
    v56 = (int8x16_t *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    RootMotion_FinalIK_FBBIKHeadEffector__SpineBend(v56);
    return a1;
  }
  v45 = *(_DWORD *)(v44 + 24);
  if ( v45 >= 1 )
  {
    v46 = v40;
    v47 = v41;
    v48 = 0;
    v49 = v42;
    v50 = v43;
    while ( (unsigned int)v48 < v45 )
    {
      v51 = *(_QWORD *)(v44 + 32 + 8 * v48);
      if ( v51 == 0 )
        goto LABEL_22;
      v52 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(
              *(_QWORD *)(v44 + 32 + 8 * v48),
              0);
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
             v51,
             0,
             (float)((float)(v47 * v54) + (float)((float)(v50 * *(float *)&v52) + (float)(v46 * v53)))
           - (float)(v49 * v55),
             (float)((float)(v49 * *(float *)&v52) + (float)((float)(v50 * v55) + (float)(v47 * v53)))
           - (float)(v46 * v54),
             (float)((float)(v46 * v55) + (float)((float)(v50 * v54) + (float)(v49 * v53)))
           - (float)(v47 * *(float *)&v52),
             (float)((float)((float)(v50 * v53) - (float)(v46 * *(float *)&v52)) - (float)(v47 * v55))
           - (float)(v49 * v54));
      v45 = *(_DWORD *)(v44 + 24);
      if ( (int)++v48 >= v45 )
        return a1;
    }
    goto LABEL_23;
  }
  return a1;
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void SpineBend()
// RVA 0x2EA6EC0-0x2EA72B8
void __fastcall RootMotion_FinalIK_FBBIKHeadEffector__SpineBend(int8x16_t *a1)
{
  unsigned __int64 v2; // x8
  __int64 v3; // x8
  unsigned __int64 v4; // x8
  __int64 v5; // x0
  float v6; // s0
  float v7; // s1
  float v8; // s2
  float v9; // s3
  unsigned __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x0
  float v13; // s8
  float v14; // s10
  float v15; // s9
  float v16; // s11
  float v17; // s0
  int8x16_t v18; // q4
  int32x4_t v19; // q2
  float32x4_t v20; // q5
  unsigned __int32 v21; // s1
  float32x4_t v22; // q6
  float v23; // s3
  int8x16_t v24; // q1
  float32x4_t v25; // q3
  int8x16_t v26; // q5
  float32x4_t v27; // q6
  float32x4_t v28; // q3
  float32x4_t v29; // q0
  long double v30; // q2
  long double v31; // q0
  float v32; // s3
  float v33; // s2
  float v34; // s1
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s3
  unsigned __int64 v39; // x8
  float v40; // s9
  float v41; // s10
  float v42; // s11
  unsigned int v43; // w22
  unsigned int v44; // w9
  __int64 v45; // x8
  __int64 v46; // x21
  unsigned __int64 v47; // x8
  __int64 v48; // x9
  __int64 v49; // x21
  float v50; // s0
  float v51; // s1
  float v52; // s2
  float v53; // s3
  unsigned __int64 v54; // x8
  __int64 v55; // x8
  __int64 v56; // x0
  float v57; // s13
  float v58; // s14
  float v59; // s12
  float v60; // s15
  float v61; // s0
  float v62; // s1
  float v63; // s2
  float v64; // s3
  __int64 v65; // x0
  float v66; // [xsp+58h] [xbp+58h]

  if ( (byte_6E343DF[233] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[233] = 1;
  }
  v2 = a1[2].n128_u64[0];
  if ( v2 == 0 )
    goto LABEL_35;
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 == 0 )
    goto LABEL_35;
  if ( (float)(a1[4].n128_f32[1] * *(float *)(v3 + 32)) <= 0.0 )
    return;
  v4 = a1[4].n128_u64[1];
  if ( v4 == 0 )
    goto LABEL_35;
  if ( *(_QWORD *)(v4 + 24) == 0 )
    return;
  v5 = ((__int64 (__fastcall *)(int8x16_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v5 == 0 )
    goto LABEL_35;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v5, 0);
  v10 = a1[2].n128_u64[0];
  if ( v10 == 0 )
    goto LABEL_35;
  v11 = *(_QWORD *)(v10 + 64);
  if ( v11 == 0 )
    goto LABEL_35;
  v12 = *(_QWORD *)(v11 + 16);
  if ( v12 == 0 )
    goto LABEL_35;
  v13 = v6;
  v14 = v7;
  v15 = v8;
  v16 = v9;
  v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v12, 0);
  v18 = a1[17];
  v19.n128_f32[1] = v17;
  v20 = v18;
  v19.n128_u32[2] = v21;
  v20.n128_u32[3] = HIDWORD(a1[17].n128_u64[0]);
  v22 = v19;
  v22.n128_u32[3] = v21;
  v24 = vmulq_n_f32(v18, v23);
  v25 = vextq_s8(vdupq_laneq_s32(v18, 3), v18, 4u);
  v18.n128_u32[3] = a1[17].n128_u64[1];
  v26 = vmulq_f32(v22, v20);
  v27 = v19;
  v27.n128_f32[3] = v17;
  v28 = vmulq_f32(v27, v25);
  v29 = vaddq_f32(
          vaddq_f32(vuzp2q_s32(vextq_s8(v24, v24, 4u), v24), v28),
          vzip2q_s32(vzip1q_s32(v26, vextq_s8(v26, v26, 0xCu)), v26));
  v29.n128_u32[3] = vsubq_f32(vsubq_f32(v24, v28), v26).n128_u32[3];
  v30 = COERCE_LONG_DOUBLE(vsubq_f32(v29, vmulq_f32(vrev64q_s32(vuzp1q_s32(v19, vzip1q_s32(v19, v19))), v18)));
  v31 = ((long double (__fastcall *)(_QWORD, float, float, long double, float))UnityEngine_Quaternion__Inverse)(
          0,
          *((float *)&v30 + 1),
          *((float *)&v30 + 2),
          v30,
          *((float *)&v30 + 3));
  v35 = RootMotion_QuaTools__ClampRotation(
          2,
          0,
          (float)((float)(v14 * v33) + (float)((float)(v16 * *(float *)&v31) + (float)(v13 * v32))) - (float)(v15 * v34),
          (float)((float)(v15 * *(float *)&v31) + (float)((float)(v16 * v34) + (float)(v14 * v32))) - (float)(v13 * v33),
          (float)((float)(v13 * v34) + (float)((float)(v16 * v33) + (float)(v15 * v32))) - (float)(v14 * *(float *)&v31),
          (float)((float)((float)(v16 * v32) - (float)(v13 * *(float *)&v31)) - (float)(v14 * v34)) - (float)(v15 * v33),
          a1[3].n128_f32[3]);
  v39 = a1[4].n128_u64[1];
  v66 = v35;
  if ( v39 != 0 )
  {
    v40 = v36;
    v41 = v37;
    v42 = v38;
    v43 = 0;
    while ( 1 )
    {
      v44 = *(_DWORD *)(v39 + 24);
      if ( (int)v43 >= (int)v44 )
        break;
      if ( v43 >= v44 )
        goto LABEL_37;
      v45 = *(_QWORD *)(v39 + 8LL * (int)v43 + 32);
      if ( v45 == 0 )
        goto LABEL_35;
      v46 = *(_QWORD *)(v45 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v46, 0, 0) & 1) != 0 )
      {
        v47 = a1[4].n128_u64[1];
        if ( v47 == 0 )
          goto LABEL_35;
        if ( v43 >= *(_DWORD *)(v47 + 24) )
          goto LABEL_37;
        v48 = *(_QWORD *)(v47 + 8LL * (int)v43 + 32);
        if ( v48 == 0 )
          goto LABEL_35;
        v49 = *(_QWORD *)(v48 + 16);
        if ( byte_6E343DF[5] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          v47 = a1[4].n128_u64[1];
          byte_6E343DF[5] = 1;
        }
        if ( v47 == 0 )
          goto LABEL_35;
        if ( v43 >= *(_DWORD *)(v47 + 24) )
          goto LABEL_37;
        if ( *(_QWORD *)(v47 + 8LL * (int)v43 + 32) == 0 )
          goto LABEL_35;
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
          0,
          **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
          v66,
          v40,
          v41,
          v42);
        v54 = a1[4].n128_u64[1];
        if ( v54 == 0 )
          goto LABEL_35;
        if ( v43 >= *(_DWORD *)(v54 + 24) )
        {
LABEL_37:
          v65 = ((__int64 (*)(void))unk_2D83BE8)();
          RootMotion_FinalIK_FBBIKHeadEffector__CCDPass(v65);
          return;
        }
        v55 = *(_QWORD *)(v54 + 8LL * (int)v43 + 32);
        if ( v55 == 0 )
          goto LABEL_35;
        v56 = *(_QWORD *)(v55 + 16);
        if ( v56 == 0 )
          goto LABEL_35;
        v57 = v50;
        v58 = v51;
        v59 = v52;
        v60 = v53;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v56, 0);
        if ( v49 == 0 )
          goto LABEL_35;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
          v49,
          0,
          (float)((float)(v58 * v63) + (float)((float)(v60 * v61) + (float)(v57 * v64))) - (float)(v59 * v62),
          (float)((float)(v59 * v61) + (float)((float)(v60 * v62) + (float)(v58 * v64))) - (float)(v57 * v63),
          (float)((float)(v57 * v62) + (float)((float)(v60 * v63) + (float)(v59 * v64))) - (float)(v58 * v61),
          (float)((float)((float)(v60 * v64) - (float)(v57 * v61)) - (float)(v58 * v62)) - (float)(v59 * v63));
      }
      v39 = a1[4].n128_u64[1];
      ++v43;
      if ( v39 == 0 )
        goto LABEL_35;
    }
  }
  else
  {
LABEL_35:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void CCDPass()
// RVA 0x2EA72B8-0x2EA7714
__int64 __fastcall RootMotion_FinalIK_FBBIKHeadEffector__CCDPass(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x22
  int i; // w24
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  __int64 v14; // x8
  __int64 v15; // x0
  float v16; // s10
  float v17; // s9
  float v18; // s11
  float v19; // s1
  float v20; // s12
  float v21; // s2
  float v22; // s13
  __int64 v23; // x0
  float v24; // s0
  float v25; // s1
  float v26; // s2
  __int64 v27; // x8
  __int64 v28; // x0
  float v29; // s14
  float v30; // s15
  float v31; // s8
  long double v32; // q0
  float v33; // s1
  float v34; // s2
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s3
  __int64 v39; // x8
  __int64 v40; // x0
  float v41; // s8
  float v42; // s11
  float v43; // s10
  float v44; // s9
  float v45; // s0
  float v46; // s1
  float v47; // s2
  float v48; // s3
  float v49; // s16
  float v50; // s13
  float v51; // s14
  float v52; // s12
  float v53; // s15
  float v54; // s6
  float v55; // s11
  __int64 v56; // x8
  __int64 v57; // x8
  __int64 v58; // x21
  float v59; // s0
  float v60; // s3
  float v61; // s4
  float v62; // s5
  float v63; // s12
  float v64; // s1
  float v65; // s13
  float v66; // s14
  long double v67; // q2
  float v68; // s15
  float v69; // s0
  long double v70; // q1
  long double v71; // q3
  long double v72; // q6
  long double v73; // q7
  float v74; // s1
  float v75; // s3
  __int64 v76; // x0
  float v77; // [xsp+1Ch] [xbp+1Ch]
  float v78; // [xsp+68h] [xbp+68h]
  float v79; // [xsp+6Ch] [xbp+6Ch]
  float v80; // [xsp+6Ch] [xbp+6Ch]

  v1 = *(_QWORD *)(result + 32);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 72);
    if ( v2 != 0 )
    {
      v3 = result;
      if ( (float)(*(float *)(result + 80) * *(float *)(v2 + 32)) <= 0.0 )
        return result;
      v4 = *(_QWORD *)(result + 96);
      if ( v4 != 0 )
      {
        LODWORD(v5) = *(_DWORD *)(v4 + 24);
        if ( (int)v5 - 1 < 0 )
          return result;
        for ( i = 1 - v5; ; ++i )
        {
          v7 = *(_QWORD *)(v3 + 32);
          if ( v7 == 0 )
            break;
          v8 = *(_QWORD *)(v7 + 64);
          if ( v8 == 0 )
            break;
          v9 = *(_QWORD *)(v8 + 128);
          if ( v9 == 0 )
            break;
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
          v14 = *(_QWORD *)(v3 + 96);
          if ( v14 == 0 )
            break;
          v5 = (unsigned int)(v5 - 1);
          if ( (unsigned int)v5 >= *(_DWORD *)(v14 + 24) )
            goto LABEL_35;
          v15 = *(_QWORD *)(v14 + 8 * v5 + 32);
          if ( v15 == 0 )
            break;
          v79 = v13;
          v16 = v12;
          v17 = v11;
          v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
          v20 = v19;
          v22 = v21;
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
          if ( v23 == 0 )
            break;
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
          v27 = *(_QWORD *)(v3 + 96);
          if ( v27 == 0 )
            break;
          if ( (unsigned int)v5 >= *(_DWORD *)(v27 + 24) )
            goto LABEL_35;
          v28 = *(_QWORD *)(v27 + 8 * v5 + 32);
          if ( v28 == 0 )
            break;
          v29 = v24;
          v30 = v25;
          v31 = v26;
          v32 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v28, 0);
          v10 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                  0,
                  v17 - v18,
                  v16 - v20,
                  v79 - v22,
                  v29 - *(float *)&v32,
                  v30 - v33,
                  v31 - v34);
          v39 = *(_QWORD *)(v3 + 96);
          if ( v39 == 0 )
            break;
          if ( (unsigned int)v5 >= *(_DWORD *)(v39 + 24) )
            goto LABEL_35;
          v40 = *(_QWORD *)(v39 + 8 * v5 + 32);
          if ( v40 == 0 )
            break;
          v41 = v35;
          v42 = v36;
          v43 = v37;
          v44 = v38;
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v40, 0);
          if ( *(_QWORD *)(v3 + 96) == 0 )
            break;
          v49 = 1.0;
          v50 = v45;
          v51 = v46;
          v52 = v47;
          v53 = v48;
          if ( byte_6E343DF[5] == 0 )
          {
            v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
            v49 = 1.0;
            byte_6E343DF[5] = 1;
          }
          v78 = (float)((float)(v43 * v50) + (float)((float)(v44 * v51) + (float)(v42 * v53))) - (float)(v41 * v52);
          v80 = (float)((float)(v42 * v52) + (float)((float)(v44 * v50) + (float)(v41 * v53))) - (float)(v43 * v51);
          v54 = (float)((float)(v41 * v51) + (float)((float)(v44 * v52) + (float)(v43 * v53))) - (float)(v42 * v50);
          v55 = (float)((float)((float)(v44 * v53) - (float)(v41 * v50)) - (float)(v42 * v51)) - (float)(v43 * v52);
          v77 = v54;
          if ( fminf(
                 fabsf(
                   (float)(v55 * *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL))
                 + (float)((float)(v54 * *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL))
                         + (float)((float)(v80 * **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL))
                                 + (float)(v78 * *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL))))),
                 v49) <= 1.0 )
            ((void (__fastcall *)(__int64))acosf)(v10);
          v56 = *(_QWORD *)(v3 + 96);
          if ( v56 == 0 )
            break;
          if ( (unsigned int)v5 >= *(_DWORD *)(v56 + 24) )
            goto LABEL_35;
          v57 = v56 + 8 * v5;
          v58 = *(_QWORD *)(v57 + 32);
          if ( v58 == 0 )
            break;
          v59 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(v57 + 32), 0);
          v62 = v78;
          v61 = v80;
          v63 = v59;
          v65 = v64;
          v66 = *(float *)&v67;
          *(float *)&v67 = v77;
          if ( fminf(
                 fabsf((float)(v55 * v60) + (float)((float)(v77 * v66) + (float)((float)(v80 * v59) + (float)(v78 * v64)))),
                 1.0) <= 1.0 )
          {
            v68 = v60;
            v69 = ((float (*)(void))acosf)();
            if ( (float)((float)(v69 + v69) * 57.296) == 0.0 )
            {
              v62 = v78;
              v61 = v80;
              *(float *)&v67 = v77;
            }
            else
            {
              *(float *)&v73 = v55;
              *(float *)&v72 = v77;
              *(float *)&v71 = v68;
              *(float *)&v67 = v66;
              *(float *)&v70 = v65;
              v61 = ((float (__fastcall *)(_QWORD, float, long double, long double, long double, float, float, long double, long double))UnityEngine_Quaternion__SlerpUnclamped)(
                      0,
                      v63,
                      v70,
                      v67,
                      v71,
                      v80,
                      v78,
                      v72,
                      v73);
              v62 = v74;
              v55 = v75;
            }
          }
          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, long double, float))UnityEngine_Transform__set_rotation)(
                     v58,
                     0,
                     v61,
                     v62,
                     v67,
                     v55);
          if ( (int)v5 <= 0 )
            return result;
        }
      }
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_35:
  v76 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
  return RootMotion_FinalIK_FBBIKHeadEffector__Iterate(v76);
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void Iterate(int iteration)
// RVA 0x2EA7714-0x2EA7EB4
__int64 __fastcall RootMotion_FinalIK_FBBIKHeadEffector__Iterate(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x0
  long double v7; // q0
  float v8; // s11
  float32x2_t v9; // d10
  unsigned int v10; // s1
  float v11; // s2
  float v12; // s8
  __int64 v13; // x0
  int32x2_t v14; // d1
  float v15; // s2
  float v16; // s9
  float32x2_t v17; // d0
  float32x2_t v18; // d12
  float v19; // s9
  float32x2_t v20; // d0
  float v21; // s1
  float32x2_t v22; // d0
  __int64 v23; // x8
  float v24; // s2
  __int64 v25; // x0
  long double v26; // q0
  float v27; // s12
  float32x2_t v28; // d11
  unsigned int v29; // s1
  float v30; // s2
  float v31; // s8
  __int64 v32; // x0
  int32x2_t v33; // d1
  float v34; // s2
  float v35; // s9
  float32x2_t v36; // d0
  float32x2_t v37; // d11
  float v38; // s9
  float32x2_t v39; // d0
  float v40; // s1
  float32x2_t v41; // d0
  __int64 v42; // x8
  float v43; // s2
  float v44; // s1
  unsigned __int64 v45; // d2
  float v46; // s0
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 leftShoulderEffector; // x0
  __int64 v50; // x8
  __int64 v51; // x20
  __int64 v52; // x0
  float v53; // s8
  float v54; // s9
  float v55; // s10
  float v56; // s11
  float v57; // s12
  float *v58; // x0
  __int64 v59; // x8
  __int64 v60; // x0
  __int64 rightShoulderEffector; // x0
  __int64 v62; // x8
  __int64 v63; // x20
  __int64 v64; // x0
  float v65; // s8
  float v66; // s9
  float v67; // s10
  float v68; // s11
  float v69; // s12
  float *v70; // x0
  __int64 v71; // x0
  long double v72; // q0
  float v73; // s1
  float v74; // s2
  long double v75; // q0
  float v76; // s1
  float v77; // s2
  float v78; // s3
  float v79; // s10
  float v80; // s1
  float v81; // s11
  float v82; // s2
  float v83; // s8
  float v84; // s3
  float v85; // s9
  float v86; // s0
  float v87; // s1
  float v88; // s2
  __int64 v89; // x8
  __int64 v90; // x0
  float v91; // s12
  float v92; // s13
  float v93; // s14
  __int64 bodyEffector; // x20
  __int64 v95; // x0
  float v96; // s0
  float v97; // s1
  float v98; // s2
  __int64 v99; // x8
  __int64 v100; // x0
  float v101; // s10
  float v102; // s11
  float v103; // s15
  float v104; // s8
  float v105; // s9
  __int64 v106; // x0
  __int64 v107; // x8
  __int64 v108; // x8
  unsigned __int64 v109; // d4
  float v110; // s8
  float v111; // s1
  float v112; // s9
  float v113; // s2
  float v114; // s10
  float v115; // s3
  float v116; // s14
  long double v117; // q0
  float v118; // s15
  float v119; // s1
  float v120; // s2
  float v121; // s0
  float v122; // s1
  float v123; // s2
  __int64 v124; // x8
  __int64 v125; // x0
  float v126; // s12
  float v127; // s11
  float v128; // s13
  __int64 leftThighEffector; // x20
  __int64 v130; // x0
  float v131; // s0
  float v132; // s1
  float v133; // s2
  __int64 v134; // x8
  __int64 v135; // x0
  float v136; // s14
  float v137; // s10
  float v138; // s8
  float v139; // s9
  __int64 v140; // x0
  __int64 v141; // x8
  __int64 v142; // x8
  float v143; // s15
  float32x2_t v144; // d12
  float v145; // s11
  float32x2_t v146; // d14
  float v147; // s13
  __int64 v148; // x0
  unsigned __int64 v149; // d4
  __int64 v150; // x8
  __int64 v151; // x0
  __int64 rightThighEffector; // x20
  __int64 v153; // x0
  float v154; // s0
  float v155; // s1
  float v156; // s2
  __int64 v157; // x8
  __int64 v158; // x0
  float v159; // s10
  float v160; // s9
  float v161; // s12
  float v162; // s11
  float v163; // s8
  __int64 v164; // x0
  __int64 v165; // x8
  __int64 v166; // x8
  float v167; // s9
  float v168; // s8
  float32x2_t v169; // d14
  float v170; // s13
  float32x2_t v171; // d11
  float v172; // s15
  __int64 v173; // x0
  unsigned __int64 v174; // d4
  float v175; // s0
  float v176; // [xsp+10h] [xbp+10h]
  float v177; // [xsp+14h] [xbp+14h]
  float v178; // [xsp+18h] [xbp+18h]
  float v179; // [xsp+1Ch] [xbp+1Ch]
  float v180; // [xsp+1Ch] [xbp+1Ch]
  unsigned __int64 v181; // [xsp+20h] [xbp+20h]
  unsigned __int64 v182; // [xsp+20h] [xbp+20h]
  float v183; // [xsp+20h] [xbp+20h]
  float v184; // [xsp+20h] [xbp+20h]
  unsigned int v185; // [xsp+30h] [xbp+30h]
  unsigned int v186; // [xsp+30h] [xbp+30h]
  float v187; // [xsp+30h] [xbp+30h]
  float v188; // [xsp+30h] [xbp+30h]
  unsigned int v189; // [xsp+40h] [xbp+40h]
  unsigned int v190; // [xsp+40h] [xbp+40h]
  float v191; // [xsp+40h] [xbp+40h]
  float v192; // [xsp+40h] [xbp+40h]
  float v193; // [xsp+40h] [xbp+40h]

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v3 == 0 )
      goto LABEL_70;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v3, 0);
    if ( (result & 1) == 0 )
      return result;
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 == 0 || (v5 = *(_QWORD *)(v4 + 72)) == 0 )
    {
LABEL_70:
      ((void (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_FBBIKHeadEffector__Solve(v175);
    }
    if ( *(_DWORD *)(v5 + 88) != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v6 != 0 )
      {
        v7 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
        v8 = *(float *)(a1 + 228);
        v9.n64_u64[0] = *(unsigned __int64 *)(a1 + 220);
        v185 = v10;
        v189 = LODWORD(v7);
        v12 = v11;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v13 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
          v16 = v15;
          v17.n64_u32[1] = v14.n64_u32[0];
          if ( byte_6E343DF[142] == 0 )
          {
            v181 = v17.n64_u64[0];
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            v17.n64_u64[0] = v181;
            byte_6E343DF[142] = 1;
          }
          v18.n64_u64[0] = vsub_f32(v9, v17).n64_u64[0];
          v19 = v8 - v16;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v14.n64_f32[0] = sqrtf((float)(v19 * v19) + vaddv_f32(vmul_f32(v18, v18)));
          if ( v14.n64_f32[0] <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v23 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v22.n64_u64[0] = *(unsigned __int64 *)v23;
            v21 = *(float *)(v23 + 8);
          }
          else
          {
            v20.n64_u64[0] = vdup_lane_s32(v14, 0).n64_u64[0];
            v21 = v19 / v14.n64_f32[0];
            v22.n64_u64[0] = vdiv_f32(v18, v20).n64_u64[0];
          }
          v24 = *(float *)(a1 + 248);
          *(float32x2_t *)(a1 + 220) = vadd_f32((float32x2_t)__PAIR64__(v185, v189), vmul_n_f32(v22, v24));
          *(float *)(a1 + 228) = v12 + (float)(v21 * v24);
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v25 != 0 )
          {
            v26 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
            v27 = *(float *)(a1 + 240);
            v28.n64_u64[0] = *(unsigned __int64 *)(a1 + 232);
            v186 = v29;
            v190 = LODWORD(v26);
            v31 = v30;
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v32 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
              v35 = v34;
              v36.n64_u32[1] = v33.n64_u32[0];
              if ( byte_6E343DF[142] == 0 )
              {
                v182 = v36.n64_u64[0];
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                v36.n64_u64[0] = v182;
                byte_6E343DF[142] = 1;
              }
              v37.n64_u64[0] = vsub_f32(v28, v36).n64_u64[0];
              v38 = v27 - v35;
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v33.n64_f32[0] = sqrtf((float)(v38 * v38) + vaddv_f32(vmul_f32(v37, v37)));
              if ( v33.n64_f32[0] <= 0.00001 )
              {
                if ( byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                v42 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v41.n64_u64[0] = *(unsigned __int64 *)v42;
                v40 = *(float *)(v42 + 8);
              }
              else
              {
                v39.n64_u64[0] = vdup_lane_s32(v33, 0).n64_u64[0];
                v40 = v38 / v33.n64_f32[0];
                v41.n64_u64[0] = vdiv_f32(v37, v39).n64_u64[0];
              }
              v43 = *(float *)(a1 + 252);
              v44 = v40 * v43;
              v45 = vadd_f32((float32x2_t)__PAIR64__(v186, v190), vmul_n_f32(v41, v43)).n64_u64[0];
              v46 = *(float *)(a1 + 244);
              *(_QWORD *)(a1 + 232) = v45;
              *(float *)(a1 + 240) = v31 + v44;
              RootMotion_FinalIK_FBBIKHeadEffector__Solve(v46);
              v47 = *(_QWORD *)(a1 + 32);
              if ( v47 != 0 )
              {
                v48 = *(_QWORD *)(v47 + 72);
                if ( v48 != 0 )
                {
                  leftShoulderEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftShoulderEffector(v48, 0);
                  v50 = *(_QWORD *)(a1 + 32);
                  if ( v50 != 0 )
                  {
                    v51 = leftShoulderEffector;
                    v52 = *(_QWORD *)(v50 + 72);
                    if ( v52 != 0 )
                    {
                      v53 = *(float *)(a1 + 220);
                      v54 = *(float *)(a1 + 224);
                      v55 = *(float *)(a1 + 228);
                      v56 = *(float *)(a1 + 40);
                      v57 = *(float *)(v52 + 32);
                      v58 = (float *)RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftShoulderEffector(v52, 0);
                      if ( v58 != nullptr )
                      {
                        RootMotion_FinalIK_FBBIKHeadEffector__LerpSolverPosition(
                          a1,
                          v51,
                          v53,
                          v54,
                          v55,
                          v56 * v57,
                          v58[17],
                          v58[18],
                          v58[19]);
                        v59 = *(_QWORD *)(a1 + 32);
                        if ( v59 != 0 )
                        {
                          v60 = *(_QWORD *)(v59 + 72);
                          if ( v60 != 0 )
                          {
                            rightShoulderEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightShoulderEffector(
                                                      v60,
                                                      0);
                            v62 = *(_QWORD *)(a1 + 32);
                            if ( v62 != 0 )
                            {
                              v63 = rightShoulderEffector;
                              v64 = *(_QWORD *)(v62 + 72);
                              if ( v64 != 0 )
                              {
                                v65 = *(float *)(a1 + 232);
                                v66 = *(float *)(a1 + 236);
                                v67 = *(float *)(a1 + 240);
                                v68 = *(float *)(a1 + 40);
                                v69 = *(float *)(v64 + 32);
                                v70 = (float *)RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightShoulderEffector(
                                                 v64,
                                                 0);
                                if ( v70 != nullptr )
                                {
                                  RootMotion_FinalIK_FBBIKHeadEffector__LerpSolverPosition(
                                    a1,
                                    v63,
                                    v65,
                                    v66,
                                    v67,
                                    v68 * v69,
                                    v70[17],
                                    v70[18],
                                    v70[19]);
                                  v71 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                          a1,
                                          0);
                                  if ( v71 != 0 )
                                  {
                                    v72 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                            v71,
                                            0);
                                    v75 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                                            0,
                                            *(float *)&v72 - *(float *)(a1 + 220),
                                            v73 - *(float *)(a1 + 224),
                                            v74 - *(float *)(a1 + 228),
                                            *(float *)(a1 + 232) - *(float *)(a1 + 220),
                                            *(float *)(a1 + 236) - *(float *)(a1 + 224),
                                            *(float *)(a1 + 240) - *(float *)(a1 + 228));
                                    v79 = RootMotion_QuaTools__FromToRotation(
                                            0,
                                            *(float *)(a1 + 256),
                                            *(float *)(a1 + 260),
                                            *(float *)(a1 + 264),
                                            *(float *)(a1 + 268),
                                            *(float *)&v75,
                                            v76,
                                            v77,
                                            v78);
                                    v81 = v80;
                                    v83 = v82;
                                    v85 = v84;
                                    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                                    v89 = *(_QWORD *)(a1 + 32);
                                    if ( v89 != 0 )
                                    {
                                      v90 = *(_QWORD *)(v89 + 72);
                                      if ( v90 != 0 )
                                      {
                                        v91 = v86;
                                        v92 = v87;
                                        v93 = v88;
                                        v187 = v85;
                                        v191 = v83;
                                        bodyEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_bodyEffector(
                                                         v90,
                                                         0);
                                        v95 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                a1,
                                                0);
                                        if ( v95 != 0 )
                                        {
                                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                            v95,
                                            0);
                                          v99 = *(_QWORD *)(a1 + 32);
                                          if ( v99 != 0 )
                                          {
                                            v100 = *(_QWORD *)(v99 + 72);
                                            v179 = v81;
                                            v183 = v79;
                                            if ( v100 != 0 )
                                            {
                                              v101 = *(float *)(a1 + 40);
                                              v102 = *(float *)(v100 + 32);
                                              v103 = v96;
                                              v104 = v97;
                                              v105 = v98;
                                              v106 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_bodyEffector(v100, 0);
                                              if ( v106 != 0 )
                                              {
                                                v107 = *(_QWORD *)(a1 + 32);
                                                if ( v107 != 0 )
                                                {
                                                  v108 = *(_QWORD *)(v107 + 72);
                                                  if ( v108 != 0 )
                                                  {
                                                    v109 = vsub_f32(
                                                             *(float32x2_t *)(v106 + 68),
                                                             *(float32x2_t *)(v108 + 228)).n64_u64[0];
                                                    RootMotion_FinalIK_FBBIKHeadEffector__LerpSolverPosition(
                                                      a1,
                                                      bodyEffector,
                                                      v91 + v103,
                                                      v92 + v104,
                                                      v93 + v105,
                                                      v101 * v102,
                                                      *(float *)&v109,
                                                      *((float *)&v109 + 1),
                                                      *(float *)(v106 + 76) - *(float *)(v108 + 236));
                                                    if ( byte_6E343DF[5] == 0 )
                                                    {
                                                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                                                      byte_6E343DF[5] = 1;
                                                    }
                                                    v110 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                                                             0,
                                                             **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
                                                             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo
                                                                                  + 184LL)
                                                                      + 4LL),
                                                             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo
                                                                                  + 184LL)
                                                                      + 8LL),
                                                             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo
                                                                                  + 184LL)
                                                                      + 12LL),
                                                             v183,
                                                             v179,
                                                             v191,
                                                             v187);
                                                    v112 = v111;
                                                    v114 = v113;
                                                    v116 = v115;
                                                    v117 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                                                    v118 = *(float *)&v117;
                                                    v192 = v119;
                                                    v188 = v120;
                                                    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                                      0,
                                                      v110,
                                                      v112,
                                                      v114,
                                                      v116,
                                                      *(float *)(a1 + 208),
                                                      *(float *)(a1 + 212),
                                                      *(float *)(a1 + 216));
                                                    v124 = *(_QWORD *)(a1 + 32);
                                                    if ( v124 != 0 )
                                                    {
                                                      v125 = *(_QWORD *)(v124 + 72);
                                                      if ( v125 != 0 )
                                                      {
                                                        v126 = v121;
                                                        v127 = v122;
                                                        v128 = v123;
                                                        v184 = v118;
                                                        leftThighEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftThighEffector(
                                                                              v125,
                                                                              0);
                                                        v130 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                                 a1,
                                                                 0);
                                                        if ( v130 != 0 )
                                                        {
                                                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                            v130,
                                                            0);
                                                          v134 = *(_QWORD *)(a1 + 32);
                                                          if ( v134 != 0 )
                                                          {
                                                            v135 = *(_QWORD *)(v134 + 72);
                                                            if ( v135 != 0 )
                                                            {
                                                              v136 = v131;
                                                              v137 = *(float *)(v135 + 32);
                                                              v138 = v132;
                                                              v139 = v133;
                                                              v180 = *(float *)(a1 + 40);
                                                              v140 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_bodyEffector(
                                                                       v135,
                                                                       0);
                                                              if ( v140 != 0 )
                                                              {
                                                                v141 = *(_QWORD *)(a1 + 32);
                                                                if ( v141 != 0 )
                                                                {
                                                                  v142 = *(_QWORD *)(v141 + 72);
                                                                  v176 = v128;
                                                                  v177 = v126;
                                                                  v178 = v127;
                                                                  if ( v142 != 0 )
                                                                  {
                                                                    v143 = v136;
                                                                    v144.n64_u64[0] = *(unsigned __int64 *)(v140 + 68);
                                                                    v145 = *(float *)(v140 + 76);
                                                                    v146.n64_u64[0] = *(unsigned __int64 *)(v142 + 228);
                                                                    v147 = *(float *)(v142 + 236);
                                                                    v148 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftThighEffector(
                                                                             v142,
                                                                             0);
                                                                    if ( v148 != 0 )
                                                                    {
                                                                      v149 = vadd_f32(
                                                                               vsub_f32(v144, v146),
                                                                               *(float32x2_t *)(v148 + 68)).n64_u64[0];
                                                                      RootMotion_FinalIK_FBBIKHeadEffector__LerpSolverPosition(
                                                                        a1,
                                                                        leftThighEffector,
                                                                        v184 + v143,
                                                                        v192 + v138,
                                                                        v188 + v139,
                                                                        v180 * v137,
                                                                        *(float *)&v149,
                                                                        *((float *)&v149 + 1),
                                                                        (float)(v145 - v147) + *(float *)(v148 + 76));
                                                                      v150 = *(_QWORD *)(a1 + 32);
                                                                      if ( v150 != 0 )
                                                                      {
                                                                        v151 = *(_QWORD *)(v150 + 72);
                                                                        if ( v151 != 0 )
                                                                        {
                                                                          rightThighEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightThighEffector(
                                                                                                 v151,
                                                                                                 0);
                                                                          v153 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                                                   a1,
                                                                                   0);
                                                                          if ( v153 != 0 )
                                                                          {
                                                                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                                              v153,
                                                                              0);
                                                                            v157 = *(_QWORD *)(a1 + 32);
                                                                            if ( v157 != 0 )
                                                                            {
                                                                              v158 = *(_QWORD *)(v157 + 72);
                                                                              if ( v158 != 0 )
                                                                              {
                                                                                v159 = *(float *)(a1 + 40);
                                                                                v160 = *(float *)(v158 + 32);
                                                                                v161 = v154;
                                                                                v162 = v155;
                                                                                v163 = v156;
                                                                                v164 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_bodyEffector(
                                                                                         v158,
                                                                                         0);
                                                                                if ( v164 != 0 )
                                                                                {
                                                                                  v165 = *(_QWORD *)(a1 + 32);
                                                                                  if ( v165 != 0 )
                                                                                  {
                                                                                    v166 = *(_QWORD *)(v165 + 72);
                                                                                    v193 = v160;
                                                                                    if ( v166 != 0 )
                                                                                    {
                                                                                      v167 = v163;
                                                                                      v168 = v162;
                                                                                      v169.n64_u64[0] = *(unsigned __int64 *)(v164 + 68);
                                                                                      v170 = *(float *)(v164 + 76);
                                                                                      v171.n64_u64[0] = *(unsigned __int64 *)(v166 + 228);
                                                                                      v172 = *(float *)(v166 + 236);
                                                                                      v173 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightThighEffector(
                                                                                               v166,
                                                                                               0);
                                                                                      if ( v173 != 0 )
                                                                                      {
                                                                                        v174 = vadd_f32(
                                                                                                 vsub_f32(v169, v171),
                                                                                                 *(float32x2_t *)(v173 + 68)).n64_u64[0];
                                                                                        return RootMotion_FinalIK_FBBIKHeadEffector__LerpSolverPosition(
                                                                                                 a1,
                                                                                                 rightThighEffector,
                                                                                                 v177 + v161,
                                                                                                 v178 + v168,
                                                                                                 v176 + v167,
                                                                                                 v159 * v193,
                                                                                                 *(float *)&v174,
                                                                                                 *((float *)&v174 + 1),
                                                                                                 (float)(v170 - v172)
                                                                                               + *(float *)(v173 + 76));
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_70;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void Solve(ref Vector3 pos1, ref Vector3 pos2, float nominalDistance)
// RVA 0x2EA7EB4-0x2EA7FB4
__int64 __fastcall RootMotion_FinalIK_FBBIKHeadEffector__Solve(float a1, __int64 a2, float32x2_t *a3, float32x2_t *a4)
{
  float v5; // s10
  float32x2_t v6; // d9
  float32x2_t v7; // d11
  float v8; // s12
  float32x2_t v11; // d9
  float v12; // s10
  __int64 result; // x0
  float v14; // s0
  float v15; // s0
  float32x2_t v16; // d1
  float v17; // s0
  float v18; // s3
  float v19; // s0

  v5 = a4[1].n64_f32[0];
  v6.n64_u64[0] = a4->n64_u64[0];
  v7.n64_u64[0] = a3->n64_u64[0];
  v8 = a3[1].n64_f32[0];
  if ( byte_6E343DF[3] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[3] = 1;
  }
  v11.n64_u64[0] = vsub_f32(v6, v7).n64_u64[0];
  v12 = v5 - v8;
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  v14 = sqrtf(vaddv_f32(vmul_f32(v11, v11)) + (float)(v12 * v12));
  if ( v14 != a1 && v14 != 0.0 )
  {
    v15 = 1.0 - (float)(a1 / v14);
    v16.n64_u64[0] = vmul_f32(vmul_n_f32(v11, v15), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
    v17 = (float)(v12 * v15) * 0.5;
    v18 = v17 + a3[1].n64_f32[0];
    a3->n64_u64[0] = vadd_f32(v16, (float32x2_t)a3->n64_u64[0]).n64_u64[0];
    a3[1].n64_f32[0] = v18;
    v19 = a4[1].n64_f32[0] - v17;
    a4->n64_u64[0] = vsub_f32((float32x2_t)a4->n64_u64[0], v16).n64_u64[0];
    a4[1].n64_f32[0] = v19;
  }
  return result;
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void LerpSolverPosition(IKEffector effector, Vector3 position, float weight, Vector3 offset)
// RVA 0x2EA7FB4-0x2EA8090
__int64 __fastcall RootMotion_FinalIK_FBBIKHeadEffector__LerpSolverPosition(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v9; // x8
  __int64 Node; // x0
  __int64 v16; // x8
  __int64 v17; // x19
  __int64 result; // x0
  float32x2_t v19; // d2
  float v20; // s0
  float32x2_t v21; // d2
  unsigned __int64 v22; // d1
  float v23; // s0
  __int64 v24; // x0

  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 != 0
    && a2 != 0
    && (Node = RootMotion_FinalIK_IKEffector__GetNode(a2, *(_QWORD *)(v9 + 72)), (v16 = *(_QWORD *)(a1 + 32)) != 0)
    && (v17 = Node, (result = RootMotion_FinalIK_IKEffector__GetNode(a2, *(_QWORD *)(v16 + 72))) != 0)
    && (v19.n64_f32[0] = a7, v17 != 0) )
  {
    v20 = 1.0;
    v19.n64_f32[1] = a8;
    if ( a6 <= 1.0 )
      v20 = a6;
    v21.n64_u64[0] = vadd_f32((float32x2_t)__PAIR64__(LODWORD(a4), LODWORD(a3)), v19).n64_u64[0];
    if ( a6 < 0.0 )
      v20 = 0.0;
    v22 = vadd_f32(*(float32x2_t *)(result + 28), vmul_n_f32(vsub_f32(v21, *(float32x2_t *)(result + 28)), v20)).n64_u64[0];
    v23 = *(float *)(result + 36) + (float)(v20 * (float)((float)(a5 + a9) - *(float *)(result + 36)));
    *(_QWORD *)(v17 + 28) = v22;
    *(float *)(v17 + 36) = v23;
  }
  else
  {
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_FBBIKHeadEffector__OnPostUpdate(v24);
  }
  return result;
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void OnPostUpdate()
// RVA 0x2EA8090-0x2EA82CC
__int64 __fastcall RootMotion_FinalIK_FBBIKHeadEffector__OnPostUpdate(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x0
  float v7; // s8
  float v8; // s1
  float v9; // s9
  float v10; // s2
  float v11; // s10
  float v12; // s3
  float v13; // s11
  __int64 v14; // x0
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float v18; // s3
  float v19; // s0
  float v20; // s1
  float v21; // s2
  float v22; // s3
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s3
  __int64 v27; // x8
  __int64 v28; // x9
  float v29; // s8
  float v30; // s9
  float v31; // s10
  float v32; // s11
  __int64 v33; // x20
  __int64 v34; // x8
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v3 == 0 )
    {
LABEL_20:
      v37 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_FBBIKHeadEffector__PostStretching(v37);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v3, 0);
    if ( (result & 1) != 0 )
    {
      RootMotion_FinalIK_FBBIKHeadEffector__PostStretching(a1);
      v4 = *(_QWORD *)(a1 + 32);
      if ( v4 != 0 )
      {
        v5 = *(_QWORD *)(v4 + 64);
        if ( v5 != 0 )
        {
          v6 = *(_QWORD *)(v5 + 128);
          if ( v6 != 0 )
          {
            v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v6, 0);
            v9 = v8;
            v11 = v10;
            v13 = v12;
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v14 != 0 )
            {
              v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v14, 0);
              v19 = RootMotion_QuaTools__FromToRotation(0, v7, v9, v11, v13, v15, v16, v17, v18);
              v23 = RootMotion_QuaTools__ClampRotation(2, 0, v19, v20, v21, v22, *(float *)(a1 + 64));
              v27 = *(_QWORD *)(a1 + 32);
              if ( v27 != 0 )
              {
                v28 = *(_QWORD *)(v27 + 64);
                if ( v28 != 0 )
                {
                  v29 = v23;
                  v30 = v24;
                  v31 = v25;
                  v32 = v26;
                  v33 = *(_QWORD *)(v28 + 128);
                  if ( byte_6E343DF[5] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                    v27 = *(_QWORD *)(a1 + 32);
                    byte_6E343DF[5] = 1;
                  }
                  if ( v27 != 0 && *(_QWORD *)(v27 + 72) != 0 )
                  {
                    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                      0,
                      **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
                      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
                      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
                      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
                      v29,
                      v30,
                      v31,
                      v32);
                    v34 = *(_QWORD *)(a1 + 32);
                    if ( v34 != 0 )
                    {
                      v35 = *(_QWORD *)(v34 + 64);
                      if ( v35 != 0 )
                      {
                        v36 = *(_QWORD *)(v35 + 128);
                        if ( v36 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v36, 0);
                          if ( v33 != 0 )
                            JUMPOUT(0x63014D8);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_20;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void PostStretching()
// RVA 0x2EA82CC-0x2EA85D0
void __fastcall RootMotion_FinalIK_FBBIKHeadEffector__PostStretching(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  float v4; // s11
  __int64 v5; // x0
  float v6; // s0
  float v7; // s1
  float v8; // s2
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x0
  float v12; // s9
  float v13; // s10
  float v14; // s8
  float v15; // s1
  float v16; // s9
  float v17; // s2
  float v18; // s10
  float v19; // s12
  float v20; // s13
  float v21; // s0
  float v22; // s0
  float v23; // s8
  float v24; // s9
  float v25; // s10
  bool v26; // cc
  float v27; // s0
  __int64 v28; // x8
  __int64 v29; // x22
  unsigned __int64 v30; // x9
  unsigned __int64 v31; // x23
  __int64 v32; // x20
  __int64 v33; // x8
  __int64 v34; // x20
  float v35; // s0
  float v36; // s1
  float v37; // s2
  __int64 v38; // x8
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x8
  __int64 v42; // x20
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x1

  if ( (byte_6E343DF[234] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[234] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 == 0 )
    goto LABEL_37;
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 == 0 )
    goto LABEL_37;
  v4 = *(float *)(a1 + 104) * *(float *)(v3 + 32);
  if ( v4 <= 0.0 )
    goto LABEL_38;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v5 == 0 )
    goto LABEL_37;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 == 0 )
    goto LABEL_37;
  v10 = *(_QWORD *)(v9 + 64);
  if ( v10 == 0 )
    goto LABEL_37;
  v11 = *(_QWORD *)(v10 + 128);
  if ( v11 == 0 )
    goto LABEL_37;
  v12 = v7;
  v13 = v8;
  v14 = v6 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
  v16 = v12 - v15;
  v18 = v13 - v17;
  v19 = *(float *)(a1 + 108);
  if ( byte_6E343DF[147] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[147] = 1;
  }
  v20 = (float)(v18 * v18) + (float)((float)(v14 * v14) + (float)(v16 * v16));
  if ( v20 > (float)(v19 * v19) )
  {
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v21 = sqrtf(v20);
    v14 = v19 * (float)(v14 / v21);
    v16 = v19 * (float)(v16 / v21);
    v18 = v19 * (float)(v18 / v21);
  }
  v22 = *(float *)(a1 + 112);
  v23 = v4 * v14;
  v24 = v4 * v16;
  v25 = v4 * v18;
  v26 = v22 <= 0.0;
  if ( v22 <= 0.0 )
    v22 = 0.0;
  *(float *)(a1 + 112) = v22;
  if ( !v26 )
  {
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = (float)(sqrtf((float)((float)(v23 * v23) + (float)(v24 * v24)) + (float)(v25 * v25)) + 1.0)
        * (float)(*(float *)(a1 + 112) + 1.0);
    v23 = v23 / v27;
    v24 = v24 / v27;
    v25 = v25 / v27;
  }
  v28 = *(_QWORD *)(a1 + 120);
  if ( v28 == 0 )
    goto LABEL_37;
  v29 = 4;
  while ( 1 )
  {
    v30 = *(unsigned int *)(v28 + 24);
    v31 = v29 - 4;
    if ( v29 - 4 >= (int)v30 )
      goto LABEL_38;
    if ( v31 >= v30 )
    {
LABEL_47:
      v44 = ((__int64 (*)(void))unk_2D83BE8)();
      RootMotion_FinalIK_IKEffector__GetNode(v44, v45);
      return;
    }
    v32 = *(_QWORD *)(v28 + 8 * v29);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0 )
      break;
LABEL_36:
    v28 = *(_QWORD *)(a1 + 120);
    ++v29;
    if ( v28 == 0 )
      goto LABEL_37;
  }
  v33 = *(_QWORD *)(a1 + 120);
  if ( v33 != 0 )
  {
    if ( v31 >= *(unsigned int *)(v33 + 24) )
      goto LABEL_47;
    v34 = *(_QWORD *)(v33 + 8 * v29);
    if ( v34 == 0 )
      goto LABEL_37;
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v33 + 8 * v29), 0);
    v38 = *(_QWORD *)(a1 + 120);
    if ( v38 == 0 )
      goto LABEL_37;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v34,
      0,
      v35 + (float)(v23 / (float)*(int *)(v38 + 24)),
      v36 + (float)(v24 / (float)*(int *)(v38 + 24)),
      v37 + (float)(v25 / (float)*(int *)(v38 + 24)));
    goto LABEL_36;
  }
LABEL_37:
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_38:
    if ( *(_BYTE *)(a1 + 116) == 0 )
      break;
    v39 = *(_QWORD *)(a1 + 32);
    if ( v39 != 0 )
    {
      v40 = *(_QWORD *)(v39 + 72);
      if ( v40 != 0 )
      {
        if ( *(float *)(v40 + 32) <= 0.0 )
          return;
        v41 = *(_QWORD *)(v39 + 64);
        if ( v41 != 0 )
        {
          v42 = *(_QWORD *)(v41 + 128);
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v43 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v43, 0);
            if ( v42 != 0 )
              JUMPOUT(0x630131C);
          }
        }
      }
    }
  }
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: private void OnDestroy()
// RVA 0x2EA862C-0x2EA89B4
void __fastcall RootMotion_FinalIK_FBBIKHeadEffector__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x20
  _QWORD *v5; // x20
  __int64 v6; // t1
  __int64 v7; // x22
  _QWORD *v8; // x0
  _QWORD *v9; // x8
  __int64 v10; // x1
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // t1
  __int64 v14; // x22
  _QWORD *v15; // x0
  __int64 v16; // x1
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // t1
  __int64 v20; // x22
  _QWORD *v21; // x0
  __int64 v22; // x1
  __int64 v23; // x8
  __int64 v24; // x20
  __int64 v25; // t1
  __int64 v26; // x22
  _QWORD *v27; // x0
  __int64 v28; // x1
  __int64 v29; // x8
  __int64 v30; // x20
  __int64 v31; // t1
  __int64 v32; // x22
  _QWORD *v33; // x0
  __int64 v34; // x1
  __int64 v35; // x0

  if ( (byte_6E343DF[235] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKHeadEffector_Iterate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnFixTransforms__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnPostUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnPreRead__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnStoreDefaultLocalState__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[235] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v3 + 72);
      if ( v4 != 0 )
      {
        v6 = *(_QWORD *)(v4 + 144);
        v5 = (_QWORD *)(v4 + 144);
        v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
          v7,
          a1,
          M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnPreRead__,
          0);
        v8 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v6, v7, 0);
        v9 = v8;
        if ( v8 != nullptr )
        {
          v10 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
          if ( *v8 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
            goto LABEL_40;
          *v5 = v8;
          if ( *v8 != v10 )
            goto LABEL_40;
        }
        else
        {
          *v5 = 0;
        }
        ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v5, v8);
        v11 = *(_QWORD *)(a1 + 32);
        if ( v11 != 0 )
        {
          v12 = *(_QWORD *)(v11 + 72);
          if ( v12 != 0 )
          {
            v13 = *(_QWORD *)(v12 + 160);
            v5 = (_QWORD *)(v12 + 160);
            v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_IterationDelegate___ctor)(
              v14,
              a1,
              M_Method_RootMotion_FinalIK_FBBIKHeadEffector_Iterate__,
              0);
            v15 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v13, v14, 0);
            v9 = v15;
            if ( v15 != nullptr )
            {
              v16 = M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo;
              if ( *v15 != M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo )
                goto LABEL_40;
              *v5 = v15;
              if ( *v15 != v16 )
                goto LABEL_40;
            }
            else
            {
              *v5 = 0;
            }
            ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v5, v15);
            v17 = *(_QWORD *)(a1 + 32);
            if ( v17 != 0 )
            {
              v18 = *(_QWORD *)(v17 + 72);
              if ( v18 != 0 )
              {
                v19 = *(_QWORD *)(v18 + 64);
                v5 = (_QWORD *)(v18 + 64);
                v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
                  v20,
                  a1,
                  M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnPostUpdate__,
                  0);
                v21 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v19, v20, 0);
                v9 = v21;
                if ( v21 != nullptr )
                {
                  v22 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
                  if ( *v21 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
                    goto LABEL_40;
                  *v5 = v21;
                  if ( *v21 != v22 )
                    goto LABEL_40;
                }
                else
                {
                  *v5 = 0;
                }
                ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v5, v21);
                v23 = *(_QWORD *)(a1 + 32);
                if ( v23 != 0 )
                {
                  v24 = *(_QWORD *)(v23 + 72);
                  if ( v24 != 0 )
                  {
                    v25 = *(_QWORD *)(v24 + 192);
                    v5 = (_QWORD *)(v24 + 192);
                    v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
                    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
                      v26,
                      a1,
                      M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnStoreDefaultLocalState__,
                      0);
                    v27 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(
                                      v25,
                                      v26,
                                      0);
                    v9 = v27;
                    if ( v27 != nullptr )
                    {
                      v28 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
                      if ( *v27 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
                        goto LABEL_40;
                      *v5 = v27;
                      if ( *v27 != v28 )
                        goto LABEL_40;
                    }
                    else
                    {
                      *v5 = 0;
                    }
                    ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v5, v27);
                    v29 = *(_QWORD *)(a1 + 32);
                    if ( v29 != 0 )
                    {
                      v30 = *(_QWORD *)(v29 + 72);
                      if ( v30 != 0 )
                      {
                        v31 = *(_QWORD *)(v30 + 200);
                        v5 = (_QWORD *)(v30 + 200);
                        v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
                        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
                          v32,
                          a1,
                          M_Method_RootMotion_FinalIK_FBBIKHeadEffector_OnFixTransforms__,
                          0);
                        v33 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(
                                          v31,
                                          v32,
                                          0);
                        v9 = v33;
                        if ( v33 == nullptr )
                        {
LABEL_41:
                          *v5 = 0;
                          goto LABEL_44;
                        }
                        v34 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
                        if ( *v33 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
                        {
                          *v5 = v33;
                          if ( *v33 == v34 )
LABEL_44:
                            JUMPOUT(0x2D838E4);
                        }
LABEL_40:
                        ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
                        goto LABEL_41;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v35 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_FBBIKHeadEffector___ctor(v35);
  }
}


// ===== RootMotion.FinalIK.FBBIKHeadEffector :: public void .ctor()
// RVA 0x2EA89B4-0x2EA8BCC
void __fastcall RootMotion_FinalIK_FBBIKHeadEffector___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // d0
  int v8; // s1
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (byte_6E343DF[236] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FBBIKHeadEffector_BendBone___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[236] = 1;
  }
  *(_DWORD *)(a1 + 48) = 1061997773;
  *(_BYTE *)(a1 + 52) = 1;
  v2 = M_RootMotion_FinalIK_FBBIKHeadEffector_BendBone___TypeInfo;
  *(_QWORD *)(a1 + 40) = 0x3F4CCCCD3F800000LL;
  *(_QWORD *)(a1 + 60) = 0x3F0000003F000000LL;
  *(_DWORD *)(a1 + 68) = 1065353216;
  *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  v3 = M_UnityEngine_Transform___TypeInfo;
  *(_DWORD *)(a1 + 80) = 1065353216;
  *(_DWORD *)(a1 + 88) = 1140457472;
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v3, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  v4 = M_UnityEngine_Transform___TypeInfo;
  *(_QWORD *)(a1 + 104) = 0x3DCCCCCD3F800000LL;
  *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v4, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v5 = M_UnityEngine_Transform___TypeInfo;
  v6 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v7 = *(_QWORD *)(v6 + 72);
  v8 = *(_DWORD *)(v6 + 80);
  *(_DWORD *)(a1 + 140) = 1065353216;
  *(_QWORD *)(a1 + 128) = v7;
  *(_DWORD *)(a1 + 136) = v8;
  *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v5, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 0);
  *(_QWORD *)(a1 + 288) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 0);
  *(_QWORD *)(a1 + 328) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 328, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 0);
  *(_QWORD *)(a1 + 336) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v11);
  v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 0);
  *(_QWORD *)(a1 + 344) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 344, v12);
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 0);
  *(_QWORD *)(a1 + 352) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 352, v13);
  JUMPOUT(0x62F49EC);
}


// ===== FBBIKHeadEffector.BendBone :: public void StoreDefaultLocalState()
// RVA 0x2EA61C4-0x2EA61F0
void __fastcall RootMotion_FinalIK_FBBIKHeadEffector_BendBone__StoreDefaultLocalState(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  int v5; // s3
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 28) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v2, 0);
    *(_DWORD *)(a1 + 32) = v3;
    *(_DWORD *)(a1 + 36) = v4;
    *(_DWORD *)(a1 + 40) = v5;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_FBBIKHeadEffector__OnFixTransforms(v6);
  }
}


// ===== FBBIKHeadEffector.BendBone :: public void FixTransforms()
// RVA 0x2EA6594-0x2EA65B8
void __fastcall RootMotion_FinalIK_FBBIKHeadEffector_BendBone__FixTransforms(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x630165C);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_FinalIK_FBBIKHeadEffector__OnPreRead(v10);
}


// ===== FBBIKHeadEffector.BendBone :: public void .ctor()
// RVA 0x2EA8BCC-0x2EA8C2C
void __fastcall RootMotion_FinalIK_FBBIKHeadEffector_BendBone___ctor(__int64 a1)
{
  int v2; // w8

  v2 = byte_6E343DF[5];
  *(_DWORD *)(a1 + 24) = 1056964608;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  *(_OWORD *)(a1 + 28) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  JUMPOUT(0x5238978);
}


// ===== FBBIKHeadEffector.BendBone :: public void .ctor(Transform transform, float weight)
// RVA 0x2EA8C2C-0x2EA8CB4
__int64 __fastcall RootMotion_FinalIK_FBBIKHeadEffector_BendBone___ctor_0(__int64 a1, __int64 a2, float a3)
{
  int v5; // w8
  __int64 v7; // x19
  __int64 result; // x0

  v5 = byte_6E343DF[5];
  *(_DWORD *)(a1 + 24) = 1056964608;
  if ( v5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  *(_OWORD *)(a1 + 28) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  v7 = a1 + 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v7, a2);
  *(float *)(v7 + 8) = a3;
  return result;
}


