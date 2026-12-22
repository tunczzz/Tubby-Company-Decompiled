// ===== RootMotion.FinalIK.RotationLimitHinge :: private void OpenUserManual()
// RVA 0x2EE7C4C-0x2EE7CB4
void RootMotion_FinalIK_RotationLimitHinge__OpenUserManual()
{
  if ( (byte_6E343DF[511] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page14_html);
    byte_6E343DF[511] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitHinge :: private void OpenScriptReference()
// RVA 0x2EE7CB4-0x2EE7D1C
void RootMotion_FinalIK_RotationLimitHinge__OpenScriptReference()
{
  if ( (byte_6E343DF[512] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_19);
    byte_6E343DF[512] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitHinge :: private void SupportGroup()
// RVA 0x2EE7D1C-0x2EE7D84
void RootMotion_FinalIK_RotationLimitHinge__SupportGroup()
{
  if ( (byte_6E343DF[513] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[513] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitHinge :: private void ASThread()
// RVA 0x2EE7D84-0x2EE7DEC
void RootMotion_FinalIK_RotationLimitHinge__ASThread()
{
  if ( (byte_6E343DF[514] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[514] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.RotationLimitHinge :: protected override Quaternion LimitRotation(Quaternion rotation)
// RVA 0x2EE7DEC-0x2EE7DF0
// attributes: thunk
__int64 RootMotion_FinalIK_RotationLimitHinge__LimitRotation()
{
  return RootMotion_FinalIK_RotationLimitHinge__LimitHinge();
}


// ===== RootMotion.FinalIK.RotationLimitHinge :: private Quaternion LimitHinge(Quaternion rotation)
// RVA 0x2EE7DF0-0x2EE8010
float __fastcall RootMotion_FinalIK_RotationLimitHinge__LimitHinge(
        __int64 a1,
        long double a2,
        long double a3,
        long double a4,
        long double a5)
{
  float v6; // s8
  float v7; // s1
  float v8; // s10
  float v9; // s2
  float v10; // s9
  float v11; // s3
  float v12; // s11
  long double v13; // q0
  float v14; // s12
  float v15; // s1
  float v16; // s13
  float v17; // s2
  float v18; // s14
  float v19; // s3
  float v20; // s15
  long double v21; // q0
  float v22; // s3
  float v23; // s2
  float v24; // s1
  long double v25; // q0
  float v26; // s3
  float v27; // s1
  float v28; // s2
  long double v29; // q0
  float v30; // s2

  if ( *(float *)(a1 + 68) == 0.0 && *(float *)(a1 + 72) == 0.0 && *(_BYTE *)(a1 + 64) != 0 )
  {
    LODWORD(a3) = *(_DWORD *)(a1 + 32);
    LODWORD(a4) = *(_DWORD *)(a1 + 36);
    *(_QWORD *)&a2 = 0;
    LODWORD(a5) = *(_DWORD *)(a1 + 40);
    return ((float (__fastcall *)(_QWORD, long double, long double, long double, long double))UnityEngine_Quaternion__AngleAxis)(
             0,
             a2,
             a3,
             a4,
             a5);
  }
  v6 = RootMotion_FinalIK_RotationLimit__Limit1DOF(*(float *)&a2, *(float *)&a3, *(float *)&a4, *(float *)&a5);
  v8 = v7;
  v10 = v9;
  v12 = v11;
  if ( *(_BYTE *)(a1 + 64) != 0 )
  {
    v13 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
            0,
            *(float *)(a1 + 80),
            *(float *)(a1 + 32),
            *(float *)(a1 + 36),
            *(float *)(a1 + 40));
    v14 = *(float *)&v13;
    v16 = v15;
    v18 = v17;
    v20 = v19;
    v21 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
            0,
            *(float *)(a1 + 36),
            *(float *)(a1 + 40),
            *(float *)(a1 + 32),
            *(float *)(a1 + 32),
            *(float *)(a1 + 36),
            *(float *)(a1 + 40));
    v25 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
            0,
            (float)((float)(v16 * v23) + (float)((float)(v20 * *(float *)&v21) + (float)(v14 * v22)))
          - (float)(v18 * v24),
            (float)((float)(v18 * *(float *)&v21) + (float)((float)(v20 * v24) + (float)(v16 * v22)))
          - (float)(v14 * v23),
            (float)((float)(v14 * v24) + (float)((float)(v20 * v23) + (float)(v18 * v22)))
          - (float)(v16 * *(float *)&v21),
            (float)((float)((float)(v20 * v22) - (float)(v14 * *(float *)&v21)) - (float)(v16 * v24))
          - (float)(v18 * v23));
    v29 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            (float)((float)(v10 * v27) + (float)((float)(v6 * v26) + (float)(v12 * *(float *)&v25))) - (float)(v8 * v28),
            (float)((float)(v6 * v28) + (float)((float)(v8 * v26) + (float)(v12 * v27))) - (float)(v10 * *(float *)&v25),
            (float)((float)(v8 * *(float *)&v25) + (float)((float)(v10 * v26) + (float)(v12 * v28))) - (float)(v6 * v27),
            (float)((float)((float)(v12 * v26) - (float)(v6 * *(float *)&v25)) - (float)(v8 * v27)) - (float)(v10 * v28),
            *(float *)(a1 + 36),
            *(float *)(a1 + 40),
            *(float *)(a1 + 32));
    *(float *)&a2 = ((float (__fastcall *)(long double, float))atan2f)(v29, v30);
    LODWORD(a5) = *(_DWORD *)(a1 + 40);
    *(float *)&a2 = *(float *)(a1 + 80) + (float)(*(float *)&a2 * 57.296);
    LODWORD(a3) = *(_DWORD *)(a1 + 72);
    if ( *(float *)&a2 <= *(float *)&a3 )
      *(float *)&a3 = *(float *)&a2;
    if ( *(float *)&a2 >= *(float *)(a1 + 68) )
      *(float *)&a2 = *(float *)&a3;
    else
      LODWORD(a2) = *(_DWORD *)(a1 + 68);
    LODWORD(a3) = *(_DWORD *)(a1 + 32);
    LODWORD(a4) = *(_DWORD *)(a1 + 36);
    *(_DWORD *)(a1 + 80) = LODWORD(a2);
    return ((float (__fastcall *)(_QWORD, long double, long double, long double, long double))UnityEngine_Quaternion__AngleAxis)(
             0,
             a2,
             a3,
             a4,
             a5);
  }
  return v6;
}


// ===== RootMotion.FinalIK.RotationLimitHinge :: public void .ctor()
// RVA 0x2EE8010-0x2EE8028
void __fastcall RootMotion_FinalIK_RotationLimitHinge___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 64) = 1;
  *(_QWORD *)(a1 + 68) = 0x42B40000C2340000LL;
  RootMotion_FinalIK_RotationLimit___ctor(a1);
}


