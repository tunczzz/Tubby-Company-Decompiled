// ===== Smooth.NetworkStatePUN2 :: public void .ctor()
// RVA 0x2E7AF1C-0x2E7AFA4
void __fastcall Smooth_NetworkStatePUN2___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E343BC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_StatePUN2_TypeInfo);
    unk_6E343BC = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Smooth_StatePUN2_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_QWORD *)(a1 + 24) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v2);
  *(_WORD *)(a1 + 36) = 16400;
  *(_BYTE *)(a1 + 38) = 0x80;
  *(_DWORD *)(a1 + 32) = 134480385;
  JUMPOUT(0x5238978);
}


// ===== Smooth.NetworkStatePUN2 :: public void copyFromSmoothSync(SmoothSyncPUN2 smoothSyncScript)
// RVA 0x2E7D464-0x2E7D49C
__int64 __fastcall Smooth_NetworkStatePUN2__copyFromSmoothSync(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v6; // x0

  *(_QWORD *)(a1 + 16) = a2;
  v3 = a1 + 16;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  v4 = *(_QWORD *)(v3 + 8);
  if ( v4 != 0 )
    return Smooth_StatePUN2__copyFromSmoothSync(v4, a2);
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_SmoothSyncPUN2__OnOwnerChange(v6);
}


