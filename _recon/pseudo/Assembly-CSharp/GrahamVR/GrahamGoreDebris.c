// ===== GrahamVR.GrahamGoreDebris :: private void Start()
// RVA 0x2F0C020-0x2F0C03C
void __fastcall GrahamVR_GrahamGoreDebris__Start(__int64 a1)
{
  *(float *)(a1 + 48) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
}


// ===== GrahamVR.GrahamGoreDebris :: private void Update()
// RVA 0x2F0C03C-0x2F0C3A0
void __fastcall GrahamVR_GrahamGoreDebris__Update(float *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  unsigned __int64 v5; // x22
  __int64 v6; // x21
  int v7; // w8
  __int64 v8; // x20
  __int64 v9; // x22
  __int64 v10; // x21
  int v11; // w8
  __int64 v12; // x20
  __int64 v13; // x21
  int v14; // w8
  int v15; // w10
  __int64 v16; // x11
  __int64 v17; // x20
  float v18; // s8
  float v19; // s1
  float v20; // s9
  float v21; // s2
  float v22; // s10
  float *v23; // x8
  float v24; // s11
  float v25; // s12
  float v26; // s13
  long double v27; // q0
  __int64 v28; // x0

  if ( (unk_6E34697 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Joint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34697 = 1;
  }
  if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - a1[12]) > a1[8] )
  {
    if ( a1[14] < 0.0 )
    {
      a1[14] = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v2 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             a1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Joint___);
      if ( v2 == 0 )
        goto LABEL_39;
      v3 = *(_QWORD *)(v2 + 24);
      v4 = v2;
      if ( (int)v3 >= 1 )
      {
        v5 = 0;
        while ( v5 < (unsigned int)v3 )
        {
          v6 = *(_QWORD *)(v4 + 32 + 8 * v5);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v6, 0);
          LODWORD(v3) = *(_DWORD *)(v4 + 24);
          if ( (__int64)++v5 >= (int)v3 )
            goto LABEL_12;
        }
        goto LABEL_38;
      }
LABEL_12:
      v2 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             a1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
      if ( v2 == 0 )
        goto LABEL_39;
      v7 = *(_DWORD *)(v2 + 24);
      v8 = v2;
      if ( v7 >= 1 )
      {
        v9 = 0;
        while ( (unsigned int)v9 < v7 )
        {
          v10 = *(_QWORD *)(v8 + 32 + 8 * v9);
          if ( v10 == 0 )
            goto LABEL_39;
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
            *(_QWORD *)(v8 + 32 + 8 * v9),
            1,
            0);
          v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_detectCollisions)(v10, 0, 0);
          v7 = *(_DWORD *)(v8 + 24);
          if ( (int)++v9 >= v7 )
            goto LABEL_18;
        }
        goto LABEL_38;
      }
LABEL_18:
      v2 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             a1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
      if ( v2 == 0 )
        goto LABEL_39;
      v11 = *(_DWORD *)(v2 + 24);
      v12 = v2;
      if ( v11 >= 1 )
      {
        v13 = 0;
        while ( (unsigned int)v13 < v11 )
        {
          v2 = *(_QWORD *)(v12 + 32 + 8 * v13);
          if ( v2 == 0 )
            goto LABEL_39;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v2, 0, 0);
          v11 = *(_DWORD *)(v12 + 24);
          if ( (int)++v13 >= v11 )
            goto LABEL_24;
        }
        goto LABEL_38;
      }
LABEL_24:
      v2 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             a1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData___);
      if ( v2 == 0 )
        goto LABEL_39;
      v14 = *(_DWORD *)(v2 + 24);
      if ( v14 >= 1 )
      {
        v15 = 0;
        while ( v14 != v15 )
        {
          v16 = *(_QWORD *)(v2 + 8LL * v15 + 32);
          if ( v16 == 0 )
            goto LABEL_39;
          ++v15;
          *(_BYTE *)(v16 + 32) = 0;
          if ( (v14 & ~(v14 >> 31)) == v15 )
            goto LABEL_30;
        }
LABEL_38:
        v2 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_39;
      }
    }
LABEL_30:
    v2 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v2 != 0 )
    {
      v17 = v2;
      v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
      v20 = v19;
      v22 = v21;
      if ( byte_6E3446D[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E3446D[2] = 1;
      }
      v23 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v24 = v23[9];
      v25 = v23[10];
      v26 = v23[11];
      v27 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v17,
        0,
        v18 + (float)(v24 * (float)(*(float *)&v27 * 0.32)),
        v20 + (float)(v25 * (float)(*(float *)&v27 * 0.32)),
        v22 + (float)(v26 * (float)(*(float *)&v27 * 0.32)));
      if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - a1[14]) >= 2.5 )
      {
        ((void (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        JUMPOUT(0x62F80BC);
      }
      return;
    }
LABEL_39:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    GrahamVR_GrahamGoreDebris__OnDestroy(v28);
  }
}


