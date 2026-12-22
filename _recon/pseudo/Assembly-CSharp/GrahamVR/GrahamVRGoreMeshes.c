// ===== GrahamVR.GrahamVRGoreMeshes :: public static Mesh PooLog(int variant)
// RVA 0x2F19880-0x2F19DCC
void __fastcall GrahamVR_GrahamVRGoreMeshes__PooLog(
        int a1,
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
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x21
  __int64 v31; // x22
  __int64 v32; // x0
  int v33; // w24
  float v34; // s8
  float v35; // s0
  long double v36; // q1
  float v37; // s0
  float v38; // s0
  float v39; // s13
  int v40; // w28
  float v41; // s12
  float v42; // s8
  float v43; // s9
  float v44; // s14
  float v45; // s11
  float v46; // s0
  __int64 v47; // x9
  __int64 v48; // x8
  unsigned int v49; // w10
  float v50; // s0
  float v51; // s3
  float v52; // s2
  float v53; // s0
  float v54; // s1
  float v55; // s2
  float *v56; // x8
  __int64 v57; // x8
  __int64 v58; // x9
  __int64 v59; // x10
  __int64 v60; // x8
  int v61; // w24
  int v62; // w27
  int v63; // w28
  _DWORD *v64; // x0
  unsigned int v65; // w8
  _DWORD *v66; // x1
  int v67; // w9
  int v68; // w10
  __int64 v69; // x0
  float v70; // [xsp+8h] [xbp+8h]
  float v71; // [xsp+14h] [xbp+14h]
  float v72; // [xsp+18h] [xbp+18h]
  float v73; // [xsp+1Ch] [xbp+1Ch]

  HIDWORD(a24) = a1;
  if ( (byte_6E346A5[61] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Mesh__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_poo);
    byte_6E346A5[61] = 1;
  }
  a14 = 0;
  v24 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a24 + 4, 0);
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_poo, v24, 0);
  v26 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  v27 = v25;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    v26 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  }
  v28 = **(_QWORD **)(v26 + 184);
  if ( v28 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v28,
            v27,
            &a14,
            M_Method_System_Collections_Generic_Dictionary_string__Mesh__TryGetValue__)
        & 1) != 0 )
      return;
    v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
      v29,
      M_Method_System_Collections_Generic_List_Vector3___ctor__);
    v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
      v30,
      M_Method_System_Collections_Generic_List_Vector2___ctor__);
    v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
            v31,
            M_Method_System_Collections_Generic_List_int___ctor__);
    v33 = 0;
    v70 = (float)((float)SHIDWORD(a24) * 0.03) + 0.08;
LABEL_8:
    v34 = (float)v33 / 14.0;
    v72 = v34 + -0.5;
    v35 = ((float (__fastcall *)(__int64, float, float))powf)(v32, fabsf((float)(v34 + v34) + -1.0), 3.0);
    LODWORD(v36) = 1.0;
    v37 = 1.0 - v35;
    if ( v37 <= 1.0 )
      *(float *)&v36 = v37;
    if ( v37 >= 0.0 )
      v38 = *(float *)&v36;
    else
      v38 = 0.0;
    v39 = sqrtf(v38);
    v73 = v34 * 6.0;
    v71 = v70 * ((float (__fastcall *)(float, long double))sinf)(v34 * 3.1416, v36);
    v40 = 0;
    v41 = ((float (__fastcall *)(float))sinf)(v34 * 26.0) * 0.05;
    v42 = v34 * 3.0;
    while ( 1 )
    {
      v43 = (float)v40 / 10.0;
      ((void (__fastcall *)(__int64 *, char *, float))sincosf)(
        &a24,
        (char *)&a13 + 4,
        (float)(v43 * 3.1416) + (float)(v43 * 3.1416));
      v44 = *(float *)&a24;
      v45 = *((float *)&a13 + 1);
      v32 = ((__int64 (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
              0,
              v73 + (float)((float)SHIDWORD(a24) * 3.0),
              (float)v40 * 0.7);
      if ( v29 == 0 )
        break;
      v47 = *(_QWORD *)(v29 + 16);
      v48 = M_Method_System_Collections_Generic_List_Vector3__Add__;
      ++*(_DWORD *)(v29 + 28);
      if ( v47 == 0 )
        break;
      v49 = *(_DWORD *)(v29 + 24);
      v50 = v41 + (float)((float)((float)(v46 + -0.5) * 0.5) + 1.0);
      v51 = (float)(v39 * 0.0) * v50;
      v52 = (float)(v39 * (float)(v44 * 0.2)) * v50;
      v53 = v71 + (float)((float)(v39 * (float)(v45 * 0.2)) * v50);
      v54 = v72 + v51;
      v55 = v52 + 0.0;
      if ( v49 >= *(_DWORD *)(v47 + 24) )
      {
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                v29,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 32) + 192LL) + 112LL),
                v53,
                v54,
                v55);
      }
      else
      {
        v56 = (float *)(v47 + 12LL * (int)v49);
        *(_DWORD *)(v29 + 24) = v49 + 1;
        v56[8] = v53;
        v56[9] = v54;
        v56[10] = v55;
      }
      if ( v30 == 0 )
        break;
      v57 = *(_QWORD *)(v30 + 16);
      v58 = M_Method_System_Collections_Generic_List_Vector2__Add__;
      ++*(_DWORD *)(v30 + 28);
      if ( v57 == 0 )
        break;
      v59 = *(int *)(v30 + 24);
      if ( (unsigned int)v59 >= *(_DWORD *)(v57 + 24) )
      {
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                v30,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 32) + 192LL) + 112LL),
                (float)v40 / 10.0,
                v42);
      }
      else
      {
        v60 = v57 + 8 * v59;
        *(_DWORD *)(v30 + 24) = v59 + 1;
        *(float *)(v60 + 32) = v43;
        *(float *)(v60 + 36) = v42;
      }
      if ( ++v40 == 11 )
      {
        if ( ++v33 != 15 )
          goto LABEL_8;
        v61 = 0;
        v62 = 0;
LABEL_27:
        v63 = 0;
        while ( 1 )
        {
          v64 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 6);
          if ( v64 == nullptr )
            goto LABEL_42;
          v65 = v64[6];
          v66 = v64;
          if ( v65 == 0 )
            goto LABEL_43;
          v64[8] = v61 + v63;
          if ( v65 == 1 )
            goto LABEL_43;
          v67 = v61 + v63 + 11;
          v64[9] = v67;
          if ( v65 <= 2 )
            goto LABEL_43;
          v68 = v61 + v63 + 1;
          v64[10] = v68;
          if ( v65 == 3 )
            goto LABEL_43;
          v64[11] = v68;
          if ( v65 <= 4 )
            goto LABEL_43;
          v64[12] = v67;
          if ( v65 == 5 )
            goto LABEL_43;
          v64[13] = v61 + v63 + 12;
          if ( v31 == 0 )
            goto LABEL_42;
          ((void (__fastcall *)(__int64, _DWORD *, _QWORD))System_Collections_Generic_List_int___AddRange)(
            v31,
            v64,
            M_Method_System_Collections_Generic_List_int__AddRange__);
          if ( ++v63 == 10 )
          {
            ++v62;
            v61 += 11;
            if ( v62 != 14 )
              goto LABEL_27;
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            GrahamVR_GrahamVRGoreMeshes__Build(v27, v29, v30, v31);
            return;
          }
        }
      }
    }
  }
LABEL_42:
  v64 = (_DWORD *)((__int64 (*)(void))unk_2D83BE0)();
LABEL_43:
  v69 = ((__int64 (__fastcall *)(_DWORD *, _DWORD *))unk_2D83BE8)(v64, v66);
  GrahamVR_GrahamVRGoreIntestine__FixedUpdate(v69);
}


