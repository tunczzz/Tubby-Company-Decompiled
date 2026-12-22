// ===== RootMotion.FinalIK.IKMappingSpine :: public override bool IsValid(IKSolver solver, ref string message)
// RVA 0x2EB0160-0x2EB0488
__int64 __fastcall RootMotion_FinalIK_IKMappingSpine__IsValid(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // x23
  _QWORD *v4; // x24
  __int64 v8; // x25
  __int64 v9; // x8
  unsigned __int64 v10; // x26
  __int64 v11; // x22
  __int64 v12; // x8
  unsigned __int64 v13; // x22
  unsigned __int64 v14; // x9
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x22
  __int64 v18; // x22
  __int64 v19; // x22
  __int64 v21; // x0

  if ( (byte_6E343DF[267] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Full_Body_IK_is_missing_the_left_upper_arm_node_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Full_Body_IK_is_missing_the_left_thigh_node_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Spine_bones_contains_a_null_reference_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Full_Body_IK_is_missing_the_right_thigh_node_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Full_Body_IK_is_missing_the_right_upper_arm_node_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IKMappingSpine_is_missing_the_right_thigh_bone_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IKMappingSpine_is_missing_the_left_thigh_bone_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IKMappingSpine_is_missing_the_left_upper_arm_bone_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IKMappingSpine_is_missing_the_right_upper_arm_bone_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IKMappingSpine_does_not_contain_any_nodes_);
    byte_6E343DF[267] = 1;
  }
  v8 = a1[2];
  if ( v8 == 0 )
    goto LABEL_19;
  v9 = *(_QWORD *)(v8 + 24);
  v3 = &M_UnityEngine_Object_TypeInfo;
  if ( (int)v9 >= 1 )
  {
    v10 = 0;
    v4 = &StringLiteral_Spine_bones_contains_a_null_reference_;
    while ( v10 < (unsigned int)v9 )
    {
      v11 = *(_QWORD *)(v8 + 32 + 8 * v10);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) != 0 )
        goto LABEL_48;
      LODWORD(v9) = *(_DWORD *)(v8 + 24);
      if ( (__int64)++v10 >= (int)v9 )
        goto LABEL_11;
    }
    goto LABEL_49;
  }
LABEL_11:
  v12 = a1[2];
  if ( v12 != 0 )
  {
    v13 = 0;
    LODWORD(v4) = 0;
    while ( 1 )
    {
      v14 = *(unsigned int *)(v12 + 24);
      if ( (__int64)v13 >= (int)v14 )
        goto LABEL_20;
      if ( v13 >= v14 )
        break;
      if ( a2 != 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
                a2,
                *(_QWORD *)(v12 + 8 * v13 + 32),
                *(_QWORD *)(*(_QWORD *)a2 + 432LL));
        v12 = a1[2];
        ++v13;
        if ( v15 != 0 )
          LODWORD(v4) = (_DWORD)v4 + 1;
        if ( v12 != 0 )
          continue;
      }
      goto LABEL_19;
    }
LABEL_49:
    v21 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_IKMappingSpine___ctor(v21);
  }
  do
  {
LABEL_19:
    ((void (*)(void))unk_2D83BE0)();
LABEL_20:
    if ( (_DWORD)v4 == 0 )
    {
      v4 = &StringLiteral_IKMappingSpine_does_not_contain_any_nodes_;
      goto LABEL_48;
    }
    v16 = a1[3];
    if ( *(_DWORD *)(*v3 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0) & 1) != 0 )
    {
      v4 = &StringLiteral_IKMappingSpine_is_missing_the_left_upper_arm_bone_;
      goto LABEL_48;
    }
    v17 = a1[4];
    if ( *(_DWORD *)(*v3 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) != 0 )
    {
      v4 = &StringLiteral_IKMappingSpine_is_missing_the_right_upper_arm_bone_;
      goto LABEL_48;
    }
    v18 = a1[5];
    if ( *(_DWORD *)(*v3 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) != 0 )
    {
      v4 = &StringLiteral_IKMappingSpine_is_missing_the_left_thigh_bone_;
      goto LABEL_48;
    }
    v19 = a1[6];
    if ( *(_DWORD *)(*v3 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0) & 1) != 0 )
    {
      v4 = &StringLiteral_IKMappingSpine_is_missing_the_right_thigh_bone_;
      goto LABEL_48;
    }
  }
  while ( a2 == 0 );
  if ( (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
         a2,
         a1[3],
         *(_QWORD *)(*(_QWORD *)a2 + 432LL)) != 0 )
  {
    if ( (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
           a2,
           a1[4],
           *(_QWORD *)(*(_QWORD *)a2 + 432LL)) != 0 )
    {
      if ( (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
             a2,
             a1[5],
             *(_QWORD *)(*(_QWORD *)a2 + 432LL)) != 0 )
      {
        if ( (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
               a2,
               a1[6],
               *(_QWORD *)(*(_QWORD *)a2 + 432LL)) != 0 )
          return 1;
        v4 = &StringLiteral_Full_Body_IK_is_missing_the_right_thigh_node_;
      }
      else
      {
        v4 = &StringLiteral_Full_Body_IK_is_missing_the_left_thigh_node_;
      }
    }
    else
    {
      v4 = &StringLiteral_Full_Body_IK_is_missing_the_right_upper_arm_node_;
    }
  }
  else
  {
    v4 = &StringLiteral_Full_Body_IK_is_missing_the_left_upper_arm_node_;
  }
LABEL_48:
  *a3 = *v4;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a3);
  return 0;
}


