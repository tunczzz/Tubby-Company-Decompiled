// ===== GrahamVR.GrahamVRFootstepSounds :: private void Start()
// RVA 0x2EF9588-0x2EF96A8
void __fastcall GrahamVR_GrahamVRFootstepSounds__Start(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x1
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // s1
  int v9; // s2
  __int64 v10; // x0

  if ( (unk_6E3463D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3463D = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    *(_QWORD *)(a1 + 32) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v3);
  }
  v4 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 112);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v6 == 0 )
      goto LABEL_15;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v6, 0);
  }
  *(_QWORD *)(a1 + 144) = v5;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v7 != 0 )
  {
    *(float *)(a1 + 160) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
    *(_DWORD *)(a1 + 164) = v8;
    *(_DWORD *)(a1 + 168) = v9;
    return;
  }
LABEL_15:
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_GrahamVRFootstepSounds__Update(v10);
}


// ===== GrahamVR.GrahamVRFootstepSounds :: private void Update()
// RVA 0x2EF96A8-0x2EF9B18
__int64 __fastcall GrahamVR_GrahamVRFootstepSounds__Update(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  float v4; // s8
  float v5; // s9
  float v6; // s15
  float v7; // s10
  float v8; // s1
  float v9; // s11
  float v10; // s2
  float v11; // s12
  float v12; // s13
  float v13; // s8
  float v14; // s14
  float v15; // s9
  __int64 v16; // x19
  int v17; // w20
  float v18; // s13
  char Ground; // w0
  long double v20; // q0
  float v21; // s0
  float v22; // s1
  float v23; // s1
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x20
  float v27; // s10
  float v28; // s1
  float v29; // s11
  float v30; // s2
  float v31; // s12
  __int64 v32; // x21
  float v33; // s2
  __int64 v34; // x19
  __int64 result; // x0
  float v36; // s0
  float *v37; // x8
  long double v38; // q0
  float v39; // s10
  float v40; // s1
  float v41; // s8
  int v42; // w8
  float v43; // s1
  float v44; // s0
  float v45; // s1
  __int64 v46; // x0
  __int64 v47; // x1
  float v48; // s0
  float v49; // s1
  float v50; // s2

  if ( (unk_6E3463E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3463E = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_61;
  v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
  v4 = *(float *)(a1 + 160);
  v5 = *(float *)(a1 + 164);
  v6 = *(float *)(a1 + 168);
  v7 = v3;
  v9 = v8;
  v11 = v10;
  *(float *)(a1 + 160) = v3;
  *(float *)(a1 + 164) = v8;
  *(float *)(a1 + 168) = v10;
  v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  if ( byte_6E343E2[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343E2[0] = 1;
  }
  v13 = v7 - v4;
  v14 = v9 - v5;
  v15 = v11 - v6;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( sqrtf((float)((float)(v13 * v13) + (float)(v14 * v14)) + (float)(v15 * v15)) > *(float *)(a1 + 136) )
  {
    *(_QWORD *)(a1 + 240) = 0;
    v16 = a1 + 240;
    *(_DWORD *)(v16 - 68) = 0;
    *(_DWORD *)(v16 - 60) = -1082130432;
    JUMPOUT(0x2D838E4);
  }
  v17 = *(unsigned __int8 *)(a1 + 176);
  v18 = fmaxf(v12, 0.0001);
  Ground = GrahamVR_GrahamVRFootstepSounds__FindGround(a1, a1 + 188, v7, v9, v11);
  *(_BYTE *)(a1 + 176) = Ground & 1;
  if ( (Ground & 1) != 0 )
  {
    if ( v17 == 0
      && *(float *)(a1 + 180) >= 0.0
      && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 180)) > *(float *)(a1 + 132) )
    {
      v21 = *(float *)(a1 + 184) / 6.0;
      v22 = 1.0;
      if ( v21 <= 1.0 )
        v22 = *(float *)(a1 + 184) / 6.0;
      v23 = (float)(v22 * 0.5) + 0.5;
      if ( v21 >= 0.0 )
        *(float *)&v20 = v23;
      else
        *(float *)&v20 = 0.5;
      GrahamVR_GrahamVRFootstepSounds__Step(a1, v20);
      *(_DWORD *)(a1 + 172) = 0;
    }
    *(_DWORD *)(a1 + 180) = -1082130432;
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(a1 + 188, 0);
    if ( v24 == 0 )
      goto LABEL_61;
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v24, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v26 = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
    {
      if ( v25 == 0 )
        goto LABEL_61;
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v25, 0);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0) & 1) == 0 )
      goto LABEL_44;
    if ( v26 != 0 )
    {
      v27 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
              v26,
              0,
              v7,
              v9,
              v11);
      v29 = v28;
      v31 = v30;
      v32 = *(_QWORD *)(a1 + 240);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v26, v32, 0) & 1) != 0 )
      {
        v13 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformVector)(
                v26,
                0,
                v27 - *(float *)(a1 + 248),
                v29 - *(float *)(a1 + 252),
                v31 - *(float *)(a1 + 256));
        v15 = v33;
      }
      else
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v37 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v13 = *v37;
        v15 = v37[2];
      }
      *(float *)(a1 + 248) = v27;
      *(float *)(a1 + 252) = v29;
      *(float *)(a1 + 256) = v31;
