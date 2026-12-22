// ===== Photon.Voice.AudioUtil :: public static void ForceToStereo<T>(T[] src, T[] dst, int srcChannels)   [AudioUtil.ForceToStereo<__Il2CppFullySharedGenericType>]
// RVA 0x33E3C7C-0x33E3F64
__int64 __fastcall Photon_Voice_AudioUtil__ForceToStereo___Il2CppFullySharedGenericType_(
        _DWORD *a1,
        _DWORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 result; // x0
  unsigned int v14; // w20
  int v15; // w19
  int v16; // w28
  int v17; // w25
  __int64 v18; // x24
  int v19; // w27
  char *v20; // x26
  char *v21; // x23
  char *v22; // x26
  char *savedregs_32; // [xsp+70h] [xbp+20h]
  _DWORD *savedregs_40; // [xsp+78h] [xbp+28h]
  _DWORD *savedregs_48; // [xsp+80h] [xbp+30h]
  char *savedregs_72; // [xsp+98h] [xbp+48h]
  _DWORD *savedregs_80; // [xsp+A0h] [xbp+50h]
  __int64 savedregs_88; // [xsp+A8h] [xbp+58h]

  savedregs_88 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v11 = *(_QWORD *)(a4 + 56);
  if ( v11 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
    v11 = *(_QWORD *)(a4 + 56);
  }
  v12 = *(unsigned int *)(*(_QWORD *)(v11 + 8) + 252LL);
  savedregs_72 = (char *)&a9 - ((v12 + 15) & 0x1FFFFFFF0LL);
  result = ((__int64 (__fastcall *)(char *, _QWORD, __int64))memset)(savedregs_72, 0, v12);
  if ( a2 == nullptr )
    goto LABEL_23;
  v14 = a2[6];
  if ( (int)(v14 - 1) >= 1 )
  {
    v15 = 1;
    savedregs_32 = (char *)&a9 - ((v12 + 15) & 0x1FFFFFFF0LL);
    savedregs_40 = a1;
    savedregs_48 = a1 + 8;
    v16 = 1;
    savedregs_80 = a2 + 8;
    while ( 1 )
    {
      if ( a1 == nullptr )
        goto LABEL_23;
      v17 = v15 - 1;
      if ( (unsigned int)(v15 - 1) >= a1[6] )
        break;
      v18 = v17;
      v19 = v16 - 1;
      v20 = (char *)savedregs_48 + *(unsigned int *)(*(_QWORD *)a1 + 260LL) * (__int64)v17;
      result = ((__int64 (__fastcall *)(char *, char *, __int64))memcpy)(savedregs_72, v20, v12);
      if ( v16 - 1 >= v14 )
        break;
      ((void (__fastcall *)(char *, char *, __int64))memmove)(
        (char *)savedregs_80 + *(unsigned int *)(*(_QWORD *)a2 + 260LL) * (__int64)v19,
        v20,
        v12);
      result = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
      if ( (*(_WORD *)(result + 309) & 1) == 0 )
        result = ((__int64 (*)(void))unk_2DBCA18)();
      if ( (unsigned int)v19 >= a2[6] )
        break;
      result = ((__int64 (__fastcall *)(__int64, char *, char *))unk_2D838E8)(
                 result,
                 (char *)savedregs_80 + *(unsigned int *)(*(_QWORD *)a2 + 260LL) * (__int64)v19,
                 savedregs_72);
      if ( a3 <= 1 )
      {
        v21 = (char *)&a9 - ((v12 + 15) & 0x1FFFFFFF0LL);
        if ( (unsigned int)v17 >= savedregs_40[6] )
          break;
      }
      else
      {
        if ( (unsigned int)v15 >= savedregs_40[6] )
          break;
        v18 = v15;
        v21 = (char *)&a9 - ((v12 + 15) & 0x1FFFFFFF0LL);
      }
      v22 = (char *)savedregs_48 + v18 * *(unsigned int *)(*(_QWORD *)savedregs_40 + 260LL);
      ((void (__fastcall *)(char *, char *, __int64))memcpy)(savedregs_72, v22, v12);
      result = ((__int64 (__fastcall *)(char *, char *, __int64))memcpy)(v21, v22, v12);
      if ( (unsigned int)v16 >= a2[6] )
        break;
      ((void (__fastcall *)(char *, char *, __int64))memcpy)(
        (char *)savedregs_80 + *(unsigned int *)(*(_QWORD *)a2 + 260LL) * (__int64)v16,
        v21,
        v12);
      result = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
      if ( (*(_WORD *)(result + 309) & 1) == 0 )
        result = ((__int64 (*)(void))unk_2DBCA18)();
      a1 = savedregs_40;
      if ( (unsigned int)v16 >= a2[6] )
        break;
      result = ((__int64 (__fastcall *)(__int64, char *, char *))unk_2D838E8)(
                 result,
                 (char *)savedregs_80 + *(unsigned int *)(*(_QWORD *)a2 + 260LL) * (__int64)v16,
                 v21);
      v14 = a2[6];
      v16 += 2;
      v15 += a3;
      if ( v19 + 2 >= (int)(v14 - 1) )
        return result;
    }
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_23:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
  }
  return result;
}


// ===== Photon.Voice.AudioUtil :: public static void Resample<T>(T[] src, T[] dst, int dstCount, int channels)   [AudioUtil.Resample<__Il2CppFullySharedGenericType>]
// RVA 0x33E3F64-0x33E4408
__int64 __fastcall Photon_Voice_AudioUtil__Resample___Il2CppFullySharedGenericType_(
        __int64 result,
        unsigned int *a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int64 StatusReg; // x19
  _DWORD *v12; // x21
  __int64 v13; // x8
  __int64 v14; // x22
  char *v15; // x23
  int v16; // w8
  __int64 v17; // x28
  unsigned __int64 v18; // x27
  unsigned int v19; // w9
  int v20; // w19
  char *v21; // x26
  unsigned __int64 v22; // x25
  __int64 v23; // x0
  int v24; // w23
  char *v25; // x26
  __int64 v26; // x0
  unsigned __int64 v27; // x25
  unsigned int *v28; // x27
  unsigned int v29; // w9
  int v30; // w8
  __int64 v31; // x24
  __int64 v32; // x0
  unsigned int *v33; // x24
  int v34; // w27
  int v35; // w19
  int v36; // w26
  __int64 v37; // x25
  __int64 v38; // x0
  unsigned __int64 savedregs_32; // [xsp+60h] [xbp+20h]
  __int64 savedregs_40; // [xsp+68h] [xbp+28h]
  int savedregs_40a; // [xsp+68h] [xbp+28h]
  _DWORD *savedregs_48; // [xsp+70h] [xbp+30h]
  int savedregs_48a; // [xsp+70h] [xbp+30h]
  unsigned int *savedregs_64; // [xsp+80h] [xbp+40h]
  int savedregs_64a; // [xsp+80h] [xbp+40h]
  char *savedregs_72; // [xsp+88h] [xbp+48h]
  __int64 savedregs_88; // [xsp+98h] [xbp+58h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v12 = (_DWORD *)result;
  savedregs_88 = *(_QWORD *)(StatusReg + 40);
  v13 = *(_QWORD *)(a5 + 56);
  if ( v13 == 0 )
  {
    result = ((__int64 (__fastcall *)(__int64))unk_2DBCA74)(a5);
    v13 = *(_QWORD *)(a5 + 56);
  }
  v14 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 252LL);
  v15 = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
  savedregs_32 = StatusReg;
  if ( a4 == 1 )
  {
    if ( a3 >= 1 )
    {
      if ( v12 == nullptr )
        goto LABEL_50;
      v27 = 0;
      v28 = a2 + 8;
      while ( 1 )
      {
        v29 = v12[6];
        v30 = (int)(v27 * v29) / a3;
        if ( v30 >= v29 )
          goto LABEL_49;
        v31 = (__int64)v12 + *(unsigned int *)(*(_QWORD *)v12 + 260LL) * (__int64)v30 + 32;
        ((void (__fastcall *)(char *, __int64, __int64))memcpy)((char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v31, v14);
        if ( a2 == nullptr )
          goto LABEL_50;
        if ( v27 >= a2[6] )
          goto LABEL_49;
        ((void (__fastcall *)(char *, __int64, __int64))memmove)(
          (char *)v28 + v27 * *(unsigned int *)(*(_QWORD *)a2 + 260LL),
          v31,
          v14);
        v32 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 8LL);
        if ( (*(_WORD *)(v32 + 309) & 1) == 0 )
          v32 = ((__int64 (*)(void))unk_2DBCA18)();
        if ( v27 >= a2[6] )
          goto LABEL_49;
        result = ((__int64 (__fastcall *)(__int64, char *, char *))unk_2D838E8)(
                   v32,
                   (char *)v28 + v27 * *(unsigned int *)(*(_QWORD *)a2 + 260LL),
                   (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL));
        if ( a3 == ++v27 )
          return result;
      }
    }
  }
  else
  {
    savedregs_72 = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
    if ( a4 == 2 )
    {
      if ( a3 >= 0 )
        v16 = a3;
      else
        v16 = a3 + 1;
      if ( a3 >= 2 )
      {
        if ( v12 == nullptr )
          goto LABEL_50;
        v17 = 0;
        v18 = 1;
        savedregs_40 = (unsigned int)(v16 >> 1);
        savedregs_48 = v12 + 8;
        savedregs_64 = a2 + 8;
        while ( 1 )
        {
          v19 = v12[6];
          v20 = (int)(v17 * v19) / a3;
          if ( 2 * v20 >= v19 )
            goto LABEL_49;
          v21 = (char *)savedregs_48 + *(unsigned int *)(*(_QWORD *)v12 + 260LL) * (__int64)(2 * v20);
          ((void (__fastcall *)(char *, char *, __int64))memcpy)(v15, v21, v14);
          if ( a2 == nullptr )
            goto LABEL_50;
          v22 = v18 - 1;
          if ( v18 - 1 >= a2[6] )
            goto LABEL_49;
          ((void (__fastcall *)(char *, char *, __int64))memmove)(
            (char *)savedregs_64 + v22 * *(unsigned int *)(*(_QWORD *)a2 + 260LL),
            v21,
            v14);
          v23 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 8LL);
          if ( (*(_WORD *)(v23 + 309) & 1) == 0 )
            v23 = ((__int64 (*)(void))unk_2DBCA18)();
          if ( v22 >= a2[6] )
            goto LABEL_49;
          v24 = (2 * v20) | 1;
          ((void (__fastcall *)(__int64, char *, char *))unk_2D838E8)(
            v23,
            (char *)savedregs_64 + v22 * *(unsigned int *)(*(_QWORD *)a2 + 260LL),
            savedregs_72);
          if ( (unsigned int)v24 >= v12[6] )
            goto LABEL_49;
          v25 = (char *)savedregs_48 + *(unsigned int *)(*(_QWORD *)v12 + 260LL) * (__int64)v24;
          ((void (__fastcall *)(char *, char *, __int64))memcpy)((char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v25, v14);
          if ( v18 >= a2[6] )
            goto LABEL_49;
          ((void (__fastcall *)(char *, char *, __int64))memmove)(
            (char *)savedregs_64 + v18 * *(unsigned int *)(*(_QWORD *)a2 + 260LL),
            v25,
            v14);
          v15 = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
          v26 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 8LL);
          if ( (*(_WORD *)(v26 + 309) & 1) == 0 )
            v26 = ((__int64 (*)(void))unk_2DBCA18)();
          if ( v18 >= a2[6] )
            goto LABEL_49;
          result = ((__int64 (__fastcall *)(__int64, char *, char *))unk_2D838E8)(
                     v26,
                     (char *)savedregs_64 + v18 * *(unsigned int *)(*(_QWORD *)a2 + 260LL),
                     (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL));
          ++v17;
          v18 += 2LL;
          if ( savedregs_40 == v17 )
            return result;
        }
      }
    }
    else
    {
      savedregs_40a = a3 / a4;
      if ( a3 / a4 >= 1 )
      {
        if ( v12 == nullptr )
          goto LABEL_50;
        v33 = a2 + 8;
        savedregs_64a = 0;
        savedregs_48a = a4;
        while ( a4 < 1 )
        {
LABEL_47:
          a4 = savedregs_48a;
          if ( ++savedregs_64a == savedregs_40a )
            return result;
        }
        v34 = savedregs_48a;
        v35 = savedregs_64a * savedregs_48a;
        v36 = savedregs_64a * v12[6] / a3 * savedregs_48a;
        while ( (unsigned int)v36 < v12[6] )
        {
          v37 = (__int64)v12 + *(unsigned int *)(*(_QWORD *)v12 + 260LL) * (__int64)v36 + 32;
          ((void (__fastcall *)(char *, __int64, __int64))memcpy)(v15, v37, v14);
          if ( a2 == nullptr )
            goto LABEL_50;
          if ( v35 >= a2[6] )
            break;
          ((void (__fastcall *)(char *, __int64, __int64))memmove)(
            (char *)v33 + *(unsigned int *)(*(_QWORD *)a2 + 260LL) * (__int64)v35,
            v37,
            v14);
          v38 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 8LL);
          if ( (*(_WORD *)(v38 + 309) & 1) == 0 )
            v38 = ((__int64 (*)(void))unk_2DBCA18)();
          if ( v35 >= a2[6] )
            break;
          v15 = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
          result = ((__int64 (__fastcall *)(__int64, char *, char *))unk_2D838E8)(
                     v38,
                     (char *)v33 + *(unsigned int *)(*(_QWORD *)a2 + 260LL) * (__int64)v35,
                     savedregs_72);
          --v34;
          ++v35;
          ++v36;
          if ( v34 == 0 )
            goto LABEL_47;
        }
LABEL_49:
        ((void (*)(void))unk_2D83BE8)();
LABEL_50:
        ((void (*)(void))unk_2D83BE0)();
      }
    }
  }
  return result;
}


