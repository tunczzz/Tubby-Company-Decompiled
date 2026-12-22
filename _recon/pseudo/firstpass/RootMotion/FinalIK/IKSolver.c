// ===== RootMotion.FinalIK.IKSolver :: public bool IsValid()
// RVA 0x2EB18E0-0x2EB191C
__int64 __fastcall RootMotion_FinalIK_IKSolver__IsValid(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x9

  a10 = 0;
  v10 = *a1;
  a10 = **(_QWORD **)(unk_6E4F698 + 184LL);
  return (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v10 + 376))(a1, &a10, *(_QWORD *)(v10 + 384)) & 1;
}


// ===== RootMotion.FinalIK.IKSolver :: public void Initiate(Transform root)
// RVA 0x2EB191C-0x2EB1A94
__int64 __fastcall RootMotion_FinalIK_IKSolver__Initiate(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  int v12; // w8
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x8

  v11 = result;
  if ( (byte_6E343DF[272] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Initiating_IKSolver_with_null_root_Transform_);
    byte_6E343DF[272] = 1;
  }
  v12 = *(unsigned __int8 *)(v11 + 16);
  a10 = 0;
  if ( v12 == 0 )
  {
    v13 = *(_QWORD *)(v11 + 40);
    if ( v13 != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(v13 + 24))(*(_QWORD *)(v13 + 64), *(_QWORD *)(v13 + 40));
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
        StringLiteral_Initiating_IKSolver_with_null_root_Transform_,
        0);
    }
    *(_QWORD *)(v11 + 80) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 80, a2);
    v14 = *(_QWORD *)v11;
    *(_BYTE *)(v11 + 36) = 0;
    a10 = **(_QWORD **)(unk_6E4F698 + 184LL);
    if ( ((*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(v14 + 376))(v11, &a10, *(_QWORD *)(v14 + 384)) & 1) != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 472LL))(v11, *(_QWORD *)(*(_QWORD *)v11 + 480LL));
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 456LL))(
                 v11,
                 *(_QWORD *)(*(_QWORD *)v11 + 464LL));
      v15 = *(_QWORD *)(v11 + 48);
      *(_BYTE *)(v11 + 72) = 0;
      *(_BYTE *)(v11 + 36) = 1;
      if ( v15 != 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v15 + 24))(*(_QWORD *)(v15 + 64), *(_QWORD *)(v15 + 40));
    }
    else
    {
      return RootMotion_Warning__Log_0(a10, a2, 0);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolver :: public void Update()
// RVA 0x2EB1A94-0x2EB1B04
__int64 __fastcall RootMotion_FinalIK_IKSolver__Update(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x8
  __int64 v9; // x19
  __int64 v10; // x8

  v8 = *(_QWORD *)(result + 56);
  v9 = result;
  if ( v8 != 0 )
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v8 + 24))(*(_QWORD *)(v8 + 64), *(_QWORD *)(v8 + 40));
  if ( *(_BYTE *)(v9 + 72) != 0 )
    result = RootMotion_FinalIK_IKSolver__Initiate(v9, *(_QWORD *)(v9 + 80), a3, a4, a5, a6, a7, a8);
  if ( *(_BYTE *)(v9 + 36) != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 488LL))(
               v9,
               *(_QWORD *)(*(_QWORD *)v9 + 496LL));
    v10 = *(_QWORD *)(v9 + 64);
    if ( v10 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v10 + 24))(*(_QWORD *)(v10 + 64), *(_QWORD *)(v10 + 40));
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolver :: public virtual Vector3 GetIKPosition()
// RVA 0x2EB1B04-0x2EB1B10
float __fastcall RootMotion_FinalIK_IKSolver__GetIKPosition(__int64 a1)
{
  return *(float *)(a1 + 20);
}