LABEL_44:
      *(_QWORD *)(a1 + 240) = v26;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 240, v26);
      v39 = *(float *)(a1 + 172);
      if ( byte_6E343E2[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[0] = 1;
      }
      result = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        result = ((__int64 (*)(void))unk_2D83AB4)();
      v40 = *(float *)(a1 + 88);
      v41 = sqrtf((float)(v13 * v13) + (float)(v15 * v15));
      *(float *)(a1 + 172) = v39 + v41;
      if ( (float)(v39 + v41) >= v40 )
      {
        v42 = byte_6E343E2[0];
        *(_DWORD *)(a1 + 172) = 0;
        if ( v42 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343E2[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v43 = *(float *)(a1 + 128);
        if ( v43 < 0.1 )
          v43 = 0.1;
        v44 = (float)(v41 / v18) / v43;
        v45 = 1.0;
        if ( v44 <= 1.0 )
          v45 = v44;
        if ( v44 >= 0.0 )
          *(float *)&v38 = v45;
        else
          *(float *)&v38 = 0.0;
        return GrahamVR_GrahamVRFootstepSounds__Step(a1, v38);
      }
      return result;
    }
LABEL_61:
    v46 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRFootstepSounds__FindGround(v46, v47, v48, v49, v50);
  }
  if ( v17 != 0 || *(float *)(a1 + 180) < 0.0 )
    *(float *)(a1 + 180) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  *(_QWORD *)(a1 + 240) = 0;
  v34 = a1 + 240;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v34, 0);
  v36 = (float)-v14 / v18;
  if ( v36 < 0.0 )
    v36 = 0.0;
  *(float *)(v34 - 56) = v36;
  return result;
}