// ===== Photon.Voice.AudioUtil :: public static void Resample<T>(T[] src, int srcOffset, int srcCount, T[] dst, int dstOffset, int dstCount, int channels)   [AudioUtil.Resample<float>]
// RVA 0x33E4408-0x33E45B4
__int64 __fastcall Photon_Voice_AudioUtil__Resample_float_(
        __int64 result,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7)
{
  int v7; // w8
  __int64 v8; // x8
  unsigned int v9; // w9
  int v10; // w10
  unsigned int v11; // w13
  unsigned int v12; // w11
  unsigned int v13; // w12
  int v14; // w13
  unsigned int v15; // w10
  __int64 v16; // x11
  int v17; // w8
  __int64 v18; // x9
  unsigned int v19; // w15
  int v20; // s0
  __int64 v21; // x15
  int v22; // w9
  int v23; // w12
  unsigned int v24; // w13
  unsigned int v25; // w10
  unsigned int v26; // w11
  __int64 v27; // x14
  int v28; // s0
  __int64 v29; // x14

  if ( a7 == 1 )
  {
    if ( a6 >= 1 )
    {
      if ( result != 0 )
      {
        v15 = *(_DWORD *)(result + 24);
        v16 = a5 << 32;
        v17 = 0;
        v18 = 0;
        while ( 1 )
        {
          v19 = v17 / a6 + a2;
          if ( v19 >= v15 )
            goto LABEL_35;
          if ( a4 == 0 )
            goto LABEL_36;
          if ( (unsigned __int64)(unsigned int)a5 + v18 >= *(unsigned int *)(a4 + 24) )
            goto LABEL_35;
          ++v18;
          v17 += a3;
          v20 = *(_DWORD *)(result + 4LL * (int)v19 + 32);
          v21 = a4 + (v16 >> 30);
          v16 += 0x100000000LL;
          *(_DWORD *)(v21 + 32) = v20;
          if ( a6 == v18 )
            return result;
        }
      }
      goto LABEL_36;
    }
  }
  else if ( a7 == 2 )
  {
    if ( a6 >= 0 )
      v7 = a6;
    else
      v7 = a6 + 1;
    if ( a6 >= 2 )
    {
      if ( result != 0 )
      {
        v8 = (unsigned int)(v7 >> 1);
        v9 = *(_DWORD *)(result + 24);
        v10 = 0;
        while ( 1 )
        {
          v11 = a2 + 2 * (v10 / a6);
          if ( v11 >= v9 )
            break;
          if ( a4 == 0 )
            goto LABEL_36;
          v12 = *(_DWORD *)(a4 + 24);
          if ( (unsigned int)a5 >= v12 )
            break;
          v13 = ((2 * (v10 / a6)) | 1) + a2;
          *(_DWORD *)(a4 + 4LL * (int)a5 + 32) = *(_DWORD *)(result + 4LL * (int)v11 + 32);
          if ( v13 >= v9 )
            break;
          v14 = a5 + 1;
          if ( (int)a5 + 1 >= v12 )
            break;
          --v8;
          v10 += a3;
          LODWORD(a5) = a5 + 2;
          *(_DWORD *)(a4 + 4LL * v14 + 32) = *(_DWORD *)(result + 4LL * (int)v13 + 32);
          if ( v8 == 0 )
            return result;
        }
LABEL_35:
        result = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_36;
      }
      goto LABEL_36;
    }
  }
  else if ( a6 / a7 >= 1 )
  {
    v22 = 0;
    while ( a7 < 1 )
    {
LABEL_33:
      ++v22;
      LODWORD(a5) = a5 + a7;
      if ( v22 == a6 / a7 )
        return result;
    }
    if ( result != 0 )
    {
      v23 = a7;
      v24 = a5;
      v25 = *(_DWORD *)(result + 24);
      v26 = a2 + v22 * a3 / a6 * a7;
      while ( v26 < v25 )
      {
        if ( a4 == 0 )
          goto LABEL_36;
        if ( v24 >= *(_DWORD *)(a4 + 24) )
          break;
        v27 = result + 4LL * (int)v26;
        --v23;
        ++v26;
        v28 = *(_DWORD *)(v27 + 32);
        v29 = a4 + 4LL * (int)v24++;
        *(_DWORD *)(v29 + 32) = v28;
        if ( v23 == 0 )
          goto LABEL_33;
      }
      goto LABEL_35;
    }
LABEL_36:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
    JUMPOUT(0x33E45B4);
  }
  return result;
}


// ===== Photon.Voice.AudioUtil :: public static void Resample<T>(T[] src, int srcOffset, int srcCount, int srcChannels, T[] dst, int dstOffset, int dstCount, int dstChannels)   [AudioUtil.Resample<float>]
// RVA 0x33E4ADC-0x33E4D9C
__int64 __fastcall Photon_Voice_AudioUtil__Resample_float__0(
        __int64 result,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8,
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
        __int64 a19)
{
  __int64 v21; // x23
  __int64 v26; // x21
  int v27; // w8
  int v28; // w8
  unsigned int v29; // w10
  int v30; // w11
  int v31; // w12
  unsigned int v32; // w13
  int v33; // s0
  int v34; // w12
  unsigned int v35; // w10
  __int64 v36; // x11
  int v37; // w8
  __int64 v38; // x9
  unsigned int v39; // w15
  int v40; // s0
  __int64 v41; // x15
  int v42; // w10
  int v43; // w11
  unsigned __int64 v44; // x16
  unsigned __int64 v45; // x17
  __int64 v46; // x1
  int v47; // w2
  __int64 v48; // x3
  unsigned __int64 v49; // x17
  __int64 v50; // x1
  int v51; // w2
  __int64 v52; // x3

  v21 = a6;
  v26 = result;
  if ( *(_QWORD *)(a19 + 56) == 0 )
    result = ((__int64 (__fastcall *)(__int64))unk_2DBCA74)(a19);
  if ( a8 == a4 )
    return Photon_Voice_AudioUtil__Resample_float_(v26, a2, a3, a5, (unsigned int)v21, a7, a4);
  if ( a4 == 1 && a8 == 2 )
  {
    if ( a7 >= 0 )
      v27 = a7;
    else
      v27 = a7 + 1;
    if ( a7 >= 2 )
    {
      if ( v26 != 0 )
      {
        v28 = v27 >> 1;
        v29 = *(_DWORD *)(v26 + 24);
        v30 = 0;
        while ( 1 )
        {
          v31 = v30 / a7 + a2;
          if ( v31 >= v29 )
            goto LABEL_49;
          if ( a5 == 0 )
            goto LABEL_50;
          v32 = *(_DWORD *)(a5 + 24);
          if ( (unsigned int)v21 >= v32 )
            goto LABEL_49;
          v33 = *(_DWORD *)(v26 + 4LL * v31 + 32);
          v34 = v21 + 1;
          *(_DWORD *)(a5 + 4LL * (int)v21 + 32) = v33;
          if ( (int)v21 + 1 >= v32 )
            goto LABEL_49;
          --v28;
          LODWORD(v21) = v21 + 2;
          v30 += 2 * a3;
          *(_DWORD *)(a5 + 4LL * v34 + 32) = v33;
          if ( v28 == 0 )
            return result;
        }
      }
      goto LABEL_50;
    }
  }
  else if ( a4 == 2 && a8 == 1 )
  {
    if ( a7 >= 1 )
    {
      if ( v26 != 0 )
      {
        v35 = *(_DWORD *)(v26 + 24);
        v36 = v21 << 32;
        v37 = 0;
        v38 = 0;
        while ( 1 )
        {
          v39 = ((v37 / a7 + (v37 / a7 < 0)) & 0xFFFFFFFE) + a2;
          if ( v39 >= v35 )
            goto LABEL_49;
          if ( a5 == 0 )
            goto LABEL_50;
          if ( (unsigned __int64)(unsigned int)v21 + v38 >= *(unsigned int *)(a5 + 24) )
            goto LABEL_49;
          ++v38;
          v37 += a3;
          v40 = *(_DWORD *)(v26 + 4LL * (int)v39 + 32);
          v41 = a5 + (v36 >> 30);
          v36 += 0x100000000LL;
          *(_DWORD *)(v41 + 32) = v40;
          if ( a7 == v38 )
            return result;
        }
      }
      goto LABEL_50;
    }
  }
  else if ( a7 / a8 >= 1 )
  {
    v42 = 0;
    v43 = 0;
    do
    {
      v44 = (unsigned int)(a2 + a8 * a3 * v42 / a7 / a4 * a4);
      if ( a8 <= a4 )
      {
        if ( a8 >= 1 )
        {
          if ( v26 != 0 )
          {
            v49 = *(unsigned int *)(v26 + 24);
            result = v44 << 32;
            v50 = (unsigned int)a8;
            while ( v44 < v49 )
            {
              if ( a5 == 0 )
                goto LABEL_50;
              v51 = v21 + v43;
              if ( (unsigned int)(v21 + v43) >= *(_DWORD *)(a5 + 24) )
                break;
              v52 = v26 + (result >> 30);
              --v50;
              result += 0x100000000LL;
              ++v44;
              ++v43;
              *(_DWORD *)(a5 + 4LL * v51 + 32) = *(_DWORD *)(v52 + 32);
              if ( v50 == 0 )
                goto LABEL_47;
            }
LABEL_49:
            ((void (*)(void))unk_2D83BE8)();
          }
LABEL_50:
          ((void (*)(void))unk_2D83BE0)();
          JUMPOUT(0x33E4D9C);
        }
      }
      else
      {
        if ( a4 >= 1 )
        {
          if ( v26 != 0 )
          {
            v45 = *(unsigned int *)(v26 + 24);
            result = v44 << 32;
            v46 = (unsigned int)a4;
            while ( v44 < v45 )
            {
              if ( a5 == 0 )
                goto LABEL_50;
              v47 = v21 + v43;
              if ( (unsigned int)(v21 + v43) >= *(_DWORD *)(a5 + 24) )
                break;
              v48 = v26 + (result >> 30);
              --v46;
              result += 0x100000000LL;
              ++v44;
              ++v43;
              *(_DWORD *)(a5 + 4LL * v47 + 32) = *(_DWORD *)(v48 + 32);
              if ( v46 == 0 )
                goto LABEL_39;
            }
            goto LABEL_49;
          }
          goto LABEL_50;
        }
LABEL_39:
        v43 += a8 - a4;
      }
LABEL_47:
      ++v42;
    }
    while ( v42 != a7 / a8 );
  }
  return result;
}


// ===== Photon.Voice.AudioUtil :: public static int ToneToBuf<T>(T[] buf, long timeSamples, int channels, double amp, double k, double phaseMod = 0)   [AudioUtil.ToneToBuf<float>]
// RVA 0x33E5470-0x33E54E4
__int64 __fastcall Photon_Voice_AudioUtil__ToneToBuf_float_(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        double a5,
        double a6,
        double a7)
{
  if ( *(_QWORD *)(a4 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
  if ( a1 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x33E54E4);
  }
  return Photon_Voice_AudioUtil__ToneToBuf_float__0(a1, 0, *(unsigned int *)(a1 + 24), a2, a3, a5, a6, a7);
}


// ===== Photon.Voice.AudioUtil :: public static int ToneToBuf<T>(T[] buf, int offset, int length, long timeSamples, int channels, double amp, double k, double phaseMod = 0)   [AudioUtil.ToneToBuf<float>]
// RVA 0x33E5570-0x33E57DC
__int64 __fastcall Photon_Voice_AudioUtil__ToneToBuf_float__0(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        int a5,
        double a6,
        double a7,
        double a8)
{
  int v16; // w21
  __int64 v17; // x0
  __int64 v18; // x23
  int v19; // w26
  __int64 v20; // x24
  double v21; // d0
  __int64 v22; // x0
  long double v23; // q0
  unsigned int v24; // w8
  int v25; // w9
  bool v26; // cf
  unsigned int v27; // w8
  __int64 v28; // x11
  unsigned int v29; // w10
  __int64 v30; // x0
  __int64 v31; // x23
  int v32; // w25
  __int64 v33; // x24
  double v34; // d0
  int v35; // w8
  unsigned int v36; // w9
  int v37; // w10
  unsigned int v38; // w9
  __int64 v39; // x12
  unsigned int v40; // w11

  if ( (unk_6E35382 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E35382 = 1;
  }
  v16 = a3 / a5;
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, M_float___TypeInfo) != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, M_float___TypeInfo);
    if ( v16 >= 1 )
    {
      v18 = v17;
      v19 = 0;
      v20 = M_System_Math_TypeInfo;
      while ( 1 )
      {
        if ( *(_DWORD *)(v20 + 228) == 0 )
        {
          ((void (__fastcall *)(__int64))unk_2D83AB4)(v20);
          v20 = M_System_Math_TypeInfo;
        }
        v21 = ((double (__fastcall *)(double))sin)((double)a4 * a7);
        v22 = ((__int64 (__fastcall *)(double))sin)((double)a4 * a7 + v21 * a8);
        if ( a5 >= 1 )
          break;
        v29 = a2;
LABEL_17:
        ++v19;
        ++a4;
        a2 = v29;
        if ( v19 == v16 )
          return (unsigned int)v16;
      }
      if ( v18 != 0 )
      {
        *(double *)&v23 = *(double *)&v23 * a6;
        v24 = *(_DWORD *)(v18 + 24);
        v25 = a5;
        v26 = v24 >= a2;
        v27 = v24 - a2;
        if ( !v26 )
          v27 = 0;
        *(float *)&v23 = *(double *)&v23;
        while ( v27 != 0 )
        {
          v28 = v18 + 4LL * (int)a2;
          v29 = a2 + 1;
          --v25;
          --v27;
          ++a2;
          *(_DWORD *)(v28 + 32) = LODWORD(v23);
          if ( v25 == 0 )
            goto LABEL_17;
        }
LABEL_36:
        v22 = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE8)(v22, v23);
        goto LABEL_37;
      }
      goto LABEL_37;
    }
  }
  else if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, M_short___TypeInfo) != 0 )
  {
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, M_short___TypeInfo);
    if ( v16 >= 1 )
    {
      v31 = v30;
      v32 = 0;
      v33 = M_System_Math_TypeInfo;
      while ( 1 )
      {
        if ( *(_DWORD *)(v33 + 228) == 0 )
        {
          ((void (__fastcall *)(__int64))unk_2D83AB4)(v33);
          v33 = M_System_Math_TypeInfo;
        }
        v34 = ((double (__fastcall *)(double))sin)((double)a4 * a7);
        *(double *)&v23 = a6 * 32767.0 * ((double (__fastcall *)(double))sin)((double)a4 * a7 + v34 * a8);
        v35 = (int)*(double *)&v23;
        if ( *(double *)&v23 == INFINITY )
          LOWORD(v35) = 0;
        if ( a5 >= 1 )
          break;
        v40 = a2;
LABEL_34:
        ++v32;
        ++a4;
        a2 = v40;
        if ( v32 == v16 )
          return (unsigned int)v16;
      }
      if ( v31 != 0 )
      {
        v36 = *(_DWORD *)(v31 + 24);
        v37 = a5;
        v26 = v36 >= a2;
        v38 = v36 - a2;
        if ( !v26 )
          v38 = 0;
        while ( v38 != 0 )
        {
          v39 = v31 + 2LL * (int)a2;
          v40 = a2 + 1;
          --v37;
          --v38;
          ++a2;
          *(_WORD *)(v39 + 32) = v35;
          if ( v37 == 0 )
            goto LABEL_34;
        }
        goto LABEL_36;
      }
LABEL_37:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
      JUMPOUT(0x33E57DC);
    }
  }
  return (unsigned int)v16;
}


