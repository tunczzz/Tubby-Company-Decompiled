// ===== RootMotion.Demos.Navigator :: public Vector3 get_normalizedDeltaPosition()
// RVA 0x2E941E8-0x2E941F4
float __fastcall RootMotion_Demos_Navigator__get_normalizedDeltaPosition(__int64 a1)
{
  return *(float *)(a1 + 36);
}


// ===== RootMotion.Demos.Navigator :: private void set_normalizedDeltaPosition(Vector3 value)
// RVA 0x2E941F4-0x2E94200
float *__fastcall RootMotion_Demos_Navigator__set_normalizedDeltaPosition(float *result, float a2, float a3, float a4)
{
  result[9] = a2;
  result[10] = a3;
  result[11] = a4;
  return result;
}


// ===== RootMotion.Demos.Navigator :: public Navigator.State get_state()
// RVA 0x2E94200-0x2E94208
__int64 __fastcall RootMotion_Demos_Navigator__get_state(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== RootMotion.Demos.Navigator :: private void set_state(Navigator.State value)
// RVA 0x2E94208-0x2E94210
__int64 __fastcall RootMotion_Demos_Navigator__set_state(__int64 result, int a2)
{
  *(_DWORD *)(result + 48) = a2;
  return result;
}


// ===== RootMotion.Demos.Navigator :: public void Initiate(Transform transform)
// RVA 0x2E94210-0x2E942E0
int32x2_t __fastcall RootMotion_Demos_Navigator__Initiate(int32x2_t *a1, unsigned __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  int32x2_t *v7; // x19
  int32x2_t result; // d0

  if ( (byte_6E343DF[80] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AI_NavMeshPath_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[80] = 1;
  }
  a1[7].n64_u64[0] = a2;
  ((void (__fastcall *)(int32x2_t *, unsigned __int64))unk_2D838E4)(&a1[7], a2);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AI_NavMeshPath_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshPath___ctor)(v4, 0);
  a1[10].n64_u64[0] = v4;
  ((void (__fastcall *)(int32x2_t *, __int64))unk_2D838E4)(&a1[10], v4);
  v5 = M_UnityEngine_Vector3___TypeInfo;
  a1[12].n64_u8[4] = 1;
  a1[8].n64_u32[0] = 0;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v5, 0);
  a1[9].n64_u64[0] = v6;
  v7 = a1 + 9;
  ((void (__fastcall *)(int32x2_t *, __int64))unk_2D838E4)(v7, v6);
  v7[-3].n64_u32[0] = 0;
  result.n64_u64[0] = vdup_n_s32(0x7F800000u).n64_u64[0];
  v7[3].n64_u32[0] = 2139095040;
  v7[2].n64_u64[0] = result.n64_u64[0];
  return result;
}


