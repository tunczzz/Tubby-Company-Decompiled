// ===== GrahamVR.GrahamVRFallRespawn :: private static void Boot()
// RVA 0x305EF5C-0x305F044
__int64 GrahamVR_GrahamVRFallRespawn__Boot()
{
  __int64 v0; // x0
  __int64 result; // x0

  if ( (unk_6E34F40 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRFallRespawn___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRFallRespawn___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Graham_Fall_Respawn_);
    unk_6E34F40 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRFallRespawn___);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0);
  if ( (result & 1) == 0 )
    JUMPOUT(0x660E418);
  return result;
}


// ===== GrahamVR.GrahamVRFallRespawn :: private void Start()
// RVA 0x305F044-0x305F094
void GrahamVR_GrahamVRFallRespawn__Start()
{
  if ( (unk_6E34F41 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Setup);
    unk_6E34F41 = 1;
  }
  JUMPOUT(0x62F3280);
}


// ===== GrahamVR.GrahamVRFallRespawn :: private void Setup()
// RVA 0x305F094-0x305F484
__int64 __fastcall GrahamVR_GrahamVRFallRespawn__Setup(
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
  int v13; // w8
  __int64 v14; // x20
  unsigned int v15; // w25
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x22
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x20
  char v22; // w8
  __int64 v23; // x0
  __int64 v24; // x1
  _QWORD *v25; // x20
  __int64 v26; // x21
  float v27; // s0
  __int64 v28; // x0
  int v29; // s1
  int v30; // s2
  float v31; // s0
  __int64 v32; // x0
  int v33; // s1
  int v34; // s2
  int v35; // s3
  int v36; // w8
  __int64 v37; // x20
  unsigned int v38; // w24
  float v39; // s8
  __int64 v40; // x8
  __int64 v41; // x21
  __int64 v42; // x22
  float32x2_t v43; // d0
  float v44; // s1
  float v45; // s0
  float v46; // s1
  __int64 v47; // x0

  if ( (unk_6E34F42 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRContinuousMovementPhysics___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F42 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
             0,
             M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRContinuousMovementPhysics___);
  if ( result == 0 )
    goto LABEL_58;
  v13 = *(_DWORD *)(result + 24);
  v14 = result;
  if ( v13 >= 1 )
  {
    v15 = 0;
    while ( 1 )
    {
      if ( v15 >= v13 )
        goto LABEL_59;
      v16 = v14 + 8LL * (int)v15;
      v17 = *(_QWORD *)(v16 + 32);
      if ( v17 == 0 )
        goto LABEL_58;
      v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
              *(_QWORD *)(v16 + 32),
              M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0);
      if ( (result & 1) != 0 )
        break;
      v13 = *(_DWORD *)(v14 + 24);
      if ( (int)++v15 >= v13 )
        goto LABEL_16;
    }
    *(_QWORD *)(a1 + 40) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v17);
  }
