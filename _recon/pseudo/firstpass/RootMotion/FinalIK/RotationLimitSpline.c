// ===== RootMotion.FinalIK.RotationLimitSpline :: private void OpenUserManual()
// RVA 0x2EEA060-0x2EEA0C8
void RootMotion_FinalIK_RotationLimitSpline__OpenUserManual()
{
  if ( (byte_6E343DF[529] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page14_html);
    byte_6E343DF[529] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitSpline :: private void OpenScriptReference()
// RVA 0x2EEA0C8-0x2EEA130
void RootMotion_FinalIK_RotationLimitSpline__OpenScriptReference()
{
  if ( (byte_6E343DF[530] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_21);
    byte_6E343DF[530] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitSpline :: private void SupportGroup()
// RVA 0x2EEA130-0x2EEA198
void RootMotion_FinalIK_RotationLimitSpline__SupportGroup()
{
  if ( (byte_6E343DF[531] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[531] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitSpline :: private void ASThread()
// RVA 0x2EEA198-0x2EEA200
void RootMotion_FinalIK_RotationLimitSpline__ASThread()
{
  if ( (byte_6E343DF[532] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[532] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitSpline :: public void SetSpline(Keyframe[] keyframes)
// RVA 0x2EEA200-0x2EEA218
__int64 __fastcall RootMotion_FinalIK_RotationLimitSpline__SetSpline(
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

  if ( *(_QWORD *)(a1 + 72) != 0 )
    JUMPOUT(0x62A02D4);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_RotationLimitSpline__LimitRotation(v10);
}


// ===== RootMotion.FinalIK.RotationLimitSpline :: protected override Quaternion LimitRotation(Quaternion rotation)
// RVA 0x2EEA218-0x2EEA2B0
__int64 __fastcall RootMotion_FinalIK_RotationLimitSpline__LimitRotation(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7

  RootMotion_FinalIK_RotationLimitSpline__LimitSwing();
  RootMotion_FinalIK_RotationLimit__get_secondaryAxis(a1);
  return RootMotion_FinalIK_RotationLimit__LimitTwist(0, v2, v3, v4, v5, v6, v7, v8);
}


// ===== RootMotion.FinalIK.RotationLimitSpline :: public Quaternion LimitSwing(Quaternion rotation)
// RVA 0x2EEA2B0-0x2EEA664
void __fastcall RootMotion_FinalIK_RotationLimitSpline__LimitSwing(__int64 a1, float a2, float a3, float a4, float a5)
{
  float32x2_t v9; // d13
  float v10; // s12
  float32x2_t *v12; // x8
  float32x2_t v13; // d0
  float v14; // s13
  float v15; // s1
  float v16; // s14
  float v17; // s2
  float v18; // s15
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  float v26; // s0
  float v27; // s12
  long double v28; // q0
  float v29; // s1
  float v30; // s2
  float v31; // s0
  float v32; // s1
  long double v33; // q2
  long double v34; // q3
  float v35; // s7
  float v36; // s16
  float v37; // s12
  float v38; // s13
  int v39; // s14
  int v40; // s15
  float *v41; // x8
  float v42; // s12
  float v43; // s13
  float v44; // s14
  float v45; // s15
  float v46; // s0
  long double v47; // q4
  long double v48; // q5
  long double v49; // q6
  long double v50; // q7
  float v51; // s1
  long double v52; // q0
  float v53; // s1
  float v54; // s2
  __int64 v55; // x0
  int v56; // [xsp+10h] [xbp+10h]
  int v57; // [xsp+14h] [xbp+14h]
  float v58; // [xsp+18h] [xbp+18h]
  float v59; // [xsp+20h] [xbp+20h]
  float v60; // [xsp+24h] [xbp+24h]
  float v61; // [xsp+28h] [xbp+28h]
  float v62; // [xsp+2Ch] [xbp+2Ch]

  v9.n64_u64[0] = *(unsigned __int64 *)(a1 + 32);
  v10 = *(float *)(a1 + 40);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v12 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v13.n64_u64[0] = vsub_f32(v9, (float32x2_t)v12->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v10 - v12[1].n64_f32[0]) * (float)(v10 - v12[1].n64_f32[0]))
             + vaddv_f32(vmul_f32(v13, v13))) >= 1.0e-10 )
  {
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
      v14 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
              0,
              a2,
              a3,
              a4,
              a5,
              *(float *)(a1 + 32),
              *(float *)(a1 + 36),
              *(float *)(a1 + 40));
      v16 = v15;
      v18 = v17;
      RootMotion_FinalIK_RotationLimit__get_secondaryAxis(a1);
      RootMotion_FinalIK_RotationLimit__GetOrthogonalAngle(0, v19, v20, v21, v22, v23, v24, v25);
      v27 = v26;
      *(float *)&v28 = RootMotion_FinalIK_RotationLimit__get_crossAxis((float *)a1);
      if ( *(_QWORD *)(a1 + 72) != 0 )
      {
        if ( (float)((float)(v18 * v30) + (float)((float)(v14 * *(float *)&v28) + (float)(v16 * v29))) >= 0.0 )
          *(float *)&v28 = v27;
        else
          *(float *)&v28 = (float)(180.0 - v27) + 180.0;
        ((void (__fastcall *)(long double))UnityEngine_AnimationCurve__Evaluate)(v28);
        v59 = v18;
        v60 = v16;
        v61 = v14;
        v31 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                0,
                *(float *)(a1 + 32),
                *(float *)(a1 + 36),
                *(float *)(a1 + 40),
                v14,
                v16,
                v18);
        v35 = v31;
        v36 = v32;
        if ( byte_6E343DF[5] == 0 )
        {
          v37 = v31;
          v38 = v32;
          v39 = LODWORD(v33);
          v40 = LODWORD(v34);
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          LODWORD(v34) = v40;
          LODWORD(v33) = v39;
          v36 = v38;
          v35 = v37;
          byte_6E343DF[5] = 1;
        }
        v41 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
        v42 = *v41;
        v43 = v41[1];
        v45 = v41[2];
        v44 = v41[3];
        if ( fminf(
               fabsf(
                 (float)(*(float *)&v34 * v44)
               + (float)((float)(*(float *)&v33 * v45) + (float)((float)(v35 * *v41) + (float)(v36 * v43)))),
               1.0) <= 1.0 )
        {
          v56 = LODWORD(v34);
          v57 = LODWORD(v33);
          v58 = v36;
          v62 = v35;
          v46 = ((float (*)(void))acosf)();
          if ( (float)((float)(v46 + v46) * 57.296) == 0.0 )
          {
            LODWORD(v33) = v57;
            v36 = v58;
            v35 = v62;
            LODWORD(v34) = v56;
          }
          else
          {
            *(float *)&v48 = v58;
            *(float *)&v33 = v45;
            *(float *)&v34 = v44;
            LODWORD(v50) = v56;
            LODWORD(v49) = v57;
            *(float *)&v47 = v62;
            v35 = ((float (__fastcall *)(_QWORD, float, float, long double, long double, long double, long double, long double, long double))UnityEngine_Quaternion__SlerpUnclamped)(
                    0,
                    v42,
                    v43,
                    v33,
                    v34,
                    v47,
                    v48,
                    v49,
                    v50);
            v36 = v51;
          }
        }
        v52 = ((long double (__fastcall *)(_QWORD, float, float, long double, long double, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                0,
                v35,
                v36,
                v33,
                v34,
                *(float *)(a1 + 32),
                *(float *)(a1 + 36),
                *(float *)(a1 + 40));
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
          0,
          v61,
          v60,
          v59,
          *(float *)&v52,
          v53,
          v54);
      }
      else
      {
        v55 = ((__int64 (__fastcall *)(float))unk_2D83BE0)(*(float *)&v28);
        RootMotion_FinalIK_RotationLimitSpline___ctor(v55);
      }
    }
  }
}


// ===== RootMotion.FinalIK.RotationLimitSpline :: public void .ctor()
// RVA 0x2EEA664-0x2EEA674
void __fastcall RootMotion_FinalIK_RotationLimitSpline___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = 1127481344;
  RootMotion_FinalIK_RotationLimit___ctor(a1);
}