// ===== RootMotion.Demos.Navigator :: public void Update(Vector3 targetPosition)
// RVA 0x2E942E0-0x2E94764
void __fastcall RootMotion_Demos_Navigator__Update(__int64 a1, float a2, float a3, float a4)
{
  __int64 v7; // x19
  int v8; // w8
  __int64 v9; // x0
  __int64 v10; // x8
  int v11; // s1
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x8
  unsigned int v16; // w9
  unsigned int v17; // w10
  __int64 v18; // x0
  __int64 v19; // x8
  float v20; // s10
  float v21; // s11
  int32x2_t v22; // d3
  float v23; // s8
  float v24; // s2
  float v25; // s9
  float v26; // s2
  float v27; // s8
  float32x2_t v28; // d0
  float v29; // s1
  __int64 v30; // x8
  float v31; // s2
  __int64 v32; // x9
  int v33; // w8
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x20
  __int64 v38; // x0
  unsigned __int64 v39; // [xsp+0h] [xbp+0h]
  unsigned __int64 v40; // [xsp+0h] [xbp+0h]
  unsigned __int32 v41; // [xsp+0h] [xbp+0h]
  float v42; // [xsp+10h] [xbp+10h]
  float v43; // [xsp+10h] [xbp+10h]
  float v44; // [xsp+10h] [xbp+10h]

  v7 = a1;
  if ( (byte_6E343DF[81] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Trying_to_update_an_uninitiated_Navigator_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Path_Partial);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Path_Invalid);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Zero_Corner_Path);
    byte_6E343DF[81] = 1;
  }
  if ( *(_BYTE *)(v7 + 100) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v8 = *(_DWORD *)(v7 + 48);
  if ( v8 == 0 )
  {
    if ( *(_BYTE *)(v7 + 16) == 0
      || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) <= *(float *)(v7 + 104) )
    {
      return;
    }
    goto LABEL_37;
  }
  if ( v8 != 2 )
  {
    if ( v8 != 1 )
      return;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v9 = *(_QWORD *)(v7 + 80);
    v10 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v11 = *(_DWORD *)(v10 + 8);
    *(_QWORD *)(v7 + 36) = *(_QWORD *)v10;
    *(_DWORD *)(v7 + 44) = v11;
    if ( v9 != 0 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshPath__get_status)(v9, 0) != 0 )
        goto LABEL_49;
      v12 = *(_QWORD *)(v7 + 80);
      if ( v12 != 0 )
      {
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshPath__get_corners)(v12, 0);
        *(_QWORD *)(v7 + 72) = v13;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 72, v13);
        v14 = *(_QWORD *)(v7 + 72);
        *(_DWORD *)(v7 + 64) = 0;
        if ( v14 != 0 )
        {
          if ( *(_QWORD *)(v14 + 24) != 0 )
          {
            *(_DWORD *)(v7 + 48) = 2;
          }
          else
          {
            v35 = *(_QWORD *)(v7 + 56);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(
              StringLiteral_Zero_Corner_Path,
              v35,
              0);
            RootMotion_Demos_Navigator__Stop(v7);
          }
LABEL_49:
          v36 = *(_QWORD *)(v7 + 80);
          if ( v36 != 0 )
          {
            if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshPath__get_status)(v36, 0) == 1 )
            {
              v37 = *(_QWORD *)(v7 + 56);
              if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(
                StringLiteral_Path_Partial,
                v37,
                0);
            }
            v38 = *(_QWORD *)(v7 + 80);
            if ( v38 != 0 )
            {
              if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshPath__get_status)(
                                   v38,
                                   0) == 2 )
              {
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                JUMPOUT(0x62A9D44);
              }
              return;
            }
          }
        }
      }
    }
LABEL_60:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_61:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    goto LABEL_45;
  }
  if ( *(_BYTE *)(v7 + 16) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(v7 + 104)
    && RootMotion_Demos_Navigator__HorDistance(
         a2,
         a3,
         a4,
         *(float *)(v7 + 88),
         *(float *)(v7 + 92),
         *(float *)(v7 + 96)) > *(float *)(v7 + 24) )
  {
LABEL_37:
    RootMotion_Demos_Navigator__CalculatePath(v7, a2, a3, a4);
    return;
  }
  v15 = *(_QWORD *)(v7 + 72);
  if ( v15 == 0 )
    goto LABEL_60;
  v16 = *(_DWORD *)(v7 + 64);
  v17 = *(_DWORD *)(v15 + 24);
  if ( (int)v16 >= (int)v17 )
    return;
  if ( v16 >= v17 )
    goto LABEL_61;
  v18 = *(_QWORD *)(v7 + 56);
  if ( v18 == 0 )
    goto LABEL_60;
  v19 = v15 + 12LL * (int)v16;
  v20 = *(float *)(v19 + 40);
  v21 = *(float *)(v19 + 32);
  v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
  v25 = v24;
  if ( byte_6E343DF[3] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[3] = 1;
  }
  v26 = v21 - v23;
  v27 = v20 - v25;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    v42 = v26;
    ((void (*)(void))unk_2D83AB4)();
    v26 = v42;
  }
  v22.n64_f32[0] = sqrtf((float)(v26 * v26) + (float)(v27 * v27));
  if ( v22.n64_f32[0] <= 0.0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      v41 = v22.n64_u32[0];
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v22.n64_u32[0] = v41;
      byte_6E343DF[0] = 1;
    }
    v30 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v28.n64_u64[0] = *(unsigned __int64 *)v30;
    v29 = *(float *)(v30 + 8);
  }
  else
  {
    if ( byte_6E343DF[3] == 0 )
    {
      v39 = v22.n64_u64[0];
      v43 = v26;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v22.n64_u64[0] = v39;
      v26 = v43;
      byte_6E343DF[3] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v40 = v22.n64_u64[0];
      v44 = v26;
      ((void (*)(void))unk_2D83AB4)();
      v22.n64_u64[0] = v40;
      v26 = v44;
    }
    v28.n64_u64[0] = vdiv_f32((float32x2_t)LODWORD(v26), vdup_lane_s32(v22, 0)).n64_u64[0];
    v29 = v27 / v22.n64_f32[0];
  }
  v31 = *(float *)(v7 + 20);
  *(float32x2_t *)(v7 + 36) = v28;
  *(float *)(v7 + 44) = v29;
  if ( v22.n64_f32[0] < v31 )
  {
    v32 = *(_QWORD *)(v7 + 72);
    v33 = *(_DWORD *)(v7 + 64) + 1;
    *(_DWORD *)(v7 + 64) = v33;
    if ( v32 != 0 )
    {
      if ( v33 < *(_DWORD *)(v32 + 24) )
        return;
      v34 = v7;
LABEL_45:
      RootMotion_Demos_Navigator__Stop(v34);
      return;
    }
    goto LABEL_60;
  }
}