// ===== Smooth.NetworkStatePUN2 :: public void Serialize(BinaryWriter writer)
// RVA 0x2E7FCE8-0x2E80950
__int64 __fastcall Smooth_NetworkStatePUN2__Serialize(__int64 a1, __int64 a2)
{
  __int64 v4; // x10
  int v5; // w25
  int v6; // w24
  int v7; // w23
  int v8; // w22
  int v9; // w21
  int v10; // w9
  int v11; // w8
  __int64 v12; // x11
  int v13; // w12
  __int64 v14; // x11
  __int64 v15; // x10
  __int64 v16; // x11
  __int64 v17; // x10
  __int64 v18; // x11
  int v19; // w12
  __int64 v20; // x10
  __int64 v21; // x10
  __int64 v22; // x11
  int v23; // w12
  __int64 v24; // x10
  __int64 v25; // x10
  __int64 v26; // x11
  int v27; // w12
  __int64 v28; // x10
  __int64 v29; // x1
  __int64 v30; // x8
  __int64 result; // x0
  __int64 v32; // x8
  unsigned int v33; // w9
  __int64 v34; // x8
  float v35; // s8
  unsigned int v36; // w0
  unsigned int v37; // w8
  __int64 v38; // x8
  float v39; // s8
  unsigned int v40; // w0
  __int64 v41; // x8
  __int64 v42; // x8
  float v43; // s8
  unsigned int v44; // w0
  __int64 v45; // x8
  unsigned int v46; // w8
  __int64 v47; // x8
  __int64 v48; // x8
  __int64 v49; // x8
  float *v50; // x8
  long double v51; // q0
  float v52; // s1
  float v53; // s2
  long double v54; // q0
  float v55; // s1
  float v56; // s2
  __int64 v57; // x8
  float v58; // s10
  float v59; // s9
  unsigned int v60; // w9
  float v61; // s8
  unsigned int v62; // w0
  unsigned int v63; // w8
  unsigned int v64; // w0
  __int64 v65; // x8
  unsigned int v66; // w0
  unsigned int v67; // w8
  __int64 v68; // x8
  __int64 v69; // x8
  unsigned int v70; // w9
  __int64 v71; // x8
  float v72; // s8
  unsigned int v73; // w0
  unsigned int v74; // w8
  __int64 v75; // x8
  float v76; // s8
  unsigned int v77; // w0
  __int64 v78; // x8
  __int64 v79; // x8
  float v80; // s8
  unsigned int v81; // w0
  __int64 v82; // x8
  unsigned int v83; // w8
  __int64 v84; // x8
  __int64 v85; // x8
  __int64 v86; // x8
  __int64 v87; // x8
  unsigned int v88; // w9
  __int64 v89; // x8
  float v90; // s8
  unsigned int v91; // w0
  unsigned int v92; // w8
  __int64 v93; // x8
  float v94; // s8
  unsigned int v95; // w0
  __int64 v96; // x8
  __int64 v97; // x8
  float v98; // s8
  unsigned int v99; // w0
  __int64 v100; // x8
  unsigned int v101; // w8
  __int64 v102; // x8
  __int64 v103; // x8
  __int64 v104; // x8
  __int64 v105; // x8
  unsigned int v106; // w9
  __int64 v107; // x8
  float v108; // s8
  unsigned int v109; // w0
  unsigned int v110; // w8
  __int64 v111; // x8
  float v112; // s8
  unsigned int v113; // w0
  __int64 v114; // x8
  __int64 v115; // x8
  float v116; // s8
  unsigned int v117; // w0
  __int64 v118; // x8
  unsigned int v119; // w8
  __int64 v120; // x8
  __int64 v121; // x8
  __int64 v122; // x8
  __int64 v123; // x8
  __int64 v124; // x8
  __int64 v125; // x0

  if ( (unk_6E343BE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E343BE = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 == 0 )
    goto LABEL_217;
  v5 = *(unsigned __int8 *)(v4 + 331);
  v6 = *(unsigned __int8 *)(v4 + 332);
  v7 = *(unsigned __int8 *)(v4 + 333);
  v8 = *(unsigned __int8 *)(v4 + 334);
  v9 = *(unsigned __int8 *)(v4 + 335);
  v10 = *(unsigned __int8 *)(v4 + 329);
  v11 = *(unsigned __int8 *)(v4 + 330);
  if ( *(_BYTE *)(v4 + 331) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 24);
    if ( v12 == 0 )
      goto LABEL_217;
    v13 = *(_DWORD *)(v12 + 28);
    v14 = *(_QWORD *)(v12 + 20);
    *(_DWORD *)(v4 + 260) = v13;
    *(_QWORD *)(v4 + 252) = v14;
  }
  if ( v6 != 0 )
  {
    v15 = *(_QWORD *)(a1 + 24);
    if ( v15 == 0 )
      goto LABEL_217;
    v16 = *(_QWORD *)(a1 + 16);
    if ( v16 == 0 )
      goto LABEL_217;
    *(_OWORD *)(v16 + 264) = *(_OWORD *)(v15 + 32);
  }
  if ( v7 != 0 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    if ( v17 == 0 )
      goto LABEL_217;
    v18 = *(_QWORD *)(a1 + 16);
    if ( v18 == 0 )
      goto LABEL_217;
    v19 = *(_DWORD *)(v17 + 56);
    v20 = *(_QWORD *)(v17 + 48);
    *(_DWORD *)(v18 + 288) = v19;
    *(_QWORD *)(v18 + 280) = v20;
  }
  if ( v8 != 0 )
  {
    v21 = *(_QWORD *)(a1 + 24);
    if ( v21 == 0 )
      goto LABEL_217;
    v22 = *(_QWORD *)(a1 + 16);
    if ( v22 == 0 )
      goto LABEL_217;
    v23 = *(_DWORD *)(v21 + 68);
    v24 = *(_QWORD *)(v21 + 60);
    *(_DWORD *)(v22 + 300) = v23;
    *(_QWORD *)(v22 + 292) = v24;
  }
  if ( v9 != 0 )
  {
    v25 = *(_QWORD *)(a1 + 24);
    if ( v25 == 0 )
      goto LABEL_217;
    v26 = *(_QWORD *)(a1 + 16);
    if ( v26 == 0 )
      goto LABEL_217;
    v27 = *(_DWORD *)(v25 + 80);
    v28 = *(_QWORD *)(v25 + 72);
    *(_DWORD *)(v26 + 312) = v27;
    *(_QWORD *)(v26 + 304) = v28;
  }
  if ( v5 != 0 )
  {
    v29 = *(unsigned __int8 *)(a1 + 32);
    if ( v6 == 0 )
      goto LABEL_26;
    goto LABEL_25;
  }
  v29 = 0;
  if ( v6 != 0 )
LABEL_25:
    v29 = *(unsigned __int8 *)(a1 + 33) | (unsigned int)v29;
LABEL_26:
  if ( v7 != 0 )
    v29 = *(unsigned __int8 *)(a1 + 34) | (unsigned int)v29;
  if ( v8 != 0 )
    v29 = *(unsigned __int8 *)(a1 + 35) | (unsigned int)v29;
  if ( v9 != 0 )
    v29 = *(unsigned __int8 *)(a1 + 36) | (unsigned int)v29;
  if ( v10 != 0 )
    v29 = *(unsigned __int8 *)(a1 + 37) | (unsigned int)v29;
  if ( v11 != 0 )
    v29 = *(unsigned __int8 *)(a1 + 38) | (unsigned int)v29;
  if ( a2 == 0 )
    goto LABEL_217;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 456LL))(
    a2,
    v29,
    *(_QWORD *)(*(_QWORD *)a2 + 464LL));
  v30 = *(_QWORD *)(a1 + 24);
  if ( v30 == 0 )
    goto LABEL_217;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
             a2,
             *(_QWORD *)(*(_QWORD *)a2 + 672LL),
             *(float *)(v30 + 16));
  if ( v5 != 0 )
  {
    v32 = *(_QWORD *)(a1 + 16);
    if ( v32 == 0 )
      goto LABEL_217;
    v33 = *(_DWORD *)(v32 + 124);
    if ( *(_BYTE *)(v32 + 144) != 0 )
    {
      if ( v33 <= 4 && v33 != 3 )
      {
        v34 = *(_QWORD *)(a1 + 24);
        if ( v34 == 0 )
          goto LABEL_217;
        v35 = *(float *)(v34 + 20);
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v36 = Smooth_HalfHelper__Compress(v35);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v36,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
        v32 = *(_QWORD *)(a1 + 16);
        if ( v32 == 0 )
          goto LABEL_217;
      }
      v37 = *(_DWORD *)(v32 + 124);
      if ( v37 <= 5 && ((1 << v37) & 0x2B) != 0 )
      {
        v38 = *(_QWORD *)(a1 + 24);
        if ( v38 == 0 )
          goto LABEL_217;
        v39 = *(float *)(v38 + 24);
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v40 = Smooth_HalfHelper__Compress(v39);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v40,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
        v41 = *(_QWORD *)(a1 + 16);
        if ( v41 == 0 )
          goto LABEL_217;
        v37 = *(_DWORD *)(v41 + 124);
      }
      if ( v37 <= 6 && ((1 << v37) & 0x4D) != 0 )
      {
        v42 = *(_QWORD *)(a1 + 24);
        if ( v42 == 0 )
          goto LABEL_217;
        v43 = *(float *)(v42 + 28);
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v44 = Smooth_HalfHelper__Compress(v43);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v44,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
      }
    }
    else
    {
      if ( v33 <= 4 && v33 != 3 )
      {
        v45 = *(_QWORD *)(a1 + 24);
        if ( v45 == 0 )
          goto LABEL_217;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   *(float *)(v45 + 20));
        v32 = *(_QWORD *)(a1 + 16);
        if ( v32 == 0 )
          goto LABEL_217;
      }
      v46 = *(_DWORD *)(v32 + 124);
      if ( v46 <= 5 && ((1 << v46) & 0x2B) != 0 )
      {
        v47 = *(_QWORD *)(a1 + 24);
        if ( v47 == 0 )
          goto LABEL_217;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   *(float *)(v47 + 24));
        v48 = *(_QWORD *)(a1 + 16);
        if ( v48 == 0 )
          goto LABEL_217;
        v46 = *(_DWORD *)(v48 + 124);
      }
      if ( v46 <= 6 && ((1 << v46) & 0x4D) != 0 )
      {
        v49 = *(_QWORD *)(a1 + 24);
        if ( v49 == 0 )
          goto LABEL_217;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   *(float *)(v49 + 28));
      }
    }
  }
  if ( v6 != 0 )
  {
    v50 = *(float **)(a1 + 24);
    if ( v50 == nullptr )
      goto LABEL_217;
    v51 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToEulerRad)(
            0,
            v50[8],
            v50[9],
            v50[10],
            v50[11]);
    result = ((__int64 (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
               0,
               *(float *)&v51 * 57.296,
               v52 * 57.296,
               v53 * 57.296);
    v57 = *(_QWORD *)(a1 + 16);
    if ( v57 == 0 )
      goto LABEL_217;
    v58 = *(float *)&v54;
    v59 = v55;
    v60 = *(_DWORD *)(v57 + 128);
    v61 = v56;
    if ( *(_BYTE *)(v57 + 145) != 0 )
    {
      if ( v60 <= 4 && v60 != 3 )
      {
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v62 = Smooth_HalfHelper__Compress(v58 * 0.017453);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v62,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
        v57 = *(_QWORD *)(a1 + 16);
        if ( v57 == 0 )
          goto LABEL_217;
      }
      v63 = *(_DWORD *)(v57 + 128);
      if ( v63 <= 5 && ((1 << v63) & 0x2B) != 0 )
      {
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v64 = Smooth_HalfHelper__Compress(v59 * 0.017453);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v64,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
        v65 = *(_QWORD *)(a1 + 16);
        if ( v65 == 0 )
          goto LABEL_217;
        v63 = *(_DWORD *)(v65 + 128);
      }
      if ( v63 <= 6 && ((1 << v63) & 0x4D) != 0 )
      {
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v66 = Smooth_HalfHelper__Compress(v61 * 0.017453);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v66,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
      }
    }
    else
    {
      if ( v60 <= 4 && v60 != 3 )
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, long double))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   v54);
        v57 = *(_QWORD *)(a1 + 16);
        if ( v57 == 0 )
          goto LABEL_217;
      }
      v67 = *(_DWORD *)(v57 + 128);
      if ( v67 <= 5 && ((1 << v67) & 0x2B) != 0 )
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   v59);
        v68 = *(_QWORD *)(a1 + 16);
        if ( v68 == 0 )
          goto LABEL_217;
        v67 = *(_DWORD *)(v68 + 128);
      }
      if ( v67 <= 6 && ((1 << v67) & 0x4D) != 0 )
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   v61);
    }
  }
  if ( v7 != 0 )
  {
    v69 = *(_QWORD *)(a1 + 16);
    if ( v69 == 0 )
      goto LABEL_217;
    v70 = *(_DWORD *)(v69 + 132);
    if ( *(_BYTE *)(v69 + 146) != 0 )
    {
      if ( v70 <= 4 && v70 != 3 )
      {
        v71 = *(_QWORD *)(a1 + 24);
        if ( v71 == 0 )
          goto LABEL_217;
        v72 = *(float *)(v71 + 48);
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v73 = Smooth_HalfHelper__Compress(v72);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v73,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
        v69 = *(_QWORD *)(a1 + 16);
        if ( v69 == 0 )
          goto LABEL_217;
      }
      v74 = *(_DWORD *)(v69 + 132);
      if ( v74 <= 5 && ((1 << v74) & 0x2B) != 0 )
      {
        v75 = *(_QWORD *)(a1 + 24);
        if ( v75 == 0 )
          goto LABEL_217;
        v76 = *(float *)(v75 + 52);
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v77 = Smooth_HalfHelper__Compress(v76);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v77,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
        v78 = *(_QWORD *)(a1 + 16);
        if ( v78 == 0 )
          goto LABEL_217;
        v74 = *(_DWORD *)(v78 + 132);
      }
      if ( v74 <= 6 && ((1 << v74) & 0x4D) != 0 )
      {
        v79 = *(_QWORD *)(a1 + 24);
        if ( v79 == 0 )
          goto LABEL_217;
        v80 = *(float *)(v79 + 56);
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v81 = Smooth_HalfHelper__Compress(v80);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v81,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
      }
    }
    else
    {
      if ( v70 <= 4 && v70 != 3 )
      {
        v82 = *(_QWORD *)(a1 + 24);
        if ( v82 == 0 )
          goto LABEL_217;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   *(float *)(v82 + 48));
        v69 = *(_QWORD *)(a1 + 16);
        if ( v69 == 0 )
          goto LABEL_217;
      }
      v83 = *(_DWORD *)(v69 + 132);
      if ( v83 <= 5 && ((1 << v83) & 0x2B) != 0 )
      {
        v84 = *(_QWORD *)(a1 + 24);
        if ( v84 == 0 )
          goto LABEL_217;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   *(float *)(v84 + 52));
        v85 = *(_QWORD *)(a1 + 16);
        if ( v85 == 0 )
          goto LABEL_217;
        v83 = *(_DWORD *)(v85 + 132);
      }
      if ( v83 <= 6 && ((1 << v83) & 0x4D) != 0 )
      {
        v86 = *(_QWORD *)(a1 + 24);
        if ( v86 == 0 )
          goto LABEL_217;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   *(float *)(v86 + 56));
      }
    }
  }
  if ( v8 != 0 )
  {
    v87 = *(_QWORD *)(a1 + 16);
    if ( v87 == 0 )
      goto LABEL_217;
    v88 = *(_DWORD *)(v87 + 136);
    if ( *(_BYTE *)(v87 + 147) != 0 )
    {
      if ( v88 <= 4 && v88 != 3 )
      {
        v89 = *(_QWORD *)(a1 + 24);
        if ( v89 == 0 )
          goto LABEL_217;
        v90 = *(float *)(v89 + 60);
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v91 = Smooth_HalfHelper__Compress(v90);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v91,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
        v87 = *(_QWORD *)(a1 + 16);
        if ( v87 == 0 )
          goto LABEL_217;
      }
      v92 = *(_DWORD *)(v87 + 136);
      if ( v92 <= 5 && ((1 << v92) & 0x2B) != 0 )
      {
        v93 = *(_QWORD *)(a1 + 24);
        if ( v93 == 0 )
          goto LABEL_217;
        v94 = *(float *)(v93 + 64);
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v95 = Smooth_HalfHelper__Compress(v94);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v95,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
        v96 = *(_QWORD *)(a1 + 16);
        if ( v96 == 0 )
          goto LABEL_217;
        v92 = *(_DWORD *)(v96 + 136);
      }
      if ( v92 <= 6 && ((1 << v92) & 0x4D) != 0 )
      {
        v97 = *(_QWORD *)(a1 + 24);
        if ( v97 == 0 )
          goto LABEL_217;
        v98 = *(float *)(v97 + 68);
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v99 = Smooth_HalfHelper__Compress(v98);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v99,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
      }
    }
    else
    {
      if ( v88 <= 4 && v88 != 3 )
      {
        v100 = *(_QWORD *)(a1 + 24);
        if ( v100 == 0 )
          goto LABEL_217;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   *(float *)(v100 + 60));
        v87 = *(_QWORD *)(a1 + 16);
        if ( v87 == 0 )
          goto LABEL_217;
      }
      v101 = *(_DWORD *)(v87 + 136);
      if ( v101 <= 5 && ((1 << v101) & 0x2B) != 0 )
      {
        v102 = *(_QWORD *)(a1 + 24);
        if ( v102 == 0 )
          goto LABEL_217;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   *(float *)(v102 + 64));
        v103 = *(_QWORD *)(a1 + 16);
        if ( v103 == 0 )
          goto LABEL_217;
        v101 = *(_DWORD *)(v103 + 136);
      }
      if ( v101 <= 6 && ((1 << v101) & 0x4D) != 0 )
      {
        v104 = *(_QWORD *)(a1 + 24);
        if ( v104 == 0 )
          goto LABEL_217;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   *(float *)(v104 + 68));
      }
    }
  }
  if ( v9 == 0 )
    goto LABEL_210;
  v105 = *(_QWORD *)(a1 + 16);
  if ( v105 == 0 )
  {
LABEL_217:
    v125 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_NetworkStatePUN2___ctor_0(v125);
  }
  v106 = *(_DWORD *)(v105 + 140);
  if ( *(_BYTE *)(v105 + 148) != 0 )
  {
    if ( v106 <= 4 && v106 != 3 )
    {
      v107 = *(_QWORD *)(a1 + 24);
      if ( v107 == 0 )
        goto LABEL_217;
      v108 = *(float *)(v107 + 72);
      if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v109 = Smooth_HalfHelper__Compress(v108 * 0.017453);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                 a2,
                 v109,
                 *(_QWORD *)(*(_QWORD *)a2 + 592LL));
      v105 = *(_QWORD *)(a1 + 16);
      if ( v105 == 0 )
        goto LABEL_217;
    }
    v110 = *(_DWORD *)(v105 + 140);
    if ( v110 <= 5 && ((1 << v110) & 0x2B) != 0 )
    {
      v111 = *(_QWORD *)(a1 + 24);
      if ( v111 == 0 )
        goto LABEL_217;
      v112 = *(float *)(v111 + 76);
      if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v113 = Smooth_HalfHelper__Compress(v112 * 0.017453);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                 a2,
                 v113,
                 *(_QWORD *)(*(_QWORD *)a2 + 592LL));
      v114 = *(_QWORD *)(a1 + 16);
      if ( v114 == 0 )
        goto LABEL_217;
      v110 = *(_DWORD *)(v114 + 140);
    }
    if ( v110 <= 6 && ((1 << v110) & 0x4D) != 0 )
    {
      v115 = *(_QWORD *)(a1 + 24);
      if ( v115 != 0 )
      {
        v116 = *(float *)(v115 + 80);
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v117 = Smooth_HalfHelper__Compress(v116 * 0.017453);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 584LL))(
                   a2,
                   v117,
                   *(_QWORD *)(*(_QWORD *)a2 + 592LL));
        goto LABEL_210;
      }
      goto LABEL_217;
    }
  }
  else
  {
    if ( v106 <= 4 && v106 != 3 )
    {
      v118 = *(_QWORD *)(a1 + 24);
      if ( v118 == 0 )
        goto LABEL_217;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                 a2,
                 *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                 *(float *)(v118 + 72));
      v105 = *(_QWORD *)(a1 + 16);
      if ( v105 == 0 )
        goto LABEL_217;
    }
    v119 = *(_DWORD *)(v105 + 140);
    if ( v119 <= 5 && ((1 << v119) & 0x2B) != 0 )
    {
      v120 = *(_QWORD *)(a1 + 24);
      if ( v120 == 0 )
        goto LABEL_217;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                 a2,
                 *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                 *(float *)(v120 + 76));
      v121 = *(_QWORD *)(a1 + 16);
      if ( v121 == 0 )
        goto LABEL_217;
      v119 = *(_DWORD *)(v121 + 140);
    }
    if ( v119 <= 6 && ((1 << v119) & 0x4D) != 0 )
    {
      v122 = *(_QWORD *)(a1 + 24);
      if ( v122 != 0 )
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL),
                   *(float *)(v122 + 80));
        goto LABEL_210;
      }
      goto LABEL_217;
    }
  }
