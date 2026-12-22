// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: public static bool AllDone(string map)
// RVA 0x2F5EF84-0x2F5F178
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__AllDone(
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
  _QWORD *v14; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // w21
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x19
  int v22; // w1
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1

  if ( (unk_6E348D6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348D6 = 1;
  }
  v16 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  }
  v17 = **(_QWORD **)(v16 + 184);
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__GetEnumerator__);
    v18 = 0;
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__);
          return;
        }
        v19 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) == 0 );
      if ( v19 == 0 )
        break;
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(*(_QWORD *)(v19 + 32), a1, 0)
          & 1) != 0 )
      {
        ++v18;
        if ( *(int *)(v19 + 132) <= 99 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__);
          return;
        }
      }
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  v21 = v20;
  if ( v22 != 1 )
    goto LABEL_21;
  v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
  a10 = v23;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v23 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
LABEL_21:
    ((void (__fastcall *)(__int64 *))unk_296B750)(&a10);
    v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
    v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
    GrahamVR_BTM_GrahamVRBtmEscapeZone__OnTriggerStay(v25, v26);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: public string get_Key()
// RVA 0x2F6089C-0x2F60920
void __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__get_Key(__int64 a1)
{
  if ( (unk_6E348D3 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___57);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_gen_);
    unk_6E348D3 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 40, 0);
  JUMPOUT(0x50683B4);
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: public int get_Percent()
// RVA 0x2F60920-0x2F60928
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__get_Percent(__int64 a1)
{
  return *(unsigned int *)(a1 + 132);
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private void set_Percent(int value)
// RVA 0x2F60928-0x2F60930
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__set_Percent(__int64 result, int a2)
{
  *(_DWORD *)(result + 132) = a2;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: public bool get_Done()
// RVA 0x2F60930-0x2F60940
bool __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__get_Done(__int64 a1)
{
  return *(_DWORD *)(a1 + 132) > 99;
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private void OnEnable()
// RVA 0x2F60940-0x2F60A64
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x0

  if ( (unk_6E348D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__Contains__);
    unk_6E348D4 = 1;
  }
  v2 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
               v3,
               a1,
               M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__Contains__);
    if ( (result & 1) != 0 )
      return result;
    v5 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
    }
    v6 = **(_QWORD **)(v5 + 184);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      ++*(_DWORD *)(v6 + 28);
      if ( v7 != 0 )
      {
        v8 = *(int *)(v6 + 24);
        if ( (unsigned int)v8 < *(_DWORD *)(v7 + 24) )
        {
          *(_DWORD *)(v6 + 24) = v8 + 1;
          *(_QWORD *)(v7 + 8 * v8 + 32) = a1;
          JUMPOUT(0x2D838E4);
        }
        JUMPOUT(0x3B01FFC);
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGenerator__OnDisable(v9);
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private void OnDisable()
// RVA 0x2F60A64-0x2F60AE4
__int64 GrahamVR_BTM_GrahamVRBtmGenerator__OnDisable()
{
  __int64 v0; // x0
  __int64 v1; // x0

  if ( (unk_6E348D5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__Remove__);
    unk_6E348D5 = 1;
  }
  v0 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  }
  if ( **(_QWORD **)(v0 + 184) != 0 )
    JUMPOUT(0x3B0333C);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGenerator__CountDone(v1);
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: public static int CountDone(string map, out int total)
// RVA 0x2F60AE4-0x2F60CC4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__CountDone(
        __int64 a1,
        _DWORD *a2,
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
  _QWORD *v14; // x23
  _QWORD *v16; // x19
  __int64 v18; // x0
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v23; // x0
  __int64 v24; // x20
  int v25; // w1
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x0

  v16 = &M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  if ( (unk_6E348D7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348D7 = 1;
  }
  v18 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  *a2 = 0;
  a12 = 0;
  a13 = 0;
  v19 = *(_DWORD *)(v18 + 228);
  a14 = 0;
  if ( v19 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  }
  v20 = **(_QWORD **)(v18 + 184);
  if ( v20 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v20,
      M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__GetEnumerator__);
    LODWORD(v16) = 0;
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a12,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__);
          return (unsigned int)v16;
        }
        v21 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) == 0 );
      if ( v21 == 0 )
        break;
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(*(_QWORD *)(v21 + 32), a1, 0)
          & 1) != 0 )
      {
        ++*a2;
        if ( *(int *)(v21 + 132) > 99 )
          LODWORD(v16) = (_DWORD)v16 + 1;
      }
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  v24 = v23;
  if ( v25 == 1 )
  {
    v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a10 = v26;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
    if ( v26 == 0 )
      return (unsigned int)v16;
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
  }
  ((void (__fastcall *)(__int64 *))unk_296B750)(&a10);
  v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
  v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
  return GrahamVR_BTM_GrahamVRBtmGenerator__Awake(v28);
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private void Awake()
// RVA 0x2F60CC4-0x2F618D0
void __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__Awake(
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
        __int128 a19)
{
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x22
  long double v31; // q0
  __int64 v32; // x23
  __int64 v33; // x0
  long double v34; // q0
  float v35; // s8
  float32x2_t v36; // d13
  float v37; // s12
  __int64 v38; // x8
  int v39; // s1
  int v40; // s2
  float v41; // s9
  float v42; // s1
  float v43; // s10
  float v44; // s2
  float v45; // s11
  float v46; // s2
  float v47; // s0
  float v48; // s1
  float v49; // s2
  float32x2_t v50; // d1
  float v51; // s2
  float *v52; // x10
  float *v53; // x8
  float *v54; // x9
  float *v55; // x10
  float *v56; // x10
  float *v57; // x8
  float *v58; // x10
  __int64 v59; // x0
  float32x2_t v60; // d0
  float v61; // s1
  int32x2_t v62; // d2
  float v63; // s9
  float32x2_t v64; // d1
  float v65; // s0
  __int64 v66; // x8
  __int64 v67; // x0
  int v68; // s1
  __int64 v69; // x22
  int v70; // s2
  float v71; // s9
  float v72; // s10
  float v73; // s11
  float v74; // s0
  int32x2_t v75; // d1
  int32x2_t v76; // d7
  float v77; // s2
  float v78; // s9
  float32x2_t v79; // d5
  float v80; // s10
  float32x2_t v81; // d4
  float v82; // s1
  float32x2_t v83; // d0
  float v84; // s1
  float32x2_t v85; // d0
  __int64 v86; // x8
  __int64 v87; // x0
  __int64 v88; // x21
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  double v92; // d0
  __int64 v93; // x0
  __int64 v94; // x8
  __int64 v95; // x22
  unsigned __int64 v96; // x25
  __int64 v97; // x23
  __int64 v98; // x0
  __int64 v99; // x21
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x0
  __int64 v104; // x0
  __int64 *v105; // x21
  __int64 v106; // x22
  __int64 v107; // x0
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x0
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x20
  int v116; // s1
  int v117; // s2
  __int64 v118; // x0
  long double v119; // q0
  __int64 v120; // x0
  unsigned __int32 v121; // s1
  unsigned int v122; // s2
  float v123; // s3
  int32x4_t v124; // q0
  int32x4_t v125; // q4
  unsigned __int32 v126; // s1
  int32x4_t v127; // q1
  unsigned __int32 v128; // s2
  float32x4_t v129; // q2
  int32x4_t v130; // q3
  int32x4_t v131; // q5
  int32x4_t v132; // q3
  float32x4_t v133; // q2
  int32x4_t v134; // q1
  float32x4_t v135; // q4
  int32x4_t v136; // q6
  int8x16_t v137; // q0
  float32x4_t v138; // q3
  float32x4_t v139; // q7
  int8x16_t v140; // q5
  float32x4_t v141; // q2
  float32x4_t v142; // q4
  __int64 v143; // x0
  __int64 v144; // x1
  float v145; // s0
  float v146; // [xsp+0h] [xbp+0h]
  unsigned __int32 v147; // [xsp+0h] [xbp+0h]
  float v148; // [xsp+10h] [xbp+10h]
  float v149; // [xsp+10h] [xbp+10h]
  unsigned __int64 v150; // [xsp+10h] [xbp+10h]
  unsigned int v151; // [xsp+10h] [xbp+10h]
  unsigned __int32 v152; // [xsp+20h] [xbp+20h]
  unsigned __int32 v153; // [xsp+20h] [xbp+20h]
  unsigned __int64 v154; // [xsp+20h] [xbp+20h]
  unsigned __int64 v155; // [xsp+20h] [xbp+20h]
  unsigned __int64 v156; // [xsp+20h] [xbp+20h]
  unsigned int v157; // [xsp+20h] [xbp+20h]
  long double v158; // [xsp+30h] [xbp+30h]
  float v159; // [xsp+30h] [xbp+30h]

  if ( (unk_6E348D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_HingeJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_HingeJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E348D8 = 1;
  }
  v20 = GrahamVR_BTM_GrahamVRBtmGenerator__Source(a1, 1, 8.0);
  *(_QWORD *)(a1 + 312) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 312, v20);
  v21 = *(_QWORD *)(a1 + 312);
  if ( v21 == 0 )
    goto LABEL_130;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_clip)(v21, *(_QWORD *)(a1 + 104), 0);
  v22 = GrahamVR_BTM_GrahamVRBtmGenerator__Source(a1, 1, 14.0);
  *(_QWORD *)(a1 + 320) = v22;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, v22);
  v23 = *(_QWORD *)(a1 + 320);
  if ( v23 == 0 )
    goto LABEL_130;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_clip)(v23, *(_QWORD *)(a1 + 120), 0);
  v24 = GrahamVR_BTM_GrahamVRBtmGenerator__Source(a1, 0, 25.0);
  *(_QWORD *)(a1 + 328) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 328, v24);
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v25, 0);
  *(_QWORD *)(a1 + 336) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v25);
  v26 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0) & 1) == 0 )
  {
    v27 = *(_QWORD *)(a1 + 48);
    if ( v27 == 0 )
      goto LABEL_130;
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v27,
            M_Method_UnityEngine_Component_GetComponent_HingeJoint___);
    if ( *(_QWORD *)(a1 + 48) == 0 )
      goto LABEL_130;
    v29 = v28;
    v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponent_object_)(
            *(_QWORD *)(a1 + 48),
            M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) == 0 )
      goto LABEL_19;
    if ( v30 == 0 )
      goto LABEL_130;
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v30, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0 )
    {
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v30, 0);
      if ( v33 == 0 )
        goto LABEL_130;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(&a18, v33, 0);
      *(_QWORD *)&v34 = a18;
      v35 = *(float *)&a19;
      v36.n64_u64[0] = *(unsigned __int64 *)((char *)&a19 + 4);
      v37 = *((float *)&a19 + 3);
      v158 = v34;
    }
    else
    {
LABEL_19:
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v38 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      *(_QWORD *)&v31 = *(_QWORD *)v38;
      v35 = *(float *)(v38 + 8);
      v158 = v31;
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
        v38 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      v37 = (float)(*(float *)(v38 + 20) * 0.5) * 0.5;
      v36.n64_u64[0] = vmul_f32(
                         vmul_f32(*(float32x2_t *)(v38 + 12), (float32x2_t)0x3F0000003F000000LL),
                         (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0) & 1) != 0 )
    {
      if ( v29 == 0 )
        goto LABEL_130;
      *(float *)(a1 + 156) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_anchor)(v29, 0);
      *(_DWORD *)(a1 + 160) = v39;
      *(_DWORD *)(a1 + 164) = v40;
      v41 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_axis)(v29, 0);
      v43 = v42;
      v45 = v44;
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v46 = sqrtf((float)(v45 * v45) + (float)((float)(v41 * v41) + (float)(v43 * v43)));
      if ( v46 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v57 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v47 = *v57;
        v48 = v57[1];
        v49 = v57[2];
      }
      else
      {
        v47 = v41 / v46;
        v48 = v43 / v46;
        v49 = v45 / v46;
      }
    }
    else
    {
      v50.n64_u64[0] = vadd_f32(v36, v36).n64_u64[0];
      v51 = v37 + v37;
      *(float *)(a1 + 164) = v35;
      *(_QWORD *)(a1 + 156) = *(_QWORD *)&v158;
      if ( v50.n64_f32[0] > v50.n64_f32[1] || v50.n64_f32[0] > v51 )
      {
        if ( v50.n64_f32[1] <= v51 )
        {
          if ( byte_6E343E6[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343E6[0] = 1;
          }
          v58 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v53 = v58 + 6;
          v54 = v58 + 7;
          v55 = v58 + 8;
        }
        else
        {
          if ( unk_6E343E5 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E343E5 = 1;
          }
          v56 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v53 = v56 + 18;
          v54 = v56 + 19;
          v55 = v56 + 20;
        }
      }
      else
      {
        if ( unk_6E343DE == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E343DE = 1;
        }
        v52 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v53 = v52 + 15;
        v54 = v52 + 16;
        v55 = v52 + 17;
      }
      v49 = *v55;
      v48 = *v54;
      v47 = *v53;
    }
    v59 = *(_QWORD *)(a1 + 48);
    *(float *)(a1 + 144) = v47;
    *(float *)(a1 + 148) = v48;
    *(float *)(a1 + 152) = v49;
    if ( v59 == 0 )
      goto LABEL_130;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformDirection)(v59, 0);
    v63 = v62.n64_f32[0];
    if ( byte_6E3446D[0] == 0 )
    {
      v148 = v61;
      v152 = v60.n64_u32[0];
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v61 = v148;
      v60.n64_u32[0] = v152;
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v149 = v61;
      v153 = v60.n64_u32[0];
      ((void (*)(void))unk_2D83AB4)();
      v61 = v149;
      v60.n64_u32[0] = v153;
    }
    v62.n64_f32[0] = sqrtf((float)(v63 * v63) + (float)((float)(v60.n64_f32[0] * v60.n64_f32[0]) + (float)(v61 * v61)));
    if ( v62.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v66 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v64.n64_u64[0] = *(unsigned __int64 *)v66;
      v65 = *(float *)(v66 + 8);
    }
    else
    {
      v60.n64_f32[1] = v61;
      v64.n64_u64[0] = vdiv_f32(v60, vdup_lane_s32(v62, 0)).n64_u64[0];
      v65 = v63 / v62.n64_f32[0];
    }
    v67 = *(_QWORD *)(a1 + 48);
    *(float32x2_t *)(a1 + 168) = v64;
    *(float *)(a1 + 176) = v65;
    if ( v67 == 0 )
      goto LABEL_130;
    *(float *)(a1 + 180) = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                             v67,
                             0,
                             *(float *)(a1 + 156),
                             *(float *)(a1 + 160),
                             *(float *)(a1 + 164));
    *(_DWORD *)(a1 + 184) = v68;
    v69 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 188) = v70;
    v71 = *(float *)(a1 + 144);
    v72 = *(float *)(a1 + 148);
    v73 = *(float *)(a1 + 152);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_BTM_GrahamVRBtmGenerator__Perp(v71, v72, v73);
    if ( v69 == 0 )
      goto LABEL_130;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformDirection)(v69, 0);
    v78 = v77;
    v79.n64_u64[0] = *(unsigned __int64 *)(a1 + 168);
    v80 = *(float *)(a1 + 176);
    if ( byte_6E346A5[1] == 0 )
    {
      v150 = v75.n64_u64[0];
      v154 = *(_QWORD *)(a1 + 168);
      v146 = v74;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      v74 = v146;
      v75.n64_u64[0] = v150;
      v79.n64_u64[0] = v154;
      byte_6E346A5[1] = 1;
    }
    v81.n64_u64[0] = __PAIR64__(v75.n64_u32[0], LODWORD(v74));
    v76.n64_f32[0] = (float)(v80 * v80) + vaddv_f32(vmul_f32(v79, v79));
    if ( v76.n64_f32[0] >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v82 = (float)(v78 * v80) + (float)((float)(v74 * v79.n64_f32[0]) + vmuls_lane_f32(v75.n64_f32[0], v79, 1));
      v81.n64_u64[0] = vsub_f32(v81, vdiv_f32(vmul_n_f32(v79, v82), vdup_lane_s32(v76, 0))).n64_u64[0];
      v78 = v78 - (float)((float)(v80 * v82) / v76.n64_f32[0]);
    }
    if ( byte_6E3446D[0] == 0 )
    {
      v155 = v81.n64_u64[0];
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v81.n64_u64[0] = v155;
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v156 = v81.n64_u64[0];
      ((void (*)(void))unk_2D83AB4)();
      v81.n64_u64[0] = v156;
    }
    v75.n64_f32[0] = sqrtf((float)(v78 * v78) + vaddv_f32(vmul_f32(v81, v81)));
    if ( v75.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v86 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v85.n64_u64[0] = *(unsigned __int64 *)v86;
      v84 = *(float *)(v86 + 8);
    }
    else
    {
      v83.n64_u64[0] = vdup_lane_s32(v75, 0).n64_u64[0];
      v84 = v78 / v75.n64_f32[0];
      v85.n64_u64[0] = vdiv_f32(v81, v83).n64_u64[0];
    }
    v87 = *(_QWORD *)(a1 + 48);
    *(float32x2_t *)(a1 + 192) = v85;
    *(float *)(a1 + 200) = v84;
    if ( v87 == 0 )
      goto LABEL_130;
    v88 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v87,
            M_Method_UnityEngine_Component_GetComponent_Collider___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v88, 0, 0) & 1) != 0 )
    {
      v89 = *(_QWORD *)(a1 + 48);
      if ( v89 == 0 )
        goto LABEL_130;
      v90 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v89, 0);
      if ( v90 == 0 )
        goto LABEL_130;
      v91 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v90,
              M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
      if ( v91 == 0 )
        goto LABEL_130;
      v88 = v91;
      ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_BoxCollider__set_center)(
        v91,
        0,
        v158,
        *((float *)&v158 + 1),
        v35);
      v92 = vadd_f32(v36, v36).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_BoxCollider__set_size)(
        v88,
        0,
        v92,
        *((float *)&v92 + 1),
        v37 + v37);
    }
    v93 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            a1,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    if ( v93 != 0 )
    {
      v94 = *(_QWORD *)(v93 + 24);
      v95 = v93;
      if ( (int)v94 >= 1 )
      {
        v96 = 0;
        while ( v96 < (unsigned int)v94 )
        {
          v97 = *(_QWORD *)(v95 + 32 + 8 * v96);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v93 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v97, v88, 0);
          if ( (v93 & 1) != 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v93 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                    v88,
                    v97,
                    1,
                    0);
          }
          LODWORD(v94) = *(_DWORD *)(v95 + 24);
          if ( (__int64)++v96 >= (int)v94 )
            goto LABEL_96;
        }
        goto LABEL_131;
      }
