// ===== RootMotion.FinalIK.LookAtController :: private void Start()
// RVA 0x2EF0954-0x2EF09BC
__int64 __fastcall RootMotion_FinalIK_LookAtController__Start(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  int v3; // w10
  __int64 v4; // x9
  __int64 v6; // x8
  float v7; // s8
  float32x2_t v8; // d9
  __int64 result; // x0
  unsigned __int32 v10; // s1
  float32x2_t v11; // d0
  float v12; // s2
  __int64 v13; // x0

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 != 0
    && (v2 = *(_QWORD *)(v1 + 64)) != 0
    && (v3 = *(_DWORD *)(v2 + 28),
        v4 = *(_QWORD *)(v2 + 20),
        *(_DWORD *)(a1 + 140) = v3,
        *(_QWORD *)(a1 + 132) = v4,
        (v6 = *(_QWORD *)(v1 + 64)) != 0) )
  {
    v7 = *(float *)(v6 + 28);
    v8.n64_u64[0] = *(unsigned __int64 *)(v6 + 20);
    result = RootMotion_FinalIK_LookAtController__get_pivot(a1);
    v11.n64_u32[1] = v10;
    *(float *)(a1 + 152) = v7 - v12;
    *(float32x2_t *)(a1 + 144) = vsub_f32(v8, v11);
  }
  else
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_LookAtController__get_pivot(v13);
  }
  return result;
}


// ===== RootMotion.FinalIK.LookAtController :: private Vector3 get_pivot()
// RVA 0x2EF09BC-0x2EF0A40
void __fastcall RootMotion_FinalIK_LookAtController__get_pivot(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0)) != 0
    && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0),
        (v4 = *(_QWORD *)(a1 + 32)) != 0)
    && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v4, 0)) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v5, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_LookAtController__LateUpdate(v6);
  }
}