// ===== GrahamVR.GrahamVRGoreMeshes :: public static void Tube(Mesh mesh, IList<Vector3> pts, IList<float> radius, int sides, bool dynamic)
// RVA 0x2F1AC08-0x2F1B744
void __fastcall GrahamVR_GrahamVRGoreMeshes__Tube(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        int a4,
        char a5,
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
        __int64 a18)
{
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  int v26; // w20
  int v27; // w29
  __int64 v28; // x0
  __int64 v29; // x22
  __int64 v30; // x23
  __int64 v31; // x24
  unsigned int v32; // w28
  float *v33; // x8
  __int64 v34; // x8
  __int64 v35; // x9
  int *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x9
  int *v40; // x10
  __int64 v41; // x0
  float v42; // s0
  __int64 v43; // x8
  float v44; // s8
  float v45; // s1
  float v46; // s9
  float v47; // s2
  float v48; // s10
  __int64 v49; // x9
  int *v50; // x10
  __int64 v51; // x0
  float v52; // s0
  __int64 v53; // x8
  float v54; // s1
  float v55; // s2
  unsigned int v56; // w20
  __int64 v57; // x9
  int *v58; // x10
  float v59; // s8
  float v60; // s1
  float v61; // s9
  float v62; // s2
  float v63; // s11
  float *v64; // x8
  float v65; // s0
  float v66; // s14
  float v67; // s10
  float v68; // s9
  float *v69; // x8
  float v70; // s8
  float v71; // s11
  float v72; // s12
  float *v73; // x8
  float v74; // s0
  float v75; // s1
  float v76; // s2
  float v77; // s0
  float v78; // s1
  float v79; // s11
  float *v80; // x8
  __int64 v81; // x8
  __int64 v82; // x9
  int *v83; // x10
  __int64 v84; // x0
  float v85; // s0
  float v86; // s1
  __int64 v87; // x8
  __int64 v88; // x9
  float v89; // s2
  int *v90; // x10
  float v91; // s15
  __int64 v92; // x0
  float v93; // s8
  float v94; // s1
  float v95; // s12
  float v96; // s2
  float v97; // s13
  int v98; // w19
  int v99; // w20
  float v100; // s13
  __int64 v101; // x8
  __int64 v102; // kr00_8
  __int64 v103; // x9
  int *v104; // x10
  __int64 v105; // x0
  float v106; // s0
  float v107; // s1
  float v108; // s2
  __int64 v109; // x8
  float v110; // s10
  float v111; // s8
  float v112; // s9
  __int64 v113; // x9
  int *v114; // x10
  __int64 v115; // x0
  int v116; // w27
  __int64 v117; // x0
  float v118; // s0
  float *v119; // x9
  float v120; // s1
  float v121; // s2
  float v122; // s3
  float *v123; // x9
  __int64 v124; // x8
  int v125; // w25
  __int64 v126; // x19
  unsigned int v127; // w14
  int v128; // w8
  int v129; // w9
  unsigned int v130; // w11
  int v131; // w10
  int v132; // w12
  unsigned int v133; // w13
  unsigned int v134; // w14
  __int64 v135; // x15
  unsigned int v136; // w14
  unsigned int v137; // w15
  int v138; // w14
  unsigned int v139; // w15
  unsigned int v140; // w15
  _QWORD *v141; // x0
  __int64 v142; // [xsp+8h] [xbp+8h]
  float v144; // [xsp+2Ch] [xbp+2Ch]
  float v145; // [xsp+34h] [xbp+34h]
  float v146; // [xsp+38h] [xbp+38h]
  float v147; // [xsp+3Ch] [xbp+3Ch]
  float v148; // [xsp+40h] [xbp+40h]
  float v149; // [xsp+40h] [xbp+40h]
  float v150; // [xsp+44h] [xbp+44h]
  float v151; // [xsp+44h] [xbp+44h]

  if ( (byte_6E346A5[64] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_ICollection_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IList_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IList_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E346A5[64] = 1;
  }
  if ( a2 == nullptr )
    goto LABEL_130;
  v22 = *a2;
  v23 = *(unsigned __int16 *)(*a2 + 302);
  if ( *(_WORD *)(*a2 + 302) != 0 )
  {
    v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
    while ( *((_QWORD *)v24 - 1) != M_System_Collections_Generic_ICollection_Vector3__TypeInfo )
    {
      --v23;
      v24 += 4;
      if ( v23 == 0 )
        goto LABEL_8;
    }
    v25 = v22 + 16LL * *v24 + 312;
  }
  else
  {
LABEL_8:
    v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            a2,
            M_System_Collections_Generic_ICollection_Vector3__TypeInfo,
            0);
  }
  v26 = a4 + 1;
  v27 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v25)(a2, *(_QWORD *)(v25 + 8));
  v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Vector3___TypeInfo,
          (unsigned int)(v27 * (a4 + 1)));
  if ( v28 == 0 )
    goto LABEL_130;
  v29 = v28;
  v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Vector2___TypeInfo,
          *(unsigned int *)(v28 + 24));
  v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Vector3___TypeInfo,
          *(unsigned int *)(v29 + 24));
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  if ( v27 > 0 )
  {
    v142 = a1;
    v32 = 0;
    v144 = 0.0;
    v33 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v147 = v33[8];
    v148 = v33[7];
    v150 = v33[6];
    while ( 1 )
    {
      if ( (int)v32 >= v27 - 1 )
      {
        v38 = *a2;
        v39 = *(unsigned __int16 *)(*a2 + 302);
        if ( *(_WORD *)(*a2 + 302) != 0 )
        {
          v40 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
          while ( *((_QWORD *)v40 - 1) != M_System_Collections_Generic_IList_Vector3__TypeInfo )
          {
            --v39;
            v40 += 4;
            if ( v39 == 0 )
              goto LABEL_25;
          }
          v41 = v38 + 16LL * *v40 + 312;
        }
        else
        {
LABEL_25:
          v41 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  a2,
                  M_System_Collections_Generic_IList_Vector3__TypeInfo,
                  0);
        }
        v52 = (*(float (__fastcall **)(__int64 *, _QWORD, _QWORD))v41)(a2, v32, *(_QWORD *)(v41 + 8));
        v53 = *a2;
        v44 = v52;
        v46 = v54;
        v48 = v55;
        v56 = v32 - 1;
        v57 = *(unsigned __int16 *)(*a2 + 302);
        if ( *(_WORD *)(*a2 + 302) != 0 )
        {
          v58 = (int *)(*(_QWORD *)(v53 + 176) + 8LL);
          while ( *((_QWORD *)v58 - 1) != M_System_Collections_Generic_IList_Vector3__TypeInfo )
          {
            --v57;
            v58 += 4;
            if ( v57 == 0 )
              goto LABEL_37;
          }
          v51 = v53 + 16LL * *v58 + 312;
        }
        else
        {
LABEL_37:
          v51 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  a2,
                  M_System_Collections_Generic_IList_Vector3__TypeInfo,
                  0);
        }
      }
      else
      {
        v34 = *a2;
        v35 = *(unsigned __int16 *)(*a2 + 302);
        if ( *(_WORD *)(*a2 + 302) != 0 )
        {
          v36 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
          while ( *((_QWORD *)v36 - 1) != M_System_Collections_Generic_IList_Vector3__TypeInfo )
          {
            --v35;
            v36 += 4;
            if ( v35 == 0 )
              goto LABEL_20;
          }
          v37 = v34 + 16LL * *v36 + 312;
        }
        else
        {
LABEL_20:
          v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  a2,
                  M_System_Collections_Generic_IList_Vector3__TypeInfo,
                  0);
        }
        v42 = (*(float (__fastcall **)(__int64 *, _QWORD, _QWORD))v37)(a2, v32 + 1, *(_QWORD *)(v37 + 8));
        v43 = *a2;
        v44 = v42;
        v46 = v45;
        v48 = v47;
        v49 = *(unsigned __int16 *)(*a2 + 302);
        if ( *(_WORD *)(*a2 + 302) != 0 )
        {
          v50 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
          while ( *((_QWORD *)v50 - 1) != M_System_Collections_Generic_IList_Vector3__TypeInfo )
          {
            --v49;
            v50 += 4;
            if ( v49 == 0 )
              goto LABEL_31;
          }
          v51 = v43 + 16LL * *v50 + 312;
        }
        else
        {
LABEL_31:
          v51 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  a2,
                  M_System_Collections_Generic_IList_Vector3__TypeInfo,
                  0);
        }
        v56 = v32;
      }
      v59 = v44 - (*(float (__fastcall **)(__int64 *, _QWORD, _QWORD))v51)(a2, v56, *(_QWORD *)(v51 + 8));
      v61 = v46 - v60;
      v63 = v48 - v62;
      if ( (float)((float)((float)(v59 * v59) + (float)(v61 * v61)) + (float)(v63 * v63)) < 1.0e-10 )
      {
        if ( unk_6E343E5 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E343E5 = 1;
        }
        v64 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v59 = v64[18];
        v61 = v64[19];
        v63 = v64[20];
      }
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v65 = sqrtf((float)(v63 * v63) + (float)((float)(v59 * v59) + (float)(v61 * v61)));
      if ( v65 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v69 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v66 = *v69;
        v67 = v69[1];
        v68 = v69[2];
      }
      else
      {
        v66 = v59 / v65;
        v67 = v61 / v65;
        v68 = v63 / v65;
      }
      v70 = (float)(v147 * v67) - (float)(v148 * v68);
      v71 = (float)(v150 * v68) - (float)(v147 * v66);
      v72 = (float)(v148 * v66) - (float)(v150 * v67);
      if ( (float)((float)(v72 * v72) + (float)((float)(v70 * v70) + (float)(v71 * v71))) < 0.000001 )
      {
        if ( unk_6E343DE == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E343DE = 1;
        }
        v73 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v74 = v73[16];
        v75 = v73[17];
        v76 = v73[15];
        v70 = (float)(v67 * v75) - (float)(v68 * v74);
        v71 = (float)(v68 * v76) - (float)(v66 * v75);
        v72 = (float)(v66 * v74) - (float)(v67 * v76);
      }
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v77 = sqrtf((float)(v72 * v72) + (float)((float)(v70 * v70) + (float)(v71 * v71)));
      if ( v77 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v80 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v79 = v80[2];
        v145 = v80[1];
        v146 = *v80;
        if ( v32 == 0 )
          goto LABEL_85;
      }
      else
      {
        v78 = v71 / v77;
        v79 = v72 / v77;
        v145 = v78;
        v146 = v70 / v77;
        if ( v32 == 0 )
          goto LABEL_85;
      }
      v81 = *a2;
      v82 = *(unsigned __int16 *)(*a2 + 302);
      if ( *(_WORD *)(*a2 + 302) != 0 )
      {
        v83 = (int *)(*(_QWORD *)(v81 + 176) + 8LL);
        while ( *((_QWORD *)v83 - 1) != M_System_Collections_Generic_IList_Vector3__TypeInfo )
        {
          --v82;
          v83 += 4;
          if ( v82 == 0 )
            goto LABEL_72;
        }
        v84 = v81 + 16LL * *v83 + 312;
      }
      else
      {
LABEL_72:
        v84 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                a2,
                M_System_Collections_Generic_IList_Vector3__TypeInfo,
                0);
      }
      v85 = (*(float (__fastcall **)(__int64 *, _QWORD, _QWORD))v84)(a2, v32, *(_QWORD *)(v84 + 8));
      v87 = *a2;
      v88 = *(unsigned __int16 *)(*a2 + 302);
      v149 = v89;
      v151 = v85;
      if ( *(_WORD *)(*a2 + 302) != 0 )
      {
        v90 = (int *)(*(_QWORD *)(v87 + 176) + 8LL);
        while ( *((_QWORD *)v90 - 1) != M_System_Collections_Generic_IList_Vector3__TypeInfo )
        {
          --v88;
          v90 += 4;
          if ( v88 == 0 )
            goto LABEL_78;
        }
        v91 = v86;
        v92 = v87 + 16LL * *v90 + 312;
      }
      else
      {
LABEL_78:
        v91 = v86;
        v92 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                a2,
                M_System_Collections_Generic_IList_Vector3__TypeInfo,
                0);
      }
      v93 = (*(float (__fastcall **)(__int64 *, _QWORD, _QWORD))v92)(a2, v32 - 1, *(_QWORD *)(v92 + 8));
      v95 = v94;
      v97 = v96;
      if ( byte_6E343DF[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v144 = v144
           + sqrtf(
               (float)((float)(v149 - v97) * (float)(v149 - v97))
             + (float)((float)((float)(v151 - v93) * (float)(v151 - v93))
                     + (float)((float)(v91 - v95) * (float)(v91 - v95))));
LABEL_85:
      v148 = (float)(v66 * v79) - (float)(v68 * v146);
      v150 = (float)(v68 * v145) - (float)(v67 * v79);
      v147 = (float)(v67 * v146) - (float)(v66 * v145);
      if ( (a4 & 0x80000000) == 0 )
      {
        v98 = 0;
        v99 = v32 * (a4 + 1);
        do
        {
          v100 = (float)v98 / (float)a4;
          ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
            (char *)&a18 + 4,
            &a18,
            (float)(v100 * 3.1416) + (float)(v100 * 3.1416));
          v101 = *a2;
          v102 = a18;
          v103 = *(unsigned __int16 *)(*a2 + 302);
          if ( *(_WORD *)(*a2 + 302) != 0 )
          {
            v104 = (int *)(*(_QWORD *)(v101 + 176) + 8LL);
            while ( *((_QWORD *)v104 - 1) != M_System_Collections_Generic_IList_Vector3__TypeInfo )
            {
              --v103;
              v104 += 4;
              if ( v103 == 0 )
                goto LABEL_91;
            }
            v105 = v101 + 16LL * *v104 + 312;
          }
          else
          {
LABEL_91:
            v105 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                     a2,
                     M_System_Collections_Generic_IList_Vector3__TypeInfo,
                     0);
          }
          (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))v105)(a2, v32, *(_QWORD *)(v105 + 8));
          if ( a3 == nullptr )
            goto LABEL_130;
          v109 = *a3;
          v110 = v106;
          v111 = v107;
          v112 = v108;
          v113 = *(unsigned __int16 *)(*a3 + 302);
          if ( *(_WORD *)(*a3 + 302) != 0 )
          {
            v114 = (int *)(*(_QWORD *)(v109 + 176) + 8LL);
            while ( *((_QWORD *)v114 - 1) != M_System_Collections_Generic_IList_float__TypeInfo )
            {
              --v113;
              v114 += 4;
              if ( v113 == 0 )
                goto LABEL_98;
            }
            v115 = v109 + 16LL * *v114 + 312;
          }
          else
          {
LABEL_98:
            v115 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                     a3,
                     M_System_Collections_Generic_IList_float__TypeInfo,
                     0);
          }
          v116 = v98 + v99;
          v117 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v115)(a3, v32, *(_QWORD *)(v115 + 8));
          if ( (unsigned int)(v98 + v99) >= *(_DWORD *)(v29 + 24) )
            goto LABEL_129;
          v119 = (float *)(v29 + 12LL * v116);
          v120 = (float)(v150 * *(float *)&v102) + (float)(v146 * *((float *)&v102 + 1));
          v121 = (float)(v148 * *(float *)&v102) + (float)(v145 * *((float *)&v102 + 1));
          v122 = (float)(v147 * *(float *)&v102) + (float)(v79 * *((float *)&v102 + 1));
          v119[8] = v110 + (float)(v120 * v118);
          v119[9] = v111 + (float)(v121 * v118);
          v119[10] = v112 + (float)(v122 * v118);
          if ( v31 == 0 )
            goto LABEL_130;
          if ( (unsigned int)v116 >= *(_DWORD *)(v31 + 24) )
            goto LABEL_129;
          v123 = (float *)(v31 + 12LL * v116);
          v123[8] = v120;
          v123[9] = v121;
          v123[10] = v122;
          if ( v30 == 0 )
            goto LABEL_130;
          if ( (unsigned int)v116 >= *(_DWORD *)(v30 + 24) )
            goto LABEL_129;
          v124 = v30 + 8LL * v116;
          ++v98;
          *(float *)(v124 + 32) = v100;
          *(float *)(v124 + 36) = v144 * 6.0;
        }
        while ( v98 <= a4 );
      }
      if ( ++v32 == v27 )
      {
        a1 = v142;
        v26 = a4 + 1;
        v125 = v27 - 1;
        goto LABEL_109;
      }
    }
  }
  v125 = v27 - 1;
LABEL_109:
  v117 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, (unsigned int)(6 * a4 * v125));
  v126 = v117;
  if ( v125 < 1 )
  {
LABEL_123:
    if ( (a5 & 1) != 0 )
    {
      if ( a1 == 0 )
        goto LABEL_130;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__MarkDynamic)(a1, 0);
    }
    else if ( a1 == 0 )
    {
      goto LABEL_130;
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__Clear_0)(a1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_vertices)(a1, v29, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_normals)(a1, v31, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_uv)(a1, v30, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_triangles)(a1, v126, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(a1, 0);
    if ( (a5 & 1) == 0 )
      JUMPOUT(0x62CABD4);
  }
  else
  {
    v127 = 0;
    v128 = 0;
    v129 = 1;
    while ( a4 < 1 )
    {
LABEL_122:
      ++v128;
      v129 += v26;
      if ( v128 == v125 )
        goto LABEL_123;
    }
    if ( v117 != 0 )
    {
      v130 = *(_DWORD *)(v117 + 24);
      v131 = 0;
      v132 = v129;
      while ( v127 < v130 )
      {
        v133 = v127;
        v134 = v127 + 1;
        *(_DWORD *)(v117 + 4LL * (int)v133 + 32) = v132 - 1;
        if ( v134 >= v130 )
          break;
        v135 = v117 + 4LL * (int)v134;
        v136 = v134 + 1;
        *(_DWORD *)(v135 + 32) = v132;
        if ( v136 >= v130 )
          break;
        v137 = v136 + 1;
        v138 = a4 + v132;
        *(_DWORD *)(v117 + 4LL * (int)(v133 + 2) + 32) = a4 + v132;
        if ( v137 >= v130 )
          break;
        v139 = v137 + 1;
        *(_DWORD *)(v117 + 4LL * (int)(v133 + 3) + 32) = v132;
        if ( v139 >= v130 )
          break;
        v140 = v139 + 1;
        *(_DWORD *)(v117 + 4LL * (int)(v133 + 4) + 32) = a4 + v132 + 1;
        if ( v140 >= v130 )
          break;
        ++v131;
        ++v132;
        *(_DWORD *)(v117 + 4LL * (int)(v133 + 5) + 32) = v138;
        v127 = v140 + 1;
        if ( a4 == v131 )
        {
          v127 = v133 + 6;
          goto LABEL_122;
        }
      }
LABEL_129:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v117);
    }
