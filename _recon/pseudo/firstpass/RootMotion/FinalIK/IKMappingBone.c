// ===== RootMotion.FinalIK.IKMappingBone :: public override bool IsValid(IKSolver solver, ref string message)
// RVA 0x2EAF1F0-0x2EAF294
bool __fastcall RootMotion_FinalIK_IKMappingBone__IsValid(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // x20
  char v6; // w20

  if ( (byte_6E343DF[256] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IKMappingBone_s_bone_is_null_);
    byte_6E343DF[256] = 1;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
  if ( (v6 & 1) != 0 )
  {
    *a3 = StringLiteral_IKMappingBone_s_bone_is_null_;
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a3);
  }
  return (v6 & 1) == 0;
}


// ===== RootMotion.FinalIK.IKMappingBone :: public void .ctor()
// RVA 0x2EAF294-0x2EAF31C
void __fastcall RootMotion_FinalIK_IKMappingBone___ctor(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20

  if ( (byte_6E343DF[257] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    byte_6E343DF[257] = 1;
  }
  v2 = M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo;
  *(_DWORD *)(a1 + 24) = 1065353216;
  v3 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  v3[23] = -1;
  v3[24] = -1;
  v3[25] = -1;
  v3[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 32) = v3;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 32, v3);
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.IKMappingBone :: public void .ctor(Transform bone)
// RVA 0x2EAF31C-0x2EAF3C0
void __fastcall RootMotion_FinalIK_IKMappingBone___ctor_0(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  _QWORD *v5; // x21

  if ( (byte_6E343DF[258] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    byte_6E343DF[258] = 1;
  }
  v4 = M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo;
  *(_DWORD *)(a1 + 24) = 1065353216;
  v5 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  v5[23] = -1;
  v5[24] = -1;
  v5[25] = -1;
  v5[3] = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 32) = v5;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 32, v5);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.IKMappingBone :: public void StoreDefaultLocalState()
// RVA 0x2EAF3C0-0x2EAF3D4
__int64 __fastcall RootMotion_FinalIK_IKMappingBone__StoreDefaultLocalState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x30
  __int64 v9; // x0
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // [xsp+0h] [xbp+0h]

  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 != 0 )
  {
    RootMotion_FinalIK_IKMapping_BoneMap__StoreDefaultLocalState(v9);
  }
  else
  {
    *(&v19 - 2) = v8;
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BE0)(
            0,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8);
    return RootMotion_FinalIK_IKMappingBone__FixTransforms(v11, v12, v13, v14, v15, v16, v17, v18);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKMappingBone :: public void FixTransforms()
// RVA 0x2EAF3D4-0x2EAF3EC
__int64 __fastcall RootMotion_FinalIK_IKMappingBone__FixTransforms(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x30
  __int64 v9; // x0
  __int64 v11; // x0
  __int64 v12; // [xsp+0h] [xbp+0h]

  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 != 0 )
    return RootMotion_FinalIK_IKMapping_BoneMap__FixTransform(v9, 0);
  *(&v12 - 2) = v8;
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BE0)(
          0,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8);
  return RootMotion_FinalIK_IKMappingBone__Initiate(v11);
}


// ===== RootMotion.FinalIK.IKMappingBone :: public override void Initiate(IKSolverFullBody solver)
// RVA 0x2EAF3EC-0x2EAF490
__int64 __fastcall RootMotion_FinalIK_IKMappingBone__Initiate(__int64 a1)
{
  _QWORD *v2; // x21
  _QWORD *v3; // x22
  __int64 v4; // x0

  if ( (byte_6E343DF[259] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    byte_6E343DF[259] = 1;
  }
  v2 = (_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 32) == 0 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMapping_BoneMap_TypeInfo);
    v3[23] = -1;
    v3[24] = -1;
    v3[25] = -1;
    v3[3] = -1;
    ((void (*)(void))System_Object___ctor)();
    *v2 = v3;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 32, v3);
    if ( *v2 == 0 )
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_IKMappingBone__ReadPose(v4);
    }
  }
  JUMPOUT(0x2EAE258);
}


// ===== RootMotion.FinalIK.IKMappingBone :: public void ReadPose()
// RVA 0x2EAF490-0x2EAF4A4
__int64 __fastcall RootMotion_FinalIK_IKMappingBone__ReadPose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x30
  __int64 v9; // x0
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // [xsp+0h] [xbp+0h]

  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 != 0 )
  {
    RootMotion_FinalIK_IKMapping_BoneMap__MaintainRotation(v9);
  }
  else
  {
    *(&v19 - 2) = v8;
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BE0)(
            0,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8);
    return RootMotion_FinalIK_IKMappingBone__WritePose(v11, v12, v13, v14, v15, v16, v17, v18);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKMappingBone :: public void WritePose(float solverWeight)
// RVA 0x2EAF4A4-0x2EAF4C4
__int64 __fastcall RootMotion_FinalIK_IKMappingBone__WritePose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x30
  float v9; // s0
  __int64 v11; // x0
  __int64 *v13; // x0
  __int64 v14; // x1
  _QWORD *v15; // x2
  __int64 v16; // [xsp+0h] [xbp+0h]

  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0 )
    return RootMotion_FinalIK_IKMapping_BoneMap__RotateToMaintain(v11, *(float *)(a1 + 24) * v9);
  *(&v16 - 2) = v8;
  v13 = (__int64 *)((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BE0)(
                     0,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8);
  return RootMotion_FinalIK_IKMappingLimb__IsValid(v13, v14, v15);
}


