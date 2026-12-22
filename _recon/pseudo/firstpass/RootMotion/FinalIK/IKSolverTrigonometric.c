// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public void .ctor()
// RVA 0x2EC04F4-0x2EC063C
void __fastcall RootMotion_FinalIK_IKSolverTrigonometric___ctor(__int64 a1)
{
  int v2; // w8
  int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x8
  int v6; // s1
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20

  if ( (byte_6E343DF[350] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone_TypeInfo);
    byte_6E343DF[350] = 1;
  }
  v2 = byte_6E343DF[5];
  *(_DWORD *)(a1 + 96) = 1065353216;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v3 = unk_6E343DE;
  *(_OWORD *)(a1 + 100) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v4 = M_RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone_TypeInfo;
  v5 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v6 = *(_DWORD *)(v5 + 68);
  *(_QWORD *)(a1 + 116) = *(_QWORD *)(v5 + 60);
  *(_DWORD *)(a1 + 124) = v6;
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone___ctor)(v7, 0);
  *(_QWORD *)(a1 + 128) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone___ctor)(v8, 0);
  *(_QWORD *)(a1 + 136) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone___ctor)(v9, 0);
  *(_QWORD *)(a1 + 144) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v9);
  *(_BYTE *)(a1 + 164) = 1;
  *(_DWORD *)(a1 + 32) = 1065353216;
  *(_BYTE *)(a1 + 72) = 1;
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public void SetBendGoalPosition(Vector3 goalPosition, float weight)
// RVA 0x2EC2C50-0x2EC2DDC
void __fastcall RootMotion_FinalIK_IKSolverTrigonometric__SetBendGoalPosition(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5)
{
  __int64 v6; // x8
  __int64 v7; // x0
  float v12; // s0
  float v13; // s1
  float v14; // s2
  __int64 v15; // x8
  __int64 v16; // x0
  float v17; // s12
  float v18; // s13
  float v19; // s14
  float v20; // s11
  float v21; // s10
  float v22; // s9
  float v23; // s0
  float v24; // s1
  float v25; // s1
  float v26; // s2
  float v27; // s2
  float v28; // s0
  float v29; // s3
  float v30; // s4
  float v31; // s5
  float v32; // s2
  float v33; // s1
  float v34; // s0
  float v35; // s11
  float v36; // s10
  float v37; // s9
  float *v38; // x8
  float v39; // s0
  __int64 v40; // x0

  if ( a5 > 0.0 && *(_BYTE *)(a1 + 36) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 128);
    if ( v6 != 0
      && (v7 = *(_QWORD *)(v6 + 16)) != 0
      && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0),
          (v15 = *(_QWORD *)(a1 + 128)) != 0)
      && (v16 = *(_QWORD *)(v15 + 16)) != 0 )
    {
      v17 = *(float *)(a1 + 20);
      v18 = *(float *)(a1 + 24);
      v19 = *(float *)(a1 + 28);
      v20 = a2 - v12;
      v21 = a3 - v13;
      v22 = a4 - v14;
      v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
      v25 = v18 - v24;
      v27 = v19 - v26;
      v28 = v17 - v23;
      v29 = v21 * v27;
      v30 = v22 * v25;
      v31 = v22 * v28;
      v32 = v20 * v27;
      v33 = v20 * v25;
      v34 = v21 * v28;
      v35 = v29 - v30;
      v36 = v31 - v32;
      v37 = v33 - v34;
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v38 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      if ( (float)((float)((float)(v37 - v38[2]) * (float)(v37 - v38[2]))
                 + (float)((float)((float)(v35 - *v38) * (float)(v35 - *v38))
                         + (float)((float)(v36 - v38[1]) * (float)(v36 - v38[1])))) >= 1.0e-10 )
      {
        v39 = 1.0;
        if ( a5 < 1.0 )
        {
          if ( a5 <= 1.0 )
            v39 = a5;
          if ( a5 < 0.0 )
            v39 = 0.0;
          v35 = *(float *)(a1 + 116) + (float)(v39 * (float)(v35 - *(float *)(a1 + 116)));
          v36 = *(float *)(a1 + 120) + (float)(v39 * (float)(v36 - *(float *)(a1 + 120)));
          v37 = *(float *)(a1 + 124) + (float)(v39 * (float)(v37 - *(float *)(a1 + 124)));
        }
        *(float *)(a1 + 116) = v35;
        *(float *)(a1 + 120) = v36;
        *(float *)(a1 + 124) = v37;
      }
    }
    else
    {
      v40 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_IKSolverTrigonometric__SetBendPlaneToCurrent(v40);
    }
  }
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public void SetBendPlaneToCurrent()
// RVA 0x2EC2DDC-0x2EC2F60
void __fastcall RootMotion_FinalIK_IKSolverTrigonometric__SetBendPlaneToCurrent(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  float v4; // s0
  float v5; // s1
  float v6; // s2
  __int64 v7; // x8
  __int64 v8; // x0
  float v9; // s8
  float v10; // s9
  float v11; // s10
  float v12; // s0
  float v13; // s1
  float v14; // s2
  __int64 v15; // x8
  __int64 v16; // x0
  float v17; // s11
  float v18; // s14
  float v19; // s13
  float v20; // s10
  float v21; // s9
  float v22; // s0
  float v23; // s1
  float v24; // s2
  __int64 v25; // x8
  __int64 v26; // x0
  float v27; // s12
  float v28; // s15
  float v29; // s8
  float v30; // s11
  float v31; // s0
  float v32; // s1
  float v33; // s1
  float v34; // s2
  float v35; // s2
  float v36; // s0
  float v37; // s8
  float v38; // s9
  float v39; // s10
  float *v40; // x8
  __int64 v41; // x0
  float v42; // [xsp+4Ch] [xbp+4Ch]

  if ( *(_BYTE *)(a1 + 36) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 136);
    if ( v1 == 0 )
      goto LABEL_15;
    v3 = *(_QWORD *)(v1 + 16);
    if ( v3 == 0 )
      goto LABEL_15;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
    v7 = *(_QWORD *)(a1 + 128);
    if ( v7 == 0 )
      goto LABEL_15;
    v8 = *(_QWORD *)(v7 + 16);
    if ( v8 == 0 )
      goto LABEL_15;
    v9 = v4;
    v10 = v5;
    v11 = v6;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
    v15 = *(_QWORD *)(a1 + 144);
    if ( v15 == 0 )
      goto LABEL_15;
    v16 = *(_QWORD *)(v15 + 16);
    v42 = v11;
    if ( v16 == 0 )
      goto LABEL_15;
    v17 = v12;
    v18 = v14;
    v19 = v13;
    v20 = v10;
    v21 = v9;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
    v25 = *(_QWORD *)(a1 + 136);
    if ( v25 == 0 )
      goto LABEL_15;
    v26 = *(_QWORD *)(v25 + 16);
    if ( v26 != 0 )
    {
      v27 = v22;
      v28 = v23;
      v29 = v24;
      v30 = v21 - v17;
      v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
      v33 = v28 - v32;
      v35 = v29 - v34;
      v36 = v27 - v31;
      v37 = (float)((float)(v20 - v19) * v35) - (float)((float)(v42 - v18) * v33);
      v38 = (float)((float)(v42 - v18) * v36) - (float)(v30 * v35);
      v39 = (float)(v30 * v33) - (float)((float)(v20 - v19) * v36);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v40 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      if ( (float)((float)((float)(v39 - v40[2]) * (float)(v39 - v40[2]))
                 + (float)((float)((float)(v37 - *v40) * (float)(v37 - *v40))
                         + (float)((float)(v38 - v40[1]) * (float)(v38 - v40[1])))) >= 1.0e-10 )
      {
        *(float *)(a1 + 116) = v37;
        *(float *)(a1 + 120) = v38;
        *(float *)(a1 + 124) = v39;
      }
    }
    else
    {
LABEL_15:
      v41 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_IKSolverTrigonometric__SetIKRotation(v41);
    }
  }
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public void SetIKRotation(Quaternion rotation)
// RVA 0x2EC2F60-0x2EC2F6C
float *__fastcall RootMotion_FinalIK_IKSolverTrigonometric__SetIKRotation(
        float *result,
        float a2,
        float a3,
        float a4,
        float a5)
{
  result[25] = a2;
  result[26] = a3;
  result[27] = a4;
  result[28] = a5;
  return result;
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public void SetIKRotationWeight(float weight)
// RVA 0x2EC2F6C-0x2EC2F8C
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__SetIKRotationWeight(__int64 result, float a2)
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
  *(float *)(result + 96) = v3;
  return result;
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public Quaternion GetIKRotation()
// RVA 0x2EC2F8C-0x2EC2F98
float __fastcall RootMotion_FinalIK_IKSolverTrigonometric__GetIKRotation(__int64 a1)
{
  return *(float *)(a1 + 100);
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public float GetIKRotationWeight()
// RVA 0x2EC2F98-0x2EC2FA0
float __fastcall RootMotion_FinalIK_IKSolverTrigonometric__GetIKRotationWeight(__int64 a1)
{
  return *(float *)(a1 + 96);
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public override IKSolver.Point[] GetPoints()
// RVA 0x2EC2FA0-0x2EC30B0
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__GetPoints(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (byte_6E343DF[343] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Point___TypeInfo);
    byte_6E343DF[343] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKSolver_Point___TypeInfo, 3);
  if ( v2 == 0 )
    goto LABEL_16;
  v3 = a1[16];
  v4 = v2;
  if ( v3 == 0
    || (v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[16], *(_QWORD *)(*(_QWORD *)v2 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) != 0 )
    {
      *(_QWORD *)(v4 + 32) = v3;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, v3);
      v6 = a1[17];
      if ( v6 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[17], *(_QWORD *)(*(_QWORD *)v4 + 64LL));
        if ( v5 == 0 )
          goto LABEL_15;
      }
      if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v4 + 40) = v6;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, v6);
        v7 = a1[18];
        if ( v7 != 0 )
        {
          v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
          if ( v5 == 0 )
            goto LABEL_15;
        }
        if ( *(_DWORD *)(v4 + 24) > 2u )
        {
          *(_QWORD *)(v4 + 48) = v7;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 48, v7);
          return v4;
        }
      }
    }
    v5 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_15:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v5);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v9, 0);
