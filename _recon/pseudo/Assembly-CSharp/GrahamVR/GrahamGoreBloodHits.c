// ===== GrahamVR.GrahamGoreBloodHits :: private void Awake()
// RVA 0x2F0A90C-0x2F0A964
void __fastcall GrahamVR_GrahamGoreBloodHits__Awake(__int64 a1)
{
  if ( (unk_6E34690 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ParticleSystem___);
    unk_6E34690 = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_ParticleSystem___);
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.GrahamGoreBloodHits :: private void OnParticleCollision(GameObject other)
// RVA 0x2F0A964-0x2F0AE7C
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_GrahamGoreBloodHits__OnParticleCollision(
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
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int128 a25,
        __int128 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38)
{
  __int64 v40; // x21
  __int64 v41; // x21
  __int64 v42; // x21
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x21
  int v46; // w0
  unsigned int v47; // w8
  unsigned int v48; // w20
  unsigned int v49; // w25
  __int64 v50; // x0
  float v51; // s0
  float v52; // s1
  int v53; // s2
  __int64 v54; // x0
  float v55; // s12
  float v56; // s11
  long double v57; // q0
  float v58; // s13
  float v59; // s1
  float v60; // s14
  float v61; // s2
  float v62; // s15
  float v63; // s0
  __int64 v64; // x0
  float v65; // s8
  __int64 v66; // x1
  __int64 v67; // x0
  __int64 v68; // x20
  char v69; // w0
  __int64 v70; // x20
  __int64 v71; // x0
  __int64 v72; // x8
  __int64 v73; // x0
  __int64 v74; // x1
  float v75; // s0
  float v76; // s1
  float v77; // s2
  __int64 v78; // x0
  float v79; // s9
  float v80; // s10
  float v81; // s11
  __int64 v82; // x0

  if ( (unk_6E34691 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentInParent_GrahamGoreDebris___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentInParent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentInParent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ParticleCollisionEvent__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ParticleCollisionEvent__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34691 = 1;
  }
  a27 = 0;
  a26 = 0u;
  a25 = 0u;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 48) )
  {
    v40 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v40, 0, 0) & 1) == 0 )
    {
      if ( a2 == 0 )
        goto LABEL_52;
      v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentInParent_object_)(
              a2,
              M_Method_UnityEngine_GameObject_GetComponentInParent_GrahamVRGoreRagdoll___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0) & 1) == 0 )
      {
        v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentInParent_object_)(
                a2,
                M_Method_UnityEngine_GameObject_GetComponentInParent_GrahamGoreDebris___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v42, 0, 0) & 1) == 0 )
        {
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                  a2,
                  M_Method_UnityEngine_GameObject_GetComponent_Collider___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v43, 0, 0) & 1) != 0 )
          {
            if ( v43 == 0 )
              goto LABEL_52;
            v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v43, 0);
          }
          else
          {
            v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentInParent_object_)(
                    a2,
                    M_Method_UnityEngine_GameObject_GetComponentInParent_Rigidbody___);
          }
          v45 = v44;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0) & 1) == 0 )
          {
            v46 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))UnityEngine_ParticlePhysicsExtensions__GetCollisionEvents)(
                    *(_QWORD *)(a1 + 32),
                    a2,
                    *(_QWORD *)(a1 + 40),
                    0);
            v47 = v46 - 1;
            if ( v46 >= 1 )
            {
              if ( v47 >= 9 )
                v47 = 9;
              LODWORD(a38) = 1025758986;
              v48 = 0;
              v49 = v47 + 1;
              do
              {
                v50 = *(_QWORD *)(a1 + 40);
                if ( v50 == 0 )
                  goto LABEL_52;
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ParticleCollisionEvent___get_Item)(
                  &a20,
                  v50,
                  v48,
                  M_Method_System_Collections_Generic_List_ParticleCollisionEvent__get_Item__);
                a25 = *(_OWORD *)&a20;
                a26 = *(_OWORD *)&a22;
                a27 = a24;
                ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ParticleCollisionEvent__get_intersection)(&a25, 0);
                v54 = *(_QWORD *)(a1 + 40);
                if ( v54 == 0 )
                  goto LABEL_52;
                HIDWORD(a38) = v53;
                v55 = v52;
                v56 = v51;
                ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ParticleCollisionEvent___get_Item)(
                  &a17,
                  v54,
                  v48,
                  M_Method_System_Collections_Generic_List_ParticleCollisionEvent__get_Item__);
                a25 = a17;
                a26 = a18;
                a27 = a19;
                v57 = ((long double (__fastcall *)(__int128 *, _QWORD))UnityEngine_ParticleCollisionEvent__get_normal)(
                        &a25,
                        0);
                v58 = *(float *)&v57;
                v60 = v59;
                v62 = v61;
                ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, *(float *)&a38, 0.13);
                v64 = *(_QWORD *)(a1 + 40);
                if ( v64 == 0 )
                  goto LABEL_52;
                v65 = v63;
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ParticleCollisionEvent___get_Item)(
                  &a12,
                  v64,
                  v48,
                  M_Method_System_Collections_Generic_List_ParticleCollisionEvent__get_Item__);
                a25 = *(_OWORD *)&a12;
                a26 = *(_OWORD *)&a14;
                a27 = a16;
                ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ParticleCollisionEvent__get_velocity)(&a25, 0);
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_GrahamVRGoreFX__Decal(0, v66, v56, v55, *((float *)&a38 + 1), v58, v60, v62, v65);
              }
              while ( v49 != ++v48 );
            }
            *(float *)(a1 + 48) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 0.02;
            if ( ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) < 0.08 )
            {
              v67 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v67 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
              }
              v68 = **(_QWORD **)(v67 + 184);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              v69 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v68, 0, 0);
              v70 = 0;
              if ( (v69 & 1) != 0 )
              {
                v71 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v71 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                }
                v72 = **(_QWORD **)(v71 + 184);
                if ( v72 == 0 )
                  goto LABEL_52;
                v70 = *(_QWORD *)(v72 + 208);
              }
              v73 = *(_QWORD *)(a1 + 40);
              if ( v73 != 0 )
              {
                if ( *(int *)(v73 + 24) > 0 )
                {
                  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ParticleCollisionEvent___get_Item)(
                    &a20,
                    v73,
                    0,
                    M_Method_System_Collections_Generic_List_ParticleCollisionEvent__get_Item__);
                  a25 = *(_OWORD *)&a20;
                  a26 = *(_OWORD *)&a22;
                  a27 = a24;
                  ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ParticleCollisionEvent__get_intersection)(
                    &a25,
                    0);
LABEL_48:
                  v79 = v75;
                  v80 = v76;
                  v81 = v77;
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  GrahamVR_GrahamVRGoreFX__Sound(v70, v74, v79, v80, v81, 0.25, 0.08, 14.0);
                  return;
                }
                v78 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                if ( v78 != 0 )
                {
                  v75 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v78, 0);
                  goto LABEL_48;
                }
              }
LABEL_52:
              v82 = ((__int64 (*)(void))unk_2D83BE0)();
              GrahamVR_GrahamGoreBloodHits___ctor(v82);
            }
          }
        }
      }
    }
  }
}


// ===== GrahamVR.GrahamGoreBloodHits :: public void .ctor()
// RVA 0x2F0AE7C-0x2F0AF04
void __fastcall GrahamVR_GrahamGoreBloodHits___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34692 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ParticleCollisionEvent___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ParticleCollisionEvent__TypeInfo);
    unk_6E34692 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ParticleCollisionEvent__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ParticleCollisionEvent____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_ParticleCollisionEvent___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  JUMPOUT(0x62F49EC);
}


