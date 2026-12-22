// ===== RootMotion.FinalIK.IKMappingLimb :: public override bool IsValid(IKSolver solver, ref string message)
// RVA 0x2EAF4C4-0x2EAF538
__int64 __fastcall RootMotion_FinalIK_IKMappingLimb__IsValid(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 IsValid; // x0
  __int64 v7; // x0

  IsValid = RootMotion_FinalIK_IKMapping__BoneIsValid((__int64)a1, a1[3], a2, a3, 0);
  if ( (IsValid & 1) != 0 && ((v7 = RootMotion_FinalIK_IKMapping__BoneIsValid(IsValid, a1[4], a2, a3, 0)) & 1) != 0 )
    return RootMotion_FinalIK_IKMapping__BoneIsValid(v7, a1[5], a2, a3, 0);
  else
    return 0;
}


// ===== RootMotion.FinalIK.IKMappingLimb :: public IKMapping.BoneMap GetBoneMap(IKMappingLimb.BoneMapType boneMap)
// RVA 0x2EAF538-0x2EAF600
__int64 __fastcall RootMotion_FinalIK_IKMappingLimb__GetBoneMap(__int64 a1, int a2)
{
  __int64 v4; // x20
  __int64 v5; // x8

  if ( (byte_6E343DF[260] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_This_limb_does_not_have_a_parent__shoulder__bone);
    byte_6E343DF[260] = 1;
  }
  if ( a2 == 2 )
  {
    v5 = a1 + 80;
  }
  else if ( a2 == 1 )
  {
    v5 = a1 + 72;
  }
  else if ( a2 != 0 )
  {
    v5 = a1 + 88;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
      RootMotion_Warning__Log_0(StringLiteral_This_limb_does_not_have_a_parent__shoulder__bone, *(_QWORD *)(a1 + 24), 0);
    v5 = a1 + 64;
  }
  return *(_QWORD *)v5;
}


