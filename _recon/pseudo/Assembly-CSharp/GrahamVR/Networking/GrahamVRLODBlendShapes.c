// ===== GrahamVR.Networking.GrahamVRLODBlendShapes :: private void Awake()
// RVA 0x30D1108-0x30D2454
__int64 __fastcall GrahamVR_Networking_GrahamVRLODBlendShapes__Awake(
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
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x23
  __int64 v24; // x21
  __int64 v25; // x20
  __int64 v26; // x0
  int v27; // w8
  __int64 v28; // x25
  __int64 v29; // x24
  unsigned int v30; // w27
  __int64 *v31; // x22
  __int64 v32; // x23
  __int64 v33; // x8
  __int64 *v34; // x26
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x10
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x9
  __int64 v45; // x10
  __int64 v46; // x8
  __int64 v47; // x0
  char v48; // w0
  __int64 v49; // x19
  __int64 v50; // x0
  __int64 v51; // x25
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x25
  __int64 v55; // x0
  __int64 v56; // x25
  __int64 v57; // x0
  __int64 v58; // x26
  float v59; // s8
  __int64 v60; // x0
  __int64 v61; // x27
  __int64 v62; // x0
  __int64 v63; // x19
  float v64; // s8
  __int64 v65; // x0
  float v66; // s8
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x8
  __int64 v70; // x26
  unsigned __int64 v71; // x19
  __int64 v72; // x27
  __int64 v73; // x27
  __int64 v74; // x0
  __int64 v75; // x26
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x26
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x8
  __int64 v82; // x21
  __int64 v83; // x9
  __int64 v84; // x10
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x8
  __int64 v90; // x9
  __int64 v91; // x10
  __int64 v92; // x1
  __int64 v93; // x0
  __int64 v94; // x8
  __int64 v95; // x20
  __int64 v96; // x9
  __int64 v97; // x10
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x8
  __int64 v103; // x9
  __int64 v104; // x10
  __int64 v105; // x1
  __int64 v106; // x0
  __int64 *v107; // x20
  __int64 v108; // x0
  __int64 *v109; // x21
  __int64 v110; // x8
  __int64 v111; // x0
  __int64 *v112; // x27
  __int64 result; // x0
  __int64 v114; // x8
  unsigned int v115; // w19
  unsigned int v116; // w9
  __int64 v117; // x11
  __int64 v118; // x10
  __int64 v119; // x11
  __int64 v120; // x0
  __int64 v121; // x26
  __int64 v122; // x8
  __int64 v123; // x0
  __int64 v124; // x0
  __int64 v125; // x0
  int v126; // w8
  __int64 v127; // x9
  __int64 v128; // x0
  __int64 v129; // x0
  __int64 v130; // x25
  int v131; // w1
  __int64 v132; // x20
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 v135; // x1
  __int64 v136; // x2
  __int64 v137; // [xsp+8h] [xbp+8h]

  if ( (unk_6E3523D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_LODGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_LODGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_LODGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_LODGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_LOD___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Renderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Renderer___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tubby_001);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tubby);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LOD1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LOD2);
    unk_6E3523D = 1;
  }
  a14 = 0u;
  a15 = 0;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
          a1,
          M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
            a1,
            M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    if ( v20 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
  }
  else
  {
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v22 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v22, 0);
  }
  v23 = v21;
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v24,
    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v25,
    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
  if ( v23 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          v23,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
  if ( v26 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v137 = v23;
  v27 = *(_DWORD *)(v26 + 24);
  a18 = a1;
  v28 = v26;
  if ( v27 >= 1 )
  {
    v29 = (__int64)&StringLiteral__LOD1;
    v30 = 0;
    v31 = nullptr;
    v32 = 0;
    while ( 1 )
    {
      if ( v30 >= v27 )
        goto LABEL_178;
      v33 = v28 + 8LL * (int)v30;
      v34 = *(__int64 **)(v33 + 32);
      if ( v34 == nullptr )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v33 + 32), 0);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v35, StringLiteral_Tubby, 0)
          & 1) != 0 )
      {
        v32 = (__int64)v34;
      }
      else
      {
        v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Object__get_name)(v34, 0);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v36,
                StringLiteral_Tubby_001,
                0)
            & 1) != 0 )
        {
          v31 = v34;
        }
        else
        {
          v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Object__get_name)(v34, 0);
          if ( v37 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__EndsWith)(v37, StringLiteral__LOD1, 0)
              & 1) != 0 )
          {
            if ( v24 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v38 = *(_QWORD *)(v24 + 16);
            v39 = M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Add__;
            ++*(_DWORD *)(v24 + 28);
            if ( v38 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v40 = *(int *)(v24 + 24);
            if ( (unsigned int)v40 >= *(_DWORD *)(v38 + 24) )
            {
              v46 = *(_QWORD *)(v39 + 32);
              v47 = v24;
LABEL_35:
              ((void (__fastcall *)(__int64, __int64 *, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                v47,
                v34,
                *(_QWORD *)(*(_QWORD *)(v46 + 192) + 112LL));
              goto LABEL_36;
            }
            v41 = v38 + 8 * v40;
            *(_DWORD *)(v24 + 24) = v40 + 1;
          }
          else
          {
            v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Object__get_name)(v34, 0);
            if ( v42 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__EndsWith)(
                    v42,
                    StringLiteral__LOD2,
                    0)
                & 1) == 0 )
              goto LABEL_36;
            if ( v25 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v43 = *(_QWORD *)(v25 + 16);
            v44 = M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Add__;
            ++*(_DWORD *)(v25 + 28);
            if ( v43 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v45 = *(int *)(v25 + 24);
            if ( (unsigned int)v45 >= *(_DWORD *)(v43 + 24) )
            {
              v46 = *(_QWORD *)(v44 + 32);
              v47 = v25;
              goto LABEL_35;
            }
            v41 = v43 + 8 * v45;
            *(_DWORD *)(v25 + 24) = v45 + 1;
          }
          *(_QWORD *)(v41 + 32) = v34;
          ((void (__fastcall *)(__int64, __int64 *))unk_2D838E4)(v41 + 32, v34);
        }
      }
LABEL_36:
      v27 = *(_DWORD *)(v28 + 24);
      if ( (int)++v30 >= v27 )
        goto LABEL_39;
    }
  }
  v32 = 0;
  v31 = nullptr;