// ===== RootMotion.FinalIK.IKMappingSpine :: public void .ctor()
// RVA 0x2EB0488-0x2EB05E8
void __fastcall RootMotion_FinalIK_IKMappingSpine___ctor(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  _QWORD *v4; // x20
  _QWORD *v5; // x20
  _QWORD *v6; // x20

  if ( (byte_6E343DF[268] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    byte_6E343DF[268] = 1;
  }
  v2 = M_RootMotion_FinalIK_IKMapping_BoneMap___TypeInfo;
  a1[7] = 0x3F80000000000003LL;
  a1[9] = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  v3 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v3[23] = -1;
  v3[24] = -1;
  v3[25] = -1;
  v3[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  a1[10] = v3;
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 10, v3);
  v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v4[23] = -1;
  v4[24] = -1;
  v4[25] = -1;
  v4[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  a1[11] = v4;
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 11, v4);
  v5 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v5[23] = -1;
  v5[24] = -1;
  v5[25] = -1;
  v5[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  a1[12] = v5;
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 12, v5);
  v6 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v6[23] = -1;
  v6[24] = -1;
  v6[25] = -1;
  v6[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  a1[13] = v6;
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 13, v6);
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.IKMappingSpine :: public void .ctor(Transform[] spineBones, Transform leftUpperArmBone, Transform rightUpperArmBone, Transform leftThighBone, Transform rightThighBone)
// RVA 0x2EB05E8-0x2EB0788
__int64 __fastcall RootMotion_FinalIK_IKMappingSpine___ctor_0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v12; // x0
  _QWORD *v13; // x25
  _QWORD *v14; // x25
  _QWORD *v15; // x25
  _QWORD *v16; // x25

  if ( (byte_6E343DF[269] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    byte_6E343DF[269] = 1;
  }
  v12 = M_RootMotion_FinalIK_IKMapping_BoneMap___TypeInfo;
  a1[7] = 0x3F80000000000003LL;
  a1[9] = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v12, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v13[23] = -1;
  v13[24] = -1;
  v13[25] = -1;
  v13[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  a1[10] = v13;
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 10, v13);
  v14 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v14[23] = -1;
  v14[24] = -1;
  v14[25] = -1;
  v14[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  a1[11] = v14;
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 11, v14);
  v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v15[23] = -1;
  v15[24] = -1;
  v15[25] = -1;
  v15[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  a1[12] = v15;
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 12, v15);
  v16 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
  v16[23] = -1;
  v16[24] = -1;
  v16[25] = -1;
  v16[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  a1[13] = v16;
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 13, v16);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  return RootMotion_FinalIK_IKMappingSpine__SetBones(a1, a2, a3, a4, a5, a6);
}


// ===== RootMotion.FinalIK.IKMappingSpine :: public void SetBones(Transform[] spineBones, Transform leftUpperArmBone, Transform rightUpperArmBone, Transform leftThighBone, Transform rightThighBone)
// RVA 0x2EB0788-0x2EB07FC
void __fastcall RootMotion_FinalIK_IKMappingSpine__SetBones(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 2);
  a1[3] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a3);
  a1[4] = a4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a4);
  a1[5] = a5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, a5);
  a1[6] = a6;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.IKMappingSpine :: public void StoreDefaultLocalState()
