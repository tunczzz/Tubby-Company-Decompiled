// ===== BakeryMultiVolume :: public void OnEnable()
// RVA 0x30DFC34-0x30DFC38
// attributes: thunk
__int64 BakeryMultiVolume__OnEnable()
{
  return BakeryMultiVolume__SetGlobalParams();
}


// ===== BakeryMultiVolume :: public void SetGlobalParams()
// RVA 0x30DFC38-0x30E08B4
__int64 __fastcall BakeryMultiVolume__SetGlobalParams(
        __int64 result,
        long double a2,
        long double a3,
        long double a4,
        long double a5)
{
  __int64 v5; // x19
  int v6; // w0
  int v7; // w9
  __int64 v8; // x0
  __int64 *v9; // x20
  __int64 v10; // x8
  __int64 v11; // x0
  unsigned int v12; // w24
  int v13; // w25
  __int64 v14; // x26
  __int64 v15; // x28
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x10
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x9
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x8
  _DWORD *v25; // x29
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  int v30; // w10
  __int64 v36; // x22
  unsigned __int64 v37; // x21
  float32x2_t *v38; // x23
  unsigned __int64 v39; // x24
  __int64 v40; // x25
  __int64 v41; // x8
  __int64 v42; // x29
  __int64 v43; // x8
  __int64 v44; // x8
  __int64 v45; // x8
  float32x2_t *v46; // x20
  int v47; // s1
  int v48; // s2
  float v49; // s1
  int v50; // s1
  int v51; // s2
  __int64 v52; // x1
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  int v59; // s0
  int v60; // s1
  __int64 v61; // x1
  __int64 v62; // x2
  __int64 v63; // x3
  __int64 v64; // x4
  __int64 v65; // x5
  __int64 v66; // x6
  __int64 v67; // x7
  __int64 v68; // x8
  __int64 v69; // x8
  float v70; // s3
  float v71; // s2
  float v72; // s1
  __int64 v73; // x8
  __int64 v74; // x8
  __int64 v75; // x8
  __int64 v76; // x8
  float v77; // s8
  __int64 v78; // x11
  __int64 v79; // x8
  __int64 v80; // x9
  float v81; // s9
  __int64 v82; // x22
  __int64 v83; // x8
  __int64 v84; // x9
  __int64 v85; // x23
  int32x2_t v86; // d10
  int32x2_t v87; // d11
  unsigned __int64 v88; // x24
  __int64 v89; // x26
  int v90; // w8
  int v91; // w9
  int v92; // w11
  unsigned int v93; // w13
  unsigned int v94; // w11
  unsigned __int64 v95; // x9
  __int64 v96; // x8
  unsigned __int64 v97; // x10
  __int64 v98; // x11
  __int64 v99; // x12
  __int64 v100; // x11
  int v101; // w12
  _DWORD *v102; // x10
  __int64 v103; // x11
  _DWORD *v104; // x11
  bool v105; // cc
  unsigned __int64 v106; // x9
  __int64 v107; // x8
  unsigned __int64 v108; // x10
  __int64 v109; // x11
  __int64 v110; // x12
  __int64 v111; // x11
  int v112; // w12
  _DWORD *v113; // x10
  __int64 v114; // x11
  _DWORD *v115; // x11
  __int64 v116; // x20
  __int64 v117; // x20
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // [xsp+8h] [xbp+8h]
  long double v121; // [xsp+10h] [xbp+10h]

  v5 = result;
  if ( (unk_6E352C7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_BakeryMultiVolume_CachedTransform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_BakeryMultiVolume_FloatInt___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolume3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolumeMask);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolumeGridBounds);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolumeUVWBounds);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolumeGridZ);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolume0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolumeGridX);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolume2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolume1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolumeBounds);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MultiVolumeCount);
    unk_6E352C7 = 1;
  }
  if ( *(_QWORD *)(v5 + 80) == 0 )
    return result;
  if ( *(_BYTE *)(v5 + 244) != 0 )
  {
    if ( *(_QWORD *)(v5 + 248) != 0 )
      goto LABEL_27;
    *(_BYTE *)(v5 + 244) = 0;
  }
  *(_DWORD *)(v5 + 200) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                            StringLiteral__MultiVolume0,
                            0);
  *(_DWORD *)(v5 + 204) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                            StringLiteral__MultiVolume1,
                            0);
  *(_DWORD *)(v5 + 208) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                            StringLiteral__MultiVolume2,
                            0);
  *(_DWORD *)(v5 + 212) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                            StringLiteral__MultiVolume3,
                            0);
  *(_DWORD *)(v5 + 216) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                            StringLiteral__MultiVolumeMask,
                            0);
  *(_DWORD *)(v5 + 220) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                            StringLiteral__MultiVolumeCount,
                            0);
  *(_DWORD *)(v5 + 224) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                            StringLiteral__MultiVolumeBounds,
                            0);
  *(_DWORD *)(v5 + 228) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                            StringLiteral__MultiVolumeUVWBounds,
                            0);
  *(_DWORD *)(v5 + 232) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                            StringLiteral__MultiVolumeGridBounds,
                            0);
  *(_DWORD *)(v5 + 236) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                            StringLiteral__MultiVolumeGridX,
                            0);
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__MultiVolumeGridZ, 0);
  v7 = *(_DWORD *)(v5 + 36);
  *(_DWORD *)(v5 + 240) = v6;
  *(_QWORD *)(v5 + 176) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_UnityEngine_Vector4___TypeInfo,
                            (unsigned int)(2 * v7));
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 176);
  *(_QWORD *)(v5 + 192) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_int___TypeInfo,
                            (unsigned int)(*(_DWORD *)(v5 + 36) / 32 + 1));
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 192);
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Vector4___TypeInfo,
         (unsigned int)(2 * *(_DWORD *)(v5 + 36)));
  *(_QWORD *)(v5 + 168) = v8;
  v9 = (__int64 *)(v5 + 168);
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 168, v8);
  v10 = *(_QWORD *)(v5 + 80);
  if ( v10 == 0 )
    goto LABEL_126;
  v11 = M_UnityEngine_Transform___TypeInfo;
  *(_DWORD *)(v5 + 184) = *(_DWORD *)(v10 + 24);
  *(_QWORD *)(v5 + 88) = ((__int64 (__fastcall *)(__int64))unk_2D83A24)(v11);
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v5 + 88);
  if ( *(int *)(v5 + 184) >= 1 )
  {
    v12 = 0;
    v13 = 1;
    v14 = 8;
    v15 = 32;
    do
    {
      v16 = *(_QWORD *)(v5 + 96);
      if ( v16 == 0 )
        goto LABEL_126;
      if ( v12 >= *(_DWORD *)(v16 + 24) )
        goto LABEL_125;
      v17 = *(_QWORD *)(v5 + 104);
      if ( v17 == 0 )
        goto LABEL_126;
      if ( v12 >= *(_DWORD *)(v17 + 24) )
        goto LABEL_125;
      v18 = *v9;
      if ( *v9 == 0 )
        goto LABEL_126;
      if ( (unsigned int)(v13 - 1) >= *(_DWORD *)(v18 + 24) )
        goto LABEL_125;
      v19 = v16 + v15;
      v20 = v18 + 16LL * (v13 - 1);
      v21 = v17 + v15;
      *(_QWORD *)&a2 = *(_QWORD *)v19;
      LODWORD(a3) = *(_DWORD *)(v19 + 8);
      *(_QWORD *)&a4 = *(_QWORD *)v21;
      LODWORD(a5) = *(_DWORD *)(v21 + 8);
      *(_DWORD *)(v20 + 44) = 1065353216;
      *(_QWORD *)(v20 + 32) = *(_QWORD *)&a2;
      *(_DWORD *)(v20 + 40) = LODWORD(a3);
      v22 = *v9;
      if ( *v9 == 0 )
        goto LABEL_126;
      if ( (unsigned int)v13 >= *(_DWORD *)(v22 + 24) )
        goto LABEL_125;
      *(float32x2_t *)&a2 = vsub_f32(*(float32x2_t *)&a4, *(float32x2_t *)&a2);
      *(float *)&a3 = *(float *)&a5 - *(float *)&a3;
      v23 = v22 + 16LL * v13;
      *(_DWORD *)(v23 + 44) = 1065353216;
      *(_QWORD *)(v23 + 32) = *(_QWORD *)&a2;
      *(_DWORD *)(v23 + 40) = LODWORD(a3);
      v24 = *(_QWORD *)(v5 + 80);
      if ( v24 == 0 )
        goto LABEL_126;
      if ( v12 >= *(_DWORD *)(v24 + 24) )
        goto LABEL_125;
      result = *(_QWORD *)(v24 + v14 * 4);
      if ( result == 0 )
        goto LABEL_126;
      v25 = *(_DWORD **)(v5 + 88);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
      if ( v25 == nullptr )
        goto LABEL_126;
      v26 = result;
      if ( result != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(result, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
        if ( result == 0 )
          goto LABEL_127;
      }
      if ( v12 >= v25[6] )
        goto LABEL_125;
      *(_QWORD *)&v25[v14] = v26;
      result = ((__int64 (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(&v25[v14], v26);
      ++v12;
      v15 += 12;
      v14 += 2;
      v13 += 2;
    }
    while ( (signed int)v12 < *(_DWORD *)(v5 + 184) );
  }
  *(_QWORD *)(v5 + 248) = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_BakeryMultiVolume_CachedTransform___TypeInfo);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 248);
  v27 = M_int___TypeInfo;
  *(_OWORD *)(v5 + 300) = 0u;
  *(_OWORD *)(v5 + 272) = 0u;
  *(_OWORD *)(v5 + 288) = 0u;
  *(_OWORD *)(v5 + 256) = 0u;
  *(_QWORD *)(v5 + 136) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v27, 16);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 136);
  *(_QWORD *)(v5 + 144) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 16);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 144);
  *(_QWORD *)(v5 + 152) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo, 4);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 152);
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo, 4);
  *(_QWORD *)(v5 + 160) = v28;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 160, v28);
  v29 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_BakeryMultiVolume_FloatInt___TypeInfo, 4);
  *(_QWORD *)(v5 + 320) = v29;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 320, v29);
  *(_BYTE *)(v5 + 244) = 1;
