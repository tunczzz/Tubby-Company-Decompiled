// ===== RootMotion.FinalIK.Amplifier :: protected override void OnModifyOffset()
// RVA 0x2EEBD04-0x2EEBE40
__int64 __fastcall RootMotion_FinalIK_Amplifier__OnModifyOffset(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x22
  int v4; // w8
  __int64 v5; // x23
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x21
  float v9; // s8
  float v10; // s0
  __int64 v11; // x0
  __int64 v12; // x0

  v1 = result;
  if ( (byte_6E343DF[536] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Amplifier_needs_the_Fix_Transforms_option_of_the_FBBIK_to_be);
    byte_6E343DF[536] = 1;
  }
  v2 = *(_QWORD *)(v1 + 40);
  if ( v2 == 0 )
    goto LABEL_16;
  if ( *(_BYTE *)(v2 + 32) == 0 )
  {
    if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) == 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v1, 0);
      return RootMotion_Warning__Log_0(
               StringLiteral_Amplifier_needs_the_Fix_Transforms_option_of_the_FBBIK_to_be,
               v11,
               0);
    }
    return result;
  }
  v3 = *(_QWORD *)(v1 + 56);
  if ( v3 == 0 )
  {
LABEL_16:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_OffsetModifier__get_deltaTime(v12);
  }
  v4 = *(_DWORD *)(v3 + 24);
  if ( v4 >= 1 )
  {
    v5 = 0;
    while ( (unsigned int)v5 < v4 )
    {
      v6 = *(_QWORD *)(v1 + 40);
      if ( v6 == 0 )
        goto LABEL_16;
      v7 = *(_QWORD *)(v3 + 32 + 8 * v5);
      v8 = *(_QWORD *)(v6 + 72);
      v9 = *(float *)(v1 + 32);
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      if ( v7 == 0 )
        goto LABEL_16;
      result = ((__int64 (__fastcall *)(__int64, __int64, float, float))RootMotion_FinalIK_Amplifier_Body__Update)(
                 v7,
                 v8,
                 v9,
                 v10 - *(float *)(v1 + 48));
      v4 = *(_DWORD *)(v3 + 24);
      if ( (int)++v5 >= v4 )
        return result;
    }
    goto LABEL_17;
  }
  return result;
}


// ===== RootMotion.FinalIK.Amplifier :: public void .ctor()
// RVA 0x2EEC170-0x2EEC180
void __fastcall RootMotion_FinalIK_Amplifier___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1065353216;
  JUMPOUT(0x62F49EC);
}