// RVA 0x2EB07FC-0x2EB0858
__int64 __fastcall RootMotion_FinalIK_IKMappingSpine__StoreDefaultLocalState(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0

  v1 = *(_QWORD *)(result + 72);
  if ( v1 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v2 = result;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(v1 + 24);
    if ( (int)v3 >= v4 )
      break;
    if ( (unsigned int)v3 >= v4 )
    {
      v5 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKMappingSpine__FixTransforms(v5);
    }
    if ( *(_QWORD *)(v1 + 8 * v3 + 32) != 0 )
    {
      result = ((__int64 (*)(void))RootMotion_FinalIK_IKMapping_BoneMap__StoreDefaultLocalState)();
      v1 = *(_QWORD *)(v2 + 72);
      ++v3;
      if ( v1 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKMappingSpine :: public void FixTransforms()
// RVA 0x2EB0858-0x2EB08C4
__int64 __fastcall RootMotion_FinalIK_IKMappingSpine__FixTransforms(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0

  v1 = *(_QWORD *)(result + 72);
  if ( v1 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v2 = result;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(v1 + 24);
    if ( (int)v3 >= v4 )
      break;
    if ( (unsigned int)v3 >= v4 )
    {
      v5 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKMappingSpine__Initiate(v5);
    }
    if ( *(_QWORD *)(v1 + 8 * v3 + 32) != 0 )
    {
      result = ((__int64 (*)(void))RootMotion_FinalIK_IKMapping_BoneMap__FixTransform)();
      v1 = *(_QWORD *)(v2 + 72);
      ++v3;
      if ( v1 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKMappingSpine :: public override void Initiate(IKSolverFullBody solver)
// RVA 0x2EB08C4-0x2EB0F5C
__int64 __fastcall RootMotion_FinalIK_IKMappingSpine__Initiate(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x22
  unsigned __int64 v3; // x23
  int *v4; // x27
  __int64 v6; // x19
  __int64 v7; // x9
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x0
  _DWORD *v11; // x28
  _DWORD *v12; // x29
  _QWORD *v13; // x29
  __int64 v14; // t1
  __int64 v15; // x8
  __int64 v16; // x0
  _DWORD *v17; // x8
  __int64 v18; // x8
  _QWORD *v19; // x23
  _QWORD *v20; // x24
  __int64 v21; // x24
  _QWORD *v22; // x25
  __int64 v23; // x25
  _QWORD *v24; // x26
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  _DWORD *v28; // x8
  __int64 v29; // x26
  unsigned int v30; // w9
  __int64 v31; // x10
  __int64 v32; // x9
  __int64 v33; // x0
  _DWORD *v34; // x8
  __int64 v35; // x25
  unsigned int v36; // w10
  signed int v37; // w9
  _DWORD *v38; // x8
  __int64 v39; // x0
  _DWORD *v40; // x8
  unsigned int v41; // w9
  _DWORD *v42; // x8
  __int64 v43; // x0
  _DWORD *v44; // x8
  __int64 v45; // x0
  __int64 v46; // x24
  float v47; // s0
  float v48; // s1
  float v49; // s2
  __int64 v50; // x0
  float v51; // s8
  float v52; // s9
  float v53; // s11
  float v54; // s0
  float v55; // s1
  float v56; // s2
  _DWORD *v57; // x8
  __int64 v58; // x8
  __int64 v59; // x0
  float v60; // s13
  float v61; // s12
  float v62; // s10
  float v63; // s9
  float v64; // s0
  float v65; // s1
  float v66; // s2
  _DWORD *v67; // x8
  __int64 v68; // x8
  __int64 v69; // x0
  float v70; // s14
  float v71; // s15
  float v72; // s8
  float v73; // s0
  float v74; // s1
  float v75; // s2
  __int64 v76; // x11
  __int64 v77; // x10
  __int64 v78; // x0
  _DWORD *v79; // x8
  __int64 v80; // x0
  __int64 result; // x0
  bool v82; // w8
  __int64 v83; // x0
  __int64 v84; // x0
  float v85; // [xsp+Ch] [xbp+Ch]

  v6 = a1;
  if ( (byte_6E343DF[270] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap___TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    byte_6E343DF[270] = 1;
  }
  if ( *(int *)(v6 + 56) <= 0 )
    *(_DWORD *)(v6 + 56) = 3;
  v8 = v6 + 72;
  v7 = *(_QWORD *)(v6 + 72);
  v9 = *(_QWORD *)(v6 + 16);
  if ( v7 == 0 )
  {
    if ( v9 == 0 )
      goto LABEL_81;
    goto LABEL_10;
  }
  if ( v9 != 0 )
  {
    if ( *(_DWORD *)(v7 + 24) == *(_DWORD *)(v9 + 24) )
    {
      *(_DWORD *)(v6 + 64) = -1;
      v4 = (int *)(v6 + 64);
LABEL_11:
      v3 = 0;
      while ( (int)v3 < *(_DWORD *)(v9 + 24) )
      {
        v11 = *(_DWORD **)v8;
        if ( *(_QWORD *)v8 == 0 )
          goto LABEL_81;
        if ( (unsigned int)v3 >= v11[6] )
          goto LABEL_96;
        v12 = &v11[2 * (int)v3];
        v14 = *((_QWORD *)v12 + 4);
        v13 = v12 + 8;
        if ( v14 == 0 )
        {
          v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
          v2[23] = -1;
          v2[24] = -1;
          v2[25] = -1;
          v2[3] = -1;
          ((void (*)(void))System_Object___ctor)();
          a1 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v2, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
          if ( a1 == 0 )
            goto LABEL_97;
          if ( (unsigned int)v3 >= v11[6] )
            goto LABEL_96;
          *v13 = v2;
          a1 = ((__int64 (__fastcall *)(_DWORD *, _QWORD *))unk_2D838E4)(&v11[2 * (int)v3 + 8], v2);
          v11 = *(_DWORD **)v8;
          if ( *(_QWORD *)v8 == 0 )
            goto LABEL_81;
        }
        if ( (unsigned int)v3 >= v11[6] )
          goto LABEL_96;
        v15 = *(_QWORD *)(v6 + 16);
        if ( v15 == 0 )
          goto LABEL_81;
        if ( (unsigned int)v3 >= *(_DWORD *)(v15 + 24) )
          goto LABEL_96;
        v16 = *(_QWORD *)&v11[2 * (int)v3 + 8];
        if ( v16 == 0 )
          goto LABEL_81;
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))RootMotion_FinalIK_IKMapping_BoneMap__Initiate)(
               v16,
               *(_QWORD *)(v15 + 8LL * (int)v3 + 32),
               a2);
        v17 = *(_DWORD **)v8;
        if ( *(_QWORD *)v8 == 0 )
          goto LABEL_81;
        if ( (unsigned int)v3 >= v17[6] )
          goto LABEL_96;
        v18 = *(_QWORD *)&v17[2 * (int)v3 + 8];
        if ( v18 != 0 )
        {
          if ( *(_DWORD *)(v18 + 28) != -1 )
            *v4 = v3;
          v9 = *(_QWORD *)(v6 + 16);
          v3 = (unsigned int)(v3 + 1);
          if ( v9 != 0 )
            continue;
        }
        goto LABEL_81;
      }
      v2 = (_QWORD *)(v6 + 80);
      if ( *(_QWORD *)(v6 + 80) == 0 )
      {
        v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
        v19[23] = -1;
        v19[24] = -1;
        v19[25] = -1;
        v19[3] = -1;
        ((void (*)(void))System_Object___ctor)();
        *v2 = v19;
        ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v6 + 80, v19);
      }
      v3 = v6 + 88;
      if ( *(_QWORD *)(v6 + 88) == 0 )
      {
        v20 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
        v20[23] = -1;
        v20[24] = -1;
        v20[25] = -1;
        v20[3] = -1;
        ((void (*)(void))System_Object___ctor)();
        *(_QWORD *)v3 = v20;
        ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v6 + 88, v20);
      }
      v21 = v6 + 96;
      if ( *(_QWORD *)(v6 + 96) == 0 )
      {
        v22 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
        v22[23] = -1;
        v22[24] = -1;
        v22[25] = -1;
        v22[3] = -1;
        ((void (*)(void))System_Object___ctor)();
        *(_QWORD *)v21 = v22;
        ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v6 + 96, v22);
      }
      v23 = v6 + 104;
      if ( *(_QWORD *)(v6 + 104) == 0 )
      {
        v24 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
        v24[23] = -1;
        v24[24] = -1;
        v24[25] = -1;
        v24[3] = -1;
        ((void (*)(void))System_Object___ctor)();
        *(_QWORD *)v23 = v24;
        ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v6 + 104, v24);
      }
      if ( *v2 == 0 )
        goto LABEL_81;
      ((void (__fastcall *)(_QWORD, _QWORD, __int64))RootMotion_FinalIK_IKMapping_BoneMap__Initiate)(
        *v2,
        *(_QWORD *)(v6 + 24),
        a2);
      v25 = *(_QWORD *)(v6 + 88);
      if ( v25 == 0 )
        goto LABEL_81;
      ((void (__fastcall *)(__int64, _QWORD, __int64))RootMotion_FinalIK_IKMapping_BoneMap__Initiate)(
        v25,
        *(_QWORD *)(v6 + 32),
        a2);
      v26 = *(_QWORD *)(v6 + 96);
      if ( v26 == 0 )
        goto LABEL_81;
      ((void (__fastcall *)(__int64, _QWORD, __int64))RootMotion_FinalIK_IKMapping_BoneMap__Initiate)(
        v26,
        *(_QWORD *)(v6 + 40),
        a2);
      v27 = *(_QWORD *)(v6 + 104);
      if ( v27 == 0 )
        goto LABEL_81;
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))RootMotion_FinalIK_IKMapping_BoneMap__Initiate)(
             v27,
             *(_QWORD *)(v6 + 48),
             a2);
      v28 = *(_DWORD **)(v6 + 72);
      if ( v28 == nullptr )
        goto LABEL_81;
      v29 = 0;
      while ( 1 )
      {
        v30 = v28[6];
        if ( (int)v29 >= (int)v30 )
          break;
        if ( (unsigned int)v29 >= v30 )
          goto LABEL_96;
        if ( *(_QWORD *)&v28[2 * v29 + 8] != 0 )
        {
          a1 = ((__int64 (*)(void))RootMotion_FinalIK_IKMapping_BoneMap__SetIKPosition)();
          v28 = *(_DWORD **)v8;
          ++v29;
          if ( *(_QWORD *)v8 != 0 )
            continue;
        }
        goto LABEL_81;
      }
      if ( v30 != 0 )
      {
        v31 = *v4;
        if ( (unsigned int)v31 < v30 )
        {
          v32 = *(_QWORD *)&v28[2 * v31 + 8];
          if ( v32 == 0 )
            goto LABEL_81;
          if ( *(_QWORD *)v21 == 0 )
            goto LABEL_81;
          if ( *(_QWORD *)v23 == 0 )
            goto LABEL_81;
          v33 = *((_QWORD *)v28 + 4);
          if ( v33 == 0 )
            goto LABEL_81;
          a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__SetPlane)(
                 v33,
                 a2,
                 *(_QWORD *)(v32 + 16),
                 *(_QWORD *)(*(_QWORD *)v21 + 16LL),
                 *(_QWORD *)(*(_QWORD *)v23 + 16LL));
          v34 = *(_DWORD **)v8;
          if ( *(_QWORD *)v8 == 0 )
            goto LABEL_81;
          v35 = 0;
          while ( 1 )
          {
            v36 = v34[6];
            v37 = v36 - 1;
            if ( (int)v35 >= (int)(v36 - 1) )
              goto LABEL_82;
            if ( (unsigned int)v35 >= v36 || (int)v35 + 1 >= v36 )
              break;
            v38 = &v34[2 * v35];
            v39 = *((_QWORD *)v38 + 4);
            if ( v39 == 0 )
              goto LABEL_81;
            a1 = ((__int64 (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__SetLength)(
                   v39,
                   *((_QWORD *)v38 + 5));
            v40 = *(_DWORD **)v8;
            if ( *(_QWORD *)v8 == 0 )
              goto LABEL_81;
            v41 = v40[6];
            if ( (unsigned int)v35 >= v41 || (int)v35 + 1 >= v41 )
              break;
            v42 = &v40[2 * v35];
            v43 = *((_QWORD *)v42 + 4);
            if ( v43 == 0 )
              goto LABEL_81;
            a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__SetLocalSwingAxis_0)(
                   v43,
                   *((_QWORD *)v42 + 5),
                   *((_QWORD *)v42 + 4));
            v44 = *(_DWORD **)v8;
            if ( *(_QWORD *)v8 == 0 )
              goto LABEL_81;
            if ( (unsigned int)v35 >= v44[6] )
              break;
            if ( *v2 == 0 )
              goto LABEL_81;
            v45 = *(_QWORD *)(*v2 + 16LL);
            if ( v45 == 0 )
              goto LABEL_81;
            v46 = *(_QWORD *)&v44[2 * v35 + 8];
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v45, 0);
            if ( *(_QWORD *)v3 == 0 )
              goto LABEL_81;
            v50 = *(_QWORD *)(*(_QWORD *)v3 + 16LL);
            if ( v50 == 0 )
              goto LABEL_81;
            v51 = v47;
            v52 = v48;
            v53 = v49;
            a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v50, 0);
            v57 = *(_DWORD **)v8;
            if ( *(_QWORD *)v8 == 0 )
              goto LABEL_81;
            if ( (unsigned int)(v35 + 1) >= v57[6] )
              break;
            v58 = *(_QWORD *)&v57[2 * v35 + 10];
            if ( v58 == 0 )
              goto LABEL_81;
            v59 = *(_QWORD *)(v58 + 16);
            v85 = v56;
            if ( v59 == 0 )
              goto LABEL_81;
            v60 = v55;
            v61 = v54;
            v62 = v52;
            v63 = v51;
            a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v59, 0);
            v67 = *(_DWORD **)v8;
            if ( *(_QWORD *)v8 == 0 )
              goto LABEL_81;
            if ( (unsigned int)v35 >= v67[6] )
              break;
            v68 = *(_QWORD *)&v67[2 * v35 + 8];
            if ( v68 != 0 )
            {
              v69 = *(_QWORD *)(v68 + 16);
              if ( v69 != 0 )
              {
                v70 = v64;
                v71 = v65;
                v72 = v66;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v69, 0);
                if ( v46 != 0 )
                {
                  a1 = ((__int64 (__fastcall *)(__int64, float, float, float, float, float, float))RootMotion_FinalIK_IKMapping_BoneMap__SetLocalTwistAxis)(
                         v46,
                         v63 - v61,
                         v62 - v60,
                         v53 - v85,
                         v70 - v73,
                         v71 - v74,
                         v72 - v75);
                  v34 = *(_DWORD **)v8;
                  ++v35;
                  if ( *(_QWORD *)v8 != 0 )
                    continue;
                }
              }
            }
            goto LABEL_81;
          }
        }
      }
      goto LABEL_96;
    }