LABEL_96:
      v98 = *(_QWORD *)(a1 + 48);
      if ( v98 != 0 )
      {
        v99 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v98,
                M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v99, 0, 0) & 1) != 0 )
        {
          v100 = *(_QWORD *)(a1 + 48);
          if ( v100 == 0 )
            goto LABEL_130;
          v101 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v100, 0);
          if ( v101 == 0 )
            goto LABEL_130;
          v102 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                   v101,
                   M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
          if ( v102 == 0 )
            goto LABEL_130;
          *(_BYTE *)(v102 + 32) = 1;
        }
        v103 = *(_QWORD *)(a1 + 48);
        if ( v103 != 0 )
        {
          v104 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                   v103,
                   M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
          *(_QWORD *)(a1 + 136) = v104;
          v105 = (__int64 *)(a1 + 136);
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v104);
          v106 = *(_QWORD *)(a1 + 136);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v106, 0, 0) & 1) != 0 )
          {
            v107 = *(_QWORD *)(a1 + 48);
            if ( v107 == 0 )
              goto LABEL_130;
            v108 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v107, 0);
            if ( v108 == 0 )
              goto LABEL_130;
            v109 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                     v108,
                     M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
            *v105 = v109;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v109);
            if ( *v105 == 0 )
              goto LABEL_130;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_useGravity)(*v105, 0, 0);
            if ( *v105 == 0 )
              goto LABEL_130;
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(
              *v105,
              0,
              *(float *)(a1 + 76));
          }
          if ( *v105 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_maxAngularVelocity)(*v105, 0, 30.0);
            if ( *v105 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(
                *v105,
                0,
                *(float *)(a1 + 76));
              v110 = *(_QWORD *)(a1 + 136);
              if ( v110 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_Rigidbody__set_linearDamping)(v110, 0, 0.0);
                if ( *v105 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(
                    *v105,
                    0,
                    0.05);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v29, 0, 0) & 1) != 0 )
                  {
                    v111 = *(_QWORD *)(a1 + 48);
                    if ( v111 == 0 )
                      goto LABEL_130;
                    v112 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v111, 0);
                    if ( v112 == 0 )
                      goto LABEL_130;
                    v113 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                             v112,
                             M_Method_UnityEngine_GameObject_AddComponent_HingeJoint___);
                    if ( v113 == 0 )
                      goto LABEL_130;
                    v29 = v113;
                    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Joint__set_anchor)(
                      v113,
                      0,
                      *(float *)(a1 + 156),
                      *(float *)(a1 + 160),
                      *(float *)(a1 + 164));
                    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Joint__set_axis)(
                      v29,
                      0,
                      *(float *)(a1 + 144),
                      *(float *)(a1 + 148),
                      *(float *)(a1 + 152));
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_HingeJoint__set_useLimits)(v29, 0, 0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_enablePreprocessing)(
                      v29,
                      0,
                      0);
                  }
                  *(_QWORD *)(a1 + 288) = v29;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v29);
                  v114 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                  if ( *(_QWORD *)(a1 + 48) != 0 )
                  {
                    v115 = v114;
                    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 48), 0);
                    if ( v115 != 0 )
                    {
                      *(float *)(a1 + 256) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(
                                               v115,
                                               0);
                      *(_DWORD *)(a1 + 260) = v116;
                      *(_DWORD *)(a1 + 264) = v117;
                      v118 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                      if ( v118 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v118, 0);
                        v119 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                        v120 = *(_QWORD *)(a1 + 48);
                        v147 = v121;
                        v151 = v122;
                        v157 = LODWORD(v119);
                        v159 = v123;
                        if ( v120 != 0 )
                        {
                          *(long double *)&v124 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                                    v120,
                                                    0);
                          v125 = v124;
                          v125.n128_u32[1] = v126;
                          v127 = v125;
                          v127.n128_u32[2] = v128;
                          v129 = v127;
                          v129.n128_u32[3] = v130.n128_u32[0];
                          v130.n128_u32[1] = v147;
                          v131.n128_u64[0] = v130.n128_u64[0];
                          v131.n128_u64[1] = __PAIR64__(v157, v151);
                          v132 = vzip1q_s32(vtrn2q_s32(v130, v125), v125);
                          v133 = vmulq_n_f32(v129, v159);
                          v134 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v131, v127), v131));
                          v135 = vmulq_f32(v131, vextq_s8(v131, vzip1q_s32(vzip1q_s32(v131, v124), v131), 0xCu));
                          v136 = vuzp1q_s32(v132, v132);
                          v137 = vzip1q_s32(v124, v134);
                          v138 = vmulq_f32(v134, v132);
                          v139 = vaddq_f32(v133, v135);
                          v140 = vzip2q_s32(v136, v131);
                          v141 = vsubq_f32(v133, v135);
                          v142 = vaddq_f32(v139, v138);
                          v142.n128_u32[3] = vsubq_f32(v141, v138).n128_u32[3];
                          *(float32x4_t *)(a1 + 268) = vsubq_f32(
                                                         v142,
                                                         vmulq_f32(
                                                           vextq_s8(v140, v140, 8u),
                                                           vextq_s8(vzip1q_s32(v134, v137), v137, 8u)));
                          *(float *)(a1 + 204) = GrahamVR_BTM_GrahamVRBtmGenerator__Measure(a1);
                          return;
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
LABEL_130:
    v93 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_131:
    v143 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v93);
    GrahamVR_BTM_GrahamVRBtmGenerator__Source(v143, v144, v145);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private AudioSource Source(bool loop, float maxDist)
