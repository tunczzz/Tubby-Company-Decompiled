// ===== RootMotion.FinalIK.Grounding :: public Grounding.Leg[] get_legs()
// RVA 0x2E9DF6C-0x2E9DF74
__int64 __fastcall RootMotion_FinalIK_Grounding__get_legs(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}


// ===== RootMotion.FinalIK.Grounding :: private void set_legs(Grounding.Leg[] value)
// RVA 0x2E9DF74-0x2E9DF7C
void __fastcall RootMotion_FinalIK_Grounding__set_legs(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 88) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.Grounding :: public Grounding.Pelvis get_pelvis()
// RVA 0x2E9DF7C-0x2E9DF84
__int64 __fastcall RootMotion_FinalIK_Grounding__get_pelvis(__int64 a1)
{
  return *(_QWORD *)(a1 + 96);
}


// ===== RootMotion.FinalIK.Grounding :: private void set_pelvis(Grounding.Pelvis value)
// RVA 0x2E9DF84-0x2E9DF8C
void __fastcall RootMotion_FinalIK_Grounding__set_pelvis(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 96) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.Grounding :: public bool get_isGrounded()
// RVA 0x2E9DF8C-0x2E9DF94
__int64 __fastcall RootMotion_FinalIK_Grounding__get_isGrounded(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 104);
}


// ===== RootMotion.FinalIK.Grounding :: private void set_isGrounded(bool value)
// RVA 0x2E9DF94-0x2E9DF9C
__int64 __fastcall RootMotion_FinalIK_Grounding__set_isGrounded(__int64 result, char a2)
{
  *(_BYTE *)(result + 104) = a2;
  return result;
}


// ===== RootMotion.FinalIK.Grounding :: public Transform get_root()
// RVA 0x2E9DF9C-0x2E9DFA4
__int64 __fastcall RootMotion_FinalIK_Grounding__get_root(__int64 a1)
{
  return *(_QWORD *)(a1 + 112);
}


// ===== RootMotion.FinalIK.Grounding :: private void set_root(Transform value)
// RVA 0x2E9DFA4-0x2E9DFAC
void __fastcall RootMotion_FinalIK_Grounding__set_root(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 112) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.Grounding :: public RaycastHit get_rootHit()
// RVA 0x2E9DFAC-0x2E9DFC4
long double __usercall RootMotion_FinalIK_Grounding__get_rootHit@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  result = *(long double *)(a1 + 120);
  v3 = *(_OWORD *)(a1 + 136);
  v4 = *(_OWORD *)(a1 + 148);
  *(long double *)a2 = result;
  *(_OWORD *)(a2 + 16) = v3;
  *(_OWORD *)(a2 + 28) = v4;
  return result;
}


// ===== RootMotion.FinalIK.Grounding :: private void set_rootHit(RaycastHit value)
// RVA 0x2E9DFC4-0x2E9DFE4
long double __fastcall RootMotion_FinalIK_Grounding__set_rootHit(__int64 a1, __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int64 v4; // x9

  result = *(long double *)a2;
  v3 = *(_OWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 152) = v4;
  *(_OWORD *)(a1 + 136) = v3;
  *(long double *)(a1 + 120) = result;
  return result;
}


// ===== RootMotion.FinalIK.Grounding :: public bool get_rootGrounded()
// RVA 0x2E9DFE4-0x2E9E02C
// local variable allocation has failed, the output may be wrong!
bool __fastcall RootMotion_FinalIK_Grounding__get_rootGrounded(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10)
{
  __int128 v10; // q1
  __int128 v11; // q2

  v10 = *(_OWORD *)(a1 + 136);
  v11 = *(_OWORD *)(a1 + 148);
  a9 = *(_OWORD *)(a1 + 120);
  a10 = v10;
  *(__int128 *)((char *)&a10 + 12) = v11;
  return ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a9, 0) < (float)(*(float *)(a1 + 20) + *(float *)(a1 + 20));
}


// ===== RootMotion.FinalIK.Grounding :: public RaycastHit GetRootHit(float maxDistanceMlp = 10)
// RVA 0x2E9E02C-0x2E9E2AC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RootMotion_FinalIK_Grounding__GetRootHit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _OWORD *v8; // x8
  float v9; // s0
  float v10; // s11
  _OWORD *v12; // x19
  __int64 up; // x0
  float v14; // s0
  float v15; // s8
  float v16; // s1
  float v17; // s9
  float v18; // s2
  float v19; // s10
  __int64 v20; // x21
  float *v21; // x9
  int v22; // w8
  float v23; // s12
  float v24; // s13
  float v25; // s14
  __int64 v26; // x22
  __int64 v27; // x8
  float v28; // s1
  float v29; // s2
  __int64 v30; // x8
  float v31; // s0
  float v32; // s15
  float v33; // s12
  float v34; // s13
  float v35; // s11
  __int64 result; // x0
  float v37; // s14
  __int64 v38; // x21
  float v39; // s0
  float v40; // s1
  float v41; // s2
  __int64 v42; // x21
  __int128 v43; // q1
  __int128 v44; // q2
  __int64 v45; // x0
  float v46; // [xsp+Ch] [xbp+Ch]
  float v47; // [xsp+10h] [xbp+10h]
  float v48; // [xsp+14h] [xbp+14h]
  float v49; // [xsp+18h] [xbp+18h]
  float v50; // [xsp+1Ch] [xbp+1Ch]
  __int128 v51; // [xsp+20h] [xbp+20h] BYREF
  __int128 v52; // [xsp+30h] [xbp+30h] OVERLAPPED

  v10 = v9;
  v12 = v8;
  *(__int128 *)((char *)&v52 + 12) = 0u;
  v51 = 0u;
  v52 = 0u;
  up = RootMotion_FinalIK_Grounding__get_up(a1);
  v15 = v14;
  v17 = v16;
  v19 = v18;
  if ( byte_6E343DF[0] == 0 )
  {
    up = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v20 = *(_QWORD *)(a1 + 88);
  if ( v20 != 0 )
  {
    v21 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v22 = *(_DWORD *)(v20 + 24);
    v23 = v21[1];
    v24 = v21[2];
    v25 = *v21;
    if ( v22 >= 1 )
    {
      v26 = 0;
      while ( (unsigned int)v26 < v22 )
      {
        v27 = *(_QWORD *)(v20 + 32 + 8 * v26);
        if ( v27 == 0 )
          goto LABEL_18;
        up = *(_QWORD *)(v27 + 72);
        if ( up == 0 )
          goto LABEL_18;
        v25 = v25 + ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(up, 0);
        v23 = v23 + v28;
        v22 = *(_DWORD *)(v20 + 24);
        v24 = v24 + v29;
        if ( (int)++v26 >= v22 )
          goto LABEL_10;
      }
      goto LABEL_19;
    }
LABEL_10:
    v30 = *(_QWORD *)(a1 + 88);
    if ( v30 != 0 )
    {
      v31 = (float)*(int *)(v30 + 24);
      v32 = v25 / v31;
      v33 = v23 / v31;
      v34 = v24 / v31;
      ((void (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_RaycastHit__set_point)(
        &v51,
        0,
        (float)(v25 / v31) - (float)((float)(v15 * *(float *)(a1 + 20)) * 10.0),
        v33 - (float)((float)(v17 * *(float *)(a1 + 20)) * 10.0),
        v34 - (float)((float)(v19 * *(float *)(a1 + 20)) * 10.0));
      v35 = v10 + 1.0;
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_RaycastHit__set_distance)(
                 &v51,
                 0,
                 v35 * *(float *)(a1 + 20));
      v37 = *(float *)(a1 + 20);
      if ( v37 <= 0.0 )
      {
LABEL_17:
        v43 = v52;
        v44 = *(__int128 *)((char *)&v52 + 12);
        *v12 = v51;
        v12[1] = v43;
        *(_OWORD *)((char *)v12 + 28) = v44;
        return result;
      }
      if ( *(_DWORD *)(a1 + 84) == 2 )
      {
        v38 = *(_QWORD *)(a1 + 184);
        v50 = *(float *)(a1 + 76);
        RootMotion_FinalIK_Grounding__get_up(a1);
        v47 = v40;
        v48 = v39;
        v46 = v41;
        v49 = *(float *)(a1 + 20);
        up = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(a1 + 16), 0);
        if ( v38 != 0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, __int64, _QWORD, float, float, float, float, float, float, float, float))(v38 + 24))(
                     *(_QWORD *)(v38 + 64),
                     &v51,
                     (unsigned int)up,
                     1,
                     *(_QWORD *)(v38 + 40),
                     v32 + (float)(v15 * v37),
                     v33 + (float)(v17 * v37),
                     v34 + (float)(v19 * v37),
                     v50,
                     -v48,
                     -v47,
                     -v46,
                     v35 * v49);
          goto LABEL_17;
        }
      }
      else
      {
        v42 = *(_QWORD *)(a1 + 168);
        up = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(a1 + 16), 0);
        if ( v42 != 0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, __int64, _QWORD, float, float, float, float, float, float, float))(v42 + 24))(
                     *(_QWORD *)(v42 + 64),
                     &v51,
                     (unsigned int)up,
                     1,
                     *(_QWORD *)(v42 + 40),
                     v32 + (float)(v15 * v37),
                     v33 + (float)(v17 * v37),
                     v34 + (float)(v19 * v37),
                     -v15,
                     -v17,
                     -v19,
                     v35 * v37);
          goto LABEL_17;
        }
      }
    }
  }
LABEL_18:
  up = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(up);
LABEL_19:
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(up);
  return RootMotion_FinalIK_Grounding__get_up(v45);
}


// ===== RootMotion.FinalIK.Grounding :: public Vector3 get_up()
// RVA 0x2E9E2AC-0x2E9E314
__int64 __fastcall RootMotion_FinalIK_Grounding__get_up(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0

  result = RootMotion_FinalIK_Grounding__get_useRootRotation();
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 112) != 0 )
      JUMPOUT(0x6301768);
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Grounding__IsValid(v3);
  }
  else if ( byte_6E343DF[7] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  return result;
}


// ===== RootMotion.FinalIK.Grounding :: public bool IsValid(ref string errorMessage)
// RVA 0x2E9E314-0x2E9E418
__int64 __fastcall RootMotion_FinalIK_Grounding__IsValid(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // x21
  _QWORD *v5; // x8
  __int64 v6; // x8

  if ( (byte_6E343DF[150] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Grounding_has_0_legs__Can_t_initiate_Grounding_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Grounding_legs_is_null__Can_t_initiate_Grounding_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Root_transform_is_null__Can_t_initiate_Grounding_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Grounding_pelvis_is_null__Can_t_initiate_Grounding_);
    byte_6E343DF[150] = 1;
  }
  v4 = a1[14];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = &StringLiteral_Root_transform_is_null__Can_t_initiate_Grounding_;
  }
  else
  {
    v6 = a1[11];
    if ( v6 != 0 )
    {
      if ( a1[12] != 0 )
      {
        if ( *(_QWORD *)(v6 + 24) != 0 )
          return 1;
        v5 = &StringLiteral_Grounding_has_0_legs__Can_t_initiate_Grounding_;
      }
      else
      {
        v5 = &StringLiteral_Grounding_pelvis_is_null__Can_t_initiate_Grounding_;
      }
    }
    else
    {
      v5 = &StringLiteral_Grounding_legs_is_null__Can_t_initiate_Grounding_;
    }
  }
  *a2 = *v5;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a2);
  return 0;
}


