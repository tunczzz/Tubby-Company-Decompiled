// ===== GrahamVR.GrahamVRGoreStand :: private void Start()
// RVA 0x304BBF8-0x304C46C
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_GrahamVRGoreStand__Start(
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
        __int64 *a12,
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
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int128 *a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int128 a31,
        __int64 a32)
{
  float v32; // s8
  __int64 v34; // x0
  __int64 v35; // x23
  __int64 v36; // x0
  __int64 v37; // x21
  __int64 v38; // x0
  float v39; // s1
  float v40; // s9
  float v41; // s2
  float v42; // s10
  float v43; // s3
  float v44; // s11
  int v45; // s1
  int v46; // s2
  __int64 v47; // x21
  __int64 v48; // x8
  __int64 v49; // x8
  __int64 v50; // x8
  __int64 v51; // x25
  __int64 v52; // x8
  __int64 v53; // x8
  __int64 v54; // x8
  __int64 v55; // x24
  int v56; // w8
  __int64 v57; // x24
  int i; // w23
  __int64 v59; // x8
  __int64 v60; // x28
  __int64 v61; // x27
  __int64 v62; // x25
  char v63; // w0
  float *v64; // x8
  char v65; // w0
  char v66; // w0
  __int64 v67; // x25
  __int64 v68; // x26
  long double v69; // q0
  unsigned __int32 v70; // s1
  unsigned int v71; // s2
  float v72; // s3
  int32x4_t v73; // q0
  int32x4_t v74; // q4
  unsigned __int32 v75; // s1
  int32x4_t v76; // q1
  unsigned __int32 v77; // s2
  float32x4_t v78; // q2
  int32x4_t v79; // q3
  int32x4_t v80; // q5
  int32x4_t v81; // q3
  float32x4_t v82; // q2
  int32x4_t v83; // q1
  float32x4_t v84; // q4
  int8x16_t v85; // q0
  int8x16_t v86; // q5
  float32x4_t v87; // q3
  float32x4_t v88; // q6
  float32x4_t v89; // q2
  float32x4_t v90; // q4
  float32x4_t v91; // q5
  __int64 v92; // x8
  __int64 v93; // x9
  __int64 v94; // x10
  __int64 v95; // x0
  _QWORD *v96; // x0
  _QWORD *v97; // x21
  int v98; // w8
  __int64 v99; // x22
  __int64 v100; // x0
  float v101; // s1
  float v102; // s0
  int v103; // w8
  __int64 v104; // x20
  __int64 v105; // x21
  __int64 v106; // x0
  __int64 v107; // x21
  int v108; // w1
  __int64 v109; // x21
  __int64 v110; // x0
  __int64 v111; // x0
  __int64 v112; // [xsp+20h] [xbp+20h]
  __int64 v113; // [xsp+30h] [xbp+30h]
  unsigned __int32 v114; // [xsp+40h] [xbp+40h]
  unsigned int v115; // [xsp+50h] [xbp+50h]
  unsigned int v116; // [xsp+60h] [xbp+60h]
  float v117; // [xsp+70h] [xbp+70h]

  if ( (unk_6E34EEF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__UnionWith__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStand_Part__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStand_Part_TypeInfo);
    unk_6E34EEF = 1;
  }
  a31 = 0u;
  a32 = 0;
  v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_GrahamVRGoreRagdoll___);
  *(_QWORD *)(a1 + 80) = v34;
  v35 = a1 + 80;
  v36 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v34);
  if ( *(_QWORD *)(a1 + 80) == 0 )
    goto LABEL_72;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 80LL);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  v37 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v37, 0, 0) & 1) != 0 )
    JUMPOUT(0x62ECFC4);
  a12 = (__int64 *)(a1 + 88);
  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
          a1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
  *(_QWORD *)(a1 + 128) = v38;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v38);
  v36 = *(_QWORD *)(a1 + 88);
  if ( v36 == 0 )
    goto LABEL_72;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v36, 0);
  v32 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v40 = v39;
  v42 = v41;
  v44 = v43;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  *(float *)(a1 + 96) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                          0,
                          v32,
                          v40,
                          v42,
                          v44,
                          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  *(_DWORD *)(a1 + 100) = v45;
  *(_DWORD *)(a1 + 104) = v46;
  v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
          v47,
          M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor__);
  v48 = *(_QWORD *)(a1 + 80);
  if ( v48 == 0 )
    goto LABEL_72;
  v49 = *(_QWORD *)(v48 + 56);
  if ( v49 == 0 )
    goto LABEL_72;
  if ( v47 == 0 )
    goto LABEL_72;
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___UnionWith)(
          v47,
          *(_QWORD *)(v49 + 32),
          M_Method_System_Collections_Generic_HashSet_Rigidbody__UnionWith__);
  if ( *(_QWORD *)v35 == 0 )
    goto LABEL_72;
  v50 = *(_QWORD *)(*(_QWORD *)v35 + 64LL);
  if ( v50 == 0 )
    goto LABEL_72;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___UnionWith)(
    v47,
    *(_QWORD *)(v50 + 32),
    M_Method_System_Collections_Generic_HashSet_Rigidbody__UnionWith__);
  v51 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
          v51,
          M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor__);
  if ( *(_QWORD *)v35 == 0 )
    goto LABEL_72;
  v52 = *(_QWORD *)(*(_QWORD *)v35 + 40LL);
  if ( v52 == 0 )
    goto LABEL_72;
  if ( v51 == 0 )
    goto LABEL_72;
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___UnionWith)(
          v51,
          *(_QWORD *)(v52 + 32),
          M_Method_System_Collections_Generic_HashSet_Rigidbody__UnionWith__);
  if ( *(_QWORD *)v35 == 0 )
    goto LABEL_72;
  v53 = *(_QWORD *)(*(_QWORD *)v35 + 48LL);
  if ( v53 == 0 )
    goto LABEL_72;
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___UnionWith)(
          v51,
          *(_QWORD *)(v53 + 32),
          M_Method_System_Collections_Generic_HashSet_Rigidbody__UnionWith__);
  if ( *(_QWORD *)v35 == 0 )
    goto LABEL_72;
  v54 = *(_QWORD *)(*(_QWORD *)v35 + 72LL);
  if ( v54 == 0 )
    goto LABEL_72;
  v55 = *(_QWORD *)(v54 + 32);
  v113 = v51;
  v112 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object____ctor_2)(
    v112,
    v55,
    M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor___0);
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
          a1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_ConfigurableJoint___);
  if ( v36 == 0 )
    goto LABEL_72;
  v56 = *(_DWORD *)(v36 + 24);
  v57 = v36;
  if ( v56 >= 1 )
  {
    for ( i = 0; i < v56; ++i )
    {
      if ( i >= (unsigned int)v56 )
        goto LABEL_73;
      v59 = v57 + 8LL * i;
      v60 = *(_QWORD *)(v59 + 32);
      if ( v60 == 0 )
        goto LABEL_72;
      v61 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponent_object_)(
              *(_QWORD *)(v59 + 32),
              M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v61, 0, 0);
      if ( (v36 & 1) == 0 )
      {
        v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v60, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v62, 0, 0);
        if ( (v36 & 1) == 0 )
        {
          v63 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                  v47,
                  v61,
                  M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
          v64 = (float *)(a1 + 32);
          if ( (v63 & 1) == 0 )
          {
            v65 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                    v113,
                    v61,
                    M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
            v64 = (float *)(a1 + 44);
            if ( (v65 & 1) == 0 )
            {
              v36 = v112;
              if ( v112 == 0 )
                goto LABEL_72;
              v66 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                      v112,
                      v61,
                      M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
              v64 = (float *)(a1 + 36);
              if ( (v66 & 1) != 0 )
                v64 = (float *)(a1 + 40);
            }
          }
          v32 = *v64;
          v67 = *(_QWORD *)(a1 + 72);
          v68 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreStand_Part_TypeInfo);
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v68, 0);
          if ( v68 == 0 )
            goto LABEL_72;
          *(_QWORD *)(v68 + 16) = v61;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v68 + 16, v61);
          *(_QWORD *)(v68 + 24) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(
                                    v60,
                                    0);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v68 + 24);
          *(_QWORD *)(v68 + 32) = v60;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v68 + 32, v60);
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v60, 0);
          if ( v36 == 0 )
            goto LABEL_72;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v36, 0);
          v69 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
          v114 = v70;
          v115 = v71;
          v116 = LODWORD(v69);
          v117 = v72;
          if ( v61 == 0 )
            goto LABEL_72;
          *(long double *)&v73 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(
                                   v61,
                                   0);
          v74 = v73;
          *(float *)(v68 + 56) = v32;
          v74.n128_u32[1] = v75;
          v76 = v74;
          v76.n128_u32[2] = v77;
          v78 = v76;
          v78.n128_u32[3] = v79.n128_u32[0];
          v79.n128_u32[1] = v114;
          v80.n128_u64[0] = v79.n128_u64[0];
          v80.n128_u64[1] = __PAIR64__(v116, v115);
          v81 = vzip1q_s32(vtrn2q_s32(v79, v74), v74);
          v82 = vmulq_n_f32(v78, v117);
          v83 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v80, v76), v80));
          v84 = vmulq_f32(v80, vextq_s8(v80, vzip1q_s32(vzip1q_s32(v80, v73), v80), 0xCu));
          v85 = vzip1q_s32(v73, v83);
          v86 = vzip2q_s32(vuzp1q_s32(v81, v81), v80);
          v87 = vmulq_f32(v83, v81);
          v88 = vaddq_f32(v82, v84);
          v89 = vsubq_f32(v82, v84);
          v90 = vextq_s8(v86, v86, 8u);
          v91 = vaddq_f32(v88, v87);
          v91.n128_u32[3] = vsubq_f32(v89, v87).n128_u32[3];
          *(float32x4_t *)(v68 + 40) = vsubq_f32(v91, vmulq_f32(v90, vextq_s8(vzip1q_s32(v83, v85), v85, 8u)));
          if ( v67 == 0 )
            goto LABEL_72;
          v92 = *(_QWORD *)(v67 + 16);
          v93 = M_Method_System_Collections_Generic_List_GrahamVRGoreStand_Part__Add__;
          ++*(_DWORD *)(v67 + 28);
          if ( v92 == 0 )
            goto LABEL_72;
          v94 = *(int *)(v67 + 24);
          if ( (unsigned int)v94 >= *(_DWORD *)(v92 + 24) )
          {
            v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                    v67,
                    v68,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v93 + 32) + 192LL) + 112LL));
          }
          else
          {
            v95 = v92 + 8 * v94;
            *(_DWORD *)(v67 + 24) = v94 + 1;
            *(_QWORD *)(v95 + 32) = v68;
            v36 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v95 + 32, v68);
          }
        }
      }
      v56 = *(_DWORD *)(v57 + 24);
    }
  }
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_HashSet_object___GetEnumerator)(
    &a28,
    v47,
    M_Method_System_Collections_Generic_HashSet_Rigidbody__GetEnumerator__);
  a31 = *(_OWORD *)&a28;
  v32 = 3.4028e38;
  a32 = a30;
  a26 = 0;
  a27 = &a31;
  do
  {
LABEL_48:
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___MoveNext)(
            &a31,
            M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__MoveNext__)
        & 1) == 0 )
    {
      v36 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
              &a31,
              M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__Dispose__);
      goto LABEL_60;
    }
    if ( a32 == 0 )
      goto LABEL_74;
    v96 = (_QWORD *)((__int64 (*)(void))UnityEngine_Component__GetComponentsInChildren_object__1)();
    v97 = v96;
    if ( v96 == nullptr )
      goto LABEL_75;
    v98 = *((_DWORD *)v96 + 6);
  }
  while ( v98 < 1 );
  v99 = 0;
  while ( 1 )
  {
    if ( (unsigned int)v99 >= v98 )
      goto LABEL_76;
    v100 = v97[v99 + 4];
    if ( v100 == 0 )
      break;
    v96 = ((_QWORD *(__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
            &a28,
            v100,
            0);
    ++v99;
    v98 = *((_DWORD *)v97 + 6);
    if ( v32 >= (float)(*((float *)&a28 + 1) - *(float *)&a30) )
      v32 = *((float *)&a28 + 1) - *(float *)&a30;
    if ( (int)v99 >= v98 )
      goto LABEL_48;
  }
  while ( 1 )
  {
    v106 = ((__int64 (*)(void))unk_2D83BE0)();
    v107 = v106;
    if ( v108 != 1 )
      break;
    v109 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v106);
    a26 = v109;
    ((void (*)(void))__cxa_end_catch)();
    v36 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
            a27,
            M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__Dispose__);
    if ( v109 != 0 )
    {
      v107 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v109);
      break;
    }