LABEL_39:
  v29 = (__int64)&M_UnityEngine_Object_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v32, 0, 0);
  v49 = a18;
  if ( (v48 & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v31, 0, 0) & 1) == 0 )
    {
      if ( v24 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( *(_DWORD *)(v24 + 24) != 0 )
      {
        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a12,
          v24,
          M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
        a14 = a12;
        a15 = a13;
        *(_QWORD *)&a12 = 0;
        *((_QWORD *)&a12 + 1) = &a14;
        while ( 1 )
        {
          v50 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a14,
                  M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__);
          if ( (v50 & 1) == 0 )
            break;
          v51 = a15;
          if ( a15 == 0 )
            goto LABEL_183;
          v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a15, 0);
          if ( v52 == 0 )
            goto LABEL_184;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v52, 1, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v51, 1, 0);
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a14,
          M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
        if ( v25 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a12,
          v25,
          M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
        a15 = a13;
        a14 = a12;
        *(_QWORD *)&a12 = 0;
        *((_QWORD *)&a12 + 1) = &a14;
        while ( 1 )
        {
          v53 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a14,
                  M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__);
          if ( (v53 & 1) == 0 )
            break;
          v54 = a15;
          if ( a15 == 0 )
            goto LABEL_185;
          v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a15, 0);
          if ( v55 == 0 )
            goto LABEL_186;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v55, 1, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v54, 1, 0);
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a14,
          M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
        v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v49,
                M_Method_UnityEngine_Component_GetComponent_LODGroup___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v56, 0, 0) & 1) != 0 )
          v56 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object_)(
                  v137,
                  1,
                  M_Method_UnityEngine_Component_GetComponentInChildren_LODGroup___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v56, 0, 0) & 1) != 0 )
        {
          v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v49, 0);
          if ( v57 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v57,
                  M_Method_UnityEngine_GameObject_AddComponent_LODGroup___);
        }
        if ( v56 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_LODGroup__set_fadeMode)(v56, 0, 0);
        v58 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_LOD___TypeInfo, 3);
        v59 = *(float *)(v49 + 56);
        v60 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Renderer___TypeInfo, 2);
        if ( v60 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v61 = v60;
        if ( v32 != 0 )
        {
          v62 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v60 + 64LL));
          if ( v62 == 0 )
            goto LABEL_191;
        }
        if ( *(_DWORD *)(v61 + 24) == 0 )
          goto LABEL_178;
        *(_QWORD *)(v61 + 32) = v32;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 32, v32);
        if ( v31 != nullptr )
        {
          v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v61 + 64LL));
          if ( v62 == 0 )
            goto LABEL_191;
        }
        if ( (*(_DWORD *)(v61 + 24) & 0xFFFFFFFE) == 0 )
        {
LABEL_178:
          v80 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_179:
          v93 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v80);
LABEL_180:
          v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v93);
LABEL_181:
          v101 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v88);
LABEL_182:
          v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v101);
LABEL_183:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_184:
          v53 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_185:
          v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
LABEL_186:
          v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v55);
LABEL_187:
          v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v86);
LABEL_188:
          v99 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v87);
LABEL_189:
          v100 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v99);