// ===== RootMotion.FinalIK.Grounding :: public void Initiate(Transform root, Transform[] feet)
// RVA 0x2E9E418-0x2E9E6F8
__int64 __fastcall RootMotion_FinalIK_Grounding__Initiate(
        __int64 a1,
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
  __int64 result; // x0
  unsigned int *v14; // x8
  unsigned int **v15; // x21
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x0
  unsigned __int64 v19; // x24
  __int64 v20; // x26
  unsigned int *v21; // x27
  __int64 v22; // x23
  __int64 *v23; // x23
  __int64 v24; // x24
  int v25; // w8
  __int64 v26; // x22
  unsigned int *v27; // x9
  __int64 v28; // x20
  __int64 v29; // x0

  if ( (byte_6E343DF[151] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Grounding_Leg___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Grounding_Leg_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Grounding_Pelvis_TypeInfo);
    byte_6E343DF[151] = 1;
  }
  a10 = 0;
  *(_QWORD *)(a1 + 112) = a2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, a2);
  v15 = (unsigned int **)(a1 + 88);
  v14 = *(unsigned int **)(a1 + 88);
  *(_BYTE *)(a1 + 192) = 0;
  *(_OWORD *)(a1 + 120) = 0u;
  *(_OWORD *)(a1 + 136) = 0u;
  *(_OWORD *)(a1 + 148) = 0u;
  if ( v14 != nullptr )
  {
    if ( a3 == 0 )
      goto LABEL_38;
  }
  else
  {
    if ( a3 == 0 )
      goto LABEL_38;
    v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
            M_RootMotion_FinalIK_Grounding_Leg___TypeInfo,
            *(unsigned int *)(a3 + 24));
    *v15 = (unsigned int *)v16;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v16);
    v14 = *v15;
    if ( *v15 == nullptr )
      goto LABEL_38;
  }
  v17 = *(_QWORD *)(a3 + 24);
  if ( v14[6] != (_DWORD)v17 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_RootMotion_FinalIK_Grounding_Leg___TypeInfo);
    *v15 = (unsigned int *)v18;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v18);
    v17 = *(_QWORD *)(a3 + 24);
  }
  if ( (int)v17 >= 1 )
  {
    v19 = 0;
    v20 = 8;
    do
    {
      v21 = *v15;
      if ( *v15 == nullptr )
        goto LABEL_38;
      if ( v19 >= v21[6] )
        goto LABEL_37;
      if ( *(_QWORD *)&v21[v20] == 0 )
      {
        v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_Grounding_Leg_TypeInfo);
        result = ((__int64 (*)(void))RootMotion_FinalIK_Grounding_Leg___ctor)();
        if ( v22 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
          if ( result == 0 )
            goto LABEL_39;
        }
        if ( v19 >= v21[6] )
        {
LABEL_37:
          result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
          goto LABEL_38;
        }
        *(_QWORD *)&v21[v20] = v22;
        result = ((__int64 (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v21[v20], v22);
        v17 = *(_QWORD *)(a3 + 24);
      }
      ++v19;
      v20 += 2;
    }
    while ( (__int64)v19 < (int)v17 );
  }
  v23 = (__int64 *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 96) == 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_Grounding_Pelvis_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v24, 0);
    *v23 = v24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v24);
  }
  a10 = **(_QWORD **)(unk_6E4F698 + 184LL);
  if ( (RootMotion_FinalIK_Grounding__IsValid((_QWORD *)a1, &a10) & 1) == 0 )
    return RootMotion_Warning__Log_0(a10, a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) != 0 )
  {
    v25 = *(_DWORD *)(a3 + 24);
    if ( v25 >= 1 )
    {
      v26 = 4;
      do
      {
        v27 = *v15;
        if ( *v15 == nullptr )
          goto LABEL_38;
        if ( (int)v26 - 4 >= v27[6] || (int)v26 - 4 >= (unsigned int)v25 )
          goto LABEL_37;
        result = *(_QWORD *)&v27[2 * v26];
        if ( result == 0 )
          goto LABEL_38;
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))RootMotion_FinalIK_Grounding_Leg__Initiate)(
                   result,
                   a1,
                   *(_QWORD *)(a3 + 8 * v26));
        v25 = *(_DWORD *)(a3 + 24);
      }
      while ( (int)++v26 - 4 < v25 );
    }
    v28 = *v23;
    if ( *v23 == 0 )
    {
LABEL_38:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_39:
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
      ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
      JUMPOUT(0x2E9E6F8);
    }
    *(_QWORD *)(v28 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, a1);
    *(_BYTE *)(v28 + 56) = 1;
    result = ((__int64 (__fastcall *)(__int64))RootMotion_FinalIK_Grounding_Pelvis__OnEnable)(v28);
    *(_BYTE *)(a1 + 192) = 1;
  }
  return result;
}


// ===== RootMotion.FinalIK.Grounding :: public void Update()
// RVA 0x2E9E894-0x2E9EAAC
__int64 __fastcall RootMotion_FinalIK_Grounding__Update(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x19
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  float v22; // s1
  float v23; // s0
  float v24; // s2
  float v25; // s3
  int v26; // s4
  float v27; // s6
  float v28; // s7
  float v29; // s5
  bool v30; // nf
  float v31; // s2
  float v32; // s6
  float v33; // s7
  __int64 RootHit; // x0
  __int64 v35; // x21
  int v36; // w8
  unsigned int v37; // w22
  float v38; // s8
  float v39; // s9
  __int64 v40; // x8
  __int64 v41; // x20
  float v42; // s0
  __int64 v43; // x0
  _BYTE v44[48]; // [xsp+0h] [xbp+0h]

  *(_QWORD *)&v44[40] = a14;
  *(_QWORD *)&v44[32] = a13;
  *(_QWORD *)&v44[24] = a12;
  *(_QWORD *)&v44[16] = a11;
  *(_QWORD *)&v44[8] = a10;
  *(_QWORD *)v44 = a9;
  v14 = result;
  if ( (byte_6E343DF[152] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Grounding_layers_are_set_to_nothing__Please_add_a_ground_lay);
    byte_6E343DF[152] = 1;
  }
  if ( *(_BYTE *)(v14 + 192) != 0 )
  {
    if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(
                         *(unsigned int *)(v14 + 16),
                         0) == 0 )
      RootMotion_Warning__Log_0(
        StringLiteral_Grounding_layers_are_set_to_nothing__Please_add_a_ground_lay,
        *(_QWORD *)(v14 + 112),
        0);
    v22 = *(float *)(v14 + 20);
    v23 = 0.0;
    v25 = *(float *)(v14 + 28);
    v24 = *(float *)(v14 + 32);
    v26 = 953267991;
    v27 = *(float *)(v14 + 64);
    v28 = *(float *)(v14 + 52);
    if ( v22 < 0.0 )
      v22 = 0.0;
    *(float *)(v14 + 20) = v22;
    if ( v24 <= v22 )
      v29 = v24;
    else
      v29 = v22;
    v30 = v24 < 0.0001;
    v31 = 1.0;
    if ( v30 )
      v29 = 0.0001;
    if ( v27 <= 1.0 )
      v31 = v27;
    if ( v27 < 0.0 )
      v31 = 0.0;
    if ( *(float *)(v14 + 76) >= 0.0001 )
      v26 = *(_DWORD *)(v14 + 76);
    *(float *)(v14 + 64) = v31;
    if ( v28 <= 90.0 )
      v32 = v28;
    else
      v32 = 90.0;
    v30 = v28 < 0.0;
    v33 = *(float *)(v14 + 40);
    *(_DWORD *)(v14 + 76) = v26;
    if ( v30 )
      v32 = 0.0;
    if ( v33 < 0.0 )
      v33 = 0.0;
    *(float *)(v14 + 52) = v32;
    if ( v25 >= 0.0 )
      v23 = v25;
    *(float *)(v14 + 40) = v33;
    *(float *)(v14 + 28) = v23;
    *(float *)(v14 + 32) = v29;
    RootHit = RootMotion_FinalIK_Grounding__GetRootHit(v14, v15, v16, v17, v18, v19, v20, v21);
    v35 = *(_QWORD *)(v14 + 88);
    *(_BYTE *)(v14 + 104) = 0;
    *(_OWORD *)(v14 + 120) = *(_OWORD *)&v44[4];
    *(_OWORD *)(v14 + 136) = *(_OWORD *)&v44[20];
    *(_OWORD *)(v14 + 148) = *(_OWORD *)&v44[32];
    if ( v35 != 0 )
    {
      v36 = *(_DWORD *)(v35 + 24);
      if ( v36 >= 1 )
      {
        v37 = 0;
        v38 = -INFINITY;
        v39 = INFINITY;
        while ( v37 < v36 )
        {
          v40 = v35 + 8LL * (int)v37;
          v41 = *(_QWORD *)(v40 + 32);
          if ( v41 == 0 )
            goto LABEL_43;
          RootHit = ((__int64 (__fastcall *)(_QWORD))RootMotion_FinalIK_Grounding_Leg__Process)(*(_QWORD *)(v40 + 32));
          v42 = *(float *)(v41 + 80);
          if ( v42 > v38 )
            v38 = *(float *)(v41 + 80);
          if ( v42 < v39 )
            v39 = *(float *)(v41 + 80);
          if ( *(_BYTE *)(v41 + 16) != 0 )
            *(_BYTE *)(v14 + 104) = 1;
          v36 = *(_DWORD *)(v35 + 24);
          if ( (int)++v37 >= v36 )
            goto LABEL_42;
        }
        goto LABEL_44;
      }
LABEL_42:
      RootHit = *(_QWORD *)(v14 + 96);
      if ( RootHit != 0 )
        JUMPOUT(0x2E9F494);
    }
LABEL_43:
    RootHit = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(RootHit);
LABEL_44:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(RootHit);
    return RootMotion_FinalIK_Grounding__LogWarning(v43);
  }
  return result;
}


// ===== RootMotion.FinalIK.Grounding :: public void LogWarning(string message)
// RVA 0x2E9EAAC-0x2E9EAC4
__int64 __fastcall RootMotion_FinalIK_Grounding__LogWarning(__int64 a1, __int64 a2)
{
  return RootMotion_Warning__Log_0(a2, *(_QWORD *)(a1 + 112), 0);
}


// ===== RootMotion.FinalIK.Grounding :: public Vector3 GetLegsPlaneNormal()
// RVA 0x2E9F68C-0x2E9F808
void __fastcall RootMotion_FinalIK_Grounding__GetLegsPlaneNormal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        unsigned __int64 a17,
        float a18,
        unsigned __int64 a19,
        int a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30)
{
  int v22; // w8
  __int64 up; // x0
  unsigned int v25; // s1
  int v26; // s2
  __int64 v27; // x8
  int v28; // s0
  unsigned int v29; // s9
  int v30; // s10
  __int64 v31; // x20
  int v32; // w9
  float *v33; // x8
  float v34; // s8
  float v35; // s15
  float v36; // s14
  unsigned int v37; // s14
  float v38; // s1
  unsigned int v39; // s15
  float v40; // s2
  float v41; // s8
  __int64 v42; // x0
  __int64 v43; // x1

  v22 = *(unsigned __int8 *)(a1 + 192);
  a20 = 0;
  a19 = 0;
  a18 = 0.0;
  a17 = 0;
  if ( v22 == 0 )
    goto LABEL_10;
  up = RootMotion_FinalIK_Grounding__get_up(a1);
  v27 = *(_QWORD *)(a1 + 88);
  HIDWORD(a30) = v28;
  if ( v27 == 0 )
  {
LABEL_9:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(up);
LABEL_10:
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    return;
  }
  v29 = v25;
  v30 = v26;
  v31 = 0;
  while ( 1 )
  {
    v32 = *(_DWORD *)(v27 + 24);
    if ( (int)v31 >= v32 )
      break;
    if ( (unsigned int)v31 >= v32 )
    {
      v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(up);
      RootMotion_FinalIK_Grounding__Reset(v42, v43);
      return;
    }
    v33 = *(float **)(v27 + 8 * v31 + 32);
    if ( v33 != nullptr )
    {
      up = *(_QWORD *)(a1 + 112);
      if ( up != 0 )
      {
        v35 = v33[6];
        v34 = v33[7];
        v36 = v33[5];
        *(float *)&v37 = v36 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(up, 0);
        *(float *)&v39 = v35 - v38;
        v41 = v34 - v40;
        a19 = __PAIR64__(v29, HIDWORD(a30));
        a20 = v30;
        a17 = __PAIR64__(v39, v37);
        a18 = v41;
        ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
          &a19,
          &a17,
          0);
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
          0,
          *(float *)&a17,
          *((float *)&a17 + 1),
          a18,
          *(float *)&v37,
          *(float *)&v39,
          v41);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
        v27 = *(_QWORD *)(a1 + 88);
        ++v31;
        if ( v27 != 0 )
          continue;
      }
    }
    goto LABEL_9;
  }
}


// ===== RootMotion.FinalIK.Grounding :: public void Reset()
// RVA 0x2E9F808-0x2E9F8B8
__int64 __fastcall RootMotion_FinalIK_Grounding__Reset(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x19
  int v4; // w8
  __int64 v5; // x20

  if ( (byte_6E343DF[153] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    byte_6E343DF[153] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 96) == 0
      || (result = ((__int64 (*)(void))RootMotion_FinalIK_Grounding_Pelvis__Reset)(), (v3 = *(_QWORD *)(a1 + 88)) == 0) )
    {
LABEL_14:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_15;
    }
    v4 = *(_DWORD *)(v3 + 24);
    if ( v4 >= 1 )
    {
      v5 = 0;
      while ( (unsigned int)v5 < v4 )
      {
        if ( *(_QWORD *)(v3 + 32 + 8 * v5) == 0 )
          goto LABEL_14;
        result = ((__int64 (*)(void))RootMotion_FinalIK_Grounding_Leg__Reset)();
        v4 = *(_DWORD *)(v3 + 24);
        if ( (int)++v5 >= v4 )
          return result;
      }
LABEL_15:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
      JUMPOUT(0x2E9F8B8);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.Grounding :: private bool get_useRootRotation()
// RVA 0x2E9F9E4-0x2E9FA98
__int64 __fastcall RootMotion_FinalIK_Grounding__get_useRootRotation(__int64 a1)
{
  __int64 v1; // x0
  float v2; // s8
  float v3; // s1
  float v4; // s9
  float v5; // s2
  float v6; // s10
  float *v7; // x8
  __int64 v9; // x0

  if ( *(_BYTE *)(a1 + 56) == 0 )
    return 0;
  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 != 0 )
  {
    v2 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v1, 0);
    v4 = v3;
    v6 = v5;
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    v7 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    return (float)((float)((float)(v6 - v7[8]) * (float)(v6 - v7[8]))
                 + (float)((float)((float)(v2 - v7[6]) * (float)(v2 - v7[6]))
                         + (float)((float)(v4 - v7[7]) * (float)(v4 - v7[7])))) >= 1.0e-10;
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Grounding__GetVerticalOffset(v9);
  }
}


