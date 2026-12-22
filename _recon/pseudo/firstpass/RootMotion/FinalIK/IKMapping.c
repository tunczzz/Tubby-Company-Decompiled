// ===== RootMotion.FinalIK.IKMapping :: public virtual bool IsValid(IKSolver solver, ref string message)
// RVA 0x2EADFEC-0x2EADFF4
__int64 RootMotion_FinalIK_IKMapping__IsValid()
{
  return 1;
}


// ===== RootMotion.FinalIK.IKMapping :: public virtual void Initiate(IKSolverFullBody solver)
// RVA 0x2EADFF4-0x2EADFF8
void RootMotion_FinalIK_IKMapping__Initiate()
{
  ;
}


// ===== RootMotion.FinalIK.IKMapping :: protected bool BoneIsValid(Transform bone, IKSolver solver, ref string message, Warning.Logger logger)
// RVA 0x2EADFF8-0x2EAE13C
__int64 __fastcall RootMotion_FinalIK_IKMapping__BoneIsValid(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (byte_6E343DF[255] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IKMappingLimb_is_referencing_to_a_bone__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IKMappingLimb_contains_a_null_reference_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___that_does_not_excist_in_the_Node_Chain_);
    byte_6E343DF[255] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
  {
    *a4 = StringLiteral_IKMappingLimb_contains_a_null_reference_;
  }
  else
  {
    if ( a3 == 0 )
      goto LABEL_15;
    if ( (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a3 + 424LL))(
           a3,
           a2,
           *(_QWORD *)(*(_QWORD *)a3 + 432LL)) != 0 )
      return 1;
    if ( a2 == 0 )
    {
LABEL_15:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_IKMapping__SolveFABRIKJoint(v11);
    }
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
    *a4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_IKMappingLimb_is_referencing_to_a_bone__,
            v10,
            StringLiteral___that_does_not_excist_in_the_Node_Chain_,
            0);
  }
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a4);
  if ( a5 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a5 + 24))(*(_QWORD *)(a5 + 64), *a4, *(_QWORD *)(a5 + 40));
  return 0;
}


// ===== RootMotion.FinalIK.IKMapping :: protected Vector3 SolveFABRIKJoint(Vector3 pos1, Vector3 pos2, float length)
// RVA 0x2EAE13C-0x2EAE250
float __fastcall RootMotion_FinalIK_IKMapping__SolveFABRIKJoint(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float v14; // s14
  float v15; // s13
  float v16; // s12
  float v17; // s2
  float v18; // s0

  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  v14 = a1 - a4;
  v15 = a2 - a5;
  v16 = a3 - a6;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = sqrtf((float)(v16 * v16) + (float)((float)(v14 * v14) + (float)(v15 * v15)));
  if ( v17 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v18 = **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  else
  {
    v18 = v14 / v17;
  }
  return a4 + (float)(v18 * a7);
}


// ===== RootMotion.FinalIK.IKMapping :: public void .ctor()
// RVA 0x2EAE250-0x2EAE258
void RootMotion_FinalIK_IKMapping___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== IKMapping.BoneMap :: public void Initiate(Transform transform, IKSolverFullBody solver)
// RVA 0x2EAE258-0x2EAE29C
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__Initiate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v8; // x0

  *(_QWORD *)(a1 + 16) = a2;
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  if ( a3 != 0 )
    return RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(a3, a2, (_DWORD *)(a1 + 24), (_DWORD *)(a1 + 28));
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return RootMotion_FinalIK_IKMapping_BoneMap__get_swingDirection(v8);
}


// ===== IKMapping.BoneMap :: public Vector3 get_swingDirection()
// RVA 0x2EAE29C-0x2EAE2CC
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__get_swingDirection(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v1, 0);
    JUMPOUT(0x62E04C8);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKMapping_BoneMap__StoreDefaultLocalState(v2);
}