LABEL_60:
    if ( v32 >= 3.4028e38 )
    {
      if ( a1 == 0 )
        goto LABEL_72;
      v102 = 0.6;
    }
    else
    {
      v36 = *a12;
      if ( *a12 == 0 )
        goto LABEL_72;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v36, 0);
      v102 = v101 - v32;
    }
    *(float *)(a1 + 108) = v102;
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
            a1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    if ( v36 == 0 )
    {
LABEL_72:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
      goto LABEL_73;
    }
    v103 = *(_DWORD *)(v36 + 24);
    v104 = v36;
    if ( v103 < 1 )
      return;
    v105 = 0;
    while ( (unsigned int)v105 < v103 )
    {
      v36 = *(_QWORD *)(v104 + 32 + 8 * v105);
      if ( v36 == 0 )
        goto LABEL_72;
      v32 = *(float *)(a1 + 112);
      ++v105;
      *(float *)(a1 + 112) = v32 + ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v36, 0);
      v103 = *(_DWORD *)(v104 + 24);
      if ( (int)v105 >= v103 )
        return;
    }
LABEL_73:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v36);
LABEL_74:
    v96 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
LABEL_75:
    v96 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v96);
LABEL_76:
    ((void (__fastcall *)(_QWORD *))unk_2D83BE8)(v96);
  }
  ((void (__fastcall *)(__int64 *))unk_296B494)(&a26);
  v110 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v107);
  v111 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v110);
  GrahamVR_GrahamVRGoreStand_Part___ctor(v111);
}