// ===== Photon.Voice.AudioUtil :: public static int WaveformToBuf<T>(T[] buf, T[] waveform, long timePos)   [AudioUtil.WaveformToBuf<__Il2CppFullySharedGenericType>]
// RVA 0x33E5A48-0x33E5B1C
__int64 __fastcall Photon_Voice_AudioUtil__WaveformToBuf___Il2CppFullySharedGenericType_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // x8
  int v5; // w4
  unsigned int v7; // w21
  int v8; // w8
  unsigned int v9; // w22
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  unsigned int v14; // w9
  __int64 v16; // x0

  if ( a2 != 0 && a1 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    v5 = *(_DWORD *)(a1 + 24);
    v7 = a3 % (int)v4;
    if ( (int)(v5 + v7) <= (int)v4 )
    {
      v10 = a2;
      v11 = v7;
      v12 = a1;
      v13 = 0;
    }
    else
    {
      v8 = v4 - v7;
      if ( v8 <= v5 )
      {
        v9 = 0;
        do
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Array__Copy_2)(
            a2,
            v7,
            a1,
            v9,
            (unsigned int)v8,
            0);
          v8 = *(_DWORD *)(a2 + 24);
          v14 = v9 - v7;
          v7 = 0;
          v9 = v14 + v8;
        }
        while ( (int)(*(_DWORD *)(a1 + 24) - (v14 + v8)) >= v8 );
      }
      else
      {
        v9 = 0;
      }
      v10 = a2;
      v11 = v7;
      v12 = a1;
      v13 = v9;
    }
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))System_Array__Copy_2)(v10, v11, v12, v13);
    return *(unsigned int *)(a1 + 24);
  }
  else
  {
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_AudioUtil__tostr___Il2CppFullySharedGenericType_(v16);
  }
}


// ===== Photon.Voice.AudioUtil :: internal static string tostr<T>(T[] x, int lim = 10)   [AudioUtil.tostr<__Il2CppFullySharedGenericType>]
// RVA 0x33E5B1C-0x33E5CCC
__int64 __fastcall Photon_Voice_AudioUtil__tostr___Il2CppFullySharedGenericType_(
        _DWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v12; // x8
  __int64 v13; // x22
  __int64 v14; // x24
  __int64 v15; // x0
  int v16; // w8
  unsigned __int64 v17; // x26
  __int64 v18; // x0
  __int64 v19; // x0
  int v20; // w8
  __int64 savedregs_88; // [xsp+68h] [xbp+58h]

  savedregs_88 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = *(_QWORD *)(a3 + 56);
  if ( v12 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    v12 = *(_QWORD *)(a3 + 56);
    if ( v12 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v12 = *(_QWORD *)(a3 + 56);
    }
  }
  v13 = *(unsigned int *)(*(_QWORD *)(v12 + 8) + 252LL);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v14, 0);
  if ( a1 == nullptr )
    goto LABEL_16;
  v16 = a1[6];
  if ( v16 >= a2 )
    v16 = a2;
  if ( v16 >= 1 )
  {
    v17 = 0;
    while ( v14 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
              v14,
              StringLiteral___43,
              0);
      if ( v17 >= (unsigned int)a1[6] )
        goto LABEL_17;
      ((void (__fastcall *)(char *, char *, __int64))memcpy)(
        (char *)&a9 - ((v13 + 15) & 0x1FFFFFFF0LL),
        (char *)a1 + v17 * *(unsigned int *)(*(_QWORD *)a1 + 260LL) + 32,
        v13);
      v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL),
              (char *)&a9 - ((v13 + 15) & 0x1FFFFFFF0LL));
      v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_9)(v14, v19, 0);
      v20 = a1[6];
      ++v17;
      if ( v20 >= a2 )
        v20 = a2;
      if ( (__int64)v17 >= v20 )
        goto LABEL_14;
    }
LABEL_16:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
LABEL_17:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v18);
  }
LABEL_14:
  if ( v14 == 0 )
    goto LABEL_16;
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 360LL))(v14, *(_QWORD *)(*(_QWORD *)v14 + 368LL));
}


// ===== AudioUtil.GeneratorReader.<>c<T> :: private static void .cctor()   [AudioUtil.GeneratorReader.<>c<float>..cctor]
// RVA 0x3779118-0x37791F0
void __fastcall Photon_Voice_AudioUtil_GeneratorReader___c_float____cctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (*)(void))unk_2DBCA18)();
  v3 = **(_QWORD **)(v2 + 192);
  if ( (*(_WORD *)(v3 + 309) & 1) == 0 )
    v3 = ((__int64 (*)(void))unk_2DBCA18)();
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  if ( (*(_WORD *)(*(_QWORD *)(a1 + 32) + 309LL) & 1) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  v5 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  v6 = *(_QWORD *)(*(_QWORD *)(v5 + 192) + 16LL);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  v7 = *(__int64 **)(v6 + 184);
  v8 = *(_QWORD *)(a1 + 32);
  *v7 = v4;
  if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
    v8 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 192) + 16LL) + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  JUMPOUT(0x2D838E4);
}


// ===== AudioUtil.GeneratorReader.<>c<T> :: public void .ctor()   [AudioUtil.GeneratorReader.<>c<float>..ctor]
// RVA 0x37791F0-0x37791F8
void Photon_Voice_AudioUtil_GeneratorReader___c_float____ctor()
{
  JUMPOUT(0x5238978);
}


// ===== AudioUtil.GeneratorReader.<>c<T> :: internal double <.ctor>b__0_0()   [AudioUtil.GeneratorReader.<>c<float>.<.ctor>b__0_0]
// RVA 0x37791F8-0x3779270
double __fastcall Photon_Voice_AudioUtil_GeneratorReader___c_float_____ctor_b__0_0(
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
  if ( (unk_6E35445 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    unk_6E35445 = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a10 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_Now)(0);
  return (double)((__int64 (__fastcall *)(__int64 *, _QWORD))System_DateTime__get_Ticks)(&a10, 0) / 10000000.0;
}


// ===== AudioUtil.LevelMeter<T> :: internal void .ctor(int samplingRate, int numChannels)   [AudioUtil.LevelMeter<short>..ctor]
// RVA 0x39836DC-0x3983760
void __fastcall Photon_Voice_AudioUtil_LevelMeter_short____ctor(__int64 a1, int a2, int a3)
{
  __int64 v6; // x0

  if ( (unk_6E3582B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3582B = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v6 = M_float___TypeInfo;
  *(_DWORD *)(a1 + 24) = a3 * a2 / 2;
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64))unk_2D83A24)(v6);
  JUMPOUT(0x2D838E4);
}


// ===== AudioUtil.LevelMeter<T> :: public float get_CurrentAvgAmp()   [AudioUtil.LevelMeter<short>.get_CurrentAvgAmp]
// RVA 0x3983760-0x398377C
float __fastcall Photon_Voice_AudioUtil_LevelMeter_short___get_CurrentAvgAmp(__int64 a1)
{
  return *(float *)(a1 + 56) * (float)(*(float *)(a1 + 16) / (float)*(int *)(a1 + 24));
}


// ===== AudioUtil.LevelMeter<T> :: public float get_CurrentPeakAmp()   [AudioUtil.LevelMeter<short>.get_CurrentPeakAmp]
// RVA 0x398377C-0x3983788
float __fastcall Photon_Voice_AudioUtil_LevelMeter_short___get_CurrentPeakAmp(__int64 a1)
{
  return *(float *)(a1 + 52) * *(float *)(a1 + 56);
}


// ===== AudioUtil.LevelMeter<T> :: protected void set_CurrentPeakAmp(float value)   [AudioUtil.LevelMeter<short>.set_CurrentPeakAmp]
// RVA 0x3983788-0x3983798
float __fastcall Photon_Voice_AudioUtil_LevelMeter_short___set_CurrentPeakAmp(__int64 a1, float a2)
{
  float result; // s0

  result = a2 / *(float *)(a1 + 56);
  *(float *)(a1 + 52) = result;
  return result;
}


// ===== AudioUtil.LevelMeter<T> :: public float get_AccumAvgPeakAmp()   [AudioUtil.LevelMeter<short>.get_AccumAvgPeakAmp]
// RVA 0x3983798-0x39837C0
double __fastcall Photon_Voice_AudioUtil_LevelMeter_short___get_AccumAvgPeakAmp(__int64 a1)
{
  int v1; // w8
  double result; // d0

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 == 0 )
    return 0.0;
  *(float *)&result = (float)(*(float *)(a1 + 44) / (float)v1) * *(float *)(a1 + 56);
  return result;
}


// ===== AudioUtil.LevelMeter<T> :: public void ResetAccumAvgPeakAmp()   [AudioUtil.LevelMeter<short>.ResetAccumAvgPeakAmp]
// RVA 0x39837C0-0x39837CC
__int64 __fastcall Photon_Voice_AudioUtil_LevelMeter_short___ResetAccumAvgPeakAmp(__int64 result)
{
  *(_QWORD *)(result + 44) = 0;
  *(_DWORD *)(result + 20) = 0;
  return result;
}


// ===== AudioUtil.LevelMeter<T> :: public void Dispose()   [AudioUtil.LevelMeter<short>.Dispose]
// RVA 0x39837CC-0x39837D0
void Photon_Voice_AudioUtil_LevelMeter_short___Dispose()
{
  ;
}


// ===== AudioUtil.Resampler<T> :: public void .ctor(int dstSize, int channels)   [AudioUtil.Resampler<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x4169708-0x4169774
__int64 __fastcall Photon_Voice_AudioUtil_Resampler___Il2CppFullySharedGenericType____ctor(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 result; // x0

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v8 = **(_QWORD **)(*(_QWORD *)(a4 + 32) + 192LL);
  if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
    v8 = ((__int64 (*)(void))unk_2DBCA18)();
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v8, a2);
  *(_QWORD *)(a1 + 16) = v9;
  v10 = a1 + 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v10, v9);
  *(_DWORD *)(v10 + 8) = a3;
  return result;
}


// ===== AudioUtil.Resampler<T> :: public T[] Process(T[] buf)   [AudioUtil.Resampler<__Il2CppFullySharedGenericType>.Process]
// RVA 0x4169774-0x41697B8
__int64 __fastcall Photon_Voice_AudioUtil_Resampler___Il2CppFullySharedGenericType___Process(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  __int64 v6; // x0

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 != 0 )
  {
    (**(void (__fastcall ***)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 24LL))(
      a2,
      v3,
      *(unsigned int *)(v3 + 24),
      *(unsigned int *)(a1 + 24));
    return *(_QWORD *)(a1 + 16);
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_AudioUtil_Resampler___Il2CppFullySharedGenericType___Dispose(v6);
  }
}


// ===== AudioUtil.Resampler<T> :: public void Dispose()   [AudioUtil.Resampler<__Il2CppFullySharedGenericType>.Dispose]
// RVA 0x41697B8-0x41697BC
void Photon_Voice_AudioUtil_Resampler___Il2CppFullySharedGenericType___Dispose()
{
  ;
}


// ===== AudioUtil.TempoUp<T> :: public void Begin(int channels, int changePerc, int skipGroup)   [AudioUtil.TempoUp<float>.Begin]
// RVA 0x4259280-0x425929C
__int64 __fastcall Photon_Voice_AudioUtil_TempoUp_float___Begin(__int64 result, int a2, int a3, int a4)
{
  *(_DWORD *)(result + 20) = a2;
  *(_DWORD *)(result + 24) = a4;
  *(_QWORD *)(result + 32) = 0;
  *(_BYTE *)(result + 40) = 0;
  *(_DWORD *)(result + 28) = 100 / a3;
  return result;
}