// ===== IKMapping.BoneMap :: public void StoreDefaultLocalState()
// RVA 0x2EAE2CC-0x2EAE310
void __fastcall RootMotion_FinalIK_IKMapping_BoneMap__StoreDefaultLocalState(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  int v7; // s1
  int v8; // s2
  int v9; // s3
  __int64 v10; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0
    && (v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v2, 0),
        v4 = *(_QWORD *)(a1 + 16),
        *(float *)(a1 + 32) = v3,
        *(_DWORD *)(a1 + 36) = v5,
        *(_DWORD *)(a1 + 40) = v6,
        v4 != 0) )
  {
    *(float *)(a1 + 44) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v4, 0);
    *(_DWORD *)(a1 + 48) = v7;
    *(_DWORD *)(a1 + 52) = v8;
    *(_DWORD *)(a1 + 56) = v9;
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKMapping_BoneMap__FixTransform(v10);
  }
}


// ===== IKMapping.BoneMap :: public void FixTransform(bool position)
// RVA 0x2EAE310-0x2EAE354
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__FixTransform(__int64 a1, char a2)
{
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (a2 & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 == 0 )
      goto LABEL_5;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
      v3,
      0,
      *(float *)(a1 + 32),
      *(float *)(a1 + 36),
      *(float *)(a1 + 40));
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x630165C);
LABEL_5:
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKMapping_BoneMap__get_isNodeBone(v4);
}


// ===== IKMapping.BoneMap :: public bool get_isNodeBone()
// RVA 0x2EAE354-0x2EAE364
bool __fastcall RootMotion_FinalIK_IKMapping_BoneMap__get_isNodeBone(__int64 a1)
{
  return *(_DWORD *)(a1 + 28) != -1;
}


// ===== IKMapping.BoneMap :: public void SetLength(IKMapping.BoneMap nextBone)
// RVA 0x2EAE364-0x2EAE438
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__SetLength(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  float v5; // s0
  float v6; // s1
  float v7; // s2
  __int64 v8; // x0
  float v9; // s8
  float v10; // s10
  float v11; // s9
  float v12; // s11
  float v13; // s1
  float v14; // s12
  float v15; // s2
  float v16; // s13
  __int64 result; // x0
  __int64 v18; // x0

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 != 0
    && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0), a2 != 0)
    && (v8 = *(_QWORD *)(a2 + 16)) != 0 )
  {
    v9 = v5;
    v10 = v6;
    v11 = v7;
    v12 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
    v14 = v13;
    v16 = v15;
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    *(float *)(a1 + 140) = sqrtf(
                             (float)((float)(v11 - v16) * (float)(v11 - v16))
                           + (float)((float)((float)(v9 - v12) * (float)(v9 - v12))
                                   + (float)((float)(v10 - v14) * (float)(v10 - v14))));
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKMapping_BoneMap__SetLocalSwingAxis(v18);
  }
  return result;
}


// ===== IKMapping.BoneMap :: public void SetLocalSwingAxis(IKMapping.BoneMap swingTarget)
// RVA 0x2EAE438-0x2EAE440
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__SetLocalSwingAxis(__int64 a1, __int64 a2)
{
  return RootMotion_FinalIK_IKMapping_BoneMap__SetLocalSwingAxis_0(a1, a2, a1);
}


// ===== IKMapping.BoneMap :: public void SetLocalSwingAxis(IKMapping.BoneMap bone1, IKMapping.BoneMap bone2)
// RVA 0x2EAE440-0x2EAE50C
void __fastcall RootMotion_FinalIK_IKMapping_BoneMap__SetLocalSwingAxis_0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  float v7; // s0
  float v8; // s1
  float v9; // s2
  float v10; // s3
  __int64 v11; // x0
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float v15; // s11
  float v16; // s0
  float v17; // s1
  float v18; // s2
  __int64 v19; // x0
  float v20; // s12
  float v21; // s13
  float v22; // s14
  long double v23; // q0
  float v24; // s1
  float v25; // s2
  int v26; // s1
  int v27; // s2
  __int64 v28; // x0

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 == 0 )
    goto LABEL_7;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v4, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  if ( a2 == 0 )
    goto LABEL_7;
  v11 = *(_QWORD *)(a2 + 16);
  if ( v11 != 0
    && (v12 = v7,
        v13 = v8,
        v14 = v9,
        v15 = v10,
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0),
        a3 != 0)
    && (v19 = *(_QWORD *)(a3 + 16)) != 0 )
  {
    v20 = v16;
    v21 = v17;
    v22 = v18;
    v23 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
    *(float *)(a1 + 60) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                            0,
                            v12,
                            v13,
                            v14,
                            v15,
                            v20 - *(float *)&v23,
                            v21 - v24,
                            v22 - v25);
    *(_DWORD *)(a1 + 64) = v26;
    *(_DWORD *)(a1 + 68) = v27;
  }
  else
  {
LABEL_7:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKMapping_BoneMap__SetLocalTwistAxis(v28);
  }
}


