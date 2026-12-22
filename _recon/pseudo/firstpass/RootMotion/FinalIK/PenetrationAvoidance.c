// ===== RootMotion.FinalIK.PenetrationAvoidance :: protected override void OnModifyOffset()
// RVA 0x2EF223C-0x2EF22B4
__int64 __fastcall RootMotion_FinalIK_PenetrationAvoidance__OnModifyOffset(__int64 result)
{
  __int64 v1; // x20
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x0

  v1 = *(_QWORD *)(result + 56);
  if ( v1 == 0 )
  {
LABEL_9:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_10;
  }
  v2 = *(_DWORD *)(v1 + 24);
  if ( v2 >= 1 )
  {
    v3 = result;
    v4 = 0;
    while ( (unsigned int)v4 < v2 )
    {
      v5 = *(_QWORD *)(v3 + 40);
      if ( v5 == 0 )
        goto LABEL_9;
      v6 = *(_QWORD *)(v1 + 32 + 8 * v4);
      if ( v6 == 0 )
        goto LABEL_9;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, float))RootMotion_FinalIK_PenetrationAvoidance_Avoider__Solve)(
                 v6,
                 *(_QWORD *)(v5 + 72),
                 *(float *)(v3 + 32));
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)++v4 >= v2 )
        return result;
    }
LABEL_10:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    JUMPOUT(0x2EF22B4);
  }
  return result;
}


// ===== RootMotion.FinalIK.PenetrationAvoidance :: public void .ctor()
// RVA 0x2EF2444-0x2EF2454
void __fastcall RootMotion_FinalIK_PenetrationAvoidance___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1065353216;
  JUMPOUT(0x62F49EC);
}


// ===== PenetrationAvoidance.Avoider :: public void Solve(IKSolverFullBodyBiped solver, float weight)
// RVA 0x2EF22B4-0x2EF2444
void __fastcall RootMotion_FinalIK_PenetrationAvoidance_Avoider__Solve(__int64 a1, __int64 a2, float a3)
{
  float OffsetTarget; // s0
  float v6; // s11
  float v7; // s12
  float v8; // s8
  float v9; // s1
  float v10; // s9
  float v11; // s2
  float v12; // s10
  float v13; // s13
  __int64 v14; // x8
  float v15; // s14
  __int64 Effector; // x0
  float v17; // s0
  __int64 v18; // x21
  int v19; // s1
  int v20; // s2
  int v21; // w8
  __int64 v22; // x22
  __int64 v23; // x24
  float v24; // s2
  float v25; // s1
  __int64 v26; // x0

  OffsetTarget = RootMotion_FinalIK_PenetrationAvoidance_Avoider__GetOffsetTarget();
  v6 = *(float *)(a1 + 60);
  v7 = *(float *)(a1 + 64);
  v8 = OffsetTarget;
  v10 = v9;
  v12 = v11;
  v13 = *(float *)(a1 + 68);
  v14 = 52;
  *(float *)(a1 + 72) = OffsetTarget;
  *(float *)(a1 + 76) = v9;
  *(float *)(a1 + 80) = v11;
  if ( (float)((float)(v12 * v12) + (float)((float)(OffsetTarget * OffsetTarget) + (float)(v9 * v9))) > (float)((float)((float)(v6 * v6) + (float)(v7 * v7)) + (float)(v13 * v13)) )
    v14 = 48;
  v15 = *(float *)(a1 + v14);
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v17 = ((float (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_Vector3__SmoothDamp_0)(
          a1 + 84,
          0,
          v6,
          v7,
          v13,
          v8,
          v10,
          v12,
          v15,
          INFINITY);
  v18 = *(_QWORD *)(a1 + 40);
  *(float *)(a1 + 60) = v17;
  *(_DWORD *)(a1 + 64) = v19;
  *(_DWORD *)(a1 + 68) = v20;
  if ( v18 == 0 )
  {
LABEL_12:
    Effector = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_13:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Effector);
    RootMotion_FinalIK_PenetrationAvoidance___ctor(v26);
    return;
  }
  v21 = *(_DWORD *)(v18 + 24);
  if ( v21 >= 1 )
  {
    v22 = 0;
    while ( (unsigned int)v22 < v21 )
    {
      v23 = *(_QWORD *)(v18 + 32 + 8 * v22);
      if ( v23 == 0 )
        goto LABEL_12;
      if ( a2 == 0 )
        goto LABEL_12;
      Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, *(_DWORD *)(v23 + 16));
      if ( Effector == 0 )
        goto LABEL_12;
      ++v22;
      v24 = *(float *)(v23 + 20);
      v25 = *(float *)(Effector + 76) + (float)((float)(*(float *)(a1 + 68) * a3) * v24);
      *(float32x2_t *)(Effector + 68) = vadd_f32(
                                          *(float32x2_t *)(Effector + 68),
                                          vmul_n_f32(vmul_n_f32(*(float32x2_t *)(a1 + 60), a3), v24));
      *(float *)(Effector + 76) = v25;
      v21 = *(_DWORD *)(v18 + 24);
      if ( (int)v22 >= v21 )
        return;
    }
    goto LABEL_13;
  }
}