LABEL_16:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return RootMotion_FinalIK_IKSolverTrigonometric__GetPoint(v10);
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public override IKSolver.Point GetPoint(Transform transform)
// RVA 0x2EC30B0-0x2EC31A8
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__GetPoint(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x8
  _QWORD *v5; // x22
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x8
  _QWORD *v10; // x19
  __int64 v11; // t1
  __int64 v12; // x21
  char v13; // w8
  __int64 result; // x0
  __int64 v15; // x0

  if ( (byte_6E343DF[344] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[344] = 1;
  }
  v5 = a1 + 16;
  v4 = a1[16];
  if ( v4 != 0 )
  {
    v6 = *(_QWORD *)(v4 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v6, a2, 0) & 1) != 0 )
      return *v5;
    v5 = a1 + 17;
    v7 = a1[17];
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v7 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, a2, 0) & 1) != 0 )
        return *v5;
      v11 = a1[18];
      v10 = a1 + 18;
      v9 = v11;
      if ( v11 != 0 )
      {
        v12 = *(_QWORD *)(v9 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v12, a2, 0);
        result = 0;
        v5 = v10;
        if ( (v13 & 1) != 0 )
          return *v5;
        return result;
      }
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverTrigonometric__StoreDefaultLocalState(v15);
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public override void StoreDefaultLocalState()
// RVA 0x2EC31A8-0x2EC31DC
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__StoreDefaultLocalState(_QWORD *a1)
{
  __int64 v2; // x0

  if ( a1[16] != 0 )
  {
    ((void (*)(void))RootMotion_FinalIK_IKSolver_Point__StoreDefaultLocalState)();
    if ( a1[17] != 0 )
    {
      ((void (*)(void))RootMotion_FinalIK_IKSolver_Point__StoreDefaultLocalState)();
      if ( a1[18] != 0 )
        JUMPOUT(0x2EB1F10);
    }
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverTrigonometric__FixTransforms(v2);
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public override void FixTransforms()
// RVA 0x2EC31DC-0x2EC3220
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__FixTransforms(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0

  if ( *(_BYTE *)(result + 36) != 0 )
  {
    v1 = result;
    if ( *(_QWORD *)(result + 128) != 0 )
    {
      ((void (*)(void))RootMotion_FinalIK_IKSolver_Point__FixTransform)();
      if ( *(_QWORD *)(v1 + 136) != 0 )
      {
        ((void (*)(void))RootMotion_FinalIK_IKSolver_Point__FixTransform)();
        if ( *(_QWORD *)(v1 + 144) != 0 )
          JUMPOUT(0x2EB1F54);
      }
    }
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverTrigonometric__IsValid(v2);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public override bool IsValid(ref string message)
// RVA 0x2EC3220-0x2EC35EC
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__IsValid(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // x21
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 *v8; // x8
  __int64 v9; // x1
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x22
  __int64 v14; // x8
  __int64 v15; // x22
  __int64 v16; // x8
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x9
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  float v23; // s0
  float v24; // s1
  float v25; // s2
  __int64 v26; // x8
  __int64 v27; // x0
  float v28; // s8
  float v29; // s9
  float v30; // s10
  float v31; // s0
  float v32; // s1
  float v33; // s2
  __int64 v34; // x8
  __int64 v35; // x0
  float v36; // s0
  float v37; // s1
  float v38; // s2
  __int64 v39; // x8
  __int64 v40; // x0
  float v41; // s8
  float v42; // s9
  float v43; // s10
  float v44; // s0
  float v45; // s1
  float v46; // s2
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5

  v2 = 115556352;
  if ( (byte_6E343DF[345] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_represented_multiple_times_in_the_Bones_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_first_bone_position_is_the_same_as_second_bone_position_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_second_bone_position_is_the_same_as_third_bone_position_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Please_assign_all_Bones_to_the_IK_solver_);
    byte_6E343DF[345] = 1;
  }
  v5 = a1[16];
  if ( v5 == 0 )
    goto LABEL_52;
  v2 = *(_QWORD *)(v5 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    goto LABEL_15;
  v6 = a1[17];
  if ( v6 == 0 )
    goto LABEL_52;
  v2 = *(_QWORD *)(v6 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    goto LABEL_15;
  v7 = a1[18];
  if ( v7 == 0 )
    goto LABEL_52;
  v2 = *(_QWORD *)(v7 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
LABEL_15:
    v8 = (__int64 *)&StringLiteral_Please_assign_all_Bones_to_the_IK_solver_;
LABEL_16:
    v9 = *v8;
LABEL_17:
    *a2 = v9;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a2);
    return 0;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 3);
  v12 = a1[16];
  if ( v12 == 0 )
    goto LABEL_52;
  v2 = v11;
  if ( v11 == 0 )
    goto LABEL_52;
  v13 = *(_QWORD *)(v12 + 16);
  if ( v13 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
    if ( v11 == 0 )
      goto LABEL_54;
  }
  if ( *(_DWORD *)(v2 + 24) == 0 )
    goto LABEL_53;
  *(_QWORD *)(v2 + 32) = v13;
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, v13);
  v14 = a1[17];
  if ( v14 == 0 )
    goto LABEL_52;
  v15 = *(_QWORD *)(v14 + 16);
  if ( v15 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
    if ( v11 == 0 )
      goto LABEL_54;
  }
  if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_53;
  *(_QWORD *)(v2 + 40) = v15;
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 40, v15);
  v16 = a1[18];
  if ( v16 == 0 )
    goto LABEL_52;
  v17 = *(_QWORD *)(v16 + 16);
  if ( v17 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
    if ( v11 == 0 )
      goto LABEL_54;
  }
  if ( *(_DWORD *)(v2 + 24) <= 2u )
  {
LABEL_53:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
LABEL_54:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v11);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v47, 0);
LABEL_55:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v2);
    return RootMotion_FinalIK_IKSolverTrigonometric__SetChain(v48, v49, v50, v51, v52, v53);
  }
  *(_QWORD *)(v2 + 48) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 48, v17);
  v18 = RootMotion_Hierarchy__ContainsDuplicate(v2);
  v2 = v18;
  if ( v18 != 0 )
  {
    v19 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v18 + 304LL) < (unsigned int)v19
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v18 + 200LL) + 8 * v19 - 8) != M_UnityEngine_Transform_TypeInfo )
    {
      goto LABEL_55;
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( v2 != 0 )
    {
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v2, 0);
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
             v20,
             StringLiteral__is_represented_multiple_times_in_the_Bones_,
             0);
      goto LABEL_17;
    }