LABEL_10:
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
            M_RootMotion_FinalIK_IKMapping_BoneMap___TypeInfo,
            *(unsigned int *)(v9 + 24));
    *(_QWORD *)(v6 + 72) = v10;
    a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 72, v10);
    *(_DWORD *)(v6 + 64) = -1;
    v4 = (int *)(v6 + 64);
    v9 = *(_QWORD *)(v6 + 16);
    if ( v9 == 0 )
      goto LABEL_81;
    goto LABEL_11;
  }
LABEL_81:
  while ( 1 )
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_82:
    if ( v36 == 0 )
      break;
    v76 = *v4;
    if ( (unsigned int)v76 >= v36 )
      break;
    v77 = *(_QWORD *)&v34[2 * v76 + 8];
    if ( v77 != 0 && *v2 != 0 && *(_QWORD *)v3 != 0 )
    {
      v78 = *(_QWORD *)&v34[2 * v37 + 8];
      if ( v78 != 0 )
      {
        a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__SetPlane)(
               v78,
               a2,
               *(_QWORD *)(v77 + 16),
               *(_QWORD *)(*v2 + 16LL),
               *(_QWORD *)(*(_QWORD *)v3 + 16LL));
        v79 = *(_DWORD **)v8;
        if ( *(_QWORD *)v8 != 0 )
        {
          if ( v79[6] == 0 )
            break;
          v80 = *(_QWORD *)((char *)v79
                          + ((__int64)(((unsigned __int64)(unsigned int)v79[6] << 32) - 0x100000000LL) >> 29)
                          + 32);
          if ( v80 != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__SetLocalSwingAxis_0)(
                       v80,
                       *v2,
                       *(_QWORD *)v3);
            if ( *(_QWORD *)v8 != 0 )
            {
              v82 = *(int *)(*(_QWORD *)v8 + 24LL) > 3 || *v4 != 1;
              *(_BYTE *)(v6 + 112) = v82;
              return result;
            }
          }
        }
      }
    }
  }
LABEL_96:
  a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
LABEL_97:
  v83 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(a1);
  v84 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v83, 0);
  return RootMotion_FinalIK_IKMappingSpine__UseFABRIK(v84);
}


// ===== RootMotion.FinalIK.IKMappingSpine :: private bool UseFABRIK()
// RVA 0x2EB0F5C-0x2EB0F90
__int64 __fastcall RootMotion_FinalIK_IKMappingSpine__UseFABRIK(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 != 0 )
  {
    return *(int *)(v10 + 24) > 3 || *(_DWORD *)(a1 + 64) != 1;
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKMappingSpine__ReadPose(v12);
  }
}


