// ===== FramerResampler.<Frame>d__14<T> :: public void .ctor(int <>1__state)   [FramerResampler.<Frame>d__14<short>..ctor]
// RVA 0x37B0204-0x37B0238
__int64 __fastcall Photon_Voice_FramerResampler__Frame_d__14_short____ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  result = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0);
  *(_DWORD *)(a1 + 32) = result;
  return result;
}


// ===== FramerResampler.<Frame>d__14<T> :: private void System.IDisposable.Dispose()   [FramerResampler.<Frame>d__14<short>.System.IDisposable.Dispose]
// RVA 0x37B0238-0x37B023C
void Photon_Voice_FramerResampler__Frame_d__14_short___System_IDisposable_Dispose()
{
  ;
}


// ===== FramerResampler.<Frame>d__14<T> :: private bool MoveNext()   [FramerResampler.<Frame>d__14<short>.MoveNext]
// RVA 0x37B023C-0x37B0B38
__int64 __fastcall Photon_Voice_FramerResampler__Frame_d__14_short___MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x22
  __int64 result; // x0
  int v5; // w8
  int v6; // w8
  int v7; // w8
  float v8; // s0
  __int64 v9; // x20
  int v10; // w10
  int v11; // w9
  int v12; // w8
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x0
  int v20; // w9
  float v21; // s0
  int v22; // w8
  signed int v23; // w9
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x0
  int v31; // w9
  int v32; // w9
  __int64 v33; // x10
  __int64 v34; // x1
  unsigned int v35; // w9
  unsigned int v36; // w11
  __int16 v37; // w12
  __int64 v38; // x13
  int v39; // w10
  __int64 v40; // x19
  int v41; // w8
  __int64 v42; // x10
  __int64 v43; // x11
  unsigned int v44; // w13
  __int64 v45; // x12
  __int64 v46; // x9
  unsigned int v47; // w10
  unsigned int v48; // w11
  float v49; // s1
  __int64 v50; // x13
  int v51; // w12
  __int64 v52; // x9
  __int64 v53; // x10
  __int64 v54; // x11
  unsigned int v55; // w12
  int v56; // s1
  float32x2_t v57; // d3
  float32x2_t v58; // d4
  __int64 v59; // x12
  __int64 v60; // x9
  unsigned int v61; // w10
  unsigned int v62; // w11
  float v63; // s2
  __int64 v64; // x14
  int v65; // w12
  float v66; // s1
  float v67; // s1
  int v68; // w13
  __int64 v69; // x9
  float v70; // s1
  __int16 v71; // w10
  __int64 v72; // x9
  __int64 v73; // x10
  __int64 v74; // x11
  unsigned int v75; // w13
  float v76; // s4
  float v77; // s1
  float v78; // s2
  float v79; // s3
  __int64 v80; // x10
  __int64 v81; // x9
  __int64 v82; // x1
  unsigned int v83; // w11
  __int64 v84; // x19
  __int64 v85; // x19
  __int64 v86; // x10
  float v87; // s3
  float v88; // s1
  __int64 v89; // x9
  __int64 v90; // x10
  unsigned int v91; // w12
  __int64 v92; // x9
  __int64 v93; // x10
  float v94; // s2
  float v95; // s1
  __int64 v96; // x9
  __int64 v97; // x11
  int v98; // w10
  unsigned int v99; // w12
  __int64 v100; // x9
  float v101; // s1
  __int16 v102; // w11
  __int64 v103; // x9
  __int64 v104; // x0

  if ( (unk_6E354ED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E354ED = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 56);
  result = 0;
  if ( v2 <= 2 )
  {
    if ( v2 != 0 )
    {
      if ( v2 == 1 )
      {
        *(_DWORD *)(a1 + 16) = -1;
        if ( v3 == 0 )
          goto LABEL_135;
        v22 = *(_DWORD *)(v3 + 52);
        *(_DWORD *)(v3 + 28) = 0;
        while ( 2 )
        {
          v22 -= *(_DWORD *)(v3 + 44);
LABEL_93:
          *(_DWORD *)(v3 + 52) = v22;
          while ( v22 <= 0 )
          {
            v32 = *(_DWORD *)(a1 + 64);
            v12 = *(_DWORD *)(a1 + 68);
LABEL_96:
            if ( v32 >= v12 )
              return 0;
            v22 = *(_DWORD *)(v3 + 52);
            if ( v22 <= 0 )
            {
              v80 = *(_QWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 64) = v32 + 1;
              if ( v80 == 0 )
                goto LABEL_135;
              if ( (unsigned int)v32 < *(_DWORD *)(v80 + 24) )
              {
                v22 += *(_DWORD *)(v3 + 40);
                *(_WORD *)(v3 + 56) = *(_WORD *)(v80 + 2LL * v32 + 32);
                goto LABEL_93;
              }
              goto LABEL_134;
            }
          }
          v81 = *(int *)(v3 + 28);
          v82 = *(_QWORD *)(v3 + 16);
          *(_DWORD *)(v3 + 28) = v81 + 1;
          if ( v82 == 0 )
            goto LABEL_135;
          v83 = *(_DWORD *)(v82 + 24);
          if ( (unsigned int)v81 >= v83 )
            goto LABEL_134;
          *(_WORD *)(v82 + 2 * v81 + 32) = *(_WORD *)(v3 + 56);
          if ( (_DWORD)v81 + 1 != v83 )
            continue;
          break;
        }
        *(_QWORD *)(a1 + 24) = v82;
        v84 = a1 + 24;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v84);
        result = 1;
        *(_DWORD *)(v84 - 8) = 1;
      }
      else if ( v2 == 2 )
      {
        *(_DWORD *)(a1 + 16) = -1;
        if ( v3 != 0 )
        {
          v6 = *(_DWORD *)(v3 + 52);
          *(_DWORD *)(v3 + 28) = 0;
          while ( 2 )
          {
            v6 -= *(_DWORD *)(v3 + 44);
LABEL_38:
            *(_DWORD *)(v3 + 52) = v6;
            while ( v6 <= 0 )
            {
              v23 = *(_DWORD *)(a1 + 64);
              v12 = *(_DWORD *)(a1 + 68);
LABEL_46:
              if ( v23 >= v12 )
                return 0;
              v6 = *(_DWORD *)(v3 + 52);
              if ( v6 <= 0 )
              {
                v42 = *(_QWORD *)(a1 + 40);
                v43 = v23 + 1LL;
                *(_DWORD *)(a1 + 64) = v43;
                if ( v42 == 0 )
                  goto LABEL_135;
                v44 = *(_DWORD *)(v42 + 24);
                if ( v23 < v44 )
                {
                  *(_DWORD *)(a1 + 64) = v23 + 2;
                  *(_WORD *)(v3 + 56) = *(_WORD *)(v42 + 2LL * v23 + 32);
                  if ( (unsigned int)v43 < v44 )
                  {
                    v6 += *(_DWORD *)(v3 + 40);
                    *(_WORD *)(v3 + 58) = *(_WORD *)(v42 + 2 * v43 + 32);
                    goto LABEL_38;
                  }
                }
                goto LABEL_134;
              }
            }
            v33 = *(int *)(v3 + 28);
            v34 = *(_QWORD *)(v3 + 16);
            v35 = v33 + 1;
            *(_DWORD *)(v3 + 28) = v33 + 1;
            if ( v34 == 0 )
              goto LABEL_135;
            v36 = *(_DWORD *)(v34 + 24);
            if ( (unsigned int)v33 >= v36 )
              goto LABEL_134;
            v37 = *(_WORD *)(v3 + 56);
            v38 = v34 + 2 * v33;
            v39 = v33 + 2;
            *(_DWORD *)(v3 + 28) = v39;
            *(_WORD *)(v38 + 32) = v37;
            if ( v35 >= v36 )
              goto LABEL_134;
            *(_WORD *)(v34 + 2LL * (int)v35 + 32) = *(_WORD *)(v3 + 58);
            if ( v39 != v36 )
              continue;
            break;
          }
          *(_QWORD *)(a1 + 24) = v34;
          v40 = a1 + 24;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v40);
          v41 = 2;
          goto LABEL_100;
        }
        goto LABEL_135;
      }
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 64) = 0;
      *(_DWORD *)(a1 + 16) = -1;
      if ( v9 == 0 || v3 == 0 )
        goto LABEL_135;
      v10 = *(_DWORD *)(v3 + 36);
      v11 = *(unsigned __int8 *)(v3 + 33);
      v12 = (int)*(_QWORD *)(v9 + 24) / v10 * v10;
      *(_DWORD *)(a1 + 68) = v12;
      if ( v11 != 0 )
      {
        if ( *(_BYTE *)(v3 + 32) != 0 )
        {
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, M_float___TypeInfo);
          v14 = M_float___TypeInfo;
          *(_QWORD *)(a1 + 72) = v13;
          v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v9, v14);
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v15);
          v16 = *(_QWORD *)(v3 + 16);
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, M_float___TypeInfo);
          v18 = M_float___TypeInfo;
          *(_QWORD *)(a1 + 80) = v17;
          v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v16, v18);
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v19);
          v5 = *(_DWORD *)(v3 + 52);
          v20 = *(_DWORD *)(v3 + 36);
          v21 = (float)v5 / (float)*(int *)(v3 + 40);
          *(float *)(a1 + 88) = v21;
          if ( v20 == 1 )
            goto LABEL_112;
          if ( v20 == 2 )
            goto LABEL_60;