LABEL_210:
  v123 = *(_QWORD *)(a1 + 16);
  if ( v123 == 0 )
    goto LABEL_217;
  if ( *(_BYTE *)(v123 + 168) != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 456LL))(
               a2,
               *(unsigned int *)(v123 + 488),
               *(_QWORD *)(*(_QWORD *)a2 + 464LL));
    v123 = *(_QWORD *)(a1 + 16);
    if ( v123 == 0 )
      goto LABEL_217;
  }
  if ( *(_BYTE *)(v123 + 149) != 0 )
  {
    v124 = *(_QWORD *)(a1 + 24);
    if ( v124 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 456LL))(
               a2,
               *(unsigned int *)(v124 + 116),
               *(_QWORD *)(*(_QWORD *)a2 + 464LL));
    goto LABEL_217;
  }
  return result;
}


// ===== Smooth.NetworkStatePUN2 :: public void .ctor(SmoothSyncPUN2 smoothSyncScript)
// RVA 0x2E80950-0x2E80A0C
__int64 __fastcall Smooth_NetworkStatePUN2___ctor_0(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (unk_6E343BD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_StatePUN2_TypeInfo);
    unk_6E343BD = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Smooth_StatePUN2_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_QWORD *)(a1 + 24) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v4);
  *(_WORD *)(a1 + 36) = 16400;
  *(_DWORD *)(a1 + 32) = 134480385;
  *(_BYTE *)(a1 + 38) = 0x80;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 != 0 )
    return Smooth_StatePUN2__copyFromSmoothSync(v5, a2);
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Smooth_NetworkStatePUN2__Deserialize(v7);
}