// ===== RootMotion.FinalIK.IKMappingLimb :: public void SetLimbOrientation(Vector3 upper, Vector3 lower)
// RVA 0x2EAF600-0x2EAF8B8
void __fastcall RootMotion_FinalIK_IKMappingLimb__SetLimbOrientation(_QWORD *a1)
{
  __int64 v2; // x0
  _DWORD *v3; // x20
  float v4; // s0
  float v5; // s1
  float v6; // s2
  float v7; // s3
  __int64 v8; // x0
  float v9; // s11
  float v10; // s13
  float v11; // s12
  float v12; // s14
  float v13; // s0
  float v14; // s1
  float v15; // s2
  __int64 v16; // x0
  float v17; // s10
  float v18; // s15
  float v19; // s8
  float v20; // s0
  float v21; // s1
  float v22; // s2
  __int64 v23; // x0
  float v24; // s8
  float v25; // s15
  float v26; // s10
  long double v27; // q0
  float v28; // s1
  float v29; // s2
  long double v30; // q0
  float v31; // s3
  float v32; // s2
  float v33; // s1
  int v34; // s0
  int v35; // s1
  int v36; // s2
  int v37; // s3
  __int64 v38; // x0
  _DWORD *v39; // x20
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  __int64 v44; // x0
  float v45; // s11
  float v46; // s13
  float v47; // s12
  float v48; // s14
  float v49; // s0
  float v50; // s1
  float v51; // s2
  __int64 v52; // x0
  float v53; // s8
  float v54; // s9
  float v55; // s10
  float v56; // s0
  float v57; // s1
  float v58; // s2
  __int64 v59; // x0
  float v60; // s10
  float v61; // s9
  float v62; // s8
  long double v63; // q0
  float v64; // s1
  float v65; // s2
  long double v66; // q0
  float v67; // s3
  float v68; // s2
  float v69; // s1
  int v70; // s0
  int v71; // s1
  int v72; // s2
  int v73; // s3
  __int64 v74; // x0

  v2 = a1[3];
  if ( v2 == 0 )
    goto LABEL_12;
  v3 = (_DWORD *)a1[9];
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v2, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v8 = a1[4];
  if ( v8 == 0 )
    goto LABEL_12;
  v9 = v4;
  v10 = v5;
  v11 = v6;
  v12 = v7;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
  v16 = a1[3];
  if ( v16 == 0 )
    goto LABEL_12;
  v17 = v13;
  v18 = v14;
  v19 = v15;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
  v23 = a1[3];
  if ( v23 == 0 )
    goto LABEL_12;
  v24 = v19 - v22;
  v25 = v18 - v21;
  v26 = v17 - v20;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
  v27 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v30 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          v26,
          v25,
          v24,
          *(float *)&v27,
          v28,
          v29);
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
    0,
    (float)((float)(v10 * v32) + (float)((float)(v12 * *(float *)&v30) + (float)(v9 * v31))) - (float)(v11 * v33),
    (float)((float)(v11 * *(float *)&v30) + (float)((float)(v12 * v33) + (float)(v10 * v31))) - (float)(v9 * v32),
    (float)((float)(v9 * v33) + (float)((float)(v12 * v32) + (float)(v11 * v31))) - (float)(v10 * *(float *)&v30),
    (float)((float)((float)(v12 * v31) - (float)(v9 * *(float *)&v30)) - (float)(v10 * v33)) - (float)(v11 * v32));
  if ( v3 == nullptr )
    goto LABEL_12;
  v3[27] = v34;
  v3[28] = v35;
  v3[29] = v36;
  v3[30] = v37;
  v38 = a1[4];
  if ( v38 == 0 )
    goto LABEL_12;
  v39 = (_DWORD *)a1[10];
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v38, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v44 = a1[5];
  if ( v44 == 0 )
    goto LABEL_12;
  v45 = v40;
  v46 = v41;
  v47 = v42;
  v48 = v43;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v44, 0);
  v52 = a1[4];
  if ( v52 == 0 )
    goto LABEL_12;
  v53 = v49;
  v54 = v50;
  v55 = v51;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v52, 0);
  v59 = a1[4];
  if ( v59 == 0 )
    goto LABEL_12;
  v60 = v55 - v58;
  v61 = v54 - v57;
  v62 = v53 - v56;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v59, 0);
  v63 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v66 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          v62,
          v61,
          v60,
          *(float *)&v63,
          v64,
          v65);
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
    0,
    (float)((float)(v46 * v68) + (float)((float)(v48 * *(float *)&v66) + (float)(v45 * v67))) - (float)(v47 * v69),
    (float)((float)(v47 * *(float *)&v66) + (float)((float)(v48 * v69) + (float)(v46 * v67))) - (float)(v45 * v68),
    (float)((float)(v45 * v69) + (float)((float)(v48 * v68) + (float)(v47 * v67))) - (float)(v46 * *(float *)&v66),
    (float)((float)((float)(v48 * v67) - (float)(v45 * *(float *)&v66)) - (float)(v46 * v69)) - (float)(v47 * v68));
  if ( v39 != nullptr )
  {
    v39[27] = v70;
    v39[28] = v71;
    v39[29] = v72;
    v39[30] = v73;
  }
  else
  {
LABEL_12:
    v74 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKMappingLimb___ctor(v74);
  }
}