LABEL_101:
          *(_QWORD *)(a1 + 72) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 72, 0);
          *(_QWORD *)(a1 + 80) = 0;
          v85 = a1 + 80;
        }
        else
        {
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, M_short___TypeInfo);
          v25 = M_short___TypeInfo;
          *(_QWORD *)(a1 + 96) = v24;
          v26 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v9, v25);
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v26);
          v27 = *(_QWORD *)(v3 + 16);
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, M_short___TypeInfo);
          v29 = M_short___TypeInfo;
          *(_QWORD *)(a1 + 104) = v28;
          v30 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v27, v29);
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v30);
          v7 = *(_DWORD *)(v3 + 52);
          v31 = *(_DWORD *)(v3 + 36);
          v8 = (float)v7 / (float)*(int *)(v3 + 40);
          *(float *)(a1 + 88) = v8;
          if ( v31 == 1 )
            goto LABEL_131;
          if ( v31 == 2 )
            goto LABEL_79;
LABEL_115:
          *(_QWORD *)(a1 + 96) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 96, 0);
          *(_QWORD *)(a1 + 104) = 0;
          v85 = a1 + 104;
        }
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v85, 0);
        return 0;
      }
      else
      {
        if ( v10 == 1 )
        {
          v32 = 0;
          goto LABEL_96;
        }
        v23 = 0;
        result = 0;
        if ( v10 == 2 )
          goto LABEL_46;
      }
    }
  }
  else
  {
    if ( v2 <= 4 )
    {
      if ( v2 != 3 )
      {
        *(_DWORD *)(a1 + 16) = -1;
        if ( v3 != 0 )
        {
          v5 = *(_DWORD *)(v3 + 52);
          *(_DWORD *)(v3 + 28) = 0;
          while ( 2 )
          {
            v21 = *(float *)(a1 + 88) - *(float *)(v3 + 48);
            v5 -= *(_DWORD *)(v3 + 44);
            *(_DWORD *)(v3 + 52) = v5;
LABEL_53:
            *(float *)(a1 + 88) = v21;
            while ( v5 <= 0 )
            {
LABEL_60:
              v52 = *(int *)(a1 + 64);
              if ( (int)v52 >= *(_DWORD *)(a1 + 68) )
                goto LABEL_101;
              if ( v5 <= 0 )
              {
                v53 = *(_QWORD *)(a1 + 72);
                v54 = v52 + 1;
                *(_DWORD *)(a1 + 64) = v52 + 1;
                if ( v53 == 0 )
                  goto LABEL_135;
                v55 = *(_DWORD *)(v53 + 24);
                if ( (unsigned int)v52 < v55 )
                {
                  *(_DWORD *)(a1 + 64) = v52 + 2;
                  v56 = *(_DWORD *)(v53 + 4 * v52 + 32);
                  if ( (unsigned int)v54 < v55 )
                  {
                    v57.n64_u32[0] = *(_DWORD *)(v53 + 4 * v52 + 32);
                    v58.n64_u64[0] = *(unsigned __int64 *)(v3 + 60);
                    v57.n64_u32[1] = *(_DWORD *)(v53 + 4 * v54 + 32);
                    v5 += *(_DWORD *)(v3 + 40);
                    v21 = v21 + 1.0;
                    *(_DWORD *)(v3 + 52) = v5;
                    *(_DWORD *)(v3 + 60) = v56;
                    *(_DWORD *)(v3 + 64) = v57.n64_u32[1];
                    *(float32x2_t *)(v3 + 68) = vsub_f32(v58, v57);
                    goto LABEL_53;
                  }
                }
                goto LABEL_134;
              }
            }
            v45 = *(int *)(v3 + 28);
            v46 = *(_QWORD *)(a1 + 80);
            v47 = v45 + 1;
            *(_DWORD *)(v3 + 28) = v45 + 1;
            if ( v46 == 0 )
              goto LABEL_135;
            v48 = *(_DWORD *)(v46 + 24);
            if ( (unsigned int)v45 >= v48 )
              goto LABEL_134;
            v49 = *(float *)(v3 + 68);
            v50 = v46 + 4 * v45;
            v51 = v45 + 2;
            *(_DWORD *)(v3 + 28) = v51;
            *(float *)(v50 + 32) = *(float *)(v3 + 60) + (float)(v49 * v21);
            if ( v47 >= v48 )
              goto LABEL_134;
            *(float *)(v46 + 4LL * (int)v47 + 32) = *(float *)(v3 + 64)
                                                  + (float)(*(float *)(v3 + 72) * *(float *)(a1 + 88));
            if ( v51 != v48 )
              continue;
            break;
          }
          *(_QWORD *)(a1 + 24) = *(_QWORD *)(v3 + 16);
          v40 = a1 + 24;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v40);
          v41 = 4;
LABEL_100:
          *(_DWORD *)(v40 - 8) = v41;
          return 1;
        }
        goto LABEL_135;
      }
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 != 0 )
      {
        v5 = *(_DWORD *)(v3 + 52);
        *(_DWORD *)(v3 + 28) = 0;
        while ( 2 )
        {
          v21 = *(float *)(a1 + 88) - *(float *)(v3 + 48);
          v5 -= *(_DWORD *)(v3 + 44);
          *(_DWORD *)(v3 + 52) = v5;
LABEL_110:
          *(float *)(a1 + 88) = v21;
          while ( v5 <= 0 )
          {
LABEL_112:
            v92 = *(int *)(a1 + 64);
            if ( (int)v92 >= *(_DWORD *)(a1 + 68) )
              goto LABEL_101;
            if ( v5 <= 0 )
            {
              v86 = *(_QWORD *)(a1 + 72);
              *(_DWORD *)(a1 + 64) = v92 + 1;
              if ( v86 == 0 )
                goto LABEL_135;
              if ( (unsigned int)v92 < *(_DWORD *)(v86 + 24) )
              {
                v87 = *(float *)(v86 + 4 * v92 + 32);
                v21 = v21 + 1.0;
                v88 = *(float *)(v3 + 60) - v87;
                v5 += *(_DWORD *)(v3 + 40);
                *(float *)(v3 + 60) = v87;
                *(_DWORD *)(v3 + 52) = v5;
                *(float *)(v3 + 68) = v88;
                goto LABEL_110;
              }
              goto LABEL_134;
            }
          }
          v89 = *(int *)(v3 + 28);
          v90 = *(_QWORD *)(a1 + 80);
          *(_DWORD *)(v3 + 28) = v89 + 1;
          if ( v90 == 0 )
            break;
          v91 = *(_DWORD *)(v90 + 24);
          if ( (unsigned int)v89 < v91 )
          {
            *(float *)(v90 + 4 * v89 + 32) = *(float *)(v3 + 60) + (float)(*(float *)(v3 + 68) * v21);
            if ( (_DWORD)v89 + 1 != v91 )
              continue;
            *(_QWORD *)(a1 + 24) = *(_QWORD *)(v3 + 16);
            v40 = a1 + 24;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v40);
            v41 = 3;
            goto LABEL_100;
          }
          goto LABEL_134;
        }
      }