// ===== RootMotion.Demos.Navigator :: private void Stop()
// RVA 0x2E94764-0x2E947C0
double __fastcall RootMotion_Demos_Navigator__Stop(__int64 a1)
{
  __int64 v2; // x8
  double result; // d0
  int v4; // s1

  *(_DWORD *)(a1 + 48) = 0;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v2 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  result = *(double *)v2;
  v4 = *(_DWORD *)(v2 + 8);
  *(_QWORD *)(a1 + 36) = *(_QWORD *)v2;
  *(_DWORD *)(a1 + 44) = v4;
  return result;
}


// ===== RootMotion.Demos.Navigator :: private float HorDistance(Vector3 p1, Vector3 p2)
// RVA 0x2E947C0-0x2E9483C
float __fastcall RootMotion_Demos_Navigator__HorDistance(float a1, double a2, float a3, float a4, double a5, float a6)
{
  if ( byte_6E343DF[4] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[4] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return sqrtf((float)((float)(a1 - a4) * (float)(a1 - a4)) + (float)((float)(a3 - a6) * (float)(a3 - a6)));
}


// ===== RootMotion.Demos.Navigator :: private void CalculatePath(Vector3 targetPosition)
// RVA 0x2E9483C-0x2E948A0
float __fastcall RootMotion_Demos_Navigator__CalculatePath(__int64 a1, float a2, float a3, float a4)
{
  long double v8; // q0
  float result; // s0

  if ( (RootMotion_Demos_Navigator__Find() & 1) != 0 )
  {
    *(float *)(a1 + 88) = a2;
    *(float *)(a1 + 92) = a3;
    *(float *)(a1 + 96) = a4;
    *(_DWORD *)(a1 + 48) = 1;
  }
  else
  {
    *(double *)&v8 = RootMotion_Demos_Navigator__Stop(a1);
  }
  result = ((float (__fastcall *)(_QWORD, long double))UnityEngine_Time__get_time)(0, v8) + *(float *)(a1 + 32);
  *(float *)(a1 + 104) = result;
  return result;
}


// ===== RootMotion.Demos.Navigator :: private bool Find(Vector3 targetPosition)
// RVA 0x2E948A0-0x2E949B0
__int64 __fastcall RootMotion_Demos_Navigator__Find(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        int a14)
{
  __int64 v16; // x0
  float v19; // s0
  double v20; // d4
  double v21; // d1
  float v22; // s2
  __int64 v24; // x0
  float v25; // s3
  __int64 v26; // x0
  __int64 v27; // x0

  v16 = *(_QWORD *)(a1 + 56);
  a14 = 0;
  a12 = 0u;
  a13 = 0u;
  if ( v16 != 0 )
  {
    v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
    *(float *)&v20 = a3;
    if ( RootMotion_Demos_Navigator__HorDistance(v19, v21, v22, a2, v20, a4) < (float)(*(float *)(a1 + 20)
                                                                                     + *(float *)(a1 + 20)) )
      return 0;
    v24 = *(_QWORD *)(a1 + 56);
    if ( v24 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v24, 0);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AI_NavMesh__CalculatePath)(
              0xFFFFFFFFLL,
              *(_QWORD *)(a1 + 80),
              0)
          & 1) != 0 )
        return 1;
      v25 = *(float *)(a1 + 28);
      a14 = 0;
      a12 = 0u;
      a13 = 0u;
      if ( (((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, float, float, float, float))UnityEngine_AI_NavMesh__SamplePosition)(
              &a12,
              0xFFFFFFFFLL,
              0,
              a2,
              a3,
              a4,
              v25)
          & 1) == 0 )
        return 0;
      v26 = *(_QWORD *)(a1 + 56);
      if ( v26 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
        return (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AI_NavMesh__CalculatePath)(
                  0xFFFFFFFFLL,
                  *(_QWORD *)(a1 + 80),
                  0)
              & 1) != 0;
      }
    }
  }
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_Demos_Navigator__Visualize(v27);
}