// ===== AudioUtil.TempoUp<T> :: public int Process(T[] s, T[] d)   [AudioUtil.TempoUp<float>.Process]
// RVA 0x425929C-0x425936C
__int64 __fastcall Photon_Voice_AudioUtil_TempoUp_float___Process(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x21
  __int64 v7; // x2
  __int64 v9; // x21
  __int64 v10; // x2

  if ( (unk_6E36E76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E36E76 = 1;
  }
  if ( *(_DWORD *)(a1 + 16) == 2 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_short___TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_short___TypeInfo);
    return Photon_Voice_AudioUtil_TempoUp_float___processShort(a1, v6, v7);
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_float___TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_float___TypeInfo);
    return Photon_Voice_AudioUtil_TempoUp_float___processFloat(a1, v9, v10);
  }
}


// ===== AudioUtil.TempoUp<T> :: public int End(T[] s)   [AudioUtil.TempoUp<float>.End]
// RVA 0x425936C-0x425941C
__int64 __fastcall Photon_Voice_AudioUtil_TempoUp_float___End(__int64 a1, __int64 a2)
{
  __int64 v4; // x1
  __int64 v6; // x1

  if ( (unk_6E36E77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E36E77 = 1;
  }
  if ( *(_BYTE *)(a1 + 40) == 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 16) == 2 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_short___TypeInfo);
    return Photon_Voice_AudioUtil_TempoUp_float___endShort(a1, v4);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_float___TypeInfo);
    return Photon_Voice_AudioUtil_TempoUp_float___endFloat(a1, v6);
  }
}


// ===== AudioUtil.TempoUp<T> :: private int processFloat(float[] s, float[] d)   [AudioUtil.TempoUp<float>.processFloat]
// RVA 0x425941C-0x42596B8
__int64 __fastcall Photon_Voice_AudioUtil_TempoUp_float___processFloat(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w8
  int v4; // w10
  signed int v5; // w9
  int i; // w11
  int v7; // w13
  __int64 v8; // x14
  float v9; // s0
  _DWORD *v10; // x14
  float v11; // t1
  unsigned int v12; // w16
  int v13; // w15
  int v14; // w15
  int v15; // w16
  int v16; // w17
  _BOOL4 v17; // w15
  __int64 v18; // x11
  __int64 v19; // x10
  __int64 v20; // x11
  float *v21; // x12
  float v22; // s0
  __int64 v23; // x14
  int v24; // w14
  int v25; // w15
  int v26; // w16
  _BOOL4 v27; // w14
  int v28; // w10
  int v29; // w11
  __int64 v30; // x13
  float v31; // s0
  _DWORD *v32; // x13
  float v33; // t1
  unsigned int v34; // w15
  int v35; // w14
  int v36; // w14
  int v37; // w15
  int v38; // w16
  _BOOL4 v39; // w14
  __int64 v41; // x0
  __int64 v42; // x1

  v3 = *(_DWORD *)(a1 + 20);
  if ( v3 != 1 )
  {
    if ( v3 == 2 )
    {
      if ( a2 == 0 )
        goto LABEL_53;
      v4 = *(_DWORD *)(a2 + 24);
      if ( v4 >= 1 )
      {
        v5 = 0;
        for ( i = 1; ; i += 2 )
        {
          if ( i - 1 >= (unsigned int)v4 )
            goto LABEL_52;
          v7 = i;
          if ( i >= (unsigned int)v4 )
            goto LABEL_52;
          v8 = a2 + 4LL * i;
          v9 = *(float *)(a2 + 4LL * (i - 1) + 32);
          v11 = *(float *)(v8 + 32);
          v10 = (_DWORD *)(v8 + 32);
          if ( (float)(v9 + v11) < 0.0 )
            break;
          if ( (*(_DWORD *)(a1 + 32) & 0x80000000) == 0 )
            goto LABEL_11;
          v14 = *(_DWORD *)(a1 + 24);
          v15 = *(_DWORD *)(a1 + 28) * v14;
          v16 = *(_DWORD *)(a1 + 36) + 1;
          *(_DWORD *)(a1 + 32) = 0;
          *(_DWORD *)(a1 + 36) = v16;
          v17 = v16 % v15 < v14;
          *(_BYTE *)(a1 + 40) = v17;
          if ( !v17 )
          {
LABEL_12:
            if ( a3 == 0 )
              goto LABEL_53;
            v12 = *(_DWORD *)(a3 + 24);
            if ( v5 >= v12 )
              goto LABEL_52;
            v13 = v5 + 1;
            *(float *)(a3 + 4LL * v5 + 32) = v9;
            if ( v5 + 1 >= v12 )
              goto LABEL_52;
            v5 += 2;
            *(_DWORD *)(a3 + 4LL * v13 + 32) = *v10;
          }
LABEL_17:
          if ( v7 + 1 >= v4 )
            return (unsigned int)(v5 / v3);
        }
        *(_DWORD *)(a1 + 32) = -1;
LABEL_11:
        if ( *(_BYTE *)(a1 + 40) != 0 )
          goto LABEL_17;
        goto LABEL_12;
      }
LABEL_50:
      v5 = 0;
      return (unsigned int)(v5 / v3);
    }
    if ( a2 == 0 )
      goto LABEL_53;
    v28 = *(_DWORD *)(a2 + 24);
    if ( v28 < 1 )
      goto LABEL_50;
    v29 = 0;
    v5 = 0;
    while ( 1 )
    {
      if ( v29 >= (unsigned int)v28 || v29 + 1 >= (unsigned int)v28 || v29 < v3 )
        goto LABEL_52;
      v30 = a2 + 4LL * (v29 + 1);
      v31 = *(float *)(a2 + 4LL * v29 + 32);
      v33 = *(float *)(v30 + 32);
      v32 = (_DWORD *)(v30 + 32);
      if ( (float)(v31 + v33) < 0.0 )
        break;
      if ( (*(_DWORD *)(a1 + 32) & 0x80000000) == 0 )
        goto LABEL_42;
      v36 = *(_DWORD *)(a1 + 24);
      v37 = *(_DWORD *)(a1 + 28) * v36;
      v38 = *(_DWORD *)(a1 + 36) + 1;
      *(_DWORD *)(a1 + 32) = 0;
      *(_DWORD *)(a1 + 36) = v38;
      v39 = v38 % v37 < v36;
      *(_BYTE *)(a1 + 40) = v39;
      if ( !v39 )
      {
LABEL_43:
        if ( a3 == 0 )
          goto LABEL_53;
        v34 = *(_DWORD *)(a3 + 24);
        if ( v5 >= v34 )
          goto LABEL_52;
        v35 = v5 + 1;
        *(float *)(a3 + 4LL * v5 + 32) = v31;
        if ( v5 + 1 >= v34 )
          goto LABEL_52;
        v5 += 2;
        *(_DWORD *)(a3 + 4LL * v35 + 32) = *v32;
      }
LABEL_48:
      v29 += v3;
      if ( v29 >= v28 )
        return (unsigned int)(v5 / v3);
    }
    *(_DWORD *)(a1 + 32) = -1;
LABEL_42:
    if ( *(_BYTE *)(a1 + 40) != 0 )
      goto LABEL_48;
    goto LABEL_43;
  }
  if ( a2 == 0 )
    goto LABEL_53;
  v18 = *(_QWORD *)(a2 + 24);
  if ( (int)v18 < 1 )
    goto LABEL_50;
  v19 = (unsigned int)v18 & ~((int)v18 >> 31);
  v5 = 0;
  v20 = (unsigned int)*(_QWORD *)(a2 + 24);
  v21 = (float *)(a2 + 32);
  while ( v20 != 0 )
  {
    v22 = *v21;
    if ( *v21 < 0.0 )
    {
      *(_DWORD *)(a1 + 32) = -1;
LABEL_26:
      if ( *(_BYTE *)(a1 + 40) != 0 )
        goto LABEL_31;
      goto LABEL_27;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x80000000) == 0 )
      goto LABEL_26;
    v24 = *(_DWORD *)(a1 + 24);
    v25 = *(_DWORD *)(a1 + 28) * v24;
    v26 = *(_DWORD *)(a1 + 36) + 1;
    *(_DWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 36) = v26;
    v27 = v26 % v25 < v24;
    *(_BYTE *)(a1 + 40) = v27;
    if ( !v27 )
    {
LABEL_27:
      if ( a3 == 0 )
        goto LABEL_53;
      if ( (unsigned int)v5 >= *(_DWORD *)(a3 + 24) )
        break;
      v23 = a3 + 4LL * v5++;
      *(float *)(v23 + 32) = v22;
    }
LABEL_31:
    --v19;
    ++v21;
    --v20;
    if ( v19 == 0 )
      return (unsigned int)(v5 / v3);
  }
LABEL_52:
  a1 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_53:
  v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Voice_AudioUtil_TempoUp_float___endFloat(v41, v42);
}


// ===== AudioUtil.TempoUp<T> :: public int endFloat(float[] s)   [AudioUtil.TempoUp<float>.endFloat]
// RVA 0x42596B8-0x42598AC
__int64 __fastcall Photon_Voice_AudioUtil_TempoUp_float___endFloat(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v3; // w8
  int v4; // w9
  int v5; // w10
  int v6; // w10
  int v7; // w11
  int v8; // w12
  int v9; // w11
  __int64 v10; // x10
  __int64 v11; // x9
  __int64 v12; // x10
  int v13; // w12
  int v14; // w12
  int v15; // w13
  int v16; // w14
  int v17; // w13
  int v18; // w9
  int v19; // w10
  int v20; // w11
  int v21; // w11
  int v22; // w12
  int v23; // w13
  int v24; // w12
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x2

  v2 = *(_DWORD *)(a1 + 20);
  if ( v2 != 1 )
  {
    if ( v2 == 2 )
    {
      if ( a2 == 0 )
        goto LABEL_46;
      v3 = *(_DWORD *)(a2 + 24);
      if ( v3 >= 1 )
      {
        v4 = 0;
        while ( 1 )
        {
          if ( v4 >= (unsigned int)v3 || v4 + 1 >= (unsigned int)v3 )
            goto LABEL_45;
          if ( (float)(*(float *)(a2 + 32 + 4LL * v4) + *(float *)(a2 + 32 + 4LL * (v4 + 1))) < 0.0 )
            break;
          if ( (*(_DWORD *)(a1 + 32) & 0x80000000) != 0 )
          {
            v6 = *(_DWORD *)(a1 + 24);
            v7 = *(_DWORD *)(a1 + 28) * v6;
            v8 = *(_DWORD *)(a1 + 36) + 1;
            *(_DWORD *)(a1 + 36) = v8;
            v9 = v8 % v7;
            *(_BYTE *)(a1 + 40) = v9 < v6;
            if ( v9 >= v6 )
            {
              LODWORD(v26) = v4 >> 1;
              return (unsigned int)v26;
            }
            v5 = 0;
            goto LABEL_14;
          }
LABEL_15:
          v4 += 2;
          if ( v4 >= v3 )
            goto LABEL_43;
        }
        v5 = -1;
LABEL_14:
        *(_DWORD *)(a1 + 32) = v5;
        goto LABEL_15;
      }
LABEL_43:
      LODWORD(v26) = 0;
      return (unsigned int)v26;
    }
    if ( a2 == 0 )
      goto LABEL_46;
    v18 = *(_DWORD *)(a2 + 24);
    if ( v18 < 1 )
      goto LABEL_43;
    v19 = 0;
    while ( 1 )
    {
      if ( v19 >= (unsigned int)v18 || v19 + 1 >= (unsigned int)v18 || v19 < v2 )
        goto LABEL_45;
      if ( (float)(*(float *)(a2 + 32 + 4LL * v19) + *(float *)(a2 + 32 + 4LL * (v19 + 1))) < 0.0 )
        break;
      if ( (*(_DWORD *)(a1 + 32) & 0x80000000) != 0 )
      {
        v21 = *(_DWORD *)(a1 + 24);
        v22 = *(_DWORD *)(a1 + 28) * v21;
        v23 = *(_DWORD *)(a1 + 36) + 1;
        *(_DWORD *)(a1 + 36) = v23;
        v24 = v23 % v22;
        *(_BYTE *)(a1 + 40) = v24 < v21;
        if ( v24 >= v21 )
        {
          LODWORD(v26) = v19 / v2;
          return (unsigned int)v26;
        }
        v20 = 0;
        goto LABEL_41;
      }
LABEL_42:
      v19 += v2;
      if ( v19 >= v18 )
        goto LABEL_43;
    }
    v20 = -1;
LABEL_41:
    *(_DWORD *)(a1 + 32) = v20;
    goto LABEL_42;
  }
  if ( a2 == 0 )
    goto LABEL_46;
  v10 = *(_QWORD *)(a2 + 24);
  if ( (int)v10 < 1 )
    goto LABEL_43;
  v11 = (unsigned int)v10 & ~((int)v10 >> 31);
  v26 = 0;
  v12 = (unsigned int)*(_QWORD *)(a2 + 24);
  while ( v12 != v26 )
  {
    if ( *(float *)(a2 + 32 + 4 * v26) < 0.0 )
    {
      v13 = -1;
LABEL_26:
      *(_DWORD *)(a1 + 32) = v13;
      goto LABEL_27;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x80000000) != 0 )
    {
      v14 = *(_DWORD *)(a1 + 24);
      v15 = *(_DWORD *)(a1 + 28) * v14;
      v16 = *(_DWORD *)(a1 + 36) + 1;
      *(_DWORD *)(a1 + 36) = v16;
      v17 = v16 % v15;
      *(_BYTE *)(a1 + 40) = v17 < v14;
      if ( v17 >= v14 )
        return (unsigned int)v26;
      v13 = 0;
      goto LABEL_26;
    }
LABEL_27:
    if ( v11 == ++v26 )
      goto LABEL_43;
  }