LABEL_130:
    v141 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreIntestine___ctor(v141);
  }
}


// ===== GrahamVR.GrahamVRGoreMeshes :: private static float Noise3(Vector3 p, float seed)
// RVA 0x2F20718-0x2F207F4
float __fastcall GrahamVR_GrahamVRGoreMeshes__Noise3(float a1, float a2, float a3, float a4)
{
  long double v8; // q0
  float v9; // s3
  float v10; // s9
  long double v11; // q0

  v8 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
         0,
         (float)(a1 * 3.1) + a4,
         (float)(a2 * 3.1) + (float)(a4 * 0.7));
  v9 = a2 * 3.7;
  v10 = *(float *)&v8;
  v11 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
          0,
          v9 + (float)(a4 * 1.3),
          (float)(a3 * 3.7) + a4);
  return (float)((float)(v10 + *(float *)&v11)
               + ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
                   0,
                   (float)(a3 * 2.9) + (float)(a4 * 0.4),
                   (float)(a1 * 2.9) + (float)(a4 * 1.9)))
       / 3.0;
}


// ===== GrahamVR.GrahamVRGoreMeshes :: public static Mesh Blob(int variant, float lumpiness = 0.35, Nullable<Vector3> stretch)
// RVA 0x2F207F4-0x2F210A4
__int64 __fastcall GrahamVR_GrahamVRGoreMeshes__Blob(
        int a1,
        __int64 a2,
        __int64 a3,
        float a4,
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
        __int64 a22,
        __int64 a23)
{
  __int64 v26; // kr00_8
  float v27; // s10
  __int64 v28; // x8
  __int64 v29; // x20
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 result; // x0
  __int64 v37; // x21
  __int64 v38; // x22
  __int64 v39; // x23
  _DWORD *v40; // x0
  _DWORD *v41; // x1
  _DWORD *v42; // x26
  unsigned __int64 v43; // x8
  int v44; // w10
  __int64 v45; // x9
  int v46; // s1
  int v47; // w10
  __int64 v48; // x9
  int v49; // s1
  int v50; // w10
  __int64 v51; // x9
  int v52; // s1
  int v53; // w10
  __int64 v54; // x9
  int v55; // s1
  int v56; // w10
  __int64 v57; // x9
  int v58; // s1
  __int64 v59; // x9
  int v60; // s1
  unsigned __int64 v61; // x11
  int v62; // w28
  float *v63; // x8
  float v64; // s8
  float v65; // s15
  float v66; // s9
  unsigned int v67; // w8
  float v68; // s0
  unsigned int v69; // w26
  float v70; // s0
  float v71; // s14
  float v72; // s0
  float v73; // s0
  float v74; // s2
  float v75; // s3
  float v76; // s0
  float v77; // s1
  float v78; // s2
  float v79; // s3
  float v80; // s11
  float v81; // s10
  float v82; // s12
  float *v83; // x8
  float v84; // s0
  __int64 v85; // x8
  __int64 v86; // x9
  unsigned int v87; // w10
  float v88; // s0
  float v89; // s2
  float v90; // s3
  float v91; // s0
  float v92; // s1
  float v93; // s2
  float *v94; // x8
  float v95; // s0
  __int64 v96; // x8
  __int64 v97; // x9
  __int64 v98; // x10
  float v99; // s1
  float v100; // s0
  __int64 v101; // x8
  int v102; // w26
  int v103; // w29
  unsigned int v104; // w8
  int v105; // w10
  int v106; // w9
  __int64 v107; // x0
  __int64 v108; // x1
  __int64 v109; // x2
  __int64 v110; // x3
  _DWORD *v111; // [xsp+10h] [xbp+10h]
  unsigned __int64 v112; // [xsp+18h] [xbp+18h]
  unsigned int v113; // [xsp+2Ch] [xbp+2Ch]
  float v114; // [xsp+3Ch] [xbp+3Ch]
  float v116; // [xsp+4Ch] [xbp+4Ch]

  if ( (byte_6E346A5[60] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Mesh__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_Vector3__GetValueOrDefault__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_Vector3__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_blob_0___1_0_00___2_);
    byte_6E346A5[60] = 1;
  }
  a23 = 0;
  if ( (_BYTE)a2 != 0 )
  {
    v26 = a3;
    v27 = *((float *)&a2 + 1);
  }
  else
  {
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    v28 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v27 = *(float *)(v28 + 12);
    v26 = *(_QWORD *)(v28 + 16);
  }
  HIDWORD(a22) = a1;
  v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a22 + 4);
  *(float *)&a22 = a4;
  v30 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a22);
  *((float *)&a20 + 1) = v27;
  a21 = v26;
  v31 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a20 + 4);
  v32 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
          StringLiteral_blob_0___1_0_00___2_,
          v29,
          v30,
          v31,
          0);
  v33 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  v34 = v32;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    v33 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  }
  v35 = **(_QWORD **)(v33 + 184);
  if ( v35 == 0 )
    goto LABEL_78;
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v35,
          v34,
          &a23,
          M_Method_System_Collections_Generic_Dictionary_string__Mesh__TryGetValue__)
      & 1) != 0 )
    return a23;
  v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
    v37,
    M_Method_System_Collections_Generic_List_Vector3___ctor__);
  v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
    v38,
    M_Method_System_Collections_Generic_List_Vector2___ctor__);
  v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v39,
    M_Method_System_Collections_Generic_List_int___ctor__);
  v40 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 6);
  v42 = v40;
  if ( unk_6E343DE == 0 )
  {
    v40 = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  if ( v42 == nullptr )
    goto LABEL_78;
  LODWORD(v43) = v42[6];
  if ( (_DWORD)v43 == 0 )
    goto LABEL_77;
  v44 = byte_6E3446D[129];
  v45 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v46 = *(_DWORD *)(v45 + 68);
  *((_QWORD *)v42 + 4) = *(_QWORD *)(v45 + 60);
  v42[10] = v46;
  if ( v44 == 0 )
  {
    v40 = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v43 = *((_QWORD *)v42 + 3);
    byte_6E3446D[129] = 1;
  }
  if ( (v43 & 0xFFFFFFFE) == 0 )
    goto LABEL_77;
  v47 = byte_6E343E6[0];
  v48 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v49 = *(_DWORD *)(v48 + 56);
  *(_QWORD *)(v42 + 11) = *(_QWORD *)(v48 + 48);
  v42[13] = v49;
  if ( v47 == 0 )
  {
    v40 = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v43 = *((_QWORD *)v42 + 3);
    byte_6E343E6[0] = 1;
  }
  if ( (unsigned int)v43 <= 2 )
    goto LABEL_77;
  v50 = byte_6E3446D[2];
  v51 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v52 = *(_DWORD *)(v51 + 32);
  *((_QWORD *)v42 + 7) = *(_QWORD *)(v51 + 24);
  v42[16] = v52;
  if ( v50 == 0 )
  {
    v40 = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v43 = *((_QWORD *)v42 + 3);
    byte_6E3446D[2] = 1;
  }
  if ( (v43 & 0xFFFFFFFC) == 0 )
    goto LABEL_77;
  v53 = unk_6E343E5;
  v54 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v55 = *(_DWORD *)(v54 + 44);
  *(_QWORD *)(v42 + 17) = *(_QWORD *)(v54 + 36);
  v42[19] = v55;
  if ( v53 == 0 )
  {
    v40 = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v43 = *((_QWORD *)v42 + 3);
    unk_6E343E5 = 1;
  }
  if ( (unsigned int)v43 <= 4 )
    goto LABEL_77;
  v56 = byte_6E3446D[1];
  v57 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v58 = *(_DWORD *)(v57 + 80);
  *((_QWORD *)v42 + 10) = *(_QWORD *)(v57 + 72);
  v42[22] = v58;
  if ( v56 != 0 )
  {
    v43 = (unsigned int)v43;
  }
  else
  {
    v40 = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v43 = (unsigned int)v42[6];
    byte_6E3446D[1] = 1;
  }
  v114 = v27;
  if ( v43 <= 5 )
    goto LABEL_77;
  v59 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v60 = *(_DWORD *)(v59 + 92);
  *(_QWORD *)(v42 + 23) = *(_QWORD *)(v59 + 84);
  v42[25] = v60;
  if ( (int)v43 >= 1 )
  {
    v61 = 0;
    v111 = v42;
LABEL_35:
    if ( v61 < v43 )
    {
      if ( v37 != 0 )
      {
        v62 = *(_DWORD *)(v37 + 24);
        v112 = v61;
        v63 = (float *)&v42[3 * v61];
        v65 = v63[8];
        v64 = v63[9];
        v66 = v63[10];
        v67 = 0;
LABEL_38:
        v68 = vcvts_n_f32_s32(v67, 3u);
        v69 = 0;
        v113 = v67;
        v70 = (float)(v68 + v68) + -1.0;
        v116 = (float)((float)(v64 * v66) - (float)(v65 * v65)) * v70;
        *(float *)&a20 = (float)((float)(v65 * v64) - (float)(v66 * v66)) * v70;
        v71 = (float)((float)(v65 * v66) - (float)(v64 * v64)) * v70;
        while ( 1 )
        {
          if ( byte_6E3446D[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v72 = vcvts_n_f32_s32(v69, 3u);
          v73 = (float)(v72 + v72) + -1.0;
          v74 = v66 * v73;
          v75 = v66 + (float)(v65 * v73);
          v76 = *(float *)&a20 + (float)(v65 + (float)(v64 * v73));
          v77 = v116 + (float)(v64 + v74);
          v78 = v71 + v75;
          v79 = sqrtf((float)(v78 * v78) + (float)((float)(v76 * v76) + (float)(v77 * v77)));
          if ( v79 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v83 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v80 = *v83;
            v81 = v83[1];
            v82 = v83[2];
          }
          else
          {
            v80 = v76 / v79;
            v81 = v77 / v79;
            v82 = v78 / v79;
          }
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v84 = GrahamVR_GrahamVRGoreMeshes__Noise3(v80, v81, v82, (float)a1 * 7.3);
          v85 = *(_QWORD *)(v37 + 16);
          v86 = M_Method_System_Collections_Generic_List_Vector3__Add__;
          ++*(_DWORD *)(v37 + 28);
          if ( v85 == 0 )
            break;
          v87 = *(_DWORD *)(v37 + 24);
          v88 = (float)((float)((float)(v84 + -0.5) + (float)(v84 + -0.5)) * a4) + 1.0;
          v89 = v81 * v88;
          v90 = (float)(v82 * v88) * 0.5;
          v91 = v114 * (float)((float)(v80 * v88) * 0.5);
          v92 = *(float *)&v26 * (float)(v89 * 0.5);
          v93 = *((float *)&v26 + 1) * v90;
          if ( v87 >= *(_DWORD *)(v85 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
              v37,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v86 + 32) + 192LL) + 112LL),
              v91,
              v92,
              v93);
          }
          else
          {
            v94 = (float *)(v85 + 12LL * (int)v87);
            *(_DWORD *)(v37 + 24) = v87 + 1;
            v94[8] = v91;
            v94[9] = v92;
            v94[10] = v93;
          }
          ((void (__fastcall *)(float, float))atan2f)(v82, v80);
          if ( v38 == 0 )
            break;
          v96 = *(_QWORD *)(v38 + 16);
          v97 = M_Method_System_Collections_Generic_List_Vector2__Add__;
          ++*(_DWORD *)(v38 + 28);
          if ( v96 == 0 )
            break;
          v98 = *(int *)(v38 + 24);
          v99 = (float)(v81 * 0.5) + 0.5;
          v100 = (float)(v95 / 6.2832) + 0.5;
          if ( (unsigned int)v98 >= *(_DWORD *)(v96 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
              v38,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v97 + 32) + 192LL) + 112LL),
              v100,
              v99);
          }
          else
          {
            v101 = v96 + 8 * v98;
            *(_DWORD *)(v38 + 24) = v98 + 1;
            *(float *)(v101 + 32) = v100;
            *(float *)(v101 + 36) = v99;
          }
          if ( ++v69 == 9 )
          {
            v67 = v113 + 1;
            if ( v113 != 8 )
              goto LABEL_38;
            v102 = 0;
LABEL_62:
            v103 = 0;
            while ( 1 )
            {
              v40 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 6);
              if ( v40 == nullptr )
                goto LABEL_78;
              v104 = v40[6];
              v41 = v40;
              if ( v104 == 0 )
                goto LABEL_77;
              v40[8] = v62 + v103;
              if ( v104 == 1 )
                goto LABEL_77;
              v105 = v62 + v103 + 1;
              v40[9] = v105;
              if ( v104 <= 2 )
                goto LABEL_77;
              v106 = v62 + v103 + 9;
              v40[10] = v106;
              if ( v104 == 3 )
                goto LABEL_77;
              v40[11] = v105;
              if ( v104 <= 4 )
                goto LABEL_77;
              v40[12] = v62 + v103 + 10;
              if ( v104 == 5 )
                goto LABEL_77;
              v40[13] = v106;
              if ( v39 == 0 )
                goto LABEL_78;
              v40 = (_DWORD *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD))System_Collections_Generic_List_int___AddRange)(
                                v39,
                                v40,
                                M_Method_System_Collections_Generic_List_int__AddRange__);
              if ( ++v103 == 8 )
              {
                ++v102;
                v62 += 9;
                if ( v102 != 8 )
                  goto LABEL_62;
                v42 = v111;
                v61 = v112 + 1;
                v43 = (unsigned int)*((_QWORD *)v111 + 3);
                if ( (__int64)(v112 + 1) < (int)*((_QWORD *)v111 + 3) )
                  goto LABEL_35;
                goto LABEL_74;
              }
            }
          }
        }
      }
      goto LABEL_78;
    }