LABEL_135:
      v104 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_Generic_IEnumerator_T____get_Current(v104);
    }
    if ( v2 == 5 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 == 0 )
        goto LABEL_135;
      v7 = *(_DWORD *)(v3 + 52);
      v8 = *(float *)(a1 + 88);
      *(_DWORD *)(v3 + 28) = 0;
      while ( 1 )
      {
        v8 = v8 - *(float *)(v3 + 48);
        v7 -= *(_DWORD *)(v3 + 44);
        *(_DWORD *)(v3 + 52) = v7;
LABEL_129:
        *(float *)(a1 + 88) = v8;
        while ( v7 <= 0 )
        {
LABEL_131:
          v103 = *(int *)(a1 + 64);
          if ( (int)v103 >= *(_DWORD *)(a1 + 68) )
            goto LABEL_115;
          if ( v7 <= 0 )
          {
            v93 = *(_QWORD *)(a1 + 96);
            *(_DWORD *)(a1 + 64) = v103 + 1;
            if ( v93 == 0 )
              goto LABEL_135;
            if ( (unsigned int)v103 < *(_DWORD *)(v93 + 24) )
            {
              v94 = *(float *)(v3 + 60);
              v8 = v8 + 1.0;
              v95 = (float)*(__int16 *)(v93 + 2 * v103 + 32);
              v7 += *(_DWORD *)(v3 + 40);
              *(_DWORD *)(v3 + 52) = v7;
              *(float *)(v3 + 60) = v95;
              *(float *)(v3 + 68) = v94 - v95;
              goto LABEL_129;
            }
            goto LABEL_134;
          }
        }
        v96 = *(int *)(v3 + 28);
        v97 = *(_QWORD *)(a1 + 104);
        v98 = v96 + 1;
        *(_DWORD *)(v3 + 28) = v96 + 1;
        if ( v97 == 0 )
          goto LABEL_135;
        v99 = *(_DWORD *)(v97 + 24);
        if ( (unsigned int)v96 >= v99 )
          goto LABEL_134;
        v100 = v97 + 2 * v96;
        v101 = *(float *)(v3 + 60) + (float)(*(float *)(v3 + 68) * v8);
        if ( v101 == INFINITY )
          v102 = 0;
        else
          v102 = (int)v101;
        *(_WORD *)(v100 + 32) = v102;
        if ( v98 == v99 )
        {
          *(_QWORD *)(a1 + 24) = *(_QWORD *)(v3 + 16);
          v40 = a1 + 24;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v40);
          v41 = 5;
          goto LABEL_100;
        }
      }
    }
    if ( v2 == 6 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 == 0 )
        goto LABEL_135;
      v7 = *(_DWORD *)(v3 + 52);
      v8 = *(float *)(a1 + 88);
      *(_DWORD *)(v3 + 28) = 0;