LABEL_190:
          v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v100);
          goto LABEL_191;
        }
        *(_QWORD *)(v61 + 40) = v31;
        ((void (__fastcall *)(__int64, __int64 *))unk_2D838E4)(v61 + 40, v31);
        a12 = 0u;
        ((void (__fastcall *)(__int128 *, __int64, _QWORD, float))UnityEngine_LOD___ctor)(&a12, v61, 0, v59);
        if ( v58 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v63 = a18;
        if ( *(_DWORD *)(v58 + 24) == 0 )
          goto LABEL_178;
        *(_OWORD *)(v58 + 32) = a12;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v58 + 40, 0);
        v29 = (__int64)&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__ToArray__;
        v64 = *(float *)(v63 + 60);
        v65 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                v24,
                M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__ToArray__);
        a11 = 0u;
        ((void (__fastcall *)(__int128 *, __int64, _QWORD, float))UnityEngine_LOD___ctor)(&a11, v65, 0, v64);
        if ( (*(_DWORD *)(v58 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_178;
        *(_OWORD *)(v58 + 48) = a11;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v58 + 56, 0);
        v66 = *(float *)(v63 + 64);
        v67 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                v25,
                M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__ToArray__);
        a10 = 0u;
        ((void (__fastcall *)(__int128 *, __int64, _QWORD, float))UnityEngine_LOD___ctor)(&a10, v67, 0, v66);
        if ( *(_DWORD *)(v58 + 24) <= 2u )
          goto LABEL_178;
        *(_OWORD *)(v58 + 64) = a10;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v58 + 72, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LODGroup__SetLODs)(v56, v58, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LODGroup__RecalculateBounds)(v56, 0);
        v68 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                v137,
                1,
                M_Method_UnityEngine_Component_GetComponentsInChildren_LODGroup___);
        if ( v68 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v69 = *(_QWORD *)(v68 + 24);
        v70 = v68;
        if ( (int)v69 >= 1 )
        {
          v71 = 0;
          v29 = v68 + 32;
          while ( v71 < (unsigned int)v69 )
          {
            v72 = *(_QWORD *)(v29 + 8 * v71);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v72, v56, 0) & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v72, 0);
            }
            LODWORD(v69) = *(_DWORD *)(v70 + 24);
            if ( (__int64)++v71 >= (int)v69 )
              goto LABEL_91;
          }
          goto LABEL_178;
        }
LABEL_91:
        v73 = a18;
        v74 = a18;
        *(_QWORD *)(a18 + 80) = v56;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v74 + 80, v56);
        v75 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Renderer__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
          v75,
          M_Method_System_Collections_Generic_List_Renderer___ctor__);
        if ( v75 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
          v75,
          v24,
          M_Method_System_Collections_Generic_List_Renderer__AddRange__);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
          v75,
          v25,
          M_Method_System_Collections_Generic_List_Renderer__AddRange__);
        *(_QWORD *)(v73 + 104) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                                   v75,
                                   M_Method_System_Collections_Generic_List_Renderer__ToArray__);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v73 + 104);
        *(float *)(v73 + 96) = fmaxf(
                                 ((float (__fastcall *)(__int64, _QWORD))UnityEngine_LODGroup__get_size)(v56, 0),
                                 0.5);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_LODGroup__ForceLOD)(v56, 0, 0);
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v137,
                M_Method_UnityEngine_Component_GetComponent_GrahamVRNetworkPlayer___);
        *(_QWORD *)(v73 + 88) = v29;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 88, v29);
        if ( v31 == nullptr )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v76 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v31, 0);
        if ( v76 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( *(int *)(v76 + 24) < 2 )
        {
          v78 = 0;
        }
        else
        {
          v77 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v31, 0);
          if ( v77 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( (*(_DWORD *)(v77 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_178;
          v78 = *(_QWORD *)(v77 + 40);
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0) & 1) != 0 )
        {
          if ( v29 != 0 )
          {
            *(_QWORD *)(v29 + 160) = v56;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 160, v56);
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
              &a12,
              v24,
              M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
            a15 = a13;
            a14 = a12;
            *(_QWORD *)&a12 = 0;
            *((_QWORD *)&a12 + 1) = &a14;
            while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                       &a14,
                       M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__)
                   & 1) != 0 )
              GrahamVR_Networking_GrahamVRLODBlendShapes__Register(v29, a15, v78);
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a14,
              M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
              &a12,
              v25,
              M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
            a15 = a13;
            a14 = a12;
            *(_QWORD *)&a12 = 0;
            *((_QWORD *)&a12 + 1) = &a14;
            while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                       &a14,
                       M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__)
                   & 1) != 0 )
              GrahamVR_Networking_GrahamVRLODBlendShapes__Register(v29, a15, v78);
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a14,
              M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
            goto LABEL_110;
          }
          return ((__int64 (*)(void))unk_2D83BE0)();
        }
