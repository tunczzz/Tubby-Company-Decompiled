// ===== GrahamVR.Company.GrahamVRChristmasLightString :: public void ClearLightmap()
// RVA 0x2FDB064-0x2FDB12C
void __fastcall GrahamVR_Company_GrahamVRChristmasLightString__ClearLightmap(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x19
  __int64 v5; // x21
  __int64 v6; // x20

  if ( (unk_6E34C3D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_MeshRenderer____0);
    unk_6E34C3D = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
         a1,
         1,
         M_Method_UnityEngine_Component_GetComponentsInChildren_MeshRenderer____0);
  if ( v2 == 0 )
  {
LABEL_10:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v2);
    GrahamVR_Company_GrahamVRChristmasLightGroup___ctor();
    return;
  }
  v3 = *(_DWORD *)(v2 + 24);
  v4 = v2;
  if ( v3 >= 1 )
  {
    v5 = 0;
    while ( (unsigned int)v5 < v3 )
    {
      v6 = *(_QWORD *)(v4 + 32 + 8 * v5);
      if ( v6 == 0 )
        goto LABEL_10;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Renderer__set_lightmapIndex)(
        *(_QWORD *)(v4 + 32 + 8 * v5),
        0xFFFFFFFFLL,
        0);
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, double, double))UnityEngine_Renderer__set_lightmapScaleOffset)(
             v6,
             0,
             1.0,
             1.0,
             0.0,
             0.0);
      v3 = *(_DWORD *)(v4 + 24);
      if ( (int)++v5 >= v3 )
        return;
    }
    goto LABEL_11;
  }
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: public IReadOnlyList<Transform> get_Points()
// RVA 0x2FDB134-0x2FDB14C
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__get_Points(__int64 a1)
{
  GrahamVR_Company_GrahamVRChristmasLightString__CollectPoints();
  return *(_QWORD *)(a1 + 152);
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void CollectPoints()
// RVA 0x2FDB14C-0x2FDB4F8
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__CollectPoints(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x8
  int v16; // w2
  int v17; // w9
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x9
  _DWORD *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x9
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x10
  __int64 v38; // x8
  __int64 *v39; // x8
  __int64 *i; // x21
  __int64 result; // x0
  __int64 v42; // x8
  __int64 v43; // x20
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x19
  int v49; // w1
  __int64 v50; // x0
  __int64 v51; // x0

  if ( (unk_6E34C40 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Point);
    unk_6E34C40 = 1;
  }
  v15 = *(_QWORD *)(a1 + 152);
  a14 = 0;
  a12 = 0;
  if ( v15 == 0 )
    goto LABEL_51;
  v16 = *(_DWORD *)(v15 + 24);
  v17 = *(_DWORD *)(v15 + 28) + 1;
  *(_DWORD *)(v15 + 24) = 0;
  *(_DWORD *)(v15 + 28) = v17;
  if ( v16 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v15 + 16), 0);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v18 == 0 )
    goto LABEL_51;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(v18, 0);
  a14 = v19;
  a9 = 0;
  a10 = &a14;
  a11 = &a12;
  if ( v19 != 0 )
  {
    v20 = v19;
    while ( 1 )
    {
      v21 = *(_QWORD *)v20;
      v22 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
      {
        v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v22;
          v23 += 4;
          if ( v22 == 0 )
            goto LABEL_13;
        }
        v24 = v21 + 16LL * *v23 + 312;
      }
      else
      {
LABEL_13:
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v20,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))v24)(v20, *(_QWORD *)(v24 + 8));
      if ( (v25 & 1) == 0 )
        goto LABEL_35;
      v26 = a14;
      if ( a14 == 0 )
        goto LABEL_48;
      v27 = *(_QWORD *)a14;
      v28 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v29 = (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((_QWORD *)v29 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v28;
          v29 += 4;
          if ( v28 == 0 )
            goto LABEL_21;
        }
        v30 = v27 + 16LL * (*v29 + 1) + 312;
      }
      else
      {
LABEL_21:
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v26, *(_QWORD *)(v30 + 8));
      v32 = v31;
      if ( v31 == 0 )
        goto LABEL_47;
      v33 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v31 + 304LL) < (unsigned int)v33
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v31 + 200LL) + 8 * v33 - 8) != M_UnityEngine_Transform_TypeInfo )
      {
        break;
      }
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v31, 0);
      if ( v34 == 0 )
        goto LABEL_49;
      if ( (((__int64 (*)(void))System_String__StartsWith)() & 1) != 0 )
      {
        v35 = *(_QWORD *)(a1 + 152);
        if ( v35 == 0 )
          goto LABEL_50;
        v36 = *(_QWORD *)(v35 + 16);
        ++*(_DWORD *)(v35 + 28);
        if ( v36 == 0 )
          goto LABEL_50;
        v37 = *(int *)(v35 + 24);
        if ( (unsigned int)v37 >= *(_DWORD *)(v36 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v38 = v36 + 8 * v37;
          *(_DWORD *)(v35 + 24) = v37 + 1;
          *(_QWORD *)(v38 + 32) = v32;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 32, v32);
        }
      }
      v20 = a14;
      if ( a14 == 0 )
        goto LABEL_34;
    }
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v31);
LABEL_47:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_48:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_49:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_50:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_51:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_52;
  }
LABEL_34:
  ((void (*)(void))unk_2D83BE0)();
LABEL_35:
  a1 = 0;
  v39 = &a14;
  for ( i = &a12; ; i = a11 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v39, M_System_IDisposable_TypeInfo);
    *i = result;
    if ( result != 0 )
    {
      v42 = *(_QWORD *)result;
      v43 = result;
      v44 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v45 = (int *)(*(_QWORD *)(v42 + 176) + 8LL);
        while ( *((_QWORD *)v45 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v44;
          v45 += 4;
          if ( v44 == 0 )
            goto LABEL_41;
        }
        v46 = v42 + 16LL * *v45 + 312;
      }
      else
      {
LABEL_41:
        v46 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(result, M_System_IDisposable_TypeInfo, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v46)(v43, *(_QWORD *)(v46 + 8));
    }
    if ( a1 == 0 )
      break;
LABEL_52:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
    v48 = v47;
    if ( v49 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_296B638)(&a9);
      v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v48);
      v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
      return GrahamVR_Company_GrahamVRChristmasLightString__OnEnable(v51);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
    a9 = a1;
    ((void (*)(void))__cxa_end_catch)();
    v39 = a10;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void OnEnable()