// ===== IKMapping.BoneMap :: public void SetLocalTwistAxis(Vector3 twistDirection, Vector3 normalDirection)
// RVA 0x2EAE50C-0x2EAE578
void __fastcall RootMotion_FinalIK_IKMapping_BoneMap__SetLocalTwistAxis(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        unsigned __int64 a16,
        unsigned __int64 a17,
        unsigned __int64 a18)
{
  __int64 v19; // x0
  int v20; // s1
  int v21; // s2
  __int64 v22; // x0

  a18 = __PAIR64__(LODWORD(a4), LODWORD(a3));
  a16 = __PAIR64__(LODWORD(a6), LODWORD(a5));
  a17 = __PAIR64__(LODWORD(a2), LODWORD(a7));
  ((void (__fastcall *)(unsigned __int64 *, char *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
    &a16,
    (char *)&a17 + 4,
    0);
  v19 = *(_QWORD *)(a1 + 16);
  if ( v19 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v19, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
    *(float *)(a1 + 72) = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    *(_DWORD *)(a1 + 76) = v20;
    *(_DWORD *)(a1 + 80) = v21;
  }
  else
  {
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKMapping_BoneMap__SetPlane(v22);
  }
}


// ===== IKMapping.BoneMap :: public void SetPlane(IKSolverFullBody solver, Transform planeBone1, Transform planeBone2, Transform planeBone3)
// RVA 0x2EAE578-0x2EAE630
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__SetPlane(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2

  *(_QWORD *)(a1 + 160) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, a3);
  *(_QWORD *)(a1 + 168) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, a4);
  *(_QWORD *)(a1 + 176) = a5;
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, a5);
  if ( a2 != 0 )
  {
    RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(a2, a3, (_DWORD *)(a1 + 184), (_DWORD *)(a1 + 188));
    RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(a2, a4, (_DWORD *)(a1 + 192), (_DWORD *)(a1 + 196));
    RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(a2, a5, (_DWORD *)(a1 + 200), (_DWORD *)(a1 + 204));
    v11 = a1;
    v12 = 1;
    v13 = 1;
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
  }
  return RootMotion_FinalIK_IKMapping_BoneMap__UpdatePlane(v11, v12, v13);
}