// ===== GrahamVR.GrahamGoreDebris :: private void OnDestroy()
// RVA 0x2F0C3A0-0x2F0C520
__int64 __fastcall GrahamVR_GrahamGoreDebris__OnDestroy(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  int v20; // w1
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E34698 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Mesh__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Mesh__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Mesh__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34698 = 1;
  }
  v15 = *(_QWORD *)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v15 == 0 )
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    v19 = v18;
    if ( v20 == 1 )
    {
      v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
      a10 = v21;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 a11,
                 unk_6E34000);
      if ( v21 == 0 )
        return result;
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
    }
    ((void (__fastcall *)(__int64 *))unk_296AE0C)(&a10);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
    v23 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v22);
    return GrahamVR_GrahamGoreDebris__OnCollisionEnter(v23);
  }
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v15,
    M_Method_System_Collections_Generic_List_Mesh__GetEnumerator__);
  a10 = 0;
  a11 = &a12;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_Mesh__MoveNext__)
         & 1) != 0 )
  {
    v16 = a14;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v16, 0);
    }
  }
  return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
           &a12,
           M_Method_System_Collections_Generic_List_Enumerator_Mesh__Dispose__);
}


// ===== GrahamVR.GrahamGoreDebris :: private void OnCollisionEnter(Collision c)
// RVA 0x2F0C520-0x2F0C854
void __fastcall GrahamVR_GrahamGoreDebris__OnCollisionEnter(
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        unsigned __int64 a28)
{
  float v30; // s8
  float v31; // s1
  float v32; // s9
  float v33; // s2
  float v34; // s10
  float v35; // s0
  __int64 v36; // x0
  int v37; // w8
  __int64 v38; // x21
  __int64 v39; // x21
  __int64 v40; // x0
  __int64 v41; // x1
  float v42; // s8
  float v43; // s1
  float v44; // s9
  float v45; // s2
  float v46; // s10
  long double v47; // q0
  __int64 v48; // x20
  __int64 v49; // x0
  unsigned int v50; // s0
  unsigned int v51; // s1
  float v52; // s2
  float v53; // s10
  long double v54; // q0
  float v55; // s11
  float v56; // s1
  float v57; // s12
  float v58; // s2
  float v59; // s13
  float v60; // s14
  __int64 v61; // x1
  __int64 v62; // x0

  if ( (unk_6E34699 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34699 = 1;
  }
  a17 = 0u;
  a18 = 0u;
  a16 = 0u;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 52) )
  {
    if ( a2 == 0 )
      goto LABEL_29;
    v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
    v32 = v31;
    v34 = v33;
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf((float)(v34 * v34) + (float)((float)(v30 * v30) + (float)(v32 * v32))) >= 1.4 )
    {
      v35 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v36 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      v37 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL);
      *(float *)(a1 + 52) = v35 + 0.25;
      if ( v37 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v36 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      }
      v38 = **(_QWORD **)(v36 + 184);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v38, 0, 0) & 1) == 0 )
      {
        if ( v38 != 0 )
        {
          v39 = *(_QWORD *)(v38 + 208);
          v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v40 != 0 )
          {
            v42 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
            v44 = v43;
            v46 = v45;
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            *(__n128 *)&v47 = GrahamVR_GrahamVRGoreFX__Sound(v39, v41, v42, v44, v46, 0.45, 0.08, 14.0);
            v48 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Collision__get_rigidbody)(
                    a2,
                    0,
                    v47);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v48, 0, 0) & 1) != 0 )
            {
LABEL_24:
              if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_contactCount)(a2, 0) >= 1 )
              {
                ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))UnityEngine_Collision__GetContact)(
                  &a13,
                  a2,
                  0,
                  0);
                a16 = a13;
                a17 = a14;
                a18 = a15;
                *(float *)&v50 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_point)(
                                   &a16,
                                   0);
                a28 = __PAIR64__(v50, v51);
                v53 = v52;
                ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))UnityEngine_Collision__GetContact)(
                  &a10,
                  a2,
                  0,
                  0);
                a16 = a10;
                a17 = a11;
                a18 = a12;
                v54 = ((long double (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_normal)(&a16, 0);
                v55 = *(float *)&v54;
                v57 = v56;
                v59 = v58;
                v60 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.04, 0.1);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_GrahamVRGoreFX__Decal(0, v61, *((float *)&a28 + 1), *(float *)&a28, v53, v55, v57, v59, v60);
              }
              return;
            }
            v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_rigidbody)(a2, 0);
            if ( v49 != 0 )
            {
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v49, 0) & 1) == 0 )
                return;
              goto LABEL_24;
            }
          }
        }
LABEL_29:
        v62 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_GrahamGoreDebris___ctor(v62);
      }
    }
  }
}


// ===== GrahamVR.GrahamGoreDebris :: public void .ctor()
// RVA 0x2F0C854-0x2F0C8EC
void __fastcall GrahamVR_GrahamGoreDebris___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E3469A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Mesh__TypeInfo);
    unk_6E3469A = 1;
  }
  v2 = M_System_Collections_Generic_List_Mesh__TypeInfo;
  *(_DWORD *)(a1 + 32) = 1114636288;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Mesh___ctor__);
  *(_QWORD *)(a1 + 40) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v3);
  *(_DWORD *)(a1 + 56) = -1082130432;
  JUMPOUT(0x62F49EC);
}