LABEL_77:
    ((void (__fastcall *)(_DWORD *, _DWORD *))unk_2D83BE8)(v40, v41);
LABEL_78:
    v107 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreMeshes__Build(v107, v108, v109, v110);
  }
LABEL_74:
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_GrahamVRGoreMeshes__Build(v34, v37, v38, v39);
  a23 = result;
  return result;
}


// ===== GrahamVR.GrahamVRGoreMeshes :: private static Mesh Build(string key, List<Vector3> v, List<Vector2> uv, List<int> tr)
// RVA 0x2F210A4-0x2F211E4
__int64 __fastcall GrahamVR_GrahamVRGoreMeshes__Build(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (byte_6E346A5[69] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Mesh__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    byte_6E346A5[69] = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v8, 0);
  if ( v8 == 0 )
    goto LABEL_8;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v8, a1, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetVertices)(v8, a2, 0);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetUVs)(v8, 0, a3, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTriangles_2)(v8, a4, 0, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateNormals)(v8, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateTangents)(v8, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v8, 0);
  v10 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  }
  v9 = **(_QWORD **)(v10 + 184);
  if ( v9 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
      v9,
      a1,
      v8,
      M_Method_System_Collections_Generic_Dictionary_string__Mesh__set_Item__);
    return v8;
  }
  else
  {
LABEL_8:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
    return GrahamVR_GrahamVRGoreMeshes__Vertebra(v12);
  }
}


// ===== GrahamVR.GrahamVRGoreMeshes :: public static Mesh Vertebra()
// RVA 0x2F211E4-0x2F21488
__int64 __fastcall GrahamVR_GrahamVRGoreMeshes__Vertebra(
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
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v13; // x19
  __int64 v14; // x20
  __int64 v15; // x21
  __n128 v16; // q0
  __n128 v17; // q0
  __int64 v18; // x0

  if ( (byte_6E346A5[62] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Mesh__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_vertebra);
    byte_6E346A5[62] = 1;
  }
  v10 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  }
  v11 = **(_QWORD **)(v10 + 184);
  if ( v11 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v11,
            StringLiteral_vertebra,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_string__Mesh__TryGetValue__)
        & 1) != 0 )
    {
      return a10;
    }
    else
    {
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
        v13,
        M_Method_System_Collections_Generic_List_Vector3___ctor__);
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
        v14,
        M_Method_System_Collections_Generic_List_Vector2___ctor__);
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
        v15,
        M_Method_System_Collections_Generic_List_int___ctor__);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreMeshes__Cylinder(v13);
      GrahamVR_GrahamVRGoreMeshes__Box(v13, v14, v15, 0.0, 0.02, -0.42, 0.22, 0.3, 0.36);
      v16 = GrahamVR_GrahamVRGoreMeshes__Box(v13, v14, v15, 0.0, -0.05, -0.82, 0.14, 0.26, 0.55);
      v16.n128_u32[0] = 0.5;
      v17 = GrahamVR_GrahamVRGoreMeshes__Box(v13, v14, v15, v16.n128_f64[0], 0.02, -0.35, 0.5, 0.16, 0.16);
      v17.n128_u32[0] = -0.5;
      GrahamVR_GrahamVRGoreMeshes__Box(v13, v14, v15, v17.n128_f64[0], 0.02, -0.35, 0.5, 0.16, 0.16);
      return GrahamVR_GrahamVRGoreMeshes__Build(StringLiteral_vertebra, v13, v14, v15);
    }
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return ((__int64 (__fastcall *)(__int64))GrahamVR_GrahamVRGoreMeshes__Cylinder)(v18);
  }
}


// ===== GrahamVR.GrahamVRGoreMeshes :: private static void Cylinder(List<Vector3> v, List<Vector2> uv, List<int> tr, Vector3 c, float r, float h, int sides)
// RVA 0x2F21488-0x2F21C34
__n128 __fastcall GrahamVR_GrahamVRGoreMeshes__Cylinder(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        _DWORD *a16,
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
        __int64 a27)
{
  float v32; // s10
  int v33; // w23
  int v34; // w24
  float v35; // s12
  __int64 v36; // kr00_8
  float32x2_t *v37; // x9
  __int64 v38; // x8
  float v39; // s0
  float32x2_t v40; // d1
  __int64 v41; // x9
  unsigned int v42; // w10
  float32x2_t v43; // d5
  float v44; // s15
  float v45; // s2
  float32x2_t v46; // d0
  float v47; // s2
  float32x2_t *v48; // x8
  __int64 v49; // x8
  __int64 v50; // x9
  __int64 v51; // x10
  __int64 v52; // x8
  float32x2_t *v53; // x9
  __int64 v54; // x8
  float v55; // s0
  float32x2_t v56; // d1
  __int64 v57; // x9
  unsigned int v58; // w10
  float v59; // s2
  float32x2_t v60; // d0
  float v61; // s2
  float32x2_t *v62; // x8
  __int64 v63; // x8
  __int64 v64; // x9
  __int64 v65; // x10
  __int64 v66; // x8
  int v67; // w24
  _DWORD *v68; // x0
  unsigned int v69; // w8
  _DWORD *v70; // x1
  __n128 result; // q0
  __int64 v72; // x8
  unsigned __int64 v73; // x29
  unsigned int v74; // w24
  float v75; // s10
  unsigned int v76; // w8
  float *v77; // x10
  __int64 v78; // x9
  float v79; // s0
  float v80; // s1
  float v81; // s2
  __int64 v82; // x10
  float v83; // s0
  float v84; // s1
  float v85; // s2
  float *v86; // x9
  __int64 v87; // x8
  __int64 v88; // x9
  __int64 v89; // x10
  int v90; // w27
  float v91; // s12
  __int64 v92; // kr08_8
  __int64 v93; // x8
  __int64 v94; // x9
  unsigned int v95; // w10
  float v96; // s0
  float v97; // s2
  float *v98; // x8
  __int64 v99; // x8
  __int64 v100; // x9
  __int64 v101; // x10
  float v102; // s1
  __int64 v103; // x8
  int v104; // w27
  unsigned int v105; // w8
  int v106; // w8
  unsigned int v107; // w8
  __int64 v108; // x0
  __int64 v109; // x1
  __int64 v110; // x2
  double v111; // d0
  float v112; // s1
  float v113; // s2
  float v114; // s3
  float v115; // s4
  float v116; // s5
  _DWORD *v117; // [xsp+10h] [xbp+10h]
  float32x2_t v119; // [xsp+30h] [xbp+30h]
  _BOOL4 v120; // [xsp+30h] [xbp+30h]

  if ( (byte_6E346A5[65] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    byte_6E346A5[65] = 1;
  }
  if ( a1 == 0 )
    goto LABEL_86;
  if ( (a4 & 0x80000000) == 0 )
  {
    v32 = (float)a4;
    v33 = *(_DWORD *)(a1 + 24);
    v34 = 0;
    while ( 1 )
    {
      v35 = (float)v34 / v32;
      ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
        (char *)&a27 + 4,
        &a27,
        (float)(v35 * 3.1416) + (float)(v35 * 3.1416));
      v36 = a27;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v37 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v38 = *(_QWORD *)(a1 + 16);
      v39 = v37[4].n64_f32[0];
      v40.n64_u64[0] = v37[3].n64_u64[0];
      v41 = M_Method_System_Collections_Generic_List_Vector3__Add__;
      ++*(_DWORD *)(a1 + 28);
      if ( v38 == 0 )
        goto LABEL_86;
      v42 = *(_DWORD *)(a1 + 24);
      v43.n64_f32[0] = a5 + (float)(*(float *)&v36 * a8);
      v43.n64_f32[1] = a6 + (float)(a8 * 0.0);
      v44 = a7 + (float)(*((float *)&v36 + 1) * a8);
      v119.n64_u64[0] = v43.n64_u64[0];
      v45 = (float)(v39 * a9) * 0.5;
      v46.n64_u64[0] = vadd_f32(v43, vmul_f32(vmul_n_f32(v40, a9), (float32x2_t)0x3F0000003F000000LL)).n64_u64[0];
      v47 = v44 + v45;
      if ( v42 >= *(_DWORD *)(v38 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, double, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 32) + 192LL) + 112LL),
          v46.n64_f64[0],
          v46.n64_f32[1],
          v47);
      }
      else
      {
        v48 = (float32x2_t *)(v38 + 12LL * (int)v42);
        *(_DWORD *)(a1 + 24) = v42 + 1;
        v48[4].n64_u64[0] = v46.n64_u64[0];
        v48[5].n64_f32[0] = v47;
      }
      if ( a2 == 0 )
        goto LABEL_86;
      v49 = *(_QWORD *)(a2 + 16);
      v50 = M_Method_System_Collections_Generic_List_Vector2__Add__;
      ++*(_DWORD *)(a2 + 28);
      if ( v49 == 0 )
        goto LABEL_86;
      v51 = *(int *)(a2 + 24);
      if ( (unsigned int)v51 >= *(_DWORD *)(v49 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
          a2,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v50 + 32) + 192LL) + 112LL),
          (float)v34 / v32,
          1.0);
      }
      else
      {
        v52 = v49 + 8 * v51;
        *(_DWORD *)(a2 + 24) = v51 + 1;
        *(float *)(v52 + 32) = v35;
        *(_DWORD *)(v52 + 36) = 1065353216;
      }
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v53 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v54 = *(_QWORD *)(a1 + 16);
      v55 = v53[4].n64_f32[0];
      v56.n64_u64[0] = v53[3].n64_u64[0];
      v57 = M_Method_System_Collections_Generic_List_Vector3__Add__;
      ++*(_DWORD *)(a1 + 28);
      if ( v54 == 0 )
        goto LABEL_86;
      v58 = *(_DWORD *)(a1 + 24);
      v59 = (float)(v55 * a9) * -0.5;
      v60.n64_u64[0] = vadd_f32(v119, vmul_f32(vmul_n_f32(v56, a9), (float32x2_t)0xBF000000BF000000LL)).n64_u64[0];
      v61 = v44 + v59;
      if ( v58 >= *(_DWORD *)(v54 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, double, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 32) + 192LL) + 112LL),
          v60.n64_f64[0],
          v60.n64_f32[1],
          v61);
      }
      else
      {
        v62 = (float32x2_t *)(v54 + 12LL * (int)v58);
        *(_DWORD *)(a1 + 24) = v58 + 1;
        v62[4].n64_u64[0] = v60.n64_u64[0];
        v62[5].n64_f32[0] = v61;
      }
      v63 = *(_QWORD *)(a2 + 16);
      v64 = M_Method_System_Collections_Generic_List_Vector2__Add__;
      ++*(_DWORD *)(a2 + 28);
      if ( v63 == 0 )
        goto LABEL_86;
      v65 = *(int *)(a2 + 24);
      if ( (unsigned int)v65 >= *(_DWORD *)(v63 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, double))System_Collections_Generic_List_Vector2___AddWithResize)(
          a2,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v64 + 32) + 192LL) + 112LL),
          (float)v34 / v32,
          0.0);
      }
      else
      {
        v66 = v63 + 8 * v65;
        *(_DWORD *)(a2 + 24) = v65 + 1;
        *(float *)(v66 + 32) = v35;
        *(_DWORD *)(v66 + 36) = 0;
      }
      if ( ++v34 > a4 )
      {
        v120 = a4 != 0;
        if ( a4 == 0 )
          break;
        v67 = a4;
        while ( 1 )
        {
          v68 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 6);
          if ( v68 == nullptr )
            goto LABEL_86;
          v69 = v68[6];
          v70 = v68;
          if ( v69 == 0 )
            goto LABEL_87;
          v68[8] = v33;
          if ( v69 == 1 )
            goto LABEL_87;
          v68[9] = v33 + 2;
          if ( v69 <= 2 )
            goto LABEL_87;
          v68[10] = v33 + 1;
          if ( v69 == 3 )
            goto LABEL_87;
          v68[11] = v33 + 1;
          if ( v69 <= 4 )
            goto LABEL_87;
          v68[12] = v33 + 2;
          if ( v69 == 5 )
            goto LABEL_87;
          v68[13] = v33 + 3;
          if ( a3 == 0 )
            goto LABEL_86;
          ((void (__fastcall *)(__int64, _DWORD *, _QWORD))System_Collections_Generic_List_int___AddRange)(
            a3,
            v68,
            M_Method_System_Collections_Generic_List_int__AddRange__);
          --v67;
          v33 += 2;
          if ( v67 == 0 )
            goto LABEL_41;
        }
      }
    }
  }
  v120 = false;