LABEL_110:
        v79 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_SkinnedMeshRenderer___TypeInfo, 2);
        if ( v79 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v29 = v79;
        if ( v32 != 0 )
        {
          v62 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v79 + 64LL));
          if ( v62 == 0 )
            goto LABEL_191;
        }
        if ( *(_DWORD *)(v29 + 24) == 0 )
          goto LABEL_178;
        *(_QWORD *)(v29 + 32) = v32;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 32, v32);
        v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v29 + 64LL));
        if ( v62 != 0 )
        {
          if ( (*(_DWORD *)(v29 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v29 + 40) = v31;
            ((void (__fastcall *)(__int64, __int64 *))unk_2D838E4)(v29 + 40, v31);
            *(_QWORD *)(v73 + 32) = v29;
            v31 = (__int64 *)(v73 + 32);
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 32, v29);
            v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v29,
              M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
            v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
              v32,
              M_Method_System_Collections_Generic_List_int___ctor__);
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
              &a12,
              v24,
              M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
            a14 = a12;
            a15 = a13;
            *(_QWORD *)&a12 = 0;
            *((_QWORD *)&a12 + 1) = &a14;
            while ( 1 )
            {
              v80 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                      &a14,
                      M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__);
              if ( (v80 & 1) == 0 )
                break;
              if ( v29 == 0 )
                goto LABEL_179;
              v81 = *(_QWORD *)(v29 + 16);
              v82 = a15;
              v83 = M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Add__;
              ++*(_DWORD *)(v29 + 28);
              if ( v81 == 0 )
                goto LABEL_179;
              v84 = *(int *)(v29 + 24);
              if ( (unsigned int)v84 >= *(_DWORD *)(v81 + 24) )
              {
                v86 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                        v29,
                        v82,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v83 + 32) + 192LL) + 112LL));
              }
              else
              {
                v85 = v81 + 8 * v84;
                *(_DWORD *)(v29 + 24) = v84 + 1;
                *(_QWORD *)(v85 + 32) = v82;
                v86 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v85 + 32, v82);
              }
              if ( v82 == 0 )
                goto LABEL_187;
              v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v82, 0);
              if ( v87 == 0 )
                goto LABEL_188;
              v88 = ((__int64 (*)(void))System_String__StartsWith)();
              if ( v32 == 0 )
                goto LABEL_181;
              v89 = *(_QWORD *)(v32 + 16);
              v90 = M_Method_System_Collections_Generic_List_int__Add__;
              ++*(_DWORD *)(v32 + 28);
              if ( v89 == 0 )
                goto LABEL_181;
              v91 = *(int *)(v32 + 24);
              v92 = v88 & 1;
              if ( (unsigned int)v91 >= *(_DWORD *)(v89 + 24) )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                  v32,
                  v92,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v90 + 32) + 192LL) + 112LL));
              }
              else
              {
                *(_DWORD *)(v32 + 24) = v91 + 1;
                *(_DWORD *)(v89 + 4 * v91 + 32) = v92;
              }
            }
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a14,
              M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
              &a12,
              v25,
              M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
            a15 = a13;
            a14 = a12;
            *(_QWORD *)&a12 = 0;
            *((_QWORD *)&a12 + 1) = &a14;
            while ( 1 )
            {
              v93 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                      &a14,
                      M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__);
              if ( (v93 & 1) == 0 )
                break;
              if ( v29 == 0 )
                goto LABEL_180;
              v94 = *(_QWORD *)(v29 + 16);
              v95 = a15;
              v96 = M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Add__;
              ++*(_DWORD *)(v29 + 28);
              if ( v94 == 0 )
                goto LABEL_180;
              v97 = *(int *)(v29 + 24);
              if ( (unsigned int)v97 >= *(_DWORD *)(v94 + 24) )
              {
                v99 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                        v29,
                        v95,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v96 + 32) + 192LL) + 112LL));
              }
              else
              {
                v98 = v94 + 8 * v97;
                *(_DWORD *)(v29 + 24) = v97 + 1;
                *(_QWORD *)(v98 + 32) = v95;
                v99 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v98 + 32, v95);
              }
              if ( v95 == 0 )
                goto LABEL_189;
              v100 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v95, 0);
              if ( v100 == 0 )
                goto LABEL_190;
              v101 = ((__int64 (*)(void))System_String__StartsWith)();
              if ( v32 == 0 )
                goto LABEL_182;
              v102 = *(_QWORD *)(v32 + 16);
              v103 = M_Method_System_Collections_Generic_List_int__Add__;
              ++*(_DWORD *)(v32 + 28);
              if ( v102 == 0 )
                goto LABEL_182;
              v104 = *(int *)(v32 + 24);
              v105 = v101 & 1;
              if ( (unsigned int)v104 >= *(_DWORD *)(v102 + 24) )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                  v32,
                  v105,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v103 + 32) + 192LL) + 112LL));
              }
              else
              {
                *(_DWORD *)(v32 + 24) = v104 + 1;
                *(_DWORD *)(v102 + 4 * v104 + 32) = v105;
              }
            }
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a14,
              M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
            goto LABEL_145;
          }
          goto LABEL_178;
        }