// ===== GrahamVRGoreStand.Part :: public void .ctor()
// RVA 0x304C46C-0x304C474
void GrahamVR_GrahamVRGoreStand_Part___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRGoreStand :: private bool get_CanStand()
// RVA 0x304C474-0x304C544
__int64 __fastcall GrahamVR_GrahamVRGoreStand__get_CanStand(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v8; // x8
  __int64 v9; // x0

  if ( (unk_6E34EF0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EF0 = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 80);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
      return 0;
    v5 = *(_QWORD *)(a1 + 80);
    if ( v5 != 0 )
    {
      v6 = *(_QWORD *)(v5 + 56);
      if ( v6 != 0 )
      {
        if ( *(_BYTE *)(v6 + 80) != 0 )
          return 0;
        v8 = *(_QWORD *)(v5 + 64);
        if ( v8 != 0 )
          return *(unsigned __int8 *)(v8 + 80) == 0;
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreStand__FixedUpdate(v9);
}


// ===== GrahamVR.GrahamVRGoreStand :: private void FixedUpdate()
// RVA 0x304C544-0x304CE68
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRGoreStand__FixedUpdate(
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
        ...)
{
  __int64 v16; // x22
  _QWORD *v17; // x23
  float v19; // s0
  __int64 v20; // x0
  float v21; // s8
  long double v22; // q1
  long double v23; // q2
  float v24; // s9
  float v25; // s10
  float v26; // s11
  float *v27; // x8
  float v28; // s13
  float v29; // s14
  float v30; // s12
  float v31; // s0
  float v32; // s0
  float v33; // s8
  float v34; // s0
  float v35; // s0
  float v36; // s2
  bool v37; // nf
  float v38; // s0
  float v39; // s1
  float v40; // s4
  float v41; // s1
  float v42; // s3
  float v43; // s1
  char *vr_top; // x26
  __int64 v45; // x20
  __int64 v46; // x20
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x21
  __int64 v51; // x0
  __int64 v52; // x20
  long double v53; // q0
  unsigned __int32 v54; // s1
  int32x4_t v55; // q2
  float v56; // s3
  __int64 v57; // x0
  float v58; // s8
  float v59; // s9
  float v60; // s0
  int32x4_t v61; // q17
  float v62; // s2
  float v63; // s7
  float v64; // s5
  float32x4_t v65; // q18
  float v66; // s1
  float v67; // s6
  float32x4_t v68; // q0
  int8x16_t v69; // q2
  float32x4_t v70; // q1
  int8x16_t v71; // q0
  float32x4_t v72; // q3
  float32x4_t v73; // q1
  float32x4_t v74; // q3
  float32x4_t v75; // q2
  float32x4_t v76; // q2
  float v77; // s8
  float v78; // s1
  float v79; // s9
  float v80; // s2
  float v81; // s10
  __int64 v82; // x20
  float v83; // s0
  float v84; // s1
  float v85; // s2
  float v86; // s3
  float v87; // s9
  float v88; // s10
  float v89; // s8
  float v90; // s11
  float v91; // s0
  float v92; // s3
  float v93; // s1
  float v94; // s2
  float v95; // s12
  float v96; // s13
  float v97; // s4
  float v98; // s6
  float v99; // s16
  float v100; // s3
  float v101; // s18
  float v102; // s4
  float v103; // s5
  float v104; // s2
  float v105; // s6
  float v106; // s7
  float v107; // s8
  float v108; // s9
  float v109; // s10
  float v110; // s11
  __int64 result; // x0
  float v112; // s8
  int vr_offs; // s9
  float v114; // s1
  float v115; // s9
  long double v116; // q0
  long double v117; // q1
  float v118; // s8
  float v119; // s11
  float v120; // s10
  float v121; // s1
  float v122; // s9
  float v123; // s12
  __int64 v124; // x20
  float v125; // s3
  float32x2_t *v126; // x8
  float v127; // s0
  float v128; // s2
  float32x2_t v129; // d1
  float v130; // s3
  double v131; // d0
  float v132; // s0
  float v133; // s1
  int32x2_t v134; // d5
  float v135; // s2
  float v136; // s8
  float32x2_t *v137; // x8
  float32x2_t v138; // d7
  float v139; // s9
  float32x2_t v140; // d6
  float v141; // s2
  float v142; // s2
  double v143; // d0
  __int64 v144; // x0
  __int64 v145; // x20
  int v146; // w1
  __int64 v147; // x20
  __int64 v148; // x0
  __int64 v149; // x0
  __int64 v150; // x1
  float v151; // s0
  float v152; // s1
  float v153; // s2
  float v154; // s3
  float v155; // s4
  float v156; // s5
  float v157; // s6
  float v158; // s7
  int8x16_t v159; // [xsp+0h] [xbp+0h]
  float v160; // [xsp+10h] [xbp+10h]
  unsigned __int32 v161; // [xsp+20h] [xbp+20h]
  unsigned __int64 v162; // [xsp+20h] [xbp+20h]
  unsigned __int32 v163; // [xsp+30h] [xbp+30h]
  float v164; // [xsp+30h] [xbp+30h]
  float v165; // [xsp+30h] [xbp+30h]
  float v166; // [xsp+40h] [xbp+40h]
  int32x4_t v167; // [xsp+40h] [xbp+40h]
  float v168; // [xsp+40h] [xbp+40h]
  float v169; // [xsp+40h] [xbp+40h]
  __int64 v170; // [xsp+58h] [xbp+58h] OVERLAPPED BYREF
  __va_list_tag *v171; // [xsp+60h] [xbp+60h]
  void *v172; // [xsp+68h] [xbp+68h]
  gcc_va_list va; // [xsp+70h] [xbp+70h] OVERLAPPED BYREF

  if ( (unk_6E34EF1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreStand_Part__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreStand_Part__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreStand_Part__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStand_Part__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34EF1 = 1;
  }
  va_start(va, a16);
  if ( (GrahamVR_GrahamVRGoreStand__get_CanStand(a1) & 1) == 0 )
    JUMPOUT(0x62ECFC4);
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
  v20 = *(_QWORD *)(a1 + 88);
  if ( v20 == 0 )
    goto LABEL_86;
  v21 = v19;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v20, 0);
  v24 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v25 = *(float *)&v22;
  v16 = 115556352;
  v26 = *(float *)&v23;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v166 = v21;
  v17 = &M_UnityEngine_Vector3_TypeInfo;
  v27 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v28 = v27[6];
  v29 = v27[7];
  v30 = v27[8];
  if ( byte_6E3446D[4] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[4] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_QWORD *)&v22 = 0;
  v31 = sqrtf(
          (float)((float)(v26 * v26) + (float)((float)(v24 * v24) + (float)(v25 * v25)))
        * (float)((float)(v30 * v30) + (float)((float)(v28 * v28) + (float)(v29 * v29))));
  if ( v31 >= 1.0e-15 )
  {
    LODWORD(v23) = -1.0;
    v32 = (float)((float)(v26 * v30) + (float)((float)(v24 * v28) + (float)(v25 * v29))) / v31;
    LODWORD(v22) = 1.0;
    if ( v32 <= 1.0 )
      *(float *)&v22 = v32;
    if ( v32 >= -1.0 )
      v33 = *(float *)&v22;
    else
      v33 = -1.0;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v34 = ((double (__fastcall *)(double, long double, long double))acos)(v33, v22, v23);
    *(float *)&v22 = v34 * 57.296;
  }
  if ( *(float *)&v22 > *(float *)(a1 + 64)
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a1 + 116) )
  {
    *(float *)(a1 + 116) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(a1 + 68);
  }
  v35 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v36 = *(float *)(a1 + 120);
  v20 = *(_QWORD *)(a1 + 72);
  v37 = v35 < *(float *)(a1 + 116);
  v38 = 1.0;
  if ( v37 )
    v38 = 0.05;
  v39 = 0.8;
  if ( v37 )
    v39 = 6.0;
  v40 = v166 * v39;
  v41 = -(float)(v166 * v39);
  v42 = vabds_f32(v38, v36);
  if ( (float)(v38 - v36) >= 0.0 )
    v41 = v40;
  v43 = v36 + v41;
  if ( v42 > v40 )
    v38 = v43;
  *(float *)(a1 + 120) = v38;
  if ( v20 == 0 )
    goto LABEL_86;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &v170,
    v20,
    M_Method_System_Collections_Generic_List_GrahamVRGoreStand_Part__GetEnumerator__);
  *(_OWORD *)&va[0].__stack = *(_OWORD *)&v170;
  va[0].__vr_top = v172;
  v170 = 0;
  v171 = va;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              va,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreStand_Part__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          va,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreStand_Part__Dispose__);
        goto LABEL_53;
      }
      vr_top = (char *)va[0].__vr_top;
      if ( va[0].__vr_top == nullptr )
      {
        v20 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_86;
      }
      v45 = *((_QWORD *)va[0].__vr_top + 4);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v45, 0, 0) & 1) == 0 )
      {
        v46 = *((_QWORD *)vr_top + 2);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v46, 0, 0) & 1) == 0 )
        {
          v47 = *((_QWORD *)vr_top + 3);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v47, 0, 0) & 1) == 0 )
          {
            v48 = *((_QWORD *)vr_top + 4);
            if ( v48 == 0 )
              goto LABEL_87;
            v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v48, 0);
            v50 = *((_QWORD *)vr_top + 3);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v49, v50, 0) & 1) == 0 )
              break;
          }
        }
      }
    }
    v51 = *((_QWORD *)vr_top + 3);
    if ( v51 == 0 )
      goto LABEL_88;
    v52 = *((_QWORD *)vr_top + 2);
    v53 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v51, 0);
    v161 = v54;
    v163 = LODWORD(v53);
    v167 = v55;
    v160 = v56;
    v57 = *((_QWORD *)vr_top + 3);
    if ( v57 == 0 )
      break;
    v58 = *((float *)vr_top + 14);
    v59 = *(float *)(a1 + 120);
    v159 = *(int8x16_t *)(vr_top + 40);
    v60 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(v57, 0);
    v61 = v167;
    v63 = v62;
    v64 = v60;
    v65 = v159;
    v67 = v66;
    v61.n128_u32[1] = v163;
    v68 = v159;
    v69 = vmulq_n_f32(v159, v160);
    v61.n128_u32[2] = v161;
    v68.n128_u32[3] = v159.n128_u32[1];
    v70 = v61;
    v70.n128_u32[3] = v161;
    v71 = vmulq_f32(v70, v68);
    v72 = v61;
    v65.n128_u32[3] = v159.n128_u32[2];
    v72.n128_u32[3] = v163;
    v73 = vmulq_f32(v72, vextq_s8(vdupq_laneq_s32(v159, 3), v159, 4u));
    v74 = vzip2q_s32(vzip1q_s32(v71, vextq_s8(v71, v71, 0xCu)), v71);
    v71.n128_u32[3] = vsubq_f32(vsubq_f32(v69, v73), v71).n128_u32[3];
    v75 = vaddq_f32(vaddq_f32(vuzp2q_s32(vextq_s8(v69, v69, 4u), v69), v73), v74);
    v75.n128_u32[3] = v71.n128_u32[3];
    v76 = vsubq_f32(v75, vmulq_f32(vrev64q_s32(vuzp1q_s32(v61, vzip1q_s32(v61, v61))), v65));
    GrahamVR_GrahamVRGoreStand__Torque(
      a1,
      v52,
      v76.n128_f32[1],
      v76.n128_f32[2],
      v76.n128_f32[0],
      v76.n128_f32[3],
      v58 * v59,
      v64,
      v67,
      v63);
  }
  while ( 1 )
  {
    v144 = ((__int64 (*)(void))unk_2D83BE0)();
    v145 = v144;
    if ( v146 != 1 )
      break;
    v147 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v144);
    v170 = v147;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      v171,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreStand_Part__Dispose__);
    if ( v147 != 0 )
    {
      v145 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v147);
      break;
    }