// RVA 0x2FDB4F8-0x2FDB504
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__OnEnable(__int64 a1)
{
  *(_BYTE *)(a1 + 160) = 1;
  return GrahamVR_Company_GrahamVRChristmasLightString__Rebuild();
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: public void Rebuild()
// RVA 0x2FDB504-0x2FDC250
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__Rebuild(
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
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int64 a30,
        _QWORD *a31,
        __int128 *a32,
        __int64 a33,
        __int128 a34,
        __int64 a35,
        __int128 a36,
        __int64 a37)
{
  _QWORD *v37; // x20
  long double v39; // q0
  long double v40; // q1
  __int64 v41; // x0
  _QWORD *v42; // x21
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 result; // x0
  __int64 v47; // x8
  int v48; // w9
  __int64 v49; // x8
  int v50; // w9
  __int64 v51; // x8
  __int64 v52; // x8
  unsigned int v53; // w23
  unsigned int v54; // w22
  __int64 v55; // x0
  __int64 v56; // x24
  __int64 v57; // x0
  long double v58; // q0
  float v59; // s1
  float v60; // s2
  float v61; // s8
  __int64 v62; // x0
  __int64 v63; // x24
  __int64 v64; // x0
  long double v65; // q0
  float v66; // s2
  float v67; // s9
  float v68; // s1
  float v69; // s11
  float v70; // s14
  float v71; // s10
  float v72; // s14
  float v73; // s9
  int v74; // w8
  float v75; // s0
  float32x2_t v76; // d3
  int v77; // w24
  int v78; // w8
  int v79; // w23
  float32x2_t v80; // d15
  float v81; // s11
  float v82; // s10
  float v83; // s5
  __int64 v84; // x10
  __int64 v85; // x9
  __int64 v86; // x10
  unsigned int v87; // w11
  float v88; // s2
  float v89; // s2
  float v90; // s2
  __int64 v91; // x9
  __int64 v92; // x26
  __int64 v93; // x27
  __int64 v94; // x23
  __int64 v95; // x21
  __int64 v96; // x21
  __int64 v97; // x21
  __int64 v98; // x25
  __int64 v99; // x28
  __int64 v100; // x29
  __int64 v101; // x2
  __int64 v102; // x3
  __int64 v103; // x24
  __int64 v104; // x26
  __int64 v105; // x27
  int v106; // w23
  __int64 v107; // x22
  __int64 v108; // x1
  int v109; // w23
  float v110; // s15
  int v111; // w8
  unsigned int v112; // w28
  float v113; // s9
  float v114; // s1
  float v115; // s11
  float v116; // s2
  float v117; // s14
  float v118; // s8
  float v119; // s12
  float v120; // s2
  float v121; // s13
  float v122; // s10
  __int64 v124; // x8
  float v125; // s0
  float v126; // s1
  bool v127; // nf
  __int64 v128; // x9
  int v129; // w10
  int v130; // w10
  float v131; // s14
  float v132; // s8
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 v135; // x0
  __int64 v136; // x0
  __int64 v137; // x0
  __int64 v138; // x0
  __int64 v139; // x0
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x0
  __int64 v145; // x0
  float v146; // s8
  __int64 v147; // x0
  float v148; // s0
  __int64 v149; // x0
  __int64 v150; // x0
  __int64 v151; // x0
  __int64 v152; // x20
  int v153; // w1
  __int64 v154; // x0
  __int64 v155; // x0
  __int64 v156; // [xsp+50h] [xbp+50h]
  __int64 v157; // [xsp+58h] [xbp+58h]
  unsigned int v158; // [xsp+60h] [xbp+60h]
  __int64 v159; // [xsp+68h] [xbp+68h]
  __int64 v160; // [xsp+70h] [xbp+70h]
  float v161; // [xsp+7Ch] [xbp+7Ch]
  float v162; // [xsp+80h] [xbp+80h]
  float v163; // [xsp+8Ch] [xbp+8Ch]
  float v164; // [xsp+90h] [xbp+90h]
  float v165; // [xsp+94h] [xbp+94h]
  float v166; // [xsp+9Ch] [xbp+9Ch]
  float v167; // [xsp+A0h] [xbp+A0h]
  float v168; // [xsp+A0h] [xbp+A0h]
  float v169; // [xsp+B0h] [xbp+B0h]
  float v170; // [xsp+C0h] [xbp+C0h]
  float v171; // [xsp+C0h] [xbp+C0h]
  long double v172; // [xsp+D0h] [xbp+D0h]
  float32x2_t v173; // [xsp+D0h] [xbp+D0h]

  v37 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E34C41 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Color__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector4__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    unk_6E34C41 = 1;
  }
  a36 = 0u;
  a37 = 0;
  a34 = 0u;
  a35 = 0;
  *(_BYTE *)(a1 + 160) = 0;
  GrahamVR_Company_GrahamVRChristmasLightString__CollectPoints(a1, a2, a3, a4, a5, a6, a7, a8);
  v41 = *(_QWORD *)(a1 + 152);
  if ( v41 != 0 )
  {
    v37 = &M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__;
    v42 = &M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__;
    ((void (__fastcall *)(_QWORD **__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a31,
      v41,
      M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    a35 = a33;
    a34 = *(_OWORD *)&a31;
    a31 = nullptr;
    a32 = &a34;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a34,
               M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
           & 1) != 0 )
    {
      if ( a35 == 0 )
        goto LABEL_116;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__set_hasChanged)(a35, 0, 0);
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a34,
      M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    goto LABEL_9;
  }
LABEL_60:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          while ( 2 )
          {
            while ( 2 )
            {
              while ( 2 )
              {
                while ( 2 )
                {
                  while ( 2 )
                  {
                    while ( 2 )
                    {
                      while ( 2 )
                      {
                        while ( 2 )
                        {
                          while ( 2 )
                          {
                            while ( 2 )
                            {
                              while ( 2 )
                              {
                                while ( 2 )
                                {
                                  while ( 2 )
                                  {
                                    while ( 2 )
                                    {
                                      while ( 2 )
                                      {
                                        while ( 2 )
                                        {
                                          while ( 2 )
                                          {
                                            ((void (__fastcall *)(long double, long double))unk_2D83BE0)(v39, v40);
LABEL_61:
                                            v92 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
                                            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector3____ctor_0)(
                                              v92,
                                              4096,
                                              M_Method_System_Collections_Generic_List_Vector3___ctor___1);
                                            v93 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
                                            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector3____ctor_0)(
                                              v93,
                                              4096,
                                              M_Method_System_Collections_Generic_List_Vector3___ctor___1);
                                            v94 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color__TypeInfo);
                                            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Color____ctor_0)(
                                              v94,
                                              4096,
                                              M_Method_System_Collections_Generic_List_Color___ctor___0);
                                            v95 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
                                            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector2____ctor_0)(
                                              v95,
                                              4096,
                                              M_Method_System_Collections_Generic_List_Vector2___ctor___1);
                                            *(_QWORD *)(a1 + 184) = v95;
                                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v95);
                                            v96 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector4__TypeInfo);
                                            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector4____ctor_0)(
                                              v96,
                                              4096,
                                              M_Method_System_Collections_Generic_List_Vector4___ctor___1);
                                            *(_QWORD *)(a1 + 192) = v96;
                                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 192, v96);
                                            v97 = *(_QWORD *)(a1 + 88);
                                            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo
                                                           + 228LL) == 0 )
                                              ((void (*)(void))unk_2D83AB4)();
                                            *(_QWORD *)(a1 + 200) = GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate__Get(v97);
                                            ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 200);
                                            v42 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
                                            ((void (__fastcall *)(_QWORD *, __int64, _QWORD))System_Collections_Generic_List_int____ctor_0)(
                                              v42,
                                              0x2000,
                                              M_Method_System_Collections_Generic_List_int___ctor___1);
                                            v98 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
                                            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
                                              v98,
                                              M_Method_System_Collections_Generic_List_Vector3___ctor__);
                                            v160 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
                                            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
                                              v160,
                                              M_Method_System_Collections_Generic_List_Vector2___ctor__);
                                            v159 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
                                            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
                                              v159,
                                              M_Method_System_Collections_Generic_List_Vector2___ctor__);
                                            v99 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color__TypeInfo);
                                            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Color____ctor)(
                                              v99,
                                              M_Method_System_Collections_Generic_List_Color___ctor__);
                                            v100 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
                                            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
                                              v100,
                                              M_Method_System_Collections_Generic_List_int___ctor__);
                                            v101 = v92;
                                            v102 = v93;
                                            v103 = v92;
                                            v104 = v93;
                                            v105 = v94;
                                            GrahamVR_Company_GrahamVRChristmasLightString__Tube(
                                              a1,
                                              v37,
                                              v101,
                                              v102,
                                              v94,
                                              v42,
                                              *(float *)(a1 + 64),
                                              *(float *)(a1 + 68),
                                              *(float *)(a1 + 72),
                                              *(float *)(a1 + 76),
                                              0.0);
                                            v106 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__GetInstanceID)(
                                                     a1,
                                                     0);
                                            v107 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
                                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Random___ctor_0)(
                                              v107,
                                              v106 ^ 0x5EEDu,
                                              0);
                                            if ( v37 == nullptr )
                                              continue;
                                            break;
                                          }
                                          if ( *((int *)v37 + 6) >= 2 )
                                          {
                                            v108 = 0;
                                            v109 = 0;
                                            v156 = v100;
                                            v157 = v99;
                                            v110 = *(float *)(a1 + 44) * 0.5;
                                            v166 = 0.0;
                                            v111 = 1;
                                            while ( 1 )
                                            {
                                              v112 = v111;
                                              v113 = ((float (__fastcall *)(_QWORD *, __int64, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                                                       v37,
                                                       v108,
                                                       M_Method_System_Collections_Generic_List_Vector3__get_Item__);
                                              v115 = v114;
                                              v117 = v116;
                                              v158 = v112;
                                              v118 = ((float (__fastcall *)(_QWORD *, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                                                       v37,
                                                       v112,
                                                       M_Method_System_Collections_Generic_List_Vector3__get_Item__);
                                              v119 = *(float *)&v40;
                                              v121 = v120;
                                              if ( byte_6E343DF[1] == 0 )
                                              {
                                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                                byte_6E343DF[1] = 1;
                                              }
                                              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                                ((void (*)(void))unk_2D83AB4)();
                                              v100 = v156;
                                              v99 = v157;
                                              v122 = sqrtf(
                                                       (float)((float)(v117 - v121) * (float)(v117 - v121))
                                                     + (float)((float)((float)(v113 - v118) * (float)(v113 - v118))
                                                             + (float)((float)(v115 - v119) * (float)(v115 - v119))));
                                              *(float *)&v40 = v166 + v122;
                                              if ( v122 > 0.00001 && v110 <= *(float *)&v40 )
                                                break;
LABEL_89:
                                              v108 = v158;
                                              *(float *)&v39 = v166 + v122;
                                              v111 = v158 + 1;
                                              v166 = v166 + v122;
                                              if ( (signed int)(v158 + 1) >= *((_DWORD *)v37 + 6) )
                                                goto LABEL_90;
                                            }
                                            v164 = v118 - v113;
                                            v165 = v117;
                                            v163 = (float)(v118 - v113) / v122;
                                            v162 = v121 - v117;
                                            v161 = (float)(v121 - v117) / v122;
                                            while ( 1 )
                                            {
                                              v124 = *(_QWORD *)(a1 + 32);
                                              v125 = (float)(v110 - v166) / v122;
                                              if ( v125 <= 1.0 )
                                                v126 = (float)(v110 - v166) / v122;
                                              else
                                                v126 = 1.0;
                                              v127 = v125 < 0.0;
                                              *(_QWORD *)&v39 = 0;
                                              if ( !v127 )
                                                *(float *)&v39 = v126;
                                              if ( v124 != 0 && (v128 = *(_QWORD *)(v124 + 24)) != 0 )
                                              {
                                                v129 = *(_DWORD *)(a1 + 40);
                                                if ( v129 <= 1 )
                                                  v129 = 1;
                                                v130 = v109 / v129 % (int)v128;
                                                if ( v130 >= (unsigned int)v128 )
                                                {
                                                  ((void (__fastcall *)(long double))unk_2D83BE8)(v39);
LABEL_116:
                                                  v151 = ((__int64 (*)(void))unk_2D83BE0)();
                                                  v152 = v151;
                                                  if ( v153 != 1 )
                                                  {
LABEL_119:
                                                    ((void (__fastcall *)(_QWORD **))unk_296B2E0)(&a31);
                                                    v154 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v152);
                                                    v155 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v154);
                                                    return GrahamVR_Company_GrahamVRChristmasLightString__OnValidate(v155);
                                                  }
                                                  v37 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v151);
                                                  a31 = v37;
                                                  ((void (*)(void))__cxa_end_catch)();
                                                  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                                                    a32,
                                                    *v42);
                                                  if ( v37 != nullptr )
                                                  {
                                                    v152 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(v37);
                                                    goto LABEL_119;
                                                  }
LABEL_9:
                                                  v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                          a1,
                                                          0);
                                                  if ( v43 == 0 )
                                                    goto LABEL_60;
                                                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__set_hasChanged)(
                                                    v43,
                                                    0,
                                                    0);
                                                  GrahamVR_Company_GrahamVRChristmasLightString__EnsureRenderers(a1);
                                                  v44 = *(_QWORD *)(a1 + 120);
                                                  if ( v44 == 0 )
                                                    goto LABEL_60;
                                                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__Clear_0)(
                                                    v44,
                                                    0);
                                                  v45 = *(_QWORD *)(a1 + 128);
                                                  if ( v45 == 0 )
                                                    goto LABEL_60;
                                                  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__Clear_0)(
                                                             v45,
                                                             0);
                                                  v47 = *(_QWORD *)(a1 + 168);
                                                  if ( v47 == 0 )
                                                    goto LABEL_60;
                                                  v48 = *(_DWORD *)(v47 + 28) + 1;
                                                  *(_DWORD *)(v47 + 24) = 0;
                                                  *(_DWORD *)(v47 + 28) = v48;
                                                  v49 = *(_QWORD *)(a1 + 176);
                                                  if ( v49 == 0 )
                                                    goto LABEL_60;
                                                  v50 = *(_DWORD *)(v49 + 28) + 1;
                                                  *(_DWORD *)(v49 + 24) = 0;
                                                  *(_DWORD *)(v49 + 28) = v50;
                                                  v51 = *(_QWORD *)(a1 + 152);
                                                  if ( v51 == 0 )
                                                    goto LABEL_60;
                                                  if ( *(int *)(v51 + 24) <= 1 )
                                                    return result;
                                                  v37 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
                                                  ((void (__fastcall *)(_QWORD *, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
                                                    v37,
                                                    M_Method_System_Collections_Generic_List_Vector3___ctor__);
                                                  v52 = *(_QWORD *)(a1 + 152);
                                                  if ( v52 == 0 )
                                                    goto LABEL_60;
                                                  v53 = 0;
                                                  HIDWORD(a21) = 1008981770;
LABEL_18:
                                                  v54 = v53 + 1;
                                                  if ( (signed int)(v53 + 1) < *(_DWORD *)(v52 + 24) )
                                                  {
                                                    v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                            a1,
                                                            0);
                                                    if ( *(_QWORD *)(a1 + 152) != 0 )
                                                    {
                                                      v56 = v55;
                                                      v57 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                                                              *(_QWORD *)(a1 + 152),
                                                              v53,
                                                              M_Method_System_Collections_Generic_List_Transform__get_Item__);
                                                      if ( v57 != 0 )
                                                      {
                                                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                          v57,
                                                          0);
                                                        if ( v56 != 0 )
                                                        {
                                                          v58 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(
                                                                  v56,
                                                                  0);
                                                          v170 = v59;
                                                          v172 = v58;
                                                          v61 = v60;
                                                          v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                                  a1,
                                                                  0);
                                                          if ( *(_QWORD *)(a1 + 152) != 0 )
                                                          {
                                                            v63 = v62;
                                                            v64 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                                                                    *(_QWORD *)(a1 + 152),
                                                                    v54,
                                                                    M_Method_System_Collections_Generic_List_Transform__get_Item__);
                                                            if ( v64 != 0 )
                                                            {
                                                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                                v64,
                                                                0);
                                                              if ( v63 != 0 )
                                                              {
                                                                v65 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(
                                                                        v63,
                                                                        0);
                                                                v67 = v66;
                                                                v167 = v68;
                                                                v169 = *(float *)&v65;
                                                                if ( byte_6E343DF[1] == 0 )
                                                                {
                                                                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                                                  byte_6E343DF[1] = 1;
                                                                }
                                                                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                                                  ((void (*)(void))unk_2D83AB4)();
                                                                v70 = *(float *)(a1 + 56);
                                                                v69 = *(float *)(a1 + 60);
                                                                if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                                       a1,
                                                                       0) != 0 )
                                                                {
                                                                  v71 = sqrtf(
                                                                          (float)((float)(v61 - v67) * (float)(v61 - v67))
                                                                        + (float)((float)((float)(*(float *)&v172 - v169)
                                                                                        * (float)(*(float *)&v172 - v169))
                                                                                + (float)((float)(v170 - v167)
                                                                                        * (float)(v170 - v167))));
                                                                  if ( v69 >= (float)(v71 * v70) )
                                                                    v69 = v71 * v70;
                                                                  ((void (*)(void))UnityEngine_Transform__get_lossyScale)();
                                                                  if ( *(float *)&v40 >= 0.01 )
                                                                    v72 = *(float *)&v40;
                                                                  else
                                                                    v72 = 0.01;
                                                                  if ( unk_6E346A4 == 0 )
                                                                  {
                                                                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                                                    unk_6E346A4 = 1;
                                                                  }
                                                                  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                                                    ((void (*)(void))unk_2D83AB4)();
                                                                  *(float *)&v40 = v69 / v72;
                                                                  v73 = v67 - v61;
                                                                  v74 = vcvtps_s32_f32(v71 / 0.12);
                                                                  v75 = ceilf(v71 / 0.12);
                                                                  if ( v74 <= 2 )
                                                                    v74 = 2;
                                                                  v76.n64_f32[0] = v169;
                                                                  if ( v75 == INFINITY )
                                                                    v77 = 2;
                                                                  else
                                                                    v77 = v74;
                                                                  v78 = byte_6E3446D[2];
                                                                  v76.n64_f32[1] = v167;
                                                                  v39 = v172;
                                                                  v79 = v53 != 0;
                                                                  *((float *)&v39 + 1) = v170;
                                                                  v173.n64_u64[0] = *(unsigned __int64 *)&v39;
                                                                  v80.n64_u64[0] = vsub_f32(v76, *(float32x2_t *)&v39).n64_u64[0];
                                                                  v81 = *(float *)&v40 * 4.0;
                                                                  while ( 1 )
                                                                  {
                                                                    v82 = (float)v79 / (float)v77;
                                                                    if ( v82 <= 1.0 )
                                                                      *(float *)&v39 = (float)v79 / (float)v77;
                                                                    else
                                                                      *(float *)&v39 = 1.0;
                                                                    if ( v82 >= 0.0 )
                                                                      v83 = *(float *)&v39;
                                                                    else
                                                                      v83 = 0.0;
                                                                    if ( v78 == 0 )
                                                                    {
                                                                      v171 = v83;
                                                                      ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(
                                                                        &M_UnityEngine_Vector3_TypeInfo,
                                                                        v39);
                                                                      v83 = v171;
                                                                      v78 = 1;
                                                                      byte_6E3446D[2] = 1;
                                                                    }
                                                                    if ( v37 == nullptr )
                                                                      break;
                                                                    v84 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo
                                                                                    + 184LL);
                                                                    v85 = v37[2];
                                                                    LODWORD(v39) = *(_DWORD *)(v84 + 44);
                                                                    *(_QWORD *)&v40 = *(_QWORD *)(v84 + 36);
                                                                    v86 = M_Method_System_Collections_Generic_List_Vector3__Add__;
                                                                    ++*((_DWORD *)v37 + 7);
                                                                    if ( v85 == 0 )
                                                                      break;
                                                                    v87 = *((_DWORD *)v37 + 6);
                                                                    v88 = (float)(v81 * v82) * (float)(1.0 - v82);
                                                                    *(float32x2_t *)&v40 = vmul_n_f32(
                                                                                             *(float32x2_t *)&v40,
                                                                                             v88);
                                                                    v89 = v88 * *(float *)&v39;
                                                                    *(float32x2_t *)&v39 = vadd_f32(
                                                                                             vadd_f32(
                                                                                               v173,
                                                                                               vmul_n_f32(v80, v83)),
                                                                                             *(float32x2_t *)&v40);
                                                                    v90 = (float)(v61 + (float)(v73 * v83)) + v89;
                                                                    if ( v87 >= *(_DWORD *)(v85 + 24) )
                                                                    {
                                                                      ((void (__fastcall *)(_QWORD *, _QWORD, double, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                                                                        v37,
                                                                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v86 + 32)
                                                                                              + 192LL)
                                                                                  + 112LL),
                                                                        *(double *)&v39,
                                                                        *((float *)&v39 + 1),
                                                                        v90);
                                                                      v78 = byte_6E3446D[2];
                                                                    }
                                                                    else
                                                                    {
                                                                      v91 = v85 + 12LL * (int)v87;
                                                                      *((_DWORD *)v37 + 6) = v87 + 1;
                                                                      *(_QWORD *)(v91 + 32) = *(_QWORD *)&v39;
                                                                      *(float *)(v91 + 40) = v90;
                                                                    }
                                                                    if ( ++v79 > v77 )
                                                                    {
                                                                      v52 = *(_QWORD *)(a1 + 152);
                                                                      v53 = v54;
                                                                      if ( v52 != 0 )
                                                                        goto LABEL_18;
                                                                      goto LABEL_60;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_60;
                                                  }
                                                  goto LABEL_61;
                                                }
                                                LODWORD(v40) = *(_DWORD *)(v124 + 16LL * v130 + 44);
                                              }
                                              else
                                              {
                                                LODWORD(v40) = 1.0;
                                              }
                                              if ( v107 == 0 )
                                                goto LABEL_60;
                                              v131 = v113 + (float)(v164 * *(float *)&v39);
                                              v168 = v115 + (float)((float)(v119 - v115) * *(float *)&v39);
                                              v132 = v165 + (float)(v162 * *(float *)&v39);
                                              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v107 + 440LL))(
                                                v107,
                                                *(_QWORD *)(*(_QWORD *)v107 + 448LL));
                                              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v107 + 440LL))(
                                                v107,
                                                *(_QWORD *)(*(_QWORD *)v107 + 448LL));
                                              GrahamVR_Company_GrahamVRChristmasLightString__Bulb(
                                                a1,
                                                v103,
                                                v104,
                                                v105,
                                                v42,
                                                v98,
                                                v160,
                                                v159,
                                                v131,
                                                v168,
                                                v132,
                                                v163,
                                                (float)(v119 - v115) / v122,
                                                v161);
                                              ++v109;
                                              v110 = v110 + *(float *)(a1 + 44);
                                              if ( v110 > (float)(v166 + v122) )
                                                goto LABEL_89;
                                            }
                                          }
LABEL_90:
                                          if ( v103 == 0 )
                                            continue;
                                          break;
                                        }
                                        if ( *(_QWORD *)(a1 + 120) == 0 )
                                          continue;
                                        break;
                                      }
                                      ((void (*)(void))UnityEngine_Mesh__set_indexFormat)();
                                      v133 = *(_QWORD *)(a1 + 120);
                                      if ( v133 == 0 )
                                        continue;
                                      break;
                                    }
                                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetVertices)(
                                      v133,
                                      v103,
                                      0);
                                    v134 = *(_QWORD *)(a1 + 120);
                                    if ( v134 == 0 )
                                      continue;
                                    break;
                                  }
                                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetNormals)(
                                    v134,
                                    v104,
                                    0);
                                  v135 = *(_QWORD *)(a1 + 120);
                                  if ( v135 == 0 )
                                    continue;
                                  break;
                                }
                                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetColors)(
                                  v135,
                                  v105,
                                  0);
                                GrahamVR_Company_GrahamVRChristmasLightString__Pad(a1, *(unsigned int *)(v103 + 24));
                                v136 = *(_QWORD *)(a1 + 120);
                                if ( v136 == 0 )
                                  continue;
                                break;
                              }
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetUVs)(
                                v136,
                                0,
                                *(_QWORD *)(a1 + 184),
                                0);
                              v137 = *(_QWORD *)(a1 + 120);
                              if ( v137 == 0 )
                                continue;
                              break;
                            }
                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTangents)(
                              v137,
                              *(_QWORD *)(a1 + 192),
                              0);
                            v138 = *(_QWORD *)(a1 + 120);
                            if ( v138 == 0 )
                              continue;
                            break;
                          }
                          ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Mesh__SetTriangles_2)(
                            v138,
                            v42,
                            0,
                            0);
                          v139 = *(_QWORD *)(a1 + 120);
                          if ( v139 == 0 )
                            continue;
                          break;
                        }
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v139, 0);
                        if ( v98 == 0 )
                          continue;
                        break;
                      }
                      if ( *(_QWORD *)(a1 + 128) == 0 )
                        continue;
                      break;
                    }
                    ((void (*)(void))UnityEngine_Mesh__set_indexFormat)();
                    v140 = *(_QWORD *)(a1 + 128);
                    if ( v140 == 0 )
                      continue;
                    break;
                  }
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetVertices)(v140, v98, 0);
                  v141 = *(_QWORD *)(a1 + 128);
                  if ( v141 == 0 )
                    continue;
                  break;
                }
                ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetUVs)(v141, 0, v160, 0);
                v142 = *(_QWORD *)(a1 + 128);
                if ( v142 == 0 )
                  continue;
                break;
              }
              ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Mesh__SetUVs)(v142, 1, v159, 0);
              v143 = *(_QWORD *)(a1 + 128);
              if ( v143 == 0 )
                continue;
              break;
            }
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetColors)(v143, v99, 0);
            v144 = *(_QWORD *)(a1 + 128);
            if ( v144 == 0 )
              continue;
            break;
          }
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTriangles_2)(v144, v100, 0, 0);
          v145 = *(_QWORD *)(a1 + 120);
          if ( v145 == 0 )
            continue;
          break;
        }
        ((void (__fastcall *)(_QWORD **__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(&a31, v145, 0);
        v146 = *(float *)(a1 + 84);
        a36 = *(_OWORD *)&a31;
        a37 = a33;
        v147 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v147 == 0 )
          continue;
        break;
      }
      v148 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v147, 0);
      if ( v148 < *((float *)&a21 + 1) )
        v148 = *((float *)&a21 + 1);
      ((void (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_Bounds__Expand)(
        &a36,
        0,
        (float)((float)(v146 + v146) / v148) + 0.1);
      v149 = *(_QWORD *)(a1 + 128);
      if ( v149 == 0 )
        continue;
      break;
    }
    a29 = a36;
    a30 = a37;
    ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Mesh__set_bounds)(v149, &a29, 0);
    v150 = *(_QWORD *)(a1 + 144);
    if ( v150 == 0
      || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           v150,
           M_Method_UnityEngine_Component_GetComponent_MeshRenderer___) == 0 )
    {
      continue;
    }
    return ((__int64 (*)(void))UnityEngine_Renderer__set_enabled)();
  }
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void OnValidate()
// RVA 0x2FDC250-0x2FDC25C
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__OnValidate(__int64 result)
{
  *(_BYTE *)(result + 160) = 1;
  return result;
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void Start()
// RVA 0x2FDC25C-0x2FDC260
// attributes: thunk
void __fastcall GrahamVR_Company_GrahamVRChristmasLightString__Start(__int64 a1)
{
  GrahamVR_Company_GrahamVRChristmasLightString__ClearLightmap(a1);
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void OnDestroy()
// RVA 0x2FDC260-0x2FDC2C0
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__OnDestroy(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34C3E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo);
    unk_6E34C3E = 1;
  }
  v2 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Company_GrahamVRChristmasLightString__Kill(v2);
  return GrahamVR_Company_GrahamVRChristmasLightString__Kill(*(_QWORD *)(a1 + 128));
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private static void Kill(Object o)
// RVA 0x2FDC2C0-0x2FDC398
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__Kill(__int64 a1)
{
  __int64 result; // x0
  char v3; // w8
  int v4; // w9

  if ( (unk_6E34C48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C48 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
    v4 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( (v3 & 1) != 0 )
    {
      if ( v4 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62F80BC);
    }
    if ( v4 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F8208);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void Update()
// RVA 0x2FDC398-0x2FDC550
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__Update(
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
  __int64 result; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  int v26; // w1
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E34C3F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    unk_6E34C3F = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) == 0 )
  {
    if ( *(_BYTE *)(a1 + 160) != 0 )
      return GrahamVR_Company_GrahamVRChristmasLightString__Rebuild(a1, v16, v17, v18, v19, v20, v21, v22);
    GrahamVR_Company_GrahamVRChristmasLightString__CollectPoints(a1, v16, v17, v18, v19, v20, v21, v22);
    v23 = *(_QWORD *)(a1 + 152);
    if ( v23 == 0 )
      goto LABEL_21;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v23,
      M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a12,
               M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
           & 1) != 0 )
    {
      if ( a14 == 0 )
      {
        v23 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_21;
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_hasChanged)(a14, 0) & 1) != 0 )
      {
        *(_BYTE *)(a1 + 160) = 1;
        break;
      }
    }
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a12,
      M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    while ( 1 )
    {
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v23 != 0 )
        break;