// ===== RootMotion.FinalIK.IKMappingSpine :: public void ReadPose()
// RVA 0x2EB0F90-0x2EB11E4
__int64 __fastcall RootMotion_FinalIK_IKMappingSpine__ReadPose(_QWORD *a1)
{
  _QWORD *v1; // x19
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x21
  unsigned int v6; // w9
  signed int v7; // w10
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x8
  unsigned int v11; // w9
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x0
  __int64 v17; // x20
  float v18; // s0
  float v19; // s1
  float v20; // s2
  __int64 v21; // x8
  __int64 v22; // x0
  float v23; // s8
  float v24; // s9
  float v25; // s11
  float v26; // s0
  float v27; // s1
  float v28; // s2
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x0
  float v32; // s13
  float v33; // s12
  float v34; // s10
  float v35; // s9
  float v36; // s0
  float v37; // s1
  float v38; // s2
  __int64 v39; // x8
  __int64 v40; // x8
  __int64 v41; // x0
  float v42; // s14
  float v43; // s15
  float v44; // s8
  float v45; // s0
  float v46; // s1
  float v47; // s2
  __int64 v48; // x0
  __int64 v49; // x8
  __int64 v50; // x0
  float v52; // [xsp+4Ch] [xbp+4Ch]

  v2 = a1[9];
  if ( v2 == 0 )
    goto LABEL_30;
  if ( *(_DWORD *)(v2 + 24) != 0 )
  {
    v1 = a1;
    v3 = *(_QWORD *)(v2 + 32);
    if ( v3 == 0 )
      goto LABEL_30;
    ((void (__fastcall *)(__int64, __int64, __int64))RootMotion_FinalIK_IKMapping_BoneMap__UpdatePlane)(v3, 1, 1);
    v4 = v1[9];
    if ( v4 == 0 )
      goto LABEL_30;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(_DWORD *)(v4 + 24);
      v7 = v6 - 1;
      if ( (int)v5 >= (int)(v6 - 1) )
        goto LABEL_31;
      if ( (unsigned int)v5 >= v6 || (int)v5 + 1 >= v6 )
        break;
      v8 = v4 + 8 * v5;
      v9 = *(_QWORD *)(v8 + 32);
      if ( v9 == 0 )
        goto LABEL_30;
      ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__SetLength)(v9, *(_QWORD *)(v8 + 40));
      v10 = v1[9];
      if ( v10 == 0 )
        goto LABEL_30;
      v11 = *(_DWORD *)(v10 + 24);
      if ( (unsigned int)v5 >= v11 || (int)v5 + 1 >= v11 )
        break;
      v12 = v10 + 8 * v5;
      v13 = *(_QWORD *)(v12 + 32);
      if ( v13 == 0 )
        goto LABEL_30;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__SetLocalSwingAxis_0)(
        v13,
        *(_QWORD *)(v12 + 40),
        *(_QWORD *)(v12 + 32));
      v14 = v1[9];
      if ( v14 == 0 )
        goto LABEL_30;
      if ( (unsigned int)v5 >= *(_DWORD *)(v14 + 24) )
        break;
      v15 = v1[10];
      if ( v15 == 0 )
        goto LABEL_30;
      v16 = *(_QWORD *)(v15 + 16);
      if ( v16 == 0 )
        goto LABEL_30;
      v17 = *(_QWORD *)(v14 + 8 * v5 + 32);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
      v21 = v1[11];
      if ( v21 == 0 )
        goto LABEL_30;
      v22 = *(_QWORD *)(v21 + 16);
      if ( v22 == 0 )
        goto LABEL_30;
      v23 = v18;
      v24 = v19;
      v25 = v20;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v22, 0);
      v29 = v1[9];
      if ( v29 == 0 )
        goto LABEL_30;
      if ( (unsigned int)(v5 + 1) >= *(_DWORD *)(v29 + 24) )
        break;
      v30 = *(_QWORD *)(v29 + 8 * v5 + 40);
      if ( v30 == 0 )
        goto LABEL_30;
      v31 = *(_QWORD *)(v30 + 16);
      v52 = v28;
      if ( v31 == 0 )
        goto LABEL_30;
      v32 = v27;
      v33 = v26;
      v34 = v24;
      v35 = v23;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
      v39 = v1[9];
      if ( v39 == 0 )
        goto LABEL_30;
      if ( (unsigned int)v5 >= *(_DWORD *)(v39 + 24) )
        break;
      v40 = *(_QWORD *)(v39 + 8 * v5 + 32);
      if ( v40 != 0 )
      {
        v41 = *(_QWORD *)(v40 + 16);
        if ( v41 != 0 )
        {
          v42 = v36;
          v43 = v37;
          v44 = v38;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v41, 0);
          if ( v17 != 0 )
          {
            ((void (__fastcall *)(__int64, float, float, float, float, float, float))RootMotion_FinalIK_IKMapping_BoneMap__SetLocalTwistAxis)(
              v17,
              v35 - v33,
              v34 - v32,
              v25 - v52,
              v42 - v45,
              v43 - v46,
              v44 - v47);
            v4 = v1[9];
            ++v5;
            if ( v4 != 0 )
              continue;
          }
        }
      }
LABEL_30:
      while ( 1 )
      {
        ((void (*)(void))unk_2D83BE0)();
LABEL_31:
        if ( v6 == 0 )
          goto LABEL_37;
        v48 = *(_QWORD *)(v4 + 8LL * v7 + 32);
        if ( v48 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64))RootMotion_FinalIK_IKMapping_BoneMap__UpdatePlane)(v48, 1, 1);
          v49 = v1[9];
          if ( v49 != 0 )
          {
            if ( *(_DWORD *)(v49 + 24) == 0 )
              goto LABEL_37;
            if ( *(_QWORD *)(v49
                           + ((__int64)(((unsigned __int64)*(unsigned int *)(v49 + 24) << 32) - 0x100000000LL) >> 29)
                           + 32) != 0 )
              JUMPOUT(0x2EAE440);
          }
        }
      }
    }
  }
LABEL_37:
  v50 = ((__int64 (*)(void))unk_2D83BE8)();
  return RootMotion_FinalIK_IKMappingSpine__WritePose(v50);
}