// ===== RootMotion.FinalIK.Grounding :: public float GetVerticalOffset(Vector3 p1, Vector3 p2)
// RVA 0x2E9FA98-0x2E9FB1C
__int64 __fastcall RootMotion_FinalIK_Grounding__GetVerticalOffset(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  result = RootMotion_FinalIK_Grounding__get_useRootRotation(a1);
  if ( (result & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 112);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v3, 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
      return ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_Grounding__Flatten(v4);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.Grounding :: public Vector3 Flatten(Vector3 v)
// RVA 0x2E9FB1C-0x2E9FC70
__int64 __fastcall RootMotion_FinalIK_Grounding__Flatten(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        int a18,
        unsigned __int64 a19,
        float a20)
{
  __int64 result; // x0
  __int64 v20; // x0
  int v21; // s1
  int v22; // s2
  unsigned __int64 v23; // kr00_8
  float v24; // s11
  __int64 v25; // x0

  a20 = 0.0;
  a19 = 0;
  a18 = 0;
  a17 = 0;
  result = RootMotion_FinalIK_Grounding__get_useRootRotation(a1);
  if ( (result & 1) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 112);
    a19 = __PAIR64__(LODWORD(a3), LODWORD(a2));
    a20 = a4;
    if ( v20 != 0 )
    {
      LODWORD(a17) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v20, 0);
      HIDWORD(a17) = v21;
      a18 = v22;
      result = ((__int64 (__fastcall *)(__int64 *, unsigned __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
                 &a17,
                 &a19,
                 0);
      v23 = a19;
      v24 = a20;
      if ( byte_6E343DF[145] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E343DF[145] = 1;
      }
      if ( (float)((float)(v24 * v24)
                 + (float)((float)(*(float *)&v23 * *(float *)&v23)
                         + (float)(*((float *)&v23 + 1) * *((float *)&v23 + 1)))) < **(float **)(M_UnityEngine_Mathf_TypeInfo
                                                                                               + 184LL)
        && byte_6E343DF[0] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
    }
    else
    {
      v25 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_Grounding__GetFootCenterOffset(v25);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.Grounding :: public Vector3 GetFootCenterOffset()
// RVA 0x2E9FC70-0x2E9FCE0
void __fastcall RootMotion_FinalIK_Grounding__GetFootCenterOffset(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x1

  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 != 0
    && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v2, 0),
        (v3 = *(_QWORD *)(a1 + 112)) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v3, 0);
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_Grounding___ctor(v4, v5);
  }
}


// ===== RootMotion.FinalIK.Grounding :: public void .ctor()
// RVA 0x2E9FCE0-0x2E9FE68
void __fastcall RootMotion_FinalIK_Grounding___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20

  if ( (byte_6E343DF[154] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Grounding_OnCapsuleCastDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Grounding_OnRaycastDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Grounding_OnSphereCastDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Physics_CapsuleCast__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Physics_Raycast__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Physics_SphereCast__);
    byte_6E343DF[154] = 1;
  }
  v2 = M_RootMotion_FinalIK_Grounding_OnRaycastDelegate_TypeInfo;
  *(_DWORD *)(a1 + 20) = 1056964608;
  *(_QWORD *)(a1 + 28) = 0x3E19999A40200000LL;
  *(_DWORD *)(a1 + 60) = 1084227584;
  *(_DWORD *)(a1 + 68) = 1065353216;
  *(_OWORD *)(a1 + 40) = unk_1131500;
  *(_DWORD *)(a1 + 76) = 1036831949;
  *(_BYTE *)(a1 + 80) = 1;
  *(_DWORD *)(a1 + 84) = 2;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))RootMotion_FinalIK_Grounding_OnRaycastDelegate___ctor)(
    v3,
    0,
    M_Method_UnityEngine_Physics_Raycast__);
  *(_QWORD *)(a1 + 168) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_Grounding_OnCapsuleCastDelegate_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))RootMotion_FinalIK_Grounding_OnCapsuleCastDelegate___ctor)(
    v4,
    0,
    M_Method_UnityEngine_Physics_CapsuleCast__);
  *(_QWORD *)(a1 + 176) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_Grounding_OnSphereCastDelegate_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))RootMotion_FinalIK_Grounding_OnSphereCastDelegate___ctor)(
    v5,
    0,
    M_Method_UnityEngine_Physics_SphereCast__);
  *(_QWORD *)(a1 + 184) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v5);
  JUMPOUT(0x5238978);
}


// ===== Grounding.Leg :: public void .ctor()
// RVA 0x2E9E6F8-0x2E9E790
void __fastcall RootMotion_FinalIK_Grounding_Leg___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x8
  int v4; // s1

  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v2 = byte_6E343DF[7];
  *(_OWORD *)(a1 + 32) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v3 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *(_DWORD *)(v3 + 32);
  *(_QWORD *)(a1 + 236) = *(_QWORD *)(v3 + 24);
  *(_DWORD *)(a1 + 244) = v4;
  JUMPOUT(0x5238978);
}


// ===== Grounding.Pelvis :: public void .ctor()
// RVA 0x2E9E790-0x2E9E798
void RootMotion_FinalIK_Grounding_Pelvis___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Grounding.Leg :: public void Initiate(Grounding grounding, Transform transform)
// RVA 0x2E9E798-0x2E9E870
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__Initiate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v6; // x8
  int v7; // s1
  int v8; // s1
  int v9; // w8
  int v10; // s2
  __int128 v11; // q0
  __int64 v13; // x0

  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 176) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 176);
  *(_QWORD *)(a1 + 72) = a3;
  v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, a3);
  if ( byte_6E343DF[7] == 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v6 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v7 = *(_DWORD *)(v6 + 32);
  *(_QWORD *)(a1 + 236) = *(_QWORD *)(v6 + 24);
  *(_DWORD *)(a1 + 244) = v7;
  if ( a3 != 0 )
  {
    *(float *)(a1 + 20) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
    *(_DWORD *)(a1 + 24) = v8;
    v9 = byte_6E343DF[5];
    *(_DWORD *)(a1 + 28) = v10;
    if ( v9 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    v11 = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
    *(_BYTE *)(a1 + 48) = 1;
    *(_OWORD *)(a1 + 32) = v11;
    return RootMotion_FinalIK_Grounding_Leg__OnEnable(a1);
  }
  else
  {
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return RootMotion_FinalIK_Grounding_Pelvis__Initiate(v13);
  }
}


// ===== Grounding.Pelvis :: public void Initiate(Grounding grounding)
// RVA 0x2E9E870-0x2E9E894
__int64 __fastcall RootMotion_FinalIK_Grounding_Pelvis__Initiate(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_BYTE *)(a1 + 56) = 1;
  return RootMotion_FinalIK_Grounding_Pelvis__OnEnable(a1);
}


// ===== Grounding.Leg :: public void Process()
// RVA 0x2E9EAC4-0x2E9F494
// local variable allocation has failed, the output may be wrong!
void __fastcall RootMotion_FinalIK_Grounding_Leg__Process(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int128 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40)
{
  int v41; // w8
  __int64 v42; // x8
  float v43; // s0
  int v44; // s1
  int v45; // s2
  __int64 v46; // x0
  float v47; // s0
  float v48; // s1
  __int64 v49; // x0
  long double v50; // q0
  long double v51; // q1
  long double v52; // q2
  int32x2_t v53; // d4
  float32x2_t v54; // d3
  float32x2_t v55; // d5
  float v56; // s6
  int v57; // w8
  __int64 v58; // x0
  float32x2_t v59; // d3
  float v60; // s4
  float v61; // s8
  int v62; // w8
  float v63; // s8
  float v64; // s1
  float v65; // s9
  float v66; // s2
  float v67; // s10
  long double v68; // q0
  float v69; // s1
  float v70; // s2
  __int64 v71; // x20
  _DWORD *v72; // x8
  __int128 v73; // q1
  __int128 v74; // q2
  __int64 v75; // x0
  long double v76; // q0
  long double v77; // q1
  long double v78; // q2
  __int64 v79; // x8
  __int64 v80; // x0
  long double v81; // q0
  long double v82; // q1
  long double v83; // q2
  __int64 v84; // x8
  float v85; // s3
  __int128 v86; // q0
  __int128 v87; // q1
  __int128 v88; // q2
  __int64 v89; // x20
  __int64 v90; // x20
  __int64 v91; // x20
  float v92; // s8
  float v93; // s1
  float v94; // s9
  float v95; // s2
  float v96; // s10
  __int128 v97; // q1
  __int128 v98; // q2
  float v99; // s12
  float v100; // s1
  float v101; // s13
  float v102; // s2
  float v103; // s11
  float v104; // s8
  float v105; // s1
  float v106; // s9
  float v107; // s2
  float v108; // s10
  __int128 v109; // q1
  __int128 v110; // q2
  float v111; // s0
  float v112; // s1
  float v113; // s1
  float v114; // s2
  float v115; // s2
  float v116; // s0
  float v117; // s8
  float v118; // s9
  float v119; // s10
  float v120; // s11
  float v121; // s12
  float v122; // s13
  float v123; // s8
  float v124; // s9
  float v125; // s10
  float v126; // s2
  float v127; // s0
  float v128; // s1
  float v129; // s2
  long double v130; // q0
  long double v131; // q1
  long double v132; // q2
  float *v133; // x8
  bool v134; // nf
  float v135; // s9
  float v136; // s10
  __int128 v137; // q0
  __int128 v138; // q1
  float v139; // s8
  float v140; // s11
  float v141; // s1
  float v142; // s12
  float v143; // s2
  float v144; // s13
  __int128 v145; // q1
  __int128 v146; // q2
  __int64 v147; // x0
  long double v148; // q0
  long double v149; // q1
  long double v150; // q2
  __int128 v151; // q4
  __int128 v152; // q3
  __int128 v153; // q1
  __int128 v154; // q2
  __int128 v155; // q0
  __int128 v156; // q1
  __int128 v157; // q2
  __int64 v158; // x20
  __int128 v159; // q1
  __int128 v160; // q2
  __int64 v161; // x20
  __int128 v162; // q1
  __int128 v163; // q2
  float v164; // s8
  int v165; // s1
  int v166; // s9
  int v167; // s2
  int v168; // s10
  __int128 v169; // q1
  __int128 v170; // q2
  float v171; // s1
  float v172; // s2
  __int128 v173; // q1
  __int128 v174; // q2
  __int64 v175; // x20
  float v176; // s0
  float v177; // s1
  float v178; // s2
  float v179; // s8
  __int128 v180; // q1
  __int128 v181; // q2
  float v182; // s0
  __int64 v183; // x8
  float v184; // s0
  __int64 v185; // x20
  float v186; // s1
  float v187; // s2
  float v188; // s1
  __int64 v189; // x0
  float v190; // s0
  __int64 v191; // x8
  float v192; // s1
  float v193; // s0
  float v194; // s0
  float v195; // s0
  float v196; // s0
  __int64 v197; // x8
  unsigned __int64 v198; // d1
  float v199; // s0
  int v200; // s0
  int v201; // s1
  int v202; // s2
  int v203; // s3
  __int64 v204; // x0
  __int64 v205; // [xsp+10h] [xbp+10h]
  long double v206; // [xsp+10h] [xbp+10h]

  if ( (byte_6E343DF[158] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[158] = 1;
  }
  v41 = *(unsigned __int8 *)(a1 + 48);
  *(__int128 *)((char *)&a37 + 12) = 0u;
  a36 = 0u;
  a37 = 0u;
  *(__int128 *)((char *)&a34 + 12) = 0u;
  a33 = 0u;
  a34 = 0u;
  *(__int128 *)((char *)&a31 + 12) = 0u;
  a30 = 0u;
  a31 = 0u;
  *(__int128 *)((char *)&a28 + 12) = 0u;
  a27 = 0u;
  a28 = 0u;
  if ( v41 != 0 )
  {
    v42 = *(_QWORD *)(a1 + 176);
    if ( v42 == 0 )
      goto LABEL_104;
    if ( *(float *)(v42 + 20) <= 0.0 )
      return;
    if ( *(_BYTE *)(a1 + 248) != 0 )
    {
      v43 = *(float *)(a1 + 252);
      v44 = *(_DWORD *)(a1 + 256);
      v45 = *(_DWORD *)(a1 + 260);
    }
    else
    {
      v46 = *(_QWORD *)(a1 + 72);
      if ( v46 == 0 )
        goto LABEL_104;
      v43 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v46, 0);
    }
    *(float *)(a1 + 264) = v43;
    *(_DWORD *)(a1 + 268) = v44;
    *(_DWORD *)(a1 + 272) = v45;
    *(_BYTE *)(a1 + 248) = 0;
    *(float *)(a1 + 188) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 184);
    v47 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v48 = *(float *)(a1 + 188);
    *(float *)(a1 + 184) = v47;
    if ( v48 == 0.0 )
      return;
    v49 = *(_QWORD *)(a1 + 176);
    if ( v49 == 0 )
      goto LABEL_104;
    RootMotion_FinalIK_Grounding__get_up(v49);
    v53.n64_u32[0] = *(_DWORD *)(a1 + 188);
    v54.n64_u64[0] = *(unsigned __int64 *)(a1 + 264);
    v55.n64_u64[0] = *(unsigned __int64 *)(a1 + 192);
    v56 = *(float *)(a1 + 200);
    *(_DWORD *)(a1 + 52) = 2139095040;
    v57 = *(_DWORD *)(a1 + 272);
    v58 = *(_QWORD *)(a1 + 176);
    *(_DWORD *)(a1 + 236) = LODWORD(v50);
    *(_DWORD *)(a1 + 240) = LODWORD(v51);
    *(_DWORD *)(a1 + 244) = LODWORD(v52);
    *(_DWORD *)(a1 + 200) = v57;
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 264);
    v59.n64_u64[0] = vdiv_f32(vsub_f32(v54, v55), vdup_lane_s32(v53, 0)).n64_u64[0];
    v60 = (float)(*(float *)(a1 + 272) - v56) / v53.n64_f32[0];
    *(float32x2_t *)(a1 + 56) = v59;
    *(float *)(a1 + 64) = v60;
    if ( v58 == 0 )
    {
LABEL_104:
      v204 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_Grounding_Pelvis__Process(v204);
      return;
    }
    LODWORD(v52) = *(_DWORD *)(v58 + 40);
    *(float32x2_t *)&v50 = vmul_n_f32(v59, *(float *)&v52);
    v61 = v60 * *(float *)&v52;
    if ( *(float *)(v58 + 32) > 0.0 )
    {
      v62 = *(_DWORD *)(v58 + 84);
      *(_BYTE *)(a1 + 16) = 0;
      switch ( v62 )
      {
        case 2:
          v206 = v50;
          if ( *(_BYTE *)(a1 + 84) != 0 )
          {
            RootMotion_FinalIK_Grounding__GetFootCenterOffset(v58);
            *(float *)&v130 = -*(float *)&v130;
            *(float *)&v131 = -*(float *)&v131;
            *(float *)&v132 = -*(float *)&v132;
          }
          else
          {
            v130 = ((long double (__fastcall *)(_QWORD))loc_2EB189C)(0);
          }
          RootMotion_FinalIK_Grounding_Leg__GetRaycastHit((__int64 *)((char *)&a14 + 4), a1, v130, v131, v132);
          v151 = *(_OWORD *)((char *)&a14 + 4);
          v152 = *(_OWORD *)&a18;
          *(_OWORD *)(a1 + 104) = *(_OWORD *)((char *)&a16 + 4);
          *(_OWORD *)(a1 + 88) = v151;
          *(_OWORD *)(a1 + 116) = v152;
          RootMotion_FinalIK_Grounding_Leg__GetCapsuleHit(&a11, a1, v206, *((float *)&v206 + 1), v61);
          v153 = a12;
          v154 = *(__int128 *)((char *)&a12 + 12);
          *(_OWORD *)(a1 + 132) = a11;
          v155 = *(_OWORD *)(a1 + 88);
          *(_OWORD *)(a1 + 148) = v153;
          v156 = *(_OWORD *)(a1 + 104);
          *(_OWORD *)(a1 + 160) = v154;
          v157 = *(_OWORD *)(a1 + 116);
          a27 = v155;
          a28 = v156;
          *(__int128 *)((char *)&a28 + 12) = v157;
          v158 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a27, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v158, 0, 0) & 1) != 0 )
            goto LABEL_69;
          v159 = *(_OWORD *)(a1 + 148);
          v160 = *(_OWORD *)(a1 + 160);
          a27 = *(_OWORD *)(a1 + 132);
          a28 = v159;
          *(__int128 *)((char *)&a28 + 12) = v160;
          v161 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a27, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v161, 0, 0) & 1) != 0 )