// ===== Smooth.NetworkStatePUN2 :: public void Deserialize(BinaryReader reader, SmoothSyncPUN2 smoothSync)
// RVA 0x2E80A0C-0x2E81940
void __fastcall Smooth_NetworkStatePUN2__Deserialize(__int64 a1, __int64 a2, __int64 a3)
{
  uint8x8_t v3; // d8
  unsigned int v7; // w0
  int v8; // w23
  __int64 v9; // x26
  int v10; // w24
  bool v11; // w25
  unsigned int v12; // w22
  char v13; // w8
  float v14; // s0
  __int64 v15; // x0
  int8x8_t v16; // d1
  int8x8_t v17; // d8
  __int64 photonView; // x0
  int16x8_t v19; // q0
  __int64 v20; // x8
  int v21; // w22
  int v22; // w9
  __int64 SerializationRate; // x0
  unsigned int v24; // w8
  __int64 v25; // x25
  unsigned __int16 v26; // w22
  int v27; // s0
  __int64 v28; // x25
  unsigned __int16 v29; // w22
  int v30; // s0
  __int64 v31; // x25
  unsigned __int16 v32; // w22
  int v33; // s0
  _DWORD *v34; // x22
  __int64 v35; // x8
  __int64 v36; // x8
  int v37; // w9
  __int64 v38; // x8
  __int64 v39; // x22
  float v40; // s0
  __int64 v41; // x22
  float v42; // s0
  __int64 v43; // x22
  int v44; // s0
  int v45; // s1
  int v46; // s2
  __int64 v47; // x22
  __int64 v48; // x8
  int v49; // s1
  unsigned int v50; // w8
  __int64 v51; // x25
  unsigned __int16 v52; // w22
  __int64 v53; // x9
  int v54; // s0
  __int64 v55; // x25
  unsigned __int16 v56; // w22
  __int64 v57; // x9
  int v58; // s0
  __int64 v59; // x25
  unsigned __int16 v60; // w22
  __int64 v61; // x22
  int v62; // s0
  __int64 v63; // x8
  __int64 v64; // x8
  float v65; // s0
  int v66; // s1
  int v67; // s2
  int v68; // s3
  __int64 v69; // x22
  float v70; // s0
  __int64 v71; // x22
  float v72; // s0
  __int64 v73; // x22
  double v74; // d0
  unsigned int v75; // w8
  __int64 v76; // x25
  unsigned __int16 v77; // w22
  int v78; // s0
  __int64 v79; // x25
  unsigned __int16 v80; // w22
  int v81; // s0
  __int64 v82; // x25
  unsigned __int16 v83; // w22
  int v84; // s0
  _DWORD *v85; // x22
  __int64 v86; // x8
  __int64 v87; // x8
  int v88; // w9
  __int64 v89; // x8
  __int64 v90; // x22
  float v91; // s0
  __int64 v92; // x22
  float v93; // s0
  __int64 v94; // x22
  int v95; // s0
  int v96; // s1
  int v97; // s2
  unsigned int v98; // w8
  __int64 v99; // x25
  unsigned __int16 v100; // w22
  int v101; // s0
  __int64 v102; // x25
  unsigned __int16 v103; // w22
  int v104; // s0
  __int64 v105; // x25
  unsigned __int16 v106; // w22
  float v107; // s0
  __int64 v108; // x8
  __int64 v109; // x10
  __int64 v110; // x22
  float v111; // s0
  __int64 v112; // x22
  float v113; // s0
  __int64 v114; // x8
  int v115; // w9
  __int64 v116; // x8
  __int64 v117; // x22
  __int64 v118; // x8
  int v119; // s1
  unsigned int v120; // w8
  __int64 v121; // x24
  unsigned __int16 v122; // w22
  __int64 v123; // x9
  int v124; // s0
  __int64 v125; // x24
  unsigned __int16 v126; // w22
  __int64 v127; // x9
  int v128; // s0
  __int64 v129; // x24
  unsigned __int16 v130; // w22
  __int64 v131; // x8
  int v132; // s0
  __int64 v133; // x8
  __int64 v134; // x9
  unsigned int v135; // w8
  __int64 v136; // x22
  float v137; // s0
  __int64 v138; // x22
  float v139; // s0
  __int64 v140; // x22
  int v141; // w10
  __int64 v142; // x8
  int v143; // w9
  __int64 v144; // x8
  __int64 v145; // x20
  unsigned __int8 v146; // w0
  __int64 v147; // x0
  unsigned __int64 v148; // [xsp+0h] [xbp+0h]
  int16x4_t v149; // [xsp+0h] [xbp+0h]

  if ( (unk_6E343BF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Could_not_find_target_for_network_state_message_);
    unk_6E343BF = 1;
  }
  if ( a2 == 0 )
    goto LABEL_242;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 472LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 480LL));
  v8 = *(unsigned __int8 *)(a1 + 36);
  v9 = *(_QWORD *)(a1 + 24);
  v10 = v8 & v7;
  v11 = (v8 & v7) == v8;
  if ( v9 == 0 )
    goto LABEL_242;
  v3.n64_u32[0] = *(_DWORD *)(a1 + 32);
  v12 = v7;
  v13 = *(_BYTE *)(a1 + 38) & ~(_BYTE)v7;
  *(_BYTE *)(v9 + 85) = (*(_BYTE *)(a1 + 37) & (unsigned __int8)~(_BYTE)v7) == 0;
  *(_BYTE *)(v9 + 86) = v13 == 0;
  v14 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
  v15 = M_UnityEngine_Object_TypeInfo;
  *(float *)(v9 + 16) = v14;
  if ( *(_DWORD *)(v15 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  v16.n64_u64[0] = vmovl_u8(v3).n128_u64[0];
  v17.n64_u64[0] = vand_s8(v16, vdup_n_s16(v12)).n64_u64[0];
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    v148 = v16.n64_u64[0];
    ((void (*)(void))unk_2D83AB4)();
    v16.n64_u64[0] = v148;
  }
  v149.n64_u64[0] = vceq_s16(v17, v16).n64_u64[0];
  if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1) == 0 )
  {
    if ( a3 == 0 )
      goto LABEL_242;
    v20 = *(_QWORD *)(a1 + 24);
    goto LABEL_21;
  }
  if ( a3 == 0 )
    goto LABEL_242;
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a3);
  if ( photonView == 0 )
    goto LABEL_242;
  v20 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(photonView + 104) != 0 )
  {
LABEL_21:
    if ( v20 == 0 )
      goto LABEL_242;
    goto LABEL_22;
  }
  if ( v20 == 0 )
    goto LABEL_242;
  *(_BYTE *)(v20 + 108) = v11;
  v19.n128_u64[0] = vand_s8(v149, (int8x8_t)0x1000100010001LL).n64_u64[0];
  *(_DWORD *)(v20 + 104) = vmovn_s16(v19).n64_u32[0];