// ===== GrahamVR.GrahamVRFootstepSounds :: private bool FindGround(Vector3 from, out RaycastHit best)
// RVA 0x2EF9B18-0x2EF9DD0
__int64 __fastcall GrahamVR_GrahamVRFootstepSounds__FindGround(__int64 a1, __int64 a2, float a3, float a4, float a5)
{
  int v10; // w8
  float *v11; // x8
  float v12; // s13
  float v13; // s11
  float v14; // s12
  float v15; // s10
  float v16; // s9
  float v17; // s11
  float v18; // s12
  float v19; // s8
  float v20; // s13
  __int64 v21; // x21
  float v22; // s15
  unsigned int v23; // w22
  __int64 v24; // x0
  unsigned __int64 v25; // x22
  float v26; // s8
  __int64 v27; // x24
  __int64 i; // x25
  __int64 v29; // x8
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x8
  float v34; // s0
  __int64 v35; // x8
  __int128 *v36; // x8
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v39; // x10
  __int64 v41; // x0
  long double v42; // q0

  if ( (unk_6E3463F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3463F = 1;
  }
  v10 = byte_6E343E6[0];
  *(_OWORD *)(a2 + 28) = 0u;
  *(_OWORD *)a2 = 0u;
  *(_OWORD *)(a2 + 16) = 0u;
  if ( v10 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v11 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v12 = v11[8] * 0.05;
  v13 = v11[6] * 0.05;
  v14 = v11[7] * 0.05;
  if ( byte_6E3446D[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E3446D[2] = 1;
    v11 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  v15 = a3 + v13;
  v16 = a4 + v14;
  v17 = v11[9];
  v18 = v11[10];
  v19 = a5 + v12;
  v20 = v11[11];
  v21 = *(_QWORD *)(a1 + 152);
  v22 = *(float *)(a1 + 92);
  v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(a1 + 96), 0);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastNonAlloc_3)(
          v21,
          v23,
          1,
          0,
          v15,
          v16,
          v19,
          v17,
          v18,
          v20,
          v22 + 0.05);
  if ( (int)v24 < 1 )
    return 0;
  v25 = 0;
  v26 = 3.4028e38;
  v27 = (unsigned int)v24;
  for ( i = 32; ; i += 44 )
  {
    v29 = *(_QWORD *)(a1 + 152);
    if ( v29 == 0 )
      break;
    if ( v25 >= *(unsigned int *)(v29 + 24) )
      goto LABEL_31;
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(v29 + i, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v30, 0, 0);
    if ( (v24 & 1) == 0 )
    {
      if ( v30 == 0 )
        break;
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v30, 0);
      if ( v31 == 0 )
        break;
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__IsChildOf)(
              v31,
              *(_QWORD *)(a1 + 144),
              0);
      if ( (v24 & 1) == 0 )
      {
        v32 = *(_QWORD *)(a1 + 152);
        if ( v32 == 0 )
          break;
        if ( v25 >= *(unsigned int *)(v32 + 24) )
          goto LABEL_31;
        if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v32 + i, 0) < v26 )
        {
          v33 = *(_QWORD *)(a1 + 152);
          if ( v33 == 0 )
            break;
          if ( v25 >= *(unsigned int *)(v33 + 24) )
            goto LABEL_31;
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v33 + i, 0);
          v35 = *(_QWORD *)(a1 + 152);
          if ( v35 == 0 )
            break;
          if ( v25 >= *(unsigned int *)(v35 + 24) )
            goto LABEL_31;
          v26 = v34;
          v36 = (__int128 *)(v35 + i);
          v37 = *v36;
          v38 = v36[1];
          v39 = *((_QWORD *)v36 + 4);
          *(_DWORD *)(a2 + 40) = *((_DWORD *)v36 + 10);
          *(_QWORD *)(a2 + 32) = v39;
          *(_OWORD *)a2 = v37;
          *(_OWORD *)(a2 + 16) = v38;
        }
      }
    }
    if ( v27 == ++v25 )
      return v26 < 3.4028e38;
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
  v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
  return GrahamVR_GrahamVRFootstepSounds__Step(v41, v42);
}


