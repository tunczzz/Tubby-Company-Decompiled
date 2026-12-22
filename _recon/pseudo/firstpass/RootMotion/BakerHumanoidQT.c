// ===== RootMotion.BakerHumanoidQT :: public TQ Evaluate(float time)
// RVA 0x2E84268-0x2E84328
float *__fastcall RootMotion_BakerHumanoidQT__Evaluate(__int64 a1, float a2)
{
  float v4; // s9
  int v5; // s1
  int v6; // s10
  int v7; // s2
  int v8; // s11
  float v9; // s8
  int v10; // s1
  int v11; // s12
  int v12; // s2
  int v13; // s13
  int v14; // s3
  int v15; // s14
  float *v16; // x19

  if ( (unk_6E343D2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_TQ_TypeInfo);
    unk_6E343D2 = 1;
  }
  v4 = RootMotion_BakerHumanoidQT__EvaluatePosition(a1, a2);
  v6 = v5;
  v8 = v7;
  v9 = RootMotion_BakerHumanoidQT__EvaluateRotation(a1, a2);
  v11 = v10;
  v13 = v12;
  v15 = v14;
  v16 = (float *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_TQ_TypeInfo);
  ((void (__fastcall *)(float *, _QWORD))System_Object___ctor)(v16, 0);
  v16[4] = v4;
  *((_DWORD *)v16 + 5) = v6;
  *((_DWORD *)v16 + 6) = v8;
  v16[7] = v9;
  *((_DWORD *)v16 + 8) = v11;
  *((_DWORD *)v16 + 9) = v13;
  *((_DWORD *)v16 + 10) = v15;
  return v16;
}


// ===== RootMotion.BakerHumanoidQT :: public void .ctor(string name)
// RVA 0x2E84A30-0x2E84BFC
__int64 __fastcall RootMotion_BakerHumanoidQT___ctor(_QWORD *a1, __int64 a2)
{
  if ( (unk_6E343D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Q_z);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_T_z);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_T_x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Q_y);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_T_y);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Q_x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Q_w);
    unk_6E343D0 = 1;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[3] = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral_Q_x, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
  a1[4] = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral_Q_y, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  a1[5] = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral_Q_z, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  a1[6] = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral_Q_w, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
  a1[7] = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral_T_x, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
  a1[8] = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral_T_y, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
  a1[9] = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral_T_z, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  return RootMotion_BakerHumanoidQT__Reset(a1);
}


// ===== RootMotion.BakerHumanoidQT :: public void Reset()
// RVA 0x2E84BFC-0x2E84D74
long double __fastcall RootMotion_BakerHumanoidQT__Reset(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  long double result; // q0

  if ( (unk_6E343D3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationCurve_TypeInfo);
    unk_6E343D3 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v2, 0);
  *(_QWORD *)(a1 + 80) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v3, 0);
  *(_QWORD *)(a1 + 88) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v4, 0);
  *(_QWORD *)(a1 + 96) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v5, 0);
  *(_QWORD *)(a1 + 104) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v6, 0);
  *(_QWORD *)(a1 + 112) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v7, 0);
  *(_QWORD *)(a1 + 120) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v8, 0);
  *(_QWORD *)(a1 + 128) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v8);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  result = *(long double *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_BYTE *)(a1 + 156) = 0;
  *(long double *)(a1 + 140) = result;
  return result;
}


// ===== RootMotion.BakerHumanoidQT :: public void .ctor(Transform transform, AvatarIKGoal goal, string name)
// RVA 0x2E84D74-0x2E84F5C
long double __fastcall RootMotion_BakerHumanoidQT___ctor_0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // x1

  if ( (unk_6E343D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Q_z);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_T_z);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_T_x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Q_y);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_T_y);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Q_x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Q_w);
    unk_6E343D1 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  v8 = StringLiteral_Q_x;
  *(_DWORD *)(a1 + 136) = a3;
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(a4, v8, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                           a4,
                           StringLiteral_Q_y,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                           a4,
                           StringLiteral_Q_z,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                           a4,
                           StringLiteral_Q_w,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                           a4,
                           StringLiteral_T_x,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                           a4,
                           StringLiteral_T_y,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                           a4,
                           StringLiteral_T_z,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  return RootMotion_BakerHumanoidQT__Reset(a1);
}