LABEL_53:
    v20 = *(_QWORD *)(a1 + 88);
    if ( v20 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v20, 0);
      v77 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
      v79 = v78;
      v81 = v80;
      v82 = *(_QWORD *)(a1 + 88);
      if ( *(_BYTE *)(v16 + 998) == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        *(_BYTE *)(v16 + 998) = 1;
      }
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
        0,
        v77,
        v79,
        v81,
        *(float *)(*(_QWORD *)(*v17 + 184LL) + 24LL),
        *(float *)(*(_QWORD *)(*v17 + 184LL) + 28LL),
        *(float *)(*(_QWORD *)(*v17 + 184LL) + 32LL));
      v20 = *(_QWORD *)(a1 + 88);
      if ( v20 != 0 )
      {
        v87 = v83;
        v88 = v84;
        v89 = v85;
        v90 = v86;
        v91 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v20, 0);
        v95 = *(float *)(a1 + 52);
        v96 = *(float *)(a1 + 120);
        v97 = (float)(v90 * v91) + (float)(v87 * v92);
        v98 = (float)(v90 * v93) + (float)(v88 * v92);
        v99 = (float)(v90 * v94) + (float)(v89 * v92);
        v100 = (float)(v90 * v92) - (float)(v87 * v91);
        v101 = v88 * v93;
        v102 = (float)(v88 * v94) + v97;
        v103 = v87 * v94;
        v104 = v89 * v94;
        v105 = (float)(v89 * v91) + v98;
        v106 = (float)(v87 * v93) + v99;
        v107 = v102 - (float)(v89 * v93);
        v108 = v105 - v103;
        v109 = v106 - (float)(v88 * v91);
        v110 = (float)(v100 - v101) - v104;
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        GrahamVR_GrahamVRGoreStand__Torque(
          a1,
          v82,
          v107,
          v108,
          v109,
          v110,
          v95 * v96,
          **(float **)(*v17 + 184LL),
          *(float *)(*(_QWORD *)(*v17 + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(*v17 + 184LL) + 8LL));
        result = GrahamVR_GrahamVRGoreStand__Ground(a1, &va[0].__vr_offs);
        if ( (result & 1) == 0 )
          return result;
        v20 = *(_QWORD *)(a1 + 88);
        if ( v20 != 0 )
        {
          v112 = *(float *)(a1 + 108);
          vr_offs = va[0].__vr_offs;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v20, 0);
          v115 = (float)(v112 + *(float *)&vr_offs) - v114;
          if ( v115 <= -0.15 )
            return result;
          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
          v20 = *(_QWORD *)(a1 + 88);
          if ( v20 != 0 )
          {
            v118 = *(float *)&v117;
            v119 = *(float *)(a1 + 56);
            LODWORD(v116) = 1053609165;
            LODWORD(v117) = -1102263091;
            if ( v115 <= 0.4 )
              *(float *)&v116 = v115;
            if ( v115 >= -0.2 )
              v120 = *(float *)&v116;
            else
              v120 = -0.2;
            v20 = ((__int64 (__fastcall *)(long double, long double))UnityEngine_Rigidbody__get_linearVelocity)(
                    v116,
                    v117);
            v122 = v121;
            v123 = *(float *)(a1 + 60);
            v124 = *(_QWORD *)(a1 + 88);
            if ( *(_BYTE *)(v16 + 998) == 0 )
            {
              v20 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              *(_BYTE *)(v16 + 998) = 1;
            }
            if ( v124 != 0 )
            {
              v125 = *(float *)(a1 + 112);
              v126 = *(float32x2_t **)(*v17 + 184LL);
              v127 = (float)((float)(v120 * v119) - v118) - (float)(v122 * v123);
              if ( v127 < 0.0 )
                v127 = 0.0;
              v128 = *(float *)(a1 + 120);
              v129.n64_u64[0] = vmul_n_f32(vmul_n_f32(v126[3], v127), v125).n64_u64[0];
              v130 = (float)(v127 * v126[4].n64_f32[0]) * v125;
              v131 = vmul_n_f32(v129, v128).n64_f64[0];
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, double, float, float))UnityEngine_Rigidbody__AddForce)(
                v124,
                0,
                0,
                v131,
                *((float *)&v131 + 1),
                v130 * v128);
              v20 = *(_QWORD *)(a1 + 88);
              if ( v20 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v20, 0);
                v136 = v135;
                if ( *(_BYTE *)(v16 + 998) == 0 )
                {
                  v164 = v132;
                  v168 = v133;
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  v132 = v164;
                  v133 = v168;
                  *(_BYTE *)(v16 + 998) = 1;
                }
                v137 = *(float32x2_t **)(*v17 + 184LL);
                v138.n64_u64[0] = v137[3].n64_u64[0];
                v139 = v137[4].n64_f32[0];
                if ( byte_6E346A5[1] == 0 )
                {
                  v165 = v132;
                  v169 = v133;
                  v162 = v137[3].n64_u64[0];
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
                  v138.n64_u64[0] = v162;
                  v132 = v165;
                  v133 = v169;
                  byte_6E346A5[1] = 1;
                }
                v140.n64_u64[0] = __PAIR64__(LODWORD(v133), LODWORD(v132));
                v134.n64_f32[0] = (float)(v139 * v139) + vaddv_f32(vmul_f32(v138, v138));
                if ( v134.n64_f32[0] >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
                {
                  v141 = (float)(v136 * v139) + (float)((float)(v132 * v138.n64_f32[0]) + vmuls_lane_f32(v133, v138, 1));
                  v140.n64_u64[0] = vsub_f32(
                                      (float32x2_t)__PAIR64__(LODWORD(v133), LODWORD(v132)),
                                      vdiv_f32(vmul_n_f32(v138, v141), vdup_lane_s32(v134, 0))).n64_u64[0];
                  v136 = v136 - (float)((float)(v139 * v141) / v134.n64_f32[0]);
                }
                v20 = *(_QWORD *)(a1 + 88);
                if ( v20 != 0 )
                {
                  v142 = *(float *)(a1 + 120);
                  v143 = vmul_n_f32(vmul_f32(v140, (float32x2_t)0xC0000000C0000000LL), v142).n64_f64[0];
                  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, double, float, float))UnityEngine_Rigidbody__AddForce)(
                           v20,
                           5,
                           0,
                           v143,
                           *((float *)&v143 + 1),
                           (float)(v136 * -2.0) * v142);
                }
              }
            }
          }
        }
      }
    }