// ===== RootMotion.FinalIK.LookAtController :: private void LateUpdate()
// RVA 0x2EF0A40-0x2EF0F44
void __fastcall RootMotion_FinalIK_LookAtController__LateUpdate(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x22
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9
  int v10; // w10
  __int64 v11; // x9
  __int64 v12; // x8
  float v13; // s8
  float32x2_t v14; // d9
  unsigned __int32 v15; // s1
  float32x2_t v16; // d0
  float v17; // s2
  __int64 v18; // x1
  __int64 v19; // x20
  float v20; // s8
  __int64 v21; // x8
  __int64 v22; // x20
  float v23; // s9
  float v24; // s10
  long double v25; // q0
  float v26; // s0
  __int64 v27; // x8
  __int64 v28; // x8
  float v29; // s0
  float v30; // s8
  float v31; // s9
  long double v32; // q0
  float v33; // s0
  __int64 v34; // x20
  int v35; // w8
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x20
  float v39; // s8
  float32x2_t v40; // d9
  float32x2_t v41; // d0
  unsigned __int32 v42; // s1
  float v43; // s2
  float v44; // s3
  float v45; // s4
  float v46; // s2
  float32x2_t v47; // d0
  float v48; // s1
  float v49; // s2
  float32x2_t v50; // d0
  int v51; // w8
  __int64 v52; // x8
  __int64 v53; // x8
  float v54; // s8
  float32x2_t v55; // d9
  unsigned __int32 v56; // s1
  float32x2_t v57; // d0
  float v58; // s2
  __int64 v59; // x8
  float *v60; // x8
  float v61; // s8
  float v62; // s9
  float v63; // s10
  float v64; // s11
  float v65; // s12
  float v66; // s13
  float v67; // s0
  float v68; // s8
  float v69; // s1
  float v70; // s9
  float v71; // s2
  float v72; // s10
  long double v73; // q0
  float v74; // s11
  float v75; // s1
  float v76; // s12
  float v77; // s2
  float v78; // s13
  long double v79; // q0
  float v80; // s0
  __int64 v81; // x8
  int v82; // s1
  int v83; // s2
  __int64 v84; // x20
  float32x2_t v85; // d0
  unsigned __int32 v86; // s1
  float v87; // s2
  float v88; // s1
  __int64 v89; // x0
  float v90; // s0
  __int64 v91; // x0
  int v92; // s1
  int v93; // s2
  float v94; // s8
  float v95; // s1
  float v96; // s9
  float v97; // s2
  float v98; // s10
  float v99; // s0
  float v100; // s1
  __int64 v101; // x8
  float v102; // s2
  __int64 v103; // x0
  __int64 v104; // x21
  float32x2_t v105; // d0
  unsigned __int32 v106; // s1
  float v107; // s2
  float v108; // s1
  __int64 v109; // x0

  if ( (byte_6E343DF[567] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[567] = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  v3 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v3, v2, 0) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) == 0 )
      goto LABEL_15;
    v5 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
      goto LABEL_15;
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 == 0 )
      goto LABEL_66;
    v7 = *(_QWORD *)(v6 + 64);
    if ( v7 == 0 )
      goto LABEL_66;
    if ( *(float *)(v7 + 32) <= 0.0 )
    {
      v89 = *(_QWORD *)(a1 + 40);
      if ( v89 == 0 )
        goto LABEL_66;
      v90 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v89, 0);
      v91 = *(_QWORD *)(a1 + 40);
      *(float *)(a1 + 132) = v90;
      *(_DWORD *)(a1 + 136) = v92;
      *(_DWORD *)(a1 + 140) = v93;
      if ( v91 == 0 )
        goto LABEL_66;
      v94 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v91, 0);
      v96 = v95;
      v98 = v97;
      RootMotion_FinalIK_LookAtController__get_pivot(a1);
      v101 = *(_QWORD *)(a1 + 32);
      *(float *)(a1 + 144) = v94 - v99;
      *(float *)(a1 + 148) = v96 - v100;
      *(float *)(a1 + 152) = v98 - v102;
      if ( v101 == 0 )
        goto LABEL_66;
      v103 = *(_QWORD *)(a1 + 40);
      if ( v103 == 0 )
        goto LABEL_66;
      v104 = *(_QWORD *)(v101 + 64);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v103, 0);
      if ( v104 == 0 )
        goto LABEL_66;
      v105.n64_u32[1] = v106;
      v108 = v107 + *(float *)(a1 + 60);
      *(float32x2_t *)(v104 + 20) = vadd_f32(v105, *(float32x2_t *)(a1 + 52));
      *(float *)(v104 + 28) = v108;
    }
    else
    {
LABEL_15:
      v8 = *(_QWORD *)(a1 + 32);
      if ( v8 == 0 )
        goto LABEL_66;
      v9 = *(_QWORD *)(v8 + 64);
      if ( v9 == 0 )
        goto LABEL_66;
      v10 = *(_DWORD *)(v9 + 28);
      v11 = *(_QWORD *)(v9 + 20);
      *(_DWORD *)(a1 + 140) = v10;
      *(_QWORD *)(a1 + 132) = v11;
      v12 = *(_QWORD *)(v8 + 64);
      if ( v12 == 0 )
        goto LABEL_66;
      v13 = *(float *)(v12 + 28);
      v14.n64_u64[0] = *(unsigned __int64 *)(v12 + 20);
      RootMotion_FinalIK_LookAtController__get_pivot(a1);
      v16.n64_u32[1] = v15;
      *(float *)(a1 + 152) = v13 - v17;
      *(float32x2_t *)(a1 + 144) = vsub_f32(v14, v16);
    }
    v18 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 120) = 0;
    *(_QWORD *)(a1 + 112) = v18;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  }
  v19 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = 0.0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
    v20 = *(float *)(a1 + 48);
  v21 = *(_QWORD *)(a1 + 32);
  if ( v21 == 0 )
    goto LABEL_66;
  v22 = *(_QWORD *)(v21 + 64);
  if ( v22 == 0 )
    goto LABEL_66;
  v23 = *(float *)(v22 + 32);
  v24 = *(float *)(a1 + 68);
  v25 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v26 = ((float (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
          a1 + 128,
          0,
          v23,
          v20,
          v24,
          INFINITY,
          *(float *)&v25);
  v27 = *(_QWORD *)(a1 + 32);
  *(float *)(v22 + 32) = v26;
  if ( v27 == 0 )
    goto LABEL_66;
  v28 = *(_QWORD *)(v27 + 64);
  if ( v28 == 0 )
    goto LABEL_66;
  v29 = *(float *)(v28 + 32);
  if ( v29 >= 0.999 && v20 > v29 )
  {
    *(_DWORD *)(v28 + 32) = 1065353216;
    goto LABEL_31;
  }
  if ( v29 <= 0.001 && v20 < v29 )
  {
    *(_DWORD *)(v28 + 32) = 0;
    return;
  }
  if ( v29 > 0.0 )
  {
LABEL_31:
    v30 = *(float *)(a1 + 120);
    v31 = *(float *)(a1 + 64);
    v32 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v33 = ((float (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
            a1 + 124,
            0,
            v30,
            1.0,
            v31,
            INFINITY,
            *(float *)&v32);
    v34 = *(_QWORD *)(a1 + 40);
    v35 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( v33 >= 0.999 )
      v33 = 1.0;
    *(float *)(a1 + 120) = v33;
    if ( v35 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0) & 1) != 0 )
    {
      v36 = *(_QWORD *)(a1 + 32);
      if ( v36 == 0 )
        goto LABEL_66;
      v37 = *(_QWORD *)(a1 + 40);
      if ( v37 == 0 )
        goto LABEL_66;
      v38 = *(_QWORD *)(v36 + 64);
      v39 = *(float *)(a1 + 140);
      v40.n64_u64[0] = *(unsigned __int64 *)(a1 + 132);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v37, 0);
      if ( v38 == 0 )
        goto LABEL_66;
      v44 = 1.0;
      v45 = *(float *)(a1 + 120);
      v41.n64_u32[1] = v42;
      v46 = v43 + *(float *)(a1 + 60);
      v47.n64_u64[0] = vadd_f32(v41, *(float32x2_t *)(a1 + 52)).n64_u64[0];
      v48 = 0.0;
      if ( v45 <= 1.0 )
        v44 = *(float *)(a1 + 120);
      v49 = v46 - v39;
      v50.n64_u64[0] = vsub_f32(v47, v40).n64_u64[0];
      if ( v45 >= 0.0 )
        v48 = v44;
      *(float32x2_t *)(v38 + 20) = vadd_f32(v40, vmul_n_f32(v50, v48));
      *(float *)(v38 + 28) = v39 + (float)(v49 * v48);
    }
    v51 = *(unsigned __int8 *)(a1 + 72);
    if ( v51 == *(unsigned __int8 *)(a1 + 156) )
    {
LABEL_48:
      if ( v51 == 0 )
      {
LABEL_54:
        RootMotion_FinalIK_LookAtController__ApplyMinDistance(a1);
        RootMotion_FinalIK_LookAtController__RootRotation(a1);
        return;
      }
      v59 = *(_QWORD *)(a1 + 32);
      if ( v59 != 0 )
      {
        v60 = *(float **)(v59 + 64);
        if ( v60 != nullptr )
        {
          v61 = v60[5];
          v62 = v60[6];
          v63 = v60[7];
          RootMotion_FinalIK_LookAtController__get_pivot(a1);
          v64 = *(float *)(a1 + 144);
          v65 = *(float *)(a1 + 148);
          v66 = *(float *)(a1 + 152);
          v68 = v61 - v67;
          v70 = v62 - v69;
          v72 = v63 - v71;
          v73 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
          v74 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
                  0,
                  v64,
                  v65,
                  v66,
                  v68,
                  v70,
                  v72,
                  *(float *)&v73 * *(float *)(a1 + 84));
          v76 = v75;
          v78 = v77;
          *(float *)(a1 + 144) = v74;
          *(float *)(a1 + 148) = v75;
          *(float *)(a1 + 152) = v77;
          v79 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
          v80 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Vector3__RotateTowards)(
                  0,
                  v74,
                  v76,
                  v78,
                  v68,
                  v70,
                  v72,
                  *(float *)&v79 * *(float *)(a1 + 76),
                  *(float *)(a1 + 80));
          v81 = *(_QWORD *)(a1 + 32);
          *(float *)(a1 + 144) = v80;
          *(_DWORD *)(a1 + 148) = v82;
          *(_DWORD *)(a1 + 152) = v83;
          if ( v81 != 0 )
          {
            v84 = *(_QWORD *)(v81 + 64);
            RootMotion_FinalIK_LookAtController__get_pivot(a1);
            if ( v84 != 0 )
            {
              v85.n64_u32[1] = v86;
              v88 = v87 + *(float *)(a1 + 152);
              *(float32x2_t *)(v84 + 20) = vadd_f32(v85, *(float32x2_t *)(a1 + 144));
              *(float *)(v84 + 28) = v88;
              goto LABEL_54;
            }
          }
        }
      }
      goto LABEL_66;
    }
    v52 = *(_QWORD *)(a1 + 32);
    if ( v52 != 0 )
    {
      v53 = *(_QWORD *)(v52 + 64);
      if ( v53 != 0 )
      {
        v54 = *(float *)(v53 + 28);
        v55.n64_u64[0] = *(unsigned __int64 *)(v53 + 20);
        RootMotion_FinalIK_LookAtController__get_pivot(a1);
        v51 = *(unsigned __int8 *)(a1 + 72);
        v57.n64_u32[1] = v56;
        *(_BYTE *)(a1 + 156) = v51;
        *(float *)(a1 + 152) = v54 - v58;
        *(float32x2_t *)(a1 + 144) = vsub_f32(v55, v57);
        goto LABEL_48;
      }
    }
