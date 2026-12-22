// ===== Liv.Lck.Smoothing.SmoothingUtils :: public static Quaternion SmoothDampQuaternion(Quaternion current, Quaternion target, ref Vector3 currentVelocity, float smoothTime)
// RVA 0x4E5998C-0x4E59A20
__int64 __fastcall Liv_Lck_Smoothing_SmoothingUtils__SmoothDampQuaternion(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  return Liv_Lck_Smoothing_SmoothingUtils__SmoothDampQuaternion_0(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}


// ===== Liv.Lck.Smoothing.SmoothingUtils :: internal static Quaternion SmoothDampQuaternion(Quaternion current, Quaternion target, ref Vector3 currentVelocity, float smoothTime, float deltaTime)
// RVA 0x4E5A330-0x4E5A55C
__int64 __fastcall Liv_Lck_Smoothing_SmoothingUtils__SmoothDampQuaternion_0(
        __int64 result,
        double a2,
        double a3,
        double a4,
        double a5,
        float a6,
        float a7,
        float a8,
        float a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        double a17,
        double a18,
        double a19,
        double a20,
        double a21,
        double a22,
        double a23,
        double a24,
        double a25,
        double a26,
        double a27,
        double a28,
        double a29,
        float a30,
        float a31)
{
  __int64 v42; // x19
  long double v43; // q0
  float v44; // s1
  float v45; // s2
  long double v46; // q0
  float v47; // s14
  float v48; // s1
  float v49; // s2
  long double v50; // q0
  float v51; // s1
  float v52; // s2
  float v53; // s0
  __int128 v54; // q1
  float v55; // s1
  long double v56; // q2
  long double v57; // q4
  float v58; // s0
  long double v59; // q3
  float v60; // s0
  float v61; // s11
  long double v62; // q2
  int8x8_t v63; // d2
  float32x2_t v64; // d1
  int8x8_t v65; // d1
  int8x8_t v66; // d1
  long double v67; // q3
  long double v68; // q4
  float32x2_t v69; // d1
  float v70; // s0
  long double v71; // q4
  float v72; // s1
  float v73; // s12
  long double v74; // q3
  long double v75; // q0
  long double v76; // [xsp+0h] [xbp+0h]
  long double v77; // [xsp+0h] [xbp+0h]
  __int128 v78; // [xsp+10h] [xbp+10h]
  float v79; // [xsp+10h] [xbp+10h]
  float v80; // [xsp+20h] [xbp+20h]
  float v81; // [xsp+30h] [xbp+30h]

  if ( a31 != 0.0 && a30 != 0.0 )
  {
    v42 = result;
    v43 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Internal_ToEulerRad)(0);
    v46 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
            0,
            *(float *)&v43 * 57.296,
            v44 * 57.296,
            v45 * 57.296);
    v47 = *(float *)&v46;
    v80 = v48;
    v81 = v49;
    v50 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToEulerRad)(
            0,
            a6,
            a7,
            a8,
            a9);
    v53 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
            0,
            *(float *)&v50 * 57.296,
            v51 * 57.296,
            v52 * 57.296);
    v78 = v54;
    v55 = 360.0;
    v76 = v56;
    *(float *)&v56 = a30;
    *(float *)&v57 = a31;
    v58 = (float)(v53 - v47) + (float)(floorf((float)(v53 - v47) / 360.0) * -360.0);
    DWORD1(v59) = 0;
    if ( v58 <= 360.0 )
      v55 = v58;
    if ( v58 >= 0.0 )
      v60 = v55;
    else
      v60 = 0.0;
    LODWORD(v59) = 2139095040;
    if ( v60 > 180.0 )
      v60 = v60 + -360.0;
    v61 = ((float (__fastcall *)(__int64, _QWORD, float, float, long double, long double, long double))UnityEngine_Mathf__SmoothDamp_0)(
            v42,
            0,
            v47,
            v47 + v60,
            v56,
            v59,
            v57);
    v67 = v76;
    *((_QWORD *)&v62 + 1) = *((_QWORD *)&v78 + 1);
    DWORD1(v67) = v78;
    v63.n64_u64[0] = vdup_n_s32(0x43B40000u).n64_u64[0];
    v64.n64_u64[0] = vsub_f32(*(float32x2_t *)&v67, (float32x2_t)__PAIR64__(LODWORD(v80), LODWORD(v81))).n64_u64[0];
    v65.n64_u64[0] = vsub_f32(v64, vmul_f32(vrndm_f32(vdiv_f32(v64, v63)), v63)).n64_u64[0];
    *(int32x2_t *)&v67 = vcgt_f32(v65, v63);
    *(int32x2_t *)&v68 = vcltz_f32(v65);
    v66.n64_u64[0] = vbsl_s8(*(int8x8_t *)&v67, v63, v65).n64_u64[0];
    LODWORD(v67) = 2139095040;
    v69.n64_u64[0] = vbic_s8(v66, *(int8x8_t *)&v68).n64_u64[0];
    *(float *)&v68 = a31;
    *(int32x2_t *)&v62 = vcgt_f32(v69, vdup_n_s32(0x43340000u));
    v77 = v62;
    v79 = v69.n64_f32[0];
    v69.n64_u32[0] = v69.n64_u32[1];
    if ( (BYTE4(v62) & 1) != 0 )
      v69.n64_f32[0] = v69.n64_f32[1] + -360.0;
    v70 = ((float (__fastcall *)(__int64, _QWORD, float, float, float, long double, long double))UnityEngine_Mathf__SmoothDamp_0)(
            v42 + 4,
            0,
            v80,
            v80 + v69.n64_f32[0],
            a30,
            v67,
            v68);
    v74 = v77;
    *(float *)&v71 = a31;
    v72 = v79 + -360.0;
    v73 = v70;
    LODWORD(v74) = 2139095040;
    if ( (LOBYTE(v77) & 1) == 0 )
      v72 = v79;
    v75 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float, long double, long double))UnityEngine_Mathf__SmoothDamp_0)(
            v42 + 8,
            0,
            v81,
            v81 + v72,
            a30,
            v74,
            v71);
    return ((__int64 (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
             0,
             v61 * 0.017453,
             v73 * 0.017453,
             *(float *)&v75 * 0.017453);
  }
  return result;
}