LABEL_41:
  v68 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 2);
  if ( v68 == nullptr )
  {
LABEL_86:
    v68 = (_DWORD *)((__int64 (*)(void))unk_2D83BE0)();
LABEL_87:
    v108 = ((__int64 (__fastcall *)(_DWORD *, _DWORD *))unk_2D83BE8)(v68, v70);
    return GrahamVR_GrahamVRGoreMeshes__Box(v108, v109, v110, v111, v112, v113, v114, v115, v116);
  }
  v72 = *((_QWORD *)v68 + 3);
  if ( (_DWORD)v72 == 0 )
    goto LABEL_87;
  *((float *)v68 + 8) = a9 * 0.5;
  if ( (_DWORD)v72 == 1 )
    goto LABEL_87;
  result.n128_f32[0] = a9 * -0.5;
  *((float *)v68 + 9) = a9 * -0.5;
  if ( (int)v72 >= 1 )
  {
    v73 = 0;
    v117 = v68;
    while ( v73 < (unsigned int)v72 )
    {
      v74 = *(_DWORD *)(a1 + 24);
      v75 = *(float *)&v68[v73 + 8];
      v76 = v74;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v76 = *(_DWORD *)(a1 + 24);
        byte_6E343E6[0] = 1;
      }
      v77 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v78 = *(_QWORD *)(a1 + 16);
      v79 = v77[6];
      v80 = v77[7];
      v81 = v77[8];
      v82 = M_Method_System_Collections_Generic_List_Vector3__Add__;
      ++*(_DWORD *)(a1 + 28);
      if ( v78 == 0 )
        goto LABEL_86;
      v83 = a5 + (float)(v75 * v79);
      v84 = a6 + (float)(v75 * v80);
      v85 = a7 + (float)(v75 * v81);
      if ( v76 >= *(_DWORD *)(v78 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 32) + 192LL) + 112LL),
          v83,
          v84,
          v85);
      }
      else
      {
        v86 = (float *)(v78 + 12LL * (int)v76);
        *(_DWORD *)(a1 + 24) = v76 + 1;
        v86[8] = v83;
        v86[9] = v84;
        v86[10] = v85;
      }
      if ( a2 == 0 )
        goto LABEL_86;
      v87 = *(_QWORD *)(a2 + 16);
      v88 = M_Method_System_Collections_Generic_List_Vector2__Add__;
      ++*(_DWORD *)(a2 + 28);
      if ( v87 == 0 )
        goto LABEL_86;
      v89 = *(int *)(a2 + 24);
      if ( (unsigned int)v89 >= *(_DWORD *)(v87 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
          a2,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v88 + 32) + 192LL) + 112LL),
          0.5,
          0.5);
        if ( (a4 & 0x80000000) == 0 )
        {
LABEL_59:
          v90 = 0;
          v91 = a6 + v75;
          do
          {
            ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
              (char *)&a26 + 4,
              &a26,
              (float)((float)((float)v90 / (float)a4) * 3.1416) + (float)((float)((float)v90 / (float)a4) * 3.1416));
            v92 = a26;
            v93 = *(_QWORD *)(a1 + 16);
            v94 = M_Method_System_Collections_Generic_List_Vector3__Add__;
            ++*(_DWORD *)(a1 + 28);
            if ( v93 == 0 )
              goto LABEL_86;
            v95 = *(_DWORD *)(a1 + 24);
            v96 = a5 + (float)(*(float *)&v92 * a8);
            v97 = a7 + (float)(*((float *)&v92 + 1) * a8);
            if ( v95 >= *(_DWORD *)(v93 + 24) )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                a1,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v94 + 32) + 192LL) + 112LL),
                v96,
                v91,
                v97);
            }
            else
            {
              v98 = (float *)(v93 + 12LL * (int)v95);
              *(_DWORD *)(a1 + 24) = v95 + 1;
              v98[8] = v96;
              v98[9] = v91;
              v98[10] = v97;
            }
            v99 = *(_QWORD *)(a2 + 16);
            v100 = M_Method_System_Collections_Generic_List_Vector2__Add__;
            ++*(_DWORD *)(a2 + 28);
            if ( v99 == 0 )
              goto LABEL_86;
            v101 = *(int *)(a2 + 24);
            result.n128_f32[0] = (float)(*(float *)&v92 * 0.5) + 0.5;
            v102 = (float)(*((float *)&v92 + 1) * 0.5) + 0.5;
            if ( (unsigned int)v101 >= *(_DWORD *)(v99 + 24) )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                a2,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v100 + 32) + 192LL) + 112LL),
                result.n128_f32[0],
                v102);
            }
            else
            {
              v103 = v99 + 8 * v101;
              *(_DWORD *)(a2 + 24) = v101 + 1;
              *(_DWORD *)(v103 + 32) = result.n128_u32[0];
              *(float *)(v103 + 36) = v102;
            }
          }
          while ( ++v90 <= a4 );
        }
      }
      else
      {
        result.n128_u64[0] = 0x3F0000003F000000LL;
        *(_DWORD *)(a2 + 24) = v89 + 1;
        *(_QWORD *)(v87 + 8 * v89 + 32) = 0x3F0000003F000000LL;
        if ( (a4 & 0x80000000) == 0 )
          goto LABEL_59;
      }
      if ( v120 )
      {
        v104 = 0;
        do
        {
          v68 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 3);
          v70 = v68;
          if ( v75 <= 0.0 )
          {
            if ( v68 == nullptr )
              goto LABEL_86;
            v107 = v68[6];
            if ( v107 == 0 )
              goto LABEL_87;
            v68[8] = v74;
            if ( v107 == 1 )
              goto LABEL_87;
            v68[9] = v74 + v104 + 1;
            if ( v107 <= 2 )
              goto LABEL_87;
            v106 = v74 + v104 + 2;
          }
          else
          {
            if ( v68 == nullptr )
              goto LABEL_86;
            v105 = v68[6];
            if ( v105 == 0 )
              goto LABEL_87;
            v68[8] = v74;
            if ( v105 == 1 )
              goto LABEL_87;
            v68[9] = v74 + v104 + 2;
            if ( v105 <= 2 )
              goto LABEL_87;
            v106 = v74 + v104 + 1;
          }
          v68[10] = v106;
          if ( a3 == 0 )
            goto LABEL_86;
          ((void (__fastcall *)(__int64, _DWORD *, _QWORD))System_Collections_Generic_List_int___AddRange)(
            a3,
            v68,
            M_Method_System_Collections_Generic_List_int__AddRange__);
          ++v104;
        }
        while ( a4 != v104 );
      }
      v68 = v117;
      ++v73;
      LODWORD(v72) = v117[6];
      if ( (__int64)v73 >= (int)v72 )
        return result;
    }
    goto LABEL_87;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreMeshes :: private static void Box(List<Vector3> v, List<Vector2> uv, List<int> tr, Vector3 c, Vector3 size)