LABEL_191:
        v128 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v62);
        v129 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v128, 0);
        v130 = v129;
        if ( v131 != 1 )
        {
LABEL_194:
          ((void (__fastcall *)(__int128 *))unk_296D0E8)(&a12);
          v133 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v130);
          v134 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v133);
          return GrahamVR_Networking_GrahamVRLODBlendShapes__Register(v134, v135, v136);
        }
        v132 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v129);
        *(_QWORD *)&a12 = v132;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          *((_QWORD *)&a12 + 1),
          M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
        v73 = a18;
        if ( v132 != 0 )
        {
          v130 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v132);
          goto LABEL_194;
        }
LABEL_145:
        if ( v29 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v106 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                 v29,
                 M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__ToArray__);
        *(_QWORD *)(v73 + 40) = v106;
        v107 = (__int64 *)(v73 + 40);
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 40, v106);
        if ( v32 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v108 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int___ToArray)(
                 v32,
                 M_Method_System_Collections_Generic_List_int__ToArray__);
        *(_QWORD *)(v73 + 48) = v108;
        v109 = (__int64 *)(v73 + 48);
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 48, v108);
        v110 = *(_QWORD *)(v73 + 40);
        if ( v110 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v111 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(v110 + 24));
        *(_QWORD *)(v73 + 72) = v111;
        v112 = (__int64 *)(v73 + 72);
        result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v112, v111);
        v114 = *(v112 - 4);
        if ( v114 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v115 = 0;
        while ( 1 )
        {
          v116 = *(_DWORD *)(v114 + 24);
          if ( (int)v115 >= (int)v116 )
            return result;
          v117 = *v109;
          if ( *v109 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v115 >= *(_DWORD *)(v117 + 24) )
            goto LABEL_178;
          v118 = *v31;
          if ( *v31 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v119 = *(int *)(v117 + 4LL * (int)v115 + 32);
          if ( (unsigned int)v119 >= *(_DWORD *)(v118 + 24) || v115 >= v116 )
            goto LABEL_178;
          v120 = *(_QWORD *)(v114 + 8LL * (int)v115 + 32);
          if ( v120 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v121 = *v112;
          v32 = *(_QWORD *)(v118 + 8 * v119 + 32);
          v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v120, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0);
          if ( (result & 1) == 0 )
            goto LABEL_172;
          if ( v32 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v32, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0);
          if ( (result & 1) != 0 )
          {
            v122 = *v107;
            if ( *v107 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( v115 >= *(_DWORD *)(v122 + 24) )
              goto LABEL_178;
            v123 = *(_QWORD *)(v122 + 8LL * (int)v115 + 32);
            if ( v123 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v124 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v123, 0);
            if ( v124 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v29 = (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_blendShapeCount)(
                                  v124,
                                  0);
            v125 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v32, 0);
            if ( v125 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_blendShapeCount)(v125, 0);
            if ( (int)v29 >= (int)result )
              v126 = result;
            else
              v126 = v29;
          }
          else
          {
LABEL_172:
            v126 = 0;
          }
          if ( v121 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v115 >= *(_DWORD *)(v121 + 24) )
            goto LABEL_178;
          v127 = v121 + 4LL * (int)v115++;
          *(_DWORD *)(v127 + 32) = v126;
          v114 = *v107;
          if ( *v107 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
        }
      }
    }
  }
  JUMPOUT(0x62ECFC4);
}