// ===== RootMotion.BakerHumanoidQT :: public Quaternion EvaluateRotation(float time)
// RVA 0x2E84F5C-0x2E84FEC
float __fastcall RootMotion_BakerHumanoidQT__EvaluateRotation(_QWORD *a1, float a2)
{
  __int64 v3; // x0
  float v5; // s0
  __int64 v6; // x0
  float v7; // s9
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v11; // x0
  float v12; // s0

  v3 = a1[10];
  if ( v3 != 0
    && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__Evaluate)(v3, 0), (v6 = a1[11]) != 0)
    && (v7 = v5,
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(v6, 0, a2),
        (v8 = a1[12]) != 0)
    && (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(v8, 0, a2),
        (v9 = a1[13]) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(v9, 0, a2);
    return v7;
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_BakerHumanoidQT__EvaluatePosition(v11, v12);
  }
}


// ===== RootMotion.BakerHumanoidQT :: public Vector3 EvaluatePosition(float time)
// RVA 0x2E84FEC-0x2E85060
void __fastcall RootMotion_BakerHumanoidQT__EvaluatePosition(_QWORD *a1, float a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  v3 = a1[14];
  if ( v3 != 0
    && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__Evaluate)(v3, 0), (v5 = a1[15]) != 0)
    && (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(v5, 0, a2),
        (v6 = a1[16]) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(v6, 0, a2);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_BakerHumanoidQT__GetCurvesFromClip(v7);
  }
}


// ===== RootMotion.BakerHumanoidQT :: public void GetCurvesFromClip(AnimationClip clip, Animator animator)
// RVA 0x2E85060-0x2E85064
void RootMotion_BakerHumanoidQT__GetCurvesFromClip()
{
  ;
}