// RVA 0x2F21C34-0x2F22140
_DWORD *__fastcall GrahamVR_GrahamVRGoreMeshes__Box(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  _DWORD *result; // x0
  _DWORD *v14; // x1
  __int128 v15; // q4
  __int128 v16; // q5
  _DWORD *v17; // x22
  unsigned __int64 v18; // x8
  int v19; // w10
  __int64 v20; // x9
  int v21; // s1
  int v22; // w10
  __int64 v23; // x9
  int v24; // s1
  int v25; // w10
  __int64 v26; // x9
  int v27; // s1
  int v28; // w10
  __int64 v29; // x9
  int v30; // s1
  int v31; // w10
  __int64 v32; // x9
  int v33; // s1
  __int64 v34; // x9
  int v35; // s1
  float v36; // s9
  unsigned __int64 v37; // x23
  float32x2_t v38; // d10
  float *v39; // x8
  int v40; // w29
  unsigned int v41; // w26
  float v42; // s0
  float v43; // s8
  float v44; // s14
  float32x2_t v45; // d15
  __int64 v46; // x8
  __int64 v47; // x9
  unsigned int v48; // w10
  float v49; // s0
  float32x2_t v50; // d1
  __int64 v51; // x8
  __int64 v52; // x8
  __int64 v53; // x9
  __int64 v54; // x10
  float v55; // s0
  float v56; // s1
  __int64 v57; // x8
  unsigned int v58; // w8
  __int64 v59; // x0
  __int128 v60; // [xsp+10h] [xbp+10h]
  __int128 v61; // [xsp+20h] [xbp+20h]
  float32x2_t v64; // [xsp+40h] [xbp+40h]
  float32x2_t v66; // [xsp+50h] [xbp+50h]
  float32x2_t v68; // [xsp+60h] [xbp+60h]
  float v70; // [xsp+70h] [xbp+70h]

  if ( (byte_6E346A5[66] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E346A5[66] = 1;
  }
  result = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 6);
  v17 = result;
  if ( unk_6E343DE == 0 )
  {
    result = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  if ( v17 == nullptr )
  {
LABEL_54:
    result = (_DWORD *)((__int64 (*)(void))unk_2D83BE0)();
LABEL_55:
    v59 = ((__int64 (__fastcall *)(_DWORD *, _DWORD *))unk_2D83BE8)(result, v14);
    return (_DWORD *)GrahamVR_GrahamVRGoreMeshes__Rib(v59);
  }
  LODWORD(v18) = v17[6];
  if ( (_DWORD)v18 == 0 )
    goto LABEL_55;
  v19 = byte_6E3446D[129];
  v20 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v21 = *(_DWORD *)(v20 + 68);
  *((_QWORD *)v17 + 4) = *(_QWORD *)(v20 + 60);
  v17[10] = v21;
  if ( v19 == 0 )
  {
    result = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v18 = *((_QWORD *)v17 + 3);
    byte_6E3446D[129] = 1;
  }
  if ( (v18 & 0xFFFFFFFE) == 0 )
    goto LABEL_55;
  v22 = byte_6E343E6[0];
  v23 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v24 = *(_DWORD *)(v23 + 56);
  *(_QWORD *)(v17 + 11) = *(_QWORD *)(v23 + 48);
  v17[13] = v24;
  if ( v22 == 0 )
  {
    result = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v18 = *((_QWORD *)v17 + 3);
    byte_6E343E6[0] = 1;
  }
  if ( (unsigned int)v18 <= 2 )
    goto LABEL_55;
  v25 = byte_6E3446D[2];
  v26 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v27 = *(_DWORD *)(v26 + 32);
  *((_QWORD *)v17 + 7) = *(_QWORD *)(v26 + 24);
  v17[16] = v27;
  if ( v25 == 0 )
  {
    result = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v18 = *((_QWORD *)v17 + 3);
    byte_6E3446D[2] = 1;
  }
  if ( (v18 & 0xFFFFFFFC) == 0 )
    goto LABEL_55;
  v28 = unk_6E343E5;
  v29 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v30 = *(_DWORD *)(v29 + 44);
  *(_QWORD *)(v17 + 17) = *(_QWORD *)(v29 + 36);
  v17[19] = v30;
  if ( v28 == 0 )
  {
    result = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v18 = *((_QWORD *)v17 + 3);
    unk_6E343E5 = 1;
  }
  if ( (unsigned int)v18 <= 4 )
    goto LABEL_55;
  v31 = byte_6E3446D[1];
  v32 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v33 = *(_DWORD *)(v32 + 80);
  *((_QWORD *)v17 + 10) = *(_QWORD *)(v32 + 72);
  v17[22] = v33;
  if ( v31 != 0 )
  {
    v18 = (unsigned int)v18;
  }
  else
  {
    result = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v18 = (unsigned int)v17[6];
    byte_6E3446D[1] = 1;
  }
  if ( v18 <= 5 )
    goto LABEL_55;
  v34 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v35 = *(_DWORD *)(v34 + 92);
  *(_QWORD *)(v17 + 23) = *(_QWORD *)(v34 + 84);
  v17[25] = v35;
  if ( (int)v18 >= 1 )
  {
    v36 = a7 * 0.5;
    v37 = 0;
    v38.n64_u64[0] = vmul_f32((float32x2_t)__PAIR64__(LODWORD(a9), LODWORD(a8)), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
    v64.n64_u64[0] = __PAIR64__(LODWORD(a6), LODWORD(a5));
LABEL_25:
    if ( v37 >= v18 )
      goto LABEL_55;
    if ( a1 != 0 )
    {
      v39 = (float *)&v17[3 * v37];
      v40 = *(_DWORD *)(a1 + 24);
      v41 = 0;
      v42 = v39[10];
      *(_QWORD *)&v16 = *((_QWORD *)v39 + 4);
      *(float32x2_t *)&v15 = vmul_f32(*(float32x2_t *)&v16, *(float32x2_t *)&v16);
      v43 = *((float *)&v16 + 1);
      v44 = vmuls_lane_f32(*(float *)&v16, *(float32x2_t *)&v16, 1) - (float)(v42 * v42);
      v45.n64_u64[0] = vsub_f32(vrev64_s32(vmul_n_f32(*(float32x2_t *)&v16, v42)), *(float32x2_t *)&v15).n64_u64[0];
      v68.n64_u64[0] = __PAIR64__(DWORD1(v16), LODWORD(v42));
      v70 = *(float *)&v16;
      v66.n64_u64[0] = __PAIR64__(LODWORD(v42), v16);
      while ( 1 )
      {
        v46 = *(_QWORD *)(a1 + 16);
        *(float *)&v15 = (v41 & 1) != 0 ? 1.0 : -1.0;
        v47 = M_Method_System_Collections_Generic_List_Vector3__Add__;
        *(float *)&v16 = v41 >= 2 ? 1.0 : -1.0;
        ++*(_DWORD *)(a1 + 28);
        if ( v46 == 0 )
          break;
        v48 = *(_DWORD *)(a1 + 24);
        v49 = a4 + (float)(v36 * (float)((float)(v44 * *(float *)&v16) + (float)(v70 + (float)(v43 * *(float *)&v15))));
        v50.n64_u64[0] = vadd_f32(
                           v64,
                           vmul_f32(
                             v38,
                             vadd_f32(
                               vmul_n_f32(v45, *(float *)&v16),
                               vrev64_s32(vadd_f32(v68, vmul_n_f32(v66, *(float *)&v15)))))).n64_u64[0];
        if ( v48 >= *(_DWORD *)(v46 + 24) )
        {
          v60 = v16;
          v61 = v15;
          ((void (__fastcall *)(__int64, _QWORD, float, double, float))System_Collections_Generic_List_Vector3___AddWithResize)(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 32) + 192LL) + 112LL),
            v49,
            v50.n64_f64[0],
            v50.n64_f32[1]);
          v16 = v60;
          v15 = v61;
        }
        else
        {
          v51 = v46 + 12LL * (int)v48;
          *(_DWORD *)(a1 + 24) = v48 + 1;
          *(float *)(v51 + 32) = v49;
          *(float32x2_t *)(v51 + 36) = v50;
        }
        if ( a2 == 0 )
          break;
        v52 = *(_QWORD *)(a2 + 16);
        v53 = M_Method_System_Collections_Generic_List_Vector2__Add__;
        ++*(_DWORD *)(a2 + 28);
        if ( v52 == 0 )
          break;
        v54 = *(int *)(a2 + 24);
        v55 = (float)(*(float *)&v15 * 0.5) + 0.5;
        v56 = (float)(*(float *)&v16 * 0.5) + 0.5;
        if ( (unsigned int)v54 >= *(_DWORD *)(v52 + 24) )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
            a2,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 32) + 192LL) + 112LL),
            v55,
            v56);
        }
        else
        {
          v57 = v52 + 8 * v54;
          *(_DWORD *)(a2 + 24) = v54 + 1;
          *(float *)(v57 + 32) = v55;
          *(float *)(v57 + 36) = v56;
        }
        if ( ++v41 == 4 )
        {
          result = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 6);
          if ( result == nullptr )
            goto LABEL_54;
          v58 = result[6];
          v14 = result;
          if ( v58 == 0 )
            goto LABEL_55;
          result[8] = v40;
          if ( v58 == 1 )
            goto LABEL_55;
          result[9] = v40 + 1;
          if ( v58 <= 2 )
            goto LABEL_55;
          result[10] = v40 + 2;
          if ( v58 == 3 )
            goto LABEL_55;
          result[11] = v40 + 1;
          if ( v58 <= 4 )
            goto LABEL_55;
          result[12] = v40 + 3;
          if ( v58 == 5 )
            goto LABEL_55;
          result[13] = v40 + 2;
          if ( a3 == 0 )
            goto LABEL_54;
          result = (_DWORD *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD))System_Collections_Generic_List_int___AddRange)(
                               a3,
                               result,
                               M_Method_System_Collections_Generic_List_int__AddRange__);
          ++v37;
          v18 = (unsigned int)*((_QWORD *)v17 + 3);
          if ( (__int64)v37 < (int)*((_QWORD *)v17 + 3) )
            goto LABEL_25;
          return result;
        }
      }
    }
    goto LABEL_54;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreMeshes :: public static Mesh Rib(bool left)
// RVA 0x2F22140-0x2F224D4
__int64 __fastcall GrahamVR_GrahamVRGoreMeshes__Rib(
        char a1,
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
  __int64 *v12; // x8
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v16; // x21
  __int64 v17; // x22
  int v18; // w24
  float v19; // s8
  long double v20; // q0
  __int64 v21; // x8
  __int64 v22; // x9
  float v23; // s1
  float v24; // s2
  float v25; // s0
  unsigned int v26; // w10
  float v27; // s1
  float v28; // s2
  float *v29; // x8
  float v30; // s0
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x10
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 v41; // x2

  if ( (byte_6E346A5[63] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Mesh__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Mesh__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ribL);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ribR);
    byte_6E346A5[63] = 1;
  }
  v11 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  a10 = 0;
  if ( (a1 & 1) != 0 )
    v12 = (__int64 *)&StringLiteral_ribL;
  else
    v12 = (__int64 *)&StringLiteral_ribR;
  v13 = *v12;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  }
  v14 = **(_QWORD **)(v11 + 184);
  if ( v14 == 0 )
  {
LABEL_36:
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreMeshes__WoundPlug(v39, v40, v41);
  }
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v14,
          v13,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_string__Mesh__TryGetValue__)
      & 1) == 0 )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
      v16,
      M_Method_System_Collections_Generic_List_Vector3___ctor__);
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_float__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_float____ctor)(
      v17,
      M_Method_System_Collections_Generic_List_float___ctor__);
    if ( v16 != 0 )
    {
      v18 = 0;
      while ( 1 )
      {
        v19 = (float)v18 / 10.0;
        ((void (__fastcall *)(char *, __int64 *, float))sincosf)((char *)&a9 + 4, &a9, (float)(v19 * 3.1416) * 0.62);
        LODWORD(v20) = HIDWORD(a9);
        v21 = *(_QWORD *)(v16 + 16);
        v22 = M_Method_System_Collections_Generic_List_Vector3__Add__;
        if ( (a1 & 1) != 0 )
          *(float *)&v20 = -*((float *)&a9 + 1);
        v23 = *(float *)&a9;
        ++*(_DWORD *)(v16 + 28);
        if ( v21 == 0 )
          break;
        v24 = v23 * 0.5;
        v25 = *(float *)&v20 * 0.5;
        v26 = *(_DWORD *)(v16 + 24);
        v27 = v19 * -0.12;
        v28 = 0.5 - v24;
        if ( v26 >= *(_DWORD *)(v21 + 24) )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
            v16,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 32) + 192LL) + 112LL),
            v25,
            v27,
            v28);
        }
        else
        {
          v29 = (float *)(v21 + 12LL * (int)v26);
          *(_DWORD *)(v16 + 24) = v26 + 1;
          v29[8] = v25;
          v29[9] = v27;
          v29[10] = v28;
        }
        if ( v19 <= 1.0 )
          v30 = (float)v18 / 10.0;
        else
          v30 = 1.0;
        *(float *)&v20 = (float)(v30 * -0.025) + 0.05;
        if ( v19 < 0.0 )
          *(float *)&v20 = 0.05;
        if ( v17 == 0 )
          break;
        v31 = *(_QWORD *)(v17 + 16);
        v32 = M_Method_System_Collections_Generic_List_float__Add__;
        ++*(_DWORD *)(v17 + 28);
        if ( v31 == 0 )
          break;
        v33 = *(int *)(v17 + 24);
        if ( (unsigned int)v33 >= *(_DWORD *)(v31 + 24) )
        {
          ((void (__fastcall *)(__int64, _QWORD, long double))System_Collections_Generic_List_float___AddWithResize)(
            v17,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 32) + 192LL) + 112LL),
            v20);
        }
        else
        {
          *(_DWORD *)(v17 + 24) = v33 + 1;
          *(_DWORD *)(v31 + 4 * v33 + 32) = LODWORD(v20);
        }
        if ( ++v18 == 11 )
        {
          v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v15, 0);
          if ( v15 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v15, v13, 0);
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            GrahamVR_GrahamVRGoreMeshes__Tube(v15, v16, v17, 6, 0, v34, v35, v36);
            v37 = **(_QWORD **)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 184LL);
            if ( v37 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                v37,
                v13,
                v15,
                M_Method_System_Collections_Generic_Dictionary_string__Mesh__set_Item__);
              return v15;
            }
          }
          goto LABEL_36;
        }
      }
    }
    goto LABEL_36;
  }
  return a10;
}


// ===== GrahamVR.GrahamVRGoreMeshes :: public static Mesh WoundPlug(int variant, bool bone)
// RVA 0x2F224D4-0x2F232AC
__int64 __fastcall GrahamVR_GrahamVRGoreMeshes__WoundPlug(
        int a1,
        char a2,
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
        __int64 a22,
        __int64 a23,
        __int64 a24,
        unsigned int *a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        unsigned __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32)
{
  char v34; // w22
  __int64 v35; // x19
  __int64 v36; // x0
  __int64 v37; // x0
  long double v38; // q0
  long double v39; // q1
  __int64 v40; // x8
  __int64 v41; // x19
  __int64 v42; // x0
  __int64 v43; // x24
  float v44; // s8
  __int64 v45; // x20
  __int64 v46; // x21
  __int64 v47; // x22
  __int64 v48; // x23
  int v49; // w26
  float v50; // s10
  int v51; // w29
  float v52; // s14
  float v53; // s9
  float32x2_t v54; // kr00_8
  float v55; // s12
  float v56; // s15
  float v57; // s5
  float v58; // s2
  __int64 v59; // x9
  __int64 v60; // x8
  __int64 v61; // x9
  unsigned int v62; // w10
  float v63; // s2
  float v64; // s2
  float v65; // s2
  __int64 v66; // x8
  __int64 v67; // x8
  __int64 v68; // x9
  float v69; // s0
  __int64 v70; // x10
  __int64 v71; // x8
  int v72; // w19
  int v73; // w24
  int v74; // w26
  _DWORD *v75; // x0
  unsigned int v76; // w9
  _DWORD *v77; // x1
  int v78; // w8
  int v79; // w19
  unsigned __int64 v80; // x24
  unsigned __int64 v81; // x8
  unsigned int v82; // w19
  float v83; // s14
  float v84; // s9
  float v85; // s15
  unsigned __int64 v86; // x26
  float v87; // s11
  float v88; // s10
  __int64 v89; // x8
  __int64 v90; // x9
  unsigned int v91; // w10
  float v92; // s2
  float *v93; // x8
  __int64 v94; // x8
  __int64 v95; // x9
  __int64 v96; // x10
  __int64 v97; // x8
  int v98; // w24
  int v99; // w19
  int v100; // w26
  unsigned int v101; // w9
  int v102; // w8
  int v103; // w19
  int32x2_t v104; // d8
  int32x2_t v105; // d10
  unsigned __int64 v106; // x24
  float v107; // s9
  __int64 v108; // x9
  __int64 v109; // x8
  float v110; // s2
  unsigned int v111; // w10
  __int64 v112; // x8
  __int64 v113; // x8
  __int64 v114; // x9
  __int64 v115; // x10
  __int64 v116; // x8
  int v117; // w24
  int v118; // w26
  unsigned int v119; // w8
  int v120; // w27
  int v121; // w9
  int v122; // w28
  unsigned int v123; // w8
  __int64 v124; // x0
  __int64 *v125; // x8
  __int64 v126; // x24
  __int64 v127; // x25
  __int64 v128; // x0
  __int64 v129; // x0
  __int64 *v130; // x8
  __int64 v131; // x24
  __int64 v132; // x25
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 v136; // x0
  __int64 v137; // x1
  __int64 v138; // x2
  __int64 v139; // [xsp+10h] [xbp+10h]
  float v140; // [xsp+34h] [xbp+34h]
  float v141; // [xsp+3Ch] [xbp+3Ch]
  float v142; // [xsp+40h] [xbp+40h]
  int v143; // [xsp+70h] [xbp+70h]
  unsigned int *v144; // [xsp+80h] [xbp+80h]

  v34 = a2 & 1;
  if ( (byte_6E346A5[67] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Mesh__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Mesh__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Vector3__Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreMeshes___c__WoundPlug_b__9_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreMeshes___c__WoundPlug_b__9_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_wound_0___1_);
    byte_6E346A5[67] = 1;
  }
  a32 = 0;
  HIDWORD(a31) = a1;
  v35 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a31 + 4);
  LOBYTE(a31) = v34;
  v36 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a31);
  v37 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
          StringLiteral_wound_0___1_,
          v35,
          v36,
          0);
  v40 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  v41 = v37;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    v40 = M_GrahamVR_GrahamVRGoreMeshes_TypeInfo;
  }
  v42 = **(_QWORD **)(v40 + 184);
  if ( v42 == 0 )
  {
LABEL_123:
    v136 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE0)(v38, v39);
    return GrahamVR_GrahamVRGoreMeshes__OrientFaces(v136, v137, v138);
  }
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v42,
          v41,
          &a32,
          M_Method_System_Collections_Generic_Dictionary_string__Mesh__TryGetValue__)
      & 1) == 0 )
  {
    v139 = v41;
    v44 = (float)((float)a1 * 17.3) + 3.0;
    v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
      v45,
      M_Method_System_Collections_Generic_List_Vector3___ctor__);
    v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
      v46,
      M_Method_System_Collections_Generic_List_Vector2___ctor__);
    v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
      v47,
      M_Method_System_Collections_Generic_List_int___ctor__);
    v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
      v48,
      M_Method_System_Collections_Generic_List_int___ctor__);
    v49 = 0;