LABEL_69:
            *(_BYTE *)(a1 + 16) = 1;
          v162 = *(_OWORD *)(a1 + 148);
          v163 = *(_OWORD *)(a1 + 160);
          a27 = *(_OWORD *)(a1 + 132);
          a28 = v162;
          *(__int128 *)((char *)&a28 + 12) = v163;
          v164 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a27, 0);
          v166 = v165;
          v168 = v167;
          v169 = *(_OWORD *)(a1 + 148);
          v170 = *(_OWORD *)(a1 + 160);
          a27 = *(_OWORD *)(a1 + 132);
          a28 = v169;
          *(__int128 *)((char *)&a28 + 12) = v170;
          v140 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a27, 0);
          v142 = v171;
          v144 = v172;
          v173 = *(_OWORD *)(a1 + 104);
          v174 = *(_OWORD *)(a1 + 116);
          a27 = *(_OWORD *)(a1 + 88);
          a28 = v173;
          *(__int128 *)((char *)&a28 + 12) = v174;
          ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a27, 0);
          *(float *)&v148 = v164;
          LODWORD(v149) = v166;
          LODWORD(v150) = v168;
          v147 = a1;
          break;
        case 1:
          v205 = *(_QWORD *)&v50;
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v72 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          LODWORD(v50) = *v72;
          LODWORD(v51) = v72[1];
          LODWORD(v52) = v72[2];
          RootMotion_FinalIK_Grounding_Leg__GetRaycastHit((__int128 *)((char *)&a24 + 4), a1, v50, v51, v52);
          v73 = *(__int128 *)((char *)&a25 + 4);
          v74 = a26;
          v75 = *(_QWORD *)(a1 + 176);
          *(_OWORD *)(a1 + 88) = *(__int128 *)((char *)&a24 + 4);
          *(_OWORD *)(a1 + 104) = v73;
          *(_OWORD *)(a1 + 116) = v74;
          if ( v75 == 0 )
            goto LABEL_104;
          RootMotion_FinalIK_Grounding__GetFootCenterOffset(v75);
          if ( *(_BYTE *)(a1 + 84) != 0 )
          {
            *(float *)&v76 = -*(float *)&v76;
            *(float *)&v78 = -*(float *)&v78;
            *(float *)&v77 = -*(float *)&v77;
          }
          *(float *)&v76 = *(float *)&v205 + *(float *)&v76;
          *(float *)&v78 = v61 + *(float *)&v78;
          *(float *)&v77 = *((float *)&v205 + 1) + *(float *)&v77;
          RootMotion_FinalIK_Grounding_Leg__GetRaycastHit(&a39, a1, v76, v77, v78);
          v79 = *(_QWORD *)(a1 + 176);
          a33 = a39;
          a34 = a40;
          *(__int128 *)((char *)&a34 + 12) = *(__int128 *)((char *)&a40 + 12);
          if ( v79 == 0 )
            goto LABEL_104;
          v80 = *(_QWORD *)(v79 + 112);
          if ( v80 == 0 )
            goto LABEL_104;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v80, 0);
          v84 = *(_QWORD *)(a1 + 176);
          if ( v84 == 0 )
            goto LABEL_104;
          v85 = *(float *)(v84 + 32);
          *(float *)&v81 = (float)(*(float *)&v81 * v85) * 0.5;
          *(float *)&v82 = (float)(*(float *)&v82 * v85) * 0.5;
          *(float *)&v83 = (float)(*(float *)&v83 * v85) * 0.5;
          RootMotion_FinalIK_Grounding_Leg__GetRaycastHit(&a20, a1, v81, v82, v83);
          a30 = *(_OWORD *)&a20;
          a31 = *(_OWORD *)&a22;
          v86 = *(_OWORD *)(a1 + 88);
          v87 = *(_OWORD *)(a1 + 104);
          *(__int128 *)((char *)&a31 + 12) = *(__int128 *)((char *)&a23 + 4);
          v88 = *(_OWORD *)(a1 + 116);
          a27 = v86;
          a28 = v87;
          *(__int128 *)((char *)&a28 + 12) = v88;
          v89 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a27, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v89, 0, 0) & 1) != 0 )
            goto LABEL_40;
          v90 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a33, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v90, 0, 0) & 1) != 0 )
            goto LABEL_40;
          v91 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a30, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v91, 0, 0) & 1) != 0 )
LABEL_40:
            *(_BYTE *)(a1 + 16) = 1;
          v92 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a33, 0);
          v94 = v93;
          v96 = v95;
          v97 = *(_OWORD *)(a1 + 104);
          v98 = *(_OWORD *)(a1 + 116);
          a27 = *(_OWORD *)(a1 + 88);
          a28 = v97;
          *(__int128 *)((char *)&a28 + 12) = v98;
          v99 = v92 - ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a27, 0);
          v101 = v94 - v100;
          v103 = v96 - v102;
          v104 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a30, 0);
          v106 = v105;
          v108 = v107;
          v109 = *(_OWORD *)(a1 + 104);
          v110 = *(_OWORD *)(a1 + 116);
          a27 = *(_OWORD *)(a1 + 88);
          a28 = v109;
          *(__int128 *)((char *)&a28 + 12) = v110;
          v111 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a27, 0);
          v113 = v106 - v112;
          v115 = v108 - v114;
          v116 = v104 - v111;
          v117 = v101 * v115;
          v118 = v103 * v113;
          v119 = v103 * v116;
          v120 = v99 * v115;
          v121 = v99 * v113;
          v122 = v101 * v116;
          if ( byte_6E343DF[142] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[142] = 1;
          }
          v123 = v117 - v118;
          v124 = v119 - v120;
          v125 = v121 - v122;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v126 = sqrtf((float)(v125 * v125) + (float)((float)(v123 * v123) + (float)(v124 * v124)));
          if ( v126 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v133 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v127 = *v133;
            v128 = v133[1];
            v129 = v133[2];
          }
          else
          {
            v127 = v123 / v126;
            v128 = v124 / v126;
            v129 = v125 / v126;
          }
          v134 = (float)((float)(v129 * *(float *)(a1 + 244))
                       + (float)((float)(v127 * *(float *)(a1 + 236)) + (float)(v128 * *(float *)(a1 + 240)))) < 0.0;
          if ( (float)((float)(v129 * *(float *)(a1 + 244))
                     + (float)((float)(v127 * *(float *)(a1 + 236)) + (float)(v128 * *(float *)(a1 + 240)))) >= 0.0 )
            v135 = v128;
          else
            v135 = -v128;
          if ( (float)((float)(v129 * *(float *)(a1 + 244))
                     + (float)((float)(v127 * *(float *)(a1 + 236)) + (float)(v128 * *(float *)(a1 + 240)))) >= 0.0 )
            v136 = v127;
          else
            v136 = -v127;
          v137 = *(_OWORD *)(a1 + 104);
          v138 = *(_OWORD *)(a1 + 116);
          if ( v134 )
            v139 = -v129;
          else
            v139 = v129;
          a27 = *(_OWORD *)(a1 + 88);
          a28 = v137;
          *(__int128 *)((char *)&a28 + 12) = v138;
          v140 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a27, 0);
          v142 = v141;
          v144 = v143;
          v145 = *(_OWORD *)(a1 + 104);
          v146 = *(_OWORD *)(a1 + 116);
          a27 = *(_OWORD *)(a1 + 88);
          a28 = v145;
          *(__int128 *)((char *)&a28 + 12) = v146;
          ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a27, 0);
          v147 = a1;
          *(float *)&v148 = v136;
          *(float *)&v149 = v135;
          *(float *)&v150 = v139;
          break;
        case 0:
          goto LABEL_19;
        default:
          goto LABEL_72;
      }
      RootMotion_FinalIK_Grounding_Leg__SetFootToPlane(v147, v148, v149, v150, v140, v142, v144);
      goto LABEL_72;
    }
    *(_DWORD *)(v58 + 84) = 0;
    *(_BYTE *)(a1 + 16) = 0;
LABEL_19:
    LODWORD(v51) = DWORD1(v50);
    *(float *)&v52 = v60 * *(float *)&v52;
    RootMotion_FinalIK_Grounding_Leg__GetRaycastHit(&a36, a1, v50, v51, v52);
    v63 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a36, 0);
    v65 = v64;
    v67 = v66;
    v68 = ((long double (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a36, 0);
    RootMotion_FinalIK_Grounding_Leg__SetFootToPoint(a1, v63, v65, v67, *(float *)&v68, v69, v70);
    v71 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a36, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v71, 0, 0) & 1) != 0 )
      *(_BYTE *)(a1 + 16) = 1;