// ===== IKMapping.BoneMap :: public void UpdatePlane(bool rotation, bool position)
// RVA 0x2EAE630-0x2EAE740
void __fastcall RootMotion_FinalIK_IKMapping_BoneMap__UpdatePlane(__int64 a1, char a2, char a3)
{
  float v6; // s8
  float v7; // s1
  float v8; // s9
  float v9; // s2
  float v10; // s10
  float v11; // s3
  float v12; // s11
  __int64 v13; // x0
  int v14; // s0
  int v15; // s1
  int v16; // s2
  int v17; // s3
  float v18; // s0
  float v19; // s1
  float v20; // s2
  float v21; // s3
  __int64 v22; // x0
  float v23; // s8
  float v24; // s9
  float v25; // s10
  float v26; // s11
  float v27; // s0
  float v28; // s1
  float v29; // s2
  __int64 v30; // x0
  float v31; // s12
  float v32; // s13
  float v33; // s14
  long double v34; // q0
  float v35; // s1
  float v36; // s2
  int v37; // s1
  int v38; // s2
  __int64 v39; // x0

  v6 = ((float (*)(void))RootMotion_FinalIK_IKMapping_BoneMap__get_lastAnimatedTargetRotation)();
  v8 = v7;
  v10 = v9;
  v12 = v11;
  if ( (a2 & 1) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 16);
    if ( v13 == 0 )
      goto LABEL_9;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v13, 0);
    RootMotion_QuaTools__RotationToLocalSpace();
    *(_DWORD *)(a1 + 108) = v14;
    *(_DWORD *)(a1 + 112) = v15;
    *(_DWORD *)(a1 + 116) = v16;
    *(_DWORD *)(a1 + 120) = v17;
  }
  if ( (a3 & 1) == 0 )
    return;
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(0, v6, v8, v10, v12);
  v22 = *(_QWORD *)(a1 + 16);
  if ( v22 == 0
    || (v23 = v18,
        v24 = v19,
        v25 = v20,
        v26 = v21,
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v22, 0),
        (v30 = *(_QWORD *)(a1 + 160)) == 0) )
  {
LABEL_9:
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKMapping_BoneMap__get_lastAnimatedTargetRotation(v39);
    return;
  }
  v31 = v27;
  v32 = v28;
  v33 = v29;
  v34 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v30, 0);
  *(float *)(a1 + 84) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                          0,
                          v23,
                          v24,
                          v25,
                          v26,
                          v31 - *(float *)&v34,
                          v32 - v35,
                          v33 - v36);
  *(_DWORD *)(a1 + 88) = v37;
  *(_DWORD *)(a1 + 92) = v38;
}


// ===== IKMapping.BoneMap :: private Quaternion get_lastAnimatedTargetRotation()
// RVA 0x2EAE740-0x2EAE8BC
void __fastcall RootMotion_FinalIK_IKMapping_BoneMap__get_lastAnimatedTargetRotation(_QWORD *a1)
{
  __int64 v2; // x0
  float v3; // s0
  float v4; // s1
  float v5; // s2
  __int64 v6; // x0
  float v7; // s8
  float v8; // s9
  float v9; // s10
  float v10; // s0
  float v11; // s1
  float v12; // s2
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  v2 = a1[20];
  if ( v2 == 0
    || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0), (v6 = a1[22]) == 0) )
  {
LABEL_12:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKMapping_BoneMap__SetIKPosition(v17);
    return;
  }
  v7 = v3;
  v8 = v4;
  v9 = v5;
  v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
  if ( (float)((float)((float)(v9 - v12) * (float)(v9 - v12))
             + (float)((float)((float)(v7 - v10) * (float)(v7 - v10)) + (float)((float)(v8 - v11) * (float)(v8 - v11)))) >= 1.0e-10 )
  {
    v13 = a1[21];
    if ( v13 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
      v14 = a1[20];
      if ( v14 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
        v15 = a1[22];
        if ( v15 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
          v16 = a1[20];
          if ( v16 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
            JUMPOUT(0x62E0250);
          }
        }
      }
    }
    goto LABEL_12;
  }
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
}


// ===== IKMapping.BoneMap :: public void SetIKPosition()
// RVA 0x2EAE8BC-0x2EAE8E8
void __fastcall RootMotion_FinalIK_IKMapping_BoneMap__SetIKPosition(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 96) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    *(_DWORD *)(a1 + 100) = v3;
    *(_DWORD *)(a1 + 104) = v4;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKMapping_BoneMap__MaintainRotation(v5);
  }
}


// ===== IKMapping.BoneMap :: public void MaintainRotation()
// RVA 0x2EAE8E8-0x2EAE914
void __fastcall RootMotion_FinalIK_IKMapping_BoneMap__MaintainRotation(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  int v5; // s3
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 124) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v2, 0);
    *(_DWORD *)(a1 + 128) = v3;
    *(_DWORD *)(a1 + 132) = v4;
    *(_DWORD *)(a1 + 136) = v5;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKMapping_BoneMap__SetToIKPosition(v6);
  }
}


// ===== IKMapping.BoneMap :: public void SetToIKPosition()
// RVA 0x2EAE914-0x2EAE938
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__SetToIKPosition(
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
    JUMPOUT(0x630131C);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKMapping_BoneMap__FixToNode(v10);
}