LABEL_21:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
      v25 = v24;
      if ( v26 != 1 )
        goto LABEL_24;
      v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
      a10 = v27;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        a11,
        M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
      if ( v27 != 0 )
      {
        v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_24:
        ((void (__fastcall *)(__int64 *))unk_296B2E0)(&a10);
        v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
        v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
        return GrahamVR_Company_GrahamVRChristmasLightString__MarkDirty(v29);
      }
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_hasChanged)(v23, 0);
    if ( (result & 1) != 0 )
    {
      *(_BYTE *)(a1 + 160) = 1;
      return GrahamVR_Company_GrahamVRChristmasLightString__Rebuild(a1, v16, v17, v18, v19, v20, v21, v22);
    }
    if ( *(_BYTE *)(a1 + 160) != 0 )
      return GrahamVR_Company_GrahamVRChristmasLightString__Rebuild(a1, v16, v17, v18, v19, v20, v21, v22);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: public void MarkDirty()
// RVA 0x2FDC550-0x2FDC55C
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__MarkDirty(__int64 result)
{
  *(_BYTE *)(result + 160) = 1;
  return result;
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void EnsureRenderers()
// RVA 0x2FDC55C-0x2FDCAFC
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__EnsureRenderers(__int64 *a1)
{
  __int64 v2; // x0
  __int64 *v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 *v14; // x21
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 *v20; // x22
  __int64 v21; // x23
  __int64 v22; // x23
  __int64 *v23; // x19
  __int64 v24; // x23
  __int64 v25; // t1
  __int64 v26; // x23
  __int64 v27; // x0

  if ( (unk_6E34C42 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Christmas_String_Glow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Christmas_String);
    unk_6E34C42 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
  a1[17] = v2;
  v3 = a1 + 17;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 17, v2);
  v4 = a1[17];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v5 == 0 )
      goto LABEL_51;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v5,
           M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    *v3 = v6;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 17, v6);
  }
  v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_MeshRenderer___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
  {
    v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v8 == 0 )
      goto LABEL_51;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v8,
           M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
  }
  if ( v7 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v7, a1[13], 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v7, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v7, 0, 0);
    v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v9 != 0 )
    {
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(v9, StringLiteral_Glow, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
      {
        v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v11, StringLiteral_Glow, 0);
        if ( v11 == 0 )
          goto LABEL_51;
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v11, 0);
        v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v10 == 0 )
          goto LABEL_51;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v10, v12, 0, 0);
      }
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v10 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
          v10,
          0,
          **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
        if ( unk_6E343E4 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          unk_6E343E4 = 1;
        }
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
          v10,
          0,
          **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL));
        if ( unk_6E34639 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E34639 = 1;
        }
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v10,
          0,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v10,
                M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
        a1[18] = v13;
        v14 = a1 + 18;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 18, v13);
        v15 = a1[18];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v10, 0);
          if ( v16 == 0 )
            goto LABEL_51;
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v16,
                  M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
          *v14 = v17;
          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 18, v17);
        }
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v10,
                M_Method_UnityEngine_Component_GetComponent_MeshRenderer___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) != 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v10, 0);
          if ( v19 == 0 )
            goto LABEL_51;
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v19,
                  M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
        }
        if ( v18 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v18, a1[14], 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v18, 0, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v18, 0, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_lightProbeUsage)(v18, 0, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_reflectionProbeUsage)(v18, 0, 0);
          v20 = a1 + 15;
          v21 = a1[15];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0) & 1) != 0 )
          {
            v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v22, 0);
            if ( v22 == 0 )
              goto LABEL_51;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
              v22,
              StringLiteral_Christmas_String,
              0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_hideFlags)(v22, 52, 0);
            *v20 = v22;
            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 15, v22);
          }
          v25 = a1[16];
          v23 = a1 + 16;
          v24 = v25;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v24, 0, 0) & 1) != 0 )
          {
            v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v26, 0);
            if ( v26 == 0 )
              goto LABEL_51;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
              v26,
              StringLiteral_Christmas_String_Glow,
              0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_hideFlags)(v26, 52, 0);
            *v23 = v26;
            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v23, v26);
          }
          if ( *v3 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(*v3, *v20, 0);
            if ( *v14 != 0 )
              JUMPOUT(0x62C3278);
          }
        }
      }
    }
  }
LABEL_51:
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate__Get(v27);
}


// ===== GrahamVRChristmasLightString.BulbTemplate :: public static GrahamVRChristmasLightString.BulbTemplate Get(Mesh m)
// RVA 0x2FDCAFC-0x2FDCF94
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate__Get(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  char v11; // w8
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  _QWORD *v16; // x20
  __int64 v17; // x0
  _QWORD *v18; // x22
  __int64 v19; // x0
  _QWORD *v20; // x23
  __int64 v21; // x0
  __int64 *v22; // x21
  __int64 v23; // x0
  __int64 v24; // x8
  int v25; // w1
  __int64 v26; // x8
  __int64 v27; // x0
  long double v28; // q0
  long double v29; // q1
  long double v30; // q2
  long double v31; // q3
  long double v32; // q4
  float *v33; // x8
  __int64 v34; // x15
  __int64 v35; // x11
  __int64 v36; // x12
  __int64 v37; // x13
  __int64 v38; // x11
  unsigned __int64 v39; // x9
  _DWORD *v40; // x15
  _DWORD *v41; // x16
  bool v43; // w17
  __int64 v44; // x0
  __int64 v45; // x19
  __int64 v46; // x0
  _QWORD *v47; // x8
  unsigned __int64 i; // x9
  __int64 v49; // x10
  unsigned __int64 v50; // x11
  __int64 v51; // x10
  __int64 v52; // x0
  int v53; // w9
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x1
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // x4
  __int64 v60; // x5
  float v61; // s0
  float v62; // s1
  float v63; // s2
  float v64; // s3
  double v65; // d4

  if ( (unk_6E34C4B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRChristmasLightString_BulbTemplate__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRChristmasLightString_BulbTemplate__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__needs_Read_Write_on_in_its_import_settings__using_the_simpl);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Christmas_Lights__);
    unk_6E34C4B = 1;
  }
  a10 = nullptr;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  result = 0;
  if ( (v11 & 1) != 0 )
    return result;
  v13 = M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo;
  }
  v14 = **(_QWORD **)(v13 + 184);
  if ( v14 == 0 )
    goto LABEL_58;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v14,
          a1,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRChristmasLightString_BulbTemplate__TryGetValue__)
      & 1) != 0 )
  {
    if ( a10 == nullptr )
      goto LABEL_58;
    v15 = a10[2];
    if ( v15 == 0 || a1 == 0 )
      goto LABEL_58;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_vertexCount)(a1, 0) == *(_DWORD *)(v15 + 24) )
      return (__int64)a10;
  }
  else if ( a1 == 0 )
  {
    goto LABEL_58;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(a1, 0) & 1) == 0 )
  {
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    v45 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral__Christmas_Lights__,
            v44,
            StringLiteral__needs_Read_Write_on_in_its_import_settings__using_the_simpl,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v45, 0);
    return 0;
  }
  v16 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(v16, 0);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_vertices)(a1, 0);
  if ( v16 == nullptr )
    goto LABEL_58;
  v16[2] = v17;
  v18 = v16 + 2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v16 + 2, v17);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_normals)(a1, 0);
  v16[3] = v19;
  v20 = v16 + 3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v16 + 3, v19);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_tangents)(a1, 0);
  v16[4] = v21;
  v22 = v16 + 4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v16 + 4, v21);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_uv)(a1, 0);
  v16[5] = v23;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v16 + 5, v23);
  v16[7] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_triangles)(a1, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v16 + 7);
  v24 = v16[5];
  a10 = v16;
  if ( v24 == 0 || *v18 == 0 )
    goto LABEL_58;
  v25 = *(_DWORD *)(v24 + 24);
  if ( v25 != *(_DWORD *)(*v18 + 24LL) )
    return 0;
  if ( *v20 == 0 )
    goto LABEL_58;
  if ( *(_DWORD *)(*v20 + 24LL) != v25 )
    return 0;
  if ( *v22 == 0 )
    goto LABEL_58;
  if ( *(_DWORD *)(*v22 + 24) != v25 )
  {
    v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo);
    *v22 = v46;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v16 + 4, v46);
    v16 = a10;
    if ( a10 == nullptr )
      goto LABEL_58;
    v47 = a10;
    v28 = byte_11352C0;
    for ( i = 0; ; ++i )
    {
      v49 = v16[4];
      if ( v49 == 0 )
        goto LABEL_58;
      v50 = *(unsigned int *)(v49 + 24);
      if ( (__int64)i >= (int)v50 )
        break;
      if ( i >= v50 )
        goto LABEL_65;
      v51 = v49 + 16 * i;
      v16 = v47;
      *(long double *)(v51 + 32) = byte_11352C0;
    }
  }
  v26 = v16[2];
  if ( v26 == 0 )
    goto LABEL_58;
  v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, *(unsigned int *)(v26 + 24));
  v16[6] = v27;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v16 + 6, v27);
  v33 = (float *)a10;
  if ( a10 == nullptr )
    goto LABEL_58;
  v34 = a10[2];
  if ( v34 == 0 )
    goto LABEL_58;
  v35 = *(_QWORD *)(v34 + 24);
  if ( (int)v35 < 1 )
    goto LABEL_59;
  v37 = a10[5];
  v36 = a10[6];
  LODWORD(v30) = 1063172178;
  LODWORD(v31) = 1053273620;
  LODWORD(v28) = -8388609;
  LODWORD(v29) = 2139095039;
  v38 = (unsigned int)v35 & ~((int)v35 >> 31);
  v39 = 0;
  v40 = (_DWORD *)(v34 + 36);
  v41 = (_DWORD *)(v37 + 36);
  while ( 1 )
  {
    if ( v37 == 0 )
      goto LABEL_58;
    if ( v39 >= *(unsigned int *)(v37 + 24) )
      break;
    LODWORD(v32) = *v41;
    v43 = *(float *)v41 < 0.87 && *(float *)&v32 > 0.39;
    if ( v36 == 0 )
      goto LABEL_58;
    if ( v39 >= *(unsigned int *)(v36 + 24) )
      break;
    *(_BYTE *)(v36 + 32 + v39) = v43;
    if ( v43 )
    {
      LODWORD(v32) = *v40;
      if ( *(float *)&v28 <= *(float *)v40 )
        LODWORD(v28) = *v40;
      if ( *(float *)&v29 >= *(float *)&v32 )
        LODWORD(v29) = *v40;
    }
    ++v39;
    v40 += 3;
    v41 += 2;
    if ( v38 == v39 )
    {
      while ( *(float *)&v28 > *(float *)&v29 )
      {
        v52 = M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo;
        v53 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo + 228LL);
        v33[16] = -*(float *)&v28;
        v33[17] = *(float *)&v28 - *(float *)&v29;
        if ( v53 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v52 = M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo;
        }
        v54 = **(_QWORD **)(v52 + 184);
        if ( v54 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
            v54,
            a1,
            a10,
            M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRChristmasLightString_BulbTemplate__set_Item__);
          return (__int64)a10;
        }
LABEL_58:
        ((void (*)(void))unk_2D83BE0)();
LABEL_59:
        LODWORD(v29) = 2139095039;
        LODWORD(v28) = -8388609;
      }
      return 0;
    }
  }