// ===== GrahamVR.Networking.GrahamVRLODBlendShapes :: private static void Register(GrahamVRNetworkPlayer np, SkinnedMeshRenderer s, Material eye)
// RVA 0x30D2454-0x30D2808
__int64 __fastcall GrahamVR_Networking_GrahamVRLODBlendShapes__Register(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x1
  __int64 *v9; // x21
  __int64 *v10; // x23
  __int64 v11; // x24
  __int64 v12; // x8
  __int64 v13; // x10
  __int64 v14; // x8
  int v15; // w9
  __int64 v16; // x21
  int v17; // w8
  __int64 *v18; // x27
  __int64 *v19; // x29
  __int64 v20; // x22
  __int64 *v21; // x8
  __int64 v22; // x8
  __int64 v23; // x22
  __int64 v24; // x23
  __int64 v25; // x22
  __int64 v26; // x23
  int v27; // w10
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E3523E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget__Exists__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkPlayer_MaterialTarget_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRNetworkPlayer_MaterialTarget__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLODBlendShapes___c__DisplayClass14_0__Register_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLODBlendShapes___c__DisplayClass14_0_TypeInfo);
    unk_6E3523E = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLODBlendShapes___c__DisplayClass14_0_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  if ( v6 == 0 )
    goto LABEL_38;
  *(_QWORD *)(v6 + 16) = a2;
  v9 = (__int64 *)(v6 + 16);
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 16, a2);
  if ( a1 == nullptr )
    goto LABEL_38;
  v10 = a1 + 9;
  result = a1[9];
  if ( result == 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
      v11,
      M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
    *v10 = v11;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 9, v11);
    result = *v10;
    if ( *v10 == 0 )
      goto LABEL_38;
  }
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
          result,
          *v9,
          M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Contains__)
      & 1) == 0 )
  {
    result = *v10;
    if ( *v10 == 0 )
      goto LABEL_38;
    v12 = *(_QWORD *)(result + 16);
    v8 = *v9;
    ++*(_DWORD *)(result + 28);
    if ( v12 == 0 )
      goto LABEL_38;
    v13 = *(int *)(result + 24);
    if ( (unsigned int)v13 >= *(_DWORD *)(v12 + 24) )
    {
      ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
    }
    else
    {
      v14 = v12 + 8 * v13;
      *(_DWORD *)(result + 24) = v13 + 1;
      *(_QWORD *)(v14 + 32) = v8;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 32);
    }
  }
  result = *v9;
  if ( *v9 == 0
    || (result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(result, 0),
        *(_DWORD *)(v6 + 24) = 0,
        result == 0) )
  {
LABEL_38:
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(result, v8);
LABEL_39:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_Networking_GrahamVRLODBlendShapes___c__DisplayClass14_0___ctor(v32);
  }
  v15 = *(_DWORD *)(result + 24);
  v16 = result;
  if ( v15 >= 1 )
  {
    v17 = 0;
    v18 = a1 + 14;
    v19 = a1 + 16;
    while ( v17 < (unsigned int)v15 )
    {
      v20 = *(_QWORD *)(v16 + 8LL * v17 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
      v21 = v18;
      if ( (result & 1) != 0 )
      {
        v22 = *(int *)(v6 + 24);
        if ( (unsigned int)v22 >= *(_DWORD *)(v16 + 24) )
          goto LABEL_39;
        v23 = *(_QWORD *)(v16 + 8 * v22 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v23, a3, 0);
        if ( (result & 1) != 0 )
          v21 = v19;
        else
          v21 = v18;
      }
      v24 = *(_QWORD *)(v6 + 32);
      v25 = *v21;
      if ( v24 == 0 )
      {
        v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRNetworkPlayer_MaterialTarget__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
          v24,
          v6,
          M_Method_GrahamVR_Networking_GrahamVRLODBlendShapes___c__DisplayClass14_0__Register_b__0__,
          0);
        *(_QWORD *)(v6 + 32) = v24;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, v24);
      }
      if ( v25 == 0 )
        goto LABEL_38;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Exists)(
                 v25,
                 v24,
                 M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget__Exists__);
      if ( (result & 1) == 0 )
      {
        v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_MaterialTarget_TypeInfo);
        result = GrahamVR_Networking_GrahamVRNetworkPlayer_MaterialTarget___ctor(v26, 0);
        if ( v26 == 0 )
          goto LABEL_38;
        *(_QWORD *)(v26 + 16) = *(_QWORD *)(v6 + 16);
        result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v26 + 16);
        v27 = *(_DWORD *)(v25 + 28);
        v28 = *(_QWORD *)(v25 + 16);
        *(_DWORD *)(v26 + 24) = *(_DWORD *)(v6 + 24);
        v29 = M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget__Add__;
        *(_DWORD *)(v25 + 28) = v27 + 1;
        if ( v28 == 0 )
          goto LABEL_38;
        v30 = *(int *)(v25 + 24);
        if ( (unsigned int)v30 >= *(_DWORD *)(v28 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                     v25,
                     v26,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 192LL) + 112LL));
        }
        else
        {
          v31 = v28 + 8 * v30;
          *(_DWORD *)(v25 + 24) = v30 + 1;
          *(_QWORD *)(v31 + 32) = v26;
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 32, v26);
        }
      }
      v15 = *(_DWORD *)(v16 + 24);
      v17 = *(_DWORD *)(v6 + 24) + 1;
      *(_DWORD *)(v6 + 24) = v17;
      if ( v17 >= v15 )
        return result;
    }
    goto LABEL_39;
  }
  return result;
}


// ===== GrahamVRLODBlendShapes.<> :: public void .ctor()
// RVA 0x30D2808-0x30D2810
void GrahamVR_Networking_GrahamVRLODBlendShapes___c__DisplayClass14_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRLODBlendShapes :: private bool IsLocal()
// RVA 0x30D2810-0x30D29D0
__int64 __fastcall GrahamVR_Networking_GrahamVRLODBlendShapes__IsLocal(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (unk_6E3523F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3523F = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    return 1;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v4 = **(_QWORD **)(v3 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    if ( v4 == 0 )
      goto LABEL_30;
    v5 = *(_QWORD *)(v4 + 120);
    v6 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v5, v6, 0) & 1) != 0 )
      return 1;
  }
  v7 = *(_QWORD *)(a1 + 88);
  if ( v7 != 0 )
  {
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v7, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
      {
        v9 = *(_QWORD *)(a1 + 88);
        if ( v9 != 0 )
        {
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v9, 0);
          if ( v10 != 0 )
            return *(_BYTE *)(v10 + 104) != 0;
        }
        goto LABEL_30;
      }
    }
    return 1;
  }
