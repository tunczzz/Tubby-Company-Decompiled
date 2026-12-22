// ===== RootMotion.FinalIK.Inertia :: public void ResetBodies()
// RVA 0x2EF03F0-0x2EF045C
void __fastcall RootMotion_FinalIK_Inertia__ResetBodies(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x20
  int v5; // w8
  __int64 v6; // x19

  v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v4 = *(_QWORD *)(a1 + 56);
  *(float *)(a1 + 48) = v3;
  if ( v4 == 0 )
  {
LABEL_8:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_9;
  }
  v5 = *(_DWORD *)(v4 + 24);
  if ( v5 >= 1 )
  {
    v6 = 0;
    while ( (unsigned int)v6 < v5 )
    {
      if ( *(_QWORD *)(v4 + 32 + 8 * v6) == 0 )
        goto LABEL_8;
      v2 = ((__int64 (*)(void))RootMotion_FinalIK_Inertia_Body__Reset)();
      v5 = *(_DWORD *)(v4 + 24);
      if ( (int)++v6 >= v5 )
        return;
    }
LABEL_9:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v2);
    JUMPOUT(0x2EF045C);
  }
}


// ===== RootMotion.FinalIK.Inertia :: protected override void OnModifyOffset()
// RVA 0x2EF0538-0x2EF05E4
void __fastcall RootMotion_FinalIK_Inertia__OnModifyOffset(__int64 a1)
{
  __int64 v1; // x22
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x23
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x21
  float v8; // s8
  float v9; // s0
  double v10; // d1
  __int64 v11; // x0
  __int64 v12; // x1
  float v13; // s0
  double v14; // d1

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 != 0 )
  {
    v2 = *(_DWORD *)(v1 + 24);
    v3 = a1;
    if ( v2 < 1 )
    {
LABEL_8:
      RootMotion_FinalIK_OffsetModifier__ApplyLimits(v3, *(_QWORD *)(v3 + 64));
      return;
    }
    v4 = 0;
    while ( (unsigned int)v4 < v2 )
    {
      v5 = *(_QWORD *)(v3 + 40);
      if ( v5 == 0 )
        goto LABEL_9;
      v6 = *(_QWORD *)(v1 + 32 + 8 * v4);
      v7 = *(_QWORD *)(v5 + 72);
      v8 = *(float *)(v3 + 32);
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      if ( v6 == 0 )
        goto LABEL_9;
      *(float *)&v10 = v9 - *(float *)(v3 + 48);
      RootMotion_FinalIK_Inertia_Body__Update(v6, v7, v8, v10);
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)++v4 >= v2 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_9:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  RootMotion_FinalIK_Inertia_Body__Update(v11, v12, v13, v14);
}


// ===== RootMotion.FinalIK.Inertia :: public void .ctor()
// RVA 0x2EF0920-0x2EF0930
void __fastcall RootMotion_FinalIK_Inertia___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1065353216;
  JUMPOUT(0x62F49EC);
}


// ===== Inertia.Body :: public void Reset()
// RVA 0x2EF045C-0x2EF0538
void __fastcall RootMotion_FinalIK_Inertia_Body__Reset(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x0
  int v6; // s1
  int v7; // s2
  int v8; // s1
  int v9; // w8
  int v10; // s2
  __int64 v11; // x8
  int v12; // s1
  __int64 v13; // x0

  if ( (byte_6E343DF[565] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[565] = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 != 0
      && (v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0),
          v5 = *(_QWORD *)(a1 + 16),
          *(float *)(a1 + 60) = v4,
          *(_DWORD *)(a1 + 64) = v6,
          *(_DWORD *)(a1 + 68) = v7,
          v5 != 0) )
    {
      *(float *)(a1 + 84) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
      *(_DWORD *)(a1 + 88) = v8;
      v9 = byte_6E343DF[0];
      *(_DWORD *)(a1 + 92) = v10;
      if ( v9 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v11 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v12 = *(_DWORD *)(v11 + 8);
      *(_QWORD *)(a1 + 72) = *(_QWORD *)v11;
      *(_DWORD *)(a1 + 80) = v12;
    }
    else
    {
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_Inertia__OnModifyOffset(v13);
    }
  }
}