// ===== Amplifier.Body :: public void Update(IKSolverFullBodyBiped solver, float w, float deltaTime)
// RVA 0x2EEBE60-0x2EEC170
void __fastcall RootMotion_FinalIK_Amplifier_Body__Update(
        float32x2_t *a1,
        __int64 a2,
        float a3,
        double a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned __int32 a11,
        __int64 a12,
        unsigned __int32 a13)
{
  float v13; // s8
  unsigned __int64 v16; // x21
  unsigned __int64 v17; // x21
  unsigned __int64 v18; // x0
  unsigned __int64 v19; // x21
  float v20; // s0
  float v21; // s1
  float v22; // s2
  unsigned __int64 v23; // x0
  float v24; // s9
  float v25; // s10
  float v26; // s0
  float v27; // s1
  float v28; // s2
  long double v29; // q0
  unsigned __int32 v30; // s1
  float v31; // s2
  long double v32; // q7
  float v33; // s4
  float v34; // s3
  float v35; // s2
  float v36; // s5
  float v37; // s3
  float v38; // s6
  float v39; // s2
  bool v40; // nf
  float32x2_t v41; // d5
  float32x2_t v42; // d0
  unsigned __int64 v43; // x0
  int v44; // s0
  int v45; // s1
  int v46; // s2
  __int64 v47; // x0
  int v48; // s9
  int v49; // s10
  int v50; // s11
  double v51; // d0
  float v52; // s3
  float v53; // s1
  float v54; // s4
  float v55; // s2
  float v56; // s5
  double v57; // d1
  double v58; // d2
  float v59; // s2
  __int64 v60; // x0
  unsigned int v61; // s0
  unsigned int v62; // s1
  float v63; // s12
  __int64 v64; // x1
  __int64 v65; // x2
  __int64 v66; // x3
  __int64 v67; // x4
  __int64 v68; // x5
  __int64 v69; // x6
  __int64 v70; // x7
  __int64 Horizontal; // x0
  float32x2_t v72; // d0
  unsigned __int32 v73; // s1
  float v74; // s2
  unsigned __int64 v75; // x8
  __int64 v76; // x21
  float v77; // s10
  float32x2_t v78; // d9
  int v79; // w9
  unsigned int v80; // w22
  __int64 v81; // x8
  unsigned __int64 v82; // x8
  __int64 v83; // x8
  float v84; // s0
  unsigned __int64 v85; // d1
  float v86; // s0
  __int64 v87; // x0
  unsigned int v88; // [xsp+20h] [xbp+20h]
  unsigned int v91; // [xsp+40h] [xbp+40h]

  if ( (byte_6E343DF[537] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[537] = 1;
  }
  v16 = a1[2].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0) & 1) == 0 )
  {
    v17 = a1[3].n64_u64[0];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) == 0 )
    {
      v18 = a1[2].n64_u64[0];
      if ( v18 == 0 )
        goto LABEL_35;
      v19 = a1[3].n64_u64[0];
      ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
      v23 = a1[3].n64_u64[0];
      if ( v23 == 0 )
        goto LABEL_35;
      v13 = v20;
      v24 = v21;
      v25 = v22;
      ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
      if ( v19 == 0 )
        goto LABEL_35;
      LODWORD(v32) = ((float (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformDirection)(
                       v19,
                       0,
                       v13 - v26,
                       v24 - v27,
                       v25 - v28);
      v13 = v31;
      if ( a1[9].n64_u8[4] != 0 )
      {
        v29 = v32;
        v33 = v31;
        a1[6].n64_u32[1] = LODWORD(v32);
        a1[7].n64_u32[0] = v30;
        a1[7].n64_f32[1] = v31;
        a1[9].n64_u8[4] = 0;
        DWORD1(v29) = v30;
      }
      else
      {
        *(float32x2_t *)&v29 = *(float32x2_t *)((char *)a1 + 52);
        v33 = a1[7].n64_f32[1];
      }
      *(float32x2_t *)&v29 = vdiv_f32(
                               vsub_f32((float32x2_t)__PAIR64__(v30, LODWORD(v32)), *(float32x2_t *)&v29),
                               vdup_lane_s32(*(int32x2_t *)&a4, 0));
      v34 = a1[6].n64_f32[0];
      v35 = (float)(v31 - v33) / *(float *)&a4;
      if ( v34 > 0.0 )
      {
        v36 = v34 * *(float *)&a4;
        v37 = 1.0;
        v38 = a1[9].n64_f32[0];
        v39 = v35 - v38;
        if ( v36 <= 1.0 )
          v37 = v36;
        v40 = v36 < 0.0;
        v41.n64_u64[0] = a1[8].n64_u64[0];
        v42.n64_u64[0] = vsub_f32(*(float32x2_t *)&v29, v41).n64_u64[0];
        if ( v40 )
          v37 = 0.0;
        *(float32x2_t *)&v29 = vadd_f32(v41, vmul_n_f32(v42, v37));
        v35 = v38 + (float)(v37 * v39);
      }
      v43 = a1[3].n64_u64[0];
      a11 = LODWORD(v32);
      a13 = v30;
      a1[8].n64_u64[0] = *(unsigned __int64 *)&v29;
      a1[9].n64_f32[0] = v35;
      if ( v43 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(unsigned __int64, _QWORD, long double, float))UnityEngine_Transform__TransformDirection)(
        v43,
        0,
        v29,
        *((float *)&v29 + 1));
      if ( a2 == 0 )
        goto LABEL_35;
      v47 = *(_QWORD *)(a2 + 80);
      if ( v47 == 0 )
        goto LABEL_35;
      v48 = v44;
      v49 = v45;
      v50 = v46;
      v51 = ((double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v47, 0);
      v52 = *(float *)&v51;
      v54 = v53;
      v56 = v55;
      LODWORD(v51) = v48;
      LODWORD(v57) = v49;
      LODWORD(v58) = v50;
      RootMotion_V3Tools__ExtractVertical(v51, v57, v58, v52, v54, v56, a1[5].n64_f32[0]);
      v60 = *(_QWORD *)(a2 + 80);
      v91 = v61;
      v88 = v62;
      if ( v60 == 0 )
        goto LABEL_35;
      v63 = v59;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v60, 0);
      Horizontal = RootMotion_V3Tools__ExtractHorizontal(0, v64, v65, v66, v67, v68, v69, v70);
      v75 = a1[4].n64_u64[0];
      if ( v75 != 0 )
      {
        v72.n64_u32[1] = v73;
        v76 = 4;
        v77 = (float)(v63 + v74) * a3;
        v78.n64_u64[0] = vmul_n_f32(vadd_f32((float32x2_t)__PAIR64__(v88, v91), v72), a3).n64_u64[0];
        while ( 1 )
        {
          v79 = *(_DWORD *)(v75 + 24);
          v80 = v76 - 4;
          if ( (int)v76 - 4 >= v79 )
            break;
          if ( v80 < v79 )
          {
            v81 = *(_QWORD *)(v75 + 8 * v76);
            if ( v81 == 0 )
              goto LABEL_35;
            Horizontal = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, *(_DWORD *)(v81 + 16));
            if ( Horizontal == 0 )
              goto LABEL_35;
            v82 = a1[4].n64_u64[0];
            if ( v82 == 0 )
              goto LABEL_35;
            if ( v80 < *(_DWORD *)(v82 + 24) )
            {
              v83 = *(_QWORD *)(v82 + 8 * v76);
              if ( v83 != 0 )
              {
                v84 = *(float *)(v83 + 20);
                ++v76;
                v85 = vadd_f32(*(float32x2_t *)(Horizontal + 68), vmul_n_f32(v78, v84)).n64_u64[0];
                v86 = *(float *)(Horizontal + 76) + (float)(v77 * v84);
                *(_QWORD *)(Horizontal + 68) = v85;
                *(float *)(Horizontal + 76) = v86;
                v75 = a1[4].n64_u64[0];
                if ( v75 != 0 )
                  continue;
              }
              goto LABEL_35;
            }
          }
          v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Horizontal);
          RootMotion_FinalIK_Amplifier___ctor(v87);
          return;
        }
      }
      else
      {
LABEL_35:
        ((void (*)(void))unk_2D83BE0)();
      }
      a1[7].n64_f32[1] = v13;
      a1[6].n64_u32[1] = a11;
      a1[7].n64_u32[0] = a13;
    }
  }
}


// ===== Amplifier.Body :: private static Vector3 Multiply(Vector3 v1, Vector3 v2)
// RVA 0x2EEC190-0x2EEC1A0
float __fastcall RootMotion_FinalIK_Amplifier_Body__Multiply(float a1, double a2, double a3, float a4)
{
  return a1 * a4;
}


// ===== Amplifier.Body :: public void .ctor()
// RVA 0x2EEC1A0-0x2EEC1B8
void __fastcall RootMotion_FinalIK_Amplifier_Body___ctor(__int64 a1)
{
  __asm { FMOV            V0.2S, #1.0 }
  *(_DWORD *)(a1 + 48) = 1077936128;
  *(_QWORD *)(a1 + 40) = _D0;
  JUMPOUT(0x5238978);
}


// ===== Amplifier.Body.EffectorLink :: public void .ctor()
// RVA 0x2EEC1B8-0x2EEC1C0
void RootMotion_FinalIK_Amplifier_Body_EffectorLink___ctor()
{
  JUMPOUT(0x5238978);
}