// ===== RootMotion.BakerHumanoidQT :: public void SetIKKeyframes(float time, Avatar avatar, Transform root, float humanScale, Vector3 bodyPosition, Quaternion bodyRotation)
// RVA 0x2E85064-0x2E853C4
__int64 __fastcall RootMotion_BakerHumanoidQT__SetIKKeyframes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float v8; // s0
  int v9; // s2
  int v10; // s3
  int v11; // s4
  float v12; // s8
  int v13; // s10
  int v14; // s11
  int v15; // s12
  __int64 v19; // x0
  float v20; // s0
  float v21; // s1
  float v22; // s2
  __int64 v23; // x0
  float v24; // s13
  float v25; // s14
  float v26; // s15
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s3
  float v31; // s10
  float v32; // s11
  float v33; // s9
  float v34; // s12
  __int64 v35; // x22
  __int64 v36; // x0
  float v37; // s1
  float v38; // s2
  __int64 v39; // x0
  float v40; // s0
  float v41; // s3
  float v42; // s2
  float v43; // s4
  float v44; // s1
  float v45; // s5
  float v46; // s6
  float v47; // s16
  float v48; // s3
  float v49; // s18
  float v50; // s1
  float v51; // s4
  float v52; // s5
  float v53; // s6
  float v54; // s2
  float v55; // s7
  unsigned int v56; // w21
  __int64 v57; // x22
  __int64 v58; // x0
  __int64 v59; // x23
  __int64 v60; // x4
  __int64 v61; // x5
  __int64 v62; // x6
  __int64 v63; // x7
  __int64 IKGoalTQ; // x0
  float v65; // s4
  float v66; // s11
  __int64 v67; // x20
  float v68; // s9
  float v69; // s10
  float v70; // s0
  float v71; // s1
  float v72; // s2
  float v73; // s3
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  float v79; // s10
  __int64 v80; // x0
  _QWORD *v81; // x0
  long double v82; // q0
  float v83; // s1
  float v84; // s2
  double v85; // d3
  float v86; // s4
  float v87; // s5
  float v88; // s6
  float v89; // s7
  int v91; // [xsp+0h] [xbp+0h]
  int v92; // [xsp+4h] [xbp+4h]
  int v93; // [xsp+8h] [xbp+8h]
  __int64 v94; // [xsp+90h] [xbp+90h]
  __int64 v95; // [xsp+98h] [xbp+98h]

  v12 = v8;
  v13 = v11;
  v14 = v10;
  v15 = v9;
  if ( (unk_6E343D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_UnityEngine_Object_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_TQ_TypeInfo);
    unk_6E343D4 = 1;
  }
  v19 = *(_QWORD *)(a1 + 16);
  if ( v19 != 0 )
  {
    v91 = v15;
    v92 = v14;
    v93 = v13;
    ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))UnityEngine_Transform__get_position)(
      v19,
      0,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    v23 = *(_QWORD *)(a1 + 16);
    if ( v23 != 0 )
    {
      v24 = v20;
      v25 = v21;
      v26 = v22;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
      if ( a3 != 0 )
      {
        v31 = v27;
        v32 = v28;
        v33 = v29;
        v34 = v30;
        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a3, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0) & 1) != 0 )
        {
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a3, 0);
          if ( v36 == 0 )
            goto LABEL_22;
          v24 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                  v36,
                  0,
                  v24,
                  v25,
                  v26);
          v25 = v37;
          v26 = v38;
          v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a3, 0);
          if ( v39 == 0 )
            goto LABEL_22;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v39, 0);
          v40 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
          v43 = (float)(v31 * v41) + (float)(v34 * v40);
          v45 = v33 * v44;
          v46 = (float)(v32 * v41) + (float)(v34 * v44);
          v47 = (float)(v33 * v41) + (float)(v34 * v42);
          v48 = (float)(v34 * v41) - (float)(v31 * v40);
          v49 = v32 * v44;
          v50 = v31 * v44;
          v51 = v45 + v43;
          v52 = (float)(v31 * v42) + v46;
          v53 = v32 * v42;
          v54 = v33 * v42;
          v55 = (float)(v32 * v40) + v47;
          v31 = v51 - v53;
          v32 = v52 - (float)(v33 * v40);
          v33 = v55 - v50;
          v34 = (float)(v48 - v49) - v54;
        }
        v56 = *(_DWORD *)(a1 + 136);
        v57 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_TQ_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v57, 0);
        v58 = M_RootMotion_TQ_TypeInfo;
        *(_DWORD *)(v57 + 16) = v91;
        *(_DWORD *)(v57 + 20) = v92;
        *(_DWORD *)(v57 + 24) = v93;
        *(_QWORD *)(v57 + 28) = v94;
        *(_QWORD *)(v57 + 36) = v95;
        v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v58);
        ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v59, 0);
        *(float *)(v59 + 16) = v24;
        *(float *)(v59 + 20) = v25;
        *(float *)(v59 + 24) = v26;
        *(float *)(v59 + 28) = v31;
        *(float *)(v59 + 32) = v32;
        *(float *)(v59 + 36) = v33;
        *(float *)(v59 + 40) = v34;
        IKGoalTQ = RootMotion_AvatarUtility__GetIKGoalTQ(a2, v56, v57, v59, v60, v61, v62, v63);
        if ( IKGoalTQ != 0 )
        {
          v65 = *(float *)(IKGoalTQ + 28);
          v66 = *(float *)(IKGoalTQ + 32);
          v67 = IKGoalTQ;
          v69 = *(float *)(IKGoalTQ + 36);
          v68 = *(float *)(IKGoalTQ + 40);
          if ( *(_BYTE *)(a1 + 156) != 0 )
          {
            RootMotion_BakerUtilities__EnsureQuaternionContinuity(
              *(float *)(a1 + 140),
              *(float *)(a1 + 144),
              *(float *)(a1 + 148),
              *(float *)(a1 + 152),
              v65,
              *(float *)(IKGoalTQ + 32),
              *(float *)(IKGoalTQ + 36),
              *(float *)(IKGoalTQ + 40));
            v65 = v70;
            v66 = v71;
            v69 = v72;
            v68 = v73;
          }
          v74 = *(_QWORD *)(a1 + 80);
          *(float *)(a1 + 140) = v65;
          *(float *)(a1 + 144) = v66;
          *(float *)(a1 + 148) = v69;
          *(float *)(a1 + 152) = v68;
          *(_BYTE *)(a1 + 156) = 1;
          if ( v74 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v74, 0, v12, v65);
            v75 = *(_QWORD *)(a1 + 88);
            if ( v75 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v75, 0, v12, v66);
              v76 = *(_QWORD *)(a1 + 96);
              if ( v76 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(
                  v76,
                  0,
                  v12,
                  v69);
                v77 = *(_QWORD *)(a1 + 104);
                if ( v77 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(
                    v77,
                    0,
                    v12,
                    v68);
                  v78 = *(_QWORD *)(a1 + 112);
                  if ( v78 != 0 )
                  {
                    v79 = *(float *)(v67 + 20);
                    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(
                      v78,
                      0,
                      v12,
                      *(float *)(v67 + 16));
                    v80 = *(_QWORD *)(a1 + 120);
                    if ( v80 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(
                        v80,
                        0,
                        v12,
                        v79);
                      if ( *(_QWORD *)(a1 + 128) != 0 )
                        JUMPOUT(0x62A03C8);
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
LABEL_22:
  v81 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_BakerHumanoidQT__SetKeyframes(v81, v82, v83, v84, v85, v86, v87, v88, v89);
}


// ===== RootMotion.BakerHumanoidQT :: public void SetKeyframes(float time, Vector3 pos, Quaternion rot)
// RVA 0x2E853C4-0x2E854B4
__int64 __fastcall RootMotion_BakerHumanoidQT__SetKeyframes(
        _QWORD *a1,
        long double a2,
        float a3,
        float a4,
        double a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v10; // x0
  float v16; // s9
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0

  v10 = a1[10];
  if ( v10 != 0 )
  {
    v16 = *(float *)&a2;
    ((void (__fastcall *)(__int64, _QWORD, long double, float))UnityEngine_AnimationCurve__AddKey)(v10, 0, a2, a6);
    v17 = a1[11];
    if ( v17 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v17, 0, v16, a7);
      v18 = a1[12];
      if ( v18 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v18, 0, v16, a8);
        v19 = a1[13];
        if ( v19 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v19, 0, v16, a9);
          v20 = a1[14];
          if ( v20 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v20, 0, v16, a3);
            v21 = a1[15];
            if ( v21 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v21, 0, v16, a4);
              if ( a1[16] != 0 )
                JUMPOUT(0x62A03C8);
            }
          }
        }
      }
    }
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_BakerHumanoidQT__MoveLastKeyframes(v22);
}