LABEL_45:
  a1 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_46:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Voice_AudioUtil_TempoUp_float___processShort(v27, v28, v29);
}


// ===== AudioUtil.TempoUp<T> :: private int processShort(short[] s, short[] d)   [AudioUtil.TempoUp<float>.processShort]
// RVA 0x42598AC-0x4259B38
__int64 __fastcall Photon_Voice_AudioUtil_TempoUp_float___processShort(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w8
  int v4; // w10
  signed int v5; // w9
  int i; // w11
  int v7; // w13
  __int64 v8; // x14
  int v9; // w15
  _WORD *v10; // x14
  int v11; // t1
  int v12; // w16
  int v13; // w17
  int v14; // w3
  _BOOL4 v15; // w16
  unsigned int v16; // w17
  int v17; // w16
  __int64 v18; // x11
  __int64 v19; // x10
  __int64 v20; // x11
  __int16 *v21; // x12
  int v22; // w14
  int v23; // w15
  int v24; // w16
  int v25; // w17
  _BOOL4 v26; // w15
  __int64 v27; // x15
  int v28; // w10
  int v29; // w11
  __int64 v30; // x13
  int v31; // w14
  int v32; // w15
  int v33; // w16
  int v34; // w17
  _BOOL4 v35; // w15
  unsigned int v36; // w16
  int v37; // w15
  __int64 v39; // x0
  __int64 v40; // x1

  v3 = *(_DWORD *)(a1 + 20);
  if ( v3 != 1 )
  {
    if ( v3 == 2 )
    {
      if ( a2 == 0 )
        goto LABEL_56;
      v4 = *(_DWORD *)(a2 + 24);
      if ( v4 >= 1 )
      {
        v5 = 0;
        for ( i = 1; ; i += 2 )
        {
          if ( i - 1 >= (unsigned int)v4 )
            goto LABEL_55;
          v7 = i;
          if ( i >= (unsigned int)v4 )
            goto LABEL_55;
          v8 = a2 + 2LL * i;
          v9 = *(__int16 *)(a2 + 2LL * (i - 1) + 32);
          v11 = *(__int16 *)(v8 + 32);
          v10 = (_WORD *)(v8 + 32);
          if ( v11 + v9 < 0 )
          {
            *(_DWORD *)(a1 + 32) = -1;
          }
          else if ( (*(_DWORD *)(a1 + 32) & 0x80000000) != 0 )
          {
            v12 = *(_DWORD *)(a1 + 24);
            v13 = *(_DWORD *)(a1 + 28) * v12;
            v14 = *(_DWORD *)(a1 + 36) + 1;
            *(_DWORD *)(a1 + 32) = 0;
            *(_DWORD *)(a1 + 36) = v14;
            v15 = v14 % v13 < v12;
            *(_BYTE *)(a1 + 40) = v15;
            if ( v15 )
              goto LABEL_18;
            goto LABEL_14;
          }
          if ( *(_BYTE *)(a1 + 40) == 0 )
          {
LABEL_14:
            if ( a3 == 0 )
              goto LABEL_56;
            v16 = *(_DWORD *)(a3 + 24);
            if ( v5 >= v16 )
              goto LABEL_55;
            v17 = v5 + 1;
            *(_WORD *)(a3 + 2LL * v5 + 32) = v9;
            if ( v5 + 1 >= v16 )
              goto LABEL_55;
            v5 += 2;
            *(_WORD *)(a3 + 2LL * v17 + 32) = *v10;
          }
LABEL_18:
          if ( v7 + 1 >= v4 )
            return (unsigned int)(v5 / v3);
        }
      }
LABEL_53:
      v5 = 0;
      return (unsigned int)(v5 / v3);
    }
    if ( a2 == 0 )
      goto LABEL_56;
    v28 = *(_DWORD *)(a2 + 24);
    if ( v28 < 1 )
      goto LABEL_53;
    v29 = 0;
    v5 = 0;
    while ( 1 )
    {
      if ( v29 >= (unsigned int)v28 || v29 + 1 >= (unsigned int)v28 || v29 < v3 )
        goto LABEL_55;
      v30 = a2 + 2LL * (v29 + 1);
      v31 = *(__int16 *)(a2 + 2LL * v29 + 32);
      if ( *(__int16 *)(v30 + 32) + v31 < 0 )
      {
        *(_DWORD *)(a1 + 32) = -1;
      }
      else if ( (*(_DWORD *)(a1 + 32) & 0x80000000) != 0 )
      {
        v32 = *(_DWORD *)(a1 + 24);
        v33 = *(_DWORD *)(a1 + 28) * v32;
        v34 = *(_DWORD *)(a1 + 36) + 1;
        *(_DWORD *)(a1 + 32) = 0;
        *(_DWORD *)(a1 + 36) = v34;
        v35 = v34 % v33 < v32;
        *(_BYTE *)(a1 + 40) = v35;
        if ( v35 )
          goto LABEL_51;
        goto LABEL_47;
      }
      if ( *(_BYTE *)(a1 + 40) == 0 )
      {
LABEL_47:
        if ( a3 == 0 )
          goto LABEL_56;
        v36 = *(_DWORD *)(a3 + 24);
        if ( v5 >= v36 )
          goto LABEL_55;
        v37 = v5 + 1;
        *(_WORD *)(a3 + 2LL * v5 + 32) = v31;
        if ( v5 + 1 >= v36 )
          goto LABEL_55;
        v5 += 2;
        *(_WORD *)(a3 + 2LL * v37 + 32) = *(_WORD *)(v30 + 32);
      }
LABEL_51:
      v29 += v3;
      if ( v29 >= v28 )
        return (unsigned int)(v5 / v3);
    }
  }
  if ( a2 == 0 )
    goto LABEL_56;
  v18 = *(_QWORD *)(a2 + 24);
  if ( (int)v18 < 1 )
    goto LABEL_53;
  v19 = (unsigned int)v18 & ~((int)v18 >> 31);
  v5 = 0;
  v20 = (unsigned int)*(_QWORD *)(a2 + 24);
  v21 = (__int16 *)(a2 + 32);
  while ( v20 != 0 )
  {
    v22 = *v21;
    if ( v22 < 0 )
    {
      *(_DWORD *)(a1 + 32) = -1;
    }
    else if ( (*(_DWORD *)(a1 + 32) & 0x80000000) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 24);
      v24 = *(_DWORD *)(a1 + 28) * v23;
      v25 = *(_DWORD *)(a1 + 36) + 1;
      *(_DWORD *)(a1 + 32) = 0;
      *(_DWORD *)(a1 + 36) = v25;
      v26 = v25 % v24 < v23;
      *(_BYTE *)(a1 + 40) = v26;
      if ( v26 )
        goto LABEL_33;
      goto LABEL_30;
    }
    if ( *(_BYTE *)(a1 + 40) == 0 )
    {
LABEL_30:
      if ( a3 == 0 )
        goto LABEL_56;
      if ( (unsigned int)v5 >= *(_DWORD *)(a3 + 24) )
        break;
      v27 = a3 + 2LL * v5++;
      *(_WORD *)(v27 + 32) = v22;
    }
LABEL_33:
    --v19;
    ++v21;
    --v20;
    if ( v19 == 0 )
      return (unsigned int)(v5 / v3);
  }
LABEL_55:
  a1 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_56:
  v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Voice_AudioUtil_TempoUp_float___endShort(v39, v40);
}


// ===== AudioUtil.TempoUp<T> :: public int endShort(short[] s)   [AudioUtil.TempoUp<float>.endShort]
// RVA 0x4259B38-0x4259D20
__int64 __fastcall Photon_Voice_AudioUtil_TempoUp_float___endShort(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v3; // w8
  int v4; // w9
  int v5; // w10
  int v6; // w11
  int v7; // w12
  int v8; // w11
  int v9; // w10
  __int64 v10; // x10
  __int64 v11; // x9
  __int64 v12; // x10
  int v13; // w12
  int v14; // w13
  int v15; // w14
  int v16; // w13
  int v17; // w12
  int v18; // w9
  int v19; // w10
  int v20; // w11
  int v21; // w12
  int v22; // w13
  int v23; // w12
  int v24; // w11
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x1

  v2 = *(_DWORD *)(a1 + 20);
  if ( v2 != 1 )
  {
    if ( v2 == 2 )
    {
      if ( a2 == 0 )
        goto LABEL_46;
      v3 = *(_DWORD *)(a2 + 24);
      if ( v3 >= 1 )
      {
        v4 = 0;
        while ( 1 )
        {
          if ( v4 >= (unsigned int)v3 || v4 + 1 >= (unsigned int)v3 )
            goto LABEL_45;
          if ( *(__int16 *)(a2 + 32 + 2LL * (v4 + 1)) + *(__int16 *)(a2 + 32 + 2LL * v4) < 0 )
            break;
          if ( (*(_DWORD *)(a1 + 32) & 0x80000000) != 0 )
          {
            v5 = *(_DWORD *)(a1 + 24);
            v6 = *(_DWORD *)(a1 + 28) * v5;
            v7 = *(_DWORD *)(a1 + 36) + 1;
            *(_DWORD *)(a1 + 36) = v7;
            v8 = v7 % v6;
            *(_BYTE *)(a1 + 40) = v8 < v5;
            if ( v8 >= v5 )
            {
              LODWORD(v26) = v4 >> 1;
              return (unsigned int)v26;
            }
            v9 = 0;
            goto LABEL_14;
          }
LABEL_15:
          v4 += 2;
          if ( v4 >= v3 )
            goto LABEL_43;
        }
        v9 = -1;
LABEL_14:
        *(_DWORD *)(a1 + 32) = v9;
        goto LABEL_15;
      }
LABEL_43:
      LODWORD(v26) = 0;
      return (unsigned int)v26;
    }
    if ( a2 == 0 )
      goto LABEL_46;
    v18 = *(_DWORD *)(a2 + 24);
    if ( v18 < 1 )
      goto LABEL_43;
    v19 = 0;
    while ( 1 )
    {
      if ( v19 >= (unsigned int)v18 || v19 + 1 >= (unsigned int)v18 || v19 < v2 )
        goto LABEL_45;
      if ( *(__int16 *)(a2 + 32 + 2LL * (v19 + 1)) + *(__int16 *)(a2 + 32 + 2LL * v19) < 0 )
        break;
      if ( (*(_DWORD *)(a1 + 32) & 0x80000000) != 0 )
      {
        v20 = *(_DWORD *)(a1 + 24);
        v21 = *(_DWORD *)(a1 + 28) * v20;
        v22 = *(_DWORD *)(a1 + 36) + 1;
        *(_DWORD *)(a1 + 36) = v22;
        v23 = v22 % v21;
        *(_BYTE *)(a1 + 40) = v23 < v20;
        if ( v23 >= v20 )
        {
          LODWORD(v26) = v19 / v2;
          return (unsigned int)v26;
        }
        v24 = 0;
        goto LABEL_41;
      }
LABEL_42:
      v19 += v2;
      if ( v19 >= v18 )
        goto LABEL_43;
    }
    v24 = -1;
LABEL_41:
    *(_DWORD *)(a1 + 32) = v24;
    goto LABEL_42;
  }
  if ( a2 == 0 )
    goto LABEL_46;
  v10 = *(_QWORD *)(a2 + 24);
  if ( (int)v10 < 1 )
    goto LABEL_43;
  v11 = (unsigned int)v10 & ~((int)v10 >> 31);
  v26 = 0;
  v12 = (unsigned int)*(_QWORD *)(a2 + 24);
  while ( v12 != v26 )
  {
    if ( *(__int16 *)(a2 + 32 + 2 * v26) < 0 )
    {
      v17 = -1;
LABEL_26:
      *(_DWORD *)(a1 + 32) = v17;
      goto LABEL_27;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x80000000) != 0 )
    {
      v13 = *(_DWORD *)(a1 + 24);
      v14 = *(_DWORD *)(a1 + 28) * v13;
      v15 = *(_DWORD *)(a1 + 36) + 1;
      *(_DWORD *)(a1 + 36) = v15;
      v16 = v15 % v14;
      *(_BYTE *)(a1 + 40) = v16 < v13;
      if ( v16 >= v13 )
        return (unsigned int)v26;
      v17 = 0;
      goto LABEL_26;
    }
LABEL_27:
    if ( v11 == ++v26 )
      goto LABEL_43;
  }
LABEL_45:
  a1 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_46:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Voice_AudioUtil_TempoUp_float____ctor(v27, v28);
}


// ===== AudioUtil.TempoUp<T> :: public void .ctor()   [AudioUtil.TempoUp<float>..ctor]
// RVA 0x4259D20-0x4259DA0
void __fastcall Photon_Voice_AudioUtil_TempoUp_float____ctor(__int64 a1, __int64 a2)
{
  if ( (unk_6E36E78 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E36E78 = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_DWORD *)(a1 + 16) = System_Runtime_InteropServices_Marshal__SizeOf_float_(
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 56LL),
                           0.0);
  JUMPOUT(0x5238978);
}