LABEL_65:
  v55 = ((__int64 (__fastcall *)(long double, long double, long double, long double, long double))unk_2D83BE8)(
          v28,
          v29,
          v30,
          v31,
          v32);
  return GrahamVR_Company_GrahamVRChristmasLightString__Tube(v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65);
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void Tube(List<Vector3> path, float radius, Color col, List<Vector3> v, List<Vector3> n, List<Color> c, List<int> tri)
// RVA 0x2FDCF94-0x2FDDABC
void __fastcall GrahamVR_Company_GrahamVRChristmasLightString__Tube(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        __int64 a12,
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
        __int64 a23)
{
  __int64 v30; // x0
  float v31; // s0
  float v32; // s8
  int v33; // w25
  __int64 v34; // x0
  float v35; // s0
  int v36; // w8
  float v37; // s10
  int v38; // w25
  float v39; // s8
  float v40; // s1
  float v41; // s9
  float v42; // s2
  float v43; // s12
  float v44; // s13
  float v45; // s1
  float v46; // s14
  float v47; // s2
  float v48; // s15
  int v49; // w8
  __int64 v50; // x1
  float v51; // s0
  float v52; // s1
  float v53; // s2
  int v54; // w8
  float v55; // s8
  float v56; // s9
  float v57; // s12
  float v58; // s13
  float v59; // s1
  float v60; // s14
  float v61; // s2
  float v62; // s15
  float v63; // s0
  float v64; // s1
  float v65; // s2
  float v66; // s3
  float v67; // s13
  float v68; // s14
  float v69; // s15
  float *v70; // x8
  __int64 v71; // x8
  float *v72; // x9
  float *v73; // x8
  float v74; // s8
  float v75; // s9
  float v76; // s11
  float v77; // s0
  float v78; // s1
  float v79; // s2
  float v80; // s3
  float v81; // s5
  float v82; // s4
  float v83; // s3
  float *v84; // x8
  int v85; // w27
  __int64 v86; // kr00_8
  float v87; // s0
  float v88; // s1
  float v89; // s2
  __int64 v90; // x8
  __int64 v91; // x9
  float v92; // s12
  unsigned int v93; // w10
  float v94; // s9
  float v95; // s8
  float v96; // s15
  float v97; // s0
  float v98; // s1
  float v99; // s2
  float *v100; // x8
  __int64 v101; // x8
  __int64 v102; // x10
  unsigned int v103; // w9
  float *v104; // x8
  __int64 v105; // x8
  __int64 v106; // x9
  __int64 v107; // x10
  float *v108; // x8
  __int64 v109; // x0
  __int64 v110; // x8
  float v111; // s0
  __int64 v112; // x10
  float v113; // s0
  float v114; // s1
  __int64 v115; // x8
  __int64 v116; // x0
  __int64 v117; // x8
  __int64 v118; // x10
  __int64 v119; // x8
  int v120; // w27
  int v121; // w25
  __int64 v122; // x8
  int v123; // w26
  __int64 v124; // x9
  __int64 v125; // x10
  unsigned int v126; // w21
  __int64 v127; // x10
  unsigned int v128; // w22
  __int64 v129; // x10
  unsigned int v130; // w23
  __int64 v131; // x10
  __int64 v132; // x10
  __int64 v133; // x10
  __int64 v134; // x1
  __int64 v135; // x0
  __int64 v136; // x1
  __int64 v137; // x2
  __int64 v138; // x3
  __int64 v139; // x4
  __int64 v140; // x5
  __int64 v141; // x6
  __int64 v142; // x7
  float v143; // s0
  float v144; // s1
  float v145; // s2
  float v146; // s3
  float v147; // s4
  float v148; // s5
  int v149; // [xsp+0h] [xbp+0h]
  float v150; // [xsp+4h] [xbp+4h]
  int v151; // [xsp+14h] [xbp+14h]
  float v156; // [xsp+2Ch] [xbp+2Ch]
  float v157; // [xsp+30h] [xbp+30h]
  float v158; // [xsp+34h] [xbp+34h]
  float v159; // [xsp+38h] [xbp+38h]
  float v160; // [xsp+3Ch] [xbp+3Ch]
  float v161; // [xsp+40h] [xbp+40h]
  float v162; // [xsp+44h] [xbp+44h]

  if ( (unk_6E34C44 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    unk_6E34C44 = 1;
  }
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v30 == 0 )
    goto LABEL_110;
  v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v30, 0);
  v32 = v31 >= 0.01 ? v31 : 0.01;
  if ( a3 == 0 )
    goto LABEL_110;
  v33 = *(_DWORD *)(a3 + 24);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v34 == 0 )
    goto LABEL_110;
  v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v34, 0);
  if ( v35 < 0.01 )
    v35 = 0.01;
  v150 = v35;
  if ( a2 == 0 )
  {
LABEL_110:
    v135 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Company_GrahamVRChristmasLightString__Bulb(
      v135,
      v136,
      v137,
      v138,
      v139,
      v140,
      v141,
      v142,
      v143,
      v144,
      v145,
      v146,
      v147,
      v148);
    return;
  }
  v36 = *(_DWORD *)(a2 + 24);
  if ( v36 >= 1 )
  {
    v37 = a7 / v32;
    v149 = v33;
    v38 = 0;
    v162 = 0.0;
LABEL_16:
    if ( v38 != 0 )
    {
      v39 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
              a2,
              (unsigned int)(v38 - 1),
              M_Method_System_Collections_Generic_List_Vector3__get_Item__);
      v41 = v40;
      v43 = v42;
      v44 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
              a2,
              (unsigned int)v38,
              M_Method_System_Collections_Generic_List_Vector3__get_Item__);
      v46 = v45;
      v48 = v47;
      if ( byte_6E343DF[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v36 = *(_DWORD *)(a2 + 24);
      v162 = v162
           + (float)(v150
                   * sqrtf(
                       (float)((float)(v43 - v48) * (float)(v43 - v48))
                     + (float)((float)((float)(v39 - v44) * (float)(v39 - v44))
                             + (float)((float)(v41 - v46) * (float)(v41 - v46)))));
    }
    v49 = v36 - 1;
    v151 = v38 + 1;
    if ( v38 + 1 < v49 )
      v50 = (unsigned int)(v38 + 1);
    else
      v50 = (unsigned int)v49;
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
      a2,
      v50,
      M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    if ( v38 <= 1 )
      v54 = 1;
    else
      v54 = v38;
    v55 = v51;
    v56 = v52;
    v57 = v53;
    v58 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
            a2,
            (unsigned int)(v54 - 1),
            M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    v60 = v59;
    v62 = v61;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v63 = v55 - v58;
    v64 = v56 - v60;
    v65 = v57 - v62;
    v66 = sqrtf((float)(v65 * v65) + (float)((float)(v63 * v63) + (float)(v64 * v64)));
    if ( v66 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v70 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v67 = *v70;
      v68 = v70[1];
      v69 = v70[2];
    }
    else
    {
      v67 = v63 / v66;
      v68 = v64 / v66;
      v69 = v65 / v66;
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
    }
    v71 = M_UnityEngine_Vector3_TypeInfo;
    v72 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    if ( (float)((float)((float)(v69 - v72[2]) * (float)(v69 - v72[2]))
               + (float)((float)((float)(v67 - *v72) * (float)(v67 - *v72))
                       + (float)((float)(v68 - v72[1]) * (float)(v68 - v72[1])))) < 1.0e-10 )
    {
      if ( unk_6E343E5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343E5 = 1;
        v71 = M_UnityEngine_Vector3_TypeInfo;
        v72 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      v67 = v72[18];
      v68 = v72[19];
      v69 = v72[20];
    }
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v71 = M_UnityEngine_Vector3_TypeInfo;
      byte_6E343E6[0] = 1;
    }
    v73 = *(float **)(v71 + 184);
    v75 = v73[6];
    v74 = v73[7];
    v76 = v73[8];
    if ( fabsf((float)(v69 * v76) + (float)((float)(v67 * v75) + (float)(v68 * v74))) > 0.95 )
    {
      if ( unk_6E343DE == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v73 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        unk_6E343DE = 1;
      }
      v74 = v73[16];
      v76 = v73[17];
      v75 = v73[15];
    }
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v77 = (float)(v69 * v74) - (float)(v68 * v76);
    v78 = (float)(v67 * v76) - (float)(v69 * v75);
    v79 = (float)(v68 * v75) - (float)(v67 * v74);
    v80 = sqrtf((float)(v79 * v79) + (float)((float)(v77 * v77) + (float)(v78 * v78)));
    if ( v80 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v84 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v81 = *v84;
      v82 = v84[1];
      v83 = v84[2];
    }
    else
    {
      v81 = v77 / v80;
      v82 = v78 / v80;
      v83 = v79 / v80;
    }
    v159 = v83;
    v160 = v82;
    v161 = v81;
    v85 = 0;
    v157 = (float)(v69 * v81) - (float)(v67 * v83);
    v158 = (float)(v68 * v83) - (float)(v69 * v82);
    v156 = (float)(v67 * v82) - (float)(v68 * v81);
    while ( 1 )
    {
      ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
        (char *)&a23 + 4,
        &a23,
        (float)((float)((float)v85 * 3.1416) + (float)((float)v85 * 3.1416)) / 6.0);
      v86 = a23;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
        a2,
        (unsigned int)v38,
        M_Method_System_Collections_Generic_List_Vector3__get_Item__);
      v90 = *(_QWORD *)(a3 + 16);
      v91 = M_Method_System_Collections_Generic_List_Vector3__Add__;
      ++*(_DWORD *)(a3 + 28);
      if ( v90 == 0 )
        goto LABEL_110;
      v92 = v69;
      v93 = *(_DWORD *)(a3 + 24);
      v94 = (float)(v161 * *(float *)&v86) + (float)(v158 * *((float *)&v86 + 1));
      v95 = (float)(v160 * *(float *)&v86) + (float)(v157 * *((float *)&v86 + 1));
      v96 = (float)(v159 * *(float *)&v86) + (float)(v156 * *((float *)&v86 + 1));
      v97 = (float)(v37 * v94) + v87;
      v98 = (float)(v37 * v95) + v88;
      v99 = (float)(v37 * v96) + v89;
      if ( v93 >= *(_DWORD *)(v90 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
          a3,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v91 + 32) + 192LL) + 112LL),
          v97,
          v98,
          v99);
      }
      else
      {
        v100 = (float *)(v90 + 12LL * (int)v93);
        *(_DWORD *)(a3 + 24) = v93 + 1;
        v100[8] = v97;
        v100[9] = v98;
        v100[10] = v99;
      }
      if ( a4 == 0 )
        goto LABEL_110;
      v101 = *(_QWORD *)(a4 + 16);
      v102 = M_Method_System_Collections_Generic_List_Vector3__Add__;
      ++*(_DWORD *)(a4 + 28);
      if ( v101 == 0 )
        goto LABEL_110;
      v103 = *(_DWORD *)(a4 + 24);
      if ( v103 >= *(_DWORD *)(v101 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
          a4,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v102 + 32) + 192LL) + 112LL),
          v94,
          v95,
          v96);
      }
      else
      {
        v104 = (float *)(v101 + 12LL * (int)v103);
        *(_DWORD *)(a4 + 24) = v103 + 1;
        v104[8] = v94;
        v104[9] = v95;
        v104[10] = v96;
      }
      if ( a5 == 0 )
        goto LABEL_110;
      v105 = *(_QWORD *)(a5 + 16);
      v106 = M_Method_System_Collections_Generic_List_Color__Add__;
      ++*(_DWORD *)(a5 + 28);
      if ( v105 == 0 )
        goto LABEL_110;
      v69 = v92;
      v107 = *(int *)(a5 + 24);
      if ( (unsigned int)v107 >= *(_DWORD *)(v105 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
          a5,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v106 + 32) + 192LL) + 112LL),
          a8,
          a9,
          a10,
          a11);
      }
      else
      {
        v108 = (float *)(v105 + 16 * v107);
        *(_DWORD *)(a5 + 24) = v107 + 1;
        v108[8] = a8;
        v108[9] = a9;
        v108[10] = a10;
        v108[11] = a11;
      }
      v109 = *(_QWORD *)(a1 + 184);
      if ( v109 == 0 )
        goto LABEL_110;
      v110 = *(_QWORD *)(v109 + 16);
      v111 = *(float *)(a1 + 96);
      ++*(_DWORD *)(v109 + 28);
      if ( v110 == 0 )
        goto LABEL_110;
      v112 = *(int *)(v109 + 24);
      v113 = v162 / v111;
      v114 = (float)((float)((float)v85 * 0.1) / 6.0) + 0.89;
      if ( (unsigned int)v112 >= *(_DWORD *)(v110 + 24) )
      {
        ((void (__fastcall *)(float, float))System_Collections_Generic_List_Vector2___AddWithResize)(v113, v114);
      }
      else
      {
        v115 = v110 + 8 * v112;
        *(_DWORD *)(v109 + 24) = v112 + 1;
        *(float *)(v115 + 32) = v113;
        *(float *)(v115 + 36) = v114;
      }
      v116 = *(_QWORD *)(a1 + 192);
      if ( v116 == 0 )
        goto LABEL_110;
      v117 = *(_QWORD *)(v116 + 16);
      ++*(_DWORD *)(v116 + 28);
      if ( v117 == 0 )
        goto LABEL_110;
      v118 = *(int *)(v116 + 24);
      if ( (unsigned int)v118 >= *(_DWORD *)(v117 + 24) )
      {
        ((void (__fastcall *)(float, float, float, float))System_Collections_Generic_List_Vector4___AddWithResize)(
          v67,
          v68,
          v92,
          -1.0);
      }
      else
      {
        v119 = v117 + 16 * v118;
        *(_DWORD *)(v116 + 24) = v118 + 1;
        *(float *)(v119 + 32) = v67;
        *(float *)(v119 + 36) = v68;
        *(float *)(v119 + 40) = v92;
        *(_DWORD *)(v119 + 44) = -1082130432;
      }
      if ( ++v85 == 7 )
      {
        v36 = *(_DWORD *)(a2 + 24);
        ++v38;
        if ( v151 < v36 )
          goto LABEL_16;
        v120 = v149;
        if ( v36 >= 2 )
        {
          if ( a6 != 0 )
          {
            v121 = 1;
            v122 = M_Method_System_Collections_Generic_List_int__Add__;
LABEL_87:
            v123 = 0;
            while ( 1 )
            {
              v124 = *(_QWORD *)(a6 + 16);
              ++*(_DWORD *)(a6 + 28);
              if ( v124 == 0 )
                break;
              v125 = *(int *)(a6 + 24);
              v126 = v120 + v123;
              if ( (unsigned int)v125 >= *(_DWORD *)(v124 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                  a6,
                  v126,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL));
                v124 = *(_QWORD *)(a6 + 16);
                v122 = M_Method_System_Collections_Generic_List_int__Add__;
                ++*(_DWORD *)(a6 + 28);
                if ( v124 == 0 )
                  goto LABEL_110;
              }
              else
              {
                *(_DWORD *)(a6 + 24) = v125 + 1;
                *(_DWORD *)(v124 + 4 * v125 + 32) = v126;
                ++*(_DWORD *)(a6 + 28);
              }
              v127 = *(int *)(a6 + 24);
              v128 = v126 + 7;
              if ( (unsigned int)v127 >= *(_DWORD *)(v124 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                  a6,
                  v128,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL));
                v124 = *(_QWORD *)(a6 + 16);
                v122 = M_Method_System_Collections_Generic_List_int__Add__;
                ++*(_DWORD *)(a6 + 28);
                if ( v124 == 0 )
                  goto LABEL_110;
              }
              else
              {
                *(_DWORD *)(a6 + 24) = v127 + 1;
                *(_DWORD *)(v124 + 4 * v127 + 32) = v128;
                ++*(_DWORD *)(a6 + 28);
              }
              v129 = *(int *)(a6 + 24);
              v130 = v126 + 1;
              if ( (unsigned int)v129 >= *(_DWORD *)(v124 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                  a6,
                  v130,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL));
                v124 = *(_QWORD *)(a6 + 16);
                v122 = M_Method_System_Collections_Generic_List_int__Add__;
                ++*(_DWORD *)(a6 + 28);
                if ( v124 == 0 )
                  goto LABEL_110;
              }
              else
              {
                *(_DWORD *)(a6 + 24) = v129 + 1;
                *(_DWORD *)(v124 + 4 * v129 + 32) = v130;
                ++*(_DWORD *)(a6 + 28);
              }
              v131 = *(int *)(a6 + 24);
              if ( (unsigned int)v131 >= *(_DWORD *)(v124 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                  a6,
                  v130,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL));
                v124 = *(_QWORD *)(a6 + 16);
                v122 = M_Method_System_Collections_Generic_List_int__Add__;
                ++*(_DWORD *)(a6 + 28);
                if ( v124 == 0 )
                  goto LABEL_110;
              }
              else
              {
                *(_DWORD *)(a6 + 24) = v131 + 1;
                *(_DWORD *)(v124 + 4 * v131 + 32) = v130;
                ++*(_DWORD *)(a6 + 28);
              }
              v132 = *(int *)(a6 + 24);
              if ( (unsigned int)v132 >= *(_DWORD *)(v124 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                  a6,
                  v128,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL));
                v124 = *(_QWORD *)(a6 + 16);
                v122 = M_Method_System_Collections_Generic_List_int__Add__;
                ++*(_DWORD *)(a6 + 28);
                if ( v124 == 0 )
                  goto LABEL_110;
              }
              else
              {
                *(_DWORD *)(a6 + 24) = v132 + 1;
                *(_DWORD *)(v124 + 4 * v132 + 32) = v128;
                ++*(_DWORD *)(a6 + 28);
              }
              v133 = *(int *)(a6 + 24);
              v134 = v126 + 8;
              if ( (unsigned int)v133 >= *(_DWORD *)(v124 + 24) )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                  a6,
                  v134,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL));
                v122 = M_Method_System_Collections_Generic_List_int__Add__;
              }
              else
              {
                *(_DWORD *)(a6 + 24) = v133 + 1;
                *(_DWORD *)(v124 + 4 * v133 + 32) = v134;
              }
              if ( ++v123 == 6 )
              {
                ++v121;
                v120 += 7;
                if ( v121 < *(_DWORD *)(a2 + 24) )
                  goto LABEL_87;
                return;
              }
            }
          }
          goto LABEL_110;
        }
        return;
      }
    }
  }
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void Bulb(Vector3 at, Vector3 along, Color col, float rand1, float rand2, List<Vector3> v, List<Vector3> n, List<Color> c, List<int> tri, List<Vector3> gv, List<Vector2> guv, List<Vector2> guv2, List<Color> gc, List<int> gtri)
// RVA 0x2FDDABC-0x2FDE9FC
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__Bulb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13,
        float a14,
        double a15,
        double a16,
        double a17,
        double a18,
        unsigned __int64 a19,
        double a20,
        double a21,
        double a22,
        __int64 a23,
        double a24,
        double a25,
        double a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        double a31,
        double a32,
        double a33,
        __int64 a34,
        double a35,
        __int64 a36,
        double a37,
        double a38,
        double a39,
        double a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        double a61,
        __int64 a62,
        float a63,
        float a64)
{
  double a65; // [xsp+180h] [xbp+180h]
  double a66; // [xsp+188h] [xbp+188h]
  unsigned __int64 v64; // d8
  __int64 v73; // x0
  long double v74; // q0
  long double v75; // q1
  long double v76; // q2
  long double v77; // q3
  float v78; // s1
  float v79; // s0
  float *v80; // x8
  float v81; // s0
  float v82; // s1
  float v83; // s2
  float v84; // s14
  float v85; // s9
  float v86; // s10
  float v87; // s8
  float v88; // s13
  float v89; // s15
  float v90; // s12
  float v91; // s9
  float v92; // s10
  float v93; // s13
  float v94; // s15
  float v95; // s0
  float v96; // s8
  float v97; // s9
  float v98; // s10
  float v99; // s13
  float *v100; // x8
  float *v101; // x8
  long double v102; // q0
  float v103; // s8
  float v104; // s1
  float v105; // s9
  float v106; // s2
  float v107; // s10
  float v108; // s3
  float v109; // s12
  float v110; // s0
  float v111; // s3
  float v112; // s1
  float v113; // s2
  float v114; // s18
  float v115; // s4
  float v116; // s6
  float v117; // s7
  float v118; // s0
  float v119; // s16
  float v120; // s3
  float v121; // s18
  float v122; // s5
  float v123; // s6
  float v124; // s7
  float v125; // s8
  float v126; // s9
  float v127; // s12
  float v128; // s10
  long double v129; // q6
  float v130; // s17
  float v131; // s16
  float v132; // s8
  float v133; // s9
  float v134; // s10
  float v135; // s12
  float v136; // s11
  float v137; // s15
  float v138; // s8
  float v139; // s9
  float v140; // s10
  float v141; // s0
  float v142; // s8
  float v143; // s9
  float v144; // s10
  float *v145; // x8
  float *v146; // x8
  float v147; // s11
  float v148; // s13
  float v149; // s12
  float v150; // s10
  float v151; // s14
  float v152; // s9
  __int64 v153; // x8
  __int64 v154; // x22
  int v155; // w29
  unsigned __int64 v156; // x20
  float v157; // s9
  __int64 v158; // x19
  __int64 v159; // x9
  unsigned __int64 v160; // x10
  __int64 v161; // x10
  __int64 v162; // x8
  _DWORD *v163; // x9
  float *v164; // x10
  float v165; // s12
  float v166; // s13
  float v167; // s14
  float v168; // s15
  float v169; // s10
  float v170; // s11
  __int64 v171; // x8
  __int64 v172; // x9
  unsigned int v173; // w10
  float v174; // s3
  float v175; // s5
  float v176; // s6
  float v177; // s1
  float v178; // s2
  _DWORD *v179; // x8
  __int64 v180; // x8
  __int64 v181; // x9
  float v182; // s1
  float v183; // s3
  unsigned int v184; // w10
  float v185; // s5
  float v186; // s2
  _DWORD *v187; // x8
  __int64 v188; // x0
  __int64 v189; // x9
  __int64 v190; // x10
  float *v191; // x9
  __int64 v192; // x8
  __int64 v193; // x8
  __int64 v194; // x0
  __int64 v195; // x9
  __int64 v196; // x8
  __int64 v197; // x10
  __int64 v198; // x8
  __int64 v199; // x8
  __int64 v200; // x8
  __int64 v201; // x9
  __int64 v202; // x8
  __int64 v203; // x10
  _DWORD *v204; // x9
  unsigned __int64 v205; // x19
  __int64 v206; // x9
  unsigned __int64 v207; // x10
  __int64 v208; // x10
  __int64 v209; // x9
  int v210; // w11
  __int64 v211; // x10
  __int64 v212; // x12
  __int64 v213; // x1
  __int64 v214; // x0
  __int64 v215; // x9
  unsigned int v216; // w10
  float v217; // s0
  float v218; // s1
  float v219; // s9
  float v220; // s10
  __int64 v221; // x8
  float v222; // s15
  __int64 v223; // x0
  unsigned int v224; // w8
  __int64 v225; // x29
  __int64 v226; // x0
  __int64 v227; // x0
  long double v228; // q4
  __int64 v229; // x19
  unsigned int v230; // w8
  float32x2_t v231; // d21
  float v232; // s0
  float v233; // s1
  float v234; // s15
  float v235; // s18
  float v236; // s19
  float v237; // s11
  float v238; // s1
  int v239; // w8
  float32x2_t v240; // d13
  float v241; // s20
  float v242; // s14
  float v243; // s10
  float v244; // s9
  float v245; // s10
  __int64 v246; // x8
  __int64 v247; // x0
  long double v248; // q4
  __int64 v249; // x29
  __int64 v250; // x0
  _BOOL4 v251; // w8
  __int64 v252; // x19
  __int64 v253; // x8
  unsigned __int64 v254; // x9
  __int64 v255; // x10
  float v256; // s13
  float v257; // s14
  float v258; // s11
  float v259; // s10
  float v260; // s9
  __int64 v261; // x8
  __int64 v262; // x0
  __int64 v263; // x8
  __int64 v264; // x10
  __int64 v265; // x8
  float v266; // s11
  __int64 v268; // x0
  __int64 v269; // x1
  double v272; // [xsp+98h] [xbp+98h]
  float v273; // [xsp+9Ch] [xbp+9Ch]
  float v274; // [xsp+B8h] [xbp+B8h]
  float v275; // [xsp+BCh] [xbp+BCh]

  *(float *)&v64 = a14;
  *((float *)&a35 + 1) = a9;
  LODWORD(a31) = HIDWORD(a62);
  v272 = COERCE_DOUBLE(__PAIR64__(LODWORD(a11), LODWORD(a10)));
  if ( (unk_6E34C45 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34C45 = 1;
  }
  v73 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v73 != 0 )
  {
    HIDWORD(a33) = a62;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v73, 0);
    v79 = 0.01;
    if ( v78 >= 0.01 )
      v79 = v78;
    *((float *)&a31 + 1) = v79;
    LODWORD(a33) = *(_DWORD *)(a1 + 48);
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v275 = *(float *)&v64;
    *((float *)&a38 + 1) = a13;
    v80 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v81 = v80[7];
    v82 = v80[8];
    v83 = v80[6];
    v84 = *(float *)&v64 * v83;
    v85 = *(float *)&v64 * v81;
    v86 = a13 * v82;
    v87 = a12;
    v88 = a12 * v82;
    v89 = a13 * v83;
    v90 = a12 * v81;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    v91 = v85 - v86;
    v92 = v88 - v84;
    v93 = v89 - v90;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v94 = v87;
    v95 = sqrtf((float)(v93 * v93) + (float)((float)(v91 * v91) + (float)(v92 * v92)));
    if ( v95 <= 0.00001 )
    {
      v99 = a63;
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v100 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v96 = *v100;
      v97 = v100[1];
      v98 = v100[2];
    }
    else
    {
      v96 = v91 / v95;
      v97 = v92 / v95;
      v98 = v93 / v95;
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v99 = a63;
    }
    v101 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    LODWORD(a35) = 786163454;
    if ( (float)((float)((float)(v98 - v101[2]) * (float)(v98 - v101[2]))
               + (float)((float)((float)(v96 - *v101) * (float)(v96 - *v101))
                       + (float)((float)(v97 - v101[1]) * (float)(v97 - v101[1])))) < 1.0e-10 )
    {
      if ( unk_6E343DE == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343DE = 1;
        v101 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      v96 = v101[15];
      v97 = v101[16];
      v98 = v101[17];
    }
    v274 = v96;
    *(_QWORD *)&a39 = __PAIR64__(LODWORD(v97), LODWORD(v98));
    v102 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
             0,
             (float)((float)(v99 + -0.5) + (float)(v99 + -0.5)) * *(float *)(a1 + 52),
             v96,
             v97,
             v98);
    v103 = *(float *)&v102;
    v105 = v104;
    v107 = v106;
    v109 = v108;
    v110 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
             0,
             (float)(a64 + -0.5) * *(float *)(a1 + 52),
             v94,
             *((float *)&a38 + 1),
             v275);
    v114 = v103 * v110;
    v115 = (float)(v109 * v110) + (float)(v103 * v111);
    v116 = (float)(v109 * v112) + (float)(v105 * v111);
    v117 = v107 * v110;
    v118 = v105 * v110;
    v119 = (float)(v109 * v113) + (float)(v107 * v111);
    v120 = (float)(v109 * v111) - v114;
    v121 = v105 * v112;
    v122 = v103 * v113;
    v123 = v117 + v116;
    v124 = (float)(v103 * v112) + v119;
    v125 = (float)((float)(v105 * v113) + v115) - (float)(v107 * v112);
    v126 = v123 - v122;
    v127 = v124 - v118;
    v128 = (float)(v120 - v121) - (float)(v107 * v113);
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
    }
    v130 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
             0,
             v125,
             v126,
             v127,
             v128,
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 36LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 40LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 44LL));
    v131 = *(float *)&v75;
    v132 = v275 * *(float *)&v75;
    v133 = *((float *)&a38 + 1) * *(float *)&v76;
    v134 = v94 * *(float *)&v76;
    v135 = v275 * v130;
    v136 = *((float *)&a38 + 1) * v130;
    a37 = COERCE_DOUBLE(__PAIR64__(LODWORD(v130), LODWORD(v76)));
    v137 = v94 * *(float *)&v75;
    LODWORD(a38) = LODWORD(v75);
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v130 = *((float *)&a37 + 1);
      v131 = *(float *)&a38;
      byte_6E3446D[0] = 1;
    }
    v138 = v132 - v133;
    v139 = v134 - v135;
    v140 = v136 - v137;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v130 = *((float *)&a37 + 1);
      v131 = *(float *)&a38;
    }
    v141 = sqrtf((float)(v140 * v140) + (float)((float)(v138 * v138) + (float)(v139 * v139)));
    if ( v141 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v130 = *((float *)&a37 + 1);
        v131 = *(float *)&a38;
        byte_6E343DF[0] = 1;
      }
      v145 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v142 = *v145;
      v143 = v145[1];
      v144 = v145[2];
    }
    else
    {
      v142 = v138 / v141;
      v143 = v139 / v141;
      v144 = v140 / v141;
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v130 = *((float *)&a37 + 1);
        v131 = *(float *)&a38;
        byte_6E343DF[0] = 1;
      }
    }
    v146 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    if ( (float)((float)((float)(v144 - v146[2]) * (float)(v144 - v146[2]))
               + (float)((float)((float)(v142 - *v146) * (float)(v142 - *v146))
                       + (float)((float)(v143 - v146[1]) * (float)(v143 - v146[1])))) >= 1.0e-10 )
      *(float *)&v76 = v144;
    else
      *(float *)&v76 = *(float *)&a39;
    if ( (float)((float)((float)(v144 - v146[2]) * (float)(v144 - v146[2]))
               + (float)((float)((float)(v142 - *v146) * (float)(v142 - *v146))
                       + (float)((float)(v143 - v146[1]) * (float)(v143 - v146[1])))) >= 1.0e-10 )
      *(float *)&v75 = v143;
    else
      *(float *)&v75 = *((float *)&a39 + 1);
    *(float *)&v74 = v274;
    if ( (float)((float)((float)(v144 - v146[2]) * (float)(v144 - v146[2]))
               + (float)((float)((float)(v142 - *v146) * (float)(v142 - *v146))
                       + (float)((float)(v143 - v146[1]) * (float)(v143 - v146[1])))) >= 1.0e-10 )
      *(float *)&v74 = v142;
    LODWORD(v64) = LODWORD(a37);
    v147 = *(float *)&a37 * *(float *)&v75;
    v148 = v131 * *(float *)&v76;
    HIDWORD(a39) = LODWORD(v76);
    *(_QWORD *)&a40 = __PAIR64__(LODWORD(v74), LODWORD(v75));
    v149 = v130 * *(float *)&v76;
    v150 = v130 * *(float *)&v75;
    v151 = *(float *)&a37 * *(float *)&v74;
    v152 = v131 * *(float *)&v74;
    v153 = *(_QWORD *)(a1 + 200);
    if ( v153 != 0 )
    {
      a26 = *(double *)&a8;
      if ( a2 != 0 )
      {
        v154 = 0;
        v155 = *(_DWORD *)(a2 + 24);
        *(double *)&a8 = 0.0;
        v156 = 0;
        v157 = v150 - v152;
        v158 = 40;
        *(float *)&a35 = (float)(*(float *)(a1 + 48) / *((float *)&a31 + 1)) / *(float *)(v153 + 68);
        *((float *)&a38 + 1) = v151 - v149;
        *(float *)&a39 = v148 - v147;
        LODWORD(v75) = *(_DWORD *)(a1 + 68);
        HIDWORD(a32) = *(_DWORD *)(a1 + 72);
        LODWORD(a33) = LODWORD(v75);
        LODWORD(v74) = *(_DWORD *)(a1 + 76);
        LODWORD(a32) = LODWORD(v74);
        while ( 1 )
        {
          v159 = *(_QWORD *)(v153 + 16);
          if ( v159 == 0 )
            break;
          v160 = *(unsigned int *)(v159 + 24);
          if ( (__int64)v156 >= (int)v160 )
          {
            *(double *)&a8 = a26;
            v205 = 0;
            while ( 1 )
            {
              v206 = *(_QWORD *)(v153 + 56);
              if ( v206 == 0 )
                goto LABEL_98;
              v207 = *(unsigned int *)(v206 + 24);
              if ( (__int64)v205 >= (int)v207 )
                goto LABEL_99;
              if ( v205 >= v207 )
                goto LABEL_137;
              if ( a5 != 0 )
              {
                v208 = v206 + 4 * v205;
                v209 = *(_QWORD *)(a5 + 16);
                v210 = *(_DWORD *)(v208 + 32);
                v211 = M_Method_System_Collections_Generic_List_int__Add__;
                ++*(_DWORD *)(a5 + 28);
                if ( v209 != 0 )
                {
                  v212 = *(int *)(a5 + 24);
                  v213 = (unsigned int)(v210 + v155);
                  if ( (unsigned int)v212 >= *(_DWORD *)(v209 + 24) )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                      a5,
                      v213,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v211 + 32) + 192LL) + 112LL));
                    v130 = *((float *)&a37 + 1);
                    v131 = *(float *)&a38;
                    v153 = *(_QWORD *)(a1 + 200);
                  }
                  else
                  {
                    *(_DWORD *)(a5 + 24) = v212 + 1;
                    *(_DWORD *)(v209 + 4 * v212 + 32) = v213;
                  }
                  ++v205;
                  if ( v153 != 0 )
                    continue;
                }
              }
              goto LABEL_98;
            }
          }
          if ( v156 >= v160 )
            goto LABEL_137;
          v161 = *(_QWORD *)(v153 + 24);
          if ( v161 != 0 )
          {
            if ( v156 >= *(unsigned int *)(v161 + 24) )
              goto LABEL_137;
            v162 = *(_QWORD *)(v153 + 32);
            if ( v162 != 0 )
            {
              if ( v156 >= *(unsigned int *)(v162 + 24) )
                goto LABEL_137;
              v163 = (_DWORD *)(v159 + v158);
              v164 = (float *)(v161 + v158);
              LODWORD(v76) = *(v163 - 2);
              LODWORD(v75) = *(v163 - 1);
              LODWORD(v74) = *v163;
              v165 = *(v164 - 2);
              *(float *)&v64 = *(v164 - 1);
              v167 = *(float *)(v162 + a8 + 32);
              v166 = *(float *)(v162 + a8 + 36);
              v168 = *v164;
              v170 = *(float *)(v162 + a8 + 40);
              v169 = *(float *)(v162 + a8 + 44);
              v171 = *(_QWORD *)(a2 + 16);
              v172 = M_Method_System_Collections_Generic_List_Vector3__Add__;
              ++*(_DWORD *)(a2 + 28);
              if ( v171 != 0 )
              {
                v173 = *(_DWORD *)(a2 + 24);
                v174 = (float)(*((float *)&a40 + 1) * *(float *)&v76) - (float)(v130 * *(float *)&v75);
                v175 = (float)(*(float *)&a40 * *(float *)&v76) - (float)(v131 * *(float *)&v75);
                v176 = *((float *)&a38 + 1) * *(float *)&v74;
                v177 = (float)(*((float *)&a39 + 1) * *(float *)&v76) - (float)(*(float *)&a37 * *(float *)&v75);
                v178 = v174 + (float)(*(float *)&a39 * *(float *)&v74);
                *(float *)&v77 = *(float *)&a35 * (float)(v177 + (float)(v157 * *(float *)&v74));
                *(float *)&v74 = *((float *)&a35 + 1) + (float)(*(float *)&a35 * v178);
                *(float *)&v75 = *(float *)&v272 + (float)(*(float *)&a35 * (float)(v175 + v176));
                *(float *)&v76 = *((float *)&v272 + 1) + *(float *)&v77;
                if ( v173 >= *(_DWORD *)(v171 + 24) )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                    a2,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v172 + 32) + 192LL) + 112LL),
                    *(float *)&v74,
                    *(float *)&v75,
                    *(float *)&v76);
                  v130 = *((float *)&a37 + 1);
                  v131 = *(float *)&a38;
                }
                else
                {
                  v179 = (_DWORD *)(v171 + 12LL * (int)v173);
                  *(_DWORD *)(a2 + 24) = v173 + 1;
                  v179[8] = LODWORD(v74);
                  v179[9] = LODWORD(v75);
                  v179[10] = LODWORD(v76);
                }
                if ( a3 != 0 )
                {
                  v180 = *(_QWORD *)(a3 + 16);
                  v181 = M_Method_System_Collections_Generic_List_Vector3__Add__;
                  ++*(_DWORD *)(a3 + 28);
                  if ( v180 != 0 )
                  {
                    v182 = v130 * *(float *)&v64;
                    v183 = v131 * *(float *)&v64;
                    v184 = *(_DWORD *)(a3 + 24);
                    v185 = *(float *)&a37 * *(float *)&v64;
                    LODWORD(v64) = LODWORD(a37);
                    v186 = (float)(*(float *)&a40 * v165) - v183;
                    *(float *)&v77 = *((float *)&a38 + 1) * v168;
                    *(float *)&v74 = (float)((float)(*((float *)&a40 + 1) * v165) - v182)
                                   + (float)(*(float *)&a39 * v168);
                    *(float *)&v75 = v186 + (float)(*((float *)&a38 + 1) * v168);
                    *(float *)&v76 = (float)((float)(*((float *)&a39 + 1) * v165) - v185) + (float)(v157 * v168);
                    if ( v184 >= *(_DWORD *)(v180 + 24) )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                        a3,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v181 + 32) + 192LL) + 112LL),
                        *(float *)&v74,
                        *(float *)&v75,
                        *(float *)&v76);
                      v130 = *((float *)&a37 + 1);
                      v131 = *(float *)&a38;
                    }
                    else
                    {
                      v187 = (_DWORD *)(v180 + 12LL * (int)v184);
                      *(_DWORD *)(a3 + 24) = v184 + 1;
                      v187[8] = LODWORD(v74);
                      v187[9] = LODWORD(v75);
                      v187[10] = LODWORD(v76);
                    }
                    v188 = *(_QWORD *)(a1 + 192);
                    if ( v188 != 0 )
                    {
                      v189 = *(_QWORD *)(v188 + 16);
                      ++*(_DWORD *)(v188 + 28);
                      if ( v189 != 0 )
                      {
                        v190 = *(int *)(v188 + 24);
                        *(float *)&v77 = *((float *)&a38 + 1) * v170;
                        *(float *)&v74 = (float)((float)(*((float *)&a40 + 1) * v167) - (float)(v130 * v166))
                                       + (float)(*(float *)&a39 * v170);
                        *(float *)&v75 = (float)((float)(*(float *)&a40 * v167) - (float)(v131 * v166))
                                       + (float)(*((float *)&a38 + 1) * v170);
                        *(float *)&v76 = (float)((float)(*((float *)&a39 + 1) * v167) - (float)(*(float *)&a37 * v166))
                                       + (float)(v157 * v170);
                        if ( (unsigned int)v190 >= *(_DWORD *)(v189 + 24) )
                        {
                          ((void (__fastcall *)(float, float, float, float))System_Collections_Generic_List_Vector4___AddWithResize)(
                            *(float *)&v74,
                            *(float *)&v75,
                            *(float *)&v76,
                            v169);
                        }
                        else
                        {
                          v191 = (float *)(v189 + 16 * v190);
                          *(_DWORD *)(v188 + 24) = v190 + 1;
                          v191[8] = *(float *)&v74;
                          v191[9] = *(float *)&v75;
                          v191[10] = *(float *)&v76;
                          v191[11] = v169;
                        }
                        v192 = *(_QWORD *)(a1 + 200);
                        if ( v192 != 0 )
                        {
                          v193 = *(_QWORD *)(v192 + 40);
                          if ( v193 != 0 )
                          {
                            if ( v156 >= *(unsigned int *)(v193 + 24) )
                              goto LABEL_137;
                            v194 = *(_QWORD *)(a1 + 184);
                            if ( v194 != 0 )
                            {
                              v195 = v193 + v154;
                              v196 = *(_QWORD *)(v194 + 16);
                              LODWORD(v74) = *(_DWORD *)(v195 + 32);
                              LODWORD(v75) = *(_DWORD *)(v195 + 36);
                              ++*(_DWORD *)(v194 + 28);
                              if ( v196 != 0 )
                              {
                                v197 = *(int *)(v194 + 24);
                                if ( (unsigned int)v197 >= *(_DWORD *)(v196 + 24) )
                                {
                                  ((void (__fastcall *)(float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                                    *(float *)&v74,
                                    *(float *)&v75);
                                }
                                else
                                {
                                  v198 = v196 + 8 * v197;
                                  *(_DWORD *)(v194 + 24) = v197 + 1;
                                  *(_DWORD *)(v198 + 32) = LODWORD(v74);
                                  *(_DWORD *)(v198 + 36) = LODWORD(v75);
                                }
                                v199 = *(_QWORD *)(a1 + 200);
                                if ( v199 != 0 )
                                {
                                  v200 = *(_QWORD *)(v199 + 48);
                                  if ( v200 != 0 )
                                  {
                                    if ( v156 >= *(unsigned int *)(v200 + 24) )
                                      goto LABEL_137;
                                    if ( *(_BYTE *)(v200 + v156 + 32) != 0 )
                                    {
                                      LODWORD(v77) = 1.0;
                                      LODWORD(v76) = a62;
                                      LODWORD(v75) = HIDWORD(a61);
                                      LODWORD(v74) = LODWORD(a61);
                                      if ( a4 == 0 )
                                        goto LABEL_98;
                                    }
                                    else
                                    {
                                      LODWORD(v75) = HIDWORD(a32);
                                      LODWORD(v76) = LODWORD(a32);
                                      *(_QWORD *)&v77 = 0;
                                      LODWORD(v74) = LODWORD(a33);
                                      if ( a4 == 0 )
                                        goto LABEL_98;
                                    }
                                    v201 = *(_QWORD *)(a4 + 16);
                                    v202 = M_Method_System_Collections_Generic_List_Color__Add__;
                                    ++*(_DWORD *)(a4 + 28);
                                    if ( v201 != 0 )
                                    {
                                      v203 = *(int *)(a4 + 24);
                                      if ( (unsigned int)v203 >= *(_DWORD *)(v201 + 24) )
                                      {
                                        ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double, long double))System_Collections_Generic_List_Color___AddWithResize)(
                                          a4,
                                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v202 + 32) + 192LL) + 112LL),
                                          v74,
                                          v75,
                                          v76,
                                          v77);
                                      }
                                      else
                                      {
                                        v204 = (_DWORD *)(v201 + 16 * v203);
                                        *(_DWORD *)(a4 + 24) = v203 + 1;
                                        v204[8] = LODWORD(v74);
                                        v204[9] = LODWORD(v75);
                                        v204[10] = LODWORD(v76);
                                        v204[11] = LODWORD(v77);
                                      }
                                      v130 = *((float *)&a37 + 1);
                                      v131 = *(float *)&a38;
                                      ++v156;
                                      v153 = *(_QWORD *)(a1 + 200);
                                      v158 += 12;
                                      a8 += 16;
                                      v154 += 8;
                                      if ( v153 != 0 )
                                        continue;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_98;
        }
      }
      goto LABEL_98;
    }
    v64 = *(_QWORD *)(a1 + 68);
    v222 = *(float *)(a1 + 64);
    HIDWORD(a38) = *(_DWORD *)(a1 + 76);
    v223 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 3);
    if ( v223 != 0 )
    {
      v224 = *(_DWORD *)(v223 + 24);
      v225 = v223;
      if ( v224 <= 1 )
        goto LABEL_137;
      *(_DWORD *)(v223 + 36) = 1041865114;
      if ( v224 == 2 )
        goto LABEL_137;
      v226 = M_float___TypeInfo;
      *(_DWORD *)(v225 + 40) = 1065353216;
      v227 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v226, 3);
      if ( v227 != 0 )
      {
        LODWORD(v77) = HIDWORD(a37);
        LODWORD(v228) = LODWORD(a38);
        v229 = v227;
        v230 = *(_DWORD *)(v227 + 24);
        if ( v230 != 0 )
        {
          v231.n64_u64[0] = v64;
          *(float *)&v64 = *(float *)&a33 / *((float *)&a31 + 1);
          v232 = (float)(*(float *)&a33 / *((float *)&a31 + 1)) * 0.2;
          *(float *)(v227 + 32) = v232 * 0.7;
          if ( v230 != 1 )
          {
            *(float *)(v227 + 36) = v232;
            if ( v230 > 2 )
            {
              v233 = v222 / *((float *)&a31 + 1);
              v234 = v149 - v151;
              v235 = v147 - v148;
              v236 = v152 - v150;
              v237 = *(float *)&v64 * 0.42;
              v238 = v233 * 0.5;
              v239 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo + 228LL);
              v240.n64_u64[0] = vmul_f32(v231, vdup_n_s32(0x3F933333u)).n64_u64[0];
              v241 = *(float *)&a37 * v238;
              v242 = *((float *)&a38 + 1) * 1.15;
              *(float *)(v227 + 40) = v232 * 1.05;
              v243 = *((float *)&a35 + 1) + (float)(*((float *)&a37 + 1) * v238);
              *(float *)&v75 = *(float *)&v272 + (float)(*(float *)&a38 * v238);
              v244 = *((float *)&v272 + 1) + v241;
              HIDWORD(a38) = LODWORD(v75);
              *(float *)&a39 = v235;
              if ( v239 == 0 )
              {
                v273 = v243;
                v245 = v236;
                ((void (*)(void))unk_2D83AB4)();
                v236 = v245;
                LODWORD(v75) = HIDWORD(a38);
                v235 = *(float *)&a39;
                LODWORD(v77) = HIDWORD(a37);
                LODWORD(v228) = LODWORD(a38);
                v243 = v273;
              }
              a17 = COERCE_DOUBLE(__PAIR64__(LODWORD(a40), HIDWORD(a40)));
              a23 = LODWORD(v242);
              a22 = v240.n64_f64[0];
              *(float *)&a21 = *(float *)&v64 * 0.42;
              *((float *)&v272 + 1) = v236;
              *(float *)&a20 = v236;
              a19 = __PAIR64__(LODWORD(v234), LODWORD(v235));
              LODWORD(a18) = HIDWORD(a39);
              GrahamVR_Company_GrahamVRChristmasLightString__Lathe(
                v225,
                v229,
                a2,
                a3,
                a4,
                a5,
                1,
                v243,
                v75,
                v244,
                v77,
                v228,
                *(float *)&a37);
              v246 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo + 184LL) + 8LL);
              if ( v246 != 0 )
              {
                v247 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                         M_float___TypeInfo,
                         *(unsigned int *)(v246 + 24));
                if ( v247 != 0 )
                {
                  v249 = v247;
                  v250 = M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo;
                  LODWORD(v77) = HIDWORD(a37);
                  LODWORD(v248) = LODWORD(a38);
                  v251 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo + 228LL) == 0;
                  if ( *(int *)(v249 + 24) < 1 )
                  {
LABEL_122:
                    v256 = v237 * *(float *)&v77;
                    v257 = v237 * *(float *)&v248;
                    v258 = v237 * *(float *)&a37;
                    v259 = v256 + v243;
                    v260 = v258 + v244;
                    if ( v251 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      LODWORD(v77) = HIDWORD(a37);
                      LODWORD(v248) = LODWORD(a38);
                      v250 = M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo;
                    }
                    a23 = (unsigned int)a62 | 0x3F80000000000000LL;
                    a22 = a61;
                    LODWORD(a20) = HIDWORD(v272);
                    LODWORD(a18) = HIDWORD(a39);
                    *(float *)&v75 = v257 + *((float *)&a38 + 1);
                    a19 = __PAIR64__(LODWORD(v234), LODWORD(a39));
                    *(float *)&a21 = *(float *)&a33 / *((float *)&a31 + 1);
                    a17 = COERCE_DOUBLE(__PAIR64__(LODWORD(a40), HIDWORD(a40)));
                    GrahamVR_Company_GrahamVRChristmasLightString__Lathe(
                      **(_QWORD **)(v250 + 184),
                      v249,
                      a2,
                      a3,
                      a4,
                      a5,
                      0,
                      v259,
                      v75,
                      v260,
                      v77,
                      v248,
                      *(float *)&a37);
                    if ( a2 != 0 )
                    {
                      GrahamVR_Company_GrahamVRChristmasLightString__Pad(a1, *(unsigned int *)(a2 + 24));
                      v214 = *(_QWORD *)(a1 + 168);
                      if ( v214 != 0 )
                      {
                        v261 = *(_QWORD *)(v214 + 16);
                        ++*(_DWORD *)(v214 + 28);
                        if ( v261 != 0 )
                        {
                          *(float *)&v74 = v260;
                          *(float *)&v64 = v256 + v259;
                          v216 = *(_DWORD *)(v214 + 24);
                          v219 = v257 + (float)(v257 + *((float *)&a38 + 1));
                          v220 = v258 + *(float *)&v74;
                          if ( v216 >= *(_DWORD *)(v261 + 24) )
                            goto LABEL_130;
                          v221 = v261 + 12LL * (int)v216;
                          goto LABEL_129;
                        }
                      }
                    }
                  }
                  else
                  {
                    v252 = 8;
                    while ( 1 )
                    {
                      if ( v251 )
                      {
                        ((void (*)(void))unk_2D83AB4)();
                        LODWORD(v77) = HIDWORD(a37);
                        LODWORD(v248) = LODWORD(a38);
                        v250 = M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo;
                      }
                      v253 = *(_QWORD *)(*(_QWORD *)(v250 + 184) + 8LL);
                      if ( v253 == 0 )
                        break;
                      if ( v252 - 8 >= (unsigned __int64)*(unsigned int *)(v253 + 24) )
                        goto LABEL_137;
                      v254 = *(unsigned int *)(v249 + 24);
                      if ( v252 - 8 >= v254 )
                        goto LABEL_137;
                      v250 = M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo;
                      v255 = v252 - 7;
                      *(float *)&v74 = *(float *)&v64 * *(float *)(v253 + 4 * v252);
                      v251 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo + 228LL) == 0;
                      *(_DWORD *)(v249 + 4 * v252++) = LODWORD(v74);
                      if ( v255 >= (int)v254 )
                        goto LABEL_122;
                    }
                  }
                }
              }
              goto LABEL_98;
            }
          }
        }