// ===== IKMapping.BoneMap :: public void FixToNode(IKSolverFullBody solver, float weight, IKSolver.Node fixNode)
// RVA 0x2EAE938-0x2EAEA04
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__FixToNode(__int64 a1, __int64 a2, __int64 a3, float a4)
{
  __int64 Node; // x20
  __int64 v7; // x19
  __int64 v8; // x0

  Node = a3;
  if ( a3 == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_10;
    Node = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28));
  }
  v7 = *(_QWORD *)(a1 + 16);
  if ( a4 >= 1.0 )
  {
    if ( Node != 0 && v7 != 0 )
UnityEngine_Transform$$set_position:
      JUMPOUT(0x630131C);
  }
  else if ( v7 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
    if ( Node != 0 )
      goto UnityEngine_Transform$$set_position;
  }
LABEL_10:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKMapping_BoneMap__GetPlanePosition(v8);
}


// ===== IKMapping.BoneMap :: public Vector3 GetPlanePosition(IKSolverFullBody solver)
// RVA 0x2EAEA04-0x2EAEA7C
void __fastcall RootMotion_FinalIK_IKMapping_BoneMap__GetPlanePosition(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  if ( a2 != 0 && RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(_DWORD *)(a1 + 184), *(_DWORD *)(a1 + 188)) != 0 )
  {
    RootMotion_FinalIK_IKMapping_BoneMap__GetTargetRotation(a1);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKMapping_BoneMap__GetTargetRotation(v3);
  }
}