LABEL_9:
    v50 = (float)v49 / 7.0;
    ((void (__fastcall *)(char *, __int64 *, float))sincosf)((char *)&a30 + 4, &a30, (float)(v50 * 3.1416) * 0.5);
    v51 = 0;
    v52 = *((float *)&a30 + 1) * 0.38;
    v140 = *(float *)&a30;
    v141 = *(float *)&a30 * 0.95;
    while ( 1 )
    {
      v53 = (float)v51 / 28.0;
      ((void (__fastcall *)(char *, unsigned __int64 *, float))sincosf)(
        (char *)&a29 + 4,
        &a29,
        (float)(v53 * 3.1416) + (float)(v53 * 3.1416));
      v54.n64_u64[0] = a29;
      *(float *)&v38 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
                         0,
                         v44 + (float)((float)v51 * 0.45),
                         (float)(v44 * 0.3) + (float)((float)v49 * 0.6));
      v55 = *(float *)&v38;
      if ( v49 != 0 )
      {
        v56 = 0.0;
        *(float *)&v38 = (float)(*(float *)&v38 * 0.3) + 0.85;
        *(float *)&v39 = v141;
        v57 = *(float *)&v38 * v141;
      }
      else
      {
        *(float *)&v38 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
                           0,
                           v44 + (float)((float)v51 * 1.7),
                           v44)
                       * 0.25;
        v58 = v140 * (float)(*(float *)&v38 + 0.95);
        *(float *)&v38 = *(float *)&v38 * 0.4;
        v57 = (float)((float)(v55 * 0.3) + 0.85) * v58;
        LODWORD(v39) = -1119040307;
        v56 = *(float *)&v38 + -0.05;
      }
      if ( unk_6E343E5 == 0 )
      {
        v142 = v57;
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v57 = v142;
        unk_6E343E5 = 1;
      }
      if ( v45 == 0 )
        goto LABEL_123;
      v59 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v60 = *(_QWORD *)(v45 + 16);
      LODWORD(v38) = *(_DWORD *)(v59 + 80);
      *(_QWORD *)&v39 = *(_QWORD *)(v59 + 72);
      v61 = M_Method_System_Collections_Generic_List_Vector3__Add__;
      ++*(_DWORD *)(v45 + 28);
      if ( v60 == 0 )
        goto LABEL_123;
      v62 = *(_DWORD *)(v45 + 24);
      v63 = (float)(v52 * (float)((float)(v55 * 0.6) + 0.7)) + v56;
      *(float32x2_t *)&v39 = vmul_n_f32(*(float32x2_t *)&v39, v63);
      v64 = v63 * *(float *)&v38;
      *(float32x2_t *)&v38 = vadd_f32(vmul_n_f32(v54, v57), *(float32x2_t *)&v39);
      v65 = (float)(v57 * 0.0) + v64;
      if ( v62 >= *(_DWORD *)(v60 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, double, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
          v45,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v61 + 32) + 192LL) + 112LL),
          *(double *)&v38,
          *((float *)&v38 + 1),
          v65);
      }
      else
      {
        v66 = v60 + 12LL * (int)v62;
        *(_DWORD *)(v45 + 24) = v62 + 1;
        *(_QWORD *)(v66 + 32) = *(_QWORD *)&v38;
        *(float *)(v66 + 40) = v65;
      }
      if ( v46 == 0 )
        goto LABEL_123;
      v67 = *(_QWORD *)(v46 + 16);
      v68 = M_Method_System_Collections_Generic_List_Vector2__Add__;
      ++*(_DWORD *)(v46 + 28);
      if ( v67 == 0 )
        goto LABEL_123;
      v69 = v53 + v53;
      v70 = *(int *)(v46 + 24);
      if ( (unsigned int)v70 >= *(_DWORD *)(v67 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
          v46,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v68 + 32) + 192LL) + 112LL),
          v69,
          (float)v49 / 7.0);
      }
      else
      {
        v71 = v67 + 8 * v70;
        *(_DWORD *)(v46 + 24) = v70 + 1;
        *(float *)(v71 + 32) = v69;
        *(float *)(v71 + 36) = v50;
      }
      if ( ++v51 == 29 )
      {
        if ( ++v49 != 8 )
          goto LABEL_9;
        v72 = 0;
        v73 = 0;
LABEL_28:
        v74 = 0;
        while ( 1 )
        {
          v75 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 6);
          if ( v75 == nullptr )
            goto LABEL_123;
          v76 = v75[6];
          v77 = v75;
          if ( v76 == 0
            || (v78 = v72 + v74, v75[8] = v72 + v74, v76 == 1)
            || (v75[9] = v78 + 29, v76 <= 2)
            || (v75[10] = v78 + 1, v76 == 3)
            || (v75[11] = v78 + 1, v76 <= 4)
            || (v75[12] = v78 + 29, v76 == 5) )
          {
LABEL_122:
            v38 = ((long double (__fastcall *)(_DWORD *, _DWORD *))unk_2D83BE8)(v75, v77);
            goto LABEL_123;
          }
          v75[13] = v78 + 30;
          if ( v47 == 0 )
            goto LABEL_123;
          ((void (__fastcall *)(__int64, _DWORD *, _QWORD))System_Collections_Generic_List_int___AddRange)(
            v47,
            v75,
            M_Method_System_Collections_Generic_List_int__AddRange__);
          if ( ++v74 == 28 )
          {
            ++v73;
            v72 += 29;
            if ( v73 != 7 )
              goto LABEL_28;
            if ( (a2 & 1) != 0 )
            {
              v143 = *(_DWORD *)(v45 + 24);
              v79 = 0;
              v80 = 0;
              v144 = (unsigned int *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 13);
              while ( 1 )
              {
                v75 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
                                  0,
                                  v44 + (float)((float)(int)v80 * 1.3),
                                  7.0);
                *(float *)&v39 = v79 + 3 * ((unsigned int)v80 / 3) != 0 ? 0.0 : 0.15;
                if ( v144 == nullptr )
                  break;
                v81 = v144[6];
                if ( v80 >= v81 )
                  goto LABEL_122;
                --v79;
                *(float *)&v144[v80++ + 8] = *(float *)&v39 + (float)((float)(*(float *)&v38 * 0.35) + 0.75);
                if ( v80 == 13 )
                {
                  if ( (unsigned int)v81 <= 0xC )
                    goto LABEL_122;
                  v82 = 0;
                  v144[20] = v144[8];
LABEL_49:
                  if ( v82 != 0 )
                    v83 = 1.0;
                  else
                    v83 = 1.15;
                  v84 = vcvts_n_f32_s32(v82, 1u);
                  v85 = flt_1130090[v82 == 0];
                  v86 = 0;
                  while ( 1 )
                  {
                    v87 = v85;
                    if ( v82 >= 2 )
                    {
                      if ( v86 >= v144[6] )
                        goto LABEL_122;
                      v87 = *(float *)&v144[v86 + 8];
                    }
                    v88 = (float)(int)v86 / 12.0;
                    v75 = (_DWORD *)((__int64 (__fastcall *)(char *, __int64 *, float))sincosf)(
                                      (char *)&a28 + 4,
                                      &a28,
                                      (float)(v88 * 3.1416) + (float)(v88 * 3.1416));
                    LODWORD(v38) = HIDWORD(a28);
                    LODWORD(v39) = a28;
                    v89 = *(_QWORD *)(v45 + 16);
                    v90 = M_Method_System_Collections_Generic_List_Vector3__Add__;
                    ++*(_DWORD *)(v45 + 28);
                    if ( v89 == 0 )
                      goto LABEL_123;
                    v91 = *(_DWORD *)(v45 + 24);
                    v92 = *(float *)&v38 * 0.3;
                    *(float *)&v38 = v83 * (float)(*(float *)&v39 * 0.3);
                    *(float *)&v39 = v83 * v92;
                    if ( v91 >= *(_DWORD *)(v89 + 24) )
                    {
                      v75 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                                        v45,
                                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v90 + 32) + 192LL) + 112LL),
                                        *(float *)&v38,
                                        *(float *)&v39,
                                        v87);
                    }
                    else
                    {
                      v93 = (float *)(v89 + 12LL * (int)v91);
                      *(_DWORD *)(v45 + 24) = v91 + 1;
                      v93[8] = *(float *)&v38;
                      v93[9] = *(float *)&v39;
                      v93[10] = v87;
                    }
                    v94 = *(_QWORD *)(v46 + 16);
                    v95 = M_Method_System_Collections_Generic_List_Vector2__Add__;
                    ++*(_DWORD *)(v46 + 28);
                    if ( v94 == 0 )
                      goto LABEL_123;
                    v96 = *(int *)(v46 + 24);
                    if ( (unsigned int)v96 >= *(_DWORD *)(v94 + 24) )
                    {
                      v75 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                                        v46,
                                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v95 + 32) + 192LL) + 112LL),
                                        (float)(int)v86 / 12.0,
                                        v84);
                    }
                    else
                    {
                      v97 = v94 + 8 * v96;
                      *(_DWORD *)(v46 + 24) = v96 + 1;
                      *(float *)(v97 + 32) = v88;
                      *(float *)(v97 + 36) = v84;
                    }
                    if ( ++v86 == 13 )
                    {
                      if ( ++v82 != 3 )
                        goto LABEL_49;
                      v98 = v143;
                      v99 = 0;
LABEL_67:
                      v100 = 0;
                      while ( 1 )
                      {
                        v75 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 6);
                        if ( v75 == nullptr )
                          goto LABEL_123;
                        v101 = v75[6];
                        v77 = v75;
                        if ( v101 == 0 )
                          goto LABEL_122;
                        v102 = v98 + v100;
                        v75[8] = v98 + v100;
                        if ( v101 == 1 )
                          goto LABEL_122;
                        v75[9] = v102 + 13;
                        if ( v101 <= 2 )
                          goto LABEL_122;
                        v75[10] = v102 + 1;
                        if ( v101 == 3 )
                          goto LABEL_122;
                        v75[11] = v102 + 1;
                        if ( v101 <= 4 )
                          goto LABEL_122;
                        v75[12] = v102 + 13;
                        if ( v101 == 5 )
                          goto LABEL_122;
                        v75[13] = v102 + 14;
                        if ( v48 == 0 )
                          goto LABEL_123;
                        v75 = (_DWORD *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD))System_Collections_Generic_List_int___AddRange)(
                                          v48,
                                          v75,
                                          M_Method_System_Collections_Generic_List_int__AddRange__);
                        if ( ++v100 == 12 )
                        {
                          ++v99;
                          v98 += 13;
                          if ( v99 != 2 )
                            goto LABEL_67;
                          v103 = *(_DWORD *)(v45 + 24);
                          v104.n64_u64[0] = vdup_n_s32(0x3E99999Au).n64_u64[0];
                          v105.n64_u64[0] = vdup_n_s32(0x3F0CCCCDu).n64_u64[0];
                          v106 = 0;
                          while ( v106 < v144[6] )
                          {
                            v107 = (float)(int)v106 / 12.0;
                            v75 = (_DWORD *)((__int64 (__fastcall *)(char *, __int64 *, float))sincosf)(
                                              (char *)&a27 + 4,
                                              &a27,
                                              (float)(v107 * 3.1416) + (float)(v107 * 3.1416));
                            *(_QWORD *)&v38 = a27;
                            LODWORD(v39) = v144[v106 + 8];
                            v108 = M_Method_System_Collections_Generic_List_Vector3__Add__;
                            v109 = *(_QWORD *)(v45 + 16);
                            ++*(_DWORD *)(v45 + 28);
                            if ( v109 == 0 )
                              goto LABEL_123;
                            v110 = *(float *)&v39 + -0.12;
                            v111 = *(_DWORD *)(v45 + 24);
                            *(float32x2_t *)&v38 = vmul_f32(vmul_f32(*(float32x2_t *)&v38, v104), v105);
                            if ( v111 >= *(_DWORD *)(v109 + 24) )
                            {
                              v75 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD, double, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                                                v45,
                                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v108 + 32) + 192LL) + 112LL),
                                                *(double *)&v38,
                                                *((float *)&v38 + 1),
                                                v110);
                            }
                            else
                            {
                              v112 = v109 + 12LL * (int)v111;
                              *(_DWORD *)(v45 + 24) = v111 + 1;
                              *(_QWORD *)(v112 + 32) = *(_QWORD *)&v38;
                              *(float *)(v112 + 40) = v110;
                            }
                            v113 = *(_QWORD *)(v46 + 16);
                            v114 = M_Method_System_Collections_Generic_List_Vector2__Add__;
                            ++*(_DWORD *)(v46 + 28);
                            if ( v113 == 0 )
                              goto LABEL_123;
                            v115 = *(int *)(v46 + 24);
                            if ( (unsigned int)v115 >= *(_DWORD *)(v113 + 24) )
                            {
                              v75 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                                                v46,
                                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v114 + 32) + 192LL) + 112LL),
                                                (float)(int)v106 / 12.0,
                                                1.0);
                            }
                            else
                            {
                              v116 = v113 + 8 * v115;
                              *(_DWORD *)(v46 + 24) = v115 + 1;
                              *(float *)(v116 + 32) = v107;
                              *(_DWORD *)(v116 + 36) = 1065353216;
                            }
                            if ( ++v106 == 13 )
                            {
                              v117 = *(_DWORD *)(v45 + 24);
                              ((void (__fastcall *)(__int64, _QWORD, double, double, float))unk_296AE94)(
                                v45,
                                M_Method_System_Collections_Generic_List_Vector3__Add__,
                                0.0,
                                0.0,
                                0.6);
                              ((void (__fastcall *)(__int64, _QWORD, float, float))unk_296AEEC)(
                                v46,
                                M_Method_System_Collections_Generic_List_Vector2__Add__,
                                0.5,
                                0.5);
                              v118 = 0;
                              while ( 1 )
                              {
                                v75 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                  M_int___TypeInfo,
                                                  6);
                                if ( v75 == nullptr )
                                  goto LABEL_123;
                                v119 = v75[6];
                                v77 = v75;
                                if ( v119 == 0 )
                                  goto LABEL_122;
                                v75[8] = v143 + v118 + 26;
                                if ( v119 == 1 )
                                  goto LABEL_122;
                                v120 = v103 + v118;
                                v75[9] = v103 + v118;
                                if ( v119 <= 2 )
                                  goto LABEL_122;
                                v121 = v143 + v118 + 27;
                                v75[10] = v121;
                                if ( v119 == 3 )
                                  goto LABEL_122;
                                v75[11] = v121;
                                if ( v119 <= 4 )
                                  goto LABEL_122;
                                v75[12] = v120;
                                if ( v119 == 5 )
                                  goto LABEL_122;
                                v122 = v103 + v118 + 1;
                                v75[13] = v122;
                                ((void (__fastcall *)(__int64))System_Collections_Generic_List_int___AddRange)(v48);
                                v75 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                  M_int___TypeInfo,
                                                  3);
                                if ( v75 == nullptr )
                                  goto LABEL_123;
                                v123 = v75[6];
                                v77 = v75;
                                if ( v123 == 0 )
                                  goto LABEL_122;
                                v75[8] = v120;
                                if ( v123 == 1 )
                                  goto LABEL_122;
                                v75[9] = v117;
                                if ( v123 <= 2 )
                                  goto LABEL_122;
                                v75[10] = v122;
                                ((void (__fastcall *)(__int64))System_Collections_Generic_List_int___AddRange)(v48);
                                if ( ++v118 == 12 )
                                  goto LABEL_102;
                              }
                            }
                          }
                          goto LABEL_122;
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
LABEL_102:
              v124 = M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v124 = M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo;
              }
              v125 = *(__int64 **)(v124 + 184);
              v126 = v125[1];
              if ( v126 == 0 )
              {
                if ( *(_DWORD *)(v124 + 228) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v125 = *(__int64 **)(M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo + 184LL);
                }
                v127 = *v125;
                v126 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector3__Vector3__TypeInfo);
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_Vector3__Vector3____ctor)(
                  v126,
                  v127,
                  M_Method_GrahamVR_GrahamVRGoreMeshes___c__WoundPlug_b__9_0__,
                  0);
                v128 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo + 184LL);
                *(_QWORD *)(v128 + 8) = v126;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v128 + 8, v126);
              }
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              GrahamVR_GrahamVRGoreMeshes__OrientFaces(v45, v47, v126);
              v129 = M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v129 = M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo;
              }
              v130 = *(__int64 **)(v129 + 184);
              v131 = v130[2];
              if ( v131 == 0 )
              {
                if ( *(_DWORD *)(v129 + 228) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v130 = *(__int64 **)(M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo + 184LL);
                }
                v132 = *v130;
                v131 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector3__Vector3__TypeInfo);
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_Vector3__Vector3____ctor)(
                  v131,
                  v132,
                  M_Method_GrahamVR_GrahamVRGoreMeshes___c__WoundPlug_b__9_1__,
                  0);
                v133 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo + 184LL);
                *(_QWORD *)(v133 + 16) = v131;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v133 + 16, v131);
              }
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              GrahamVR_GrahamVRGoreMeshes__OrientFaces(v45, v48, v131);
              v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v43, 0);
              if ( v43 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v43, v139, 0);
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetVertices)(v43, v45, 0);
                ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetUVs)(v43, 0, v46, 0);
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_subMeshCount)(v43, 2, 0);
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTriangles_2)(
                  v43,
                  v47,
                  0,
                  0);
                ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Mesh__SetTriangles_2)(
                  v43,
                  v48,
                  1,
                  0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateNormals)(v43, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateTangents)(v43, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v43, 0);
                v134 = **(_QWORD **)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 184LL);
                if ( v134 != 0 )
                {
                  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                    v134,
                    v139,
                    v43,
                    M_Method_System_Collections_Generic_Dictionary_string__Mesh__set_Item__);
                  return v43;
                }
              }
            }
            goto LABEL_123;
          }
        }
      }
    }
  }
  return a32;
}


