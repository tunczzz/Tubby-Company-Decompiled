// ===== GrahamVR.GrahamVRGate :: private void Awake()
// RVA 0x3055A2C-0x3055C94
__int64 __fastcall GrahamVR_GrahamVRGate__Awake(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  float v4; // s0
  int v5; // w8
  int v6; // s1
  int v7; // s2
  float32x2_t v8; // d0
  unsigned __int32 v9; // s1
  float v10; // s2
  float v11; // s8
  float v12; // s3
  float32x2_t *v13; // x8
  float32x2_t v14; // d4
  float v15; // s2
  __int64 Source; // x0
  __int64 v17; // x20
  __int64 v18; // x1
  _QWORD *v19; // x20
  __int64 v20; // x21
  __int64 v21; // x0
  unsigned __int32 v23; // [xsp+0h] [xbp+0h]
  unsigned __int32 v24; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34F11 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_NavMeshObstacle___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F11 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  *(_QWORD *)(a1 + 112) = v2;
  v3 = (_QWORD *)(a1 + 112);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v2);
  if ( *(_QWORD *)(a1 + 112) != 0 )
  {
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(*(_QWORD *)(a1 + 112), 1, 0);
    if ( *v3 != 0 )
    {
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(*v3, 1, 0);
      if ( *v3 != 0 )
      {
        v4 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*v3, 0);
        v5 = *(unsigned __int8 *)(a1 + 48);
        *(float *)(a1 + 120) = v4;
        *(_DWORD *)(a1 + 124) = v6;
        *(_DWORD *)(a1 + 128) = v7;
        if ( v5 != 0 )
        {
          if ( *v3 == 0 )
            goto LABEL_22;
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*v3, 0);
          v11 = v10;
          if ( byte_6E343E6[0] == 0 )
          {
            v23 = v9;
            v24 = v8.n64_u32[0];
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            v9 = v23;
            v8.n64_u32[0] = v24;
            byte_6E343E6[0] = 1;
          }
          v8.n64_u32[1] = v9;
          v12 = *(float *)(a1 + 36);
          v13 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v14.n64_u64[0] = v13[3].n64_u64[0];
          v15 = v13[4].n64_f32[0];
          *(_DWORD *)(a1 + 32) = 1065353216;
          *(float32x2_t *)(a1 + 120) = vsub_f32(v8, vmul_n_f32(v14, v12));
          *(float *)(a1 + 128) = v11 - (float)(v15 * v12);
          *(float *)(a1 + 132) = v12;
        }
        GrahamVR_GrahamVRGate__BuildMeshColliders(a1);
        *(_QWORD *)(a1 + 184) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                                  a1,
                                  1,
                                  M_Method_UnityEngine_Component_GetComponentsInChildren_NavMeshObstacle___);
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 184);
        GrahamVR_GrahamVRGate__BlockMonsters(a1);
        *(_QWORD *)(a1 + 152) = GrahamVR_GrahamVRGate__MakeSource(a1, 0);
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 152);
        Source = GrahamVR_GrahamVRGate__MakeSource(a1, 0);
        *(_QWORD *)(a1 + 160) = Source;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, Source);
        v17 = *(_QWORD *)(a1 + 104);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
          v18 = *(_QWORD *)(a1 + 104);
        else
          v18 = GrahamVR_GrahamVRGate__MakeSource(a1, 1);
        *(_QWORD *)(a1 + 144) = v18;
        v19 = (_QWORD *)(a1 + 144);
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
        v20 = *(_QWORD *)(a1 + 72);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
        {
          if ( *v19 == 0 )
            goto LABEL_22;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_AudioSource__set_clip)(
            *v19,
            *(_QWORD *)(a1 + 72),
            0);
        }
        if ( *v19 != 0 )
          JUMPOUT(0x6297AA0);
      }
    }
  }
LABEL_22:
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGate__BuildMeshColliders(v21);
}