LABEL_137:
        v268 = ((__int64 (*)(void))unk_2D83BE8)();
        return GrahamVR_Company_GrahamVRChristmasLightString__Pad(v268, v269);
      }
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_98:
      ((void (__fastcall *)(long double, long double, long double, long double))unk_2D83BE0)(v74, v75, v76, v77);
LABEL_99:
      v214 = *(_QWORD *)(a1 + 168);
      if ( v214 != 0 )
      {
        LODWORD(v74) = *(_DWORD *)(v153 + 64);
        LODWORD(v75) = *(_DWORD *)(v153 + 68);
        v215 = *(_QWORD *)(v214 + 16);
        ++*(_DWORD *)(v214 + 28);
        if ( v215 != 0 )
          break;
      }
    }
    v216 = *(_DWORD *)(v214 + 24);
    v217 = *(float *)&a35 * (float)(*(float *)&v74 + (float)(*(float *)&v75 * 0.42));
    v218 = v130 * v217;
    *(float *)&v76 = v131 * v217;
    *(float *)&v74 = *(float *)&v64 * v217;
    *(float *)&v64 = *((float *)&a35 + 1) + v218;
    LODWORD(v75) = HIDWORD(v272);
    v219 = *(float *)&v272 + *(float *)&v76;
    v220 = *((float *)&v272 + 1) + *(float *)&v74;
    if ( v216 >= *(_DWORD *)(v215 + 24) )
    {
LABEL_130:
      ((void (__fastcall *)(float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
        *(float *)&v64,
        v219,
        v220);
    }
    else
    {
      v221 = v215 + 12LL * (int)v216;
LABEL_129:
      *(_DWORD *)(v214 + 24) = v216 + 1;
      *(_DWORD *)(v221 + 32) = v64;
      *(float *)(v221 + 36) = v219;
      *(float *)(v221 + 40) = v220;
    }
    LODWORD(v77) = LODWORD(a61);
    LODWORD(v129) = HIDWORD(a62);
    v262 = *(_QWORD *)(a1 + 176);
    if ( v262 != 0 )
    {
      v263 = *(_QWORD *)(v262 + 16);
      ++*(_DWORD *)(v262 + 28);
      if ( v263 != 0 )
        break;
    }
  }
  v264 = *(int *)(v262 + 24);
  if ( (unsigned int)v264 >= *(_DWORD *)(v263 + 24) )
  {
    v266 = *((float *)&a33 + 1);
    ((void (__fastcall *)(float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
      *(float *)&a61,
      *((float *)&a61 + 1),
      *((float *)&a33 + 1),
      *((float *)&a62 + 1));
    LODWORD(v77) = LODWORD(a61);
    LODWORD(v129) = HIDWORD(a62);
  }
  else
  {
    v265 = v263 + 16 * v264;
    v266 = *((float *)&a33 + 1);
    *(_DWORD *)(v262 + 24) = v264 + 1;
    *(double *)(v265 + 32) = a61;
    *(_DWORD *)(v265 + 40) = HIDWORD(a33);
    *(_DWORD *)(v265 + 44) = HIDWORD(a62);
  }
  return GrahamVR_Company_GrahamVRChristmasLightString__Halo(
           a1,
           a6,
           a7,
           a8,
           *(_QWORD *)&a65,
           *(_QWORD *)&a66,
           *(float *)&v64,
           v219,
           v220,
           v77,
           *((float *)&a61 + 1),
           v266,
           v129,
           *((float *)&a31 + 1),
           a17,
           a18,
           *(double *)&a19,
           a20,
           a21,
           a22,
           *(double *)&a23,
           a24,
           a25,
           a26,
           a65,
           a66,
           *(double *)&a6,
           *(double *)&a7,
           a31,
           a32,
           a33,
           COERCE_DOUBLE(__PAIR64__(LODWORD(a61), HIDWORD(a61))),
           a35,
           v272,
           a37,
           a38,
           a39,
           a40);
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void Pad(int count)
// RVA 0x2FDE9FC-0x2FDEB7C
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__Pad(__int64 a1, int a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x10

  if ( (unk_6E34C43 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    unk_6E34C43 = 1;
  }
  result = *(_QWORD *)(a1 + 184);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v5 = *(int *)(result + 24);
    if ( (int)v5 >= a2 )
      break;
    v6 = *(_QWORD *)(result + 16);
    ++*(_DWORD *)(result + 28);
    if ( v6 != 0 )
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(v6 + 24) )
      {
        ((void (__fastcall *)(float, float))System_Collections_Generic_List_Vector2___AddWithResize)(0.16, 0.025);
      }
      else
      {
        *(_DWORD *)(result + 24) = v5 + 1;
        *(_QWORD *)(v6 + 8 * v5 + 32) = 0x3CCCCCCD3E23D70ALL;
      }
      v7 = *(_QWORD *)(a1 + 192);
      if ( v7 != 0 )
      {
        v8 = *(_QWORD *)(v7 + 16);
        ++*(_DWORD *)(v7 + 28);
        if ( v8 != 0 )
        {
          v9 = *(int *)(v7 + 24);
          if ( (unsigned int)v9 >= *(_DWORD *)(v8 + 24) )
          {
            ((void (__fastcall *)(float, double, double, float))System_Collections_Generic_List_Vector4___AddWithResize)(
              1.0,
              0.0,
              0.0,
              1.0);
          }
          else
          {
            *(_DWORD *)(v7 + 24) = v9 + 1;
            *(long double *)(v8 + 16 * v9 + 32) = byte_11352C0;
          }
          result = *(_QWORD *)(a1 + 184);
          if ( result != 0 )
            continue;
        }
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private void Halo(Vector3 mid, Color col, float scale, List<Vector3> gv, List<Vector2> guv, List<Vector2> guv2, List<Color> gc, List<int> gtri)
// RVA 0x2FDEB7C-0x2FDF0BC
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__Halo(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        long double a7,
        long double a8,
        float a9,
        float a10,
        float a11,
        float a12,
        double a13,
        float a14)
{
  float v18; // s13
  float v19; // s14
  __int64 v25; // x25
  unsigned int v26; // w26
  __int64 v27; // x8
  __int64 v28; // x9
  unsigned int v29; // w10
  float *v30; // x8
  bool v31; // zf
  __int64 v32; // x8
  __int64 v33; // x9
  __int64 v34; // x10
  __int64 v35; // x8
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x10
  __int64 v39; // x8
  __int64 v40; // x8
  __int64 v41; // x9
  __int64 v42; // x10
  __int64 v43; // x8
  __int64 v44; // x8
  __int64 v45; // x9
  __int64 v46; // x10
  __int64 v47; // x10
  __int64 v48; // x1
  __int64 v49; // x10
  unsigned int v50; // w21
  __int64 v51; // x10
  __int64 v52; // x10
  __int64 v53; // x10
  __int64 v54; // x0
  __int64 v55; // x1
  __int64 v56; // x2
  __int64 v57; // x3
  __int64 v58; // x4
  __int64 v59; // x5
  __int64 v60; // x6
  float v61; // s0
  long double v62; // q1
  float v63; // s2
  long double v64; // q3
  long double v65; // q4
  float v66; // s5
  unsigned int v67; // [xsp+8h] [xbp+8h]

  v18 = *(float *)&a8;
  v19 = *(float *)&a7;
  v25 = result;
  if ( (unk_6E34C46 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    unk_6E34C46 = 1;
  }
  LODWORD(a7) = *(_DWORD *)(v25 + 84);
  if ( *(float *)&a7 > 0.0 )
  {
    if ( a2 != 0 )
    {
      v26 = 0;
      v67 = *(_DWORD *)(a2 + 24);
      while ( 1 )
      {
        v27 = *(_QWORD *)(a2 + 16);
        v28 = M_Method_System_Collections_Generic_List_Vector3__Add__;
        ++*(_DWORD *)(a2 + 28);
        if ( v27 == 0 )
          break;
        v29 = *(_DWORD *)(a2 + 24);
        if ( v29 >= *(_DWORD *)(v27 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                     a2,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 32) + 192LL) + 112LL),
                     v19,
                     v18,
                     a9);
        }
        else
        {
          v30 = (float *)(v27 + 12LL * (int)v29);
          *(_DWORD *)(a2 + 24) = v29 + 1;
          v30[8] = v19;
          v30[9] = v18;
          v30[10] = a9;
        }
        v31 = v26 == 3 || v26 == 0;
        *(float *)&a7 = v31 ? -1.0 : 1.0;
        *(float *)&a8 = v26 >= 2 ? 1.0 : -1.0;
        if ( a3 == 0 )
          break;
        v32 = *(_QWORD *)(a3 + 16);
        v33 = M_Method_System_Collections_Generic_List_Vector2__Add__;
        ++*(_DWORD *)(a3 + 28);
        if ( v32 == 0 )
          break;
        v34 = *(int *)(a3 + 24);
        if ( (unsigned int)v34 >= *(_DWORD *)(v32 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, long double, long double))System_Collections_Generic_List_Vector2___AddWithResize)(
                     a3,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 32) + 192LL) + 112LL),
                     a7,
                     a8);
        }
        else
        {
          v35 = v32 + 8 * v34;
          *(_DWORD *)(a3 + 24) = v34 + 1;
          *(_DWORD *)(v35 + 32) = LODWORD(a7);
          *(_DWORD *)(v35 + 36) = LODWORD(a8);
        }
        if ( a4 == 0 )
          break;
        v36 = *(_QWORD *)(a4 + 16);
        LODWORD(a7) = *(_DWORD *)(v25 + 84);
        v37 = M_Method_System_Collections_Generic_List_Vector2__Add__;
        ++*(_DWORD *)(a4 + 28);
        if ( v36 == 0 )
          break;
        v38 = *(int *)(a4 + 24);
        *(float *)&a7 = *(float *)&a7 / a14;
        if ( (unsigned int)v38 >= *(_DWORD *)(v36 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, double))System_Collections_Generic_List_Vector2___AddWithResize)(
                     a4,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 32) + 192LL) + 112LL),
                     *(float *)&a7,
                     0.0);
        }
        else
        {
          v39 = v36 + 8 * v38;
          *(_DWORD *)(a4 + 24) = v38 + 1;
          *(_DWORD *)(v39 + 32) = LODWORD(a7);
          *(_DWORD *)(v39 + 36) = 0;
        }
        if ( a5 == 0 )
          break;
        v40 = *(_QWORD *)(a5 + 16);
        v41 = M_Method_System_Collections_Generic_List_Color__Add__;
        ++*(_DWORD *)(a5 + 28);
        if ( v40 == 0 )
          break;
        v42 = *(int *)(a5 + 24);
        if ( (unsigned int)v42 >= *(_DWORD *)(v40 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                     a5,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 32) + 192LL) + 112LL),
                     a10,
                     a11,
                     a12,
                     1.0);
        }
        else
        {
          v43 = v40 + 16 * v42;
          *(_DWORD *)(a5 + 24) = v42 + 1;
          *(float *)(v43 + 32) = a10;
          *(float *)(v43 + 36) = a11;
          *(float *)(v43 + 40) = a12;
          *(_DWORD *)(v43 + 44) = 1065353216;
        }
        if ( ++v26 == 4 )
        {
          if ( a6 == 0 )
            break;
          v44 = *(_QWORD *)(a6 + 16);
          v45 = M_Method_System_Collections_Generic_List_int__Add__;
          ++*(_DWORD *)(a6 + 28);
          if ( v44 == 0 )
            break;
          v46 = *(int *)(a6 + 24);
          if ( (unsigned int)v46 >= *(_DWORD *)(v44 + 24) )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                       a6,
                       v67,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 192LL) + 112LL));
            v44 = *(_QWORD *)(a6 + 16);
            v45 = M_Method_System_Collections_Generic_List_int__Add__;
            ++*(_DWORD *)(a6 + 28);
            if ( v44 == 0 )
              break;
          }
          else
          {
            *(_DWORD *)(a6 + 24) = v46 + 1;
            *(_DWORD *)(v44 + 4 * v46 + 32) = v67;
            ++*(_DWORD *)(a6 + 28);
          }
          v47 = *(int *)(a6 + 24);
          v48 = v67 + 1;
          if ( (unsigned int)v47 >= *(_DWORD *)(v44 + 24) )
          {
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                       a6,
                       v48,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 192LL) + 112LL));
            v44 = *(_QWORD *)(a6 + 16);
            v45 = M_Method_System_Collections_Generic_List_int__Add__;
            ++*(_DWORD *)(a6 + 28);
            if ( v44 == 0 )
              break;
          }
          else
          {
            *(_DWORD *)(a6 + 24) = v47 + 1;
            *(_DWORD *)(v44 + 4 * v47 + 32) = v48;
            ++*(_DWORD *)(a6 + 28);
          }
          v49 = *(int *)(a6 + 24);
          v50 = v67 + 2;
          if ( (unsigned int)v49 >= *(_DWORD *)(v44 + 24) )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                       a6,
                       v50,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 192LL) + 112LL));
            v44 = *(_QWORD *)(a6 + 16);
            v45 = M_Method_System_Collections_Generic_List_int__Add__;
            ++*(_DWORD *)(a6 + 28);
            if ( v44 == 0 )
              break;
          }
          else
          {
            *(_DWORD *)(a6 + 24) = v49 + 1;
            *(_DWORD *)(v44 + 4 * v49 + 32) = v50;
            ++*(_DWORD *)(a6 + 28);
          }
          v51 = *(int *)(a6 + 24);
          if ( (unsigned int)v51 >= *(_DWORD *)(v44 + 24) )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                       a6,
                       v67,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 192LL) + 112LL));
            v44 = *(_QWORD *)(a6 + 16);
            v45 = M_Method_System_Collections_Generic_List_int__Add__;
            ++*(_DWORD *)(a6 + 28);
            if ( v44 == 0 )
              break;
          }
          else
          {
            *(_DWORD *)(a6 + 24) = v51 + 1;
            *(_DWORD *)(v44 + 4 * v51 + 32) = v67;
            ++*(_DWORD *)(a6 + 28);
          }
          v52 = *(int *)(a6 + 24);
          if ( (unsigned int)v52 >= *(_DWORD *)(v44 + 24) )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                       a6,
                       v50,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 192LL) + 112LL));
            v44 = *(_QWORD *)(a6 + 16);
            ++*(_DWORD *)(a6 + 28);
            if ( v44 == 0 )
              break;
          }
          else
          {
            *(_DWORD *)(a6 + 24) = v52 + 1;
            *(_DWORD *)(v44 + 4 * v52 + 32) = v50;
            ++*(_DWORD *)(a6 + 28);
          }
          v53 = *(int *)(a6 + 24);
          if ( (unsigned int)v53 >= *(_DWORD *)(v44 + 24) )
            JUMPOUT(0x3AAC558);
          *(_DWORD *)(a6 + 24) = v53 + 1;
          *(_DWORD *)(v44 + 4 * v53 + 32) = v67 + 3;
          return result;
        }
      }
    }
    v54 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(a7);
    return GrahamVR_Company_GrahamVRChristmasLightString__Lathe(
             v54,
             v55,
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
             v66);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private static void Lathe(Vector3 top, Vector3 axis, Vector3 right, Vector3 fwd, float[] ts, float[] rs, float length, Color col, List<Vector3> v, List<Vector3> n, List<Color> c, List<int> tri, bool capTop)