// ===== GrahamVR.GrahamVRGoreMeshes :: private static void OrientFaces(List<Vector3> v, List<int> tr, Func<Vector3, Vector3> outward)
// RVA 0x2F232AC-0x2F234F0
void __fastcall GrahamVR_GrahamVRGoreMeshes__OrientFaces(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // w22
  unsigned int v7; // w0
  float v8; // s9
  float v9; // s1
  float v10; // s10
  float v11; // s2
  float v12; // s8
  unsigned int v13; // w0
  float v14; // s13
  float v15; // s1
  float v16; // s12
  float v17; // s2
  float v18; // s11
  unsigned int v19; // w0
  float v20; // s0
  float v21; // s1
  float v22; // s2
  float v23; // s3
  float v24; // s4
  float v25; // s1
  float v26; // s2
  float v27; // s18
  float v28; // s16
  float v29; // s0
  float v30; // s5
  float v31; // s1
  float v32; // s8
  float v33; // s9
  float v34; // s10
  float v35; // s0
  float v36; // s1
  float v37; // s2
  unsigned int v38; // w23
  unsigned int v39; // w24
  __int64 v40; // x0

  if ( (byte_6E346A5[68] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__set_Item__);
    byte_6E346A5[68] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_12:
    v40 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreMeshes___cctor(v40);
    return;
  }
  if ( *(int *)(a2 + 24) >= 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
             a2,
             v6,
             M_Method_System_Collections_Generic_List_int__get_Item__);
      if ( a1 == 0 )
        break;
      v8 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
             a1,
             v7,
             M_Method_System_Collections_Generic_List_Vector3__get_Item__);
      v10 = v9;
      v12 = v11;
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
              a2,
              v6 + 1,
              M_Method_System_Collections_Generic_List_int__get_Item__);
      v14 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
              a1,
              v13,
              M_Method_System_Collections_Generic_List_Vector3__get_Item__);
      v16 = v15;
      v18 = v17;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
              a2,
              v6 + 2,
              M_Method_System_Collections_Generic_List_int__get_Item__);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
        a1,
        v19,
        M_Method_System_Collections_Generic_List_Vector3__get_Item__);
      if ( a3 == 0 )
        break;
      v23 = (float)(v12 + v18) + v22;
      v24 = (float)(v10 + v16) + v21;
      v25 = v21 - v10;
      v26 = v22 - v12;
      v27 = (float)(v16 - v10) * (float)(v20 - v8);
      v28 = (float)(v18 - v12) * (float)(v20 - v8);
      v29 = (float)((float)(v8 + v14) + v20) / 3.0;
      v30 = (float)(v14 - v8) * v25;
      v31 = (float)(v18 - v12) * v25;
      v32 = v30 - v27;
      v33 = v28 - (float)((float)(v14 - v8) * v26);
      v34 = (float)((float)(v16 - v10) * v26) - v31;
      v35 = (*(float (__fastcall **)(_QWORD, _QWORD, float, float, float))(a3 + 24))(
              *(_QWORD *)(a3 + 64),
              *(_QWORD *)(a3 + 40),
              v29,
              v24 / 3.0,
              v23 / 3.0);
      if ( (float)((float)(v32 * v37) + (float)((float)(v34 * v35) + (float)(v33 * v36))) < 0.0 )
      {
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                a2,
                v6 + 2,
                M_Method_System_Collections_Generic_List_int__get_Item__);
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                a2,
                v6 + 1,
                M_Method_System_Collections_Generic_List_int__get_Item__);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___set_Item)(
          a2,
          v6 + 1,
          v38,
          M_Method_System_Collections_Generic_List_int__set_Item__);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___set_Item)(
          a2,
          v6 + 2,
          v39,
          M_Method_System_Collections_Generic_List_int__set_Item__);
      }
      v6 += 3;
      if ( (signed int)v6 >= *(_DWORD *)(a2 + 24) )
        return;
    }
    goto LABEL_12;
  }
}


// ===== GrahamVR.GrahamVRGoreMeshes :: private static void .cctor()
// RVA 0x2F234F0-0x2F23588
void GrahamVR_GrahamVRGoreMeshes___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E346A5[70] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Mesh___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__Mesh__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    byte_6E346A5[70] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__Mesh__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_string__Mesh___ctor__);
  **(_QWORD **)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRGoreMeshes.<> :: private static void .cctor()
// RVA 0x30416E8-0x3041750
void GrahamVR_GrahamVRGoreMeshes___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34EBC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo);
    unk_6E34EBC = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_GrahamVRGoreMeshes___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRGoreMeshes.<> :: public void .ctor()
// RVA 0x3041750-0x3041758
void GrahamVR_GrahamVRGoreMeshes___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreMeshes.<> :: internal Vector3 <WoundPlug>b__9_0(Vector3 c)
// RVA 0x3041758-0x30417CC
float __fastcall GrahamVR_GrahamVRGoreMeshes___c___WoundPlug_b__9_0(float a1)
{
  if ( unk_6E343E5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E5 = 1;
  }
  return (float)(a1 * 0.3) + *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL);
}


// ===== GrahamVRGoreMeshes.<> :: internal Vector3 <WoundPlug>b__9_1(Vector3 c)
// RVA 0x30417CC-0x30418A0
float __fastcall GrahamVR_GrahamVRGoreMeshes___c___WoundPlug_b__9_1(float a1, float a2, float a3)
{
  if ( a3 > 0.7 )
  {
    if ( unk_6E345ED == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E345ED = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf((float)(a1 * a1) + (float)(a2 * a2)) < 0.29 )
    {
      if ( unk_6E343E5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343E5 = 1;
      }
      return *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL);
    }
  }
  return a1;
}