LABEL_22:
  v21 = *(_DWORD *)(a3 + 508);
  v22 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  *(_DWORD *)(v20 + 112) = *(_DWORD *)(a3 + 152);
  if ( v22 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  SerializationRate = Photon_Pun_PhotonNetwork__get_SerializationRate();
  if ( v21 < (int)SerializationRate )
    ++*(_DWORD *)(a3 + 508);
  if ( (v149.n64_u8[0] & 1) != 0 )
  {
    v24 = *(_DWORD *)(a3 + 124);
    if ( *(_BYTE *)(a3 + 144) != 0 )
    {
      if ( v24 <= 4 && v24 != 3 )
      {
        v25 = *(_QWORD *)(a1 + 24);
        if ( v25 == 0 )
          goto LABEL_242;
        v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
                a2,
                *(_QWORD *)(*(_QWORD *)a2 + 544LL));
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
        Smooth_HalfHelper__Decompress(v26);
        v24 = *(_DWORD *)(a3 + 124);
        *(_DWORD *)(v25 + 20) = v27;
      }
      if ( v24 <= 5 && ((1 << v24) & 0x2B) != 0 )
      {
        v28 = *(_QWORD *)(a1 + 24);
        if ( v28 == 0 )
          goto LABEL_242;
        v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
                a2,
                *(_QWORD *)(*(_QWORD *)a2 + 544LL));
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
        Smooth_HalfHelper__Decompress(v29);
        v24 = *(_DWORD *)(a3 + 124);
        *(_DWORD *)(v28 + 24) = v30;
      }
      if ( v24 <= 6 && ((1 << v24) & 0x4D) != 0 )
      {
        v31 = *(_QWORD *)(a1 + 24);
        if ( v31 == 0 )
          goto LABEL_242;
        v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
                a2,
                *(_QWORD *)(*(_QWORD *)a2 + 544LL));
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
        Smooth_HalfHelper__Decompress(v32);
        *(_DWORD *)(v31 + 28) = v33;
      }
    }
    else
    {
      if ( v24 <= 4 && v24 != 3 )
      {
        v39 = *(_QWORD *)(a1 + 24);
        if ( v39 == 0 )
          goto LABEL_242;
        v40 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
        v24 = *(_DWORD *)(a3 + 124);
        *(float *)(v39 + 20) = v40;
      }
      if ( v24 <= 5 && ((1 << v24) & 0x2B) != 0 )
      {
        v41 = *(_QWORD *)(a1 + 24);
        if ( v41 == 0 )
          goto LABEL_242;
        v42 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
        v24 = *(_DWORD *)(a3 + 124);
        *(float *)(v41 + 24) = v42;
      }
      if ( v24 <= 6 && ((1 << v24) & 0x4D) != 0 )
      {
        v43 = *(_QWORD *)(a1 + 24);
        if ( v43 == 0 )
          goto LABEL_242;
        *(float *)(v43 + 28) = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(
                                 a2,
                                 *(_QWORD *)(*(_QWORD *)a2 + 624LL));
      }
    }
  }
  else
  {
    v34 = *(_DWORD **)(a1 + 24);
    if ( *(int *)(a3 + 208) < 1 )
    {
      SerializationRate = Smooth_SmoothSyncPUN2__getPosition(a3);
      if ( v34 == nullptr )
        goto LABEL_242;
      v34[5] = v44;
      v34[6] = v45;
      v34[7] = v46;
    }
    else
    {
      v35 = *(_QWORD *)(a3 + 200);
      if ( v35 == 0 )
        goto LABEL_242;
      if ( *(_DWORD *)(v35 + 24) == 0 )
        goto LABEL_243;
      v36 = *(_QWORD *)(v35 + 32);
      if ( v36 == 0 || v34 == nullptr )
        goto LABEL_242;
      v37 = *(_DWORD *)(v36 + 28);
      v38 = *(_QWORD *)(v36 + 20);
      v34[7] = v37;
      *(_QWORD *)(v34 + 5) = v38;
    }
  }
  if ( (v149.n64_u8[2] & 1) != 0 )
  {
    v47 = *(_QWORD *)(a1 + 24);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    if ( v47 == 0 )
      goto LABEL_242;
    v48 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v49 = *(_DWORD *)(v48 + 8);
    *(_QWORD *)(v47 + 92) = *(_QWORD *)v48;
    *(_DWORD *)(v47 + 100) = v49;
    v50 = *(_DWORD *)(a3 + 128);
    if ( *(_BYTE *)(a3 + 145) != 0 )
    {
      if ( v50 <= 4 && v50 != 3 )
      {
        v51 = *(_QWORD *)(a1 + 24);
        if ( v51 == 0 )
          goto LABEL_242;
        v52 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
                a2,
                *(_QWORD *)(*(_QWORD *)a2 + 544LL));
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
        Smooth_HalfHelper__Decompress(v52);
        v53 = *(_QWORD *)(a1 + 24);
        *(_DWORD *)(v51 + 92) = v54;
        if ( v53 == 0 )
          goto LABEL_242;
        v50 = *(_DWORD *)(a3 + 128);
        *(float *)(v53 + 92) = *(float *)(v53 + 92) * 57.296;
      }
      if ( v50 <= 5 && ((1 << v50) & 0x2B) != 0 )
      {
        v55 = *(_QWORD *)(a1 + 24);
        if ( v55 == 0 )
          goto LABEL_242;
        v56 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
                a2,
                *(_QWORD *)(*(_QWORD *)a2 + 544LL));
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
        Smooth_HalfHelper__Decompress(v56);
        v57 = *(_QWORD *)(a1 + 24);
        *(_DWORD *)(v55 + 96) = v58;
        if ( v57 == 0 )
          goto LABEL_242;
        v50 = *(_DWORD *)(a3 + 128);
        *(float *)(v57 + 96) = *(float *)(v57 + 96) * 57.296;
      }
      if ( v50 <= 6 && ((1 << v50) & 0x4D) != 0 )
      {
        v59 = *(_QWORD *)(a1 + 24);
        if ( v59 == 0 )
          goto LABEL_242;
        v60 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
                a2,
                *(_QWORD *)(*(_QWORD *)a2 + 544LL));
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
        Smooth_HalfHelper__Decompress(v60);
        v61 = *(_QWORD *)(a1 + 24);
        *(_DWORD *)(v59 + 100) = v62;
        if ( v61 == 0 )
          goto LABEL_242;
        *(float *)(v61 + 100) = *(float *)(v61 + 100) * 57.296;