// ===== RootMotion.BakerHumanoidQT :: public void MoveLastKeyframes(float time)
// RVA 0x2E854B4-0x2E8551C
__int64 __fastcall RootMotion_BakerHumanoidQT__MoveLastKeyframes(_QWORD *a1, float a2)
{
  __int64 v4; // x0
  __int64 Keyframe; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v4 = ((__int64 (*)(void))RootMotion_BakerHumanoidQT__MoveLastKeyframe)();
  Keyframe = RootMotion_BakerHumanoidQT__MoveLastKeyframe(v4, a1[11], a2);
  v6 = RootMotion_BakerHumanoidQT__MoveLastKeyframe(Keyframe, a1[12], a2);
  v7 = RootMotion_BakerHumanoidQT__MoveLastKeyframe(v6, a1[13], a2);
  v8 = RootMotion_BakerHumanoidQT__MoveLastKeyframe(v7, a1[14], a2);
  v9 = RootMotion_BakerHumanoidQT__MoveLastKeyframe(v8, a1[15], a2);
  return RootMotion_BakerHumanoidQT__MoveLastKeyframe(v9, a1[16], a2);
}


// ===== RootMotion.BakerHumanoidQT :: private void MoveLastKeyframe(float time, AnimationCurve curve)
// RVA 0x2E8551C-0x2E85590
__int64 __fastcall RootMotion_BakerHumanoidQT__MoveLastKeyframe(float a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 v5; // x0

  if ( a3 != 0 && (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(a3, 0)) != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_time)(
        v4 + 28LL * (*(_DWORD *)(v4 + 24) - 1) + 32,
        0,
        a1);
      JUMPOUT(0x62A02D4);
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  return RootMotion_BakerHumanoidQT__SetLoopFrame(v5);
}


// ===== RootMotion.BakerHumanoidQT :: public void SetLoopFrame(float time)
// RVA 0x2E85590-0x2E855F8
__int64 __fastcall RootMotion_BakerHumanoidQT__SetLoopFrame(_QWORD *a1)
{
  RootMotion_BakerUtilities__SetLoopFrame(a1[10]);
  RootMotion_BakerUtilities__SetLoopFrame(a1[11]);
  RootMotion_BakerUtilities__SetLoopFrame(a1[12]);
  RootMotion_BakerUtilities__SetLoopFrame(a1[13]);
  RootMotion_BakerUtilities__SetLoopFrame(a1[14]);
  RootMotion_BakerUtilities__SetLoopFrame(a1[15]);
  return RootMotion_BakerUtilities__SetLoopFrame(a1[16]);
}


// ===== RootMotion.BakerHumanoidQT :: public void SetRootLoopFrame(float time)
// RVA 0x2E855F8-0x2E855FC
void RootMotion_BakerHumanoidQT__SetRootLoopFrame()
{
  ;
}