LABEL_30:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRLODBlendShapes__PickLOD(v12);
}


// ===== GrahamVR.Networking.GrahamVRLODBlendShapes :: private int PickLOD()
// RVA 0x30D29D0-0x30D2BCC
__int64 __fastcall GrahamVR_Networking_GrahamVRLODBlendShapes__PickLOD(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x0
  float v7; // s0
  float v8; // s1
  float v9; // s2
  float v10; // s8
  float v11; // s10
  float v12; // s9
  __int64 v13; // x0
  float v14; // s11
  float v15; // s1
  float v16; // s12
  float v17; // s2
  float v18; // s13
  float v19; // s0
  float v20; // s10
  float v21; // s9
  float v22; // s8
  float v23; // s0
  float v24; // s0
  __int64 v26; // x0

  if ( (unk_6E35240 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35240 = 1;
  }
  if ( (GrahamVR_Networking_GrahamVRLODBlendShapes__IsLocal(a1) & 1) != 0 )
    return 0;
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 == 0 )
    goto LABEL_26;
  v4 = *(_QWORD *)(v3 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v6 != 0 )
      goto LABEL_15;
LABEL_26:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLODBlendShapes__LateUpdate(v26);
  }
  v5 = *(_QWORD *)(a1 + 88);
  if ( v5 == 0 )
    goto LABEL_26;
  v6 = *(_QWORD *)(v5 + 40);
  if ( v6 == 0 )
    goto LABEL_26;
LABEL_15:
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
  if ( v2 == 0 )
    goto LABEL_26;
  v10 = v7;
  v11 = v8;
  v12 = v9;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
  if ( v13 == 0 )
    goto LABEL_26;
  v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v16 = v15;
  v18 = v17;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = v16 - v11;
  v20 = *(float *)(a1 + 96);
  v21 = fmaxf(
          sqrtf(
            (float)((float)(v18 - v12) * (float)(v18 - v12))
          + (float)((float)((float)(v14 - v10) * (float)(v14 - v10)) + (float)(v19 * v19))),
          0.01);
  v22 = ((float (__fastcall *)(_QWORD))UnityEngine_QualitySettings__get_lodBias)(0);
  v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_fieldOfView)(v2, 0);
  v24 = (float)(v20 * v22)
      / (float)((float)(v21 + v21) * ((float (__fastcall *)(float))tanf)((float)(v23 * 0.5) * 0.017453));
  if ( v24 >= *(float *)(a1 + 56) )
    return 0;
  if ( v24 >= *(float *)(a1 + 60) )
    return 1;
  else
    return 2;
}


// ===== GrahamVR.Networking.GrahamVRLODBlendShapes :: private void LateUpdate()
// RVA 0x30D2BCC-0x30D2F04
void __fastcall GrahamVR_Networking_GrahamVRLODBlendShapes__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  char IsLocal; // w20
  __int64 v5; // x0
  __int64 v6; // x1
  float v7; // s0
  __int64 v8; // x21
  unsigned int v9; // w0
  __int64 v10; // x22
  __int64 v11; // x8
  unsigned __int64 v12; // x23
  __int64 v13; // x21
  __int64 v14; // x8
  unsigned __int64 v15; // x25
  unsigned __int64 v16; // x9
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x10
  __int64 v22; // x8
  unsigned int v23; // w23
  __int64 v24; // x22
  float v25; // s8
  float v26; // s9
  float v27; // s0
  float v28; // s1
  float *v29; // x8
  float v30; // s0
  __int64 v31; // x0

  if ( (unk_6E35241 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35241 = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (v3 & 1) == 0 )
  {
LABEL_24:
    if ( *(_QWORD *)(a1 + 72) == 0 )
      return;
    v14 = *(_QWORD *)(a1 + 40);
    if ( v14 != 0 )
    {
      v15 = 0;
      while ( 1 )
      {
        v16 = *(unsigned int *)(v14 + 24);
        if ( (__int64)v15 >= (int)v16 )
          return;
        if ( v15 >= v16 )
          goto LABEL_59;
        v17 = *(_QWORD *)(v14 + 8 * v15 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
        if ( (v3 & 1) == 0 )
        {
          v18 = *(_QWORD *)(a1 + 72);
          if ( v18 == 0 )
            break;
          if ( v15 >= *(unsigned int *)(v18 + 24) )
            goto LABEL_59;
          if ( *(_DWORD *)(v18 + 4 * v15 + 32) != 0 )
          {
            if ( v17 == 0 )
              break;
            v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_isVisible)(v17, 0);
            if ( (v3 & 1) != 0 )
            {
              v19 = *(_QWORD *)(a1 + 48);
              if ( v19 == 0 )
                break;
              if ( v15 < *(unsigned int *)(v19 + 24) )
              {
                v20 = *(_QWORD *)(a1 + 32);
                if ( v20 == 0 )
                  break;
                v21 = *(int *)(v19 + 4 * v15 + 32);
                if ( (unsigned int)v21 < *(_DWORD *)(v20 + 24) )
                {
                  v22 = *(_QWORD *)(a1 + 72);
                  if ( v22 == 0 )
                    break;
                  v23 = 0;
                  v24 = *(_QWORD *)(v20 + 8 * v21 + 32);
                  while ( v15 < *(unsigned int *)(v22 + 24) )
                  {
                    if ( (signed int)v23 >= *(_DWORD *)(v22 + 4 * v15 + 32) )
                      goto LABEL_56;
                    if ( v24 != 0 )
                    {
                      v25 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__GetBlendShapeWeight)(
                              v24,
                              v23,
                              0);
                      v26 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__GetBlendShapeWeight)(
                              v17,
                              v23,
                              0);
                      if ( byte_6E346A5[72] == 0 )
                      {
                        v3 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
                        byte_6E346A5[72] = 1;
                      }
                      v27 = fabsf(v26);
                      v28 = fabsf(v25);
                      v29 = *(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
                      if ( v27 <= v28 )
                        v27 = v28;
                      v30 = v27 * 0.000001;
                      if ( v30 <= (float)(*v29 * 8.0) )
                        v30 = *v29 * 8.0;
                      if ( vabds_f32(v25, v26) >= v30 )
                        v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight)(
                               v17,
                               v23,
                               0,
                               v25);
                      v22 = *(_QWORD *)(a1 + 72);
                      ++v23;
                      if ( v22 != 0 )
                        continue;
                    }
                    goto LABEL_57;
                  }
                }
              }
              goto LABEL_59;
            }
          }
        }
LABEL_56:
        v14 = *(_QWORD *)(a1 + 40);
        ++v15;
        if ( v14 == 0 )
          break;
      }
    }