// ===== IKMapping.BoneMap :: private Quaternion GetTargetRotation(IKSolverFullBody solver)
// RVA 0x2EAEA7C-0x2EAEB98
float *__fastcall RootMotion_FinalIK_IKMapping_BoneMap__GetTargetRotation(unsigned int *a1, __int64 a2)
{
  float *Node; // x0
  float v5; // s8
  float v6; // s9
  float v7; // s10
  float *v8; // x0
  float v9; // s11
  float v10; // s12
  float v11; // s13
  float *result; // x0
  float v13; // s3
  float v14; // s4
  float v15; // s5
  __int64 v16; // x0

  if ( a2 == 0 )
    goto LABEL_10;
  Node = (float *)RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, a1[46], a1[47]);
  if ( Node == nullptr )
    goto LABEL_10;
  v5 = Node[7];
  v6 = Node[8];
  v7 = Node[9];
  v8 = (float *)RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, a1[48], a1[49]);
  if ( v8 == nullptr )
    goto LABEL_10;
  v9 = v8[7];
  v10 = v8[8];
  v11 = v8[9];
  result = (float *)RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, a1[50], a1[51]);
  if ( result != nullptr )
  {
    v13 = result[7];
    v14 = result[8];
    v15 = result[9];
    if ( (float)((float)((float)(v7 - v15) * (float)(v7 - v15))
               + (float)((float)((float)(v5 - v13) * (float)(v5 - v13)) + (float)((float)(v6 - v14) * (float)(v6 - v14)))) >= 1.0e-10 )
    {
      return (float *)((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                        0,
                        v9 - v5,
                        v10 - v6,
                        v11 - v7,
                        v13 - v5,
                        v14 - v6,
                        v15 - v7);
    }
    else if ( byte_6E343DF[5] == 0 )
    {
      result = (float *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
  }
  else
  {
LABEL_10:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return (float *)RootMotion_FinalIK_IKMapping_BoneMap__PositionToPlane(v16);
  }
  return result;
}


// ===== IKMapping.BoneMap :: public void PositionToPlane(IKSolverFullBody solver)
// RVA 0x2EAEB98-0x2EAEBBC
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__PositionToPlane(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x0

  v2 = *(_QWORD *)(a1 + 16);
  RootMotion_FinalIK_IKMapping_BoneMap__GetPlanePosition(a1, a2);
  if ( v2 != 0 )
    JUMPOUT(0x630131C);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKMapping_BoneMap__RotateToPlane(v3);
}


// ===== IKMapping.BoneMap :: public void RotateToPlane(IKSolverFullBody solver, float weight)
// RVA 0x2EAEBBC-0x2EAECBC
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__RotateToPlane(__int64 a1, __int64 a2, float a3)
{
  float *TargetRotation; // x0
  __int64 v6; // x19
  __int64 v7; // x0

  TargetRotation = RootMotion_FinalIK_IKMapping_BoneMap__GetTargetRotation((unsigned int *)a1, a2);
  v6 = *(_QWORD *)(a1 + 16);
  if ( a3 >= 1.0 )
  {
    if ( v6 != 0 )
UnityEngine_Transform$$set_rotation:
      JUMPOUT(0x63014D8);
  }
  else if ( v6 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v6, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
    goto UnityEngine_Transform$$set_rotation;
  }
  v7 = ((__int64 (__fastcall *)(float *))unk_2D83BE0)(TargetRotation);
  return RootMotion_FinalIK_IKMapping_BoneMap__Swing(v7);
}


// ===== IKMapping.BoneMap :: public void Swing(Vector3 swingTarget, float weight)
// RVA 0x2EAECBC-0x2EAED20
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__Swing(__int64 a1, float a2, float a3, float a4, float a5)
{
  __int64 v6; // x0
  long double v11; // q5
  __int64 v12; // x0
  long double v13; // q2
  long double v14; // q6
  long double v15; // q3
  long double v16; // q4
  long double v17; // q0
  long double v18; // q1

  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 != 0 )
  {
    *(float *)&v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
    LODWORD(v11) = LODWORD(v13);
    v12 = a1;
    *(float *)&v13 = a4;
    *(float *)&v14 = a5;
    LODWORD(v15) = LODWORD(v17);
    LODWORD(v16) = LODWORD(v18);
    *(float *)&v17 = a2;
    *(float *)&v18 = a3;
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return RootMotion_FinalIK_IKMapping_BoneMap__Swing_0(v12, v17, v18, v13, v15, v16, v11, v14);
}


// ===== IKMapping.BoneMap :: public void Swing(Vector3 pos1, Vector3 pos2, float weight)
// RVA 0x2EAED20-0x2EAEEA8
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__Swing_0(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        float a8)
{
  __int64 v9; // x0
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0

  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v9, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v11, 0);
      v12 = *(_QWORD *)(a1 + 16);
      if ( a8 >= 1.0 )
      {
        if ( v12 != 0 )
UnityEngine_Transform$$set_rotation:
          JUMPOUT(0x63014D8);
      }
      else if ( v12 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v12, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
        goto UnityEngine_Transform$$set_rotation;
      }
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKMapping_BoneMap__Twist(v13);
}


// ===== IKMapping.BoneMap :: public void Twist(Vector3 twistDirection, Vector3 normalDirection, float weight)
// RVA 0x2EAEEA8-0x2EAF030
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__Twist(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned __int64 a17,
        unsigned __int64 a18,
        unsigned __int64 a19)
{
  __int64 v21; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s3
  __int64 v26; // x0
  float v27; // s10
  float v28; // s11
  float v29; // s9
  float v30; // s12
  float v31; // s0
  float v32; // s3
  __int64 v33; // x19
  float v34; // s1
  float v35; // s2
  float v36; // s4
  float v37; // s6
  float v38; // s16
  float v39; // s17
  float v40; // s3
  float v41; // s18
  float v42; // s4
  float v43; // s5
  float v44; // s2
  float v45; // s6
  float v46; // s9
  float v47; // s10
  float v48; // s11
  float v49; // s12
  float v50; // s1
  float v51; // s2
  float v52; // s3
  __int64 v54; // x0

  a19 = __PAIR64__(LODWORD(a4), LODWORD(a3));
  a17 = __PAIR64__(LODWORD(a6), LODWORD(a5));
  a18 = __PAIR64__(LODWORD(a2), LODWORD(a7));
  ((void (__fastcall *)(unsigned __int64 *, char *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
    &a17,
    (char *)&a18 + 4,
    0);
  v21 = *(_QWORD *)(a1 + 16);
  if ( v21 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v21, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
    v26 = *(_QWORD *)(a1 + 16);
    if ( v26 != 0 )
    {
      v27 = v22;
      v28 = v23;
      v29 = v24;
      v30 = v25;
      v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v26, 0);
      v33 = *(_QWORD *)(a1 + 16);
      v36 = (float)(v30 * v31) + (float)(v27 * v32);
      v37 = (float)(v30 * v34) + (float)(v28 * v32);
      v38 = (float)(v30 * v35) + (float)(v29 * v32);
      v39 = v27 * v34;
      v40 = (float)(v30 * v32) - (float)(v27 * v31);
      v41 = v28 * v34;
      v42 = (float)(v28 * v35) + v36;
      v43 = v27 * v35;
      v44 = v29 * v35;
      v45 = (float)(v29 * v31) + v37;
      v46 = v42 - (float)(v29 * v34);
      v47 = v45 - v43;
      v48 = (float)(v39 + v38) - (float)(v28 * v31);
      v49 = (float)(v40 - v41) - v44;
      if ( a8 >= 1.0 )
      {
        if ( v33 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                   v33,
                   0,
                   v46,
                   v47,
                   v48,
                   v49);
      }
      else if ( v33 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v33, 0);
        v46 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
        v47 = v50;
        v48 = v51;
        v49 = v52;
        return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                 v33,
                 0,
                 v46,
                 v47,
                 v48,
                 v49);
      }
    }
  }
  v54 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKMapping_BoneMap__RotateToMaintain(v54);
}