// ===== RootMotion.BakerHumanoidQT :: public void MultiplyLength(AnimationCurve curve, float mlp)
// RVA 0x2E855FC-0x2E856A4
__int64 __fastcall RootMotion_BakerHumanoidQT__MultiplyLength(float a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  unsigned __int64 v7; // x22
  __int64 v8; // x21
  float v9; // s0
  __int64 v10; // x0

  if ( a3 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(a3, 0);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 24);
      v6 = v4;
      if ( (int)v5 < 1 )
UnityEngine_AnimationCurve$$set_keys:
        JUMPOUT(0x62A02D4);
      v7 = 0;
      v8 = v4 + 32;
      while ( v7 < (unsigned int)v5 )
      {
        v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v8, 0);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_time)(v8, 0, v9 * a1);
        LODWORD(v5) = *(_DWORD *)(v6 + 24);
        ++v7;
        v8 += 28;
        if ( (__int64)v7 >= (int)v5 )
          goto UnityEngine_AnimationCurve$$set_keys;
      }
      ((void (*)(void))unk_2D83BE8)();
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_BakerHumanoidQT__SetCurves(v10);
}


// ===== RootMotion.BakerHumanoidQT :: public void SetCurves(ref AnimationClip clip, float maxError, float lengthMlp)
// RVA 0x2E856A4-0x2E85970
__int64 __fastcall RootMotion_BakerHumanoidQT__SetCurves(__int64 a1, __int64 *a2, float a3, float a4)
{
  _QWORD *v7; // x19
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x23
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x22
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x21
  __int64 v27; // x22
  __int64 v28; // x20
  __int64 v29; // x0

  v7 = (_QWORD *)a1;
  if ( (unk_6E343D5 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Animator_var);
    unk_6E343D5 = 1;
  }
  v8 = RootMotion_BakerHumanoidQT__MultiplyLength(a4, a1, v7[10]);
  v9 = RootMotion_BakerHumanoidQT__MultiplyLength(a4, v8, v7[11]);
  v10 = RootMotion_BakerHumanoidQT__MultiplyLength(a4, v9, v7[12]);
  v11 = RootMotion_BakerHumanoidQT__MultiplyLength(a4, v10, v7[13]);
  v12 = RootMotion_BakerHumanoidQT__MultiplyLength(a4, v11, v7[14]);
  v13 = RootMotion_BakerHumanoidQT__MultiplyLength(a4, v12, v7[15]);
  RootMotion_BakerHumanoidQT__MultiplyLength(a4, v13, v7[16]);
  RootMotion_BakerUtilities__ReduceKeyframes(v7[10], a3);
  RootMotion_BakerUtilities__ReduceKeyframes(v7[11], a3);
  RootMotion_BakerUtilities__ReduceKeyframes(v7[12], a3);
  RootMotion_BakerUtilities__ReduceKeyframes(v7[13], a3);
  RootMotion_BakerUtilities__ReduceKeyframes(v7[14], a3);
  RootMotion_BakerUtilities__ReduceKeyframes(v7[15], a3);
  RootMotion_BakerUtilities__ReduceKeyframes(v7[16], a3);
  v14 = *a2;
  v15 = M_UnityEngine_Animator_var;
  v16 = **(_QWORD **)(unk_6E4F698 + 184LL);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v15, 0);
  if ( v14 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
      v14,
      v16,
      v17,
      v7[3],
      v7[10],
      0);
    v18 = *a2;
    v19 = **(_QWORD **)(unk_6E4F698 + 184LL);
    v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Animator_var, 0);
    if ( v18 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
        v18,
        v19,
        v17,
        v7[4],
        v7[11],
        0);
      v20 = *a2;
      v21 = **(_QWORD **)(unk_6E4F698 + 184LL);
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Animator_var, 0);
      if ( v20 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
          v20,
          v21,
          v17,
          v7[5],
          v7[12],
          0);
        v22 = *a2;
        v23 = **(_QWORD **)(unk_6E4F698 + 184LL);
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Animator_var, 0);
        if ( v22 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
            v22,
            v23,
            v17,
            v7[6],
            v7[13],
            0);
          v24 = *a2;
          v25 = **(_QWORD **)(unk_6E4F698 + 184LL);
          v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Animator_var, 0);
          if ( v24 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
              v24,
              v25,
              v17,
              v7[7],
              v7[14],
              0);
            v26 = *a2;
            v27 = **(_QWORD **)(unk_6E4F698 + 184LL);
            v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                    M_UnityEngine_Animator_var,
                    0);
            if ( v26 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
                v26,
                v27,
                v17,
                v7[8],
                v7[15],
                0);
              v28 = *a2;
              v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                      M_UnityEngine_Animator_var,
                      0);
              if ( v28 != 0 )
                JUMPOUT(0x628E9E0);
            }
          }
        }
      }
    }
  }
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  return RootMotion_BakerMuscle___ctor(v29);
}