LABEL_66:
      v8 = v8 - *(float *)(v3 + 48);
      v7 -= *(_DWORD *)(v3 + 44);
      *(_DWORD *)(v3 + 52) = v7;
      while ( 2 )
      {
        *(float *)(a1 + 88) = v8;
        do
        {
          if ( v7 > 0 )
          {
            v59 = *(int *)(v3 + 28);
            v60 = *(_QWORD *)(a1 + 104);
            v61 = v59 + 1;
            *(_DWORD *)(v3 + 28) = v59 + 1;
            if ( v60 == 0 )
              goto LABEL_135;
            v62 = *(_DWORD *)(v60 + 24);
            if ( (unsigned int)v59 >= v62 )
              goto LABEL_134;
            v63 = *(float *)(v3 + 60);
            v64 = v60 + 2 * v59;
            v65 = v59 + 2;
            v66 = v8 * *(float *)(v3 + 68);
            *(_DWORD *)(v3 + 28) = v65;
            v67 = v63 + v66;
            v68 = (int)v67;
            if ( v67 == INFINITY )
              LOWORD(v68) = 0;
            *(_WORD *)(v64 + 32) = v68;
            if ( v61 >= v62 )
              goto LABEL_134;
            v69 = v60 + 2LL * (int)v61;
            v70 = *(float *)(v3 + 64) + (float)(v8 * *(float *)(v3 + 72));
            if ( v70 == INFINITY )
              v71 = 0;
            else
              v71 = (int)v70;
            *(_WORD *)(v69 + 32) = v71;
            if ( v65 == v62 )
            {
              *(_QWORD *)(a1 + 24) = *(_QWORD *)(v3 + 16);
              v40 = a1 + 24;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v40);
              v41 = 6;
              goto LABEL_100;
            }
            goto LABEL_66;
          }
LABEL_79:
          v72 = *(int *)(a1 + 64);
          if ( (int)v72 >= *(_DWORD *)(a1 + 68) )
            goto LABEL_115;
        }
        while ( v7 > 0 );
        v73 = *(_QWORD *)(a1 + 96);
        v74 = v72 + 1;
        *(_DWORD *)(a1 + 64) = v72 + 1;
        if ( v73 == 0 )
          goto LABEL_135;
        v75 = *(_DWORD *)(v73 + 24);
        if ( (unsigned int)v72 < v75 )
        {
          *(_DWORD *)(a1 + 64) = v72 + 2;
          if ( (unsigned int)v74 < v75 )
          {
            v76 = *(float *)(v3 + 64);
            v77 = (float)*(__int16 *)(v73 + 2 * v72 + 32);
            v8 = v8 + 1.0;
            v78 = (float)*(__int16 *)(v73 + 2 * v74 + 32);
            v79 = *(float *)(v3 + 60) - v77;
            v7 += *(_DWORD *)(v3 + 40);
            *(_DWORD *)(v3 + 52) = v7;
            *(float *)(v3 + 60) = v77;
            *(float *)(v3 + 64) = v78;
            *(float *)(v3 + 68) = v79;
            *(float *)(v3 + 72) = v76 - v78;
            continue;
          }
        }
        break;
      }