// ===== Inertia.Body :: public void Update(IKSolverFullBodyBiped solver, float weight, float deltaTime)
// RVA 0x2EF05E4-0x2EF0870
void __fastcall RootMotion_FinalIK_Inertia_Body__Update(__int64 a1, __int64 a2, float a3, double a4)
{
  __int64 v6; // x21
  __int64 v7; // x0
  float v8; // s8
  float32x2_t v9; // d9
  float32x2_t v10; // d0
  float v11; // s2
  float v12; // s5
  unsigned __int32 v13; // s1
  float32x2_t v14; // d1
  float v15; // s6
  __int64 v16; // x0
  float v17; // s4
  int32x2_t v18; // d7
  float32x2_t v19; // d0
  float v20; // s3
  float v21; // s2
  float32x2_t v22; // d0
  float v23; // s4
  float32x2_t v24; // d0
  float v25; // s2
  __int64 v26; // x0
  float v27; // s0
  float32x2_t v28; // d5
  float v29; // s6
  unsigned __int32 v30; // s2
  float32x2_t v31; // d1
  __int64 v32; // x22
  float v33; // s0
  float32x2_t v34; // d1
  float v35; // s2
  float v36; // s3
  unsigned __int64 v37; // d4
  int v38; // w8
  __int64 v39; // x23
  __int64 v40; // x25
  __int64 Effector; // x0
  __int64 v42; // x21
  __int64 v43; // x0
  float v44; // s8
  float v45; // s9
  float32x2_t v46; // d10
  float32x2_t v47; // d11
  float32x2_t v48; // d0
  unsigned __int32 v49; // s1
  float v50; // s2
  float v51; // s1
  float v52; // s2
  __int64 v53; // x0
  int v54; // s1
  int v55; // s2
  __int64 v56; // x0
  __int64 v57; // x1

  if ( (byte_6E343DF[566] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[566] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) == 0 )
  {
    if ( *(_BYTE *)(a1 + 96) != 0 )
    {
      RootMotion_FinalIK_Inertia_Body__Reset(a1);
      *(_BYTE *)(a1 + 96) = 0;
    }
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 == 0 )
      goto LABEL_27;
    v8 = *(float *)(a1 + 80);
    v9.n64_u64[0] = *(unsigned __int64 *)(a1 + 72);
    v10.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
    v12 = *(float *)(a1 + 32);
    v10.n64_u32[1] = v13;
    v14.n64_u64[0] = *(unsigned __int64 *)(a1 + 60);
    v15 = 1.0;
    v16 = *(_QWORD *)(a1 + 16);
    v17 = *(float *)(a1 + 36) * *(float *)&a4;
    v18.n64_u64[0] = vdup_n_s32(0x3C23D70Au).n64_u64[0];
    v19.n64_u64[0] = vdiv_f32(vsub_f32(v10, v14), vdup_lane_s32(*(int32x2_t *)&a4, 0)).n64_u64[0];
    v20 = *(float *)(a1 + 68);
    if ( v17 <= 1.0 )
      v15 = *(float *)(a1 + 36) * *(float *)&a4;
    v21 = (float)(v11 - v20) / *(float *)&a4;
    v22.n64_u64[0] = vmul_f32(v19, v18).n64_u64[0];
    v23 = v17 >= 0.0 ? v15 : 0.0;
    v24.n64_u64[0] = vadd_f32(v9, vmul_n_f32(vsub_f32(v22, v9), v23)).n64_u64[0];
    *(float32x2_t *)(a1 + 72) = v24;
    v25 = v8 + (float)((float)((float)(v21 * 0.01) - v8) * v23);
    *(float *)(a1 + 80) = v25;
    *(float32x2_t *)(a1 + 60) = vadd_f32(v14, vmul_n_f32(vmul_n_f32(v24, *(float *)&a4), v12));
    *(float *)(a1 + 68) = v20 + (float)(v12 * (float)(v25 * *(float *)&a4));
    if ( v16 == 0 )
      goto LABEL_27;
    v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
    v28.n64_u64[0] = *(unsigned __int64 *)(a1 + 64);
    v29 = *(float *)(a1 + 60);
    v31.n64_u32[1] = v30;
    v32 = *(_QWORD *)(a1 + 24);
    v33 = v27 - *(float *)(a1 + 84);
    v34.n64_u64[0] = vsub_f32(v31, *(float32x2_t *)(a1 + 88)).n64_u64[0];
    v35 = *(float *)(a1 + 40);
    v36 = *(float *)(a1 + 44);
    *(float *)(a1 + 48) = v33;
    *(float32x2_t *)(a1 + 52) = v34;
    v37 = vadd_f32(v28, vmul_n_f32(v34, v35)).n64_u64[0];
    *(_QWORD *)(a1 + 64) = v37;
    *(float *)(a1 + 60) = v29 + (float)(v33 * v35);
    *(float *)(a1 + 64) = *(float *)&v37 + (float)(v36 * *(float *)&a4);
    if ( v32 == 0 )
      goto LABEL_27;
    v38 = *(_DWORD *)(v32 + 24);
    if ( v38 >= 1 )
    {
      v39 = 0;
      while ( (unsigned int)v39 < v38 )
      {
        v40 = *(_QWORD *)(v32 + 32 + 8 * v39);
        if ( v40 == 0 )
          goto LABEL_27;
        if ( a2 == 0 )
          goto LABEL_27;
        Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, *(_DWORD *)(v40 + 16));
        if ( Effector == 0 )
          goto LABEL_27;
        v42 = Effector;
        v43 = *(_QWORD *)(a1 + 16);
        if ( v43 == 0 )
          goto LABEL_27;
        v44 = *(float *)(a1 + 68);
        v45 = *(float *)(v42 + 76);
        v46.n64_u64[0] = *(unsigned __int64 *)(a1 + 60);
        v47.n64_u64[0] = *(unsigned __int64 *)(v42 + 68);
        v48.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v43, 0);
        ++v39;
        v48.n64_u32[1] = v49;
        v51 = v44 - v50;
        v52 = *(float *)(v40 + 20);
        *(float *)(v42 + 76) = v45 + (float)((float)(v52 * v51) * a3);
        *(float32x2_t *)(v42 + 68) = vadd_f32(v47, vmul_n_f32(vmul_n_f32(vsub_f32(v46, v48), v52), a3));
        v38 = *(_DWORD *)(v32 + 24);
        if ( (int)v39 >= v38 )
          goto LABEL_24;
      }
      goto LABEL_28;
    }
LABEL_24:
    v53 = *(_QWORD *)(a1 + 16);
    if ( v53 == 0 )
    {
LABEL_27:
      v26 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_28:
      v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
      RootMotion_FinalIK_OffsetModifier__ApplyLimits(v56, v57);
      return;
    }
    *(float *)(a1 + 84) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v53, 0);
    *(_DWORD *)(a1 + 88) = v54;
    *(_DWORD *)(a1 + 92) = v55;
  }
}


// ===== Inertia.Body :: public void .ctor()
// RVA 0x2EF0930-0x2EF094C
void __fastcall RootMotion_FinalIK_Inertia_Body___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 96) = 1;
  *(_QWORD *)(a1 + 32) = 0x4040000041200000LL;
  JUMPOUT(0x5238978);
}


// ===== Inertia.Body.EffectorLink :: public void .ctor()
// RVA 0x2EF094C-0x2EF0954
void RootMotion_FinalIK_Inertia_Body_EffectorLink___ctor()
{
  JUMPOUT(0x5238978);
}