// RVA 0x2FDF0BC-0x2FDFAB4
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString__Lathe(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13,
        __int64 a14,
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
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        float a54,
        __int64 a55,
        float a56,
        float a57,
        __int64 a58,
        __int64 a59)
{
  __int64 v63; // x28
  __int64 v64; // x8
  float v65; // s9
  unsigned __int64 v66; // x23
  __int64 v67; // kr00_8
  int v68; // w10
  int v69; // w9
  unsigned int v70; // w11
  __int64 v71; // x9
  int v72; // w29
  float v73; // s0
  float v74; // s10
  float v75; // s12
  float v76; // s11
  float v77; // s15
  long double v78; // q0
  long double v79; // q1
  long double v80; // q2
  __int64 v81; // kr08_8
  float v82; // s3
  __int64 v83; // x8
  float v84; // s0
  float v85; // s3
  unsigned int v86; // w10
  float v87; // s8
  float v88; // s13
  float v89; // s14
  float v90; // s5
  float v91; // s7
  float v92; // s0
  float v93; // s1
  float v94; // s2
  float *v95; // x8
  float v96; // s0
  float v97; // s1
  float v98; // s2
  float v99; // s3
  _DWORD *v100; // x8
  __int64 v101; // x8
  __int64 v102; // x9
  unsigned int v103; // w10
  _DWORD *v104; // x8
  __int64 v105; // x8
  __int64 v106; // x9
  __int64 v107; // x10
  __int64 v108; // x8
  int v109; // w24
  int v110; // w11
  int v111; // w9
  int v112; // w28
  __int64 v113; // x8
  int v114; // w29
  int v115; // w27
  __int64 v116; // x9
  int v117; // w24
  __int64 v118; // x10
  unsigned int v119; // w25
  __int64 v120; // x10
  unsigned int v121; // w26
  __int64 v122; // x10
  unsigned int v123; // w25
  __int64 v124; // x10
  __int64 v125; // x10
  __int64 v126; // x1
  __int64 v127; // x10
  __int64 v128; // x8
  unsigned int v129; // w23
  __int64 v130; // x9
  float *v131; // x8
  __int64 v132; // x8
  __int64 v133; // x9
  unsigned int v134; // w10
  float v135; // s2
  float v136; // s0
  float v137; // s1
  float *v138; // x8
  __int64 v139; // x8
  __int64 v140; // x9
  __int64 v141; // x10
  __int64 v142; // x8
  int v143; // w21
  __int64 v144; // x8
  __int64 v145; // x9
  __int64 v146; // x10
  int v147; // w11
  __int64 v148; // x10
  __int64 v149; // x1
  __int64 v150; // x10
  __int64 v151; // x1
  __int64 v152; // x0
  char v153; // [xsp+14h] [xbp+14h]
  __int64 v154; // [xsp+18h] [xbp+18h]
  int v155; // [xsp+24h] [xbp+24h]
  signed __int64 v156; // [xsp+28h] [xbp+28h]
  float v157; // [xsp+3Ch] [xbp+3Ch]
  __int64 v158; // [xsp+40h] [xbp+40h]
  float v159; // [xsp+48h] [xbp+48h]
  int v160; // [xsp+4Ch] [xbp+4Ch]
  __int64 v161; // [xsp+50h] [xbp+50h]
  __int64 v162; // [xsp+58h] [xbp+58h]

  v63 = result;
  if ( (unk_6E34C47 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    unk_6E34C47 = 1;
  }
  if ( a3 == 0 || v63 == 0 )
    goto LABEL_106;
  LODWORD(v64) = *(_DWORD *)(v63 + 24);
  v153 = a7;
  v162 = a59;
  v155 = *(_DWORD *)(a3 + 24);
  v161 = a58;
  if ( (int)v64 >= 1 )
  {
    v65 = a57;
    v66 = 0;
    v159 = a56;
    v157 = a54;
    v158 = a55;
    v67 = a53;
LABEL_7:
    v68 = v64 - 1;
    if ( (int)v66 <= 1 )
      v69 = 1;
    else
      v69 = v66;
    if ( v68 >= (int)v66 + 1 )
      v68 = v66 + 1;
    if ( a2 != 0 )
    {
      v70 = *(_DWORD *)(a2 + 24);
      if ( v68 < v70 )
      {
        v71 = (unsigned int)(v69 - 1);
        if ( (unsigned int)v71 < v70 && v68 < (unsigned int)v64 )
        {
          v156 = v66 + 1;
          if ( (unsigned int)v71 < (unsigned int)v64 )
          {
            v72 = 0;
            v73 = *(float *)(a2 + 32 + 4LL * v68) - *(float *)(a2 + 32 + 4 * v71);
            v74 = (float)(*(float *)(v63 + 32 + 4LL * v68) - *(float *)(v63 + 32 + 4 * v71)) * v65;
            v75 = a12 * v73;
            v76 = a11 * v73;
            v77 = a13 * v73;
            while ( 1 )
            {
              result = ((__int64 (__fastcall *)(char *, __int64 *, float))sincosf)(
                         (char *)&a32 + 4,
                         &a32,
                         (float)((float)((float)v72 * 3.1416) + (float)((float)v72 * 3.1416)) / 7.0);
              if ( v66 >= *(unsigned int *)(v63 + 24) || v66 >= *(unsigned int *)(a2 + 24) )
                break;
              v81 = a32;
              v82 = *(float *)(v63 + 32 + 4 * v66);
              v83 = *(_QWORD *)(a3 + 16);
              v84 = *(float *)(a2 + 4 * v66 + 32);
              ++*(_DWORD *)(a3 + 28);
              if ( v83 == 0 )
                goto LABEL_106;
              v85 = v82 * v65;
              v86 = *(_DWORD *)(a3 + 24);
              v87 = (float)(*(float *)&v67 * *(float *)&v81) + (float)(*(float *)&v158 * *((float *)&v81 + 1));
              v88 = (float)(*((float *)&v67 + 1) * *(float *)&v81)
                  + (float)(*((float *)&v158 + 1) * *((float *)&v81 + 1));
              v89 = (float)(v157 * *(float *)&v81) + (float)(v159 * *((float *)&v81 + 1));
              v90 = v88 * v84;
              v91 = v89 * v84;
              v92 = (float)(v87 * v84) + (float)(a8 + (float)(a11 * v85));
              v93 = v90 + (float)(a9 + (float)(a12 * v85));
              v94 = v91 + (float)(a10 + (float)(a13 * v85));
              if ( v86 >= *(_DWORD *)(v83 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                  a3,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_Vector3__Add__ + 32LL)
                                        + 192LL)
                            + 112LL),
                  v92,
                  v93,
                  v94);
              }
              else
              {
                v95 = (float *)(v83 + 12LL * (int)v86);
                *(_DWORD *)(a3 + 24) = v86 + 1;
                v95[8] = v92;
                v95[9] = v93;
                v95[10] = v94;
              }
              if ( byte_6E3446D[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E3446D[0] = 1;
              }
              result = M_System_Math_TypeInfo;
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                result = ((__int64 (*)(void))unk_2D83AB4)();
              v96 = (float)(v74 * v87) - v76;
              v97 = (float)(v74 * v88) - v75;
              v98 = (float)(v74 * v89) - v77;
              v99 = sqrtf((float)(v98 * v98) + (float)((float)(v96 * v96) + (float)(v97 * v97)));
              if ( v99 <= 0.00001 )
              {
                if ( byte_6E343DF[0] == 0 )
                {
                  result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                v100 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                LODWORD(v78) = *v100;
                LODWORD(v79) = v100[1];
                LODWORD(v80) = v100[2];
              }
              else
              {
                *(float *)&v78 = v96 / v99;
                *(float *)&v79 = v97 / v99;
                *(float *)&v80 = v98 / v99;
              }
              if ( a4 == 0 )
                goto LABEL_106;
              v101 = *(_QWORD *)(a4 + 16);
              v102 = M_Method_System_Collections_Generic_List_Vector3__Add__;
              ++*(_DWORD *)(a4 + 28);
              if ( v101 == 0 )
                goto LABEL_106;
              v103 = *(_DWORD *)(a4 + 24);
              if ( v103 >= *(_DWORD *)(v101 + 24) )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD, long double, long double, long double))System_Collections_Generic_List_Vector3___AddWithResize)(
                           a4,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v102 + 32) + 192LL) + 112LL),
                           v78,
                           v79,
                           v80);
              }
              else
              {
                v104 = (_DWORD *)(v101 + 12LL * (int)v103);
                *(_DWORD *)(a4 + 24) = v103 + 1;
                v104[8] = LODWORD(v78);
                v104[9] = LODWORD(v79);
                v104[10] = LODWORD(v80);
              }
              if ( a5 == 0 )
                goto LABEL_106;
              v105 = *(_QWORD *)(a5 + 16);
              v106 = M_Method_System_Collections_Generic_List_Color__Add__;
              ++*(_DWORD *)(a5 + 28);
              if ( v105 == 0 )
                goto LABEL_106;
              v107 = *(int *)(a5 + 24);
              if ( (unsigned int)v107 >= *(_DWORD *)(v105 + 24) )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                           a5,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v106 + 32) + 192LL) + 112LL),
                           *(float *)&v161,
                           *((float *)&v161 + 1),
                           *(float *)&v162,
                           *((float *)&v162 + 1));
              }
              else
              {
                v108 = v105 + 16 * v107;
                *(_DWORD *)(a5 + 24) = v107 + 1;
                *(_QWORD *)(v108 + 32) = v161;
                *(_QWORD *)(v108 + 40) = v162;
              }
              if ( ++v72 == 7 )
              {
                v64 = *(_QWORD *)(v63 + 24);
                ++v66;
                if ( v156 < (int)v64 )
                  goto LABEL_7;
                goto LABEL_45;
              }
            }
          }
        }
      }
      goto LABEL_107;
    }