LABEL_72:
    v175 = *(_QWORD *)(a1 + 176);
    if ( v175 != 0 )
    {
      v176 = *(float *)(a1 + 52);
      v177 = *(float *)(v175 + 20);
      v178 = -v177;
      if ( v176 <= v177 )
        v177 = *(float *)(a1 + 52);
      if ( v176 >= v178 )
        v179 = v177;
      else
        v179 = v178;
      v180 = *(_OWORD *)(v175 + 136);
      v181 = *(_OWORD *)(v175 + 148);
      a39 = *(_OWORD *)(v175 + 120);
      a40 = v180;
      *(__int128 *)((char *)&a40 + 12) = v181;
      v182 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a39, 0);
      v183 = *(_QWORD *)(a1 + 176);
      if ( v182 >= (float)(*(float *)(v175 + 20) + *(float *)(v175 + 20)) )
        v179 = 0.0;
      if ( v183 != 0 )
      {
        v184 = RootMotion_Interp__LerpValue(*(float *)(a1 + 80), v179, *(float *)(v183 + 28), *(float *)(v183 + 28));
        v185 = *(_QWORD *)(a1 + 176);
        *(float *)(a1 + 80) = v184;
        if ( v185 != 0 )
        {
          v186 = *(float *)(a1 + 188) * *(float *)(v185 + 28);
          v187 = 1.0;
          if ( v186 <= 1.0 )
            v187 = *(float *)(a1 + 188) * *(float *)(v185 + 28);
          v188 = v186 >= 0.0 ? v187 : 0.0;
          *(float *)(a1 + 80) = v184 + (float)((float)(v179 - v184) * v188);
          v189 = *(_QWORD *)(v185 + 112);
          if ( v189 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v189, 0);
            RootMotion_FinalIK_Grounding__GetVerticalOffset(v185);
            v191 = *(_QWORD *)(a1 + 176);
            if ( v191 != 0 )
            {
              v192 = *(float *)(v191 + 20);
              v193 = v192 - v190;
              if ( v193 <= v192 )
                v192 = v193;
              if ( v193 >= 0.0 )
                v194 = v192;
              else
                v194 = 0.0;
              v195 = -v194;
              if ( *(float *)(a1 + 80) >= v195 )
                v195 = *(float *)(a1 + 80);
              *(float *)(a1 + 80) = v195;
              RootMotion_FinalIK_Grounding_Leg__RotateFoot(a1);
              v196 = *(float *)(a1 + 80);
              v197 = *(_QWORD *)(a1 + 176);
              v198 = vsub_f32(*(float32x2_t *)(a1 + 264), vmul_n_f32(*(float32x2_t *)(a1 + 236), v196)).n64_u64[0];
              v199 = *(float *)(a1 + 272) - (float)(*(float *)(a1 + 244) * v196);
              *(_QWORD *)(a1 + 20) = v198;
              *(float *)(a1 + 28) = v199;
              if ( v197 != 0 )
              {
                if ( *(float *)(v197 + 44) >= 1.0 )
                {
                  v200 = *(_DWORD *)(a1 + 220);
                  v201 = *(_DWORD *)(a1 + 224);
                  v202 = *(_DWORD *)(a1 + 228);
                  v203 = *(_DWORD *)(a1 + 232);
                }
                else
                {
                  if ( byte_6E343DF[5] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                    byte_6E343DF[5] = 1;
                  }
                  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                    0,
                    **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
                    *(float *)(a1 + 220),
                    *(float *)(a1 + 224),
                    *(float *)(a1 + 228),
                    *(float *)(a1 + 232));
                }
                *(_DWORD *)(a1 + 32) = v200;
                *(_DWORD *)(a1 + 36) = v201;
                *(_DWORD *)(a1 + 40) = v202;
                *(_DWORD *)(a1 + 44) = v203;
                return;
              }
            }
          }
        }
      }
    }
    goto LABEL_104;
  }
}


// ===== Grounding.Pelvis :: public void Process(float lowestOffset, float highestOffset, bool isGrounded)
// RVA 0x2E9F494-0x2E9F68C
// local variable allocation has failed, the output may be wrong!
void __fastcall RootMotion_FinalIK_Grounding_Pelvis__Process(
        __int64 a1,
        char a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  float v26; // s10
  __int64 v27; // x21
  __int128 v28; // q1
  __int128 v29; // q2
  float v30; // s0
  __int64 v31; // x8
  __int64 v32; // x0
  float v33; // s2
  bool v34; // nf
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s1
  __int64 v39; // x8
  __int64 v40; // x0
  float v41; // s0
  float v42; // s4
  int v43; // s1
  float v44; // s0
  int v45; // s2
  float v46; // s0
  float v47; // s14
  __int64 v48; // x20
  int v49; // w8
  float v50; // s0
  __int64 v51; // x0
  float v52; // s3
  float v53; // s0
  float v54; // s1
  float v55; // s2
  __int64 v56; // x0
  __int64 v57; // x1
  __int64 v58; // x2
  __int64 v59; // x3
  __int64 v60; // x4
  __int64 v61; // x5
  __int64 v62; // x6
  __int64 v63; // x7
  double v64; // d0
  double v65; // d1
  double v66; // d2
  double v67; // d3
  double v68; // d4
  double v69; // d5
  double v70; // d6
  double v71; // d7

  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v26 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 60);
    *(float *)(a1 + 60) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    if ( v26 > 0.0 )
    {
      v27 = *(_QWORD *)(a1 + 32);
      if ( v27 == 0 )
        goto LABEL_23;
      v28 = *(_OWORD *)(v27 + 136);
      v29 = *(_OWORD *)(v27 + 148);
      a11 = *(_OWORD *)(v27 + 120);
      a12 = v28;
      *(__int128 *)((char *)&a12 + 12) = v29;
      ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a11, 0);
      v31 = *(_QWORD *)(a1 + 32);
      if ( v31 == 0 )
        goto LABEL_23;
      v32 = *(_QWORD *)(v31 + 112);
      v33 = v26 * *(float *)(v31 + 60);
      v34 = v30 < (float)(*(float *)(v27 + 20) + *(float *)(v27 + 20));
      v35 = 1.0;
      if ( v34 )
        v36 = a3 + a4;
      else
        v36 = 0.0;
      if ( v33 <= 1.0 )
        v35 = v26 * *(float *)(v31 + 60);
      v34 = v33 < 0.0;
      v37 = *(float *)(a1 + 28);
      v38 = v36 - v37;
      if ( v34 )
        v35 = 0.0;
      *(float *)(a1 + 28) = v37 + (float)(v38 * v35);
      if ( v32 == 0 )
        goto LABEL_23;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
      v39 = *(_QWORD *)(a1 + 32);
      if ( v39 == 0 )
        goto LABEL_23;
      v40 = *(_QWORD *)(v39 + 112);
      if ( v40 == 0 )
        goto LABEL_23;
      v41 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
      v42 = 1.0;
      *(float *)(a1 + 40) = v41;
      *(_DWORD *)(a1 + 44) = v43;
      v44 = *(float *)(a1 + 52);
      *(_DWORD *)(a1 + 48) = v45;
      if ( (a2 & 1) == 0 )
        v42 = 0.0;
      v46 = RootMotion_Interp__LerpValue(v44, v42, 1.0, 10.0);
      v47 = *(float *)(a1 + 28);
      v48 = *(_QWORD *)(a1 + 32);
      v49 = byte_6E343DF[0];
      *(float *)(a1 + 52) = v46;
      if ( v49 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v48 != 0 && (RootMotion_FinalIK_Grounding__GetVerticalOffset(v48), (v51 = *(_QWORD *)(a1 + 32)) != 0) )
      {
        *(float *)(a1 + 28) = v47 - (float)((float)(v50 * *(float *)(v51 + 64)) * *(float *)(a1 + 52));
        RootMotion_FinalIK_Grounding__get_up(v51);
        v52 = *(float *)(a1 + 28);
        *(float *)(a1 + 16) = v53 * v52;
        *(float *)(a1 + 20) = v54 * v52;
        *(float *)(a1 + 24) = v55 * v52;
      }
      else
      {
LABEL_23:
        v56 = ((__int64 (*)(void))unk_2D83BE0)();
        RootMotion_FinalIK_Grounding__GetLegsPlaneNormal(
          v56,
          v57,
          v58,
          v59,
          v60,
          v61,
          v62,
          v63,
          v64,
          v65,
          v66,
          v67,
          v68,
          v69,
          v70,
          v71,
          a11,
          *((float *)&a11 + 2),
          a12,
          SDWORD2(a12),
          a13,
          a14,
          a15,
          a16,
          a17,
          a18,
          a19,
          a20,
          a21,
          a22);
      }
    }
  }
}


// ===== Grounding.Pelvis :: public void Reset()
// RVA 0x2E9F8B8-0x2E9F950
void __fastcall RootMotion_FinalIK_Grounding_Pelvis__Reset(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  __int64 *v7; // x8
  __int64 v8; // d0
  int v9; // s1
  __int64 v10; // x0

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 != 0
    && (v3 = *(_QWORD *)(v1 + 112)) != 0
    && (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0)) != 0 )
  {
    *(float *)(a1 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    *(_DWORD *)(a1 + 44) = v5;
    *(_DWORD *)(a1 + 48) = v6;
    *(float *)(a1 + 60) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v7 = *(__int64 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v8 = *v7;
    v9 = *((_DWORD *)v7 + 2);
    *(_DWORD *)(a1 + 28) = 0;
    *(_QWORD *)(a1 + 16) = v8;
    *(_DWORD *)(a1 + 24) = v9;
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_Grounding_Leg__Reset(v10);
  }
}


// ===== Grounding.Leg :: public void Reset()
// RVA 0x2E9F950-0x2E9F9E4
void __fastcall RootMotion_FinalIK_Grounding_Leg__Reset(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  float v5; // s0
  __int64 v6; // x0
  int v7; // s1
  int v8; // w8
  int v9; // s2
  __int64 v10; // x0

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0
    && (*(float *)(a1 + 192) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0),
        *(_DWORD *)(a1 + 196) = v3,
        *(_DWORD *)(a1 + 200) = v4,
        v5 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0),
        v6 = *(_QWORD *)(a1 + 72),
        *(float *)(a1 + 184) = v5,
        *(_DWORD *)(a1 + 80) = 0,
        v6 != 0) )
  {
    *(float *)(a1 + 20) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
    *(_DWORD *)(a1 + 24) = v7;
    v8 = byte_6E343DF[5];
    *(_DWORD *)(a1 + 28) = v9;
    if ( v8 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    *(_OWORD *)(a1 + 32) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_Grounding__get_useRootRotation(v10);
  }
}


// ===== Grounding.OnRaycastDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x2E9FE68-0x2E9FF08
__int64 __fastcall RootMotion_FinalIK_Grounding_OnRaycastDelegate___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 6 )
    {
      a1[3] = &unk_296A76C;
LABEL_6:
      a1[7] = &unk_296A6A8;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return RootMotion_FinalIK_Grounding_OnCapsuleCastDelegate___ctor(v11);
}


// ===== Grounding.OnCapsuleCastDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x2E9FF08-0x2E9FFA8
__int64 __fastcall RootMotion_FinalIK_Grounding_OnCapsuleCastDelegate___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 8 )
    {
      a1[3] = &unk_296A8A8;
LABEL_6:
      a1[7] = &unk_296A7AC;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return RootMotion_FinalIK_Grounding_OnSphereCastDelegate___ctor(v11);
}


// ===== Grounding.OnSphereCastDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x2E9FFA8-0x2EA0048
__int64 __fastcall RootMotion_FinalIK_Grounding_OnSphereCastDelegate___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 7 )
    {
      a1[3] = &unk_296A9EC;
LABEL_6:
      a1[7] = &unk_296A920;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return RootMotion_FinalIK_Grounding_OnRaycastDelegate__Invoke(v11);
}


// ===== Grounding.OnRaycastDelegate :: public virtual bool Invoke(Vector3 origin, Vector3 direction, out RaycastHit hitInfo, float maxDistance, int layerMask, QueryTriggerInteraction queryTriggerInteraction)
// RVA 0x2EA0048-0x2EA005C
__int64 __fastcall RootMotion_FinalIK_Grounding_OnRaycastDelegate__Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           a4,
           *(_QWORD *)(a1 + 40));
}


// ===== Grounding.OnRaycastDelegate :: public virtual IAsyncResult BeginInvoke(Vector3 origin, Vector3 direction, out RaycastHit hitInfo, float maxDistance, int layerMask, QueryTriggerInteraction queryTriggerInteraction, AsyncCallback callback, object object)
// RVA 0x2EA005C-0x2EA01AC
__int64 __fastcall RootMotion_FinalIK_Grounding_OnRaycastDelegate__BeginInvoke(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13,
        __int64 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        unsigned __int64 a22,
        unsigned __int64 a23,
        unsigned __int64 a24,
        __int64 a25,
        unsigned __int64 a26)
{
  a24 = __PAIR64__(LODWORD(a9), LODWORD(a8));
  a22 = __PAIR64__(LODWORD(a11), LODWORD(a10));
  a23 = __PAIR64__(LODWORD(a7), LODWORD(a12));
  a26 = __PAIR64__(LODWORD(a13), a3);
  HIDWORD(a21) = a4;
  if ( (byte_6E343DF[155] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_QueryTriggerInteraction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RaycastHit_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[155] = 1;
  }
  a19 = 0;
  a17 = 0u;
  a18 = 0u;
  a16 = 0u;
  *(_QWORD *)&a16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                      M_UnityEngine_Vector3_TypeInfo,
                      (char *)&a23 + 4);
  *((_QWORD *)&a16 + 1) = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                            M_UnityEngine_Vector3_TypeInfo,
                            &a22);
  *(_QWORD *)&a17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83ABC)(M_UnityEngine_RaycastHit_TypeInfo, a2);
  *((_QWORD *)&a17 + 1) = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a26 + 4);
  *(_QWORD *)&a18 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(unk_6E4F650, &a26);
  *((_QWORD *)&a18 + 1) = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                            M_UnityEngine_QueryTriggerInteraction_TypeInfo,
                            (char *)&a21 + 4);
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, __int64))unk_2D838F4)(a1, &a16, a5, a6);
}


// ===== Grounding.OnRaycastDelegate :: public virtual bool EndInvoke(out RaycastHit hitInfo, IAsyncResult result)
// RVA 0x2EA01AC-0x2EA01D4
__int64 __fastcall RootMotion_FinalIK_Grounding_OnRaycastDelegate__EndInvoke(
        __int64 a1,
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
  __int64 v11; // x0

  *(&a9 - 1) = a2;
  if ( ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838F8)(a3, &a10) != 0 )
    return *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_Grounding_OnCapsuleCastDelegate__Invoke(v11);
}