LABEL_27:
  v30 = *(_DWORD *)(v5 + 184);
  *(_QWORD *)&a2 = 0xFF7FFFFF7F7FFFFFLL;
  *(_DWORD *)(v5 + 112) = 2139095039;
  *(_DWORD *)(v5 + 132) = -8388609;
  *(_QWORD *)(v5 + 120) = 0xFF7FFFFF7F7FFFFFLL;
  if ( v30 < 1 )
  {
    LODWORD(a3) = -8388609;
    v77 = 3.4028e38;
    LODWORD(a2) = 2139095039;
    LODWORD(a4) = -8388609;
LABEL_59:
    v78 = *(_QWORD *)(v5 + 136);
    if ( v78 != 0 )
    {
      *(float *)&a3 = *(float *)&a3 - v77;
      LODWORD(a5) = 16.0;
      v79 = 0;
      v80 = 4LL * *(unsigned int *)(v78 + 24);
      *(float *)&a4 = 16.0 / (float)(*(float *)&a4 - *(float *)&a2);
      v81 = 16.0 / *(float *)&a3;
      v121 = a4;
      while ( v80 != v79 )
      {
        *(_DWORD *)(v78 + 32 + v79) = 0;
        v79 += 4;
        if ( v79 == 64 )
        {
          v82 = *(_QWORD *)(v5 + 144);
          if ( v82 == 0 )
            goto LABEL_126;
          v83 = 0;
          v84 = 4LL * *(unsigned int *)(v82 + 24);
          while ( v84 != v83 )
          {
            *(_DWORD *)(v82 + 32 + v83) = 0;
            v83 += 4;
            if ( v83 == 64 )
            {
              v120 = v78;
              if ( *(int *)(v5 + 184) < 1 )
              {
LABEL_90:
                v95 = 0;
                v96 = 32;
LABEL_91:
                v97 = 0;
                while ( 1 )
                {
                  v98 = *(_QWORD *)(v5 + 320);
                  if ( v98 == 0 )
                    goto LABEL_126;
                  v99 = *(_QWORD *)(v5 + 136);
                  if ( v99 == 0 )
                    goto LABEL_126;
                  if ( v95 + v97 >= *(unsigned int *)(v99 + 24) || v97 >= *(unsigned int *)(v98 + 24) )
                    goto LABEL_125;
                  v100 = v98 + 4 * v97;
                  v101 = *(_DWORD *)(v99 + v96 + 4 * v97++);
                  *(_DWORD *)(v100 + 32) = v101;
                  if ( v97 == 4 )
                  {
                    v102 = *(_DWORD **)(v5 + 320);
                    if ( v102 == nullptr )
                      goto LABEL_126;
                    if ( v102[6] < 4u )
                      goto LABEL_125;
                    v103 = *(_QWORD *)(v5 + 152);
                    if ( v103 == 0 )
                      goto LABEL_126;
                    if ( (unsigned int)((int)v95 >> 2) >= *(_DWORD *)(v103 + 24) )
                      goto LABEL_125;
                    LODWORD(a2) = v102[8];
                    LODWORD(a3) = v102[9];
                    v104 = (_DWORD *)(v103 + 16LL * ((int)v95 >> 2));
                    LODWORD(a4) = v102[10];
                    LODWORD(a5) = v102[11];
                    v105 = v95 > 0xB;
                    v95 += 4LL;
                    v96 += 16;
                    v104[8] = LODWORD(a2);
                    v104[9] = LODWORD(a3);
                    v104[10] = LODWORD(a4);
                    v104[11] = LODWORD(a5);
                    if ( !v105 )
                      goto LABEL_91;
                    v106 = 0;
                    v107 = 32;
LABEL_104:
                    v108 = 0;
                    while ( 1 )
                    {
                      v109 = *(_QWORD *)(v5 + 320);
                      if ( v109 == 0 )
                        goto LABEL_126;
                      v110 = *(_QWORD *)(v5 + 144);
                      if ( v110 == 0 )
                        goto LABEL_126;
                      if ( v106 + v108 >= *(unsigned int *)(v110 + 24) || v108 >= *(unsigned int *)(v109 + 24) )
                        goto LABEL_125;
                      v111 = v109 + 4 * v108;
                      v112 = *(_DWORD *)(v110 + v107 + 4 * v108++);
                      *(_DWORD *)(v111 + 32) = v112;
                      if ( v108 == 4 )
                      {
                        v113 = *(_DWORD **)(v5 + 320);
                        if ( v113 == nullptr )
                          goto LABEL_126;
                        if ( v113[6] >= 4u )
                        {
                          v114 = *(_QWORD *)(v5 + 160);
                          if ( v114 == 0 )
                            goto LABEL_126;
                          if ( (unsigned int)((int)v106 >> 2) < *(_DWORD *)(v114 + 24) )
                          {
                            LODWORD(a2) = v113[8];
                            LODWORD(a3) = v113[9];
                            v115 = (_DWORD *)(v114 + 16LL * ((int)v106 >> 2));
                            LODWORD(a4) = v113[10];
                            LODWORD(a5) = v113[11];
                            v105 = v106 > 0xB;
                            v106 += 4LL;
                            v107 += 16;
                            v115[8] = LODWORD(a2);
                            v115[9] = LODWORD(a3);
                            v115[10] = LODWORD(a4);
                            v115[11] = LODWORD(a5);
                            if ( v105 )
                            {
                              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Shader__SetGlobalTexture_0)(
                                *(unsigned int *)(v5 + 200),
                                *(_QWORD *)(v5 + 40),
                                0);
                              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Shader__SetGlobalTexture_0)(
                                *(unsigned int *)(v5 + 204),
                                *(_QWORD *)(v5 + 48),
                                0);
                              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Shader__SetGlobalTexture_0)(
                                *(unsigned int *)(v5 + 208),
                                *(_QWORD *)(v5 + 56),
                                0);
                              v116 = *(_QWORD *)(v5 + 64);
                              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                ((void (*)(void))unk_2D83AB4)();
                              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                      v116,
                                      0,
                                      0)
                                  & 1) != 0 )
                                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Shader__SetGlobalTexture_0)(
                                  *(unsigned int *)(v5 + 212),
                                  *(_QWORD *)(v5 + 64),
                                  0);
                              v117 = *(_QWORD *)(v5 + 72);
                              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                ((void (*)(void))unk_2D83AB4)();
                              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                      v117,
                                      0,
                                      0)
                                  & 1) != 0 )
                                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Shader__SetGlobalTexture_0)(
                                  *(unsigned int *)(v5 + 216),
                                  *(_QWORD *)(v5 + 72),
                                  0);
                              ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_Shader__SetGlobalFloat)(
                                *(unsigned int *)(v5 + 220),
                                0,
                                (float)*(int *)(v5 + 184));
                              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Shader__SetGlobalVectorArray_0)(
                                *(unsigned int *)(v5 + 224),
                                *(_QWORD *)(v5 + 176),
                                0);
                              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Shader__SetGlobalVectorArray_0)(
                                *(unsigned int *)(v5 + 228),
                                *(_QWORD *)(v5 + 168),
                                0);
                              ((void (__fastcall *)(_QWORD, _QWORD, float, float, float, float))UnityEngine_Shader__SetGlobalVector_0)(
                                *(unsigned int *)(v5 + 232),
                                0,
                                1.0 / (float)(*(float *)(v5 + 124) - *(float *)(v5 + 112)),
                                1.0 / (float)(*(float *)(v5 + 132) - *(float *)(v5 + 120)),
                                -(float)(*(float *)(v5 + 112)
                                       * (float)(1.0 / (float)(*(float *)(v5 + 124) - *(float *)(v5 + 112)))),
                                -(float)(*(float *)(v5 + 120)
                                       * (float)(1.0 / (float)(*(float *)(v5 + 132) - *(float *)(v5 + 120)))));
                              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Shader__SetGlobalVectorArray_0)(
                                *(unsigned int *)(v5 + 236),
                                *(_QWORD *)(v5 + 152),
                                0);
                              JUMPOUT(0x62BDCEC);
                            }
                            goto LABEL_104;
                          }
                        }
                        goto LABEL_125;
                      }
                    }
                  }
                }
              }
              v85 = *(_QWORD *)(v5 + 248);
              if ( v85 == 0 )
                goto LABEL_126;
              v86.n64_u64[0] = vdup_lane_s32(*(int32x2_t *)&a2, 0).n64_u64[0];
              v87.n64_u64[0] = vdup_n_s32(0x7F800000u).n64_u64[0];
              v88 = 0;
              v89 = v78 + 32;
              while ( v88 < *(unsigned int *)(v85 + 24) )
              {
                result = ((__int64 (__fastcall *)(__int64, unsigned __int64, __int64))memmove)(
                           v5 + 256,
                           v85 + 60 * v88 + 32,
                           60);
                LODWORD(a2) = *(_DWORD *)(v5 + 256);
                *((_QWORD *)&a5 + 1) = *((_QWORD *)&v121 + 1);
                DWORD1(a2) = *(_DWORD *)(v5 + 264);
                *(float *)&a3 = v81 * (float)(*(float *)(v5 + 260) - v77);
                *(float *)&a4 = v81 * (float)(*(float *)(v5 + 268) - v77);
                *(float32x2_t *)&a2 = vmul_n_f32(vsub_f32(*(float32x2_t *)&a2, v86), *(float *)&v121);
                v90 = (int)*(float *)&a3;
                v91 = (int)*(float *)&a4;
                *(int32x2_t *)&a5 = vcvt_s32_f32(*(float32x2_t *)&a2);
                *(int32x2_t *)&a2 = vceq_f32(*(float32x2_t *)&a2, v87);
                if ( (int)*(float *)&a3 >= 15 )
                  v90 = 15;
                *(int32x2_t *)&a5 = vmin_s32(*(int32x2_t *)&a5, (int32x2_t)0xF0000000FLL);
                if ( v91 >= 15 )
                  v91 = 15;
                *(int8x8_t *)&a2 = vbsl_s8(*(int8x8_t *)&a2, (int8x8_t)0x8000000080000000LL, *(int8x8_t *)&a5);
                LODWORD(a5) = 2139095040;
                v92 = LODWORD(a2);
                if ( *(float *)&a3 == INFINITY )
                  v90 = 0x80000000;
                if ( *(float *)&a4 == INFINITY )
                  v91 = 0x80000000;
                if ( SLODWORD(a2) <= SDWORD1(a2) )
                {
                  v93 = *(_DWORD *)(v120 + 24);
                  if ( LODWORD(a2) > v93 )
                    v93 = LODWORD(a2);
                  while ( v93 != v92 )
                  {
                    *(_DWORD *)(v89 + 4LL * v92++) |= 1 << v88;
                    if ( v92 > SDWORD1(a2) )
                      goto LABEL_84;
                  }
                  goto LABEL_125;
                }
LABEL_84:
                if ( v90 <= v91 )
                {
                  v94 = *(_DWORD *)(v82 + 24);
                  if ( v90 > v94 )
                    v94 = v90;
                  while ( v94 != v90 )
                  {
                    *(_DWORD *)(v82 + 32 + 4LL * v90++) |= 1 << v88;
                    if ( v90 > v91 )
                      goto LABEL_89;
                  }
                  goto LABEL_125;
                }
LABEL_89:
                if ( (__int64)++v88 >= *(int *)(v5 + 184) )
                  goto LABEL_90;
              }
              goto LABEL_125;
            }
          }
          break;
        }
      }