// RVA 0x2F618D0-0x2F619B4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__Source(__int64 a1, char a2, float a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x19
  float v10; // s0
  float v11; // s1
  float v12; // s2

  if ( (unk_6E348DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    unk_6E348DC = 1;
  }
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v6 != 0
    && (v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v6,
               M_Method_UnityEngine_GameObject_AddComponent_AudioSource___)) != 0 )
  {
    v8 = v7;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v7, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_loop)(v8, a2 & 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v8, 0, 1.0);
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(v8, 0, 0.0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v8, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(v8, 0, 1.5);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(v8, 0, a3);
    return v8;
  }
  else
  {
    v10 = ((float (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmGenerator__Perp(v10, v11, v12);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private static Vector3 Perp(Vector3 a)
// RVA 0x2F619B4-0x2F61A58
float __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__Perp(float a1)
{
  __int64 v1; // x8

  if ( fabsf(a1) <= 0.5 )
  {
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
    }
    v1 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL;
  }
  else
  {
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v1 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL;
  }
  return *(float *)v1;
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private float Measure()
// RVA 0x2F61A58-0x2F61BC0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__Measure(__int64 a1)
{
  float v2; // s8
  __int64 v3; // x20
  float v4; // s0
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  float v10; // s12
  float v11; // s13
  float v12; // s11
  float v13; // s0
  float v14; // s1
  __int64 v16; // x0

  if ( (unk_6E348DD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    unk_6E348DD = 1;
  }
  v2 = *(float *)(a1 + 144);
  v3 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = GrahamVR_BTM_GrahamVRBtmGenerator__Perp(v2);
  if ( v3 != 0 )
  {
    v5 = ((float (__fastcall *)(__int64, _QWORD, float))UnityEngine_Transform__TransformDirection)(v3, 0, v4);
    v7 = v6;
    v9 = v8;
    v11 = *(float *)(a1 + 168);
    v10 = *(float *)(a1 + 172);
    v12 = *(float *)(a1 + 176);
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    v13 = (float)(v12 * v12) + (float)((float)(v11 * v11) + (float)(v10 * v10));
    if ( v13 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v14 = (float)(v9 * v12) + (float)((float)(v5 * v11) + (float)(v7 * v10));
      v5 = v5 - (float)((float)(v11 * v14) / v13);
      v7 = v7 - (float)((float)(v10 * v14) / v13);
      v9 = v9 - (float)((float)(v12 * v14) / v13);
    }
    return ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2F7474C)(
             0,
             *(float *)(a1 + 192),
             *(float *)(a1 + 196),
             *(float *)(a1 + 200),
             v5,
             v7,
             v9);
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(float))unk_2D83BE0)(v4);
    return GrahamVR_BTM_GrahamVRBtmGenerator__Start(v16);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private void Start()
// RVA 0x2F61BC0-0x2F62224
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__Start(float32x2_t *a1)
{
  unsigned __int64 v2; // x20
  __int64 result; // x0
  unsigned __int64 v4; // x20
  unsigned __int64 v5; // x20
  __int64 v6; // x0
  float v7; // s8
  float v8; // s1
  float v9; // s9
  float v10; // s2
  float v11; // s10
  __int64 v12; // x0
  float v13; // s0
  float v14; // s1
  float v15; // s2
  float v16; // s3
  float v17; // s4
  float v18; // s5
  float v19; // s6
  float v20; // s7
  unsigned __int64 v21; // x0
  unsigned __int64 v22; // x20
  unsigned __int64 v23; // x0
  unsigned __int64 v24; // x20
  unsigned __int64 v25; // x20
  unsigned __int64 v26; // x20
  unsigned __int64 v27; // x20
  char v28; // w0
  __int64 v29; // x20
  unsigned __int64 v30; // x0
  unsigned __int64 v31; // x21
  unsigned __int64 v32; // x21
  unsigned __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  unsigned __int64 v36; // x0
  unsigned __int64 v37; // x0
  unsigned __int64 v38; // x0
  unsigned __int64 v39; // x0
  unsigned __int64 v40; // x0
  unsigned __int64 v41; // x0
  float32x2_t v42; // d0
  float v43; // s1
  int32x2_t v44; // d2
  float v45; // s8
  float32x2_t v46; // d1
  float v47; // s0
  __int64 v48; // x8
  unsigned __int64 v49; // x0
  unsigned __int32 v50; // s1
  unsigned __int64 v51; // x20
  unsigned __int32 v52; // s2
  float v53; // s8
  float v54; // s0
  float v55; // s0
  int32x2_t v56; // d1
  int32x2_t v57; // d7
  float v58; // s2
  float v59; // s8
  float32x2_t v60; // d5
  float v61; // s9
  float32x2_t v62; // d4
  float v63; // s1
  float32x2_t v64; // d0
  float v65; // s1
  float32x2_t v66; // d0
  __int64 v67; // x8
  unsigned __int32 v68; // s0
  __int64 v69; // x0
  float v70; // [xsp+0h] [xbp+0h]
  float v71; // [xsp+10h] [xbp+10h]
  float v72; // [xsp+10h] [xbp+10h]
  unsigned __int64 v73; // [xsp+10h] [xbp+10h]
  unsigned __int32 v74; // [xsp+20h] [xbp+20h]
  unsigned __int32 v75; // [xsp+20h] [xbp+20h]
  unsigned __int64 v76; // [xsp+20h] [xbp+20h]
  unsigned __int64 v77; // [xsp+20h] [xbp+20h]
  unsigned __int64 v78; // [xsp+20h] [xbp+20h]

  if ( (unk_6E348D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_HingeJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E348D9 = 1;
  }
  v2 = a1[6].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = a1[17].n64_u64[0];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      v5 = a1[6].n64_u64[0];
      v6 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v6 == 0 )
        goto LABEL_71;
      v7 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
             v6,
             0,
             a1[32].n64_f32[0],
             a1[32].n64_f32[1],
             a1[33].n64_f32[0]);
      v9 = v8;
      v11 = v10;
      v12 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v12 == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v12, 0);
      if ( v5 == 0 )
        goto LABEL_71;
      v17 = a1[35].n64_f32[0];
      v18 = a1[33].n64_f32[1];
      v19 = a1[34].n64_f32[1];
      v20 = a1[34].n64_f32[0];
      ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
        v5,
        0,
        v7,
        v9,
        v11,
        (float)((float)((float)(v13 * v17) + (float)(v16 * v18)) + (float)(v14 * v19)) - (float)(v15 * v20),
        (float)((float)(v15 * v18) + (float)((float)(v14 * v17) + (float)(v16 * v20))) - (float)(v13 * v19),
        (float)((float)(v13 * v20) + (float)((float)(v15 * v17) + (float)(v16 * v19))) - (float)(v14 * v18),
        (float)((float)((float)(v16 * v17) - (float)(v13 * v18)) - (float)(v14 * v20)) - (float)(v15 * v19));
      v21 = a1[6].n64_u64[0];
      if ( v21 == 0 )
        goto LABEL_71;
      v22 = a1[17].n64_u64[0];
      ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
      if ( v22 == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__set_position)(v22, 0);
      v23 = a1[6].n64_u64[0];
      if ( v23 == 0 )
        goto LABEL_71;
      v24 = a1[17].n64_u64[0];
      ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
      if ( v24 == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__set_rotation)(v24, 0);
      v25 = a1[17].n64_u64[0];
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v25 == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
        v25,
        0,
        **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
      v26 = a1[17].n64_u64[0];
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v26 == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
        v26,
        0,
        **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
      v27 = a1[36].n64_u64[0];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v28 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0);
      v29 = 0;
      if ( (v28 & 1) != 0 )
      {
        v30 = a1[36].n64_u64[0];
        if ( v30 == 0 )
          goto LABEL_71;
        v29 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v30, 0);
      }
      v31 = a1[36].n64_u64[0];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) != 0 )
      {
        v32 = a1[36].n64_u64[0];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v32, 0);
      }
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
      v33 = a1[6].n64_u64[0];
      if ( v33 != 0 )
      {
        v34 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Component__get_gameObject)(v33, 0);
        if ( v34 != 0 )
        {
          v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v34,
                  M_Method_UnityEngine_GameObject_AddComponent_HingeJoint___);
          a1[36].n64_u64[0] = v35;
          ((void (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&a1[36], v35);
          v36 = a1[36].n64_u64[0];
          if ( v36 != 0 )
          {
            ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_Joint__set_connectedBody)(v36, v29, 0);
            v37 = a1[36].n64_u64[0];
            if ( v37 != 0 )
            {
              ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Joint__set_anchor)(
                v37,
                0,
                a1[19].n64_f32[1],
                a1[20].n64_f32[0],
                a1[20].n64_f32[1]);
              v38 = a1[36].n64_u64[0];
              if ( v38 != 0 )
              {
                ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Joint__set_axis)(
                  v38,
                  0,
                  a1[18].n64_f32[0],
                  a1[18].n64_f32[1],
                  a1[19].n64_f32[0]);
                v39 = a1[36].n64_u64[0];
                if ( v39 != 0 )
                {
                  ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_HingeJoint__set_useLimits)(
                    v39,
                    0,
                    0);
                  v40 = a1[36].n64_u64[0];
                  if ( v40 != 0 )
                  {
                    ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Joint__set_enablePreprocessing)(
                      v40,
                      0,
                      0);
                    v41 = a1[6].n64_u64[0];
                    if ( v41 != 0 )
                    {
                      ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
                        v41,
                        0,
                        a1[18].n64_f32[0],
                        a1[18].n64_f32[1],
                        a1[19].n64_f32[0]);
                      v45 = v44.n64_f32[0];
                      if ( byte_6E3446D[0] == 0 )
                      {
                        v71 = v43;
                        v74 = v42.n64_u32[0];
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                        v43 = v71;
                        v42.n64_u32[0] = v74;
                        byte_6E3446D[0] = 1;
                      }
                      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                      {
                        v72 = v43;
                        v75 = v42.n64_u32[0];
                        ((void (*)(void))unk_2D83AB4)();
                        v43 = v72;
                        v42.n64_u32[0] = v75;
                      }
                      v44.n64_f32[0] = sqrtf(
                                         (float)(v45 * v45)
                                       + (float)((float)(v42.n64_f32[0] * v42.n64_f32[0]) + (float)(v43 * v43)));
                      if ( v44.n64_f32[0] <= 0.00001 )
                      {
                        if ( byte_6E343DF[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E343DF[0] = 1;
                        }
                        v48 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        v46.n64_u64[0] = *(unsigned __int64 *)v48;
                        v47 = *(float *)(v48 + 8);
                      }
                      else
                      {
                        v42.n64_f32[1] = v43;
                        v46.n64_u64[0] = vdiv_f32(v42, vdup_lane_s32(v44, 0)).n64_u64[0];
                        v47 = v45 / v44.n64_f32[0];
                      }
                      v49 = a1[6].n64_u64[0];
                      a1[21].n64_u64[0] = v46.n64_u64[0];
                      a1[22].n64_f32[0] = v47;
                      if ( v49 != 0 )
                      {
                        a1[22].n64_f32[1] = ((float (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                                              v49,
                                              0,
                                              a1[19].n64_f32[1],
                                              a1[20].n64_f32[0],
                                              a1[20].n64_f32[1]);
                        a1[23].n64_u32[0] = v50;
                        v51 = a1[6].n64_u64[0];
                        a1[23].n64_u32[1] = v52;
                        v53 = a1[18].n64_f32[0];
                        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        v54 = GrahamVR_BTM_GrahamVRBtmGenerator__Perp(v53);
                        if ( v51 != 0 )
                        {
                          ((void (__fastcall *)(unsigned __int64, _QWORD, float))UnityEngine_Transform__TransformDirection)(
                            v51,
                            0,
                            v54);
                          v59 = v58;
                          v60.n64_u64[0] = a1[21].n64_u64[0];
                          v61 = a1[22].n64_f32[0];
                          if ( byte_6E346A5[1] == 0 )
                          {
                            v73 = v56.n64_u64[0];
                            v76 = a1[21].n64_u64[0];
                            v70 = v55;
                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
                            v55 = v70;
                            v56.n64_u64[0] = v73;
                            v60.n64_u64[0] = v76;
                            byte_6E346A5[1] = 1;
                          }
                          v62.n64_u64[0] = __PAIR64__(v56.n64_u32[0], LODWORD(v55));
                          v57.n64_f32[0] = (float)(v61 * v61) + vaddv_f32(vmul_f32(v60, v60));
                          if ( v57.n64_f32[0] >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
                          {
                            v63 = (float)(v59 * v61)
                                + (float)((float)(v55 * v60.n64_f32[0]) + vmuls_lane_f32(v56.n64_f32[0], v60, 1));
                            v62.n64_u64[0] = vsub_f32(v62, vdiv_f32(vmul_n_f32(v60, v63), vdup_lane_s32(v57, 0))).n64_u64[0];
                            v59 = v59 - (float)((float)(v61 * v63) / v57.n64_f32[0]);
                          }
                          if ( byte_6E3446D[0] == 0 )
                          {
                            v77 = v62.n64_u64[0];
                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                            v62.n64_u64[0] = v77;
                            byte_6E3446D[0] = 1;
                          }
                          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                          {
                            v78 = v62.n64_u64[0];
                            ((void (*)(void))unk_2D83AB4)();
                            v62.n64_u64[0] = v78;
                          }
                          v56.n64_f32[0] = sqrtf((float)(v59 * v59) + vaddv_f32(vmul_f32(v62, v62)));
                          if ( v56.n64_f32[0] <= 0.00001 )
                          {
                            if ( byte_6E343DF[0] == 0 )
                            {
                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                              byte_6E343DF[0] = 1;
                            }
                            v67 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                            v66.n64_u64[0] = *(unsigned __int64 *)v67;
                            v65 = *(float *)(v67 + 8);
                          }
                          else
                          {
                            v64.n64_u64[0] = vdup_lane_s32(v56, 0).n64_u64[0];
                            v65 = v59 / v56.n64_f32[0];
                            v66.n64_u64[0] = vdiv_f32(v62, v64).n64_u64[0];
                          }
                          a1[24].n64_u64[0] = v66.n64_u64[0];
                          a1[25].n64_f32[0] = v65;
                          result = GrahamVR_BTM_GrahamVRBtmGenerator__Measure((__int64)a1);
                          a1[25].n64_u32[1] = v68;
                          return result;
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
LABEL_71:
      v69 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmGenerator__get_Now(v69);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private double get_Now()
// RVA 0x2F62224-0x2F622A0
void GrahamVR_BTM_GrahamVRBtmGenerator__get_Now()
{
  if ( (unk_6E348DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E348DA = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x56753B4);
  }
  JUMPOUT(0x62FA5F8);
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private double get_AutoStart()
// RVA 0x2F622A0-0x2F62348
double __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__get_AutoStart(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  double result; // d0

  if ( (unk_6E348DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E348DB = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return *(double *)(a1 + 248);
  GrahamVR_BTM_GrahamVRBtmGenerator__get_Key(a1);
  v3 = v2;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
  GrahamVR_BTM_GrahamVRBtmRoundProps__GenAutoStart(v3, 0);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: public bool get_Running()
// RVA 0x2F62348-0x2F62378
bool __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__get_Running(__int64 a1)
{
  return GrahamVR_BTM_GrahamVRBtmGenerator__get_AutoStart(a1) > 0.0 && *(_DWORD *)(a1 + 132) < 100;
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private GrahamVRGrabPhysics HeldBy()
// RVA 0x2F62378-0x2F6267C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__HeldBy(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x0
  __int64 v5; // x20
  int v6; // w8
  __int64 v7; // x21
  unsigned int v8; // w27
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x8
  unsigned __int64 v19; // x25
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v27; // x0

  if ( (unk_6E348DE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348DE = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 224) )
  {
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v4 = M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo;
    *(float *)(a1 + 224) = v3 + 2.0;
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
      v5,
      M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
           0,
           0,
           M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    if ( v2 == 0 )
      goto LABEL_41;
    v6 = *(_DWORD *)(v2 + 24);
    v7 = v2;
    if ( v6 >= 1 )
    {
      v8 = 0;
      while ( v8 < v6 )
      {
        v9 = v7 + 8LL * (int)v8;
        v10 = *(_QWORD *)(v9 + 32);
        if ( v10 == 0 )
          goto LABEL_41;
        v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                *(_QWORD *)(v9 + 32),
                M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0);
        if ( (v2 & 1) != 0 )
        {
          if ( v5 == 0 )
            goto LABEL_41;
          v12 = *(_QWORD *)(v5 + 16);
          v13 = M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__;
          ++*(_DWORD *)(v5 + 28);
          if ( v12 == 0 )
            goto LABEL_41;
          v14 = *(int *)(v5 + 24);
          if ( (unsigned int)v14 >= *(_DWORD *)(v12 + 24) )
          {
            v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                   v5,
                   v10,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 32) + 192LL) + 112LL));
          }
          else
          {
            v15 = v12 + 8 * v14;
            *(_DWORD *)(v5 + 24) = v14 + 1;
            *(_QWORD *)(v15 + 32) = v10;
            v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v10);
          }
        }
        v6 = *(_DWORD *)(v7 + 24);
        if ( (int)++v8 >= v6 )
          goto LABEL_20;
      }
      goto LABEL_42;
    }
LABEL_20:
    if ( v5 == 0 )
      goto LABEL_41;
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
            v5,
            M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
    *(_QWORD *)(a1 + 296) = v16;
    v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v16);
  }
  v17 = *(_QWORD *)(a1 + 296);
  if ( v17 == 0 )
  {
LABEL_41:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_42:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    return GrahamVR_BTM_GrahamVRBtmGenerator__LocalMayCrank(v27);
  }
  v18 = *(_QWORD *)(v17 + 24);
  if ( (int)v18 >= 1 )
  {
    v19 = 0;
    while ( v19 < (unsigned int)v18 )
    {
      v20 = *(_QWORD *)(v17 + 32 + 8 * v19);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
      if ( (v2 & 1) != 0 )
      {
        if ( v20 == 0 )
          goto LABEL_41;
        if ( *(_BYTE *)(v20 + 120) != 0 )
        {
          v21 = *(_QWORD *)(v20 + 112);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
          if ( (v2 & 1) != 0 )
          {
            v22 = *(_QWORD *)(v20 + 112);
            if ( v22 == 0 )
              goto LABEL_41;
            v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v22, 0);
            v24 = *(_QWORD *)(a1 + 136);
            v25 = v23;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v25, v24, 0);
            if ( (v2 & 1) != 0 )
              return v20;
          }
        }
      }
      LODWORD(v18) = *(_DWORD *)(v17 + 24);
      if ( (__int64)++v19 >= (int)v18 )
        return 0;
    }
    goto LABEL_42;
  }
  return 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private static bool LocalMayCrank()
// RVA 0x2F6267C-0x2F62770
__int64 GrahamVR_BTM_GrahamVRBtmGenerator__LocalMayCrank()
{
  __int64 v0; // x19
  __int64 v2; // x0

  if ( (unk_6E348DF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E348DF = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 1;
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0) & 1) == 0 )
    return 0;
  if ( v0 != 0 )
  {
    if ( (*(_BYTE *)(v0 + 120) & 1) == 0 )
      return 0;
    return GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor(v0, 0);
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmGenerator__FixedUpdate(v2);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private void FixedUpdate()
// RVA 0x2F62770-0x2F62C58
void __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__FixedUpdate(float32x2_t *a1)
{
  unsigned __int64 v2; // x20
  unsigned __int64 v3; // x20
  __int64 v4; // x0
  unsigned __int64 v5; // x20
  unsigned __int8 v6; // w20
  unsigned __int32 v7; // s0
  float v8; // s8
  float v9; // s2
  float v10; // s0
  float v11; // s1
  float v12; // s1
  float v13; // s1
  float v14; // s9
  float v15; // s10
  double AutoStart; // d0
  double v17; // d8
  int v18; // w8
  float v19; // s0
  float v20; // s8
  float v21; // s0
  float v22; // s3
  float v23; // s2
  double v24; // d0
  long double v25; // q0
  long double v26; // q1
  __int64 v27; // x19
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  float v30; // s9
  float v31; // s8
  float v32; // s0
  unsigned __int64 v33; // x0
  float v34; // s0
  float v35; // s8
  float v36; // s0
  float v37; // s1
  float v38; // s2
  float v39; // s3
  unsigned __int64 v40; // x0
  float v41; // s13
  float v42; // s14
  unsigned __int64 v43; // x20
  float v44; // s15
  float v45; // s9
  float v46; // s10
  float v47; // s11
  float v48; // s12
  long double v49; // q0
  float v50; // s1
  float v51; // s2
  float v52; // s0
  float v53; // s1
  float v54; // s2
  unsigned __int64 v55; // x0
  unsigned __int64 v56; // x20
  long double v57; // q0
  float v58; // s1
  float v59; // s2
  float v60; // s3
  unsigned __int64 v61; // x0
  double v67; // d0
  float v68; // s0
  float v69; // s9
  float v70; // s10
  unsigned __int64 v71; // x20
  float v72; // s11
  float v73; // s0
  float v74; // s9

  if ( (unk_6E348E0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348E0 = 1;
  }
  v2 = a1[6].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v3 = a1[17].n64_u64[0];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) == 0 )
    {
      v4 = GrahamVR_BTM_GrahamVRBtmGenerator__HeldBy((__int64)a1);
      a1[38].n64_u64[0] = v4;
      ((void (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&a1[38], v4);
      v5 = a1[38].n64_u64[0];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v6 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1;
      if ( v6 != 0 && a1[29].n64_u8[5] == 0 )
      {
        GrahamVR_BTM_GrahamVRBtmGenerator__Measure((__int64)a1);
        a1[25].n64_u32[1] = v7;
      }
      a1[29].n64_u8[5] = v6;
      GrahamVR_BTM_GrahamVRBtmGenerator__Measure((__int64)a1);
      v8 = a1[27].n64_f32[0];
      v9 = 360.0;
      v11 = v10 - a1[25].n64_f32[1];
      a1[25].n64_f32[1] = v10;
      v12 = v11 + (float)(floorf(v11 / 360.0) * -360.0);
      if ( v12 <= 360.0 )
        v9 = v12;
      if ( v12 >= 0.0 )
        v13 = v9;
      else
        v13 = 0.0;
      if ( v13 <= 180.0 )
        v14 = v13;
      else
        v14 = v13 + -360.0;
      v15 = fabsf(v14);
      a1[27].n64_f32[0] = v8
                        + (float)((float)((float)(v15
                                                / ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0))
                                        - v8)
                                * 0.2);
      AutoStart = GrahamVR_BTM_GrahamVRBtmGenerator__get_AutoStart((__int64)a1);
      v17 = AutoStart;
      v18 = a1[29].n64_u8[5];
      if ( a1[29].n64_u8[5] != 0 )
      {
        if ( a1[16].n64_i32[1] > 99 || AutoStart > 0.0 )
          return;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (GrahamVR_BTM_GrahamVRBtmGenerator__LocalMayCrank() & 1) != 0 )
        {
          v19 = 0.0;
          if ( v14 >= 0.0 )
            v19 = v14;
          if ( a1[12].n64_u8[0] != 0 )
            v20 = v15;
          else
            v20 = v19;
          a1[26].n64_f32[0] = a1[26].n64_f32[0] + v20;
          if ( v15 <= 0.2 )
            goto LABEL_39;
          if ( a1[17].n64_u64[0] != 0 )
          {
            v21 = 1.0;
            v22 = a1[11].n64_f32[1];
            if ( v14 < 0.0 )
              v21 = -1.0;
            v23 = v21 * a1[22].n64_f32[0];
            v24 = vmul_n_f32(vmul_n_f32(a1[21], v21), v22).n64_f64[0];
            ((void (__fastcall *)(double, float, float))UnityEngine_Rigidbody__AddTorque)(
              v24,
              *((float *)&v24 + 1),
              v23 * v22);
LABEL_39:
            if ( v20 <= 0.5 || ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) >= 0.15 )
              return;
            v27 = a1[38].n64_i64[0];
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v28 = v27;
            LODWORD(v25) = 0.25;
            LODWORD(v26) = 1022739087;
LABEL_44:
            GrahamVR_BTM_GrahamVRBtmGenerator__Buzz(v28, v25, v26);
            return;
          }
LABEL_73:
          v28 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_44;
        }
        v18 = a1[29].n64_u8[5];
      }
      if ( v17 > 0.0 && v18 == 0 )
      {
        if ( a1[16].n64_i32[1] > 99 )
        {
LABEL_53:
          v30 = a1[26].n64_f32[1];
          if ( fabsf(v30) <= 0.01 )
            return;
          v31 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
          v32 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
          v33 = a1[17].n64_u64[0];
          v34 = v32 * 720.0;
          if ( v30 <= v34 )
            v34 = v30;
          if ( v30 >= (float)(v31 * -720.0) )
            v35 = v34;
          else
            v35 = v31 * -720.0;
          a1[26].n64_f32[1] = a1[26].n64_f32[1] - v35;
          if ( v33 == 0 )
            goto LABEL_73;
          if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v33, 0) & 1) != 0 )
          {
            ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
              0,
              v35,
              a1[21].n64_f32[0],
              a1[21].n64_f32[1],
              a1[22].n64_f32[0]);
            v40 = a1[6].n64_u64[0];
            if ( v40 == 0 )
              goto LABEL_73;
            v42 = a1[23].n64_f32[0];
            v41 = a1[23].n64_f32[1];
            v43 = a1[17].n64_u64[0];
            v44 = a1[22].n64_f32[1];
            v45 = v36;
            v46 = v37;
            v47 = v38;
            v48 = v39;
            v49 = ((long double (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
              0,
              v45,
              v46,
              v47,
              v48,
              *(float *)&v49 - a1[22].n64_f32[1],
              v50 - a1[23].n64_f32[0],
              v51 - a1[23].n64_f32[1]);
            if ( v43 == 0 )
              goto LABEL_73;
            ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__MovePosition)(
              v43,
              0,
              v44 + v52,
              v42 + v53,
              v41 + v54);
            v55 = a1[6].n64_u64[0];
            if ( v55 == 0 )
              goto LABEL_73;
            v56 = a1[17].n64_u64[0];
            v57 = ((long double (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_rotation)(v55, 0);
            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))unk_2E9DD90)(
              0,
              v45,
              v46,
              v47,
              v48,
              *(float *)&v57,
              v58,
              v59,
              v60);
            if ( v56 == 0 )
              goto LABEL_73;
            ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__MoveRotation)(v56, 0);
          }
          else
          {
            v69 = a1[21].n64_f32[0];
            v70 = a1[21].n64_f32[1];
            v71 = a1[17].n64_u64[0];
            v72 = a1[22].n64_f32[0];
            ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
            if ( v71 == 0 )
              goto LABEL_73;
            ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
              v71,
              0,
              v69 * (float)((float)(v35 / v73) * 0.017453),
              v70 * (float)((float)(v35 / v73) * 0.017453),
              v72 * (float)((float)(v35 / v73) * 0.017453));
          }
          v74 = a1[27].n64_f32[0];
          v68 = fabsf(v35) / ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
          if ( v74 > v68 )
            v68 = v74;
          goto LABEL_72;
        }
        v29 = a1[17].n64_u64[0];
        if ( v29 == 0 )
          goto LABEL_73;
        if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v29, 0) & 1) == 0 )
        {
          v61 = a1[17].n64_u64[0];
          if ( v61 == 0 )
            goto LABEL_73;
          __asm { FMOV            V0.2S, #7.0 }
          v67 = vmul_f32(a1[21], _D0).n64_f64[0];
          ((void (__fastcall *)(unsigned __int64, _QWORD, double, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
            v61,
            0,
            v67,
            *((float *)&v67 + 1),
            a1[22].n64_f32[0] * 7.0);
          v68 = fmaxf(a1[27].n64_f32[0], 300.0);
LABEL_72:
          a1[27].n64_f32[0] = v68;
          return;
        }
        v18 = a1[29].n64_u8[5];
      }
      if ( v18 != 0 )
        return;
      goto LABEL_53;
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private static void Buzz(GrahamVRGrabPhysics h, float a, float t)
// RVA 0x2F62C58-0x2F62D24
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__Buzz(
        __int64 a1,
        float a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 result; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x0

  if ( (unk_6E348E3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348E3 = 1;
  }
  a11 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a1 != 0 )
    {
      if ( *(_DWORD *)(a1 + 60) != 0 )
        v16 = 5;
      else
        v16 = 4;
      a11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v16, 0);
      a12 = v17;
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
      if ( (result & 1) != 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
                 &a11,
                 0,
                 0,
                 a2,
                 a3);
    }
    else
    {
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmGenerator__Update(v18);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private void Update()
// RVA 0x2F62D24-0x2F63814
void __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__Update(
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
        double a24)
{
  __int64 v17; // x0
  __int64 v18; // x20
  int v19; // w20
  double AutoStart; // d8
  int v21; // w8
  int v22; // w24
  float v23; // s9
  float v24; // s10
  double v25; // d9
  double v26; // d0
  double v27; // d0
  double v28; // d1
  double v29; // d1
  int v30; // w8
  float v31; // s9
  float v32; // s9
  unsigned int v33; // w9
  int v34; // w26
  float v35; // s0
  float v36; // s3
  float v37; // s1
  int v38; // w8
  __int64 v39; // x0
  __int64 v40; // x21
  float v41; // s1
  double v42; // d0
  double v43; // d0
  float v44; // s9
  float v45; // s9
  unsigned int v46; // w9
  unsigned int v47; // w8
  int v48; // w8
  __int64 v49; // x0
  __int64 v50; // x21
  __int64 v51; // x1
  __int64 v52; // x2
  __int64 v53; // x3
  __int64 v54; // x4
  __int64 v55; // x5
  __int64 v56; // x6
  __int64 v57; // x7
  __int64 v58; // x21
  int v59; // w8
  bool v60; // vf
  int v61; // w8
  int v62; // w8
  __int64 v63; // x0
  __int64 v64; // x21
  __int64 v65; // x0
  __int64 v66; // x20
  __int64 v67; // x1
  __int64 v68; // x0
  long double v69; // q0
  float32x4_t v70; // q1
  float32x4_t v71; // q2
  long double v72; // q3
  int v73; // w8
  __int64 v74; // x20
  float v75; // s0
  __int64 v76; // x8
  float v77; // s0
  float v78; // s1
  bool v79; // nf
  float32x4_t v80; // q0
  __int64 v81; // x20
  int v82; // w8
  __int64 v83; // x0
  float *v84; // x11
  float *v85; // x8
  float *v86; // x9
  float *v87; // x10
  float *v88; // x11
  float v89; // s0
  float v90; // s0
  float v91; // s1
  float v92; // s0
  __int64 v93; // x0
  float *v94; // x11
  __int64 v95; // x0
  float *v96; // x11
  float v97; // s8
  float v98; // s9
  float v99; // s10
  float v100; // s11
  __int64 v101; // x20
  __int64 v102; // x20
  float v103; // s8
  float v104; // s2
  float v105; // s9
  float v106; // s8
  float v107; // s2
  float v108; // s9
  __int64 v109; // x20
  __int64 v110; // x20
  float v111; // s9
  float v112; // s0
  float v113; // s1
  __int64 v114; // x20
  float v115; // s0
  float v116; // s10
  float v117; // s8
  float v118; // s1
  float v119; // s4
  long double v120; // q0
  float v121; // s2
  float v122; // s0
  __int64 v123; // x0
  __int64 v124; // x1

  if ( (unk_6E348E1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_generator);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__33FF55_100___color___size_60__ON__size_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___35);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__EmissionColor);
    unk_6E348E1 = 1;
  }
  HIDWORD(a18) = 0;
  GrahamVR_BTM_GrahamVRBtmGenerator__get_Key(a1);
  v18 = v17;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
  v19 = GrahamVR_BTM_GrahamVRBtmRoundProps__GenProgress(v18, 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    v19 = *(_DWORD *)(a1 + 232);
  if ( v19 < *(_DWORD *)(a1 + 240) )
  {
    *(_DWORD *)(a1 + 208) = 0;
    *(_DWORD *)(a1 + 232) = v19;
    *(_QWORD *)(a1 + 248) = 0;
  }
  *(_DWORD *)(a1 + 240) = v19;
  AutoStart = GrahamVR_BTM_GrahamVRBtmGenerator__get_AutoStart(a1);
  v21 = *(_DWORD *)(a1 + 84);
  if ( v21 > 0 )
  {
    if ( v21 >= 100 )
      v22 = 100;
    else
      v22 = *(_DWORD *)(a1 + 84);
    goto LABEL_36;
  }
  v23 = (float)(*(float *)(a1 + 80) * 360.0) / *(float *)(a1 + 72);
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v24 = v23 * 100.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = v24;
  ((void (__fastcall *)(double *, double))modf)(&a24, v24);
  if ( v24 >= 0.0 )
  {
    if ( v26 == 0.5 )
    {
      v28 = 1.0;
      v27 = a24;
LABEL_24:
      v29 = v27 + v28;
      if ( ((__int64)v27 & 1) != 0 )
        v27 = v29;
      goto LABEL_29;
    }
    v27 = floor(v25 + 0.5);
  }
  else
  {
    if ( v26 == -0.5 )
    {
      v27 = a24;
      v28 = -1.0;
      goto LABEL_24;
    }
    v27 = ceil(v25 + -0.5);
  }
LABEL_29:
  v30 = (int)v27;
  if ( (int)v27 >= 100 )
    v30 = 100;
  if ( v30 <= 1 )
    v30 = 1;
  if ( v27 == INFINITY )
    v22 = 1;
  else
    v22 = v30;
LABEL_36:
  v31 = *(float *)(a1 + 208) / *(float *)(a1 + 72);
  if ( unk_6E346A3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A3 = 1;
  }
  v32 = v31 * 100.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v33 = vcvtms_s32_f32(v32);
  if ( floorf(v32) == INFINITY )
    v34 = 0x80000000;
  else
    v34 = v33;
  if ( AutoStart > 0.0 )
  {
    *(_DWORD *)(a1 + 208) = 0;
    if ( v19 <= 99 )
    {
      GrahamVR_BTM_GrahamVRBtmGenerator__get_Now();
      v41 = 1.0;
      v43 = v42 - AutoStart;
      if ( *(float *)(a1 + 88) >= 1.0 )
        v41 = *(float *)(a1 + 88);
      v44 = v43 / v41;
      if ( unk_6E346A3 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E346A3 = 1;
      }
      v45 = (float)(100 - v19) * v44;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v46 = vcvtms_s32_f32(v45);
      if ( floorf(v45) == INFINITY )
        v47 = 0x80000000;
      else
        v47 = v46;
      v48 = v47 + v19;
      if ( v48 >= 100 )
        v19 = 100;
      else
        v19 = v48;
    }
  }
  else if ( v34 >= 1 && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 220) )
  {
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v36 = *(float *)(a1 + 208);
    v37 = *(float *)(a1 + 72) * (float)v34;
    if ( v34 + v19 >= 100 )
      v19 = 100;
    else
      v19 += v34;
    v38 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
    *(_DWORD *)(a1 + 232) = v19;
    *(float *)(a1 + 220) = v35 + 0.25;
    *(float *)(a1 + 208) = v36 + (float)(v37 / -100.0);
    if ( v19 >= v22 )
    {
      if ( v38 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
      {
        GrahamVR_BTM_GrahamVRBtmGenerator__get_Key(a1);
        v50 = v49;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
        GrahamVR_BTM_GrahamVRBtmRoundProps__SetGenAutoStart(v50, (unsigned int)v19, 0);
      }
      else
      {
        *(double *)(a1 + 248) = ((double (__fastcall *)(_QWORD))UnityEngine_Time__get_timeAsDouble)(0);
      }
      if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Quests_GrahamVRQuests__Report(StringLiteral_generator, 0);
      v58 = *(_QWORD *)(a1 + 304);
      *(_DWORD *)(a1 + 208) = 0;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_BTM_GrahamVRBtmGenerator__Buzz(v58, v51, v52, v53, v54, v55, v56, v57);
    }
    else
    {
      if ( v38 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
      {
        GrahamVR_BTM_GrahamVRBtmGenerator__get_Key(a1);
        v40 = v39;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
        GrahamVR_BTM_GrahamVRBtmRoundProps__SetGenProgress(v40, (unsigned int)v19, 0);
      }
    }
    *(_DWORD *)(a1 + 240) = v19;
  }
  v59 = *(_DWORD *)(a1 + 132);
  v60 = __OFSUB__(v19, v59);
  v61 = v19 - v59;
  if ( !((v61 < 0) ^ v60 | (v61 == 0)) && *(_BYTE *)(a1 + 237) == 0 && AutoStart <= 0.0 )
    *(float *)(a1 + 212) = *(float *)(a1 + 212)
                         + (float)((float)((float)(*(float *)(a1 + 72) * (float)v61) / 100.0) * 0.25);
  v62 = *(_DWORD *)(a1 + 228);
  *(_DWORD *)(a1 + 132) = v19;
  if ( v19 != v62 )
  {
    v63 = M_UnityEngine_Object_TypeInfo;
    v64 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 228) = v19;
    if ( *(_DWORD *)(v63 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v65 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v64, 0, 0);
    if ( (v65 & 1) != 0 )
    {
      v66 = *(_QWORD *)(a1 + 64);
      if ( *(int *)(a1 + 132) <= 99 )
      {
        HIDWORD(a18) = *(_DWORD *)(a1 + 132);
        v68 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a18 + 4, 0);
        v65 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v68, StringLiteral___35, 0);
        v67 = v65;
      }
      else
      {
        v67 = StringLiteral__color__33FF55_100___color___size_60__ON__size_;
      }
      if ( v66 == 0 )
        goto LABEL_180;
      v65 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v66 + 1368LL))(
              v66,
              v67,
              *(_QWORD *)(*(_QWORD *)v66 + 1376LL));
      v73 = *(_DWORD *)(a1 + 132);
      v74 = *(_QWORD *)(a1 + 64);
      if ( v73 <= 99 )
      {
        v65 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v65 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
          v73 = *(_DWORD *)(a1 + 132);
        }
        v75 = (float)v73;
        v76 = *(_QWORD *)(v65 + 184);
        v72 = *(long double *)(v76 + 40);
        v77 = v75 / 100.0;
        v78 = 1.0;
        if ( v77 <= 1.0 )
          v78 = v77;
        v79 = v77 < 0.0;
        v80 = *(float32x4_t *)(v76 + 8);
        if ( v79 )
          v78 = 0.0;
        v71 = vsubq_f32(*(float32x4_t *)&v72, v80);
        v70 = vmulq_n_f32(v71, v78);
        v69 = COERCE_LONG_DOUBLE(vaddq_f32(v80, v70));
        v70.n128_u32[0] = DWORD1(v69);
        LODWORD(v72) = HIDWORD(v69);
        v71.n128_u32[0] = DWORD2(v69);
      }
      else
      {
        LODWORD(v69) = 1.0;
        v70.n128_u32[0] = 1.0;
        v71.n128_u32[0] = 1.0;
        LODWORD(v72) = 1.0;
      }
      if ( v74 == 0 )
        goto LABEL_180;
      (*(void (__fastcall **)(__int64, _QWORD, long double, long double, long double, long double))(*(_QWORD *)v74
                                                                                                  + 680LL))(
        v74,
        *(_QWORD *)(*(_QWORD *)v74 + 688LL),
        v69,
        *(long double *)&v70,
        *(long double *)&v71,
        v72);
    }
    v19 = *(_DWORD *)(a1 + 132);
  }
  if ( v19 < 100 )
  {
    if ( *(_BYTE *)(a1 + 236) != 0 )
LABEL_110:
      GrahamVR_BTM_GrahamVRBtmGenerator__TurnOn(a1, v19 > 99);
  }
  else if ( *(_BYTE *)(a1 + 236) == 0 )
  {
    goto LABEL_110;
  }
  v81 = *(_QWORD *)(a1 + 56);
  v82 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(_BYTE *)(a1 + 236) = *(_DWORD *)(a1 + 132) > 99;
  if ( v82 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v81, 0, 0) & 1) != 0 )
  {
    if ( *(int *)(a1 + 132) <= 99 )
    {
      if ( *(float *)(a1 + 216) <= 20.0 )
        goto LABEL_128;
      v89 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v90 = (float)(v89 * 6.0) - floorf(v89 * 6.0);
      v91 = 1.0;
      if ( v90 <= 1.0 )
        v91 = v90;
      v92 = v90 >= 0.0 ? v91 : 0.0;
      if ( v92 >= 0.5 )
      {
LABEL_128:
        v95 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v95 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
        }
        v96 = *(float **)(v95 + 184);
        v85 = v96 + 2;
        v86 = v96 + 3;
        v87 = v96 + 4;
        v88 = v96 + 5;
      }
      else
      {
        v93 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v93 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
        }
        v94 = *(float **)(v93 + 184);
        v85 = v94 + 10;
        v86 = v94 + 11;
        v87 = v94 + 12;
        v88 = v94 + 13;
      }
    }
    else
    {
      v83 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v83 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
      }
      v84 = *(float **)(v83 + 184);
      v85 = v84 + 6;
      v86 = v84 + 7;
      v87 = v84 + 8;
      v88 = v84 + 9;
    }
    v65 = *(_QWORD *)(a1 + 336);
    if ( v65 == 0 )
      goto LABEL_180;
    v97 = *v88;
    v98 = *v87;
    v99 = *v86;
    v100 = *v85;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
      v65,
      StringLiteral__Color,
      0,
      *v85,
      *v86,
      *v87,
      *v88);
    v65 = *(_QWORD *)(a1 + 336);
    if ( v65 == 0 )
      goto LABEL_180;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
      v65,
      StringLiteral__EmissionColor,
      0,
      v100 * 3.0,
      v99 * 3.0,
      v98 * 3.0,
      v97 * 3.0);
    v65 = *(_QWORD *)(a1 + 56);
    if ( v65 == 0 )
      goto LABEL_180;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
      v65,
      *(_QWORD *)(a1 + 336),
      0);
  }
  v101 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v101, 0, 0) & 1) != 0 )
  {
    v102 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v102, 0, 0) & 1) != 0 )
    {
      v65 = *(_QWORD *)(a1 + 64);
      if ( v65 == 0 )
        goto LABEL_180;
      v65 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_transform)(v65, 0);
      if ( v65 == 0 )
        goto LABEL_180;
      v103 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v65, 0);
      v105 = v104;
      v65 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
      if ( v65 == 0 )
        goto LABEL_180;
      v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v65, 0);
      if ( v65 == 0 )
        goto LABEL_180;
      v106 = v103 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v65, 0);
      v108 = v105 - v107;
      if ( (float)((float)(v106 * v106) + (float)(v108 * v108)) > 0.0001 )
      {
        v65 = *(_QWORD *)(a1 + 64);
        if ( v65 == 0 )
          goto LABEL_180;
        v109 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_transform)(v65, 0);
        v65 = ((__int64 (__fastcall *)(_QWORD, float, double, float))UnityEngine_Quaternion__LookRotation_0)(
                0,
                v106,
                0.0,
                v108);
        if ( v109 == 0 )
          goto LABEL_180;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v109, 0);
      }
    }
  }
  v65 = *(_QWORD *)(a1 + 312);
  if ( v65 == 0 )
    goto LABEL_180;
  v110 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v65, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v65 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v110, 0, 0);
  if ( (v65 & 1) == 0 )
    return;
  v111 = 0.0;
  if ( *(int *)(a1 + 132) <= 99 )
  {
    v112 = *(float *)(a1 + 216) / 400.0;
    v113 = 1.0;
    if ( v112 <= 1.0 )
      v113 = *(float *)(a1 + 216) / 400.0;
    if ( v112 >= 0.0 )
      v111 = v113;
    else
      v111 = 0.0;
  }
  v114 = *(_QWORD *)(a1 + 312);
  if ( v114 == 0 )
    goto LABEL_180;
  v115 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_volume)(*(_QWORD *)(a1 + 312), 0);
  v116 = *(float *)(a1 + 128);
  v117 = v115;
  *(float *)&v120 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v118 = (float)(v111 * v116) * 0.7;
  v119 = *(float *)&v120 * 4.0;
  *(float *)&v120 = -(float)(*(float *)&v120 * 4.0);
  v121 = vabds_f32(v118, v117);
  if ( (float)(v118 - v117) >= 0.0 )
    *(float *)&v120 = v119;
  *(float *)&v120 = v117 + *(float *)&v120;
  if ( v121 <= v119 )
    *(float *)&v120 = (float)(v111 * v116) * 0.7;
  ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_AudioSource__set_volume)(v114, 0, v120);
  v65 = *(_QWORD *)(a1 + 312);
  if ( v65 == 0 )
    goto LABEL_180;
  v122 = 0.0;
  if ( v111 >= 0.0 )
    v122 = v111;
  ((void (__fastcall *)(float))UnityEngine_AudioSource__set_pitch)((float)(v122 * 0.3) + 0.85);
  v65 = *(_QWORD *)(a1 + 312);
  if ( v65 == 0 )
  {
LABEL_180:
    v123 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v65, v67);
    GrahamVR_BTM_GrahamVRBtmGenerator__TurnOn(v123, v124);
    return;
  }
  if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v65, 0) > 0.01 )
  {
    v65 = *(_QWORD *)(a1 + 312);
    if ( v65 == 0 )
      goto LABEL_180;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v65, 0) & 1) == 0 )
    {
      v65 = *(_QWORD *)(a1 + 312);
      if ( v65 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v65, 0);
        return;
      }
      goto LABEL_180;
    }
  }
  v65 = *(_QWORD *)(a1 + 312);
  if ( v65 == 0 )
    goto LABEL_180;
  if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v65, 0) > 0.01 )
    return;
  v65 = *(_QWORD *)(a1 + 312);
  if ( v65 == 0 )
    goto LABEL_180;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v65, 0) & 1) != 0 )
  {
    v65 = *(_QWORD *)(a1 + 312);
    if ( v65 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v65, 0);
      return;
    }
    goto LABEL_180;
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private void TurnOn(bool on)
// RVA 0x2F63814-0x2F639B0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__TurnOn(__int64 a1, char a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x21
  char v18; // w0
  long double v19; // q0
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v23; // x0

  if ( (unk_6E348E2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348E2 = 1;
  }
  if ( (a2 & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 320) != 0 )
      JUMPOUT(0x629756C);
    goto LABEL_25;
  }
  v4 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 328);
    if ( v5 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_AudioSource__PlayOneShot_0)(
      v5,
      *(_QWORD *)(a1 + 112),
      0,
      *(float *)(a1 + 128));
  }
  v6 = *(_QWORD *)(a1 + 320);
  if ( v6 == 0 )
    goto LABEL_25;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v6, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) == 0 )
    goto LABEL_21;
  v15 = *(_QWORD *)(a1 + 320);
  if ( v15 == 0 )
  {
LABEL_25:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmGenerator__TestFinish(v23);
  }
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(
    v15,
    0,
    *(float *)(a1 + 128) * 0.55);
  v16 = *(_QWORD *)(a1 + 320);
  v17 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
  *(_QWORD *)&v19 = 0;
  if ( (v18 & 1) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 112);
    if ( v20 != 0 )
    {
      *(float *)&v19 = fminf(
                         ((float (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioClip__get_length)(v20, 0, 0.0)
                       * 0.6,
                         1.5);
      goto LABEL_19;
    }
    goto LABEL_25;
  }
LABEL_19:
  if ( v16 == 0 )
    goto LABEL_25;
  ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_AudioSource__PlayDelayed)(v16, 0, v19);