LABEL_66:
    v109 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_LookAtController__ApplyMinDistance(v109);
  }
}


// ===== RootMotion.FinalIK.LookAtController :: private void ApplyMinDistance()
// RVA 0x2EF0F44-0x2EF10C8
__int64 __fastcall RootMotion_FinalIK_LookAtController__ApplyMinDistance(__int64 a1)
{
  float32x2_t v2; // d0
  int32x2_t v3; // d1
  float v4; // s2
  __int64 v5; // x8
  __int64 v6; // x8
  float v7; // s8
  float32x2_t v8; // d9
  float v9; // s10
  float32x2_t v10; // d9
  float v11; // s10
  float v12; // s10
  float32x2_t v13; // d9
  __int64 v14; // x8
  __int64 result; // x0
  __int64 v16; // x8
  __int64 v17; // x8
  float v18; // s0
  __int64 v19; // x0
  unsigned __int32 v20[4]; // [xsp+0h] [xbp+0h]
  float32x2_t v21; // [xsp+10h] [xbp+10h]

  RootMotion_FinalIK_LookAtController__get_pivot(a1);
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 == 0 )
    goto LABEL_21;
  v6 = *(_QWORD *)(v5 + 64);
  if ( v6 == 0 )
    goto LABEL_21;
  v7 = v4;
  v2.n64_u32[1] = v3.n64_u32[0];
  v8.n64_u64[0] = *(unsigned __int64 *)(v6 + 20);
  v9 = *(float *)(v6 + 28);
  v21.n64_u64[0] = v2.n64_u64[0];
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v2.n64_u64[0] = v21.n64_u64[0];
    byte_6E343DF[142] = 1;
  }
  v10.n64_u64[0] = vsub_f32(v8, v2).n64_u64[0];
  v11 = v9 - v7;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3.n64_f32[0] = sqrtf((float)(v11 * v11) + vaddv_f32(vmul_f32(v10, v10)));
  v20[0] = v3.n64_u32[0];
  if ( v3.n64_f32[0] <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v3.n64_u32[0] = v20[0];
      byte_6E343DF[0] = 1;
    }
    v14 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v13.n64_u64[0] = *(unsigned __int64 *)v14;
    v12 = *(float *)(v14 + 8);
  }
  else
  {
    v12 = v11 / v3.n64_f32[0];
    v13.n64_u64[0] = vdiv_f32(v10, vdup_lane_s32(v3, 0)).n64_u64[0];
  }
  if ( byte_6E343DF[3] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v3.n64_u32[0] = v20[0];
    byte_6E343DF[3] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83AB4)();
    v3.n64_u32[0] = v20[0];
  }
  v16 = *(_QWORD *)(a1 + 32);
  if ( v16 != 0 && (v17 = *(_QWORD *)(v16 + 64)) != 0 )
  {
    v18 = *(float *)(a1 + 100);
    if ( v3.n64_f32[0] > v18 )
      v18 = v3.n64_f32[0];
    *(float32x2_t *)(v17 + 20) = vadd_f32(v21, vmul_n_f32(v13, v18));
    *(float *)(v17 + 28) = v7 + (float)(v12 * v18);
  }
  else
  {
LABEL_21:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_LookAtController__RootRotation(v19);
  }
  return result;
}