// ===== AudioUtil.ToneAudioPusher<T> :: public void .ctor(int frequency = 440, int bufSizeMs = 100, int samplingRate = 48000, int channels = 1)   [AudioUtil.ToneAudioPusher<float>..ctor]
// RVA 0x42CAB48-0x42CABAC
__int64 __fastcall Photon_Voice_AudioUtil_ToneAudioPusher_float____ctor(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // x0
  __int64 v9; // x0

  result = Photon_Voice_AudioUtil_GeneratorPusher_float____ctor(
             a1,
             a3,
             a4,
             a5,
             **(_QWORD **)(*(_QWORD *)(a6 + 32) + 192LL));
  if ( a1 != 0 )
  {
    *(double *)(a1 + 72) = (double)a2 * 6.28318531 / (double)*(int *)(a1 + 56);
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Voice_AudioUtil_ToneAudioPusher_float___Gen(v9);
  }
  return result;
}


// ===== AudioUtil.ToneAudioPusher<T> :: protected override int Gen(T[] buf, long timeSamples)   [AudioUtil.ToneAudioPusher<float>.Gen]
// RVA 0x42CABAC-0x42CABE8
__int64 __fastcall Photon_Voice_AudioUtil_ToneAudioPusher_float___Gen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30

  if ( a1 == 0 )
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x42CABE8);
  }
  return Photon_Voice_AudioUtil__ToneToBuf_float_(
           a2,
           a3,
           *(_DWORD *)(a1 + 52),
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 48LL),
           0.2,
           *(double *)(a1 + 72),
           0.0);
}


// ===== AudioUtil.ToneAudioReader<T> :: public void .ctor(Func<double> clockSec, double frequency = 440, int samplingRate = 48000, int channels = 1)   [AudioUtil.ToneAudioReader<float>..ctor]
// RVA 0x42CACDC-0x42CAD2C
__int64 __fastcall Photon_Voice_AudioUtil_ToneAudioReader_float____ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        double a6)
{
  __int64 result; // x0
  __int64 v9; // x0

  result = Photon_Voice_AudioUtil_GeneratorReader_float____ctor(
             a1,
             a2,
             a3,
             a4,
             **(_QWORD **)(*(_QWORD *)(a5 + 32) + 192LL));
  if ( a1 != 0 )
  {
    *(double *)(a1 + 48) = a6 * 6.28318531 / (double)*(int *)(a1 + 20);
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Voice_AudioUtil_ToneAudioReader_float___Gen(v9);
  }
  return result;
}


// ===== AudioUtil.ToneAudioReader<T> :: protected override int Gen(T[] buf, long timeSamples)   [AudioUtil.ToneAudioReader<float>.Gen]
// RVA 0x42CAD2C-0x42CAD68
__int64 __fastcall Photon_Voice_AudioUtil_ToneAudioReader_float___Gen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30

  if ( a1 == 0 )
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x42CAD68);
  }
  return Photon_Voice_AudioUtil__ToneToBuf_float_(
           a2,
           a3,
           *(_DWORD *)(a1 + 16),
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 48LL),
           0.2,
           *(double *)(a1 + 48),
           0.0);
}


// ===== AudioUtil.VoiceDetectorCalibration<T> :: public bool get_IsCalibrating()   [AudioUtil.VoiceDetectorCalibration<short>.get_IsCalibrating]
// RVA 0x4533C44-0x4533C54
bool __fastcall Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___get_IsCalibrating(__int64 a1)
{
  return *(_DWORD *)(a1 + 36) > 0;
}


// ===== AudioUtil.VoiceDetectorCalibration<T> :: public void .ctor(AudioUtil.IVoiceDetector voiceDetector, AudioUtil.ILevelMeter levelMeter, int samplingRate, int channels)   [AudioUtil.VoiceDetectorCalibration<short>..ctor]
// RVA 0x4533C54-0x4533CB0
void __fastcall Photon_Voice_AudioUtil_VoiceDetectorCalibration_short____ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 32) = a5 * a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== AudioUtil.VoiceDetectorCalibration<T> :: public void Calibrate(int durationMs, Action<float> onCalibrated)   [AudioUtil.VoiceDetectorCalibration<short>.Calibrate]
// RVA 0x4533CB0-0x4533D98
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Calibrate(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // x20
  unsigned __int64 v7; // x8
  __int64 v8; // x0
  __int64 *v9; // x19
  __int64 v10; // x8
  __int64 v11; // x9
  _DWORD *v12; // x10
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E37944 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo);
    unk_6E37944 = 1;
  }
  *(_QWORD *)(a1 + 40) = a3;
  v6 = a1 + 40;
  v7 = 274877907LL * *(_DWORD *)(v6 - 8) * a2;
  *(_DWORD *)(v6 - 4) = (v7 >> 63) + (SHIDWORD(v7) >> 6);
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v6, a3);
  v9 = *(__int64 **)(v6 - 16);
  if ( v9 != nullptr )
  {
    v10 = *v9;
    v11 = *(unsigned __int16 *)(*v9 + 302);
    if ( *(_WORD *)(*v9 + 302) != 0 )
    {
      v12 = (_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL);
      while ( *((_QWORD *)v12 - 1) != M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo )
      {
        --v11;
        v12 += 4;
        if ( v11 == 0 )
          goto LABEL_8;
      }
      v13 = v10 + 16LL * (*v12 + 3) + 312;
    }
    else
    {
LABEL_8:
      v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(v6 - 16),
              M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo,
              3);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v13)(v9, *(_QWORD *)(v13 + 8));
  }
  else
  {
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
    return Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Process(v15);
  }
}


// ===== AudioUtil.VoiceDetectorCalibration<T> :: public T[] Process(T[] buf)   [AudioUtil.VoiceDetectorCalibration<short>.Process]
// RVA 0x4533D98-0x4533F78
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Process(__int64 a1, __int64 a2)
{
  int v4; // w8
  int v5; // w8
  __int64 *v6; // x22
  __int64 v7; // x8
  __int64 *v8; // x21
  __int64 v9; // x9
  _DWORD *v10; // x10
  __int64 v11; // x0
  float v12; // s0
  __int64 v13; // x8
  float v14; // s8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 *v19; // x20
  __int64 v20; // x8
  __int64 v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v25; // x0

  if ( (unk_6E37945 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo);
    unk_6E37945 = 1;
  }
  v4 = *(_DWORD *)(a1 + 36);
  if ( v4 == 0 )
    return a2;
  if ( a2 == 0 )
    goto LABEL_30;
  v5 = v4 - *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 36) = v5;
  if ( v5 > 0 )
    return a2;
  v6 = *(__int64 **)(a1 + 24);
  *(_DWORD *)(a1 + 36) = 0;
  if ( v6 != nullptr )
  {
    v7 = *v6;
    v8 = *(__int64 **)(a1 + 16);
    v9 = *(unsigned __int16 *)(*v6 + 302);
    if ( *(_WORD *)(*v6 + 302) != 0 )
    {
      v10 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
      while ( *((_QWORD *)v10 - 1) != M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo )
      {
        --v9;
        v10 += 4;
        if ( v9 == 0 )
          goto LABEL_11;
      }
      v11 = v7 + 16LL * (*v10 + 2) + 312;
    }
    else
    {
LABEL_11:
      v11 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v6,
              M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo,
              2);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v11)(v6, *(_QWORD *)(v11 + 8));
    if ( v8 != nullptr )
    {
      v13 = *v8;
      v14 = v12 + v12;
      v15 = *(unsigned __int16 *)(*v8 + 302);
      if ( *(_WORD *)(*v8 + 302) != 0 )
      {
        v16 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
        while ( *((_QWORD *)v16 - 1) != M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo )
        {
          --v15;
          v16 += 4;
          if ( v15 == 0 )
            goto LABEL_18;
        }
        v17 = v13 + 16LL * (*v16 + 3) + 312;
      }
      else
      {
LABEL_18:
        v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v8,
                M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo,
                3);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD, float))v17)(v8, *(_QWORD *)(v17 + 8), v14);
      v18 = *(_QWORD *)(a1 + 40);
      if ( v18 == 0 )
        return a2;
      v19 = *(__int64 **)(a1 + 16);
      if ( v19 != nullptr )
      {
        v20 = *v19;
        v21 = *(unsigned __int16 *)(*v19 + 302);
        if ( *(_WORD *)(*v19 + 302) != 0 )
        {
          v22 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
          while ( *((_QWORD *)v22 - 1) != M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo )
          {
            --v21;
            v22 += 4;
            if ( v21 == 0 )
              goto LABEL_26;
          }
          v23 = v20 + 16LL * (*v22 + 2) + 312;
        }
        else
        {
LABEL_26:
          v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v19,
                  M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v23)(v19, *(_QWORD *)(v23 + 8));
        (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 24))(*(_QWORD *)(v18 + 64), *(_QWORD *)(v18 + 40));
        return a2;
      }
    }
  }
LABEL_30:
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Dispose(v25);
}


// ===== AudioUtil.VoiceDetectorCalibration<T> :: public void Dispose()   [AudioUtil.VoiceDetectorCalibration<short>.Dispose]
// RVA 0x4533F78-0x4533F7C
void Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Dispose()
{
  ;
}


// ===== AudioUtil.VoiceDetector<T> :: public bool get_On()   [AudioUtil.VoiceDetector<short>.get_On]
// RVA 0x45345EC-0x45345F4
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___get_On(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== AudioUtil.VoiceDetector<T> :: public void set_On(bool value)   [AudioUtil.VoiceDetector<short>.set_On]
// RVA 0x45345F4-0x45345FC
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___set_On(__int64 result, char a2)
{
  *(_BYTE *)(result + 16) = a2;
  return result;
}


// ===== AudioUtil.VoiceDetector<T> :: public float get_Threshold()   [AudioUtil.VoiceDetector<short>.get_Threshold]
// RVA 0x45345FC-0x4534608
float __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___get_Threshold(__int64 a1)
{
  return *(float *)(a1 + 24) * *(float *)(a1 + 20);
}


// ===== AudioUtil.VoiceDetector<T> :: public void set_Threshold(float value)   [AudioUtil.VoiceDetector<short>.set_Threshold]
// RVA 0x4534608-0x4534618
float __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___set_Threshold(__int64 a1, float a2)
{
  float result; // s0

  result = a2 / *(float *)(a1 + 20);
  *(float *)(a1 + 24) = result;
  return result;
}


// ===== AudioUtil.VoiceDetector<T> :: public bool get_Detected()   [AudioUtil.VoiceDetector<short>.get_Detected]
// RVA 0x4534618-0x4534620
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___get_Detected(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 28);
}


// ===== AudioUtil.VoiceDetector<T> :: protected void set_Detected(bool value)   [AudioUtil.VoiceDetector<short>.set_Detected]
// RVA 0x4534620-0x45346B8
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___set_Detected(__int64 result, char a2)
{
  __int64 v2; // x19
  int v3; // w20
  int v4; // w8
  __int64 v5; // x8

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3794A & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    unk_6E3794A = 1;
  }
  if ( *(unsigned __int8 *)(v2 + 28) != v3 )
  {
    *(_BYTE *)(v2 + 28) = v3;
    if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_Now)(0);
    v4 = *(unsigned __int8 *)(v2 + 28);
    *(_QWORD *)(v2 + 32) = result;
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v2 + 40);
      if ( v5 != 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v5 + 24))(*(_QWORD *)(v5 + 64), *(_QWORD *)(v5 + 40));
    }
  }
  return result;
}


// ===== AudioUtil.VoiceDetector<T> :: public DateTime get_DetectedTime()   [AudioUtil.VoiceDetector<short>.get_DetectedTime]
// RVA 0x45346B8-0x45346C0
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___get_DetectedTime(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== AudioUtil.VoiceDetector<T> :: private void set_DetectedTime(DateTime value)   [AudioUtil.VoiceDetector<short>.set_DetectedTime]
// RVA 0x45346C0-0x45346C8
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___set_DetectedTime(__int64 result, __int64 a2)
{
  *(_QWORD *)(result + 32) = a2;
  return result;
}


// ===== AudioUtil.VoiceDetector<T> :: public int get_ActivityDelayMs()   [AudioUtil.VoiceDetector<short>.get_ActivityDelayMs]
// RVA 0x45346C8-0x45346D0
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___get_ActivityDelayMs(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== AudioUtil.VoiceDetector<T> :: public void set_ActivityDelayMs(int value)   [AudioUtil.VoiceDetector<short>.set_ActivityDelayMs]
// RVA 0x45346D0-0x45346FC
_DWORD *__fastcall Photon_Voice_AudioUtil_VoiceDetector_short___set_ActivityDelayMs(_DWORD *result, int a2)
{
  int v2; // w9

  v2 = result[14];
  result[12] = a2;
  result[15] = v2 * a2 / 1000;
  return result;
}


// ===== AudioUtil.VoiceDetector<T> :: public void add_OnDetected(Action value)   [AudioUtil.VoiceDetector<short>.add_OnDetected]
// RVA 0x45346FC-0x4534798
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___add_OnDetected(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E3794B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E3794B = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 40;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return Photon_Voice_AudioUtil_VoiceDetector_short___remove_OnDetected(v10);
}


// ===== AudioUtil.VoiceDetector<T> :: public void remove_OnDetected(Action value)   [AudioUtil.VoiceDetector<short>.remove_OnDetected]
// RVA 0x4534798-0x4534834
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetector_short___remove_OnDetected(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E3794C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E3794C = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 40;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return Photon_Voice_AudioUtil_VoiceDetector_short____ctor(v10);
}


// ===== AudioUtil.VoiceDetector<T> :: internal void .ctor(int samplingRate, int numChannels)   [AudioUtil.VoiceDetector<short>..ctor]
// RVA 0x4534834-0x4534890
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetector_short____ctor(__int64 a1, int a2, int a3)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 48) = 500;
  *(_DWORD *)(a1 + 56) = a3 * a2;
  *(_DWORD *)(a1 + 60) = 500 * a3 * a2 / 1000;
  *(_BYTE *)(a1 + 16) = 1;
  return result;
}