// ===== Grounding.OnCapsuleCastDelegate :: public virtual bool Invoke(Vector3 point1, Vector3 point2, float radius, Vector3 direction, out RaycastHit hitInfo, float maxDistance, int layerMask, QueryTriggerInteraction queryTriggerInteraction)
// RVA 0x2EA01D4-0x2EA0200
__int64 __fastcall RootMotion_FinalIK_Grounding_OnCapsuleCastDelegate__Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           a4,
           *(_QWORD *)(a1 + 40));
}


// ===== Grounding.OnCapsuleCastDelegate :: public virtual IAsyncResult BeginInvoke(Vector3 point1, Vector3 point2, float radius, Vector3 direction, out RaycastHit hitInfo, float maxDistance, int layerMask, QueryTriggerInteraction queryTriggerInteraction, AsyncCallback callback, object object)
// RVA 0x2EA0200-0x2EA0388
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RootMotion_FinalIK_Grounding_OnCapsuleCastDelegate__BeginInvoke(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13,
        __int64 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        unsigned __int64 a23,
        unsigned __int64 a24,
        unsigned __int64 a25,
        __int64 a26,
        unsigned __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        int a37,
        __int64 a38)
{
  a25 = __PAIR64__(LODWORD(a9), LODWORD(a8));
  a23 = __PAIR64__(LODWORD(a11), LODWORD(a10));
  a24 = __PAIR64__(LODWORD(a7), LODWORD(a12));
  *(__int64 *)((char *)&a21 + 4) = a36;
  HIDWORD(a22) = a37;
  a27 = __PAIR64__(LODWORD(a13), a3);
  LODWORD(a21) = a4;
  if ( (byte_6E343DF[156] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_QueryTriggerInteraction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RaycastHit_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[156] = 1;
  }
  a20 = 0;
  a16 = 0u;
  a17 = 0u;
  a18 = 0u;
  a19 = 0u;
  *(_QWORD *)&a16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                      M_UnityEngine_Vector3_TypeInfo,
                      (char *)&a24 + 4);
  *((_QWORD *)&a16 + 1) = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                            M_UnityEngine_Vector3_TypeInfo,
                            &a23);
  *(_QWORD *)&a17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a27 + 4);
  *((_QWORD *)&a17 + 1) = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                            M_UnityEngine_Vector3_TypeInfo,
                            (char *)&a21 + 4);
  *(_QWORD *)&a18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83ABC)(M_UnityEngine_RaycastHit_TypeInfo, a2);
  *((_QWORD *)&a18 + 1) = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a38);
  *(_QWORD *)&a19 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(unk_6E4F650, &a27);
  *((_QWORD *)&a19 + 1) = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                            M_UnityEngine_QueryTriggerInteraction_TypeInfo,
                            &a21);
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, __int64))unk_2D838F4)(a1, &a16, a5, a6);
}


// ===== Grounding.OnCapsuleCastDelegate :: public virtual bool EndInvoke(out RaycastHit hitInfo, IAsyncResult result)
// RVA 0x2EA0388-0x2EA03B0
__int64 __fastcall RootMotion_FinalIK_Grounding_OnCapsuleCastDelegate__EndInvoke(
        __int64 a1,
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
  __int64 v11; // x0

  *(&a9 - 1) = a2;
  if ( ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838F8)(a3, &a10) != 0 )
    return *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_Grounding_OnSphereCastDelegate__Invoke(v11);
}


// ===== Grounding.OnSphereCastDelegate :: public virtual bool Invoke(Vector3 origin, float radius, Vector3 direction, out RaycastHit hitInfo, float maxDistance, int layerMask, QueryTriggerInteraction queryTriggerInteraction)
// RVA 0x2EA03B0-0x2EA03C4
__int64 __fastcall RootMotion_FinalIK_Grounding_OnSphereCastDelegate__Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           a4,
           *(_QWORD *)(a1 + 40));
}


// ===== Grounding.OnSphereCastDelegate :: public virtual IAsyncResult BeginInvoke(Vector3 origin, float radius, Vector3 direction, out RaycastHit hitInfo, float maxDistance, int layerMask, QueryTriggerInteraction queryTriggerInteraction, AsyncCallback callback, object object)
// RVA 0x2EA03C4-0x2EA0528
__int64 __fastcall RootMotion_FinalIK_Grounding_OnSphereCastDelegate__BeginInvoke(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13,
        float a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        unsigned __int64 a21,
        unsigned __int64 a22,
        unsigned __int64 a23,
        unsigned __int64 a24,
        __int64 a25,
        unsigned __int64 a26)
{
  a24 = __PAIR64__(LODWORD(a9), LODWORD(a8));
  a22 = __PAIR64__(LODWORD(a12), LODWORD(a11));
  a23 = __PAIR64__(LODWORD(a7), LODWORD(a13));
  a21 = __PAIR64__(a3, a4);
  a26 = __PAIR64__(LODWORD(a10), LODWORD(a14));
  if ( (byte_6E343DF[157] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_QueryTriggerInteraction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RaycastHit_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[157] = 1;
  }
  a17 = 0u;
  a18 = 0u;
  a19 = 0u;
  a20 = 0u;
  *(_QWORD *)&a17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                      M_UnityEngine_Vector3_TypeInfo,
                      (char *)&a23 + 4);
  *((_QWORD *)&a17 + 1) = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a26 + 4);
  *(_QWORD *)&a18 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                      M_UnityEngine_Vector3_TypeInfo,
                      &a22);
  *((_QWORD *)&a18 + 1) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83ABC)(M_UnityEngine_RaycastHit_TypeInfo, a2);
  *(_QWORD *)&a19 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(unk_6E4F680, &a26);
  *((_QWORD *)&a19 + 1) = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a21 + 4);
  *(_QWORD *)&a20 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                      M_UnityEngine_QueryTriggerInteraction_TypeInfo,
                      &a21);
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, __int64))unk_2D838F4)(a1, &a17, a5, a6);
}


// ===== Grounding.OnSphereCastDelegate :: public virtual bool EndInvoke(out RaycastHit hitInfo, IAsyncResult result)
// RVA 0x2EA0528-0x2EA0550
__int64 __fastcall RootMotion_FinalIK_Grounding_OnSphereCastDelegate__EndInvoke(
        __int64 a1,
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
  __int64 v11; // x0

  *(&a9 - 1) = a2;
  if ( ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838F8)(a3, &a10) != 0 )
    return *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_Grounding_Leg__get_isGrounded(v11);
}


// ===== Grounding.Leg :: public bool get_isGrounded()
// RVA 0x2EA0550-0x2EA0558
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__get_isGrounded(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== Grounding.Leg :: private void set_isGrounded(bool value)
// RVA 0x2EA0558-0x2EA0560
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__set_isGrounded(__int64 result, char a2)
{
  *(_BYTE *)(result + 16) = a2;
  return result;
}


// ===== Grounding.Leg :: public Vector3 get_IKPosition()
// RVA 0x2EA0560-0x2EA056C
float __fastcall RootMotion_FinalIK_Grounding_Leg__get_IKPosition(__int64 a1)
{
  return *(float *)(a1 + 20);
}


// ===== Grounding.Leg :: private void set_IKPosition(Vector3 value)
// RVA 0x2EA056C-0x2EA0578
float *__fastcall RootMotion_FinalIK_Grounding_Leg__set_IKPosition(float *result, float a2, float a3, float a4)
{
  result[5] = a2;
  result[6] = a3;
  result[7] = a4;
  return result;
}


// ===== Grounding.Leg :: public bool get_initiated()
// RVA 0x2EA0578-0x2EA0580
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__get_initiated(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 48);
}


// ===== Grounding.Leg :: private void set_initiated(bool value)
// RVA 0x2EA0580-0x2EA0588
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__set_initiated(__int64 result, char a2)
{
  *(_BYTE *)(result + 48) = a2;
  return result;
}


// ===== Grounding.Leg :: public float get_heightFromGround()
// RVA 0x2EA0588-0x2EA0590
float __fastcall RootMotion_FinalIK_Grounding_Leg__get_heightFromGround(__int64 a1)
{
  return *(float *)(a1 + 52);
}


// ===== Grounding.Leg :: private void set_heightFromGround(float value)
// RVA 0x2EA0590-0x2EA0598
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__set_heightFromGround(__int64 result, float a2)
{
  *(float *)(result + 52) = a2;
  return result;
}


// ===== Grounding.Leg :: public Vector3 get_velocity()
// RVA 0x2EA0598-0x2EA05A4
float __fastcall RootMotion_FinalIK_Grounding_Leg__get_velocity(__int64 a1)
{
  return *(float *)(a1 + 56);
}


// ===== Grounding.Leg :: private void set_velocity(Vector3 value)
// RVA 0x2EA05A4-0x2EA05B0
float *__fastcall RootMotion_FinalIK_Grounding_Leg__set_velocity(float *result, float a2, float a3, float a4)
{
  result[14] = a2;
  result[15] = a3;
  result[16] = a4;
  return result;
}


// ===== Grounding.Leg :: public Transform get_transform()
// RVA 0x2EA05B0-0x2EA05B8
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__get_transform(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== Grounding.Leg :: private void set_transform(Transform value)
// RVA 0x2EA05B8-0x2EA05C0
void __fastcall RootMotion_FinalIK_Grounding_Leg__set_transform(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Grounding.Leg :: public float get_IKOffset()
// RVA 0x2EA05C0-0x2EA05C8
float __fastcall RootMotion_FinalIK_Grounding_Leg__get_IKOffset(__int64 a1)
{
  return *(float *)(a1 + 80);
}


// ===== Grounding.Leg :: private void set_IKOffset(float value)
// RVA 0x2EA05C8-0x2EA05D0
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__set_IKOffset(__int64 result, float a2)
{
  *(float *)(result + 80) = a2;
  return result;
}


// ===== Grounding.Leg :: public RaycastHit get_heelHit()
// RVA 0x2EA05D0-0x2EA05E8
long double __usercall RootMotion_FinalIK_Grounding_Leg__get_heelHit@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  result = *(long double *)(a1 + 88);
  v3 = *(_OWORD *)(a1 + 104);
  v4 = *(_OWORD *)(a1 + 116);
  *(long double *)a2 = result;
  *(_OWORD *)(a2 + 16) = v3;
  *(_OWORD *)(a2 + 28) = v4;
  return result;
}


// ===== Grounding.Leg :: private void set_heelHit(RaycastHit value)
// RVA 0x2EA05E8-0x2EA0608
long double __fastcall RootMotion_FinalIK_Grounding_Leg__set_heelHit(__int64 a1, __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int64 v4; // x9

  result = *(long double *)a2;
  v3 = *(_OWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 120) = v4;
  *(_OWORD *)(a1 + 104) = v3;
  *(long double *)(a1 + 88) = result;
  return result;
}


// ===== Grounding.Leg :: public RaycastHit get_capsuleHit()
// RVA 0x2EA0608-0x2EA0620
long double __usercall RootMotion_FinalIK_Grounding_Leg__get_capsuleHit@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  result = *(long double *)(a1 + 132);
  v3 = *(_OWORD *)(a1 + 148);
  v4 = *(_OWORD *)(a1 + 160);
  *(long double *)a2 = result;
  *(_OWORD *)(a2 + 16) = v3;
  *(_OWORD *)(a2 + 28) = v4;
  return result;
}


// ===== Grounding.Leg :: private void set_capsuleHit(RaycastHit value)
// RVA 0x2EA0620-0x2EA0640
long double __fastcall RootMotion_FinalIK_Grounding_Leg__set_capsuleHit(__int64 a1, __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int64 v4; // x9

  result = *(long double *)a2;
  v3 = *(_OWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 172) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 164) = v4;
  *(_OWORD *)(a1 + 148) = v3;
  *(long double *)(a1 + 132) = result;
  return result;
}


// ===== Grounding.Leg :: public RaycastHit get_GetHitPoint()
// RVA 0x2EA0640-0x2EA0684
__int64 __usercall RootMotion_FinalIK_Grounding_Leg__get_GetHitPoint@<X0>(
        __int64 result@<X0>,
        _OWORD *a2@<X8>,
        __int64 a3)
{
  __int64 v3; // x30
  __int64 v4; // x9
  __int128 v5; // q0
  __int128 v6; // q1
  __int128 v7; // q2
  __int64 v8; // x0

  v4 = *(_QWORD *)(result + 176);
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(v4 + 84) == 2 )
    {
      v5 = *(_OWORD *)(result + 132);
      v6 = *(_OWORD *)(result + 148);
      v7 = *(_OWORD *)(result + 160);
    }
    else
    {
      v5 = *(_OWORD *)(result + 88);
      v6 = *(_OWORD *)(result + 104);
      v7 = *(_OWORD *)(result + 116);
    }
    *a2 = v5;
    a2[1] = v6;
    *(_OWORD *)((char *)a2 + 28) = v7;
  }
  else
  {
    *(&a3 - 2) = v3;
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Grounding_Leg__SetFootPosition(v8);
  }
  return result;
}