LABEL_16:
  v19 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0) & 1) != 0 )
  {
LABEL_30:
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    JUMPOUT(0x62F80BC);
  }
  v20 = *(_QWORD *)(a1 + 40);
  if ( v20 == 0 )
    goto LABEL_58;
  v21 = *(_QWORD *)(v20 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
  v23 = *(_QWORD *)(a1 + 40);
  if ( (v22 & 1) != 0 )
  {
    if ( v23 != 0 )
    {
      v24 = *(_QWORD *)(v23 + 160);
      goto LABEL_27;
    }
LABEL_58:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_59:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_GrahamVRFallRespawn__FixedUpdate(v47);
  }
  if ( v23 == 0 )
    goto LABEL_58;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          v23,
          M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
LABEL_27:
  *(_QWORD *)(a1 + 48) = v24;
  v25 = (_QWORD *)(a1 + 48);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  v26 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0) & 1) != 0 )
    goto LABEL_30;
  if ( *v25 == 0 )
    goto LABEL_58;
  v27 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*v25, 0);
  v28 = *(_QWORD *)(a1 + 48);
  *(float *)(a1 + 56) = v27;
  *(_DWORD *)(a1 + 60) = v29;
  *(_DWORD *)(a1 + 64) = v30;
  if ( v28 == 0 )
    goto LABEL_58;
  v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v28, 0);
  v32 = M_UnityEngine_Object_TypeInfo;
  *(float *)(a1 + 68) = v31;
  *(_DWORD *)(a1 + 72) = v33;
  *(_DWORD *)(a1 + 76) = v34;
  *(_DWORD *)(a1 + 80) = v35;
  if ( *(_DWORD *)(v32 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
             0,
             M_Method_UnityEngine_Object_FindObjectsByType_Collider___);
  if ( result == 0 )
    goto LABEL_58;
  v36 = *(_DWORD *)(result + 24);
  v37 = result;
  if ( v36 >= 1 )
  {
    v38 = 0;
    v39 = 3.4028e38;
    while ( v38 < v36 )
    {
      v40 = v37 + 8LL * (int)v38;
      v41 = *(_QWORD *)(v40 + 32);
      if ( v41 == 0 )
        goto LABEL_58;
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Collider__get_isTrigger)(*(_QWORD *)(v40 + 32), 0);
      if ( (result & 1) == 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_enabled)(v41, 0);
        if ( (result & 1) != 0 )
        {
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v41, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v42, 0, 0);
          if ( (result & 1) == 0 )
          {
            result = (__int64)((__int64 (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
                                &a10,
                                v41,
                                0);
            v43.n64_u64[0] = vadd_f32(*(float32x2_t *)((char *)&a11 + 4), *(float32x2_t *)((char *)&a11 + 4)).n64_u64[0];
            if ( (float)(vaddv_f32(vmul_f32(v43, v43))
                       + (float)((float)(*((float *)&a11 + 3) + *((float *)&a11 + 3))
                               * (float)(*((float *)&a11 + 3) + *((float *)&a11 + 3)))) <= 100000000.0 )
            {
              result = (__int64)((__int64 (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
                                  &a10,
                                  v41,
                                  0);
              if ( v39 >= (float)(*((float *)&a10 + 1) - *((float *)&a11 + 2)) )
                v39 = *((float *)&a10 + 1) - *((float *)&a11 + 2);
            }
          }
        }
      }
      v36 = *(_DWORD *)(v37 + 24);
      if ( (int)++v38 >= v36 )
        goto LABEL_53;
    }
    goto LABEL_59;
  }
  v39 = 3.4028e38;
LABEL_53:
  v44 = *(float *)(a1 + 60);
  *(_BYTE *)(a1 + 88) = 1;
  v45 = v44 + -10.0;
  v46 = v44 + -2.0;
  if ( v39 != 3.4028e38 )
    v45 = v39;
  if ( v45 >= v46 )
    v45 = v46;
  *(float *)(a1 + 84) = v45 - *(float *)(a1 + 32);
  return result;
}


// ===== GrahamVR.GrahamVRFallRespawn :: private void FixedUpdate()
// RVA 0x305F484-0x305F524
__int64 __fastcall GrahamVR_GrahamVRFallRespawn__FixedUpdate(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x0
  float v4; // s1
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E34F43 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F43 = 1;
  }
  if ( *(_BYTE *)(v1 + 88) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
    if ( (result & 1) == 0 )
    {
      v3 = *(_QWORD *)(v1 + 48);
      if ( v3 == 0 )
      {
        v5 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRFallRespawn__Respawn(v5);
      }
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v3, 0);
      if ( v4 < *(float *)(v1 + 84) )
      {
        v5 = v1;
        return GrahamVR_GrahamVRFallRespawn__Respawn(v5);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRFallRespawn :: private void Respawn()
// RVA 0x305F524-0x305FB94
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRFallRespawn__Respawn(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 v14; // x20
  _QWORD *v15; // x23
  _QWORD *v16; // x24
  _QWORD *v17; // x25
  _QWORD *v18; // x26
  _QWORD *v19; // x27
  _QWORD *v20; // x28
  _QWORD *v21; // x29
  float v22; // s8
  float v23; // s9
  float v24; // s10
  __int64 v25; // x19
  __int64 v27; // x0
  float v28; // s11
  float v29; // s12
  float v30; // s13
  float v31; // s0
  float v32; // s1
  float v33; // s2
  __int64 v34; // x0
  __int64 v35; // x21
  char v36; // w0
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x22
  __int64 v40; // x22
  __int64 v41; // x21
  __int64 v42; // x0
  int v43; // w8
  __int64 v44; // x22
  __int64 v45; // x8
  long double v46; // q0
  float v47; // s1
  float v48; // s2
  __int64 v49; // x22
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  float v53; // s0
  float v54; // s1
  float v55; // s2
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v59; // x0
  __int64 v60; // x20
  int v61; // w1
  __int64 v62; // x0
  __int64 v63; // x0

  v25 = 115556352;
  if ( (unk_6E34F44 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Tubby__Fell_off_the_map__back_to_the_spawn_);
    unk_6E34F44 = 1;
  }
  v27 = *(_QWORD *)(a1 + 48);
  a13 = 0u;
  a14 = 0;
  if ( v27 == 0 )
    goto LABEL_21;
  v29 = *(float *)(a1 + 60);
  v28 = *(float *)(a1 + 64);
  v30 = *(float *)(a1 + 56);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v27, 0);
  v34 = *(_QWORD *)(a1 + 48);
  if ( v34 == 0 )
    goto LABEL_21;
  v22 = v31;
  v21 = &M_UnityEngine_Object_TypeInfo;
  v23 = v32;
  v24 = v33;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v34, 0);
  v35 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0);
  v37 = 0;
  if ( (v36 & 1) != 0 )
  {
    v38 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( v38 == 0 )
      goto LABEL_21;
    v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v38, 0);
  }
  a9 = a1;
  if ( v14 != 0 )
  {
    v16 = &M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0;
    v15 = &M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo;
    v25 = (__int64)&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics___;
    v17 = &M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__MoveNext__;
    v19 = &M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___;
    v20 = &M_Method_UnityEngine_Component_GetComponent_Rigidbody___;
    v18 = &M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__;
    v22 = v30 - v22;
    v23 = v29 - v23;
    v24 = v28 - v24;
    do
    {
      v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v14, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v39, 0, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v37, 0, 0) & 1) != 0 )
          goto LABEL_18;
      }
      goto LABEL_22;