// ===== RootMotion.FinalIK.IKMappingSpine :: public void WritePose(IKSolverFullBody solver)
// RVA 0x2EB11E4-0x2EB14E8
__int64 __fastcall RootMotion_FinalIK_IKMappingSpine__WritePose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x19
  __int64 v9; // x20
  float v10; // s9
  float v11; // s10
  float v12; // s11
  float v13; // s12
  float v14; // s13
  __int64 v15; // x8
  __int64 v16; // x0
  float v17; // s0
  float v18; // s1
  float v19; // s2
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x8
  float v23; // s8
  __int64 Node; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  double v27; // d0
  double v28; // d1
  double v29; // d2
  double v30; // d3
  double v31; // d4
  double v32; // d5
  double v33; // d6
  double v34; // d7
  __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x8
  float *v38; // x0
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x8
  __int64 v42; // x8
  float v43; // s8
  float v44; // s15
  __int64 v45; // x8
  float v46; // s14
  float v47; // s15
  __int64 v48; // x21
  float v49; // s8
  int v50; // w9
  __int64 v51; // x22
  __int64 v52; // x0
  int v53; // w21
  __int64 v54; // x8
  __int64 v55; // x9
  __int64 v56; // x8
  float *v57; // x8
  __int64 v58; // x8
  __int64 v59; // x9
  __int64 v60; // x8
  __int64 v61; // x8
  float *v62; // x8
  __int64 result; // x0
  __int64 v64; // x0
  float v65; // s0
  float v66; // s1
  float v67; // s2
  long double v68; // [xsp+0h] [xbp+0h]
  float v69; // [xsp+58h] [xbp+58h]
  float v70; // [xsp+5Ch] [xbp+5Ch]

  v15 = *(_QWORD *)(a1 + 72);
  DWORD2(v68) = 0;
  *(_QWORD *)&v68 = 0;
  if ( v15 == 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(v15 + 24) != 0 )
  {
    v9 = a1;
    v16 = *(_QWORD *)(v15 + 32);
    if ( v16 == 0 )
      goto LABEL_28;
    v8 = a2;
    RootMotion_FinalIK_IKMapping_BoneMap__GetPlanePosition(v16, a2);
    v20 = *(_QWORD *)(v9 + 72);
    if ( v20 == 0 )
      goto LABEL_28;
    v21 = *(int *)(v9 + 64);
    if ( (unsigned int)v21 < *(_DWORD *)(v20 + 24) )
    {
      v22 = *(_QWORD *)(v20 + 8 * v21 + 32);
      if ( v22 == 0 )
        goto LABEL_28;
      if ( v8 == 0 )
        goto LABEL_28;
      v23 = v17;
      v10 = v18;
      v11 = v19;
      Node = RootMotion_FinalIK_IKSolverFullBody__GetNode(v8, *(_DWORD *)(v22 + 24), *(_DWORD *)(v22 + 28));
      if ( Node == 0 )
        goto LABEL_28;
      v25 = *(_QWORD *)(v9 + 72);
      *(_QWORD *)&v68 = *(_QWORD *)(Node + 28);
      DWORD2(v68) = *(_DWORD *)(Node + 36);
      if ( v25 == 0 )
        goto LABEL_28;
      if ( *(_DWORD *)(v25 + 24) != 0 )
      {
        v26 = *(_QWORD *)(v25
                        + ((__int64)(((unsigned __int64)*(unsigned int *)(v25 + 24) << 32) - 0x100000000LL) >> 29)
                        + 32);
        if ( v26 != 0 )
        {
          RootMotion_FinalIK_IKMapping_BoneMap__GetPlanePosition(v26, v8);
          v12 = *(float *)&v27;
          v13 = *(float *)&v28;
          v14 = *(float *)&v29;
          v35 = *(_QWORD *)(v9 + 72);
          if ( *(_BYTE *)(v9 + 112) != 0 )
          {
            if ( v35 == 0 )
              goto LABEL_28;
            v36 = *(int *)(v9 + 64);
            if ( (unsigned int)v36 < *(_DWORD *)(v35 + 24) )
            {
              v37 = *(_QWORD *)(v35 + 8 * v36 + 32);
              if ( v37 == 0 )
                goto LABEL_28;
              v38 = (float *)RootMotion_FinalIK_IKSolverFullBody__GetNode(
                               v8,
                               *(_DWORD *)(v37 + 24),
                               *(_DWORD *)(v37 + 28));
              if ( v38 == nullptr )
                goto LABEL_28;
              v39 = *(_QWORD *)(v9 + 72);
              if ( v39 == 0 )
                goto LABEL_28;
              v40 = *(int *)(v9 + 64);
              if ( (unsigned int)v40 < *(_DWORD *)(v39 + 24) )
              {
                v41 = *(_QWORD *)(v39 + 8 * v40 + 32);
                if ( v41 == 0 )
                  goto LABEL_28;
                v42 = *(_QWORD *)(v41 + 16);
                v69 = v23;
                if ( v42 == 0 )
                  goto LABEL_28;
                v43 = v38[7];
                v44 = v38[8];
                v70 = v38[9];
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
                v45 = *(_QWORD *)(v9 + 72);
                if ( v45 == 0 )
                  goto LABEL_28;
                v46 = v43 - *(float *)&v27;
                *(float *)&v27 = v70;
                v47 = v44 - *(float *)&v28;
                v48 = 0;
                v49 = v70 - *(float *)&v29;
                while ( 1 )
                {
                  v50 = *(_DWORD *)(v45 + 24);
                  if ( (int)v48 >= v50 )
                    goto LABEL_29;
                  if ( (unsigned int)v48 >= v50 )
                    break;
                  v51 = *(_QWORD *)(v45 + 8 * v48 + 32);
                  if ( v51 != 0 )
                  {
                    v52 = *(_QWORD *)(v51 + 16);
                    if ( v52 != 0 )
                    {
                      *(float *)&v27 = v46
                                     + ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                         v52,
                                         0);
                      *(float *)&v28 = v47 + *(float *)&v28;
                      ++v48;
                      *(float *)&v29 = v49 + *(float *)&v29;
                      *(_DWORD *)(v51 + 96) = LODWORD(v27);
                      *(_DWORD *)(v51 + 100) = LODWORD(v28);
                      *(_DWORD *)(v51 + 104) = LODWORD(v29);
                      v45 = *(_QWORD *)(v9 + 72);
                      if ( v45 != 0 )
                        continue;
                    }
                  }
                  goto LABEL_28;
                }
              }
            }
          }
          else
          {
            if ( v35 == 0 )
              goto LABEL_28;
            if ( *(_DWORD *)(v35 + 24) != 0 )
            {
              v57 = *(float **)(v35 + 32);
              if ( v57 == nullptr )
                goto LABEL_28;
              v57[24] = v23;
              v57[25] = v10;
              v57[26] = v11;
              v58 = *(_QWORD *)(v9 + 72);
              if ( v58 == 0 )
                goto LABEL_28;
              v59 = *(int *)(v9 + 64);
              if ( (unsigned int)v59 < *(_DWORD *)(v58 + 24) )
              {
                v60 = *(_QWORD *)(v58 + 8 * v59 + 32);
                if ( v60 != 0 )
                {
                  *(_QWORD *)(v60 + 96) = *(_QWORD *)&v68;
                  *(_DWORD *)(v60 + 104) = DWORD2(v68);
                  goto LABEL_43;
                }
                goto LABEL_28;
              }
            }
          }
        }
        else
        {
          while ( 1 )
          {
            do
            {
LABEL_28:
              while ( 1 )
              {
                ((void (*)(void))unk_2D83BE0)();
LABEL_29:
                if ( *(int *)(v9 + 56) < 1 )
                  break;
                v53 = 0;
                while ( 1 )
                {
                  RootMotion_FinalIK_IKMappingSpine__ForwardReach(v9, v12, v13, v14);
                  RootMotion_FinalIK_IKMappingSpine__BackwardReach(v9, v69, v10, v11);
                  v54 = *(_QWORD *)(v9 + 72);
                  if ( v54 == 0 )
                    break;
                  v55 = *(int *)(v9 + 64);
                  if ( (unsigned int)v55 >= *(_DWORD *)(v54 + 24) )
                    goto LABEL_47;
                  v56 = *(_QWORD *)(v54 + 8 * v55 + 32);
                  if ( v56 == 0 )
                    break;
                  ++v53;
                  *(_QWORD *)(v56 + 96) = *(_QWORD *)&v68;
                  *(_DWORD *)(v56 + 104) = DWORD2(v68);
                  if ( v53 >= *(_DWORD *)(v9 + 56) )
                    goto LABEL_43;
                }
              }
LABEL_43:
              v61 = *(_QWORD *)(v9 + 72);
            }
            while ( v61 == 0 );
            if ( *(_DWORD *)(v61 + 24) == 0 )
              break;
            v62 = *(float **)(v61
                            + ((__int64)(((unsigned __int64)*(unsigned int *)(v61 + 24) << 32) - 0x100000000LL) >> 29)
                            + 32);
            if ( v62 != nullptr )
            {
              v62[24] = v12;
              v62[25] = v13;
              v62[26] = v14;
              RootMotion_FinalIK_IKMappingSpine__MapToSolverPositions(
                v9,
                v8,
                v27,
                v28,
                v29,
                v30,
                v31,
                v32,
                v33,
                v34,
                v68);
              return result;
            }
          }
        }
      }
    }
  }