LABEL_106:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_107:
    v152 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_Company_GrahamVRChristmasLightString___ctor(v152);
  }
LABEL_45:
  v109 = v155;
  v154 = v63;
  if ( (int)v64 > 1 )
  {
    if ( a6 != 0 )
    {
      v110 = 0;
      v111 = 1;
      v112 = v155;
      v113 = M_Method_System_Collections_Generic_List_int__Add__;
LABEL_48:
      v114 = 0;
      v115 = v109 - v110 + 8 * v110;
      v160 = v111;
      while ( 1 )
      {
        v116 = *(_QWORD *)(a6 + 16);
        v117 = v114 == 6 ? 0 : v114 + 1;
        ++*(_DWORD *)(a6 + 28);
        if ( v116 == 0 )
          break;
        v118 = *(int *)(a6 + 24);
        v119 = v112 + v114;
        if ( (unsigned int)v118 >= *(_DWORD *)(v116 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                     a6,
                     v119,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v113 + 32) + 192LL) + 112LL));
          v116 = *(_QWORD *)(a6 + 16);
          v113 = M_Method_System_Collections_Generic_List_int__Add__;
          ++*(_DWORD *)(a6 + 28);
          if ( v116 == 0 )
            goto LABEL_106;
        }
        else
        {
          *(_DWORD *)(a6 + 24) = v118 + 1;
          *(_DWORD *)(v116 + 4 * v118 + 32) = v119;
          ++*(_DWORD *)(a6 + 28);
        }
        v120 = *(int *)(a6 + 24);
        v121 = v117 + v115;
        if ( (unsigned int)v120 >= *(_DWORD *)(v116 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                     a6,
                     v121,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v113 + 32) + 192LL) + 112LL));
          v116 = *(_QWORD *)(a6 + 16);
          v113 = M_Method_System_Collections_Generic_List_int__Add__;
          ++*(_DWORD *)(a6 + 28);
          if ( v116 == 0 )
            goto LABEL_106;
        }
        else
        {
          *(_DWORD *)(a6 + 24) = v120 + 1;
          *(_DWORD *)(v116 + 4 * v120 + 32) = v121;
          ++*(_DWORD *)(a6 + 28);
        }
        v122 = *(int *)(a6 + 24);
        v123 = v119 + 7;
        if ( (unsigned int)v122 >= *(_DWORD *)(v116 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                     a6,
                     v123,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v113 + 32) + 192LL) + 112LL));
          v116 = *(_QWORD *)(a6 + 16);
          v113 = M_Method_System_Collections_Generic_List_int__Add__;
          ++*(_DWORD *)(a6 + 28);
          if ( v116 == 0 )
            goto LABEL_106;
        }
        else
        {
          *(_DWORD *)(a6 + 24) = v122 + 1;
          *(_DWORD *)(v116 + 4 * v122 + 32) = v123;
          ++*(_DWORD *)(a6 + 28);
        }
        v124 = *(int *)(a6 + 24);
        if ( (unsigned int)v124 >= *(_DWORD *)(v116 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                     a6,
                     v121,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v113 + 32) + 192LL) + 112LL));
          v116 = *(_QWORD *)(a6 + 16);
          v113 = M_Method_System_Collections_Generic_List_int__Add__;
          ++*(_DWORD *)(a6 + 28);
          if ( v116 == 0 )
            goto LABEL_106;
        }
        else
        {
          *(_DWORD *)(a6 + 24) = v124 + 1;
          *(_DWORD *)(v116 + 4 * v124 + 32) = v121;
          ++*(_DWORD *)(a6 + 28);
        }
        v125 = *(int *)(a6 + 24);
        v126 = v121 + 7;
        if ( (unsigned int)v125 >= *(_DWORD *)(v116 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                     a6,
                     v126,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v113 + 32) + 192LL) + 112LL));
          v116 = *(_QWORD *)(a6 + 16);
          v113 = M_Method_System_Collections_Generic_List_int__Add__;
          ++*(_DWORD *)(a6 + 28);
          if ( v116 == 0 )
            goto LABEL_106;
        }
        else
        {
          *(_DWORD *)(a6 + 24) = v125 + 1;
          *(_DWORD *)(v116 + 4 * v125 + 32) = v126;
          ++*(_DWORD *)(a6 + 28);
        }
        v127 = *(int *)(a6 + 24);
        if ( (unsigned int)v127 >= *(_DWORD *)(v116 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                     a6,
                     v123,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v113 + 32) + 192LL) + 112LL));
          v113 = M_Method_System_Collections_Generic_List_int__Add__;
        }
        else
        {
          *(_DWORD *)(a6 + 24) = v127 + 1;
          *(_DWORD *)(v116 + 4 * v127 + 32) = v123;
        }
        if ( ++v114 == 7 )
        {
          v110 = v160;
          v112 += 7;
          v109 = v155;
          v111 = v160 + 1;
          if ( v160 + 1 < *(_DWORD *)(v154 + 24) )
            goto LABEL_48;
          goto LABEL_73;
        }
      }
    }
    goto LABEL_106;
  }