LABEL_125:
      a2 = ((long double (__fastcall *)(__int64))unk_2D83BE8)(result);
    }
  }
  else
  {
    __asm { FMOV            V8.2S, #1.0 }
    v36 = 0;
    v37 = 0;
    v38 = (float32x2_t *)(v5 + 284);
    v39 = -1;
    v40 = 32;
    while ( 1 )
    {
      v41 = *(_QWORD *)(v5 + 192);
      if ( v41 == 0 )
        break;
      if ( (unsigned int)((int)v37 >> 5) >= *(_DWORD *)(v41 + 24) )
        goto LABEL_125;
      v42 = (__int64)(int)v37 >> 5;
      if ( (*(_DWORD *)(v41 + 4 * v42 + 32) & (1 << v37)) != 0 )
      {
        v43 = *(_QWORD *)(v5 + 248);
        if ( v43 == 0 )
          break;
        if ( v37 >= *(unsigned int *)(v43 + 24) )
          goto LABEL_125;
        result = ((__int64 (__fastcall *)(__int64, __int64, __int64))memmove)(v5 + 256, v43 + v40, 60);
      }
      else
      {
        v44 = *(_QWORD *)(v5 + 80);
        if ( v44 == 0 )
          break;
        if ( v37 >= *(unsigned int *)(v44 + 24) )
          goto LABEL_125;
        v45 = v44 + 8 * v37;
        v46 = *(float32x2_t **)(v45 + 32);
        if ( v46 == nullptr )
          break;
        *(float *)(v5 + 272) = BakeryVolume__GetMin(*(_QWORD *)(v45 + 32));
        *(_DWORD *)(v5 + 276) = v47;
        *(_DWORD *)(v5 + 280) = v48;
        v49 = 1.0 / (float)(v46[7].n64_f32[0] + v46[7].n64_f32[0]);
        v38->n64_u64[0] = vdiv_f32(_D8, vadd_f32(v46[6], v46[6])).n64_u64[0];
        *(float *)(v5 + 292) = v49;
        *(float *)(v5 + 296) = BakeryVolume__GetMax((__int64)v46);
        *(_DWORD *)(v5 + 300) = v50;
        *(_DWORD *)(v5 + 304) = v51;
        BakeryVolume__GetRotationY((__int64)v46, v52, v53, v54, v55, v56, v57, v58);
        *(_DWORD *)(v5 + 308) = v59;
        *(_DWORD *)(v5 + 312) = v60;
        *(float *)&a2 = BakeryVolume__GetWorldXZMinMax((__int64)v46, v61, v62, v63, v64, v65, v66, v67);
        v68 = *(_QWORD *)(v5 + 248);
        *(_DWORD *)(v5 + 256) = LODWORD(a2);
        *(_DWORD *)(v5 + 260) = LODWORD(a3);
        *(_DWORD *)(v5 + 264) = LODWORD(a4);
        *(_DWORD *)(v5 + 268) = LODWORD(a5);
        if ( v68 == 0 )
          break;
        if ( v37 >= *(unsigned int *)(v68 + 24) )
          goto LABEL_125;
        result = ((__int64 (__fastcall *)(__int64, __int64, __int64))memmove)(v68 + v40, v5 + 256, 60);
        v69 = *(_QWORD *)(v5 + 192);
        if ( v69 == 0 )
          break;
        if ( (unsigned int)v42 >= *(_DWORD *)(v69 + 24) )
          goto LABEL_125;
        *(_DWORD *)(v69 + 4 * v42 + 32) |= 1 << v37;
      }
      v70 = *(float *)(v5 + 256);
      v71 = *(float *)(v5 + 260);
      v72 = *(float *)(v5 + 264);
      LODWORD(a2) = *(_DWORD *)(v5 + 268);
      if ( v70 < *(float *)(v5 + 112) )
        *(float *)(v5 + 112) = v70;
      LODWORD(a5) = *(_DWORD *)(v5 + 120);
      if ( v71 < *(float *)&a5 )
        *(float *)(v5 + 120) = v71;
      LODWORD(a4) = *(_DWORD *)(v5 + 124);
      if ( v72 > *(float *)&a4 )
        *(float *)(v5 + 124) = v72;
      LODWORD(a3) = *(_DWORD *)(v5 + 132);
      if ( *(float *)&a2 > *(float *)&a3 )
        *(_DWORD *)(v5 + 132) = LODWORD(a2);
      v73 = *(_QWORD *)(v5 + 176);
      if ( v73 == 0 )
        break;
      if ( v39 + 1 >= *(unsigned int *)(v73 + 24) )
        goto LABEL_125;
      v74 = v73 + (v36 >> 28);
      LODWORD(a4) = *(_DWORD *)(v5 + 308);
      *(float32x2_t *)&a2 = vneg_f32(*(float32x2_t *)(v5 + 272));
      *(float *)&a3 = -*(float *)(v5 + 280);
      *(_QWORD *)(v74 + 32) = *(_QWORD *)&a2;
      *(_DWORD *)(v74 + 40) = LODWORD(a3);
      *(_DWORD *)(v74 + 44) = LODWORD(a4);
      v75 = *(_QWORD *)(v5 + 176);
      if ( v75 == 0 )
        break;
      v39 += 2LL;
      if ( v39 >= *(unsigned int *)(v75 + 24) )
        goto LABEL_125;
      *(float32x2_t *)&a2 = (float32x2_t)v38->n64_u64[0];
      v76 = v75 + ((v36 + 0x100000000LL) >> 28);
      ++v37;
      v36 += 0x200000000LL;
      DWORD2(a2) = *(_DWORD *)(v5 + 292);
      LODWORD(a3) = *(_DWORD *)(v5 + 312);
      v40 += 60;
      HIDWORD(a2) = LODWORD(a3);
      *(long double *)(v76 + 32) = a2;
      if ( (__int64)v37 >= *(int *)(v5 + 184) )
      {
        v77 = *(float *)(v5 + 120);
        LODWORD(a4) = *(_DWORD *)(v5 + 124);
        LODWORD(a2) = *(_DWORD *)(v5 + 112);
        LODWORD(a3) = *(_DWORD *)(v5 + 132);
        goto LABEL_59;
      }
    }
  }
LABEL_126:
  result = ((__int64 (__fastcall *)(__int64, long double, long double, long double, long double))unk_2D83BE0)(
             result,
             a2,
             a3,
             a4,
             a5);
LABEL_127:
  v118 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
  v119 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v118, 0);
  return BakeryMultiVolume__GetVolumeIndex(v119);
}