LABEL_57:
    ((void (*)(void))unk_2D83BE0)();
    return;
  }
  IsLocal = GrahamVR_Networking_GrahamVRLODBlendShapes__IsLocal(a1);
  if ( (IsLocal & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 80);
    if ( v5 == 0 )
      goto LABEL_57;
    v6 = 0;
    goto LABEL_12;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 100) )
  {
    v7 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v8 = *(_QWORD *)(a1 + 80);
    *(float *)(a1 + 100) = v7 + 0.2;
    v9 = GrahamVR_Networking_GrahamVRLODBlendShapes__PickLOD(a1);
    if ( v8 == 0 )
      goto LABEL_57;
    v6 = v9;
    v5 = v8;
LABEL_12:
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LODGroup__ForceLOD)(v5, v6, 0);
  }
  if ( *(_DWORD *)(a1 + 112) == (IsLocal & 1) )
    goto LABEL_24;
  v10 = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 112) = IsLocal & 1;
  if ( v10 == 0 )
    goto LABEL_57;
  v11 = *(_QWORD *)(v10 + 24);
  if ( (int)v11 < 1 )
    goto LABEL_24;
  v12 = 0;
  while ( v12 < (unsigned int)v11 )
  {
    v13 = *(_QWORD *)(v10 + 32 + 8 * v12);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
    if ( (v3 & 1) != 0 )
    {
      if ( v13 == 0 )
        goto LABEL_57;
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_forceRenderingOff)(
             v13,
             IsLocal & 1,
             0);
    }
    LODWORD(v11) = *(_DWORD *)(v10 + 24);
    if ( (__int64)++v12 >= (int)v11 )
      goto LABEL_24;
  }
LABEL_59:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  GrahamVR_Networking_GrahamVRLODBlendShapes___ctor(v31);
}


// ===== GrahamVR.Networking.GrahamVRLODBlendShapes :: public void .ctor()
// RVA 0x30D2F04-0x30D300C
void __fastcall GrahamVR_Networking_GrahamVRLODBlendShapes___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E35242 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Renderer___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer___TypeInfo);
    unk_6E35242 = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_UnityEngine_SkinnedMeshRenderer___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_UnityEngine_SkinnedMeshRenderer___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  v2 = M_UnityEngine_Renderer___TypeInfo;
  *(_QWORD *)(a1 + 56) = 0x3D75C28F3E3851ECLL;
  *(_DWORD *)(a1 + 64) = 1006834287;
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  *(_DWORD *)(a1 + 112) = -1;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRLODBlendShapes.<> :: internal bool <Register>b__0(GrahamVRNetworkPlayer.MaterialTarget x)
// RVA 0x30D300C-0x30D30A4
__int64 __fastcall GrahamVR_Networking_GrahamVRLODBlendShapes___c__DisplayClass14_0___Register_b__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v7; // x0

  if ( (unk_6E35243 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35243 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 16);
    v5 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v4, v5, 0) & 1) != 0
        && *(_DWORD *)(a2 + 24) == *(_DWORD *)(a1 + 24);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLoginPanel__Boot(v7);
  }
}