LABEL_47:
  v64 = ((__int64 (*)(void))unk_2D83BE8)();
  RootMotion_FinalIK_IKMappingSpine__ForwardReach(v64, v65, v66, v67);
  return result;
}


// ===== RootMotion.FinalIK.IKMappingSpine :: public void ForwardReach(Vector3 position)
// RVA 0x2EB14E8-0x2EB15D0
void __fastcall RootMotion_FinalIK_IKMappingSpine__ForwardReach(__int64 a1, float a2, float a3, float a4)
{
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x19
  int v7; // w9
  float *v8; // x8
  __int64 v9; // x8
  int v10; // w8
  unsigned __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x8
  unsigned __int64 v14; // x9
  float *v15; // x23
  float *v16; // x8
  bool v17; // cc
  int v18; // s1
  int v19; // s2
  __int64 v20; // x0
  float v21; // s0
  float v22; // s1
  float v23; // s2

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 == 0 )
    goto LABEL_16;
  v5 = *(_QWORD *)(a1 + 72);
  v6 = a1;
  if ( v5 == 0 )
    goto LABEL_16;
  v7 = *(_DWORD *)(v4 + 24) - 1;
  if ( (unsigned int)v7 >= *(_DWORD *)(v5 + 24) )
  {
LABEL_17:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    RootMotion_FinalIK_IKMappingSpine__BackwardReach(v20, v21, v22, v23);
    return;
  }
  v8 = *(float **)(v5 + 8LL * v7 + 32);
  if ( v8 == nullptr || (v8[24] = a2, v8[25] = a3, v8[26] = a4, (v9 = *(_QWORD *)(a1 + 72)) == 0) )
  {
LABEL_16:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_17;
  }
  v10 = *(_DWORD *)(v9 + 24);
  v11 = (unsigned int)(v10 - 2);
  if ( v10 - 2 >= 0 )
  {
    v12 = (v11 << 32) + 0x100000000LL;
    while ( 1 )
    {
      v13 = *(_QWORD *)(v6 + 72);
      if ( v13 == 0 )
        goto LABEL_16;
      v14 = *(unsigned int *)(v13 + 24);
      if ( v11 >= v14 )
        goto LABEL_17;
      v15 = *(float **)(v13 + 8 * v11 + 32);
      if ( v15 == nullptr )
        goto LABEL_16;
      if ( v11 + 1 >= v14 )
        goto LABEL_17;
      v16 = *(float **)(v13 + (v12 >> 29) + 32);
      if ( v16 == nullptr )
        goto LABEL_16;
      v17 = (__int64)v11-- <= 0;
      v12 -= 0x100000000LL;
      v15[24] = RootMotion_FinalIK_IKMapping__SolveFABRIKJoint(
                  v15[24],
                  v15[25],
                  v15[26],
                  v16[24],
                  v16[25],
                  v16[26],
                  v15[35]);
      *((_DWORD *)v15 + 25) = v18;
      *((_DWORD *)v15 + 26) = v19;
      if ( v17 )
        return;
    }
  }
}


// ===== RootMotion.FinalIK.IKMappingSpine :: private void BackwardReach(Vector3 position)
// RVA 0x2EB15D0-0x2EB1674
void __fastcall RootMotion_FinalIK_IKMappingSpine__BackwardReach(__int64 a1, float a2, float a3, float a4)
{
  __int64 v4; // x8
  float *v5; // x8
  __int64 v7; // x8
  __int64 v8; // x20
  int v9; // w9
  __int64 v10; // x8
  float *v11; // x21
  float *v12; // x8
  int v13; // s1
  int v14; // s2
  __int64 v15; // x0
  __int64 v16; // x1

  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 == 0 )
    goto LABEL_11;
  if ( *(_DWORD *)(v4 + 24) == 0 )
  {
LABEL_13:
    v15 = ((__int64 (*)(void))unk_2D83BE8)();
    RootMotion_FinalIK_IKMappingSpine__MapToSolverPositions(v15, v16);
    return;
  }
  v5 = *(float **)(v4 + 32);
  if ( v5 != nullptr && (v5[24] = a2, v5[25] = a3, v5[26] = a4, (v7 = *(_QWORD *)(a1 + 72)) != 0) )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = *(_DWORD *)(v7 + 24);
      if ( (int)v8 + 1 >= v9 )
        break;
      if ( (int)v8 + 1 >= (unsigned int)v9 )
        goto LABEL_13;
      v10 = v7 + 8 * v8;
      v11 = *(float **)(v10 + 40);
      if ( v11 != nullptr )
      {
        v12 = *(float **)(v10 + 32);
        if ( v12 != nullptr )
        {
          v11[24] = RootMotion_FinalIK_IKMapping__SolveFABRIKJoint(
                      v11[24],
                      v11[25],
                      v11[26],
                      v12[24],
                      v12[25],
                      v12[26],
                      v12[35]);
          *((_DWORD *)v11 + 25) = v13;
          ++v8;
          *((_DWORD *)v11 + 26) = v14;
          v7 = *(_QWORD *)(a1 + 72);
          if ( v7 != 0 )
            continue;
        }
      }
      goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKMappingSpine :: private void MapToSolverPositions(IKSolverFullBody solver)