LABEL_113:
        v74 = vmul_f32(*(float32x2_t *)(v61 + 92), vdup_n_s32(0x3C8EFA35u)).n64_f64[0];
        v65 = ((float (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                0,
                v74,
                *((float *)&v74 + 1),
                *(float *)(v61 + 100) * 0.017453);
LABEL_114:
        *(float *)(v61 + 32) = v65;
        *(_DWORD *)(v61 + 36) = v66;
        *(_DWORD *)(v61 + 40) = v67;
        *(_DWORD *)(v61 + 44) = v68;
        goto LABEL_115;
      }
    }
    else
    {
      if ( v50 <= 4 && v50 != 3 )
      {
        v69 = *(_QWORD *)(a1 + 24);
        if ( v69 == 0 )
          goto LABEL_242;
        v70 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
        v50 = *(_DWORD *)(a3 + 128);
        *(float *)(v69 + 92) = v70;
      }
      if ( v50 <= 5 && ((1 << v50) & 0x2B) != 0 )
      {
        v71 = *(_QWORD *)(a1 + 24);
        if ( v71 == 0 )
          goto LABEL_242;
        v72 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
        v50 = *(_DWORD *)(a3 + 128);
        *(float *)(v71 + 96) = v72;
      }
      if ( v50 <= 6 && ((1 << v50) & 0x4D) != 0 )
      {
        v73 = *(_QWORD *)(a1 + 24);
        if ( v73 == 0 )
          goto LABEL_242;
        *(float *)(v73 + 100) = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(
                                  a2,
                                  *(_QWORD *)(*(_QWORD *)a2 + 624LL));
      }
    }
    v61 = *(_QWORD *)(a1 + 24);
    if ( v61 == 0 )
      goto LABEL_242;
    goto LABEL_113;
  }
  v61 = *(_QWORD *)(a1 + 24);
  if ( *(int *)(a3 + 208) < 1 )
  {
    SerializationRate = Smooth_SmoothSyncPUN2__getRotation(a3);
    if ( v61 == 0 )
      goto LABEL_242;
    goto LABEL_114;
  }
  v63 = *(_QWORD *)(a3 + 200);
  if ( v63 == 0 )
    goto LABEL_242;
  if ( *(_DWORD *)(v63 + 24) == 0 )
    goto LABEL_243;
  v64 = *(_QWORD *)(v63 + 32);
  if ( v64 == 0 || v61 == 0 )
    goto LABEL_242;
  *(_OWORD *)(v61 + 32) = *(_OWORD *)(v64 + 32);
LABEL_115:
  if ( (v149.n64_u8[4] & 1) == 0 )
  {
    v85 = *(_DWORD **)(a1 + 24);
    if ( *(int *)(a3 + 208) < 1 )
    {
      Smooth_SmoothSyncPUN2__getScale(a3);
      if ( v85 == nullptr )
        goto LABEL_242;
      v85[12] = v95;
      v85[13] = v96;
      v85[14] = v97;
      goto LABEL_155;
    }
    v86 = *(_QWORD *)(a3 + 200);
    if ( v86 == 0 )
      goto LABEL_242;
    if ( *(_DWORD *)(v86 + 24) != 0 )
    {
      v87 = *(_QWORD *)(v86 + 32);
      if ( v87 == 0 || v85 == nullptr )
        goto LABEL_242;
      v88 = *(_DWORD *)(v87 + 56);
      v89 = *(_QWORD *)(v87 + 48);
      v85[14] = v88;
      *((_QWORD *)v85 + 6) = v89;
      goto LABEL_155;
    }
LABEL_243:
    v147 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(SerializationRate);
    Smooth_SmoothSyncPUN2___ctor(v147);
    return;
  }
  v75 = *(_DWORD *)(a3 + 132);
  if ( *(_BYTE *)(a3 + 146) != 0 )
  {
    if ( v75 <= 4 && v75 != 3 )
    {
      v76 = *(_QWORD *)(a1 + 24);
      if ( v76 == 0 )
        goto LABEL_242;
      v77 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 544LL));
      if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
      Smooth_HalfHelper__Decompress(v77);
      v75 = *(_DWORD *)(a3 + 132);
      *(_DWORD *)(v76 + 48) = v78;
    }
    if ( v75 <= 5 && ((1 << v75) & 0x2B) != 0 )
    {
      v79 = *(_QWORD *)(a1 + 24);
      if ( v79 == 0 )
        goto LABEL_242;
      v80 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 544LL));
      if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
      Smooth_HalfHelper__Decompress(v80);
      v75 = *(_DWORD *)(a3 + 132);
      *(_DWORD *)(v79 + 52) = v81;
    }
    if ( v75 <= 6 && ((1 << v75) & 0x4D) != 0 )
    {
      v82 = *(_QWORD *)(a1 + 24);
      if ( v82 == 0 )
        goto LABEL_242;
      v83 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 544LL));
      if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
      Smooth_HalfHelper__Decompress(v83);
      *(_DWORD *)(v82 + 56) = v84;
    }
  }
  else
  {
    if ( v75 <= 4 && v75 != 3 )
    {
      v90 = *(_QWORD *)(a1 + 24);
      if ( v90 == 0 )
        goto LABEL_242;
      v91 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
      v75 = *(_DWORD *)(a3 + 132);
      *(float *)(v90 + 48) = v91;
    }
    if ( v75 <= 5 && ((1 << v75) & 0x2B) != 0 )
    {
      v92 = *(_QWORD *)(a1 + 24);
      if ( v92 == 0 )
        goto LABEL_242;
      v93 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
      v75 = *(_DWORD *)(a3 + 132);
      *(float *)(v92 + 52) = v93;
    }
    if ( v75 <= 6 && ((1 << v75) & 0x4D) != 0 )
    {
      v94 = *(_QWORD *)(a1 + 24);
      if ( v94 == 0 )
        goto LABEL_242;
      *(float *)(v94 + 56) = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(
                               a2,
                               *(_QWORD *)(*(_QWORD *)a2 + 624LL));
    }
  }