LABEL_52:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_53;
  }
  v21 = a1[16];
  if ( v21 == 0 )
    goto LABEL_52;
  v22 = *(_QWORD *)(v21 + 16);
  if ( v22 == 0 )
    goto LABEL_52;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v22, 0);
  v26 = a1[17];
  if ( v26 == 0 )
    goto LABEL_52;
  v27 = *(_QWORD *)(v26 + 16);
  if ( v27 == 0 )
    goto LABEL_52;
  v28 = v23;
  v29 = v24;
  v30 = v25;
  v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
  if ( (float)((float)((float)(v30 - v33) * (float)(v30 - v33))
             + (float)((float)((float)(v28 - v31) * (float)(v28 - v31))
                     + (float)((float)(v29 - v32) * (float)(v29 - v32)))) < 1.0e-10 )
  {
    v8 = (__int64 *)&StringLiteral_first_bone_position_is_the_same_as_second_bone_position_;
    goto LABEL_16;
  }
  v34 = a1[17];
  if ( v34 == 0 )
    goto LABEL_52;
  v35 = *(_QWORD *)(v34 + 16);
  if ( v35 == 0 )
    goto LABEL_52;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v35, 0);
  v39 = a1[18];
  if ( v39 == 0 )
    goto LABEL_52;
  v40 = *(_QWORD *)(v39 + 16);
  if ( v40 == 0 )
    goto LABEL_52;
  v41 = v36;
  v42 = v37;
  v43 = v38;
  v44 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
  if ( (float)((float)((float)(v43 - v46) * (float)(v43 - v46))
             + (float)((float)((float)(v41 - v44) * (float)(v41 - v44))
                     + (float)((float)(v42 - v45) * (float)(v42 - v45)))) < 1.0e-10 )
  {
    v8 = (__int64 *)&StringLiteral_second_bone_position_is_the_same_as_third_bone_position_;
    goto LABEL_16;
  }
  return 1;
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public bool SetChain(Transform bone1, Transform bone2, Transform bone3, Transform root)
// RVA 0x2EC35EC-0x2EC3664
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__SetChain(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v19; // x0

  v6 = *(_QWORD *)(a1 + 128);
  if ( v6 != 0
    && (*(_QWORD *)(v6 + 16) = a2,
        ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 16),
        (v10 = *(_QWORD *)(a1 + 136)) != 0)
    && (*(_QWORD *)(v10 + 16) = a3,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 16, a3),
        (v11 = *(_QWORD *)(a1 + 144)) != 0) )
  {
    *(_QWORD *)(v11 + 16) = a4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 16, a4);
    RootMotion_FinalIK_IKSolver__Initiate(a1, a5, v12, v13, v14, v15, v16, v17);
    return *(unsigned __int8 *)(a1 + 36);
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverTrigonometric__Solve(v19);
  }
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public static void Solve(Transform bone1, Transform bone2, Transform bone3, Vector3 targetPosition, Vector3 bendNormal, float weight)
// RVA 0x2EC3664-0x2EC3B64
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__Solve(
        __int64 result,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        double a7,
        double a8,
        double a9,
        float a10)
{
  __int64 v12; // x21
  float v17; // s0
  float v18; // s1
  float v19; // s2
  float v20; // s3
  float v21; // s9
  float v22; // s10
  float v23; // s11
  float v24; // s12
  float v25; // s1
  float v26; // s13
  float v27; // s2
  float v28; // s14
  float v29; // s12
  float v30; // s13
  float v31; // s14
  __int64 v32; // x0
  float v33; // s0
  float v34; // s9
  float v35; // s1
  float v36; // s10
  float v37; // s2
  float v38; // s11
  float v39; // s12
  float v40; // s1
  float v41; // s13
  float v42; // s2
  float v43; // s14
  long double v44; // q0
  float v45; // s1
  float v46; // s2
  float v47; // s10
  float v48; // s1
  float v49; // s11
  float v50; // s2
  float v51; // s9
  float v52; // s3
  float v53; // s12
  float v54; // s1
  float v55; // s2
  float v56; // s3
  long double v57; // q0
  float v58; // s3
  float v59; // s2
  float v60; // s1
  float v61; // s9
  float v62; // s1
  float v63; // s10
  float v64; // s2
  float v65; // s11
  float v66; // s9
  float v67; // s1
  float v68; // s10
  float v69; // s2
  float v70; // s11
  long double v71; // q0
  float v72; // s1
  float v73; // s2
  float v74; // s10
  float v75; // s1
  float v76; // s11
  float v77; // s2
  float v78; // s9
  float v79; // s3
  float v80; // s12
  __int64 v81; // x0
  float v82; // [xsp+10h] [xbp+10h]
  float v83; // [xsp+14h] [xbp+14h]
  float v84; // [xsp+18h] [xbp+18h]

  if ( a10 > 0.0 )
  {
    if ( a3 == 0 )
      goto LABEL_24;
    v12 = result;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
    v20 = 1.0;
    if ( a10 <= 1.0 )
      v20 = a10;
    if ( a10 < 0.0 )
      v20 = 0.0;
    if ( v12 == 0 )
      goto LABEL_24;
    v21 = v17 + (float)(v20 * (float)(a4 - v17));
    v22 = v18 + (float)(v20 * (float)(a5 - v18));
    v23 = v19 + (float)(v20 * (float)(a6 - v19));
    v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
    v26 = v25;
    v28 = v27;
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    v29 = v21 - v24;
    v30 = v22 - v26;
    v31 = v23 - v28;
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    if ( sqrtf((float)(v31 * v31) + (float)((float)(v29 * v29) + (float)(v30 * v30))) != 0.0 )
    {
      v82 = v23;
      v83 = v22;
      v84 = v21;
      if ( a2 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
        RootMotion_FinalIK_IKSolverTrigonometric__GetDirectionToBendPoint(v32);
        v34 = v33;
        v36 = v35;
        v38 = v37;
        v39 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
        v41 = v40;
        v43 = v42;
        v44 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
        v47 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                0,
                v39 - *(float *)&v44,
                v41 - v45,
                v43 - v46,
                v34,
                v36,
                v38);
        v49 = v48;
        v51 = v50;
        v53 = v52;
        if ( a10 < 1.0 )
        {
          if ( byte_6E343DF[5] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
            byte_6E343DF[5] = 1;
          }
          v47 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                  0,
                  **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
                  v47,
                  v49,
                  v51,
                  v53);
          v49 = v54;
          v51 = v55;
          v53 = v56;
        }
        v57 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v12, 0);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
          v12,
          0,
          (float)((float)(v49 * v59) + (float)((float)(v53 * *(float *)&v57) + (float)(v47 * v58))) - (float)(v51 * v60),
          (float)((float)(v51 * *(float *)&v57) + (float)((float)(v53 * v60) + (float)(v49 * v58))) - (float)(v47 * v59),
          (float)((float)(v47 * v60) + (float)((float)(v53 * v59) + (float)(v51 * v58))) - (float)(v49 * *(float *)&v57),
          (float)((float)((float)(v53 * v58) - (float)(v47 * *(float *)&v57)) - (float)(v49 * v60)) - (float)(v51 * v59));
        v61 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
        v63 = v62;
        v65 = v64;
        v66 = v61 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
        v68 = v63 - v67;
        v70 = v65 - v69;
        v71 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
        v74 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                0,
                v66,
                v68,
                v70,
                v84 - *(float *)&v71,
                v83 - v72,
                v82 - v73);
        v76 = v75;
        v78 = v77;
        v80 = v79;
        if ( a10 < 1.0 )
        {
          if ( byte_6E343DF[5] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
            byte_6E343DF[5] = 1;
          }
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
            0,
            **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
            v74,
            v76,
            v78,
            v80);
        }
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
        JUMPOUT(0x63014D8);
      }