// ===== RootMotion.Demos.Navigator :: public void Visualize()
// RVA 0x2E949B0-0x2E94B64
__int64 __fastcall RootMotion_Demos_Navigator__Visualize(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned __int64 v6; // x20
  unsigned __int64 v7; // x10
  __int64 v8; // x21
  __int64 v9; // x9
  unsigned __int64 v10; // x20
  __int64 v11; // x10
  __int64 v12; // x21
  __int64 v13; // x0

  v1 = *(_DWORD *)(a1 + 48);
  v2 = a1;
  if ( v1 == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(
           0,
           0.5,
           0.5,
           0.5,
           1.0);
    v1 = *(_DWORD *)(v2 + 48);
  }
  if ( v1 == 1 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD, float, double, double, float))UnityEngine_Gizmos__set_color)(
           0,
           1.0,
           0.0,
           0.0,
           1.0);
    v1 = *(_DWORD *)(v2 + 48);
  }
  if ( v1 == 2 )
    a1 = ((__int64 (__fastcall *)(_QWORD, double, float, double, float))UnityEngine_Gizmos__set_color)(
           0,
           0.0,
           1.0,
           0.0,
           1.0);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 == 0 )
    goto LABEL_27;
  if ( *(_QWORD *)(v3 + 24) != 0 && *(_DWORD *)(v2 + 48) == 2 && *(_DWORD *)(v2 + 64) == 0 )
  {
    a1 = *(_QWORD *)(v2 + 56);
    if ( a1 == 0 )
      goto LABEL_27;
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    v4 = *(_QWORD *)(v2 + 72);
    if ( v4 == 0 )
      goto LABEL_27;
    if ( *(_DWORD *)(v4 + 24) == 0 )
      goto LABEL_28;
    a1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Gizmos__DrawLine)(0);
    v3 = *(_QWORD *)(v2 + 72);
    if ( v3 == 0 )
    {
LABEL_27:
      a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
      goto LABEL_28;
    }
  }
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(unsigned int *)(v3 + 24);
    if ( (__int64)v6 >= (int)v7 )
    {
      if ( (int)v7 >= 2 )
      {
        v9 = 0;
        v10 = 0;
        while ( 1 )
        {
          v11 = *(_QWORD *)(v3 + 24);
          if ( (__int64)v10 >= (int)v11 - 1 )
            break;
          if ( v10 >= (unsigned int)*(_QWORD *)(v3 + 24) )
            goto LABEL_28;
          if ( (unsigned int)++v10 >= (unsigned int)v11 )
            goto LABEL_28;
          v12 = v9 + 12;
          a1 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Gizmos__DrawLine)(
                 0,
                 *(float *)(v3 + v9 + 32),
                 *(float *)(v3 + v9 + 36),
                 *(float *)(v3 + v9 + 40),
                 *(float *)(v3 + v9 + 44),
                 *(float *)(v3 + v9 + 48),
                 *(float *)(v3 + v9 + 52));
          v3 = *(_QWORD *)(v2 + 72);
          v9 = v12;
          if ( v3 == 0 )
            goto LABEL_27;
        }
      }
      JUMPOUT(0x62B086C);
    }
    if ( v6 >= v7 )
      break;
    v8 = v5 + 12;
    ++v6;
    a1 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__DrawSphere)(
           0,
           *(float *)(v3 + v5 + 32),
           *(float *)(v3 + v5 + 36),
           *(float *)(v3 + v5 + 40),
           0.1);
    v3 = *(_QWORD *)(v2 + 72);
    v5 = v8;
    if ( v3 == 0 )
      goto LABEL_27;
  }
LABEL_28:
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_Demos_Navigator___ctor(v13);
}


// ===== RootMotion.Demos.Navigator :: public void .ctor()
// RVA 0x2E94B64-0x2E94BD4
void __fastcall RootMotion_Demos_Navigator___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[82] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[82] = 1;
  }
  v2 = M_UnityEngine_Vector3___TypeInfo;
  *(_OWORD *)(a1 + 20) = unk_1133370;
  *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  JUMPOUT(0x5238978);
}