// ===== PenetrationAvoidance.Avoider :: private Vector3 GetOffsetTarget(IKSolverFullBodyBiped solver)
// RVA 0x2EF2454-0x2EF2564
__int64 __fastcall RootMotion_FinalIK_PenetrationAvoidance_Avoider__GetOffsetTarget(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  float *v3; // x9
  int v4; // w8
  float v5; // s8
  float v6; // s9
  float v7; // s10
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  __int64 v14; // x0

  v1 = result;
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v2 = *(_QWORD *)(v1 + 16);
  if ( v2 == 0 )
  {
LABEL_11:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_PenetrationAvoidance_Avoider__Raycast(v14);
  }
  v3 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *(_DWORD *)(v2 + 24);
  v6 = v3[1];
  v5 = v3[2];
  v7 = *v3;
  if ( v4 >= 1 )
  {
    v8 = 0;
    while ( (unsigned int)v8 < v4 )
    {
      v9 = *(_QWORD *)(v2 + 32 + 8 * v8);
      if ( v9 == 0 )
        goto LABEL_11;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
      v10 = *(_QWORD *)(v1 + 24);
      if ( v10 == 0 )
        goto LABEL_11;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
      result = RootMotion_FinalIK_PenetrationAvoidance_Avoider__Raycast(v1);
      v7 = v7 + v11;
      v6 = v6 + v12;
      v4 = *(_DWORD *)(v2 + 24);
      v5 = v5 + v13;
      if ( (int)++v8 >= v4 )
        return result;
    }
    goto LABEL_12;
  }
  return result;
}


// ===== PenetrationAvoidance.Avoider :: private Vector3 Raycast(Vector3 from, Vector3 to)
// RVA 0x2EF2564-0x2EF28D8
// local variable allocation has failed, the output may be wrong!
void __fastcall RootMotion_FinalIK_PenetrationAvoidance_Avoider__Raycast(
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
        __int128 a15,
        __int128 a16)
{
  float v23; // s9
  float v24; // s10
  float v25; // s11
  float v26; // s15
  float v27; // s8
  unsigned int v28; // w19
  int v29; // w9
  __int64 v30; // x19
  float v31; // s10
  float v32; // s1
  float v33; // s9
  float v34; // s2
  float v35; // s11

  if ( (byte_6E343DF[577] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    byte_6E343DF[577] = 1;
  }
  *(__int128 *)((char *)&a16 + 12) = 0u;
  a15 = 0u;
  a16 = 0u;
  if ( byte_6E343DF[3] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[3] = 1;
  }
  v23 = a5 - a2;
  v24 = a6 - a3;
  v25 = a7 - a4;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = *(float *)(a1 + 32);
  v27 = sqrtf((float)(v25 * v25) + (float)((float)(v23 * v23) + (float)(v24 * v24)));
  v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(a1 + 56), 0);
  v29 = *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL);
  if ( v26 <= 0.0 )
  {
    if ( v29 == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__Raycast_4)(
      &a15,
      v28,
      0,
      a2,
      a3,
      a4,
      v23,
      v24,
      v25,
      v27);
  }
  else
  {
    if ( v29 == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_Physics__SphereCast_0)(
      &a15,
      v28,
      0,
      a2,
      a3,
      a4,
      v26,
      v23,
      v24,
      v25,
      v27);
  }
  v30 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a15, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v30, 0, 0) & 1) != 0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
  else
  {
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v27 <= 0.00001 && byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a15, 0);
    v31 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a15, 0);
    v33 = v32;
    v35 = v34;
    if ( byte_6E343DF[145] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E343DF[145] = 1;
    }
    if ( (float)((float)(v35 * v35) + (float)((float)(v31 * v31) + (float)(v33 * v33))) < **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL)
      && byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
}


// ===== PenetrationAvoidance.Avoider :: public void .ctor()
// RVA 0x2EF28D8-0x2EF28EC
void __fastcall RootMotion_FinalIK_PenetrationAvoidance_Avoider___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 48) = 0x3E99999A3DCCCCCDLL;
  JUMPOUT(0x5238978);
}


// ===== PenetrationAvoidance.Avoider.EffectorLink :: public void .ctor()
// RVA 0x2EF28EC-0x2EF28F4
void RootMotion_FinalIK_PenetrationAvoidance_Avoider_EffectorLink___ctor()
{
  JUMPOUT(0x5238978);
}