// ===== Grounding.Leg :: public void SetFootPosition(Vector3 position)
// RVA 0x2EA0684-0x2EA0698
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__SetFootPosition(__int64 result, float a2, float a3, float a4)
{
  *(float *)(result + 252) = a2;
  *(float *)(result + 256) = a3;
  *(_BYTE *)(result + 248) = 1;
  *(float *)(result + 260) = a4;
  return result;
}


// ===== Grounding.Leg :: public void OnEnable()
// RVA 0x2EA0698-0x2EA06D8
void __fastcall RootMotion_FinalIK_Grounding_Leg__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0
  _QWORD *v6; // x8
  long double v7; // q0
  long double v8; // q1
  long double v9; // q2

  if ( *(_BYTE *)(a1 + 48) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 72);
    if ( v2 != 0 )
    {
      *(float *)(a1 + 192) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
      *(_DWORD *)(a1 + 196) = v3;
      *(_DWORD *)(a1 + 200) = v4;
      *(float *)(a1 + 184) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_Grounding_Leg__GetRaycastHit(v6, v5, v7, v8, v9);
    }
  }
}


// ===== Grounding.Leg :: private RaycastHit GetRaycastHit(Vector3 offsetFromHeel)
// RVA 0x2EA06D8-0x2EA0988
// local variable allocation has failed, the output may be wrong!
void __usercall RootMotion_FinalIK_Grounding_Leg__GetRaycastHit(
        __int64 a1@<X0>,
        _OWORD *a2@<X8>,
        long double a3@<Q0>,
        long double a4@<Q1>,
        long double a5@<Q2>,
        __int128 a6,
        __int128 a7)
{
  __int64 v8; // x8
  float v10; // s8
  float v11; // s13
  float v12; // s9
  float v13; // s0
  float v14; // s2
  float v15; // s3
  __int64 v16; // x0
  __int64 v17; // x8
  float v18; // s10
  float v19; // s11
  float v20; // s12
  __int64 v21; // x21
  float v22; // s14
  unsigned int v23; // w0
  float v24; // s10
  float v25; // s1
  float v26; // s11
  float v27; // s2
  float v28; // s12
  float *v29; // x8
  long double v30; // q1
  float v31; // s10
  float v32; // s11
  float v33; // s2
  float v34; // s12
  float *v35; // x8
  __int64 v36; // x8
  float v37; // s0
  __int64 v38; // x0
  __int128 v39; // q1
  __int128 v40; // q2
  __int64 v41; // x0
  float v42; // s0
  float v43; // s1
  float v44; // s2
  float v45; // s3
  float v46; // s4
  float v47; // s5

  v8 = *(_QWORD *)(a1 + 176);
  *(__int128 *)((char *)&a7 + 12) = 0u;
  a6 = 0u;
  a7 = 0u;
  if ( v8 == 0 )
    goto LABEL_22;
  v10 = *(float *)&a3 + *(float *)(a1 + 264);
  v11 = *(float *)&a4 + *(float *)(a1 + 268);
  v12 = *(float *)&a5 + *(float *)(a1 + 272);
  if ( *(_BYTE *)(v8 + 80) != 0 )
  {
    v13 = *(float *)(v8 + 20);
    v14 = *(float *)(a1 + 240) * v13;
    v15 = *(float *)(a1 + 244) * v13;
    *(float *)&a3 = v10 - (float)(*(float *)(a1 + 236) * v13);
    *(float *)&a4 = v11 - v14;
    *(float *)&a5 = v12 - v15;
  }
  else
  {
    v16 = *(_QWORD *)(v8 + 112);
    if ( v16 == 0 )
      goto LABEL_22;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
    *(float *)&a3 = v10;
    *(float *)&a5 = v12;
  }
  ((void (__fastcall *)(__int128 *, _QWORD, long double, long double, long double))UnityEngine_RaycastHit__set_point)(
    &a6,
    0,
    a3,
    a4,
    a5);
  ((void (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_RaycastHit__set_normal)(
    &a6,
    0,
    *(float *)(a1 + 236),
    *(float *)(a1 + 240),
    *(float *)(a1 + 244));
  v17 = *(_QWORD *)(a1 + 176);
  if ( v17 != 0 )
  {
    v18 = *(float *)(v17 + 20);
    if ( v18 <= 0.0 )
    {
LABEL_21:
      v39 = a7;
      v40 = *(__int128 *)((char *)&a7 + 12);
      *a2 = a6;
      a2[1] = v39;
      *(_OWORD *)((char *)a2 + 28) = v40;
      return;
    }
    v19 = *(float *)(a1 + 236);
    v20 = *(float *)(a1 + 240);
    v21 = *(_QWORD *)(v17 + 168);
    v22 = *(float *)(a1 + 244);
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(v17 + 16), 0);
    if ( v21 != 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, __int64, _QWORD, float, float, float, float, float, float, float))(v21 + 24))(
        *(_QWORD *)(v21 + 64),
        &a6,
        v23,
        1,
        *(_QWORD *)(v21 + 40),
        v10 + (float)(v18 * v19),
        v11 + (float)(v18 * v20),
        v12 + (float)(v18 * v22),
        -v19,
        -v20,
        -v22,
        v18 + v18);
      v24 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a6, 0);
      v26 = v25;
      v28 = v27;
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      if ( (float)((float)((float)(v28 - v29[2]) * (float)(v28 - v29[2]))
                 + (float)((float)((float)(v24 - *v29) * (float)(v24 - *v29))
                         + (float)((float)(v26 - v29[1]) * (float)(v26 - v29[1])))) >= 1.0e-10 )
        goto LABEL_21;
      v31 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a6, 0);
      v32 = *(float *)&v30;
      v34 = v33;
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v35 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      if ( (float)((float)((float)(v34 - v35[2]) * (float)(v34 - v35[2]))
                 + (float)((float)((float)(v31 - *v35) * (float)(v31 - *v35))
                         + (float)((float)(v32 - v35[1]) * (float)(v32 - v35[1])))) >= 1.0e-10 )
        goto LABEL_21;
      v36 = *(_QWORD *)(a1 + 176);
      if ( v36 != 0 )
      {
        if ( *(_BYTE *)(v36 + 80) != 0 )
        {
          v37 = *(float *)(v36 + 20);
          v10 = v10 - (float)(*(float *)(a1 + 236) * v37);
          *(float *)&v30 = v11 - (float)(*(float *)(a1 + 240) * v37);
          v12 = v12 - (float)(*(float *)(a1 + 244) * v37);
LABEL_20:
          ((void (__fastcall *)(__int128 *, _QWORD, float, long double, float))UnityEngine_RaycastHit__set_point)(
            &a6,
            0,
            v10,
            v30,
            v12);
          goto LABEL_21;
        }
        v38 = *(_QWORD *)(v36 + 112);
        if ( v38 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v38, 0);
          goto LABEL_20;
        }
      }
    }
  }
LABEL_22:
  v41 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_FinalIK_Grounding_Leg__SetFootToPoint(v41, v42, v43, v44, v45, v46, v47);
}


// ===== Grounding.Leg :: private void SetFootToPoint(Vector3 normal, Vector3 point)
// RVA 0x2EA0988-0x2EA0A08
void __fastcall RootMotion_FinalIK_Grounding_Leg__SetFootToPoint(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        float a5,
        float a6,
        float a7)
{
  float v7; // s11
  float v8; // s12
  float v10; // s13
  long double v14; // q0
  float v15; // s1
  float v16; // s2
  long double v17; // q0
  int v18; // s1
  int v19; // s2
  int v20; // s3

  v7 = *(float *)(a1 + 236);
  v8 = *(float *)(a1 + 240);
  v10 = *(float *)(a1 + 244);
  v14 = RootMotion_FinalIK_Grounding_Leg__RotateNormal();
  v17 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
          0,
          v7,
          v8,
          v10,
          *(float *)&v14,
          v15,
          v16);
  *(_DWORD *)(a1 + 204) = LODWORD(v17);
  *(_DWORD *)(a1 + 208) = v18;
  *(_DWORD *)(a1 + 212) = v19;
  *(_DWORD *)(a1 + 216) = v20;
  *(float *)(a1 + 52) = RootMotion_FinalIK_Grounding_Leg__GetHeightFromGround(a1, a5, a6, a7);
}


// ===== Grounding.Leg :: private void SetFootToPlane(Vector3 planeNormal, Vector3 planePoint, Vector3 heelHitPoint)
// RVA 0x2EA0A08-0x2EA0B20
void __fastcall RootMotion_FinalIK_Grounding_Leg__SetFootToPlane(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        float a32)
{
  long double v25; // q0
  float v26; // s1
  float v27; // s2
  __int64 v28; // x1
  __int64 v29; // x2
  __int64 v30; // x3
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  float v35; // s0
  __int64 v36; // x8
  int v37; // s1
  int v38; // s2
  int v39; // s3
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float HeightFromGround; // s0
  __int64 v44; // x0
  _QWORD *v45; // x8
  long double v46; // q0
  float v47; // s1
  float v48; // s2

  v25 = RootMotion_FinalIK_Grounding_Leg__RotateNormal();
  v35 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
          0,
          *(float *)(a1 + 236),
          *(float *)(a1 + 240),
          *(float *)(a1 + 244),
          *(float *)&v25,
          v26,
          v27);
  v36 = *(_QWORD *)(a1 + 176);
  *(float *)(a1 + 204) = v35;
  *(_DWORD *)(a1 + 208) = v37;
  *(_DWORD *)(a1 + 212) = v38;
  *(_DWORD *)(a1 + 216) = v39;
  if ( v36 != 0 )
  {
    RootMotion_V3Tools__LineToPlane(0, v28, v29, v30, v31, v32, v33, v34);
    *(float *)(a1 + 52) = RootMotion_FinalIK_Grounding_Leg__GetHeightFromGround(a1, v40, v41, v42);
    HeightFromGround = RootMotion_FinalIK_Grounding_Leg__GetHeightFromGround(
                         a1,
                         *(float *)&a31,
                         *((float *)&a31 + 1),
                         a32);
    if ( *(float *)(a1 + 52) <= HeightFromGround )
      HeightFromGround = *(float *)(a1 + 52);
    *(float *)(a1 + 52) = HeightFromGround;
  }
  else
  {
    v44 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_Grounding_Leg__GetCapsuleHit(v45, v44, v46, v47, v48);
  }
}