// ===== RootMotion.FinalIK.IKSolver :: public void SetIKPosition(Vector3 position)
// RVA 0x2EB1B10-0x2EB1B1C
float *__fastcall RootMotion_FinalIK_IKSolver__SetIKPosition(float *result, float a2, float a3, float a4)
{
  result[5] = a2;
  result[6] = a3;
  result[7] = a4;
  return result;
}


// ===== RootMotion.FinalIK.IKSolver :: public float GetIKPositionWeight()
// RVA 0x2EB1B1C-0x2EB1B24
float __fastcall RootMotion_FinalIK_IKSolver__GetIKPositionWeight(__int64 a1)
{
  return *(float *)(a1 + 32);
}


// ===== RootMotion.FinalIK.IKSolver :: public void SetIKPositionWeight(float weight)
// RVA 0x2EB1B24-0x2EB1B44
__int64 __fastcall RootMotion_FinalIK_IKSolver__SetIKPositionWeight(__int64 result, float a2)
{
  float v2; // s1
  float v3; // s0

  v2 = 1.0;
  if ( a2 <= 1.0 )
    v2 = a2;
  if ( a2 >= 0.0 )
    v3 = v2;
  else
    v3 = 0.0;
  *(float *)(result + 32) = v3;
  return result;
}


// ===== RootMotion.FinalIK.IKSolver :: public Transform GetRoot()
// RVA 0x2EB1B44-0x2EB1B4C
__int64 __fastcall RootMotion_FinalIK_IKSolver__GetRoot(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== RootMotion.FinalIK.IKSolver :: public bool get_initiated()
// RVA 0x2EB1B4C-0x2EB1B54
__int64 __fastcall RootMotion_FinalIK_IKSolver__get_initiated(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 36);
}


// ===== RootMotion.FinalIK.IKSolver :: private void set_initiated(bool value)
// RVA 0x2EB1B54-0x2EB1B5C
__int64 __fastcall RootMotion_FinalIK_IKSolver__set_initiated(__int64 result, char a2)
{
  *(_BYTE *)(result + 36) = a2;
  return result;
}


// ===== RootMotion.FinalIK.IKSolver :: protected void LogWarning(string message)
// RVA 0x2EB1B5C-0x2EB1B74
__int64 __fastcall RootMotion_FinalIK_IKSolver__LogWarning(__int64 a1, __int64 a2)
{
  return RootMotion_Warning__Log_0(a2, *(_QWORD *)(a1 + 80), 1);
}


// ===== RootMotion.FinalIK.IKSolver :: public static Transform ContainsDuplicateBone(IKSolver.Bone[] bones)
// RVA 0x2EB1B74-0x2EB1C90
__int64 __fastcall RootMotion_FinalIK_IKSolver__ContainsDuplicateBone(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x8
  unsigned __int64 v3; // x22
  unsigned __int64 v4; // x25
  unsigned __int64 v5; // x26
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v11; // x8
  __int64 v12; // x0

  v1 = a1;
  if ( (byte_6E343DF[273] & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[273] = 1;
  }
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 24);
    if ( (int)v2 < 1 )
      return 0;
    v3 = 0;
    while ( (int)v2 < 1 )
    {
LABEL_17:
      if ( (__int64)++v3 >= (int)v2 )
        return 0;
    }
    v4 = v1 + 8 * v3;
    v5 = 0;
    while ( 1 )
    {
      if ( v3 != v5 )
      {
        if ( v3 >= (unsigned int)v2 )
          goto LABEL_23;
        v6 = *(_QWORD *)(v4 + 32);
        if ( v6 == 0 )
          goto LABEL_22;
        if ( v5 >= (unsigned int)v2 )
          goto LABEL_23;
        v7 = *(_QWORD *)(v1 + 32 + 8 * v5);
        if ( v7 == 0 )
          goto LABEL_22;
        v8 = *(_QWORD *)(v6 + 16);
        v9 = *(_QWORD *)(v7 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, v9, 0);
        LODWORD(v2) = *(_DWORD *)(v1 + 24);
        if ( (a1 & 1) != 0 )
          break;
      }
      if ( (__int64)++v5 >= (int)v2 )
        goto LABEL_17;
    }
    if ( (unsigned int)v3 >= (unsigned int)v2 )
      goto LABEL_23;
    v11 = *(_QWORD *)(v4 + 32);
    if ( v11 != 0 )
      return *(_QWORD *)(v11 + 16);
  }