LABEL_73:
  if ( (*(_DWORD *)&v153 & 1) != 0 )
  {
    v128 = *(_QWORD *)(a3 + 16);
    v129 = *(_DWORD *)(a3 + 24);
    v130 = M_Method_System_Collections_Generic_List_Vector3__Add__;
    ++*(_DWORD *)(a3 + 28);
    if ( v128 != 0 )
    {
      if ( v129 >= *(_DWORD *)(v128 + 24) )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                   a3,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v130 + 32) + 192LL) + 112LL),
                   a8,
                   a9,
                   a10);
      }
      else
      {
        v131 = (float *)(v128 + 12LL * (int)v129);
        *(_DWORD *)(a3 + 24) = v129 + 1;
        v131[8] = a8;
        v131[9] = a9;
        v131[10] = a10;
      }
      if ( a4 != 0 )
      {
        v132 = *(_QWORD *)(a4 + 16);
        v133 = M_Method_System_Collections_Generic_List_Vector3__Add__;
        ++*(_DWORD *)(a4 + 28);
        if ( v132 != 0 )
        {
          v134 = *(_DWORD *)(a4 + 24);
          v135 = -a13;
          v136 = -a11;
          v137 = -a12;
          if ( v134 >= *(_DWORD *)(v132 + 24) )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                       a4,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v133 + 32) + 192LL) + 112LL),
                       v136,
                       v137,
                       v135);
          }
          else
          {
            v138 = (float *)(v132 + 12LL * (int)v134);
            *(_DWORD *)(a4 + 24) = v134 + 1;
            v138[8] = v136;
            v138[9] = v137;
            v138[10] = v135;
          }
          if ( a5 != 0 )
          {
            v139 = *(_QWORD *)(a5 + 16);
            v140 = M_Method_System_Collections_Generic_List_Color__Add__;
            ++*(_DWORD *)(a5 + 28);
            if ( v139 != 0 )
            {
              v141 = *(int *)(a5 + 24);
              if ( (unsigned int)v141 >= *(_DWORD *)(v139 + 24) )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                           a5,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v140 + 32) + 192LL) + 112LL),
                           *(float *)&v161,
                           *((float *)&v161 + 1),
                           *(float *)&v162,
                           *((float *)&v162 + 1));
              }
              else
              {
                v142 = v139 + 16 * v141;
                *(_DWORD *)(a5 + 24) = v141 + 1;
                *(_QWORD *)(v142 + 32) = v161;
                *(_QWORD *)(v142 + 40) = v162;
              }
              if ( a6 != 0 )
              {
                v143 = 0;
                v144 = M_Method_System_Collections_Generic_List_int__Add__;
                while ( 1 )
                {
                  v145 = *(_QWORD *)(a6 + 16);
                  ++*(_DWORD *)(a6 + 28);
                  if ( v145 == 0 )
                    break;
                  v146 = *(int *)(a6 + 24);
                  if ( (unsigned int)v146 >= *(_DWORD *)(v145 + 24) )
                  {
                    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                               a6,
                               v129,
                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v144 + 32) + 192LL) + 112LL));
                    v144 = M_Method_System_Collections_Generic_List_int__Add__;
                    v145 = *(_QWORD *)(a6 + 16);
                  }
                  else
                  {
                    *(_DWORD *)(a6 + 24) = v146 + 1;
                    *(_DWORD *)(v145 + 4 * v146 + 32) = v129;
                  }
                  v147 = v143 == 6 ? 0 : v143 + 1;
                  ++*(_DWORD *)(a6 + 28);
                  if ( v145 == 0 )
                    break;
                  v148 = *(int *)(a6 + 24);
                  v149 = (unsigned int)(v147 + v109);
                  if ( (unsigned int)v148 >= *(_DWORD *)(v145 + 24) )
                  {
                    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                               a6,
                               v149,
                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v144 + 32) + 192LL) + 112LL));
                    v145 = *(_QWORD *)(a6 + 16);
                    v144 = M_Method_System_Collections_Generic_List_int__Add__;
                    ++*(_DWORD *)(a6 + 28);
                    if ( v145 == 0 )
                      goto LABEL_106;
                  }
                  else
                  {
                    *(_DWORD *)(a6 + 24) = v148 + 1;
                    *(_DWORD *)(v145 + 4 * v148 + 32) = v149;
                    ++*(_DWORD *)(a6 + 28);
                  }
                  v150 = *(int *)(a6 + 24);
                  v151 = (unsigned int)(v109 + v143);
                  if ( (unsigned int)v150 >= *(_DWORD *)(v145 + 24) )
                  {
                    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                               a6,
                               v151,
                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v144 + 32) + 192LL) + 112LL));
                    v144 = M_Method_System_Collections_Generic_List_int__Add__;
                  }
                  else
                  {
                    *(_DWORD *)(a6 + 24) = v150 + 1;
                    *(_DWORD *)(v145 + 4 * v150 + 32) = v151;
                  }
                  if ( ++v143 == 7 )
                    return result;
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_106;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: public void .ctor()
// RVA 0x2FDFAB4-0x2FDFCCC
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightString___ctor(__int64 a1)
{
  __int64 v2; // x0
  unsigned int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x0

  if ( (unk_6E34C49 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Color__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    unk_6E34C49 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 5);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    if ( v3 != 0 )
    {
      *(_OWORD *)(v2 + 32) = unk_11349D0;
      if ( v3 != 1 )
      {
        *(_OWORD *)(v2 + 48) = unk_1131730;
        if ( v3 > 2 )
        {
          *(_OWORD *)(v2 + 64) = unk_1132200;
          if ( v3 != 3 )
          {
            *(_OWORD *)(v2 + 80) = unk_11312F0;
            if ( v3 > 4 )
            {
              *(_OWORD *)(v2 + 96) = unk_11344E0;
              *(_QWORD *)(a1 + 32) = v2;
              ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
              v4 = M_System_Collections_Generic_List_Transform__TypeInfo;
              *(_OWORD *)(a1 + 44) = unk_1131F50;
              *(_OWORD *)(a1 + 60) = unk_1133AF0;
              *(_DWORD *)(a1 + 84) = 1035489772;
              *(_DWORD *)(a1 + 40) = 1;
              *(_QWORD *)(a1 + 76) = 0x3F8000003D8F5C29LL;
              *(_DWORD *)(a1 + 96) = 1036831949;
              v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
              ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
                v5,
                M_Method_System_Collections_Generic_List_Transform___ctor__);
              *(_QWORD *)(a1 + 152) = v5;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v5);
              v6 = M_System_Collections_Generic_List_Vector3__TypeInfo;
              *(_BYTE *)(a1 + 160) = 1;
              v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
              ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
                v7,
                M_Method_System_Collections_Generic_List_Vector3___ctor__);
              *(_QWORD *)(a1 + 168) = v7;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v7);
              v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color__TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Color____ctor)(
                v8,
                M_Method_System_Collections_Generic_List_Color___ctor__);
              *(_QWORD *)(a1 + 176) = v8;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v8);
              JUMPOUT(0x62F49EC);
            }
          }
        }
      }
    }
    v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v2, v2);
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_Company_GrahamVRChristmasLightString___cctor(v9);
}


// ===== GrahamVR.Company.GrahamVRChristmasLightString :: private static void .cctor()
// RVA 0x2FDFCCC-0x2FDFDB0
void GrahamVR_Company_GrahamVRChristmasLightString___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x19

  if ( (unk_6E34C4A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__0305151831962A661869D7527B980D770CD911970E345B05AB9C17AC1E767B6C);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__6463209E85F75AA030FC7218EA4018D72118F18CE36F0896CC1E3600ABF7C685);
    unk_6E34C4A = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v0,
    M_Field__PrivateImplementationDetails__6463209E85F75AA030FC7218EA4018D72118F18CE36F0896CC1E3600ABF7C685,
    0);
  **(_QWORD **)(M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo + 184LL),
    v0);
  v1 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v1,
    M_Field__PrivateImplementationDetails__0305151831962A661869D7527B980D770CD911970E345B05AB9C17AC1E767B6C,
    0);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRChristmasLightString_TypeInfo + 184LL) + 8LL) = v1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRChristmasLightString.BulbTemplate :: public void .ctor()
// RVA 0x2FDFDB0-0x2FDFDB8
void GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRChristmasLightString.BulbTemplate :: private static void .cctor()
// RVA 0x2FDFDB8-0x2FDFE50
void GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34C4C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRChristmasLightString_BulbTemplate___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Mesh__GrahamVRChristmasLightString_BulbTemplate__TypeInfo);
    unk_6E34C4C = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Mesh__GrahamVRChristmasLightString_BulbTemplate__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRChristmasLightString_BulbTemplate___ctor__);
  **(_QWORD **)(M_GrahamVR_Company_GrahamVRChristmasLightString_BulbTemplate_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