LABEL_21:
  v21 = *(_QWORD *)(a1 + 304);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_BTM_GrahamVRBtmGenerator__Buzz(v21, v8, v9, v10, v11, v12, v13, v14);
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private void TestFinish()
// RVA 0x2F639B0-0x2F639C8
float __fastcall GrahamVR_BTM_GrahamVRBtmGenerator__TestFinish(__int64 a1)
{
  float result; // s0

  result = *(float *)(a1 + 72) * 1.01;
  *(float *)(a1 + 208) = result;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: public void .ctor()
// RVA 0x2F639C8-0x2F63A98
void __fastcall GrahamVR_BTM_GrahamVRBtmGenerator___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E348E4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_facility);
    unk_6E348E4 = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_facility;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v2 = M_GrahamVR_GrahamVRGrabPhysics___TypeInfo;
  *(_DWORD *)(a1 + 128) = 1063675494;
  *(_QWORD *)(a1 + 80) = 0xF40000000LL;
  *(_BYTE *)(a1 + 96) = 1;
  *(_QWORD *)(a1 + 72) = 0x3F00000045610000LL;
  *(_QWORD *)(a1 + 88) = 0x3DF5C28F41A00000LL;
  *(_DWORD *)(a1 + 228) = -1;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  *(_QWORD *)(a1 + 296) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v3);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.BTM.GrahamVRBtmGenerator :: private static void .cctor()
// RVA 0x2F63A98-0x2F63B68
long double GrahamVR_BTM_GrahamVRBtmGenerator___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x8

  if ( (unk_6E348E5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmGenerator__TypeInfo);
    unk_6E348E5 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmGenerator__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator___ctor__);
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 184LL),
    v0);
  v1 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  *(_OWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 184LL) + 8LL) = unk_11344A0;
  *(_OWORD *)(*(_QWORD *)(v1 + 184) + 24LL) = unk_11352D0;
  *(long double *)(*(_QWORD *)(v1 + 184) + 40LL) = byte_1130700[0];
  return byte_1130700[0];
}