// ===== GrahamVR.GrahamVRFootstepSounds :: private void Step(float strength01)
// RVA 0x2EF9DD0-0x2EFA090
__int64 __fastcall GrahamVR_GrahamVRFootstepSounds__Step(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x23
  __int64 v12; // x20
  int v13; // w20
  unsigned int v14; // w9
  int v15; // w8
  long double v16; // q0
  long double v17; // q1
  float v18; // s2
  __int64 v19; // x21
  __int64 v20; // x0
  long double v21; // q0
  long double v22; // q1
  long double v23; // q2
  float v24; // s0
  float v25; // s8
  float v26; // s0
  float v27; // s9
  long double v28; // q0
  __int64 v29; // x0
  __int64 v30; // x1

  if ( (unk_6E34641 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_AudioClip___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34641 = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(a1 + 188, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
    if ( (result & 1) == 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(a1 + 188, 0);
      result = GrahamVR_GrahamVRFootstepSounds__ClipsFor(a1, v7);
      if ( result != 0 )
      {
        v8 = *(_QWORD *)(result + 24);
        v9 = result;
        if ( v8 != 0 )
        {
          v10 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v8, 0);
          if ( (unsigned int)v10 < *(_DWORD *)(v9 + 24) )
          {
            v11 = *(_QWORD *)(a1 + 232);
            v12 = *(_QWORD *)(v9 + 8LL * (int)v10 + 32);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v12, v11, 0) & 1) != 0
              && *(int *)(v9 + 24) >= 2 )
            {
              v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                      v9,
                      v12,
                      M_Method_System_Array_IndexOf_AudioClip___);
              v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
                      0,
                      (unsigned int)(*(_DWORD *)(v9 + 24) - 1),
                      0);
              v14 = *(_DWORD *)(v9 + 24);
              v15 = (v13 + (int)v10 + 1) % (int)v14;
              if ( v15 >= v14 )
                goto LABEL_42;
              v12 = *(_QWORD *)(v9 + 8LL * v15 + 32);
            }
            *(_QWORD *)(a1 + 232) = v12;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v12);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0);
            if ( (result & 1) != 0 )
              return result;
            LODWORD(v17) = *(_DWORD *)(a1 + 100);
            v18 = *(float *)(a1 + 104);
            v19 = *(_QWORD *)(a1 + 32);
            if ( *(float *)&v17 >= v18 )
              LODWORD(v16) = *(_DWORD *)(a1 + 104);
            else
              LODWORD(v16) = *(_DWORD *)(a1 + 100);
            if ( *(float *)&v17 <= v18 )
              LODWORD(v17) = *(_DWORD *)(a1 + 104);
            v20 = ((__int64 (__fastcall *)(_QWORD, long double, long double))UnityEngine_Random__Range)(0, v16, v17);
            if ( v19 != 0 )
            {
              LODWORD(v22) = 1067030938;
              LODWORD(v23) = 1061997773;
              if ( *(float *)&v21 <= 1.2 )
                *(float *)&v22 = *(float *)&v21;
              if ( *(float *)&v21 >= 0.8 )
                *(float *)&v21 = *(float *)&v22;
              else
                *(float *)&v21 = 0.8;
              ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_AudioSource__set_pitch)(
                v19,
                0,
                v21,
                v22,
                v23);
              v24 = 1.0;
              v20 = *(_QWORD *)(a1 + 32);
              if ( a2 <= 1.0 )
                v24 = a2;
              if ( a2 < 0.0 )
                v24 = 0.0;
              if ( v20 != 0 )
              {
                v25 = *(float *)(a1 + 120) + (float)(v24 * (float)(*(float *)(a1 + 124) - *(float *)(a1 + 120)));
                ((void (__fastcall *)(__int64, __int64, _QWORD, float))UnityEngine_AudioSource__PlayOneShot_0)(
                  v20,
                  v12,
                  0,
                  v25);
                v20 = *(_QWORD *)(a1 + 32);
                if ( v20 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v20, 0);
                  v20 = *(_QWORD *)(a1 + 32);
                  if ( v20 != 0 )
                  {
                    v27 = v26;
                    v28 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_pitch)(v20, 0);
                    return GrahamVR_Networking_GrahamVRNetworkSounds__Send(0, v12, 0, v25 * v27, *(float *)&v28);
                  }
                }
              }
            }
            v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
          }
LABEL_42:
          v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
          return GrahamVR_GrahamVRFootstepSounds__ClipsFor(v29, v30);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRFootstepSounds :: private AudioClip[] ClipsFor(Collider col)
