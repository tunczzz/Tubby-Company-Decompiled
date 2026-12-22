// ===== RootMotion.FinalIK.BodyTilt :: protected override void Start()
// RVA 0x2EEC1C0-0x2EEC208
void __fastcall RootMotion_FinalIK_BodyTilt__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  int v4; // s1
  int v5; // s2
  __int64 v6; // x0

  v2 = RootMotion_FinalIK_OffsetModifier__Initiate();
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v2, 0);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v3 != 0 )
  {
    *(float *)(a1 + 84) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v3, 0);
    *(_DWORD *)(a1 + 88) = v4;
    *(_DWORD *)(a1 + 92) = v5;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_OffsetModifier__Start(v6);
  }
}


// ===== RootMotion.FinalIK.BodyTilt :: protected override void OnModifyOffset()
// RVA 0x2EEC228-0x2EEC418
void __fastcall RootMotion_FinalIK_BodyTilt__OnModifyOffset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  float v16; // s8
  float v17; // s9
  float v18; // s10
  __int64 v20; // x0
  long double v21; // q0
  float v22; // s1
  float v23; // s2
  float v24; // s8
  float v25; // s1
  float v26; // s9
  float v27; // s2
  float v28; // s10
  float v29; // s3
  float v30; // s11
  __int64 *v31; // x8
  int v32; // s1
  float v33; // s0
  float v34; // s8
  float v35; // s0
  float v36; // s10
  float v37; // s0
  float v38; // s2
  float v39; // s9
  float v40; // s0
  __int64 v41; // x8
  float v42; // s0
  float v43; // s1
  float v44; // s0
  float v45; // s0
  __int64 v46; // x0
  __int64 v47; // x0
  int v48; // s1
  int v49; // s2
  __int64 v50; // x0
  __int64 v51; // x1
  float v52; // s0

  v16 = *(float *)(a1 + 84);
  v17 = *(float *)(a1 + 88);
  v18 = *(float *)(a1 + 92);
  HIDWORD(a16) = 0;
  a10 = 0;
  a9 = 0;
  v20 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
  if ( v20 == 0 )
    goto LABEL_26;
  v21 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v20, 0);
  v24 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
          0,
          v16,
          v17,
          v18,
          *(float *)&v21,
          v22,
          v23);
  v26 = v25;
  v28 = v27;
  v30 = v29;
  HIDWORD(a16) = 0;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v31 = *(__int64 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v32 = *((_DWORD *)v31 + 2);
  a9 = *v31;
  a10 = v32;
  ((void (__fastcall *)(__int64 *, char *, _QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToAxisAngleRad)(
    &a9,
    (char *)&a16 + 4,
    0,
    v24,
    v26,
    v28,
    v30);
  v33 = *((float *)&a16 + 1) * 57.296;
  *((float *)&a16 + 1) = *((float *)&a16 + 1) * 57.296;
  if ( *((float *)&a9 + 1) > 0.0 )
  {
    v33 = -v33;
    *((float *)&a16 + 1) = v33;
  }
  *((float *)&a16 + 1) = v33 * (float)(*(float *)(a1 + 56) * 0.01);
  v34 = *((float *)&a16 + 1);
  v35 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v36 = *(float *)(a1 + 80);
  v37 = v34 / (float)(v35 - *(float *)(a1 + 48));
  if ( v37 <= 1.0 )
    v38 = v37;
  else
    v38 = 1.0;
  if ( v37 >= -1.0 )
    v39 = v38;
  else
    v39 = -1.0;
  *((float *)&a16 + 1) = v39;
  v40 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v41 = *(_QWORD *)(a1 + 40);
  v42 = (float)(v40 - *(float *)(a1 + 48)) * *(float *)(a1 + 52);
  if ( v42 <= 1.0 )
    v43 = v42;
  else
    v43 = 1.0;
  if ( v42 >= 0.0 )
    v44 = v43;
  else
    v44 = 0.0;
  v45 = v36 + (float)((float)(v39 - v36) * v44);
  *(float *)(a1 + 80) = v45;
  if ( v45 >= 0.0 )
  {
    if ( v41 == 0 )
      goto LABEL_26;
    v46 = *(_QWORD *)(a1 + 64);
    if ( v46 == 0 )
      goto LABEL_26;
  }
  else
  {
    if ( v41 == 0 )
      goto LABEL_26;
    v46 = *(_QWORD *)(a1 + 72);
    if ( v46 == 0 )
      goto LABEL_26;
  }
  RootMotion_FinalIK_OffsetPose__Apply(v46, *(_QWORD *)(v41 + 72), fabsf(v45));
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v47 != 0 )
  {
    *(float *)(a1 + 84) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v47, 0);
    *(_DWORD *)(a1 + 88) = v48;
    *(_DWORD *)(a1 + 92) = v49;
    return;
  }
LABEL_26:
  v50 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_FinalIK_OffsetPose__Apply(v50, v51, v52);
}


// ===== RootMotion.FinalIK.BodyTilt :: public void .ctor()
// RVA 0x2EEC4CC-0x2EEC4E8
void __fastcall RootMotion_FinalIK_BodyTilt___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1065353216;
  *(_QWORD *)(a1 + 52) = 0x3D8F5C2940C00000LL;
  JUMPOUT(0x62F49EC);
}