// ===== RootMotion.FinalIK.IKMappingLimb :: public void .ctor()
// RVA 0x2EAF8B8-0x2EAF9EC
void __fastcall RootMotion_FinalIK_IKMappingLimb___ctor(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  _QWORD *v4; // x20
  _QWORD *v5; // x20
  _QWORD *v6; // x20

  if ( (byte_6E343DF[261] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    byte_6E343DF[261] = 1;
  }
  v2 = M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo;
  *(_DWORD *)(a1 + 52) = 1065353216;
  *(_BYTE *)(a1 + 56) = 1;
  v3 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  v3[23] = -1;
  v3[24] = -1;
  v3[25] = -1;
  v3[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 64) = v3;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 64, v3);
  v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v4[23] = -1;
  v4[24] = -1;
  v4[25] = -1;
  v4[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 72) = v4;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 72, v4);
  v5 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v5[23] = -1;
  v5[24] = -1;
  v5[25] = -1;
  v5[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 80) = v5;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 80, v5);
  v6 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v6[23] = -1;
  v6[24] = -1;
  v6[25] = -1;
  v6[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 88) = v6;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 88, v6);
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.IKMappingLimb :: public void .ctor(Transform bone1, Transform bone2, Transform bone3, Transform parentBone)
// RVA 0x2EAF9EC-0x2EAFB58
__int64 __fastcall RootMotion_FinalIK_IKMappingLimb___ctor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v10; // x0
  _QWORD *v11; // x24
  _QWORD *v12; // x24
  _QWORD *v13; // x24
  _QWORD *v14; // x24

  if ( (byte_6E343DF[262] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    byte_6E343DF[262] = 1;
  }
  v10 = M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo;
  *(_DWORD *)(a1 + 52) = 1065353216;
  *(_BYTE *)(a1 + 56) = 1;
  v11 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v10);
  v11[23] = -1;
  v11[24] = -1;
  v11[25] = -1;
  v11[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 64) = v11;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 64, v11);
  v12 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v12[23] = -1;
  v12[24] = -1;
  v12[25] = -1;
  v12[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 72) = v12;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 72, v12);
  v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v13[23] = -1;
  v13[24] = -1;
  v13[25] = -1;
  v13[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 80) = v13;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 80, v13);
  v14 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v14[23] = -1;
  v14[24] = -1;
  v14[25] = -1;
  v14[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 88) = v14;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 88, v14);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  return RootMotion_FinalIK_IKMappingLimb__SetBones(a1, a2, a3, a4, a5);
}


// ===== RootMotion.FinalIK.IKMappingLimb :: public void SetBones(Transform bone1, Transform bone2, Transform bone3, Transform parentBone)
// RVA 0x2EAFB58-0x2EAFBB8
void __fastcall RootMotion_FinalIK_IKMappingLimb__SetBones(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  a1[3] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
  a1[4] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a3);
  a1[5] = a4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, a4);
  a1[2] = a5;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.IKMappingLimb :: public void StoreDefaultLocalState()
// RVA 0x2EAFBB8-0x2EAFC50
__int64 __fastcall RootMotion_FinalIK_IKMappingLimb__StoreDefaultLocalState(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0

  if ( (byte_6E343DF[263] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[263] = 1;
  }
  v2 = a1[2];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( a1[8] == 0 )
      goto LABEL_11;
    ((void (*)(void))RootMotion_FinalIK_IKMapping_BoneMap__StoreDefaultLocalState)();
  }
  if ( a1[9] != 0 )
  {
    ((void (*)(void))RootMotion_FinalIK_IKMapping_BoneMap__StoreDefaultLocalState)();
    if ( a1[10] != 0 )
    {
      ((void (*)(void))RootMotion_FinalIK_IKMapping_BoneMap__StoreDefaultLocalState)();
      if ( a1[11] != 0 )
        JUMPOUT(0x2EAE2CC);
    }
  }
LABEL_11:
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKMappingLimb__FixTransforms(v3);
}


// ===== RootMotion.FinalIK.IKMappingLimb :: public void FixTransforms()
// RVA 0x2EAFC50-0x2EAFCF8
__int64 __fastcall RootMotion_FinalIK_IKMappingLimb__FixTransforms(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (byte_6E343DF[264] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[264] = 1;
  }
  v2 = a1[2];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = a1[8];
    if ( v3 == 0 )
      goto LABEL_11;
    ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__FixTransform)(v3, 0);
  }
  v4 = a1[9];
  if ( v4 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_IKMapping_BoneMap__FixTransform)(v4, 1);
    v5 = a1[10];
    if ( v5 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__FixTransform)(v5, 0);
      if ( a1[11] != 0 )
        JUMPOUT(0x2EAE310);
    }
  }