// ===== AudioUtil.VoiceDetector<T> :: public void Dispose()   [AudioUtil.VoiceDetector<short>.Dispose]
// RVA 0x4534890-0x4534894
void Photon_Voice_AudioUtil_VoiceDetector_short___Dispose()
{
  ;
}


// ===== AudioUtil.VoiceLevelDetectCalibrate<T> :: public AudioUtil.ILevelMeter get_LevelMeter()   [AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>.get_LevelMeter]
// RVA 0x4534E20-0x4534E28
__int64 __fastcall Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___get_LevelMeter(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== AudioUtil.VoiceLevelDetectCalibrate<T> :: private void set_LevelMeter(AudioUtil.ILevelMeter value)   [AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>.set_LevelMeter]
// RVA 0x4534E28-0x4534E30
void __fastcall Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___set_LevelMeter(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== AudioUtil.VoiceLevelDetectCalibrate<T> :: public AudioUtil.IVoiceDetector get_VoiceDetector()   [AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>.get_VoiceDetector]
// RVA 0x4534E30-0x4534E38
__int64 __fastcall Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___get_VoiceDetector(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== AudioUtil.VoiceLevelDetectCalibrate<T> :: private void set_VoiceDetector(AudioUtil.IVoiceDetector value)   [AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>.set_VoiceDetector]
// RVA 0x4534E38-0x4534E40
void __fastcall Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___set_VoiceDetector(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== AudioUtil.VoiceLevelDetectCalibrate<T> :: public void .ctor(int samplingRate, int channels)   [AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x4534E40-0x4535274
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType____ctor(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x25
  __int64 v14; // x0
  __int64 v15; // x24
  int v16; // w8
  char *v17; // x23
  __int64 v18; // x0
  __int64 v19; // x0
  _QWORD *v20; // x0
  _QWORD *v21; // x0
  __int64 v22; // x23
  __int64 v23; // x23
  __int64 v24; // x23
  __int64 v25; // x23
  __int64 v26; // x24
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x19
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x20
  __int64 v35; // x1
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x20
  _QWORD savedregs[12]; // [xsp+10h] [xbp+0h] BYREF

  savedregs[11] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (unk_6E37953 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_LevelMeterFloat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_LevelMeterShort_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_VoiceDetectorFloat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_VoiceDetectorShort_TypeInfo);
    unk_6E37953 = 1;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 16LL);
  v15 = *(unsigned int *)(v14 + 252);
  v16 = *(_DWORD *)(v14 + 252);
  if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
    v16 = *(_DWORD *)(((__int64 (*)(void))unk_2DBCA18)() + 252);
  v17 = (char *)&a9 - (((unsigned int)(v16 + 16) + 15LL) & 0x1FFFFFFF0LL);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 8LL);
  if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
    v18 = ((__int64 (*)(void))unk_2DBCA18)();
  v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v18, 1);
  if ( v19 == 0 )
    goto LABEL_23;
  v9 = v19;
  if ( *(_DWORD *)(v19 + 24) == 0 )
  {
LABEL_22:
    v19 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_23:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    goto LABEL_24;
  }
  ((void (__fastcall *)(char *, __int64, __int64))memcpy)((char *)&a9 - ((v15 + 15) & 0x1FFFFFFF0LL), v19 + 32, v15);
  v20 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 16LL),
                    (char *)&a9 - ((v15 + 15) & 0x1FFFFFFF0LL));
  if ( v20 == nullptr || *v20 != unk_6E4F680 )
  {
    if ( *(_DWORD *)(v9 + 24) != 0 )
    {
      ((void (__fastcall *)(char *, __int64, __int64))memcpy)((char *)&a9 - ((v15 + 15) & 0x1FFFFFFF0LL), v9 + 32, v15);
      v21 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 16LL),
                        (char *)&a9 - ((v15 + 15) & 0x1FFFFFFF0LL));
      if ( v21 != nullptr && *v21 == unk_6E4F640 )
      {
        v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_LevelMeterShort_TypeInfo);
        Photon_Voice_AudioUtil_LevelMeterShort___ctor(v22, a2, a3);
        (**(void (__fastcall ***)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 24LL))(a1, v22);
        v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_VoiceDetectorShort_TypeInfo);
        Photon_Voice_AudioUtil_VoiceDetectorShort___ctor(v23, a2, a3);
        goto LABEL_16;
      }
      v32 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 16LL);
      if ( (*(_WORD *)(v32 + 309) & 1) == 0 )
        v32 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v9 + 24) != 0 )
      {
LABEL_24:
        ((void (__fastcall *)(__int64, _QWORD, char *, __int64, _QWORD, _QWORD *))unk_2D845B4)(
          v32,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 40LL),
          v17,
          v9 + 32,
          0,
          &savedregs[10]);
        v33 = savedregs[10];
        v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_VoiceLevelDetectCalibrate__type_not_supported__);
        v35 = 0;
        if ( v33 != 0 )
          v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 360LL))(
                  v33,
                  *(_QWORD *)(*(_QWORD *)v33 + 368LL));
        v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v34, v35, 0);
        v37 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v37);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v38, v36, 0);
        ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v38, a4);
      }
    }
    goto LABEL_22;
  }
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_LevelMeterFloat_TypeInfo);
  Photon_Voice_AudioUtil_LevelMeterFloat___ctor(v24, a2, a3);
  (**(void (__fastcall ***)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 24LL))(a1, v24);
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_VoiceDetectorFloat_TypeInfo);
  Photon_Voice_AudioUtil_VoiceDetectorFloat___ctor(v23, a2, a3);
LABEL_16:
  (**(void (__fastcall ***)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 32LL))(a1, v23);
  v25 = (**(__int64 (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 48LL))(a1);
  v26 = (**(__int64 (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 56LL))(a1);
  v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 64LL);
  if ( (*(_WORD *)(v27 + 309) & 1) == 0 )
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 64LL));
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v27);
  v29 = *(_QWORD *)(a4 + 32);
  v30 = v28;
  (**(void (__fastcall ***)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)(v29 + 192) + 72LL))(
    v28,
    v25,
    v26,
    a2,
    a3);
  *(_QWORD *)(a1 + 32) = v30;
  return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v30);
}


// ===== AudioUtil.VoiceLevelDetectCalibrate<T> :: public void Calibrate(int durationMs, Action<float> onCalibrated)   [AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>.Calibrate]
// RVA 0x4535274-0x4535298
__int64 __fastcall Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Calibrate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 32) != 0 )
    return (**(__int64 (***)(void))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 88LL))();
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___get_IsCalibrating(v11);
}


// ===== AudioUtil.VoiceLevelDetectCalibrate<T> :: public bool get_IsCalibrating()   [AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>.get_IsCalibrating]
// RVA 0x4535298-0x45352BC
__int64 __fastcall Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___get_IsCalibrating(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 32) != 0 )
    return (**(__int64 (***)(void))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 96LL))();
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Process(v11);
}


// ===== AudioUtil.VoiceLevelDetectCalibrate<T> :: public T[] Process(T[] buf)   [AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>.Process]
// RVA 0x45352BC-0x453557C
__int64 __fastcall Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Process(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x1
  __int64 v8; // x1
  __int64 v9; // x23
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x9
  int *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 *v17; // x22
  __int64 v18; // x21
  __int64 v19; // x1
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x20
  __int64 v26; // x1
  __int64 v27; // x1
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x20
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x0
  __int64 v38; // x0

  v6 = (**(__int64 (***)(void))(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 56LL))();
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL);
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL));
  if ( ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v6, v7) == 0 )
    goto LABEL_39;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL);
  if ( (*(_WORD *)(v8 + 309) & 1) != 0 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL);
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL));
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL);
    if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL));
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v6, v8);
  v11 = *(_QWORD *)v10;
  v12 = v10;
  v13 = *(unsigned __int16 *)(*(_QWORD *)v10 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v10 + 302LL) != 0 )
  {
    v14 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
    while ( *((_QWORD *)v14 - 1) != v9 )
    {
      --v13;
      v14 += 4;
      if ( v13 == 0 )
        goto LABEL_13;
    }
    v15 = v11 + 16LL * *v14 + 312;
  }
  else
  {
LABEL_13:
    v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v10, v9, 0);
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))v15)(v12, a2, *(_QWORD *)(v15 + 8));
  v17 = *(__int64 **)(a1 + 32);
  if ( v17 == nullptr )
    goto LABEL_39;
  v18 = v16;
  v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL);
  if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL));
  v20 = *v17;
  v21 = *(unsigned __int16 *)(*v17 + 302);
  if ( *(_WORD *)(*v17 + 302) != 0 )
  {
    v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
    while ( *((_QWORD *)v22 - 1) != v19 )
    {
      --v21;
      v22 += 4;
      if ( v21 == 0 )
        goto LABEL_22;
    }
    v23 = v20 + 16LL * *v22 + 312;
  }
  else
  {
LABEL_22:
    v23 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v17, v19, 0);
  }
  v24 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v23)(v17, v18, *(_QWORD *)(v23 + 8));
  v25 = (**(__int64 (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 48LL))(a1);
  v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL);
  if ( (*(_WORD *)(v26 + 309) & 1) == 0 )
    v26 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL));
  if ( ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v25, v26) != 0 )
  {
    v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL);
    if ( (*(_WORD *)(v27 + 309) & 1) != 0 )
    {
      v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL);
    }
    else
    {
      v28 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL));
      v29 = *(_QWORD *)(a3 + 32);
      v30 = v28;
      v27 = *(_QWORD *)(*(_QWORD *)(v29 + 192) + 104LL);
      if ( (*(_WORD *)(v27 + 309) & 1) == 0 )
        v27 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v27);
    }
    v31 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v25, v27);
    v32 = *(_QWORD *)v31;
    v33 = v31;
    v34 = *(unsigned __int16 *)(*(_QWORD *)v31 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v31 + 302LL) != 0 )
    {
      v35 = (int *)(*(_QWORD *)(v32 + 176) + 8LL);
      while ( *((_QWORD *)v35 - 1) != v30 )
      {
        --v34;
        v35 += 4;
        if ( v34 == 0 )
          goto LABEL_36;
      }
      v36 = v32 + 16LL * *v35 + 312;
    }
    else
    {
LABEL_36:
      v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v31, v30, 0);
    }
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))v36)(v33, v24, *(_QWORD *)(v36 + 8));
  }
  else
  {
LABEL_39:
    v38 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Dispose(v38);
  }
}


// ===== AudioUtil.VoiceLevelDetectCalibrate<T> :: public void Dispose()   [AudioUtil.VoiceLevelDetectCalibrate<__Il2CppFullySharedGenericType>.Dispose]
// RVA 0x453557C-0x4535794
__int64 __fastcall Photon_Voice_AudioUtil_VoiceLevelDetectCalibrate___Il2CppFullySharedGenericType___Dispose(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x1
  __int64 v6; // x1
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 v11; // x9
  int *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x22
  __int64 v15; // x1
  __int64 v16; // x21
  __int64 v17; // x1
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x22
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0

  if ( (unk_6E37954 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E37954 = 1;
  }
  v4 = (**(__int64 (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 56LL))(a1);
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 104LL);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 104LL));
  if ( ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v4, v5) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 104LL);
    v7 = M_System_IDisposable_TypeInfo;
    if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 104LL));
    v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v4, v6);
    v9 = *(_QWORD *)v8;
    v10 = v8;
    v11 = *(unsigned __int16 *)(*(_QWORD *)v8 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v8 + 302LL) != 0 )
    {
      v12 = (int *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v12 - 1) != v7 )
      {
        --v11;
        v12 += 4;
        if ( v11 == 0 )
          goto LABEL_12;
      }
      v13 = v9 + 16LL * *v12 + 312;
    }
    else
    {
LABEL_12:
      v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v8, v7, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v13)(v10, *(_QWORD *)(v13 + 8));
    v14 = (**(__int64 (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 48LL))(a1);
    v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 104LL);
    if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 104LL));
    if ( ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v14, v15) != 0 )
    {
      v16 = M_System_IDisposable_TypeInfo;
      v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 104LL);
      if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 104LL));
      v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v14, v17);
      v19 = *(_QWORD *)v18;
      v20 = v18;
      v21 = *(unsigned __int16 *)(*(_QWORD *)v18 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v18 + 302LL) != 0 )
      {
        v22 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v22 - 1) != v16 )
        {
          --v21;
          v22 += 4;
          if ( v21 == 0 )
            goto LABEL_23;
        }
        v23 = v19 + 16LL * *v22 + 312;
      }
      else
      {
LABEL_23:
        v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v18, v16, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v23)(v20, *(_QWORD *)(v23 + 8));
      if ( *(_QWORD *)(a1 + 32) != 0 )
        return (**(__int64 (***)(void))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 120LL))();
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  JUMPOUT(0x4535794);
}


// ===== AudioUtil.WaveformAudioPusher<T> :: public void .ctor(int bufSizeMs = 100, int samplingRate = 48000, int channels = 1)   [AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x454804C-0x4548060
_QWORD *__fastcall Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType____ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  return (***(_QWORD *(__fastcall ****)(_QWORD *__return_ptr))(*(_QWORD *)(a5 + 32) + 192LL))(*(_QWORD **)(*(_QWORD *)(a5 + 32) + 192LL));
}