// ===== GrahamVR.GrahamVRGate :: private void BuildMeshColliders()
// RVA 0x3055C94-0x3056228
__int64 __fastcall GrahamVR_GrahamVRGate__BuildMeshColliders(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11)
{
  __int64 result; // x0
  __int64 v13; // x8
  __int64 v14; // x20
  int v15; // w25
  unsigned __int64 v16; // x26
  __int64 v17; // x27
  __int64 *v18; // x21
  __int64 v19; // x8
  unsigned int v20; // w9
  __int64 v21; // x11
  __int64 v22; // x11
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x23
  __int64 v26; // x23
  __int64 v27; // x23
  __int64 v28; // x0
  __int64 v29; // x23
  __int64 v30; // x0
  double v31; // d0
  __int64 v32; // x0
  __int64 v33; // x23
  int v34; // w8
  __int64 v35; // x20
  __int64 v36; // x19
  __int64 v37; // x0
  __int64 v38; // x20
  int v39; // w8
  __int64 v40; // x19
  __int64 v41; // x20
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // [xsp+0h] [xbp+0h]

  if ( (unk_6E34F12 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_MeshCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_LineRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_ParticleSystemRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Collider);
    unk_6E34F12 = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
             a1,
             1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
  if ( result != 0 )
  {
    v13 = *(_QWORD *)(result + 24);
    v14 = result;
    if ( (int)v13 >= 1 )
    {
      v44 = a1;
      v15 = 0;
      v16 = 0;
      while ( 1 )
      {
        if ( v16 >= (unsigned int)v13 )
          goto LABEL_72;
        v17 = v14 + 32;
        v18 = *(__int64 **)(v14 + 32 + 8 * v16);
        if ( v18 == nullptr )
          goto LABEL_14;
        v19 = *v18;
        if ( *v18 != M_UnityEngine_ParticleSystemRenderer_TypeInfo && v19 != M_UnityEngine_LineRenderer_TypeInfo )
          break;
LABEL_45:
        LODWORD(v13) = *(_DWORD *)(v14 + 24);
        if ( (__int64)++v16 >= (int)v13 )
        {
          if ( v15 < 1 )
            return result;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
                     v44,
                     M_Method_UnityEngine_Component_GetComponents_BoxCollider___);
          if ( result == 0 )
            goto LABEL_71;
          v34 = *(_DWORD *)(result + 24);
          v35 = result;
          if ( v34 >= 1 )
          {
            v36 = 0;
            while ( (unsigned int)v36 < v34 )
            {
              v37 = *(_QWORD *)(v35 + 32 + 8 * v36);
              if ( v37 == 0 )
                goto LABEL_71;
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v37, 0, 0);
              v34 = *(_DWORD *)(v35 + 24);
              if ( (int)++v36 >= v34 )
                goto LABEL_61;
            }
            goto LABEL_72;
          }
LABEL_61:
          v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v44,
                  M_Method_UnityEngine_Component_GetComponent_Renderer___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v38, 0, 0);
          if ( (result & 1) != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
                       v44,
                       M_Method_UnityEngine_Component_GetComponents_MeshCollider___);
            if ( result == 0 )
              goto LABEL_71;
            v39 = *(_DWORD *)(result + 24);
            v40 = result;
            if ( v39 >= 1 )
            {
              v41 = 0;
              while ( (unsigned int)v41 < v39 )
              {
                v42 = *(_QWORD *)(v40 + 32 + 8 * v41);
                if ( v42 == 0 )
                  goto LABEL_71;
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v42, 0, 0);
                v39 = *(_DWORD *)(v40 + 24);
                if ( (int)++v41 >= v39 )
                  return result;
              }
              goto LABEL_72;
            }
          }
          return result;
        }
      }
      v20 = *(unsigned __int8 *)(v19 + 304);
      v21 = *(unsigned __int8 *)(M_UnityEngine_SkinnedMeshRenderer_TypeInfo + 304LL);
      if ( v20 >= (unsigned int)v21
        && *(_QWORD *)(*(_QWORD *)(v19 + 200) + 8 * v21 - 8) == M_UnityEngine_SkinnedMeshRenderer_TypeInfo )
      {
        v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                *(_QWORD *)(v17 + 8 * v16),
                0);
      }
      else
      {
        v22 = *(unsigned __int8 *)(M_UnityEngine_MeshRenderer_TypeInfo + 304LL);
        if ( v20 < (unsigned int)v22
          || *(_QWORD *)(*(_QWORD *)(v19 + 200) + 8 * v22 - 8) != M_UnityEngine_MeshRenderer_TypeInfo )
        {
LABEL_14:
          v23 = 0;
LABEL_15:
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0);
          if ( (result & 1) == 0 )
          {
            if ( v23 == 0 )
              goto LABEL_71;
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_vertexCount)(v23, 0);
            if ( (_DWORD)result != 0 )
            {
              if ( v18 == nullptr )
                goto LABEL_71;
              v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_transform)(v18, 0);
              if ( v24 == 0 )
                goto LABEL_71;
              v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__Find)(
                      v24,
                      StringLiteral_Collider,
                      0);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
              {
                if ( v25 == 0 )
                  goto LABEL_71;
                v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v25, 0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v26, 0);
              }
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(v23, 0) & 1) != 0 )
              {
                v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                        v18,
                        M_Method_UnityEngine_Component_GetComponent_MeshCollider___);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0) & 1) != 0 )
                {
                  v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
                  if ( v28 == 0 )
                    goto LABEL_71;
                  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                          v28,
                          M_Method_UnityEngine_GameObject_AddComponent_MeshCollider___);
                }
                if ( v27 == 0 )
                  goto LABEL_71;
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshCollider__set_sharedMesh)(v27, v23, 0);
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MeshCollider__set_convex)(
                           v27,
                           0,
                           0);
              }
              else
              {
                v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                        v18,
                        M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v29, 0, 0) & 1) != 0 )
                {
                  v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
                  if ( v30 == 0 )
                    goto LABEL_71;
                  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                          v30,
                          M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
                }
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(
                  &a10,
                  v23,
                  0);
                if ( v29 == 0 )
                  goto LABEL_71;
                ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_center)(
                  v29,
                  0,
                  *(float *)&a10,
                  *((float *)&a10 + 1),
                  *(float *)&a11);
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(
                  &a10,
                  v23,
                  0);
                v31 = vadd_f32(*(float32x2_t *)((char *)&a11 + 4), *(float32x2_t *)((char *)&a11 + 4)).n64_f64[0];
                result = ((__int64 (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_BoxCollider__set_size)(
                           v29,
                           0,
                           v31,
                           *((float *)&v31 + 1),
                           *((float *)&a11 + 3) + *((float *)&a11 + 3));
              }
              ++v15;
            }
          }
          goto LABEL_45;
        }
        v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponent_object_)(
                *(_QWORD *)(v17 + 8 * v16),
                M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v23 = 0;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0) & 1) == 0 )
          goto LABEL_15;
        if ( v33 == 0 )
          goto LABEL_71;
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v33, 0);
      }
      v23 = v32;
      goto LABEL_15;
    }
  }
  else
  {
LABEL_71:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_72:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_GrahamVRGate__BlockMonsters(v43);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGate :: private void BlockMonsters()
// RVA 0x3056228-0x305635C
__int64 __fastcall GrahamVR_GrahamVRGate__BlockMonsters(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8
  float v4; // s8
  float v5; // s9
  unsigned __int64 v6; // x21
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x1

  v1 = result;
  if ( (unk_6E34F13 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F13 = 1;
  }
  v2 = *(_QWORD *)(v1 + 184);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 24);
    v4 = (float)(*(float *)(v1 + 36) + -0.25) <= 2.5 ? *(float *)(v1 + 36) + -0.25 : 2.5;
    if ( (int)v3 >= 1 )
    {
      v5 = *(float *)(v1 + 132);
      v6 = 0;
      while ( v6 < (unsigned int)v3 )
      {
        v7 = *(_QWORD *)(v2 + 32 + 8 * v6);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
        if ( (result & 1) == 0 )
        {
          if ( v7 == 0 )
            goto LABEL_21;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshObstacle__get_carving)(v7, 0) & 1) == 0 )
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AI_NavMeshObstacle__set_carving)(v7, 1, 0);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v7, 0);
          if ( v5 < v4 != (result & 1) )
            result = ((__int64 (__fastcall *)(__int64, bool, _QWORD))UnityEngine_Behaviour__set_enabled)(v7, v5 < v4, 0);
        }
        LODWORD(v3) = *(_DWORD *)(v2 + 24);
        if ( (__int64)++v6 >= (int)v3 )
          return result;
      }
      result = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_21:
      v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_GrahamVRGate__MakeSource(v8, v9);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGate :: private AudioSource MakeSource(bool loop)