LABEL_11:
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKMappingLimb__Initiate(v6);
}


// ===== RootMotion.FinalIK.IKMappingLimb :: public override void Initiate(IKSolverFullBody solver)
// RVA 0x2EAFCF8-0x2EAFFB4
__int64 __fastcall RootMotion_FinalIK_IKMappingLimb__Initiate(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // x19
  _QWORD *v5; // x22
  _QWORD *v6; // x22
  _QWORD *v7; // x23
  _QWORD *v8; // x23
  _QWORD *v9; // x24
  _QWORD *v10; // x24
  _QWORD *v11; // x25
  __int64 v12; // x25
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 result; // x0
  __int64 v18; // x0

  if ( (byte_6E343DF[265] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[265] = 1;
  }
  v4 = a1 + 8;
  if ( a1[8] == 0 )
  {
    v5 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    v5[23] = -1;
    v5[24] = -1;
    v5[25] = -1;
    v5[3] = -1;
    ((void (*)(void))System_Object___ctor)();
    *v4 = v5;
    ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 8, v5);
  }
  v6 = a1 + 9;
  if ( a1[9] == 0 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    v7[23] = -1;
    v7[24] = -1;
    v7[25] = -1;
    v7[3] = -1;
    ((void (*)(void))System_Object___ctor)();
    *v6 = v7;
    ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 9, v7);
  }
  v8 = a1 + 10;
  if ( a1[10] == 0 )
  {
    v9 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    v9[23] = -1;
    v9[24] = -1;
    v9[25] = -1;
    v9[3] = -1;
    ((void (*)(void))System_Object___ctor)();
    *v8 = v9;
    ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 10, v9);
  }
  v10 = a1 + 11;
  if ( a1[11] == 0 )
  {
    v11 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    v11[23] = -1;
    v11[24] = -1;
    v11[25] = -1;
    v11[3] = -1;
    ((void (*)(void))System_Object___ctor)();
    *v10 = v11;
    ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 11, v11);
  }
  v12 = a1[2];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
  {
    if ( *v4 == 0 )
    {
LABEL_31:
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_IKMappingLimb__ReadPose(v18);
    }
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))RootMotion_FinalIK_IKMapping_BoneMap__Initiate)(*v4, a1[2], a2);
  }
  if ( *v6 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(_QWORD, _QWORD, __int64))RootMotion_FinalIK_IKMapping_BoneMap__Initiate)(*v6, a1[3], a2);
  v13 = a1[10];
  if ( v13 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(__int64, _QWORD, __int64))RootMotion_FinalIK_IKMapping_BoneMap__Initiate)(v13, a1[4], a2);
  v14 = a1[11];
  if ( v14 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(__int64, _QWORD, __int64))RootMotion_FinalIK_IKMapping_BoneMap__Initiate)(v14, a1[5], a2);
  v15 = a1[9];
  if ( v15 == 0 )
    goto LABEL_31;
  if ( *v8 == 0 )
    goto LABEL_31;
  if ( *v10 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__SetPlane)(
    v15,
    a2,
    *(_QWORD *)(v15 + 16),
    *(_QWORD *)(*v8 + 16LL),
    *(_QWORD *)(*v10 + 16LL));
  if ( *v8 == 0 || *v10 == 0 || *v6 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__SetPlane)(
    *v8,
    a2,
    *(_QWORD *)(*v8 + 16LL),
    *(_QWORD *)(*v10 + 16LL),
    *(_QWORD *)(*v6 + 16LL));
  v16 = a1[2];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *v4 != 0 )
      JUMPOUT(0x2EAE440);
    goto LABEL_31;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKMappingLimb :: public void ReadPose()