// ===== IKMapping.BoneMap :: public void RotateToMaintain(float weight)
// RVA 0x2EAF030-0x2EAF0AC
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__RotateToMaintain(__int64 result, float a2)
{
  __int64 v2; // x0

  if ( a2 > 0.0 )
  {
    if ( *(_QWORD *)(result + 16) != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(result + 16), 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
      JUMPOUT(0x63014D8);
    }
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKMapping_BoneMap__RotateToEffector(v2);
  }
  return result;
}


// ===== IKMapping.BoneMap :: public void RotateToEffector(IKSolverFullBody solver, float weight)
// RVA 0x2EAF0AC-0x2EAF1D4
__int64 __fastcall RootMotion_FinalIK_IKMapping_BoneMap__RotateToEffector(__int64 result, __int64 a2, float a3)
{
  unsigned int v3; // w2
  __int64 v5; // x21
  float v7; // s12
  __int64 v8; // x19
  float v9; // s8
  float v10; // s1
  float v11; // s9
  float v12; // s2
  float v13; // s10
  float v14; // s3
  float v15; // s11
  float *Node; // x0
  __int64 v17; // x0

  v3 = *(_DWORD *)(result + 28);
  if ( v3 != -1 )
  {
    if ( a2 == 0
      || (v5 = result, (result = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(_DWORD *)(result + 24), v3)) == 0) )
    {
LABEL_12:
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_IKMapping_BoneMap___ctor(v17);
    }
    v7 = *(float *)(result + 92) * a3;
    if ( v7 > 0.0 )
    {
      v8 = *(_QWORD *)(v5 + 16);
      if ( v7 >= 1.0 )
      {
        if ( RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(_DWORD *)(v5 + 24), *(_DWORD *)(v5 + 28)) != 0
          && v8 != 0 )
        {
UnityEngine_Transform$$set_rotation:
          JUMPOUT(0x63014D8);
        }
      }
      else if ( v8 != 0 )
      {
        v9 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(v5 + 16), 0);
        v11 = v10;
        v13 = v12;
        v15 = v14;
        Node = (float *)RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(_DWORD *)(v5 + 24), *(_DWORD *)(v5 + 28));
        if ( Node != nullptr )
        {
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
            0,
            v9,
            v11,
            v13,
            v15,
            Node[10],
            Node[11],
            Node[12],
            Node[13]);
          goto UnityEngine_Transform$$set_rotation;
        }
      }
      goto LABEL_12;
    }
  }
  return result;
}


// ===== IKMapping.BoneMap :: public void .ctor()
// RVA 0x2EAF1D4-0x2EAF1F0
void __fastcall RootMotion_FinalIK_IKMapping_BoneMap___ctor(_QWORD *a1)
{
  a1[23] = -1;
  a1[24] = -1;
  a1[25] = -1;
  a1[3] = -1;
  JUMPOUT(0x5238978);
}