// ===== AudioUtil.WaveformAudioPusher<T> :: private T[] get_Waveform()   [AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>.get_Waveform]
// RVA 0x4548060-0x4548068
__int64 __fastcall Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType___get_Waveform(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== AudioUtil.WaveformAudioPusher<T> :: public void set_Waveform(T[] value)   [AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>.set_Waveform]
// RVA 0x4548068-0x4548070
void __fastcall Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType___set_Waveform(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== AudioUtil.WaveformAudioPusher<T> :: protected override int Gen(T[] buf, long timeSamples)   [AudioUtil.WaveformAudioPusher<__Il2CppFullySharedGenericType>.Gen]
// RVA 0x4548070-0x454812C
__int64 __fastcall Photon_Voice_AudioUtil_WaveformAudioPusher___Il2CppFullySharedGenericType___Gen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // x0
  __int64 v9; // x23
  int v10; // w0
  int v11; // w0
  __int64 v12; // x0

  result = (**(__int64 (***)(void))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 32LL))();
  if ( result != 0 )
  {
    v9 = result;
    if ( *(_QWORD *)(result + 24) != 0 )
    {
      if ( a1 != 0 )
      {
        v10 = (**(__int64 (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 40LL))(a1);
        v11 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 48LL))(
                a2,
                v9,
                v10 * a3);
        return (unsigned int)(v11
                            / (**(int (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 40LL))(a1));
      }
      else
      {
        v12 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType____ctor(v12);
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ===== AudioUtil.WaveformAudioReader<T> :: public void .ctor(Func<double> clockSec, int samplingRate = 48000, int channels = 1)   [AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x454812C-0x4548140
_QWORD *__fastcall Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType____ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  return (***(_QWORD *(__fastcall ****)(_QWORD *__return_ptr))(*(_QWORD *)(a5 + 32) + 192LL))(*(_QWORD **)(*(_QWORD *)(a5 + 32) + 192LL));
}


// ===== AudioUtil.WaveformAudioReader<T> :: protected override int Gen(T[] buf, long timeSamples)   [AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>.Gen]
// RVA 0x4548140-0x45481FC
__int64 __fastcall Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType___Gen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // x0
  __int64 v9; // x23
  int v10; // w0
  int v11; // w0
  __int64 v12; // x0

  result = (**(__int64 (***)(void))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 16LL))();
  if ( result != 0 )
  {
    v9 = result;
    if ( *(_QWORD *)(result + 24) != 0 )
    {
      if ( a1 != 0 )
      {
        v10 = (**(__int64 (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 32LL))(a1);
        v11 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 40LL))(
                a2,
                v9,
                v10 * a3);
        return (unsigned int)(v11
                            / (**(int (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 32LL))(a1));
      }
      else
      {
        v12 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType___get_Waveform(v12);
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ===== AudioUtil.WaveformAudioReader<T> :: private T[] get_Waveform()   [AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>.get_Waveform]
// RVA 0x45481FC-0x4548204
__int64 __fastcall Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType___get_Waveform(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== AudioUtil.WaveformAudioReader<T> :: public void set_Waveform(T[] value)   [AudioUtil.WaveformAudioReader<__Il2CppFullySharedGenericType>.set_Waveform]
// RVA 0x4548204-0x454820C
void __fastcall Photon_Voice_AudioUtil_WaveformAudioReader___Il2CppFullySharedGenericType___set_Waveform(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== AudioUtil.GeneratorPusher<T> :: public void .ctor(int bufSizeMs = 100, int samplingRate = 48000, int channels = 1)   [AudioUtil.GeneratorPusher<float>..ctor]
// RVA 0x4D4245C-0x4D424B4
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorPusher_float____ctor(_DWORD *a1, int a2, int a3, int a4)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(_DWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[13] = a4;
  a1[14] = a3;
  a1[12] = a3 * a2 / 1000;
  return result;
}


// ===== AudioUtil.GeneratorPusher<T> :: public void SetCallback(Action<T[]> callback, ObjectFactory<T[], int> bufferFactory, int optimalFrameSize)   [AudioUtil.GeneratorPusher<float>.SetCallback]
// RVA 0x4D424B4-0x4D425EC
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorPusher_float___SetCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // x0
  __int64 *v10; // x21
  int v11; // w22
  int v12; // w23
  __int64 v13; // x0
  double v14; // d0
  __int64 v15; // x22
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (byte_6E38B37[25] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Timers_ElapsedEventHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Timers_Timer_TypeInfo);
    byte_6E38B37[25] = 1;
  }
  v10 = (__int64 *)(a1 + 16);
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Timers_Timer__Close)(v9, 0);
  *(_QWORD *)(a1 + 24) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a2);
  *(_QWORD *)(a1 + 32) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a3);
  v11 = *(_DWORD *)(a1 + 48);
  v12 = *(_DWORD *)(a1 + 56);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Timers_Timer_TypeInfo);
  v14 = (double)v11;
  v15 = v13;
  ((void (__fastcall *)(__int64, _QWORD, double))System_Timers_Timer___ctor_0)(v13, 0, v14 * 1000.0 / (double)v12);
  *(_QWORD *)(a1 + 16) = v15;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v15);
  v16 = *(_QWORD *)(a1 + 16);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Timers_ElapsedEventHandler_TypeInfo);
  v18 = *(_QWORD *)(a5 + 32);
  v19 = v17;
  v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Timers_ElapsedEventHandler___ctor)(
          v17,
          a1,
          *(_QWORD *)(*(_QWORD *)(v18 + 192) + 40LL),
          0);
  if ( v16 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Timers_Timer__add_Elapsed)(v16, v19, 0);
    v20 = *v10;
    if ( *v10 != 0 )
      JUMPOUT(0x5CA9904);
  }
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  return Photon_Voice_AudioUtil_GeneratorPusher_float___OnTimedEvent(v21);
}


// ===== AudioUtil.GeneratorPusher<T> :: private void OnTimedEvent(object source, ElapsedEventArgs e)   [AudioUtil.GeneratorPusher<float>.OnTimedEvent]
// RVA 0x4D425EC-0x4D426E0
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorPusher_float___OnTimedEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // x20
  int v6; // w21
  int v7; // w22
  __int64 v8; // x1
  __int64 v9; // x8
  unsigned int v10; // w21
  __int64 v11; // x9
  _DWORD *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x20
  int v17; // w0
  __int64 v18; // x8
  __int64 v20; // x0

  v4 = *(__int64 **)(a1 + 32);
  if ( v4 != nullptr )
  {
    v6 = *(_DWORD *)(a1 + 48);
    v7 = *(_DWORD *)(a1 + 52);
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 32LL);
    if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 32LL));
    v9 = *v4;
    v10 = v7 * v6;
    v11 = *(unsigned __int16 *)(*v4 + 302);
    if ( *(_WORD *)(*v4 + 302) != 0 )
    {
      v12 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v12 - 1) != v8 )
      {
        --v11;
        v12 += 4;
        if ( v11 == 0 )
          goto LABEL_8;
      }
      v13 = v9 + 16LL * (*v12 + 1) + 312;
    }
    else
    {
LABEL_8:
      v13 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v4, v8, 1);
    }
    v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v13)(v4, v10, *(_QWORD *)(v13 + 8));
    v15 = *(_QWORD *)(a1 + 40);
    v16 = v14;
    v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 456LL))(
            a1,
            v14,
            v15,
            *(_QWORD *)(*(_QWORD *)a1 + 464LL));
    v18 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 40) = v15 + v17;
    if ( v18 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v18 + 24))(
               *(_QWORD *)(v18 + 64),
               v16,
               *(_QWORD *)(v18 + 40));
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_AudioUtil_GeneratorPusher_float___get_Channels(v20);
}


// ===== AudioUtil.GeneratorPusher<T> :: public int get_Channels()   [AudioUtil.GeneratorPusher<float>.get_Channels]
// RVA 0x4D426E0-0x4D426E8
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorPusher_float___get_Channels(__int64 a1)
{
  return *(unsigned int *)(a1 + 52);
}


// ===== AudioUtil.GeneratorPusher<T> :: public int get_SamplingRate()   [AudioUtil.GeneratorPusher<float>.get_SamplingRate]
// RVA 0x4D426E8-0x4D426F0
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorPusher_float___get_SamplingRate(__int64 a1)
{
  return *(unsigned int *)(a1 + 56);
}


// ===== AudioUtil.GeneratorPusher<T> :: public string get_Error()   [AudioUtil.GeneratorPusher<float>.get_Error]
// RVA 0x4D426F0-0x4D426F8
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorPusher_float___get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== AudioUtil.GeneratorPusher<T> :: private void set_Error(string value)   [AudioUtil.GeneratorPusher<float>.set_Error]
// RVA 0x4D426F8-0x4D42700
void __fastcall Photon_Voice_AudioUtil_GeneratorPusher_float___set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== AudioUtil.GeneratorPusher<T> :: public void Dispose()   [AudioUtil.GeneratorPusher<float>.Dispose]
// RVA 0x4D42700-0x4D42714
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorPusher_float___Dispose(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 16);
  if ( result != 0 )
    JUMPOUT(0x5CA9E6C);
  return result;
}


// ===== AudioUtil.GeneratorReader<T> :: public void .ctor(Func<double> clockSec, int samplingRate = 48000, int channels = 1)   [AudioUtil.GeneratorReader<float>..ctor]
// RVA 0x4D42A60-0x4D42BFC
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorReader_float____ctor(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5)
{
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x24
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 result; // x0
  __int64 v20; // x0

  if ( (byte_6E38B37[27] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_double__TypeInfo);
    byte_6E38B37[27] = 1;
  }
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 == 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 8LL);
    if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
      v11 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v11 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 8LL);
    if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
      v10 = ((__int64 (*)(void))unk_2DBCA18)();
    a2 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL);
    if ( a2 == 0 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 8LL);
      if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
        v12 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v12 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 8LL);
      if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
        v13 = ((__int64 (*)(void))unk_2DBCA18)();
      v14 = **(_QWORD **)(v13 + 184);
      a2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_double__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_double____ctor)(
        a2,
        v14,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 16LL),
        0);
      v15 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL);
      v16 = *(_QWORD *)(v15 + 8);
      if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
      {
        v16 = ((__int64 (*)(void))unk_2DBCA18)();
        v15 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL);
      }
      *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8LL) = a2;
      v17 = *(_QWORD *)(v15 + 8);
      if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
        v17 = ((__int64 (*)(void))unk_2DBCA18)();
      v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(*(_QWORD *)(v17 + 184) + 8LL, a2);
    }
  }
  if ( a1 != 0 )
  {
    *(_QWORD *)(a1 + 40) = a2;
    v18 = a1 + 40;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18, a2);
    *(_DWORD *)(v18 - 24) = a4;
    *(_DWORD *)(v18 - 20) = a3;
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
    return Photon_Voice_AudioUtil_GeneratorReader_float___get_Channels(v20);
  }
  return result;
}


// ===== AudioUtil.GeneratorReader<T> :: public int get_Channels()   [AudioUtil.GeneratorReader<float>.get_Channels]
// RVA 0x4D42BFC-0x4D42C04
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorReader_float___get_Channels(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== AudioUtil.GeneratorReader<T> :: public int get_SamplingRate()   [AudioUtil.GeneratorReader<float>.get_SamplingRate]
// RVA 0x4D42C04-0x4D42C0C
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorReader_float___get_SamplingRate(__int64 a1)
{
  return *(unsigned int *)(a1 + 20);
}


// ===== AudioUtil.GeneratorReader<T> :: public string get_Error()   [AudioUtil.GeneratorReader<float>.get_Error]
// RVA 0x4D42C0C-0x4D42C14
__int64 __fastcall Photon_Voice_AudioUtil_GeneratorReader_float___get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== AudioUtil.GeneratorReader<T> :: private void set_Error(string value)   [AudioUtil.GeneratorReader<float>.set_Error]
// RVA 0x4D42C14-0x4D42C1C
void __fastcall Photon_Voice_AudioUtil_GeneratorReader_float___set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== AudioUtil.GeneratorReader<T> :: public void Dispose()   [AudioUtil.GeneratorReader<float>.Dispose]
// RVA 0x4D42C1C-0x4D42C20
void Photon_Voice_AudioUtil_GeneratorReader_float___Dispose()
{
  ;
}


// ===== AudioUtil.GeneratorReader<T> :: public bool Read(T[] buf)   [AudioUtil.GeneratorReader<float>.Read]
// RVA 0x4D42C20-0x4D42D44
bool __fastcall Photon_Voice_AudioUtil_GeneratorReader_float___Read(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  int v5; // w21
  double v6; // d0
  int v7; // w8
  double v8; // d0
  __int64 v9; // x22
  __int64 v10; // x23
  __int64 v11; // x9
  int v13; // w0

  if ( (byte_6E38B37[28] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E38B37[28] = 1;
  }
  if ( a2 == 0 || (v4 = *(_QWORD *)(a1 + 40)) == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x4D42D44);
  }
  v5 = *(_DWORD *)(a2 + 24) / *(_DWORD *)(a1 + 16);
  v6 = (*(double (__fastcall **)(_QWORD, _QWORD))(v4 + 24))(*(_QWORD *)(v4 + 64), *(_QWORD *)(v4 + 40));
  v7 = *(_DWORD *)(a1 + 20);
  v8 = v6 * (double)v7;
  if ( v8 == INFINITY )
    v9 = 0x8000000000000000LL;
  else
    v9 = (__int64)v8;
  v10 = v9 - *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v7 = *(_DWORD *)(a1 + 20);
  }
  if ( v10 >= 0 )
    v11 = v10;
  else
    v11 = -v10;
  if ( v11 <= v7 / 4 )
  {
    if ( v10 < v5 )
      return false;
  }
  else
  {
    *(_QWORD *)(a1 + 32) = v9 - v5;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 456LL))(a1, a2);
  *(_QWORD *)(a1 + 32) += v13;
  return v13 == v5;
}