// ===== BakeryMultiVolume :: public int GetVolumeIndex(BakeryVolume vol)
// RVA 0x30E08B4-0x30E090C
void BakeryMultiVolume__GetVolumeIndex()
{
  if ( (unk_6E352C6 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Array_IndexOf_BakeryVolume___);
    unk_6E352C6 = 1;
  }
  JUMPOUT(0x36EBFD8);
}


// ===== BakeryMultiVolume :: public void MarkVolumeDirty(int volumeIndex)
// RVA 0x30E090C-0x30E0950
__int64 __fastcall BakeryMultiVolume__MarkVolumeDirty(__int64 result, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x0

  v2 = *(_QWORD *)(result + 192);
  if ( v2 != 0 )
  {
    if ( (unsigned int)(a2 >> 5) < *(_DWORD *)(v2 + 24) )
    {
      *(_DWORD *)(v2 + 4LL * (a2 >> 5) + 32) &= ~(1 << a2);
      return result;
    }
  }
  else
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return BakeryMultiVolume__RefreshFull(v3);
}


// ===== BakeryMultiVolume :: public void RefreshFull()
// RVA 0x30E0950-0x30E0958
__int64 __fastcall BakeryMultiVolume__RefreshFull(__int64 result)
{
  *(_BYTE *)(result + 244) = 0;
  return result;
}