LABEL_134:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      goto LABEL_135;
    }
  }
  return result;
}


// ===== FramerResampler.<Frame>d__14<T> :: private T[] System.Collections.Generic.IEnumerator<T[]>.get_Current()   [FramerResampler.<Frame>d__14<short>.System.Collections.Generic.IEnumerator<T[]>.get_Current]
// RVA 0x37B0B38-0x37B0B40
__int64 __fastcall Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_Generic_IEnumerator_T____get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== FramerResampler.<Frame>d__14<T> :: private void System.Collections.IEnumerator.Reset()   [FramerResampler.<Frame>d__14<short>.System.Collections.IEnumerator.Reset]
// RVA 0x37B0B40-0x37B0B74
__int64 __fastcall Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_IEnumerator_Reset(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0

  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v4, 0);
  v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v4, a2);
  return Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_IEnumerator_get_Current(v5);
}


// ===== FramerResampler.<Frame>d__14<T> :: private object System.Collections.IEnumerator.get_Current()   [FramerResampler.<Frame>d__14<short>.System.Collections.IEnumerator.get_Current]
// RVA 0x37B0B74-0x37B0B7C
__int64 __fastcall Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== FramerResampler.<Frame>d__14<T> :: private IEnumerator<T[]> System.Collections.Generic.IEnumerable<T[]>.GetEnumerator()   [FramerResampler.<Frame>d__14<short>.System.Collections.Generic.IEnumerable<T[]>.GetEnumerator]
// RVA 0x37B0B7C-0x37B0C24
__int64 __fastcall Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_Generic_IEnumerable_T____GetEnumerator(
        __int64 a1,
        __int64 a2)
{
  int v4; // w21
  __int64 v5; // x20
  __int64 v6; // x0
  int v7; // w0
  __int64 v8; // x1

  if ( *(_DWORD *)(a1 + 16) == -2
    && (v4 = *(_DWORD *)(a1 + 32)) == (unsigned int)((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0) )
  {
    *(_DWORD *)(a1 + 16) = 0;
    v5 = a1;
  }
  else
  {
    v6 = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 192LL);
    if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
      v6 = ((__int64 (*)(void))unk_2DBCA18)();
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
    *(_DWORD *)(v5 + 16) = 0;
    v7 = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0);
    v8 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(v5 + 32) = v7;
    *(_QWORD *)(v5 + 56) = v8;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 56);
  }
  *(_QWORD *)(v5 + 40) = *(_QWORD *)(a1 + 48);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 40);
  return v5;
}