// RVA 0x2EFA090-0x2EFA29C
__int64 __fastcall GrahamVR_GrahamVRFootstepSounds__ClipsFor(__int64 *a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 result; // x0
  __int64 v9; // x0

  if ( (unk_6E34640 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ground);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Metal);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Snow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Untagged);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Carpet);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Concrete);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wood);
    unk_6E34640 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_tag)(a2, 0);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v4, StringLiteral_Untagged, 0)
        & 1) == 0 )
      goto LABEL_10;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
      goto LABEL_10;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(a2, 0);
    if ( v6 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_tag)(v6, 0);
LABEL_10:
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v4, StringLiteral_Concrete, 0)
          & 1) != 0 )
      {
        v7 = a1 + 6;
      }
      else if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v4,
                   StringLiteral_Carpet,
                   0)
               & 1) != 0 )
      {
        v7 = a1 + 7;
      }
      else if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v4,
                   StringLiteral_Metal,
                   0)
               & 1) != 0 )
      {
        v7 = a1 + 8;
      }
      else if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v4,
                   StringLiteral_Ground,
                   0)
               & 1) != 0
             || (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(
                   v4,
                   StringLiteral_Snow,
                   0)
               & 1) != 0 )
      {
        v7 = a1 + 9;
      }
      else if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v4,
                   StringLiteral_Wood,
                   0)
               & 1) != 0 )
      {
        v7 = a1 + 10;
      }
      else
      {
        v7 = a1 + 5;
      }
      result = *v7;
      if ( *v7 == 0 || *(_QWORD *)(result + 24) == 0 )
        return a1[5];
      return result;
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRFootstepSounds__OnDrawGizmosSelected(v9);
}


// ===== GrahamVR.GrahamVRFootstepSounds :: private void OnDrawGizmosSelected()
// RVA 0x2EFA29C-0x2EFA3A4
__int64 __fastcall GrahamVR_GrahamVRFootstepSounds__OnDrawGizmosSelected(
        __int64 a1,
        long double a2,
        long double a3,
        double a4,
        long double a5)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  *(_QWORD *)&a3 = 0;
  LODWORD(a5) = 1.0;
  if ( *(_BYTE *)(a1 + 176) != 0 )
    *(float *)&a2 = 0.0;
  else
    *(float *)&a2 = 1.0;
  if ( *(_BYTE *)(a1 + 176) != 0 )
    *(float *)&a3 = 1.0;
  ((void (__fastcall *)(_QWORD, long double, long double, double, long double))UnityEngine_Gizmos__set_color)(
    0,
    a2,
    a3,
    0.0,
    a5);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v6 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
      if ( byte_6E3446D[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E3446D[2] = 1;
      }
      JUMPOUT(0x62B0310);
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRFootstepSounds___ctor(v8);
}


// ===== GrahamVR.GrahamVRFootstepSounds :: public void .ctor()
// RVA 0x2EFA3A4-0x2EFA454
void __fastcall GrahamVR_GrahamVRFootstepSounds___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34642 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RaycastHit___TypeInfo);
    unk_6E34642 = 1;
  }
  *(_QWORD *)(a1 + 88) = 0x3F4CCCCD3FB33333LL;
  *(_DWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__op_Implicit_0)(1, 0);
  v2 = M_UnityEngine_RaycastHit___TypeInfo;
  *(_QWORD *)(a1 + 100) = 0x3F8666663F733333LL;
  *(_QWORD *)(a1 + 120) = 0x3F8000003F266666LL;
  *(_QWORD *)(a1 + 128) = 0x3EB3333340800000LL;
  *(_DWORD *)(a1 + 136) = 1075838976;
  *(_QWORD *)(a1 + 152) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 8);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 152);
  *(_DWORD *)(a1 + 180) = -1082130432;
  JUMPOUT(0x62F49EC);
}