LABEL_155:
  if ( (v149.n64_u8[6] & 1) != 0 )
  {
    v98 = *(_DWORD *)(a3 + 136);
    if ( *(_BYTE *)(a3 + 147) != 0 )
    {
      if ( v98 <= 4 && v98 != 3 )
      {
        v99 = *(_QWORD *)(a1 + 24);
        if ( v99 == 0 )
          goto LABEL_242;
        v100 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
                 a2,
                 *(_QWORD *)(*(_QWORD *)a2 + 544LL));
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
        Smooth_HalfHelper__Decompress(v100);
        v98 = *(_DWORD *)(a3 + 136);
        *(_DWORD *)(v99 + 60) = v101;
      }
      if ( v98 <= 5 && ((1 << v98) & 0x2B) != 0 )
      {
        v102 = *(_QWORD *)(a1 + 24);
        if ( v102 == 0 )
          goto LABEL_242;
        v103 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
                 a2,
                 *(_QWORD *)(*(_QWORD *)a2 + 544LL));
        if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
        Smooth_HalfHelper__Decompress(v103);
        v98 = *(_DWORD *)(a3 + 136);
        *(_DWORD *)(v102 + 64) = v104;
      }
      if ( v98 > 6 || ((1 << v98) & 0x4D) == 0 )
        goto LABEL_190;
      v105 = *(_QWORD *)(a1 + 24);
      if ( v105 == 0 )
        goto LABEL_242;
      v106 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
               a2,
               *(_QWORD *)(*(_QWORD *)a2 + 544LL));
      if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
      Smooth_HalfHelper__Decompress(v106);
    }
    else
    {
      if ( v98 <= 4 && v98 != 3 )
      {
        v110 = *(_QWORD *)(a1 + 24);
        if ( v110 == 0 )
          goto LABEL_242;
        v111 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(
                 a2,
                 *(_QWORD *)(*(_QWORD *)a2 + 624LL));
        v98 = *(_DWORD *)(a3 + 136);
        *(float *)(v110 + 60) = v111;
      }
      if ( v98 <= 5 && ((1 << v98) & 0x2B) != 0 )
      {
        v112 = *(_QWORD *)(a1 + 24);
        if ( v112 == 0 )
          goto LABEL_242;
        v113 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(
                 a2,
                 *(_QWORD *)(*(_QWORD *)a2 + 624LL));
        v98 = *(_DWORD *)(a3 + 136);
        *(float *)(v112 + 64) = v113;
      }
      if ( v98 > 6 || ((1 << v98) & 0x4D) == 0 )
        goto LABEL_190;
      v105 = *(_QWORD *)(a1 + 24);
      if ( v105 == 0 )
        goto LABEL_242;
      v107 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
    }
    *(float *)(v105 + 68) = v107;
LABEL_190:
    v114 = *(_QWORD *)(a1 + 24);
    if ( v114 == 0 )
      goto LABEL_242;
    v115 = *(_DWORD *)(v114 + 68);
    v116 = *(_QWORD *)(v114 + 60);
    *(_DWORD *)(a3 + 360) = v115;
    *(_QWORD *)(a3 + 352) = v116;
    goto LABEL_192;
  }
  v108 = *(_QWORD *)(a1 + 24);
  if ( v108 == 0 )
    goto LABEL_242;
  v109 = *(_QWORD *)(a3 + 352);
  *(_DWORD *)(v108 + 68) = *(_DWORD *)(a3 + 360);
  *(_QWORD *)(v108 + 60) = v109;
LABEL_192:
  if ( v10 != v8 )
  {
    v133 = *(_QWORD *)(a1 + 24);
    if ( v133 != 0 )
    {
      v134 = *(_QWORD *)(a3 + 364);
      *(_DWORD *)(v133 + 80) = *(_DWORD *)(a3 + 372);
      *(_QWORD *)(v133 + 72) = v134;
      goto LABEL_236;
    }
    goto LABEL_242;
  }
  if ( *(_BYTE *)(a3 + 148) != 0 )
  {
    v117 = *(_QWORD *)(a1 + 24);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    if ( v117 == 0 )
      goto LABEL_242;
    v118 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v119 = *(_DWORD *)(v118 + 8);
    *(_QWORD *)(v117 + 92) = *(_QWORD *)v118;
    *(_DWORD *)(v117 + 100) = v119;
    v120 = *(_DWORD *)(a3 + 140);
    if ( v120 <= 4 && v120 != 3 )
    {
      v121 = *(_QWORD *)(a1 + 24);
      if ( v121 == 0 )
        goto LABEL_242;
      v122 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
               a2,
               *(_QWORD *)(*(_QWORD *)a2 + 544LL));
      if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
      Smooth_HalfHelper__Decompress(v122);
      v123 = *(_QWORD *)(a1 + 24);
      *(_DWORD *)(v121 + 92) = v124;
      if ( v123 == 0 )
        goto LABEL_242;
      v120 = *(_DWORD *)(a3 + 140);
      *(float *)(v123 + 92) = *(float *)(v123 + 92) * 57.296;
    }
    if ( v120 <= 5 && ((1 << v120) & 0x2B) != 0 )
    {
      v125 = *(_QWORD *)(a1 + 24);
      if ( v125 == 0 )
        goto LABEL_242;
      v126 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
               a2,
               *(_QWORD *)(*(_QWORD *)a2 + 544LL));
      if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
      Smooth_HalfHelper__Decompress(v126);
      v127 = *(_QWORD *)(a1 + 24);
      *(_DWORD *)(v125 + 96) = v128;
      if ( v127 == 0 )
        goto LABEL_242;
      v120 = *(_DWORD *)(a3 + 140);
      *(float *)(v127 + 96) = *(float *)(v127 + 96) * 57.296;
    }
    if ( v120 <= 6 && ((1 << v120) & 0x4D) != 0 )
    {
      v129 = *(_QWORD *)(a1 + 24);
      if ( v129 == 0 )
        goto LABEL_242;
      v130 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
               a2,
               *(_QWORD *)(*(_QWORD *)a2 + 544LL));
      if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_HalfHelper_TypeInfo);
      Smooth_HalfHelper__Decompress(v130);
      v131 = *(_QWORD *)(a1 + 24);
      *(_DWORD *)(v129 + 100) = v132;
      if ( v131 == 0 )
        goto LABEL_242;
      *(float *)(v131 + 100) = *(float *)(v131 + 100) * 57.296;
      goto LABEL_233;
    }
    v131 = *(_QWORD *)(a1 + 24);
    if ( v131 != 0 )
    {
LABEL_233:
      v141 = *(_DWORD *)(v131 + 100);
      *(_QWORD *)(v131 + 72) = *(_QWORD *)(v131 + 92);
      *(_DWORD *)(v131 + 80) = v141;
      goto LABEL_234;
    }