LABEL_24:
      v81 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_IKSolverTrigonometric__GetDirectionToBendPoint(v81);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: private static Vector3 GetDirectionToBendPoint(Vector3 direction, float directionMag, Vector3 bendDirection, float sqrMag1, float sqrMag2)
// RVA 0x2EC3B64-0x2EC3CC0
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__GetDirectionToBendPoint(
        float a1,
        float a2,
        float a3,
        double a4,
        float a5,
        float a6,
        float a7)
{
  __int64 result; // x0
  float *v13; // x8

  if ( (byte_6E343DF[346] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[346] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v13 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(a3 - v13[2]) * (float)(a3 - v13[2]))
             + (float)((float)((float)(a1 - *v13) * (float)(a1 - *v13))
                     + (float)((float)(a2 - v13[1]) * (float)(a2 - v13[1])))) >= 1.0e-10 )
  {
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
      0,
      a1,
      a2,
      a3,
      a5,
      a6,
      a7);
    return ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: protected override void OnInitiate()
// RVA 0x2EC3CC0-0x2EC3DE8
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__OnInitiate(__int64 a1)
{
  float32x2_t v1; // d9
  float v2; // s8
  __int64 v4; // x8
  float32x2_t v5; // d0
  int v6; // s1
  __int64 v7; // x0
  __int64 v8; // x8
  float v9; // s0
  __int64 v10; // x8
  int v11; // s1
  int v12; // s2
  int v13; // s1
  int v14; // s2
  int v15; // s3
  __int64 result; // x0
  __int64 v17; // x0

  v1.n64_u64[0] = *(unsigned __int64 *)(a1 + 116);
  v2 = *(float *)(a1 + 124);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v4 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5.n64_u64[0] = vsub_f32(v1, *(float32x2_t *)v4).n64_u64[0];
  if ( (float)((float)((float)(v2 - *(float *)(v4 + 8)) * (float)(v2 - *(float *)(v4 + 8))) + vaddv_f32(vmul_f32(v5, v5))) < 1.0e-10 )
  {
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
      v4 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    v6 = *(_DWORD *)(v4 + 68);
    *(_QWORD *)(a1 + 116) = *(_QWORD *)(v4 + 60);
    *(_DWORD *)(a1 + 124) = v6;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 504LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 512LL));
  v8 = *(_QWORD *)(a1 + 144);
  if ( v8 != 0
    && (v7 = *(_QWORD *)(v8 + 16)) != 0
    && (v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0),
        v10 = *(_QWORD *)(a1 + 144),
        *(float *)(a1 + 20) = v9,
        *(_DWORD *)(a1 + 24) = v11,
        *(_DWORD *)(a1 + 28) = v12,
        v10 != 0)
    && (v7 = *(_QWORD *)(v10 + 16)) != 0 )
  {
    *(float *)(a1 + 100) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
    *(_DWORD *)(a1 + 104) = v13;
    *(_DWORD *)(a1 + 108) = v14;
    *(_DWORD *)(a1 + 112) = v15;
    RootMotion_FinalIK_IKSolverTrigonometric__InitiateBones(a1);
    result = RootMotion_FinalIK_IKSolverTrigonometric__IsDirectHierarchy(a1);
    *(_BYTE *)(a1 + 164) = result & 1;
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return RootMotion_FinalIK_IKSolverTrigonometric__InitiateBones(v17);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: public void InitiateBones()
// RVA 0x2EC3DE8-0x2EC3E70
void __fastcall RootMotion_FinalIK_IKSolverTrigonometric__InitiateBones(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0

  v1 = a1[17];
  if ( v1 == 0 )
    goto LABEL_8;
  v3 = *(_QWORD *)(v1 + 16);
  if ( v3 == 0 )
    goto LABEL_8;
  v4 = a1[16];
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
  if ( v4 != 0
    && (((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__Initiate)(
          v4,
          0),
        (v5 = a1[18]) != 0)
    && (v6 = *(_QWORD *)(v5 + 16)) != 0
    && (v7 = a1[17], ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0), v7 != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__Initiate)(v7, 0);
    RootMotion_FinalIK_IKSolverTrigonometric__SetBendPlaneToCurrent((__int64)a1);
  }
  else
  {
LABEL_8:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKSolverTrigonometric__IsDirectHierarchy(v8);
  }
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: private bool IsDirectHierarchy()
// RVA 0x2EC3E70-0x2EC3F60
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric__IsDirectHierarchy(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x21
  char v8; // w8
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x19
  __int64 v14; // x20
  __int64 v16; // x0

  if ( (byte_6E343DF[347] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[347] = 1;
  }
  v2 = a1[18];
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 16);
    if ( v3 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v3, 0);
      v5 = a1[17];
      if ( v5 != 0 )
      {
        v6 = v4;
        v7 = *(_QWORD *)(v5 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v6, v7, 0) & 1) != 0 )
        {
          v8 = 0;
          return v8 & 1;
        }
        v9 = a1[17];
        if ( v9 != 0 )
        {
          v10 = *(_QWORD *)(v9 + 16);
          if ( v10 != 0 )
          {
            v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v10, 0);
            v12 = a1[16];
            if ( v12 != 0 )
            {
              v13 = v11;
              v14 = *(_QWORD *)(v12 + 16);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v13, v14, 0)
                 ^ 1;
              return v8 & 1;
            }
          }
        }
      }
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverTrigonometric__OnUpdate(v16);
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: protected override void OnUpdate()
// RVA 0x2EC3F60-0x2EC4578
float __fastcall RootMotion_FinalIK_IKSolverTrigonometric__OnUpdate(__int64 a1)
{
  float v2; // s0
  float v3; // s1
  __int64 v4; // x20
  int v5; // w8
  float v6; // s2
  bool v7; // nf
  float v8; // s1
  __int64 v9; // x0
  float v10; // s0
  __int64 v11; // x0
  int v12; // s1
  int v13; // s2
  int v14; // s1
  int v15; // s2
  int v16; // s3
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x20
  float v26; // s0
  float v27; // s1
  float v28; // s2
  __int64 v29; // x8
  __int64 v30; // x0
  float v31; // s10
  float v32; // s9
  float v33; // s8
  float v34; // s0
  float v35; // s1
  float v36; // s2
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x21
  float v40; // s0
  float v41; // s1
  float v42; // s2
  __int64 v43; // x8
  __int64 v44; // x0
  float v45; // s10
  float v46; // s9
  float v47; // s8
  float v48; // s0
  float v49; // s1
  float v50; // s2
  int v51; // w8
  float32x2_t v52; // d9
  float v53; // s8
  float32x2_t *v54; // x8
  float32x2_t v55; // d0
  __int64 v56; // x8
  __int64 v57; // x0
  float v58; // s2
  float v59; // s3
  __int64 v60; // x0
  unsigned __int32 v61; // s1
  float32x2_t v62; // d0
  float v63; // s4
  float v64; // s1
  float32x2_t v65; // d3
  float v66; // s2
  float v67; // s8
  float v68; // s0
  float v69; // s1
  float v70; // s9
  __int64 v71; // x8
  float v72; // s1
  float v73; // s15
  __int64 v74; // x0
  float v75; // s11
  float v76; // s12
  float v77; // s14
  float v78; // s10
  float v79; // s0
  float v80; // s1
  float v81; // s2
  __int64 v82; // x8
  __int64 v83; // x0
  float v84; // s13
  float v85; // s8
  float v86; // s9
  float v87; // s10
  long double v88; // q0
  float v89; // s11
  float v90; // s1
  float v91; // s12
  float v92; // s2
  float v93; // s13
  float BendDirection; // s0
  float v95; // s3
  float v96; // s4
  float v97; // s0
  float v98; // s1
  float v99; // s1
  float v100; // s2
  float v101; // s2
  float v102; // s11
  float v103; // s12
  float v104; // s13
  float *v105; // x8
  __int64 v106; // x8
  __int64 v107; // x0
  float v108; // s0
  float v109; // s1
  float v110; // s2
  __int64 v111; // x8
  __int64 v112; // x0
  float v113; // s12
  float v114; // s13
  float v115; // s1
  float v116; // s2
  __int64 v117; // x0
  __int64 v118; // x20
  __int64 v119; // x21
  __int64 v120; // x20
  float v121; // s8
  float v122; // s9
  float v123; // s10
  float v124; // s0
  float v125; // s1
  float v126; // s2
  __int64 v127; // x0
  float v128; // s8
  float v129; // s9
  float v130; // s10
  long double v131; // q0
  float v132; // s1
  float v133; // s2
  __int64 v134; // x8
  __int64 v135; // x20
  float result; // s0
  __int64 v137; // x0
  float v138; // s0
  float v139; // s1
  float v140; // s2
  float v141; // s3
  float v142; // s4
  float v143; // s5
  float v144; // [xsp+14h] [xbp+14h]
  float v145; // [xsp+18h] [xbp+18h]

  if ( (byte_6E343DF[348] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IKSolverTrigonometric_Bend_Normal_is_Vector3_zero_);
    byte_6E343DF[348] = 1;
  }
  v2 = 1.0;
  v3 = *(float *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 88);
  v5 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  if ( v3 <= 1.0 )
    v6 = *(float *)(a1 + 32);
  else
    v6 = 1.0;
  v7 = v3 < 0.0;
  v8 = *(float *)(a1 + 96);
  if ( v7 )
    v6 = 0.0;
  if ( v8 <= 1.0 )
    v2 = *(float *)(a1 + 96);
  *(float *)(a1 + 32) = v6;
  if ( v8 < 0.0 )
    v2 = 0.0;
  *(float *)(a1 + 96) = v2;
  if ( v5 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 88);
    if ( v9 == 0 )
      goto LABEL_83;
    v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
    v11 = *(_QWORD *)(a1 + 88);
    *(float *)(a1 + 20) = v10;
    *(_DWORD *)(a1 + 24) = v12;
    *(_DWORD *)(a1 + 28) = v13;
    if ( v11 == 0 )
      goto LABEL_83;
    *(float *)(a1 + 100) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v11, 0);
    *(_DWORD *)(a1 + 104) = v14;
    *(_DWORD *)(a1 + 108) = v15;
    *(_DWORD *)(a1 + 112) = v16;
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 520LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 528LL));
  if ( *(float *)(a1 + 32) <= 0.0 )
    goto LABEL_78;
  if ( *(_BYTE *)(a1 + 164) == 0 )
  {
    v17 = *(_QWORD *)(a1 + 136);
    if ( v17 == 0 )
      goto LABEL_83;
    v18 = *(_QWORD *)(v17 + 16);
    if ( v18 == 0 )
      goto LABEL_83;
    v19 = *(_QWORD *)(a1 + 128);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
    if ( v19 == 0 )
      goto LABEL_83;
    ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__Initiate)(v19, 0);
    v20 = *(_QWORD *)(a1 + 144);
    if ( v20 == 0 )
      goto LABEL_83;
    v21 = *(_QWORD *)(v20 + 16);
    if ( v21 == 0 )
      goto LABEL_83;
    v22 = *(_QWORD *)(a1 + 136);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
    if ( v22 == 0 )
      goto LABEL_83;
    ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__Initiate)(v22, 0);
  }
  v23 = *(_QWORD *)(a1 + 136);
  if ( v23 == 0 )
    goto LABEL_83;
  v24 = *(_QWORD *)(v23 + 16);
  if ( v24 == 0 )
    goto LABEL_83;
  v25 = *(_QWORD *)(a1 + 128);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v24, 0);
  v29 = *(_QWORD *)(a1 + 128);
  if ( v29 == 0 )
    goto LABEL_83;
  v30 = *(_QWORD *)(v29 + 16);
  if ( v30 == 0 )
    goto LABEL_83;
  v31 = v26;
  v32 = v27;
  v33 = v28;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v30, 0);
  if ( v25 == 0 )
    goto LABEL_83;
  v37 = *(_QWORD *)(a1 + 144);
  *(float *)(v25 + 88) = (float)((float)(v33 - v36) * (float)(v33 - v36))
                       + (float)((float)((float)(v31 - v34) * (float)(v31 - v34))
                               + (float)((float)(v32 - v35) * (float)(v32 - v35)));
  if ( v37 == 0 )
    goto LABEL_83;
  v38 = *(_QWORD *)(v37 + 16);
  if ( v38 == 0 )
    goto LABEL_83;
  v39 = *(_QWORD *)(a1 + 136);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v38, 0);
  v43 = *(_QWORD *)(a1 + 136);
  if ( v43 == 0 )
    goto LABEL_83;
  v44 = *(_QWORD *)(v43 + 16);
  if ( v44 == 0 )
    goto LABEL_83;
  v45 = v40;
  v46 = v41;
  v47 = v42;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v44, 0);
  if ( v39 == 0 )
    goto LABEL_83;
  v51 = byte_6E343DF[0];
  *(float *)(v39 + 88) = (float)((float)(v47 - v50) * (float)(v47 - v50))
                       + (float)((float)((float)(v45 - v48) * (float)(v45 - v48))
                               + (float)((float)(v46 - v49) * (float)(v46 - v49)));
  v52.n64_u64[0] = *(unsigned __int64 *)(a1 + 116);
  v53 = *(float *)(a1 + 124);
  if ( v51 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v54 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v55.n64_u64[0] = vsub_f32(v52, (float32x2_t)v54->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v53 - v54[1].n64_f32[0]) * (float)(v53 - v54[1].n64_f32[0]))
             + vaddv_f32(vmul_f32(v55, v55))) < 1.0e-10
    && **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) == 0 )
  {
    RootMotion_Warning__Log_0(StringLiteral_IKSolverTrigonometric_Bend_Normal_is_Vector3_zero_, *(_QWORD *)(a1 + 80), 1);
  }
  v56 = *(_QWORD *)(a1 + 144);
  if ( v56 == 0 )
    goto LABEL_83;
  v57 = *(_QWORD *)(v56 + 16);
  if ( v57 == 0 )
    goto LABEL_83;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v57, 0);
  v59 = *(float *)(a1 + 32);
  v60 = *(_QWORD *)(a1 + 128);
  v62.n64_u32[1] = v61;
  v63 = *(float *)(a1 + 28) - v58;
  if ( v59 <= 1.0 )
    v64 = *(float *)(a1 + 32);
  else
    v64 = 1.0;
  v7 = v59 < 0.0;
  v65.n64_u64[0] = vsub_f32(*(float32x2_t *)(a1 + 20), v62).n64_u64[0];
  if ( v7 )
    v64 = 0.0;
  *(float32x2_t *)(a1 + 152) = vadd_f32(v62, vmul_n_f32(v65, v64));
  *(float *)(a1 + 160) = v58 + (float)(v63 * v64);
  if ( v60 == 0 )
    goto LABEL_83;
  v67 = ((float (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__GetBendNormalFromCurrentRotation)(
          v60,
          0);
  v68 = *(float *)(a1 + 32);
  v70 = v69;
  v71 = *(_QWORD *)(a1 + 136);
  v72 = v68 <= 1.0 ? *(float *)(a1 + 32) : 1.0;
  v73 = v68 >= 0.0 ? v72 : 0.0;
  if ( v71 == 0 )
    goto LABEL_83;
  v74 = *(_QWORD *)(v71 + 16);
  if ( v74 == 0 )
    goto LABEL_83;
  v76 = *(float *)(a1 + 116);
  v75 = *(float *)(a1 + 120);
  v77 = *(float *)(a1 + 124);
  v78 = v66;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v74, 0);
  v82 = *(_QWORD *)(a1 + 128);
  if ( v82 == 0 )
    goto LABEL_83;
  v83 = *(_QWORD *)(v82 + 16);
  v144 = v81;
  v145 = v80;
  if ( v83 == 0 )
    goto LABEL_83;
  v84 = v79;
  v85 = v67 + (float)((float)(v76 - v67) * v73);
  v86 = v70 + (float)((float)(v75 - v70) * v73);
  v87 = v78 + (float)((float)(v77 - v78) * v73);
  v88 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v83, 0);
  v89 = v84 - *(float *)&v88;
  v91 = v145 - v90;
  v93 = v144 - v92;
  BendDirection = RootMotion_FinalIK_IKSolverTrigonometric__GetBendDirection(
                    a1,
                    *(float *)(a1 + 152),
                    *(float *)(a1 + 156),
                    *(float *)(a1 + 160),
                    v85,
                    v86,
                    v87);
  v95 = 1.0;
  v96 = *(float *)(a1 + 32);
  v97 = BendDirection - v89;
  v99 = v98 - v91;
  v101 = v100 - v93;
  if ( v96 <= 1.0 )
    v95 = *(float *)(a1 + 32);
  if ( v96 < 0.0 )
    v95 = 0.0;
  v102 = v89 + (float)(v97 * v95);
  v103 = v91 + (float)(v99 * v95);
  v104 = v93 + (float)(v101 * v95);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v105 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v104 - v105[2]) * (float)(v104 - v105[2]))
             + (float)((float)((float)(v102 - *v105) * (float)(v102 - *v105))
                     + (float)((float)(v103 - v105[1]) * (float)(v103 - v105[1])))) < 1.0e-10 )
  {
    v106 = *(_QWORD *)(a1 + 136);
    if ( v106 == 0 )
      goto LABEL_83;
    v107 = *(_QWORD *)(v106 + 16);
    if ( v107 == 0 )
      goto LABEL_83;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v107, 0);
    v111 = *(_QWORD *)(a1 + 128);
    if ( v111 == 0 )
      goto LABEL_83;
    v112 = *(_QWORD *)(v111 + 16);
    if ( v112 == 0 )
      goto LABEL_83;
    v113 = v109;
    v114 = v110;
    v102 = v108 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v112, 0);
    v103 = v113 - v115;
    v104 = v114 - v116;
  }
  v117 = *(_QWORD *)(a1 + 128);
  if ( v117 != 0 )
  {
    v118 = *(_QWORD *)(v117 + 16);
    ((void (__fastcall *)(float, float, float, float, float, float))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__GetRotation)(
      v102,
      v103,
      v104,
      v85,
      v86,
      v87);
    if ( v118 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v118, 0);
      v119 = *(_QWORD *)(a1 + 136);
      if ( v119 != 0 )
      {
        v120 = *(_QWORD *)(v119 + 16);
        if ( v120 != 0 )
        {
          v122 = *(float *)(a1 + 156);
          v121 = *(float *)(a1 + 160);
          v123 = *(float *)(a1 + 152);
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v119 + 16), 0);
          v127 = *(_QWORD *)(a1 + 136);
          if ( v127 != 0 )
          {
            v128 = v121 - v126;
            v129 = v122 - v125;
            v130 = v123 - v124;
            v131 = ((long double (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__GetBendNormalFromCurrentRotation)(
                     v127,
                     0);
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__GetRotation)(
              v119,
              0,
              v130,
              v129,
              v128,
              *(float *)&v131,
              v132,
              v133);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v120, 0);
LABEL_78:
            if ( *(float *)(a1 + 96) <= 0.0 )
            {
LABEL_82:
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 536LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 544LL));
              return result;
            }
            v134 = *(_QWORD *)(a1 + 144);
            if ( v134 != 0 )
            {
              v135 = *(_QWORD *)(v134 + 16);
              if ( v135 != 0 )
              {
                ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(v134 + 16), 0);
                ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v135, 0);
                goto LABEL_82;
              }
            }
          }
        }
      }
    }
  }