LABEL_86:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_87:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_88:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v51);
  }
  ((void (__fastcall *)(__int64 *))unk_296CA40)(&v170);
  v148 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v145);
  v149 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v148);
  return GrahamVR_GrahamVRGoreStand__Torque(v149, v150, v151, v152, v153, v154, v155, v156, v157, v158);
}


// ===== GrahamVR.GrahamVRGoreStand :: private void Torque(Rigidbody rb, Quaternion want, float k, Vector3 refAngVel)
// RVA 0x304CE68-0x304D10C
__int64 __fastcall GrahamVR_GrahamVRGoreStand__Torque(
        __int64 result,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned __int64 a17,
        __int64 a18)
{
  __int64 v19; // x20
  long double v28; // q0
  float v29; // s3
  float v30; // s2
  float v31; // s1
  float v32; // s0
  float v33; // s1
  float v34; // s2
  float v35; // s3
  float *v36; // x8
  float v37; // s0
  float v38; // s12
  float v39; // s13
  float v40; // s14
  float v41; // s0
  float v42; // s1
  float v43; // s2
  float v44; // s3
  float v45; // s2
  float v46; // s8
  float v47; // s9
  float v48; // s10
  float v49; // s11
  float v50; // s0
  __int64 v51; // x0
  __int64 v52; // x1

  a17 = 0;
  a18 = 0;
  if ( a7 > 0.0 )
  {
    if ( a2 != 0 )
    {
      v19 = result;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(a2, 0);
      v28 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
      ((void (__fastcall *)(unsigned __int64 *, char *, _QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToAxisAngleRad)(
        &a17,
        (char *)&a18 + 4,
        0,
        (float)((float)(a4 * v30) + (float)((float)(a6 * *(float *)&v28) + (float)(a3 * v29))) - (float)(a5 * v31),
        (float)((float)(a5 * *(float *)&v28) + (float)((float)(a6 * v31) + (float)(a4 * v29))) - (float)(a3 * v30),
        (float)((float)(a3 * v31) + (float)((float)(a6 * v30) + (float)(a5 * v29))) - (float)(a4 * *(float *)&v28),
        (float)((float)((float)(a6 * v29) - (float)(a3 * *(float *)&v28)) - (float)(a4 * v31)) - (float)(a5 * v30));
      v32 = *((float *)&a18 + 1) * 57.296;
      LODWORD(v33) = a17;
      if ( (float)(*((float *)&a18 + 1) * 57.296) > 180.0 )
        v32 = (float)(*((float *)&a18 + 1) * 57.296) + -360.0;
      *((float *)&a18 + 1) = v32;
      if ( (a17 & 0x7FFFFFFF) > 0x7F800000 || fabsf(v32) < 0.01 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          v32 = *((float *)&a18 + 1);
          byte_6E343DF[0] = 1;
        }
        v36 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v33 = *v36;
        v34 = v36[1];
        v35 = v36[2];
        *(float *)&a18 = v35;
        a17 = __PAIR64__(LODWORD(v34), LODWORD(v33));
      }
      else
      {
        v34 = *((float *)&a17 + 1);
        v35 = *(float *)&a18;
      }
      v37 = (float)(v32 * 0.017453) * a7;
      v38 = v33 * v37;
      v39 = v34 * v37;
      v40 = v35 * v37;
      v41 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(a2, 0);
      v44 = *(float *)(v19 + 48) * a7;
      v45 = (float)(v43 - a10) * v44;
      v46 = v38 - (float)((float)(v41 - a8) * v44);
      v47 = v39 - (float)((float)(v42 - a9) * v44);
      v48 = v40 - v45;
      if ( byte_6E3446D[5] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[5] = 1;
      }
      v49 = (float)(v48 * v48) + (float)((float)(v46 * v46) + (float)(v47 * v47));
      if ( v49 > 16000000.0 )
      {
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v50 = sqrtf(v49);
        v46 = (float)(v46 / v50) * 4000.0;
        v47 = (float)(v47 / v50) * 4000.0;
        v48 = (float)(v48 / v50) * 4000.0;
      }
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddTorque)(
               a2,
               5,
               0,
               v46,
               v47,
               v48);
    }
    else
    {
      v51 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreStand__Ground(v51, v52);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreStand :: private bool Ground(out float y)
// RVA 0x304D10C-0x304D3F0
__int64 __fastcall GrahamVR_GrahamVRGoreStand__Ground(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x0
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  __int64 v10; // x21
  float v11; // s14
  float *v12; // x8
  float v13; // s11
  float v14; // s12
  float v15; // s13
  __int64 v16; // x0
  float v17; // s8
  unsigned __int64 v18; // x22
  __int64 v19; // x25
  __int64 i; // x26
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x21
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x8
  float v32; // s0
  __int64 v33; // x8
  int v34; // s1
  __int64 v36; // x0

  if ( (unk_6E34EF2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34EF2 = 1;
  }
  v4 = *(_QWORD *)(a1 + 88);
  *a2 = 0;
  if ( v4 != 0 )
  {
    v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v4, 0);
    v7 = v6;
    v9 = v8;
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
    }
    v10 = *(_QWORD *)(a1 + 136);
    v11 = *(float *)(a1 + 108);
    v12 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v13 = v12[9];
    v14 = v12[10];
    v15 = v12[11];
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastNonAlloc_3)(
            v10,
            0xFFFFFFFFLL,
            1,
            0,
            v5,
            v7,
            v9,
            v13,
            v14,
            v15,
            v11 * 2.5);
    if ( (int)v16 < 1 )
      return 0;
    v17 = 3.4028e38;
    v18 = 0;
    v19 = (unsigned int)v16;
    for ( i = 32; ; i += 44 )
    {
      v21 = *(_QWORD *)(a1 + 136);
      if ( v21 == 0 )
        break;
      if ( v18 >= *(unsigned int *)(v21 + 24) )
        goto LABEL_35;
      v22 = *(_QWORD *)(a1 + 128);
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(v21 + i, 0);
      v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
              v22,
              v23,
              M_Method_System_Array_IndexOf_Collider___);
      if ( (v16 & 0x80000000) != 0 )
      {
        v24 = *(_QWORD *)(a1 + 136);
        if ( v24 == 0 )
          break;
        if ( v18 >= *(unsigned int *)(v24 + 24) )
          goto LABEL_35;
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(v24 + i, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
        if ( (v16 & 1) == 0 )
          goto LABEL_25;
        v26 = *(_QWORD *)(a1 + 136);
        if ( v26 == 0 )
          break;
        if ( v18 >= *(unsigned int *)(v26 + 24) )
          goto LABEL_35;
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(v26 + i, 0);
        if ( v27 == 0 )
          break;
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v27, 0);
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v28 == 0 )
          break;
        v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v28, v29, 0);
        if ( (v16 & 1) == 0 )
        {
LABEL_25:
          v30 = *(_QWORD *)(a1 + 136);
          if ( v30 == 0 )
            break;
          if ( v18 >= *(unsigned int *)(v30 + 24) )
            goto LABEL_35;
          if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v30 + i, 0) < v17 )
          {
            v31 = *(_QWORD *)(a1 + 136);
            if ( v31 == 0 )
              break;
            if ( v18 >= *(unsigned int *)(v31 + 24) )
              goto LABEL_35;
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v31 + i, 0);
            v33 = *(_QWORD *)(a1 + 136);
            if ( v33 == 0 )
              break;
            if ( v18 >= *(unsigned int *)(v33 + 24) )
              goto LABEL_35;
            v17 = v32;
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_point)(v33 + i, 0);
            *a2 = v34;
          }
        }
      }
      if ( v19 == ++v18 )
        return v17 < 3.4028e38;
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_35:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
  return GrahamVR_GrahamVRGoreStand___ctor(v36);
}


// ===== GrahamVR.GrahamVRGoreStand :: public void .ctor()
// RVA 0x304D3F0-0x304D4D0
void __fastcall GrahamVR_GrahamVRGoreStand___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (unk_6E34EF3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStand_Part___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreStand_Part__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RaycastHit___TypeInfo);
    unk_6E34EF3 = 1;
  }
  v2 = M_System_Collections_Generic_List_GrahamVRGoreStand_Part__TypeInfo;
  *(_OWORD *)(a1 + 32) = unk_1130760;
  *(_OWORD *)(a1 + 48) = unk_11349E0;
  *(_QWORD *)(a1 + 64) = 0x4020000042820000LL;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GrahamVRGoreStand_Part___ctor__);
  *(_QWORD *)(a1 + 72) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v3);
  v4 = M_UnityEngine_RaycastHit___TypeInfo;
  *(_DWORD *)(a1 + 120) = 1065353216;
  *(_QWORD *)(a1 + 136) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v4, 12);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
  JUMPOUT(0x62F49EC);
}