// ===== BakeryMultiVolume :: private void Update()
// RVA 0x30E0C80-0x30E0E10
__int64 __fastcall BakeryMultiVolume__Update(__int64 result)
{
  __int64 v1; // x19
  char v2; // w20
  __int64 v3; // x21
  __int64 v4; // x22
  __int64 v5; // x8
  __int64 v6; // x0
  long double v7; // q0
  long double v8; // q1
  long double v9; // q2
  long double v10; // q3
  __int64 v11; // x8
  unsigned int v12; // w20
  __int64 v13; // x8
  __int64 v14; // x9
  int v15; // w10
  __int64 v16; // x8
  __int64 v17; // x0
  int v18; // s0
  int v19; // s1
  int v20; // s2
  __int64 v21; // x8
  __int64 v22; // x8
  unsigned int v23; // w8
  __int64 v24; // x0
  __int64 v25; // [xsp+0h] [xbp+0h]
  int v26; // [xsp+8h] [xbp+8h]

  if ( *(_BYTE *)(result + 32) != 0 )
  {
    v1 = result;
    if ( *(int *)(result + 184) >= 1 )
    {
      v2 = 0;
      v3 = 0;
      while ( 2 )
      {
        v4 = 0;
        while ( 1 )
        {
          v5 = *(_QWORD *)(v1 + 88);
          if ( v5 == 0 )
            goto LABEL_25;
          if ( (unsigned int)(v3 + v4) >= *(_DWORD *)(v5 + 24) )
            goto LABEL_26;
          v6 = *(_QWORD *)(v5 + 8 * v3 + 32 + 8 * v4);
          if ( v6 == 0 )
            goto LABEL_25;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_hasChanged)(v6, 0);
          if ( (result & 1) != 0 )
            break;
          if ( (int)v3 + (int)++v4 >= *(_DWORD *)(v1 + 184) )
          {
            if ( (v2 & 1) == 0 )
              return result;
            return BakeryMultiVolume__SetGlobalParams(v1, v7, v8, v9, v10);
          }
        }
        v11 = *(_QWORD *)(v1 + 80);
        if ( v11 != 0 )
        {
          v12 = v3 + v4;
          if ( (unsigned int)(v3 + v4) >= *(_DWORD *)(v11 + 24) )
            goto LABEL_26;
          v13 = *(_QWORD *)(v11 + 8 * v3 + 8 * v4 + 32);
          if ( v13 != 0 )
          {
            v14 = *(_QWORD *)(v13 + 48);
            v15 = *(_DWORD *)(v13 + 56);
            v16 = *(_QWORD *)(v1 + 88);
            v25 = v14;
            v26 = v15;
            if ( v16 != 0 )
            {
              if ( v12 >= *(_DWORD *)(v16 + 24) )
                goto LABEL_26;
              v17 = *(_QWORD *)(v16 + 8 * v3 + 8 * v4 + 32);
              if ( v17 != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
                v21 = *(_QWORD *)(v1 + 80);
                if ( v21 != 0 )
                {
                  if ( v12 < *(_DWORD *)(v21 + 24) )
                  {
                    v22 = *(_QWORD *)(v21 + 8 * v3 + 8 * v4 + 32);
                    if ( v22 != 0 )
                    {
                      *(_DWORD *)(v22 + 36) = v18;
                      *(_DWORD *)(v22 + 40) = v19;
                      *(_DWORD *)(v22 + 44) = v20;
                      *(_QWORD *)(v22 + 48) = v25;
                      *(_DWORD *)(v22 + 56) = v26;
                      result = BakeryMultiVolume__MarkVolumeDirty(v1, v12);
                      v2 = 1;
                      v23 = v3 + v4 + 1;
                      v3 = v23;
                      if ( (signed int)v23 < *(_DWORD *)(v1 + 184) )
                        continue;
                      return BakeryMultiVolume__SetGlobalParams(v1, v7, v8, v9, v10);
                    }
                    break;
                  }
LABEL_26:
                  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                  return BakeryMultiVolume__OnDrawGizmosSelected(v24);
                }
              }
            }
          }
        }
        break;
      }
LABEL_25:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_26;
    }
  }
  return result;
}


// ===== BakeryMultiVolume :: private void OnDrawGizmosSelected()
// RVA 0x30E0E10-0x30E0E70
void BakeryMultiVolume__OnDrawGizmosSelected()
{
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(0, 1.0, 1.0, 1.0, 1.0);
  JUMPOUT(0x62B04E4);
}


// ===== BakeryMultiVolume :: public void .ctor()
// RVA 0x30E0E70-0x30E0E90
void __fastcall BakeryMultiVolume___ctor(_DWORD *a1)
{
  a1[9] = 64;
  a1[29] = -1054867456;
  a1[32] = 1092616192;
  JUMPOUT(0x62F49EC);
}