LABEL_83:
  v137 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverTrigonometric__GetBendDirection(v137, v138, v139, v140, v141, v142, v143);
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: protected Vector3 GetBendDirection(Vector3 IKPosition, Vector3 bendNormal)
// RVA 0x2EC4578-0x2EC4744
void __fastcall RootMotion_FinalIK_IKSolverTrigonometric__GetBendDirection(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v14; // x8
  __int64 v15; // x0
  float v16; // s11
  float v17; // s1
  float v18; // s12
  float v19; // s2
  float v20; // s13
  float *v21; // x8
  float v22; // s1
  __int64 v23; // x0

  if ( (byte_6E343DF[349] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[349] = 1;
  }
  v14 = *(_QWORD *)(a1 + 128);
  if ( v14 == 0 )
    goto LABEL_14;
  v15 = *(_QWORD *)(v14 + 16);
  if ( v15 == 0 )
    goto LABEL_14;
  v16 = a2 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
  v18 = a3 - v17;
  v20 = a4 - v19;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v21 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v20 - v21[2]) * (float)(v20 - v21[2]))
             + (float)((float)((float)(v16 - *v21) * (float)(v16 - *v21))
                     + (float)((float)(v18 - v21[1]) * (float)(v18 - v21[1])))) >= 1.0e-10 )
  {
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( *(_QWORD *)(a1 + 128) != 0 && *(_QWORD *)(a1 + 136) != 0 )
    {
      v22 = sqrtf((float)(v20 * v20) + (float)((float)(v16 * v16) + (float)(v18 * v18)));
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
        0,
        v16,
        v18,
        v20,
        (float)(a7 * (float)(v18 / v22)) - (float)(a6 * (float)(v20 / v22)),
        (float)(a5 * (float)(v20 / v22)) - (float)(a7 * (float)(v16 / v22)),
        (float)(a6 * (float)(v16 / v22)) - (float)(a5 * (float)(v18 / v22)));
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
      return;
    }