// RVA 0x305635C-0x3056424
__int64 __fastcall GrahamVR_GrahamVRGate__MakeSource(__int64 a1, char a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v8; // x0

  if ( (unk_6E34F14 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    unk_6E34F14 = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v4 != 0
    && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v4,
               M_Method_UnityEngine_GameObject_AddComponent_AudioSource___)) != 0 )
  {
    v6 = v5;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v5, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_loop)(v6, a2 & 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v6, 0, 1.0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v6, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(v6, 0, 2.0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(v6, 0, 30.0);
    return v6;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGate__FixedUpdate(v8);
  }
}


// ===== GrahamVR.GrahamVRGate :: private void FixedUpdate()
// RVA 0x3056424-0x3056A20
void __fastcall GrahamVR_GrahamVRGate__FixedUpdate(__int64 a1)
{
  float v2; // s0
  float v3; // s1
  float v4; // s8
  float v5; // s9
  float v6; // s10
  float v7; // s0
  float v8; // s2
  float v9; // s11
  float v10; // s3
  float v11; // s0
  float v12; // s1
  float v13; // s0
  float v14; // s10
  float v15; // s11
  float v16; // s0
  float v17; // s1
  float v18; // s0
  __int64 v19; // x20
  float v20; // s0
  float v21; // s1
  float v22; // s0
  float v23; // s0
  __int64 v24; // x20
  float32x2_t v25; // d9
  int v26; // w8
  float v27; // s10
  float v28; // s0
  float32x2_t *v29; // x8
  float v30; // s2
  double v31; // d0
  float v32; // s0
  int v33; // w22
  __int64 v34; // x20
  float v35; // s0
  float v36; // s1
  __int64 v37; // x8
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  float v44; // s8
  float v45; // s0
  float v46; // s1
  float v47; // s0
  __int64 v48; // x20
  float v49; // s8
  float v50; // s4
  long double v51; // q0
  float v52; // s2
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x20
  __int64 v57; // x0
  __int64 v58; // x20
  float v59; // s0
  __int64 v60; // x20
  float v61; // s10
  float v62; // s0
  float v63; // s11
  float v64; // s8
  float v65; // s1
  float v66; // s4
  long double v67; // q0
  float v68; // s2
  __int64 v69; // x0
  __int64 v70; // x0
  float v71; // s0
  bool v72; // w20
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x0

  if ( (unk_6E34F15 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F15 = 1;
  }
  v2 = 1.0;
  v3 = *(float *)(a1 + 32);
  v4 = 0.0;
  if ( v3 <= 1.0 )
    v2 = *(float *)(a1 + 32);
  v5 = *(float *)(a1 + 136);
  if ( v3 < 0.0 )
    v2 = 0.0;
  v6 = *(float *)(a1 + 40);
  v7 = *(float *)(a1 + 44) * (float)((float)(*(float *)(a1 + 36) * v2) - *(float *)(a1 + 132));
  if ( v7 <= v6 )
    v8 = v7;
  else
    v8 = *(float *)(a1 + 40);
  if ( v7 >= (float)-v6 )
    v9 = v8;
  else
    v9 = -v6;
  v10 = (float)(v6 * 4.0) * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
  v11 = -v10;
  v12 = vabds_f32(v9, v5);
  if ( (float)(v9 - v5) >= 0.0 )
    v11 = v10;
  v13 = v5 + v11;
  if ( v12 <= v10 )
    v14 = v9;
  else
    v14 = v13;
  v15 = *(float *)(a1 + 132);
  *(float *)(a1 + 136) = v14;
  v16 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
  v17 = *(float *)(a1 + 36);
  v18 = v15 + (float)(v16 * v14);
  if ( v18 <= v17 )
    v17 = v18;
  if ( v18 >= 0.0 )
    v4 = v17;
  if ( v4 <= 0.0 && *(float *)(a1 + 132) > 0.0 && v5 < -0.15 )
  {
    v19 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 152) == 0 )
        goto LABEL_111;
      v20 = 0.3 - (float)(v5 / *(float *)(a1 + 40));
      v21 = 1.0;
      if ( v20 <= 1.0 )
        v21 = 0.3 - (float)(v5 / *(float *)(a1 + 40));
      if ( v20 >= 0.0 )
        v22 = v21;
      else
        v22 = 0.0;
      ((void (__fastcall *)(float))UnityEngine_AudioSource__PlayOneShot_0)(*(float *)(a1 + 96) * v22);
    }
  }
  v23 = *(float *)(a1 + 36);
  if ( v4 >= v23 && *(float *)(a1 + 132) < v23 && v5 > 0.15 )
  {
    v34 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0) & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 152) == 0 )
        goto LABEL_111;
      v35 = (float)(v5 / *(float *)(a1 + 40)) + 0.3;
      v36 = 1.0;
      if ( v35 <= 1.0 )
        v36 = (float)(v5 / *(float *)(a1 + 40)) + 0.3;
      if ( v35 < 0.0 )
        v36 = 0.0;
      ((void (__fastcall *)(float))UnityEngine_AudioSource__PlayOneShot_0)((float)(*(float *)(a1 + 96) * 0.7) * v36);
    }
  }
  if ( v4 <= 0.0 || v4 >= *(float *)(a1 + 36) )
    *(_DWORD *)(a1 + 136) = 0;
  v24 = *(_QWORD *)(a1 + 112);
  v25.n64_u64[0] = *(unsigned __int64 *)(a1 + 120);
  v26 = byte_6E343E6[0];
  v27 = *(float *)(a1 + 128);
  *(float *)(a1 + 132) = v4;
  if ( v26 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  if ( v24 == 0 )
    goto LABEL_111;
  v28 = *(float *)(a1 + 132);
  v29 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v30 = v29[4].n64_f32[0] * v28;
  v31 = vadd_f32(v25, vmul_n_f32(v29[3], v28)).n64_f64[0];
  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Rigidbody__MovePosition)(
    v24,
    0,
    v31,
    *((float *)&v31 + 1),
    v27 + v30);
  GrahamVR_GrahamVRGate__BlockMonsters(a1);
  v32 = *(float *)(a1 + 136);
  if ( v32 > 0.08 )
  {
    v33 = 1;
    goto LABEL_57;
  }
  if ( v32 < -0.08 )
  {
    v33 = -1;
LABEL_57:
    if ( v33 != *(_DWORD *)(a1 + 172) )
    {
      v37 = 64;
      if ( v32 > 0.08 )
        v37 = 56;
      v38 = *(_QWORD *)(a1 + v37);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v38, 0, 0) & 1) != 0 )
      {
        v39 = *(_QWORD *)(a1 + 160);
        if ( v39 == 0 )
          goto LABEL_111;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v39, 0);
        v40 = *(_QWORD *)(a1 + 160);
        if ( v40 == 0 )
          goto LABEL_111;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_clip)(v40, v38, 0);
        v41 = *(_QWORD *)(a1 + 160);
        if ( v41 == 0 )
          goto LABEL_111;
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(v41, 0, *(float *)(a1 + 96));
        v42 = *(_QWORD *)(a1 + 160);
        if ( v42 == 0 )
          goto LABEL_111;
        ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_time)(v42, 0, 0.0);
        v43 = *(_QWORD *)(a1 + 160);
        if ( v43 == 0 )
          goto LABEL_111;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v43, 0);
        *(_DWORD *)(a1 + 172) = v33;
      }
      *(_DWORD *)(a1 + 176) = 0;
    }
    goto LABEL_86;
  }
  if ( *(_DWORD *)(a1 + 172) != 0 )
  {
    v44 = *(float *)(a1 + 176);
    v45 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
    v46 = *(float *)(a1 + 132);
    v47 = v44 + v45;
    *(float *)(a1 + 176) = v47;
    if ( v46 > 0.001 && v46 < (float)(*(float *)(a1 + 36) + -0.001) && v47 > 0.15 )
    {
      v48 = *(_QWORD *)(a1 + 160);
      if ( v48 == 0 )
        goto LABEL_111;
      v49 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_volume)(*(_QWORD *)(a1 + 160), 0);
      v50 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0) * 2.5;
      *(float *)&v51 = -v50;
      v52 = vabds_f32(0.0, v49);
      if ( (float)(0.0 - v49) >= 0.0 )
        *(float *)&v51 = v50;
      *(float *)&v51 = v49 + *(float *)&v51;
      if ( v52 <= v50 )
        *(float *)&v51 = 0.0;
      ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_AudioSource__set_volume)(v48, 0, v51);
    }
    v53 = *(_QWORD *)(a1 + 160);
    if ( v53 == 0 )
      goto LABEL_111;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v53, 0) & 1) == 0 )
      goto LABEL_84;
    v54 = *(_QWORD *)(a1 + 160);
    if ( v54 == 0 )
      goto LABEL_111;
    if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v54, 0) <= 0.001 )
    {
LABEL_84:
      v55 = *(_QWORD *)(a1 + 160);
      if ( v55 == 0 )
        goto LABEL_111;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v55, 0);
      *(_DWORD *)(a1 + 172) = 0;
    }
  }