LABEL_22:
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolver__HierarchyIsValid(v12);
}


// ===== RootMotion.FinalIK.IKSolver :: public static bool HierarchyIsValid(IKSolver.Bone[] bones)
// RVA 0x2EB1C90-0x2EB1D18
__int64 __fastcall RootMotion_FinalIK_IKSolver__HierarchyIsValid(__int64 IsAncestor)
{
  int v1; // w8
  __int64 v2; // x19
  bool v3; // w20
  __int64 v4; // x21
  __int64 v5; // x9
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v9; // x0

  if ( IsAncestor != 0 )
  {
    v1 = *(_DWORD *)(IsAncestor + 24);
    v2 = IsAncestor;
    v3 = v1 < 2;
    if ( v1 < 2 )
      return v3;
    v4 = 0;
    while ( (int)v4 + 1 < (unsigned int)v1 )
    {
      v5 = v2 + 8 * v4;
      v6 = *(_QWORD *)(v5 + 40);
      if ( v6 == 0 )
        goto LABEL_10;
      v7 = *(_QWORD *)(v5 + 32);
      if ( v7 == 0 )
        goto LABEL_10;
      IsAncestor = RootMotion_Hierarchy__IsAncestor(*(_QWORD *)(v6 + 16), *(_QWORD *)(v7 + 16));
      if ( (IsAncestor & 1) != 0 )
      {
        v1 = *(_DWORD *)(v2 + 24);
        v3 = (int)++v4 + 1 >= v1;
        if ( (int)v4 + 1 < v1 )
          continue;
      }
      return v3;
    }
  }
  else
  {
LABEL_10:
    IsAncestor = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(IsAncestor);
  return RootMotion_FinalIK_IKSolver__PreSolveBones(v9);
}


// ===== RootMotion.FinalIK.IKSolver :: protected static float PreSolveBones(ref IKSolver.Bone[] bones)
// RVA 0x2EB1D18-0x2EB1EF8
void __fastcall RootMotion_FinalIK_IKSolver__PreSolveBones(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  int v4; // w9
  unsigned int v5; // w21
  __int64 v6; // x22
  __int64 v7; // x0
  int v8; // s1
  int v9; // s2
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x0
  int v13; // s1
  int v14; // s2
  int v15; // s3
  float v16; // s8
  unsigned __int64 v17; // x20
  __int64 v18; // x9
  unsigned __int64 v19; // x21
  float *v20; // x9
  __int64 v21; // x22
  float v22; // s1
  float v23; // s2
  float v24; // s0
  float v25; // s3
  float v26; // s1
  float v27; // s2
  float v28; // s3
  float v29; // s4
  float v30; // s1
  float v31; // s2
  float v32; // s9
  __int64 v33; // x9
  int v34; // s1
  int v35; // s2
  __int64 v36; // x9
  __int64 v37; // x0

  v1 = *a1;
  if ( *a1 != 0 )
  {
    v3 = 4;
    while ( 1 )
    {
      v4 = *(_DWORD *)(v1 + 24);
      v5 = v3 - 4;
      if ( (int)v3 - 4 >= v4 )
        break;
      if ( v5 >= v4 )
        goto LABEL_31;
      v6 = *(_QWORD *)(v1 + 8 * v3);
      if ( v6 == 0 )
        goto LABEL_29;
      v7 = *(_QWORD *)(v6 + 16);
      if ( v7 == 0 )
        goto LABEL_29;
      *(float *)(v6 + 28) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
      *(_DWORD *)(v6 + 32) = v8;
      *(_DWORD *)(v6 + 36) = v9;
      v10 = *a1;
      if ( *a1 == 0 )
        goto LABEL_29;
      if ( v5 >= *(_DWORD *)(v10 + 24) )
      {
LABEL_31:
        v37 = ((__int64 (*)(void))unk_2D83BE8)();
        RootMotion_FinalIK_IKSolver___ctor(v37);
        return;
      }
      v11 = *(_QWORD *)(v10 + 8 * v3);
      if ( v11 != 0 )
      {
        v12 = *(_QWORD *)(v11 + 16);
        if ( v12 != 0 )
        {
          *(float *)(v11 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v12, 0);
          *(_DWORD *)(v11 + 44) = v13;
          ++v3;
          *(_DWORD *)(v11 + 48) = v14;
          *(_DWORD *)(v11 + 52) = v15;
          v1 = *a1;
          if ( *a1 != 0 )
            continue;
        }
      }
      goto LABEL_29;
    }
    v16 = 0.0;
    v17 = 0;
    while ( 1 )
    {
      v18 = *(_QWORD *)(v1 + 24);
      if ( (__int64)v17 >= (int)v18 )
        break;
      if ( (__int64)v17 >= (int)v18 - 1 )
      {
        if ( v17 >= (unsigned int)v18 )
          goto LABEL_31;
        v36 = *(_QWORD *)(v1 + 8 * v17 + 32);
        if ( v36 == 0 )
          goto LABEL_29;
        ++v17;
        *(_DWORD *)(v36 + 84) = 0;
        *(_DWORD *)(v36 + 88) = 0;
        if ( v1 == 0 )
          goto LABEL_29;
      }
      else
      {
        if ( v17 >= (unsigned int)v18 )
          goto LABEL_31;
        v19 = v17 + 1;
        if ( (int)v17 + 1 >= (unsigned int)v18 )
          goto LABEL_31;
        v20 = *(float **)(v1 + 8 * v19 + 32);
        if ( v20 == nullptr )
          goto LABEL_29;
        v21 = *(_QWORD *)(v1 + 8 * v17 + 32);
        if ( v21 == 0 )
          goto LABEL_29;
        v22 = v20[7] - *(float *)(v21 + 28);
        v23 = v20[8] - *(float *)(v21 + 32);
        v24 = *(float *)(v21 + 40);
        v25 = v20[9] - *(float *)(v21 + 36);
        v26 = (float)(v22 * v22) + (float)(v23 * v23);
        v27 = v25 * v25;
        v28 = *(float *)(v21 + 52);
        v29 = v26 + v27;
        v30 = *(float *)(v21 + 44);
        v31 = *(float *)(v21 + 48);
        v32 = sqrtf(v29);
        *(float *)(v21 + 84) = v32;
        *(float *)(v21 + 88) = v29;
        ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
          0,
          v24,
          v30,
          v31,
          v28);
        v33 = *a1;
        if ( *a1 == 0 )
          goto LABEL_29;
        if ( (unsigned int)v19 >= *(_DWORD *)(v33 + 24) )
          goto LABEL_31;
        if ( *(_QWORD *)(v33 + 8 * v19 + 32) == 0 )
          goto LABEL_29;
        if ( *(_QWORD *)(v33 + 8 * v17 + 32) == 0 )
          goto LABEL_29;
        v16 = v16 + v32;
        *(float *)(v21 + 92) = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
        *(_DWORD *)(v21 + 96) = v34;
        ++v17;
        *(_DWORD *)(v21 + 100) = v35;
        v1 = *a1;
        if ( *a1 == 0 )
          goto LABEL_29;
      }
    }
  }
  else
  {
LABEL_29:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKSolver :: protected void .ctor()
// RVA 0x2EB1EF8-0x2EB1F10
void __fastcall RootMotion_FinalIK_IKSolver___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1065353216;
  *(_BYTE *)(a1 + 72) = 1;
  JUMPOUT(0x5238978);
}