// RVA 0x2EAFFB4-0x2EB0018
__int64 __fastcall RootMotion_FinalIK_IKMappingLimb__ReadPose(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  float v4; // s0
  float v5; // s1
  __int64 v6; // x0
  __int64 v7; // x0

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64))RootMotion_FinalIK_IKMapping_BoneMap__UpdatePlane)(
      v2,
      *(unsigned __int8 *)(a1 + 56),
      1);
    v3 = *(_QWORD *)(a1 + 80);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__UpdatePlane)(
        v3,
        *(unsigned __int8 *)(a1 + 56),
        0);
      v4 = 1.0;
      v5 = *(float *)(a1 + 52);
      v6 = *(_QWORD *)(a1 + 88);
      if ( v5 <= 1.0 )
        v4 = *(float *)(a1 + 52);
      if ( v5 < 0.0 )
        v4 = 0.0;
      *(float *)(a1 + 52) = v4;
      if ( v6 != 0 )
        JUMPOUT(0x2EAE8E8);
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKMappingLimb__WritePose(v7);
}


// ===== RootMotion.FinalIK.IKMappingLimb :: public void WritePose(IKSolverFullBody solver, bool fullBody)
// RVA 0x2EB0018-0x2EB0160
__int64 __fastcall RootMotion_FinalIK_IKMappingLimb__WritePose(__int64 result, __int64 a2, char a3)
{
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x21
  float *Node; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  v5 = result;
  if ( (byte_6E343DF[266] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[266] = 1;
  }
  if ( *(float *)(v5 + 52) > 0.0 )
  {
    if ( (a3 & 1) == 0 )
    {
LABEL_15:
      v11 = *(_QWORD *)(v5 + 72);
      if ( v11 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, float))RootMotion_FinalIK_IKMapping_BoneMap__RotateToPlane)(
          v11,
          a2,
          *(float *)(v5 + 52));
        v12 = *(_QWORD *)(v5 + 80);
        if ( v12 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, float))RootMotion_FinalIK_IKMapping_BoneMap__RotateToPlane)(
            v12,
            a2,
            *(float *)(v5 + 52));
          if ( a2 != 0 && *(_QWORD *)(v5 + 88) != 0 )
          {
            ((void (__fastcall *)(float))RootMotion_FinalIK_IKMapping_BoneMap__RotateToMaintain)((float)(*(float *)(v5 + 48) * *(float *)(v5 + 52)) * *(float *)(a2 + 32));
            if ( *(_QWORD *)(v5 + 88) != 0 )
              JUMPOUT(0x2EAF0AC);
          }
        }
      }
      goto LABEL_22;
    }
    v6 = *(_QWORD *)(v5 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
    {
      v7 = *(_QWORD *)(v5 + 72);
      if ( v7 == 0 )
        goto LABEL_22;
      if ( a2 == 0 )
        goto LABEL_22;
      v8 = *(_QWORD *)(v5 + 64);
      Node = (float *)RootMotion_FinalIK_IKSolverFullBody__GetNode(
                        a2,
                        *(unsigned int *)(v7 + 24),
                        *(unsigned int *)(v7 + 28),
                        0);
      if ( Node == nullptr || v8 == 0 )
        goto LABEL_22;
      ((void (__fastcall *)(__int64, float, float, float, float))RootMotion_FinalIK_IKMapping_BoneMap__Swing)(
        v8,
        Node[7],
        Node[8],
        Node[9],
        *(float *)(v5 + 52));
    }
    v10 = *(_QWORD *)(v5 + 72);
    if ( v10 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, float))RootMotion_FinalIK_IKMapping_BoneMap__FixToNode)(
        v10,
        a2,
        0,
        *(float *)(v5 + 52));
      goto LABEL_15;
    }
LABEL_22:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKMappingSpine__IsValid(v13);
  }
  return result;
}