LABEL_18:
      if ( v37 == 0 )
        break;
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v37, v14, 0) & 1) != 0 )
        goto LABEL_22;
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v14, 0);
    }
    while ( v14 != 0 );
  }
  do
  {
    while ( 1 )
    {
      do
      {
LABEL_21:
        ((void (*)(void))unk_2D83BE0)();
LABEL_22:
        v40 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                v14,
                1,
                *v16);
        v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v15);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object____ctor_2)(
          v41,
          v40,
          M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor___0);
        if ( *(_DWORD *)(*v21 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v42 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(0, *(_QWORD *)v25);
      }
      while ( v42 == 0 );
      v43 = *(_DWORD *)(v42 + 24);
      v44 = v42;
      if ( v43 >= 1 )
        break;
LABEL_38:
      v46 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v14,
        0,
        v22 + *(float *)&v46,
        v23 + v47,
        v24 + v48);
      if ( v41 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_HashSet_object___GetEnumerator)(
          &a10,
          v41,
          M_Method_System_Collections_Generic_HashSet_Rigidbody__GetEnumerator__);
        v16 = (_QWORD *)&unk_6E34000;
        v18 = (_QWORD *)(&dword_0 + 1);
        a13 = *(_OWORD *)&a10;
        a14 = a12;
        a10 = 0;
        a11 = &a13;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___MoveNext)(
                   &a13,
                   *v17)
               & 1) != 0 )
        {
          v49 = a14;
          if ( *(_DWORD *)(*v21 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v50 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v49, 0, 0);
          if ( (v50 & 1) == 0 )
          {
            if ( v49 == 0 )
              goto LABEL_65;
            v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v49, 0);
            if ( v51 == 0 )
              goto LABEL_66;
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v51, v14, 0) & 1) == 0 )
            {
              v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v49, 0);
              v15 = (_QWORD *)v52;
              if ( v52 == 0 )
                goto LABEL_67;
              v53 = v22 + ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v52, 0);
              ((void (__fastcall *)(_QWORD *, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                v15,
                0,
                v53,
                v23 + v54,
                v24 + v55);
            }
            v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v49, 0);
            if ( v56 == 0 )
              goto LABEL_64;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v56, 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_position)(v49, 0);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v49, 0) & 1) == 0 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                v49,
                0,
                **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
                v49,
                0,
                **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
            }
          }
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__Dispose__);
        v25 = a9;
        goto LABEL_57;
      }
    }
    v25 = 0;
    while ( (unsigned int)v25 < v43 )
    {
      v45 = v44 + 8LL * (int)v25;
      v15 = *(_QWORD **)(v45 + 32);
      if ( v15 == nullptr )
        goto LABEL_21;
      v16 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                        *(_QWORD *)(v45 + 32),
                        *v19);
      if ( *(_DWORD *)(*v21 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v21);
      if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) == 0 )
      {
        v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                          v15,
                          *v20);
        if ( *(_DWORD *)(*v21 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v21);
        if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
        {
          if ( v41 == 0 )
            goto LABEL_21;
          ((void (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_HashSet_object___Add)(
            v41,
            v15,
            *v18);
        }
      }
      v43 = *(_DWORD *)(v44 + 24);
      v25 = (unsigned int)(v25 + 1);
      if ( (int)v25 >= v43 )
        goto LABEL_38;
    }
    v56 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_64:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_65:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_66:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v51);
LABEL_67:
    v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52);
    v25 = a9;
    v60 = v59;
    if ( v61 != 1 )
      goto LABEL_70;
    v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v59);
    a10 = v14;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__Dispose__);
    if ( v14 != 0 )
    {
      v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v14);
LABEL_70:
      ((void (__fastcall *)(__int64 *))unk_296B494)(&a10);
      v62 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v60);
      v63 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v62);
      return GrahamVR_GrahamVRFallRespawn___ctor(v63);
    }
LABEL_57:
    v57 = *(_QWORD *)(v25 + 48);
  }
  while ( v57 == 0 );
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
    v57,
    0,
    *(float *)(v25 + 68),
    *(float *)(v25 + 72),
    *(float *)(v25 + 76),
    *(float *)(v25 + 80));
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
           StringLiteral__Tubby__Fell_off_the_map__back_to_the_spawn_,
           0);
}


// ===== GrahamVR.GrahamVRFallRespawn :: public void .ctor()
// RVA 0x305FB94-0x305FBA4
void __fastcall GrahamVR_GrahamVRFallRespawn___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1103626240;
  JUMPOUT(0x62F49EC);
}