LABEL_14:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKSolverTrigonometric__OnInitiateVirtual(v23);
  }
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: protected virtual void OnInitiateVirtual()
// RVA 0x2EC4744-0x2EC4748
void RootMotion_FinalIK_IKSolverTrigonometric__OnInitiateVirtual()
{
  ;
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: protected virtual void OnUpdateVirtual()
// RVA 0x2EC4748-0x2EC474C
void RootMotion_FinalIK_IKSolverTrigonometric__OnUpdateVirtual()
{
  ;
}


// ===== RootMotion.FinalIK.IKSolverTrigonometric :: protected virtual void OnPostSolveVirtual()
// RVA 0x2EC474C-0x2EC481C
void RootMotion_FinalIK_IKSolverTrigonometric__OnPostSolveVirtual()
{
  ;
}


// ===== IKSolverTrigonometric.TrigonometricBone :: public void Initiate(Vector3 childPosition, Vector3 bendNormal)
// RVA 0x2EC481C-0x2EC490C
void __fastcall RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__Initiate(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v8; // x0
  long double v15; // q0
  float v16; // s1
  float v17; // s2
  __int64 v18; // x0
  __int64 v19; // x0
  int v20; // s0
  int v21; // s1
  int v22; // s2
  int v23; // s3
  int v24; // s1
  int v25; // s2
  __int64 v26; // x0

  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 == 0 )
    goto LABEL_5;
  v15 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
    0,
    a2 - *(float *)&v15,
    a3 - v16,
    a4 - v17,
    a5,
    a6,
    a7);
  v18 = *(_QWORD *)(a1 + 16);
  if ( v18 == 0 )
    goto LABEL_5;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v18, 0);
  RootMotion_QuaTools__RotationToLocalSpace();
  v19 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 116) = v20;
  *(_DWORD *)(a1 + 120) = v21;
  *(_DWORD *)(a1 + 124) = v22;
  *(_DWORD *)(a1 + 128) = v23;
  if ( v19 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v19, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
    *(float *)(a1 + 132) = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    *(_DWORD *)(a1 + 136) = v24;
    *(_DWORD *)(a1 + 140) = v25;
  }
  else
  {
LABEL_5:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__GetRotation(v26);
  }
}