// RVA 0x2EB1674-0x2EB18E0
float __fastcall RootMotion_FinalIK_IKMappingSpine__MapToSolverPositions(
        __int64 a1,
        __int64 a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        long double a11)
{
  __int64 v11; // x19
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x22
  unsigned int v18; // w9
  unsigned int v19; // w23
  signed int v20; // w10
  __int64 v21; // x9
  float *v22; // x8
  __int64 v23; // x8
  __int64 v24; // x9
  int v25; // s8
  __int64 Node; // x0
  __int64 v27; // x8
  float32x2_t v28; // d10
  float v29; // s11
  __int64 v30; // x0
  long double v31; // q0
  __int64 v32; // x8
  unsigned int v33; // w9
  __int64 v34; // x8
  float *v35; // x9
  __int64 v36; // x21
  float v37; // s13
  float v38; // s12
  float v39; // s1
  __int64 v40; // x0
  float v41; // s8
  float v42; // s10
  float v43; // s11
  float v44; // s0
  float v45; // s1
  float v46; // s2
  __int64 v47; // x8
  __int64 v48; // x30

  v13 = *(_QWORD *)(a1 + 72);
  if ( v13 == 0 )
    goto LABEL_29;
  if ( *(_DWORD *)(v13 + 24) != 0 )
  {
    v12 = a1;
    if ( *(_QWORD *)(v13 + 32) == 0 )
      goto LABEL_29;
    v11 = a2;
    ((void (*)(void))RootMotion_FinalIK_IKMapping_BoneMap__SetToIKPosition)();
    v14 = *(_QWORD *)(v12 + 72);
    if ( v14 == 0 )
      goto LABEL_29;
    if ( *(_DWORD *)(v14 + 24) != 0 )
    {
      v15 = *(_QWORD *)(v14 + 32);
      if ( v15 == 0 )
        goto LABEL_29;
      ((void (__fastcall *)(__int64, __int64, float))RootMotion_FinalIK_IKMapping_BoneMap__RotateToPlane)(v15, v11, 1.0);
      v16 = *(_QWORD *)(v12 + 72);
      if ( v16 == 0 )
        goto LABEL_29;
      v17 = 0;
      while ( 1 )
      {
        v18 = *(_DWORD *)(v16 + 24);
        v19 = v17 + 1;
        v20 = v18 - 1;
        if ( (int)v17 + 1 >= (int)(v18 - 1) )
          goto LABEL_30;
        if ( v19 >= v18 || (int)v17 + 2 >= v18 )
          break;
        v21 = v16 + 8 * v17;
        v22 = *(float **)(v21 + 48);
        if ( v22 == nullptr || *(_QWORD *)(v21 + 40) == 0 )
          goto LABEL_29;
        ((void (__fastcall *)(float, float, float, float))RootMotion_FinalIK_IKMapping_BoneMap__Swing)(
          v22[24],
          v22[25],
          v22[26],
          1.0);
        if ( *(float *)(v12 + 60) > 0.0 )
        {
          v23 = *(_QWORD *)(v12 + 72);
          if ( v23 == 0 )
            goto LABEL_29;
          v24 = *(_QWORD *)(v12 + 80);
          if ( v24 == 0 )
            goto LABEL_29;
          if ( v11 == 0 )
            goto LABEL_29;
          v25 = *(_DWORD *)(v23 + 24);
          Node = RootMotion_FinalIK_IKSolverFullBody__GetNode(
                   v11,
                   *(unsigned int *)(v24 + 24),
                   *(unsigned int *)(v24 + 28),
                   0);
          if ( Node == 0 )
            goto LABEL_29;
          v27 = *(_QWORD *)(v12 + 88);
          if ( v27 == 0 )
            goto LABEL_29;
          v28.n64_u64[0] = *(unsigned __int64 *)(Node + 28);
          v29 = *(float *)(Node + 36);
          v30 = RootMotion_FinalIK_IKSolverFullBody__GetNode(
                  v11,
                  *(unsigned int *)(v27 + 24),
                  *(unsigned int *)(v27 + 28),
                  0);
          if ( v30 == 0 )
            goto LABEL_29;
          v32 = *(_QWORD *)(v12 + 72);
          if ( v32 == 0 )
            goto LABEL_29;
          v33 = *(_DWORD *)(v32 + 24);
          if ( v19 >= v33 || (int)v17 + 2 >= v33 )
            break;
          v34 = v32 + 8 * v17;
          v35 = *(float **)(v34 + 48);
          if ( v35 == nullptr )
            goto LABEL_29;
          v36 = *(_QWORD *)(v34 + 40);
          if ( v36 == 0 || *(_QWORD *)(v36 + 16) == 0 )
            goto LABEL_29;
          v37 = v35[26];
          v38 = (float)(int)v19 / (float)((float)v25 + -2.0);
          *(_QWORD *)&v31 = *(_QWORD *)(v30 + 28);
          v39 = *(float *)(v30 + 36);
          v40 = *(_QWORD *)(v36 + 16);
          *(float32x2_t *)&v31 = vsub_f32(v28, *(float32x2_t *)&v31);
          v41 = v29 - v39;
          v42 = v35[24];
          v43 = v35[25];
          a11 = v31;
          v44 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
          ((void (__fastcall *)(__int64, long double, float, float, float, float, float, float))RootMotion_FinalIK_IKMapping_BoneMap__Twist)(
            v36,
            a11,
            *((float *)&a11 + 1),
            v41,
            v42 - v44,
            v43 - v45,
            v37 - v46,
            v38 * *(float *)(v12 + 60));
        }
        v16 = *(_QWORD *)(v12 + 72);
        ++v17;
        if ( v16 == 0 )
        {
LABEL_29:
          while ( 1 )
          {
            ((void (*)(void))unk_2D83BE0)();
LABEL_30:
            if ( v18 == 0 )
              goto LABEL_36;
            if ( *(_QWORD *)(v16 + 8LL * v20 + 32) != 0 )
            {
              ((void (*)(void))RootMotion_FinalIK_IKMapping_BoneMap__SetToIKPosition)();
              v47 = *(_QWORD *)(v12 + 72);
              if ( v47 != 0 )
              {
                if ( *(_DWORD *)(v47 + 24) == 0 )
                  goto LABEL_36;
                if ( *(_QWORD *)(v47
                               + ((__int64)(((unsigned __int64)*(unsigned int *)(v47 + 24) << 32) - 0x100000000LL) >> 29)
                               + 32) != 0 )
                  JUMPOUT(0x2EAEBBC);
              }
            }
          }
        }
      }
    }
  }
LABEL_36:
  ((void (*)(void))unk_2D83BE8)();
  *((_QWORD *)&a11 - 2) = v48;
  *((_QWORD *)&a11 - 1) = v11;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
}