LABEL_86:
  v56 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v56, 0, 0) & 1) != 0 )
  {
    v57 = *(_QWORD *)(a1 + 144);
    if ( v57 == 0 )
      goto LABEL_111;
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v57, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v58, 0, 0) & 1) != 0 )
    {
      v59 = *(float *)(a1 + 40);
      v60 = *(_QWORD *)(a1 + 144);
      if ( v59 < 0.01 )
        v59 = 0.01;
      if ( v60 != 0 )
      {
        v61 = fabsf(*(float *)(a1 + 136)) / v59;
        v62 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_volume)(*(_QWORD *)(a1 + 144), 0);
        v63 = *(float *)(a1 + 96);
        v64 = v62;
        *(float *)&v67 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
        v65 = (float)(v61 * v63) * 0.7;
        v66 = *(float *)&v67 * 3.0;
        *(float *)&v67 = -(float)(*(float *)&v67 * 3.0);
        v68 = vabds_f32(v65, v64);
        if ( (float)(v65 - v64) >= 0.0 )
          *(float *)&v67 = v66;
        *(float *)&v67 = v64 + *(float *)&v67;
        if ( v68 <= v66 )
          *(float *)&v67 = (float)(v61 * v63) * 0.7;
        ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_AudioSource__set_volume)(v60, 0, v67);
        v69 = *(_QWORD *)(a1 + 144);
        if ( v69 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(
            v69,
            0,
            (float)(v61 * 0.2) + 0.85);
          v70 = *(_QWORD *)(a1 + 144);
          if ( v70 != 0 )
          {
            v71 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v70, 0);
            v72 = v71 > 0.01;
            if ( v71 <= 0.01 )
            {
              if ( *(_BYTE *)(a1 + 168) == 0 )
                goto LABEL_109;
              v74 = *(_QWORD *)(a1 + 144);
              if ( v74 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v74, 0);
                goto LABEL_109;
              }
            }
            else
            {
              if ( *(_BYTE *)(a1 + 168) != 0 )
              {
LABEL_109:
                *(_BYTE *)(a1 + 168) = v72;
                return;
              }
              v73 = *(_QWORD *)(a1 + 144);
              if ( v73 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v73, 0);
                goto LABEL_109;
              }
            }
          }
        }
      }
LABEL_111:
      v75 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRGate___ctor(v75);
    }
  }
}


// ===== GrahamVR.GrahamVRGate :: public void .ctor()
// RVA 0x3056A20-0x3056A48
void __fastcall GrahamVR_GrahamVRGate___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 44) = 1086324736;
  *(_QWORD *)(a1 + 36) = 0x3F99999A40000000LL;
  *(_DWORD *)(a1 + 96) = 1063675494;
  JUMPOUT(0x62F49EC);
}


