// ===== RootMotion.FinalIK.RotationLimitAngle :: private void OpenUserManual()
// RVA 0x2EE7734-0x2EE779C
void RootMotion_FinalIK_RotationLimitAngle__OpenUserManual()
{
  if ( (byte_6E343DF[507] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page14_html);
    byte_6E343DF[507] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitAngle :: private void OpenScriptReference()
// RVA 0x2EE779C-0x2EE7804
void RootMotion_FinalIK_RotationLimitAngle__OpenScriptReference()
{
  if ( (byte_6E343DF[508] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_18);
    byte_6E343DF[508] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitAngle :: private void SupportGroup()
// RVA 0x2EE7804-0x2EE786C
void RootMotion_FinalIK_RotationLimitAngle__SupportGroup()
{
  if ( (byte_6E343DF[509] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[509] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitAngle :: private void ASThread()
// RVA 0x2EE786C-0x2EE78D4
void RootMotion_FinalIK_RotationLimitAngle__ASThread()
{
  if ( (byte_6E343DF[510] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[510] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitAngle :: protected override Quaternion LimitRotation(Quaternion rotation)
// RVA 0x2EE78D4-0x2EE790C
__int64 RootMotion_FinalIK_RotationLimitAngle__LimitRotation()
{
  __int64 v0; // x0
  __int64 v1; // x1
  __int64 v2; // x2
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7

  v0 = RootMotion_FinalIK_RotationLimitAngle__LimitSwing();
  return RootMotion_FinalIK_RotationLimit__LimitTwist(v0, v1, v2, v3, v4, v5, v6, v7);
}


// ===== RootMotion.FinalIK.RotationLimitAngle :: private Quaternion LimitSwing(Quaternion rotation)
// RVA 0x2EE790C-0x2EE7C3C
float __fastcall RootMotion_FinalIK_RotationLimitAngle__LimitSwing(
        float32x2_t *a1,
        float a2,
        float a3,
        float a4,
        float a5)
{
  float32x2_t v9; // d13
  float v10; // s12
  float32x2_t *v12; // x8
  float32x2_t v13; // d0
  long double v14; // q0
  float v15; // s1
  float v16; // s2
  float v17; // s0
  long double v18; // q1
  long double v19; // q2
  long double v20; // q3
  float v21; // s7
  int v22; // s14
  int v23; // s15
  int v24; // s13
  float *v25; // x8
  float v26; // s13
  float v27; // s14
  float v28; // s15
  float v29; // s12
  float v30; // s0
  long double v31; // q4
  long double v32; // q5
  long double v33; // q6
  long double v34; // q0
  float v35; // s1
  float v36; // s2
  float v37; // s0
  float v38; // s3
  float v39; // s1
  float v40; // s2
  float v42; // [xsp+14h] [xbp+14h]
  float v43; // [xsp+18h] [xbp+18h]
  int v44; // [xsp+1Ch] [xbp+1Ch]
  float v45; // [xsp+20h] [xbp+20h]
  int v46; // [xsp+20h] [xbp+20h]
  float v47; // [xsp+24h] [xbp+24h]
  float v48; // [xsp+28h] [xbp+28h]
  float v49; // [xsp+2Ch] [xbp+2Ch]

  v9.n64_u64[0] = a1[4].n64_u64[0];
  v10 = a1[5].n64_f32[0];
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
                               + (float)(a3 * *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL))))) <= 1.0
      && a1[8].n64_f32[0] < 180.0 )
    {
      v14 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
              0,
              a2,
              a3,
              a4,
              a5,
              a1[4].n64_f32[0],
              a1[4].n64_f32[1],
              a1[5].n64_f32[0]);
      v48 = v15;
      v49 = *(float *)&v14;
      v47 = v16;
      v17 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
              0,
              a1[4].n64_f32[0],
              a1[4].n64_f32[1],
              a1[5].n64_f32[0],
              *(float *)&v14,
              v15,
              v16);
      v21 = v17;
      if ( byte_6E343DF[5] == 0 )
      {
        v22 = LODWORD(v18);
        v23 = LODWORD(v19);
        v45 = v17;
        v24 = LODWORD(v20);
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        LODWORD(v20) = v24;
        LODWORD(v19) = v23;
        v21 = v45;
        LODWORD(v18) = v22;
        byte_6E343DF[5] = 1;
      }
      v25 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
      v26 = v25[1];
      v28 = v25[2];
      v27 = v25[3];
      if ( fminf(
             fabsf(
               (float)(*(float *)&v20 * v27)
             + (float)((float)(*(float *)&v19 * v28) + (float)((float)(v21 * *v25) + (float)(*(float *)&v18 * v26)))),
             1.0) <= 1.0 )
      {
        v44 = LODWORD(v19);
        v46 = LODWORD(v18);
        v29 = v21;
        v42 = *v25;
        v43 = *(float *)&v20;
        v30 = ((float (*)(void))acosf)();
        if ( (float)((float)(v30 + v30) * 57.296) == 0.0 )
        {
          LODWORD(v19) = v44;
          LODWORD(v18) = v46;
          v21 = v29;
          *(float *)&v20 = v43;
        }
        else
        {
          *(float *)&v19 = v28;
          *(float *)&v20 = v27;
          *(float *)&v31 = v29;
          LODWORD(v33) = v44;
          LODWORD(v32) = v46;
          v21 = ((float (__fastcall *)(_QWORD, float, float, long double, long double, long double, long double, long double, float))UnityEngine_Quaternion__SlerpUnclamped)(
                  0,
                  v42,
                  v26,
                  v19,
                  v20,
                  v31,
                  v32,
                  v33,
                  v43);
        }
      }
      v34 = ((long double (__fastcall *)(_QWORD, float, long double, long double, long double, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
              0,
              v21,
              v18,
              v19,
              v20,
              a1[4].n64_f32[0],
              a1[4].n64_f32[1],
              a1[5].n64_f32[0]);
      v37 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
              0,
              v49,
              v48,
              v47,
              *(float *)&v34,
              v35,
              v36);
      return (float)((float)(a4 * v39) + (float)((float)(a2 * v38) + (float)(a5 * v37))) - (float)(a3 * v40);
    }
  }
  return a2;
}


// ===== RootMotion.FinalIK.RotationLimitAngle :: public void .ctor()
// RVA 0x2EE7C3C-0x2EE7C4C
void __fastcall RootMotion_FinalIK_RotationLimitAngle___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 64) = 0x4334000042340000LL;
  RootMotion_FinalIK_RotationLimit___ctor(a1);
}