// ===== RootMotion.FinalIK.LookAtController :: private void RootRotation()
// RVA 0x2EF10C8-0x2EF1318
__int64 __fastcall RootMotion_FinalIK_LookAtController__RootRotation(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  float v4; // s0
  float v5; // s1
  float v6; // s12
  __int64 v7; // x0
  float v8; // s0
  float v9; // s1
  float v10; // s2
  float v11; // s3
  __int64 v12; // x8
  float *v13; // x8
  float v14; // s13
  float v15; // s14
  float v16; // s15
  float v17; // s8
  float v18; // s9
  float v19; // s10
  float v20; // s11
  float v21; // s0
  float v22; // s1
  float v23; // s2
  long double v24; // q0
  float v25; // s2
  float v26; // s0
  __int64 v27; // x0
  float v28; // s0
  float v29; // s1
  float v30; // s8
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  long double v34; // q0
  float v35; // s1
  float v36; // s2
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0

  result = *(_QWORD *)(a1 + 32);
  if ( result == 0 || (v3 = *(_QWORD *)(result + 64)) == 0 )
  {
LABEL_24:
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_LookAtController___ctor(v39);
  }
  v4 = 1.0;
  v5 = *(float *)(v3 + 32);
  if ( v5 <= 1.0 )
    v4 = *(float *)(v3 + 32);
  if ( v5 < 0.0 )
    v4 = 0.0;
  v6 = (float)((float)(*(float *)(a1 + 104) + -180.0) * v4) + 180.0;
  if ( v6 < 180.0 )
  {
    v7 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
      v12 = *(_QWORD *)(a1 + 32);
      if ( v12 != 0 )
      {
        v13 = *(float **)(v12 + 64);
        if ( v13 != nullptr )
        {
          v14 = v13[5];
          v15 = v13[6];
          v16 = v13[7];
          v17 = v8;
          v18 = v9;
          v19 = v10;
          v20 = v11;
          RootMotion_FinalIK_LookAtController__get_pivot(a1);
          v24 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                  0,
                  v17,
                  v18,
                  v19,
                  v20,
                  v14 - v21,
                  v15 - v22,
                  v16 - v23);
          v26 = ((float (__fastcall *)(long double, float))atan2f)(v24, v25);
          v27 = *(_QWORD *)(a1 + 32);
          v28 = v26 * 57.296;
          v29 = v28 - v6;
          if ( v28 <= v6 )
            v29 = 0.0;
          if ( v28 >= (float)-v6 )
            v30 = v29;
          else
            v30 = v6 + v28;
          if ( v27 != 0 )
          {
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v27, 0);
            if ( *(_QWORD *)(a1 + 32) != 0 )
            {
              v32 = v31;
              v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                      *(_QWORD *)(a1 + 32),
                      0);
              if ( v33 != 0 )
              {
                v34 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v33, 0);
                ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                  0,
                  v30,
                  *(float *)&v34,
                  v35,
                  v36);
                v37 = *(_QWORD *)(a1 + 32);
                if ( v37 != 0 )
                {
                  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v37, 0);
                  if ( v38 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v38, 0);
                    if ( v32 != 0 )
                      JUMPOUT(0x63014D8);
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_24;
  }
  return result;
}


// ===== RootMotion.FinalIK.LookAtController :: public void .ctor()
// RVA 0x2EF1318-0x2EF13B0
void __fastcall RootMotion_FinalIK_LookAtController___ctor(__int64 a1)
{
  int v7; // w8
  __int64 v8; // x8
  __int64 v9; // d0
  int v10; // s1

  __asm { FMOV            V0.2S, #3.0 }
  v7 = byte_6E343DF[7];
  *(_DWORD *)(a1 + 48) = 1065353216;
  *(_BYTE *)(a1 + 72) = 1;
  *(_QWORD *)(a1 + 76) = _D0;
  *(int32x2_t *)(a1 + 64) = vdup_n_s32(0x3E99999Au);
  *(_DWORD *)(a1 + 84) = 1077936128;
  if ( v7 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v8 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v9 = *(_QWORD *)(v8 + 24);
  v10 = *(_DWORD *)(v8 + 32);
  *(_QWORD *)(a1 + 100) = 0x423400003F800000LL;
  *(_QWORD *)(a1 + 88) = v9;
  *(_DWORD *)(a1 + 96) = v10;
  JUMPOUT(0x62F49EC);
}