// ===== Grounding.Leg :: private RaycastHit GetCapsuleHit(Vector3 offsetFromHeel)
// RVA 0x2EA0B20-0x2EA0EB4
// local variable allocation has failed, the output may be wrong!
void __usercall RootMotion_FinalIK_Grounding_Leg__GetCapsuleHit(
        __int64 a1@<X0>,
        _OWORD *a2@<X8>,
        float a3@<S0>,
        float a4@<S1>,
        float a5@<S2>,
        __int128 a6,
        __int128 a7,
        __int128 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12)
{
  __int64 v14; // x0
  long double v18; // q0
  int v19; // s1
  long double v20; // q2
  long double v21; // q4
  __int64 v22; // x8
  float v23; // s8
  float v24; // s1
  __int64 v25; // x0
  int v26; // s1
  __int64 v27; // x8
  float v28; // s13
  __int64 v29; // x21
  float v30; // s12
  unsigned int v31; // w0
  double v32; // d0
  __int64 v33; // x8
  float v34; // s0
  float32x2_t v35; // d1
  float v36; // s2
  double v37; // d0
  float v38; // s9
  float v39; // s1
  float v40; // s10
  float v41; // s2
  float v42; // s11
  float *v43; // x8
  long double v44; // q0
  long double v45; // q1
  float v46; // s9
  float v47; // s10
  float v48; // s2
  float v49; // s11
  float *v50; // x8
  __int64 v51; // x8
  float v52; // s0
  float v53; // s2
  float v54; // s3
  __int64 v55; // x0
  __int128 v56; // q1
  __int128 v57; // q2
  __int64 v58; // x0
  float32x2_t v59; // [xsp+20h] [xbp+20h]
  float v60; // [xsp+30h] [xbp+30h]
  long double v61; // [xsp+40h] [xbp+40h]

  v14 = *(_QWORD *)(a1 + 176);
  *(__int128 *)((char *)&a12 + 12) = 0u;
  a11 = 0u;
  a12 = 0u;
  if ( v14 == 0 )
    goto LABEL_28;
  RootMotion_FinalIK_Grounding__GetFootCenterOffset(v14);
  v22 = *(_QWORD *)(a1 + 176);
  if ( *(_BYTE *)(a1 + 84) != 0 )
    *(float *)&v20 = -*(float *)&v20;
  if ( v22 == 0 )
    goto LABEL_28;
  DWORD1(v18) = v19;
  v23 = *(float *)&v20 + *(float *)(a1 + 272);
  *(float32x2_t *)&v21 = vadd_f32(
                           *(float32x2_t *)(a1 + 264),
                           vbsl_s8(
                             vcltz_s32(vshl_n_s32(vdup_n_s32(*(_BYTE *)(a1 + 84) == 0), 0x1Fu)),
                             *(int8x8_t *)&v18,
                             vneg_f32(*(float32x2_t *)&v18)));
  v61 = v21;
  if ( *(_BYTE *)(v22 + 80) != 0 )
  {
    v24 = *(float *)(v22 + 20);
    *(float32x2_t *)&v20 = vmul_n_f32(*(float32x2_t *)(a1 + 236), v24);
    *(float32x2_t *)&v18 = vsub_f32(*(float32x2_t *)&v21, *(float32x2_t *)&v20);
    *(float *)&v20 = v23 - (float)(*(float *)(a1 + 244) * v24);
  }
  else
  {
    v25 = *(_QWORD *)(v22 + 112);
    if ( v25 == 0 )
      goto LABEL_28;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
    v18 = v61;
    *(float *)&v20 = v23;
    DWORD1(v18) = v26;
  }
  ((void (__fastcall *)(__int128 *, _QWORD, long double, float, long double))UnityEngine_RaycastHit__set_point)(
    &a11,
    0,
    v18,
    *((float *)&v18 + 1),
    v20);
  ((void (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_RaycastHit__set_normal)(
    &a11,
    0,
    *(float *)(a1 + 236),
    *(float *)(a1 + 240),
    *(float *)(a1 + 244));
  v27 = *(_QWORD *)(a1 + 176);
  if ( v27 == 0 )
    goto LABEL_28;
  v28 = *(float *)(a1 + 244);
  v29 = *(_QWORD *)(v27 + 176);
  v30 = *(float *)(v27 + 32);
  v60 = *(float *)(v27 + 20);
  v59.n64_u64[0] = *(unsigned __int64 *)(a1 + 236);
  v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(v27 + 16), 0);
  if ( v29 == 0 )
    goto LABEL_28;
  v32 = vadd_f32(*(float32x2_t *)&v61, vmul_n_f32(v59, v60)).n64_f64[0];
  if ( ((*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, __int64, _QWORD, double, float, float, float, float, float, float))(v29 + 24))(
          *(_QWORD *)(v29 + 64),
          &a11,
          v31,
          1,
          *(_QWORD *)(v29 + 40),
          v32,
          *((float *)&v32 + 1),
          v23 + (float)(v60 * v28),
          a3 + *(float *)&v32,
          a4 + *((float *)&v32 + 1),
          a5 + (float)(v23 + (float)(v60 * v28)),
          v30)
      & 1) != 0
    && (COERCE_UNSIGNED_INT(((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a11, 0))
      & 0x7FFFFFFF) >= 0x7F800001 )
  {
    v33 = *(_QWORD *)(a1 + 176);
    if ( v33 == 0 )
      goto LABEL_28;
    v34 = *(float *)(v33 + 20);
    v35.n64_u64[0] = vmul_n_f32(*(float32x2_t *)(a1 + 236), v34).n64_u64[0];
    v36 = (float)(*(float *)(a1 + 244) * v34) + (float)(*(float *)(a1 + 244) * v34);
    v37 = vsub_f32(*(float32x2_t *)&v61, vadd_f32(v35, v35)).n64_f64[0];
    ((void (__fastcall *)(__int128 *, _QWORD, double, float, float))UnityEngine_RaycastHit__set_point)(
      &a11,
      0,
      v37,
      *((float *)&v37 + 1),
      v23 - v36);
    ((void (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_RaycastHit__set_normal)(
      &a11,
      0,
      *(float *)(a1 + 236),
      *(float *)(a1 + 240),
      *(float *)(a1 + 244));
  }
  v38 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a11, 0);
  v40 = v39;
  v42 = v41;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v43 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v42 - v43[2]) * (float)(v42 - v43[2]))
             + (float)((float)((float)(v38 - *v43) * (float)(v38 - *v43))
                     + (float)((float)(v40 - v43[1]) * (float)(v40 - v43[1])))) >= 1.0e-10 )
    goto LABEL_27;
  v46 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a11, 0);
  v47 = *(float *)&v45;
  v49 = v48;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v50 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v49 - v50[2]) * (float)(v49 - v50[2]))
             + (float)((float)((float)(v46 - *v50) * (float)(v46 - *v50))
                     + (float)((float)(v47 - v50[1]) * (float)(v47 - v50[1])))) >= 1.0e-10 )
    goto LABEL_27;
  v51 = *(_QWORD *)(a1 + 176);
  if ( v51 != 0 )
  {
    if ( *(_BYTE *)(v51 + 80) != 0 )
    {
      v52 = *(float *)(v51 + 20);
      v53 = *(float *)(a1 + 240) * v52;
      v54 = *(float *)(a1 + 244) * v52;
      *(float *)&v44 = *(float *)&v61 - (float)(*(float *)(a1 + 236) * v52);
      *(float *)&v45 = *((float *)&v61 + 1) - v53;
      v23 = v23 - v54;
LABEL_26:
      ((void (__fastcall *)(__int128 *, _QWORD, long double, long double, float))UnityEngine_RaycastHit__set_point)(
        &a11,
        0,
        v44,
        v45,
        v23);
LABEL_27:
      v56 = a12;
      v57 = *(__int128 *)((char *)&a12 + 12);
      *a2 = a11;
      a2[1] = v56;
      *(_OWORD *)((char *)a2 + 28) = v57;
      return;
    }
    v55 = *(_QWORD *)(v51 + 112);
    if ( v55 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v55, 0);
      v44 = v61;
      goto LABEL_26;
    }
  }
LABEL_28:
  v58 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_FinalIK_Grounding_Leg__get_stepHeightFromGround(v58);
}


// ===== Grounding.Leg :: public float get_stepHeightFromGround()
// RVA 0x2EA0EB4-0x2EA0EE4
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__get_stepHeightFromGround(
        __int64 result,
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

  if ( *(_QWORD *)(result + 176) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Grounding_Leg__RotateFoot(v10);
  }
  return result;
}


// ===== Grounding.Leg :: private void RotateFoot()
// RVA 0x2EA0EE4-0x2EA0F44
void __fastcall RootMotion_FinalIK_Grounding_Leg__RotateFoot(__int64 a1)
{
  __int64 RotationOffsetTarget; // x0
  float v3; // s0
  float v4; // s1
  float v5; // s2
  float v6; // s3
  int v7; // s1
  int v8; // s2
  int v9; // s3
  __int64 v10; // x0

  RotationOffsetTarget = RootMotion_FinalIK_Grounding_Leg__GetRotationOffsetTarget();
  if ( *(_QWORD *)(a1 + 176) != 0 )
  {
    *(float *)(a1 + 220) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                             0,
                             *(float *)(a1 + 220),
                             *(float *)(a1 + 224),
                             *(float *)(a1 + 228),
                             *(float *)(a1 + 232),
                             v3,
                             v4,
                             v5,
                             v6);
    *(_DWORD *)(a1 + 224) = v7;
    *(_DWORD *)(a1 + 228) = v8;
    *(_DWORD *)(a1 + 232) = v9;
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(RotationOffsetTarget);
    RootMotion_FinalIK_Grounding_Leg__RotateNormal(v10);
  }
}


// ===== Grounding.Leg :: private Vector3 RotateNormal(Vector3 normal)
// RVA 0x2EA0F44-0x2EA0FB0
float __fastcall RootMotion_FinalIK_Grounding_Leg__RotateNormal(__int64 a1, float a2, float a3, float a4)
{
  __int64 v4; // x8
  float v5; // s3
  __int64 v7; // x0
  float v8; // s0
  float v9; // s1
  float v10; // s2

  v4 = *(_QWORD *)(a1 + 176);
  if ( v4 != 0 )
  {
    v5 = a2;
    if ( *(_DWORD *)(v4 + 84) != 2 )
      return ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Vector3__RotateTowards)(
               0,
               *(float *)(a1 + 236),
               *(float *)(a1 + 240),
               *(float *)(a1 + 244),
               a2,
               a3,
               a4,
               *(float *)(v4 + 52) * 0.017453,
               *(float *)(a1 + 188));
    return v5;
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Grounding_Leg__GetHeightFromGround(v7, v8, v9, v10);
  }
}


// ===== Grounding.Leg :: private float GetHeightFromGround(Vector3 hitPoint)
// RVA 0x2EA0FB0-0x2EA1000
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__GetHeightFromGround(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 != 0 )
  {
    RootMotion_FinalIK_Grounding__GetVerticalOffset(v2);
    return RootMotion_FinalIK_Grounding_Leg__get_rootYOffset(a1);
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Grounding_Leg__get_rootYOffset(v4);
  }
}


// ===== Grounding.Leg :: private float get_rootYOffset()
// RVA 0x2EA1000-0x2EA108C
__int64 __fastcall RootMotion_FinalIK_Grounding_Leg__get_rootYOffset(__int64 a1)
{
  __int64 v1; // x19
  __int64 v3; // x0
  __int64 v5; // x0

  v1 = *(_QWORD *)(a1 + 176);
  if ( v1 != 0 )
  {
    v3 = *(_QWORD *)(v1 + 112);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
      if ( *(_QWORD *)(a1 + 176) != 0 )
        return RootMotion_FinalIK_Grounding__GetVerticalOffset(v1);
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_Grounding_Leg__GetRotationOffsetTarget(v5);
}


// ===== Grounding.Leg :: private Quaternion GetRotationOffsetTarget()
// RVA 0x2EA108C-0x2EA1240
void __fastcall RootMotion_FinalIK_Grounding_Leg__GetRotationOffsetTarget(__int64 a1)
{
  __int64 v1; // x8
  float v2; // s0
  __int64 v4; // x8
  float v5; // s8
  float v6; // s9
  float v7; // s10
  float v8; // s11
  float *v9; // x9
  float v10; // s12
  float v11; // s13
  float v12; // s14
  float v13; // s15
  float v14; // s0
  long double v15; // q2
  long double v16; // q3
  long double v17; // q4
  long double v18; // q5
  long double v19; // q6
  long double v20; // q7
  __int64 v21; // x0

  v1 = *(_QWORD *)(a1 + 176);
  if ( v1 == 0 )
    goto LABEL_13;
  v2 = *(float *)(v1 + 52);
  if ( v2 > 0.0 )
  {
    if ( v2 >= 180.0 )
      return;
    if ( byte_6E343DF[5] != 0
      || (((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo),
          v4 = *(_QWORD *)(a1 + 176),
          byte_6E343DF[5] = 1,
          v4 != 0) )
    {
      v5 = *(float *)(a1 + 204);
      v6 = *(float *)(a1 + 208);
      v7 = *(float *)(a1 + 212);
      v8 = *(float *)(a1 + 216);
      v9 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
      v11 = *v9;
      v10 = v9[1];
      v12 = v9[2];
      v13 = v9[3];
      if ( fminf(
             fabsf((float)(v8 * v13) + (float)((float)(v7 * v12) + (float)((float)(v6 * v10) + (float)(v5 * *v9)))),
             1.0) <= 1.0 )
      {
        v14 = ((float (*)(void))acosf)();
        if ( (float)((float)(v14 + v14) * 57.296) != 0.0 )
        {
          *(float *)&v15 = v12;
          *(float *)&v16 = v13;
          *(float *)&v17 = v5;
          *(float *)&v18 = v6;
          *(float *)&v19 = v7;
          *(float *)&v20 = v8;
          ((void (__fastcall *)(_QWORD, float, float, long double, long double, long double, long double, long double, long double))UnityEngine_Quaternion__SlerpUnclamped)(
            0,
            v11,
            v10,
            v15,
            v16,
            v17,
            v18,
            v19,
            v20);
        }
      }
      return;
    }
LABEL_13:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_Grounding_Pelvis__get_IKOffset(v21);
    return;
  }
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
}


// ===== Grounding.Pelvis :: public Vector3 get_IKOffset()
// RVA 0x2EA1240-0x2EA124C
float __fastcall RootMotion_FinalIK_Grounding_Pelvis__get_IKOffset(__int64 a1)
{
  return *(float *)(a1 + 16);
}


// ===== Grounding.Pelvis :: private void set_IKOffset(Vector3 value)
// RVA 0x2EA124C-0x2EA1258
float *__fastcall RootMotion_FinalIK_Grounding_Pelvis__set_IKOffset(float *result, float a2, float a3, float a4)
{
  result[4] = a2;
  result[5] = a3;
  result[6] = a4;
  return result;
}


// ===== Grounding.Pelvis :: public float get_heightOffset()
// RVA 0x2EA1258-0x2EA1260
float __fastcall RootMotion_FinalIK_Grounding_Pelvis__get_heightOffset(__int64 a1)
{
  return *(float *)(a1 + 28);
}


// ===== Grounding.Pelvis :: private void set_heightOffset(float value)
// RVA 0x2EA1260-0x2EA1268
__int64 __fastcall RootMotion_FinalIK_Grounding_Pelvis__set_heightOffset(__int64 result, float a2)
{
  *(float *)(result + 28) = a2;
  return result;
}


// ===== Grounding.Pelvis :: public void OnEnable()
// RVA 0x2EA1268-0x2EA12BC
void __fastcall RootMotion_FinalIK_Grounding_Pelvis__OnEnable(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2

  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 32);
    if ( v1 != 0
      && (v3 = *(_QWORD *)(v1 + 112)) != 0
      && (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0)) != 0 )
    {
      *(float *)(a1 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
      *(_DWORD *)(a1 + 44) = v5;
      *(_DWORD *)(a1 + 48) = v6;
      *(float *)(a1 + 60) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    }
    else
    {
      ((void (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_AimIK__OpenUserManual();
    }
  }
}