LABEL_242:
    SerializationRate = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_243;
  }
  v135 = *(_DWORD *)(a3 + 140);
  if ( v135 <= 4 && v135 != 3 )
  {
    v136 = *(_QWORD *)(a1 + 24);
    if ( v136 == 0 )
      goto LABEL_242;
    v137 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
    v135 = *(_DWORD *)(a3 + 140);
    *(float *)(v136 + 72) = v137;
  }
  if ( v135 <= 5 && ((1 << v135) & 0x2B) != 0 )
  {
    v138 = *(_QWORD *)(a1 + 24);
    if ( v138 == 0 )
      goto LABEL_242;
    v139 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
    v135 = *(_DWORD *)(a3 + 140);
    *(float *)(v138 + 76) = v139;
  }
  if ( v135 <= 6 && ((1 << v135) & 0x4D) != 0 )
  {
    v140 = *(_QWORD *)(a1 + 24);
    if ( v140 != 0 )
    {
      *(float *)(v140 + 80) = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 616LL))(
                                a2,
                                *(_QWORD *)(*(_QWORD *)a2 + 624LL));
      goto LABEL_234;
    }
    goto LABEL_242;
  }
LABEL_234:
  v142 = *(_QWORD *)(a1 + 24);
  if ( v142 == 0 )
    goto LABEL_242;
  v143 = *(_DWORD *)(v142 + 80);
  v144 = *(_QWORD *)(v142 + 72);
  *(_DWORD *)(a3 + 372) = v143;
  *(_QWORD *)(a3 + 364) = v144;
LABEL_236:
  if ( *(_BYTE *)(a3 + 168) != 0 )
    *(_DWORD *)(a3 + 488) = (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 472LL))(
                              a2,
                              *(_QWORD *)(*(_QWORD *)a2 + 480LL));
  if ( *(_BYTE *)(a3 + 149) != 0 )
  {
    v145 = *(_QWORD *)(a1 + 24);
    v146 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 472LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 480LL));
    if ( v145 != 0 )
    {
      *(_DWORD *)(v145 + 116) = v146;
      return;
    }
    goto LABEL_242;
  }
}


// ===== Smooth.NetworkStatePUN2 :: private byte encodeSyncInformation(bool sendPosition, bool sendRotation, bool sendScale, bool sendVelocity, bool sendAngularVelocity, bool atPositionalRest, bool atRotationalRest)
// RVA 0x2E81AD4-0x2E81B4C
__int64 __fastcall Smooth_NetworkStatePUN2__encodeSyncInformation(
        unsigned __int8 *a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  __int64 result; // x0

  if ( (a2 & 1) == 0 )
  {
    result = 0;
    if ( (a3 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_5;
  }
  result = a1[32];
  if ( (a3 & 1) != 0 )
LABEL_5:
    result = a1[33] | (unsigned int)result;
LABEL_6:
  if ( (a4 & 1) != 0 )
  {
    result = a1[34] | (unsigned int)result;
    if ( (a5 & 1) == 0 )
    {
LABEL_8:
      if ( (a6 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_14;
    }
  }
  else if ( (a5 & 1) == 0 )
  {
    goto LABEL_8;
  }
  result = a1[35] | (unsigned int)result;
  if ( (a6 & 1) == 0 )
  {
LABEL_9:
    if ( (a7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_15;
  }
LABEL_14:
  result = a1[36] | (unsigned int)result;
  if ( (a7 & 1) == 0 )
  {
LABEL_10:
    if ( (a8 & 1) == 0 )
      return result;
    return a1[38] | (unsigned int)result;
  }
LABEL_15:
  result = a1[37] | (unsigned int)result;
  if ( (a8 & 1) != 0 )
    return a1[38] | (unsigned int)result;
  return result;
}


// ===== Smooth.NetworkStatePUN2 :: private bool shouldSyncPosition(byte syncInformation)
// RVA 0x2E81B4C-0x2E81B5C
bool __fastcall Smooth_NetworkStatePUN2__shouldSyncPosition(__int64 a1, int a2)
{
  return (*(unsigned __int8 *)(a1 + 32) & ~a2) == 0;
}


// ===== Smooth.NetworkStatePUN2 :: private bool shouldSyncRotation(byte syncInformation)
// RVA 0x2E81B5C-0x2E81B6C
bool __fastcall Smooth_NetworkStatePUN2__shouldSyncRotation(__int64 a1, int a2)
{
  return (*(unsigned __int8 *)(a1 + 33) & ~a2) == 0;
}


// ===== Smooth.NetworkStatePUN2 :: private bool shouldSyncScale(byte syncInformation)
// RVA 0x2E81B6C-0x2E81B7C
bool __fastcall Smooth_NetworkStatePUN2__shouldSyncScale(__int64 a1, int a2)
{
  return (*(unsigned __int8 *)(a1 + 34) & ~a2) == 0;
}


// ===== Smooth.NetworkStatePUN2 :: private bool shouldSyncVelocity(byte syncInformation)
// RVA 0x2E81B7C-0x2E81B8C
bool __fastcall Smooth_NetworkStatePUN2__shouldSyncVelocity(__int64 a1, int a2)
{
  return (*(unsigned __int8 *)(a1 + 35) & ~a2) == 0;
}


// ===== Smooth.NetworkStatePUN2 :: private bool shouldSyncAngularVelocity(byte syncInformation)
// RVA 0x2E81B8C-0x2E81B9C
bool __fastcall Smooth_NetworkStatePUN2__shouldSyncAngularVelocity(__int64 a1, int a2)
{
  return (*(unsigned __int8 *)(a1 + 36) & ~a2) == 0;
}


// ===== Smooth.NetworkStatePUN2 :: private bool shouldBeAtPositionalRest(byte syncInformation)
// RVA 0x2E81B9C-0x2E81BAC
bool __fastcall Smooth_NetworkStatePUN2__shouldBeAtPositionalRest(__int64 a1, int a2)
{
  return (*(unsigned __int8 *)(a1 + 37) & ~a2) == 0;
}


// ===== Smooth.NetworkStatePUN2 :: private bool shouldBeAtRotationalRest(byte syncInformation)
// RVA 0x2E81BAC-0x2E81BBC
bool __fastcall Smooth_NetworkStatePUN2__shouldBeAtRotationalRest(__int64 a1, int a2)
{
  return (*(unsigned __int8 *)(a1 + 38) & ~a2) == 0;
}


