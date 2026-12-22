// ===== GrahamVR.GrahamGoreSpurt :: private void Update()
// RVA 0x2F0AF04-0x2F0B558
__int64 __fastcall GrahamVR_GrahamGoreSpurt__Update(
        float32x2_t *a1,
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
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61,
        __int64 a62,
        __int64 a63,
        __int64 a64)
{
  __int64 a70; // [xsp+1E8h] [xbp+1E8h]
  long double v71; // q3
  unsigned __int64 v72; // x20
  long double v73; // q0
  long double v74; // q2
  int v75; // w8
  long double v76; // q1
  float v77; // s11
  __int64 result; // x0
  __int64 v79; // x0
  long double v80; // q1
  float v81; // s2
  float v82; // s9
  __int64 v83; // x0
  long double v84; // q0
  long double v85; // q2
  int v86; // w8
  float v87; // s1
  float32x2_t v88; // d14
  float v89; // s15
  __n128 v90; // q0
  float v91; // s8
  __int64 v97; // x8
  float v98; // s0
  float v99; // s2
  float v100; // s1
  long double v101; // q0
  float v102; // s0
  float v103; // s1
  float v104; // s10
  float v105; // s13
  float v106; // s4
  float v107; // s5
  float v108; // s10
  float v109; // s9
  unsigned __int64 v110; // d15
  float v111; // s13
  float32x2_t v112; // d0
  unsigned __int32 v113; // s1
  float v114; // s2
  float v115; // s14
  float32x2_t v116; // d0
  float v117; // s1
  int32x2_t v118; // d2
  float v119; // s1
  float32x2_t v120; // d0
  __int64 v121; // x8
  float v122; // s2
  float v123; // s13
  long double v124; // q0
  float v125; // s0
  unsigned __int64 v126; // x22
  __int64 v127; // x0
  float v128; // [xsp+Ch] [xbp+Ch]
  float v129; // [xsp+10h] [xbp+10h]
  float v130; // [xsp+24h] [xbp+24h]
  float v131; // [xsp+28h] [xbp+28h]
  float v132; // [xsp+30h] [xbp+30h]
  float v133; // [xsp+30h] [xbp+30h]
  float v134; // [xsp+40h] [xbp+40h]
  float32x2_t v135; // [xsp+40h] [xbp+40h]
  float v136; // [xsp+50h] [xbp+50h]
  unsigned __int32 v137; // [xsp+50h] [xbp+50h]
  unsigned __int32 v138; // [xsp+50h] [xbp+50h]
  long double v139; // [xsp+60h] [xbp+60h]
  long double v140; // [xsp+70h] [xbp+70h]
  unsigned __int32 v141; // [xsp+70h] [xbp+70h]
  unsigned __int32 v142; // [xsp+70h] [xbp+70h]
  float32x2_t v143; // [xsp+70h] [xbp+70h]

  if ( (unk_6E34693 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34693 = 1;
  }
  ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a43, 0, 144);
  v73 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  LODWORD(v76) = a1[5].n64_u32[0];
  *(_QWORD *)&v71 = 0;
  v139 = v73;
  v72 = a1[4].n64_u64[0];
  *(float *)&v73 = *(float *)&v73 + a1[6].n64_f32[0];
  LODWORD(v74) = 1.0;
  v75 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  a1[6].n64_u32[0] = LODWORD(v73);
  *(float *)&v76 = 1.0 - (float)(*(float *)&v73 / (float)(*(float *)&v76 + *(float *)&v76));
  if ( *(float *)&v76 <= 1.0 )
    *(float *)&v74 = *(float *)&v76;
  if ( *(float *)&v76 >= 0.0 )
    v77 = *(float *)&v74;
  else
    v77 = 0.0;
  if ( v75 == 0 )
    v73 = ((long double (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD, long double, long double, long double, long double))UnityEngine_Object__op_Equality)(
             v72,
             0,
             0,
             v73,
             v76,
             v74,
             v71);
  if ( v77 <= 0.0 || (result & 1) != 0 )
  {
    if ( a1[6].n64_f32[0] > (float)((float)(a1[5].n64_f32[0] + a1[5].n64_f32[0]) + 2.5) )
    {
      ((void (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
  }
  else if ( *(float *)&v139 > 0.0 )
  {
    v79 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD, long double))UnityEngine_Component__get_transform)(
            a1,
            0,
            v139);
    if ( v79 == 0
      || (LODWORD(v136) = COERCE_UNSIGNED_INT128(((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v79, 0)),
          v140 = v80,
          v82 = v81,
          (v83 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) == 0) )
    {
LABEL_51:
      v127 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamGoreSpurt___ctor(v127);
    }
    v84 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v83, 0);
    v86 = a1[9].n64_u8[4];
    v132 = v87;
    v134 = *(float *)&v84;
    HIDWORD(a70) = LODWORD(v85);
    if ( v86 != 0 )
    {
      v88.n64_u64[0] = vdiv_f32(
                         vsub_f32((float32x2_t)__PAIR64__(LODWORD(v140), LODWORD(v136)), a1[8]),
                         vdup_lane_s32(*(int32x2_t *)&v139, 0)).n64_u64[0];
      v89 = (float)(v82 - a1[9].n64_f32[0]) / *(float *)&v139;
      if ( byte_6E3446D[5] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[5] = 1;
      }
      v90.n128_u64[0] = vmul_f32(v88, v88).n64_u64[0];
      v91 = (float)(v89 * v89) + vaddv_f32((float32x2_t)v90.n128_u64[0]);
      if ( v91 > 36.0 )
      {
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          v90 = ((__n128 (*)(void))unk_2D83AB4)();
        v90.n128_f32[0] = sqrtf(v91);
        __asm { FMOV            V2.2S, #6.0 }
        v88.n64_u64[0] = vmul_f32(vdiv_f32(v88, vdup_lane_s32((int32x2_t)v90.n128_u64[0], 0)), _D2).n64_u64[0];
        v89 = (float)(v89 / v90.n128_f32[0]) * 6.0;
      }
    }
    else
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v97 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v88.n64_u64[0] = *(unsigned __int64 *)v97;
      v89 = *(float *)(v97 + 8);
    }
    v98 = a1[6].n64_f32[1];
    v99 = a1[7].n64_f32[0];
    a1[9].n64_f32[0] = v82;
    a1[9].n64_u8[4] = 1;
    v100 = *(float *)&v139 + v98;
    v101 = v140;
    a1[8].n64_f32[0] = v136;
    a1[8].n64_u32[1] = LODWORD(v140);
    a1[6].n64_f32[1] = v100;
    if ( v100 > v99 )
    {
      a1[6].n64_u32[1] = 0;
      *(float *)&v101 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.5, 0.68);
      v100 = a1[6].n64_f32[1];
      a1[7].n64_u32[0] = LODWORD(v101);
    }
    *(_QWORD *)&v85 = 0;
    v102 = (float)(v100 / -0.28) + 1.0;
    if ( v102 <= 1.0 )
      v103 = (float)(v100 / -0.28) + 1.0;
    else
      v103 = 1.0;
    if ( v102 >= 0.0 )
      *(float *)&v101 = v103;
    else
      *(float *)&v101 = 0.0;
    v104 = ((float (__fastcall *)(long double, float, long double))powf)(v101, 1.6, v85);
    v105 = fminf(
             a1[7].n64_f32[1]
           + (float)(*(float *)&v139
                   * (float)(a1[5].n64_f32[1] * (float)((float)(v77 * v77) * (float)((float)(v104 * 260.0) + 12.0)))),
             12.0);
    a1[7].n64_f32[1] = v105;
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a43, 0, 144);
    if ( v105 >= 1.0 )
    {
      v106 = v136 + (float)(v134 * 0.015);
      v107 = *(float *)&v140 + (float)(v132 * 0.015);
      v135.n64_u64[0] = __PAIR64__(LODWORD(v132), LODWORD(v134));
      v133 = v106;
      *(float *)&a70 = v107;
      v128 = (float)((float)((float)(v77 * 0.65) + 0.35) * (float)(v104 * 1.9)) + 0.3;
      v129 = (float)((float)(1.0 - v104) * 0.14) + 0.05;
      v130 = (float)(v104 * 0.5) + 0.8;
      v131 = v82 + (float)(*((float *)&a70 + 1) * 0.015);
      while ( 1 )
      {
        v108 = a1[5].n64_f32[1];
        v109 = v89;
        v110 = v88.n64_u64[0];
        a1[7].n64_f32[1] = v105 + -1.0;
        v111 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.93, 1.07);
        ((void (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
        v115 = v114;
        if ( byte_6E3446D[0] == 0 )
        {
          v141 = v112.n64_u32[0];
          v137 = v113;
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          v113 = v137;
          v112.n64_u32[0] = v141;
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        {
          v142 = v112.n64_u32[0];
          v138 = v113;
          ((void (*)(void))unk_2D83AB4)();
          v113 = v138;
          v112.n64_u32[0] = v142;
        }
        v112.n64_u32[1] = v113;
        v116.n64_u64[0] = vadd_f32(v135, vmul_n_f32(v112, v129)).n64_u64[0];
        v117 = *((float *)&a70 + 1) + (float)(v129 * v115);
        v118.n64_u64[0] = vmul_f32(v116, v116).n64_u64[0];
        v118.n64_f32[0] = sqrtf((float)(v117 * v117) + vaddv_f32(v118));
        if ( v118.n64_f32[0] <= 0.00001 )
        {
          v88.n64_u64[0] = v110;
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v121 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v120.n64_u64[0] = *(unsigned __int64 *)v121;
          v119 = *(float *)(v121 + 8);
        }
        else
        {
          v119 = v117 / v118.n64_f32[0];
          v88.n64_u64[0] = v110;
          v120.n64_u64[0] = vdiv_f32(v116, vdup_lane_s32(v118, 0)).n64_u64[0];
        }
        v89 = v109;
        v122 = (float)(v128 * v108) * v111;
        v123 = v109 + (float)(v122 * v119);
        v143.n64_u64[0] = vadd_f32(v88, vmul_n_f32(v120, v122)).n64_u64[0];
        ((void (__fastcall *)(__int64 *, _QWORD))UnityEngine_ParticleSystem_EmitParams__set_velocity)(&a43, 0);
        v124 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
        ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))UnityEngine_ParticleSystem_EmitParams__set_position)(
          &a43,
          0,
          v133 + (float)((float)(*(float *)&v139 * *(float *)&v124) * v143.n64_f32[0]),
          *(float *)&a70 + vmuls_lane_f32(*(float *)&v139 * *(float *)&v124, v143, 1),
          v131 + (float)(v123 * (float)(*(float *)&v139 * *(float *)&v124)));
        v125 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.004, 0.008);
        ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_ParticleSystem_EmitParams__set_startSize)(
          &a43,
          0,
          v130 * v125);
        v126 = a1[4].n64_u64[0];
        if ( v126 == 0 )
          break;
        ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a25, &a43, 144);
        result = ((__int64 (__fastcall *)(unsigned __int64, __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_2)(
                   v126,
                   &a25,
                   1,
                   0);
        v105 = a1[7].n64_f32[1];
        if ( v105 < 1.0 )
          return result;
      }
      goto LABEL_51;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamGoreSpurt :: public void .ctor()
// RVA 0x2F0B558-0x2F0B578
void __fastcall GrahamVR_GrahamGoreSpurt___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 40) = 0x3F80000040C00000LL;
  *(_DWORD *)(a1 + 56) = 1058642330;
  JUMPOUT(0x62F49EC);
}