// ===== IKSolverTrigonometric.TrigonometricBone :: public Quaternion GetRotation(Vector3 direction, Vector3 bendNormal)
// RVA 0x2EC490C-0x2EC49A8
float __fastcall RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__GetRotation(__int64 a1)
{
  float v2; // s0
  int8x16_t v3; // q4
  int32x4_t v4; // q2
  float32x4_t v5; // q5
  unsigned __int32 v6; // s1
  float32x4_t v7; // q6
  float v8; // s3
  int8x16_t v9; // q1
  float32x4_t v10; // q3
  int8x16_t v11; // q5
  float32x4_t v12; // q6
  float32x4_t v13; // q3
  float32x4_t v14; // q0
  float result; // s0

  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__LookRotation)(0);
  v3 = *(int8x16_t *)(a1 + 116);
  v4.n128_f32[1] = v2;
  v5 = v3;
  v4.n128_u32[2] = v6;
  v5.n128_u32[3] = HIDWORD(*(_QWORD *)(a1 + 116));
  v7 = v4;
  v7.n128_u32[3] = v6;
  v9 = vmulq_n_f32(v3, v8);
  v10 = vextq_s8(vdupq_laneq_s32(v3, 3), v3, 4u);
  v3.n128_u32[3] = *(_QWORD *)(a1 + 124);
  v11 = vmulq_f32(v7, v5);
  v12 = v4;
  v12.n128_f32[3] = v2;
  v13 = vmulq_f32(v12, v10);
  v14 = vaddq_f32(
          vaddq_f32(vuzp2q_s32(vextq_s8(v9, v9, 4u), v9), v13),
          vzip2q_s32(vzip1q_s32(v11, vextq_s8(v11, v11, 0xCu)), v11));
  v14.n128_u32[3] = vsubq_f32(vsubq_f32(v9, v13), v11).n128_u32[3];
  LODWORD(result) = vsubq_f32(v14, vmulq_f32(vrev64q_s32(vuzp1q_s32(v4, vzip1q_s32(v4, v4))), v3)).n128_u32[1];
  return result;
}


// ===== IKSolverTrigonometric.TrigonometricBone :: public Vector3 GetBendNormalFromCurrentRotation()
// RVA 0x2EC49A8-0x2EC49D8
__int64 __fastcall RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__GetBendNormalFromCurrentRotation(
        __int64 a1)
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
  return RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone___ctor(v2);
}


// ===== IKSolverTrigonometric.TrigonometricBone :: public void .ctor()
// RVA 0x2EC49D8-0x2EC49E0
void RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone___ctor()
{
  JUMPOUT(0x2EB2A4C);
}