// ===== FramerResampler.<Frame>d__14<T> :: private IEnumerator System.Collections.IEnumerable.GetEnumerator()   [FramerResampler.<Frame>d__14<short>.System.Collections.IEnumerable.GetEnumerator]
// RVA 0x37B0C24-0x37B0C34
__int64 __fastcall Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_IEnumerable_GetEnumerator(
        __int64 a1,
        __int64 a2)
{
  return Photon_Voice_FramerResampler__Frame_d__14_short___System_Collections_Generic_IEnumerable_T____GetEnumerator(
           a1,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 56LL));
}


// ===== Photon.Voice.FramerResampler<T> :: public void .ctor(int frameSize, int channels, int resampleNum, int resampleDen, bool interpolate)   [FramerResampler<short>..ctor]
// RVA 0x4D27B94-0x4D27C48
float __fastcall Photon_Voice_FramerResampler_short____ctor(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v12; // w20
  int v13; // w19
  int v14; // w22
  __int64 v16; // x8
  _QWORD *v17; // x0
  bool v18; // w8
  float result; // s0

  v12 = a6;
  v13 = a5;
  v14 = a4;
  Photon_Voice_Framer_short____ctor(
    a1,
    (unsigned int)(a2 / a3 * a3),
    **(_QWORD **)(*(_QWORD *)(a7 + 32) + 192LL),
    a4,
    a5,
    a6,
    a7,
    a8);
  v16 = *(_QWORD *)(a7 + 32);
  WORD2(a10) = 0;
  v17 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                    *(_QWORD *)(*(_QWORD *)(v16 + 192) + 16LL),
                    (char *)&a10 + 4);
  v18 = v17 != nullptr && *v17 == unk_6E4F680;
  *(_BYTE *)(a1 + 32) = v18;
  *(_DWORD *)(a1 + 36) = a3;
  *(_DWORD *)(a1 + 40) = v14;
  *(_DWORD *)(a1 + 44) = v13;
  *(_BYTE *)(a1 + 33) = v12 & 1;
  result = (float)v13 / (float)v14;
  *(float *)(a1 + 48) = result;
  return result;
}


// ===== Photon.Voice.FramerResampler<T> :: public override IEnumerable<T[]> Frame(T[] bufT)   [FramerResampler<short>.Frame]
// RVA 0x4D27C48-0x4D27CD8
__int64 __fastcall Photon_Voice_FramerResampler_short___Frame(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x0

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 32LL);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 32LL));
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  v7 = Photon_Voice_FramerResampler__Frame_d__14_short____ctor(v6, -2);
  if ( v6 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v7);
    JUMPOUT(0x4D27CD8);
  }
  *(_QWORD *)(v6 + 56) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 56, a1);
  *(_QWORD *)(v6 + 48) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 48, a2);
  return v6;
}


