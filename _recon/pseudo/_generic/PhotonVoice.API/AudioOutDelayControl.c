// ===== Photon.Voice.AudioOutDelayControl<T> :: public bool IsZeroFrame(T[] f)   [AudioOutDelayControl<float>.IsZeroFrame]
// RVA 0x3FEA6A0-0x3FEA6B0
bool __fastcall Photon_Voice_AudioOutDelayControl_float___IsZeroFrame(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(a1 + 112) == a2;
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: public void .ctor(bool processInService, AudioOutDelayControl.PlayDelayConfig playDelayConfig, ILogger logger, string logPrefix, bool debugInfo)   [AudioOutDelayControl<float>..ctor]
// RVA 0x3FEA6B0-0x3FEA7F0
__int64 __fastcall Photon_Voice_AudioOutDelayControl_float____ctor(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v16; // w0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x24
  __int64 v22; // x20
  __int64 result; // x0

  if ( (unk_6E365D7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E365D7 = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_DWORD *)(a1 + 16) = ((__int64 (__fastcall *)(_QWORD, double))System_Runtime_InteropServices_Marshal__SizeOf_float_)(
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 24LL),
                           0.0);
  *(_BYTE *)(a1 + 69) = 1;
  v16 = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
  v17 = *(_QWORD *)(a8 + 32);
  *(_DWORD *)(a1 + 84) = v16 - 120;
  v18 = *(_QWORD *)(*(_QWORD *)(v17 + 192) + 32LL);
  if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
    v18 = ((__int64 (*)(void))unk_2DBCA18)();
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v18);
  v20 = *(_QWORD *)(a8 + 32);
  v21 = v19;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Concurrent_ConcurrentQueue_object____ctor)(
    v19,
    *(_QWORD *)(*(_QWORD *)(v20 + 192) + 40LL));
  *(_QWORD *)(a1 + 144) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v21);
  Photon_Voice_AudioOutDelayControl___ctor();
  *(_BYTE *)(a1 + 105) = a2 & 1;
  *(_QWORD *)(a1 + 48) = a3;
  *(_QWORD *)(a1 + 56) = a4;
  *(_QWORD *)(a1 + 88) = a5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, a5);
  *(_QWORD *)(a1 + 96) = a6;
  v22 = a1 + 96;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22, a6);
  *(_BYTE *)(v22 + 8) = a7 & 1;
  return result;
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: public int get_Lag()   [AudioOutDelayControl<float>.get_Lag]
// RVA 0x3FEA7F0-0x3FEA86C
__int64 __fastcall Photon_Voice_AudioOutDelayControl_float___get_Lag(__int64 a1)
{
  int v1; // w20
  __int64 v3; // x0
  int v4; // w9
  __int64 v5; // x8
  int v6; // w10
  int v7; // w11
  int v8; // w8
  int v9; // w11

  if ( *(_BYTE *)(a1 + 68) == 0 )
    return 0;
  v1 = *(_DWORD *)(a1 + 40);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 488LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 496LL));
  v4 = *(_DWORD *)(a1 + 32);
  v5 = *(int *)(a1 + 28);
  v6 = v1 + v3 / v5 * v5 - v3;
  if ( v6 >= -v4 )
    v7 = 0;
  else
    v7 = *(_DWORD *)(a1 + 28);
  v8 = v6 - v5;
  v9 = v7 + v6;
  if ( v6 <= v4 )
    v8 = v9;
  return (unsigned int)(1000 * v8 / *(_DWORD *)(a1 + 36));
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: public bool get_IsFlushed()   [AudioOutDelayControl<float>.get_IsFlushed]
// RVA 0x3FEA86C-0x3FEA88C
bool __fastcall Photon_Voice_AudioOutDelayControl_float___get_IsFlushed(__int64 a1)
{
  return *(_BYTE *)(a1 + 68) == 0 || *(_BYTE *)(a1 + 69) != 0;
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: public bool get_IsPlaying()   [AudioOutDelayControl<float>.get_IsPlaying]
// RVA 0x3FEA88C-0x3FEA8D4
bool __fastcall Photon_Voice_AudioOutDelayControl_float___get_IsPlaying(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 68) == 0 )
    return false;
  if ( *(_BYTE *)(a1 + 69) != 0 )
    return false;
  return (int)(((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0) - *(_DWORD *)(a1 + 84)) < 120;
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: public void Start(int frequency, int channels, int frameSamples)   [AudioOutDelayControl<float>.Start]
// RVA 0x3FEA8D4-0x3FEAF54
__int64 __fastcall Photon_Voice_AudioOutDelayControl_float___Start(
        __int64 a1,
        signed int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v17; // x8
  int v18; // w9
  int v19; // w10
  int v20; // w13
  unsigned int v21; // w25
  int v22; // w12
  int v23; // w9
  unsigned __int64 v24; // x10
  int v25; // w12
  int v26; // w9
  unsigned __int64 v27; // x13
  unsigned __int64 v28; // x10
  int v29; // w10
  int v30; // w9
  int v31; // w10
  int v32; // w9
  __int64 v33; // x0
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x0
  unsigned int v37; // w23
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x22
  __int64 v45; // x0
  __int64 *v46; // x22
  __int64 v47; // x0
  __int64 v48; // x24
  __int64 v49; // x23
  __int64 v50; // x0
  __int64 v51; // x24
  __int64 *v52; // x8
  __int64 v53; // x25
  __int64 v54; // x0
  __int64 v55; // x25
  __int64 v56; // x0
  __int64 v57; // x21
  __int64 v58; // x0
  __int64 v59; // x20
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x20
  __int64 v64; // x0
  __int64 v65; // x20
  __int64 v66; // x0
  __int64 v67; // x20
  __int64 *v68; // x8
  __int64 v69; // x19
  __int64 v70; // x8
  __int64 v71; // x9
  _DWORD *v72; // x10
  __int64 v73; // x0
  __int64 v75; // x0
  __int64 v76; // x0

  if ( (unk_6E365D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LQ);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_short);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__Start___1__bs__2__ch__3__f__4__tds__5__utds__6__mds__7__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_HQ);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AudioOutDelayControl);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_float);
    unk_6E365D8 = 1;
  }
  v17 = *(_QWORD *)(a1 + 152);
  v18 = *(_DWORD *)(a1 + 48);
  v19 = *(_DWORD *)(a1 + 52);
  v20 = *(_DWORD *)(a1 + 56);
  v21 = a4 * a3;
  *(_DWORD *)(a1 + 64) = a3;
  v22 = v18 * a2;
  v23 = v19 - v18;
  *(_DWORD *)(a1 + 20) = a4;
  *(_DWORD *)(a1 + 24) = a4 * a3;
  v24 = 274877907LL * (v20 - v19) * a2;
  v25 = v22 / 1000;
  v26 = v23 * a2 / 1000;
  v27 = HIDWORD(v24);
  v28 = v24 >> 63;
  if ( v25 <= a2 / 20 )
    v25 = a2 / 20;
  v29 = v28 + ((int)v27 >> 6);
  v30 = v26 + v25;
  *(_DWORD *)(a1 + 36) = a2;
  *(_DWORD *)(a1 + 40) = v25;
  if ( v30 <= v25 + a2 / 20 )
    v30 = v25 + a2 / 20;
  v31 = v29 + v30;
  *(_DWORD *)(a1 + 72) = v25;
  *(_DWORD *)(a1 + 76) = v30;
  *(_DWORD *)(a1 + 80) = v31;
  if ( 4 * v31 <= 2 * a2 )
    v32 = 2 * a2;
  else
    v32 = 4 * v31;
  *(_DWORD *)(a1 + 28) = v32;
  *(_DWORD *)(a1 + 32) = v32 >> 1;
  if ( v17 == 0 || *(_DWORD *)(v17 + 20) != v21 )
  {
    v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 64LL);
    if ( (*(_WORD *)(v33 + 309) & 1) == 0 )
      v33 = ((__int64 (*)(void))unk_2DBCA18)();
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v33);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Voice_ArrayPool_float____ctor)(
      v34,
      50,
      StringLiteral_AudioOutDelayControl,
      v21,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 88LL));
    *(_QWORD *)(a1 + 152) = v34;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v34);
    v21 = *(_DWORD *)(a1 + 24);
  }
  v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 96LL);
  if ( (*(_WORD *)(v35 + 309) & 1) == 0 )
    v35 = ((__int64 (*)(void))unk_2DBCA18)();
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v35, v21);
  *(_QWORD *)(a1 + 112) = v36;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v36);
  v37 = *(_DWORD *)(a1 + 24);
  v38 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 96LL);
  if ( (*(_WORD *)(v38 + 309) & 1) == 0 )
    v38 = ((__int64 (*)(void))unk_2DBCA18)();
  v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v38, v37);
  *(_QWORD *)(a1 + 120) = v39;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v39);
  v40 = *(_QWORD *)(a5 + 32);
  *(_BYTE *)(a1 + 136) = 0;
  v41 = *(_QWORD *)(*(_QWORD *)(v40 + 192) + 104LL);
  if ( (*(_WORD *)(v41 + 309) & 1) == 0 )
    v41 = ((__int64 (*)(void))unk_2DBCA18)();
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v41);
  v43 = *(_QWORD *)(a5 + 32);
  v44 = v42;
  Photon_Voice_AudioUtil_TempoUp_float____ctor(v42, *(_QWORD *)(*(_QWORD *)(v43 + 192) + 112LL));
  *(_QWORD *)(a1 + 128) = v44;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v44);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 504LL))(
    a1,
    (unsigned int)a2,
    a3,
    *(unsigned int *)(a1 + 28),
    *(_QWORD *)(*(_QWORD *)a1 + 512LL));
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 520LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 528LL));
  v45 = M_object___TypeInfo;
  v46 = *(__int64 **)(a1 + 88);
  *(_BYTE *)(a1 + 68) = 1;
  v47 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v45, 10);
  if ( v47 == 0 )
    goto LABEL_68;
  v48 = *(_QWORD *)(a1 + 96);
  v49 = v47;
  if ( v48 != 0 )
  {
    v50 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 96),
            *(_QWORD *)(*(_QWORD *)v47 + 64LL));
    if ( v50 == 0 )
      goto LABEL_67;
  }
  if ( *(_DWORD *)(v49 + 24) != 0 )
  {
    *(_QWORD *)(v49 + 32) = v48;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 32, v48);
    v51 = StringLiteral__0__Start___1__bs__2__ch__3__f__4__tds__5__utds__6__mds__7__;
    if ( *(_DWORD *)(a1 + 16) == 2 )
      v52 = (__int64 *)&StringLiteral_short;
    else
      v52 = (__int64 *)&StringLiteral_float;
    v53 = *v52;
    if ( *v52 != 0 )
    {
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v53, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
      if ( v50 == 0 )
        goto LABEL_67;
    }
    if ( (*(_DWORD *)(v49 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v49 + 40) = v53;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 40, v53);
      HIDWORD(a12) = *(_DWORD *)(a1 + 28);
      v54 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
      v55 = v54;
      if ( v54 != 0 )
      {
        v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v54, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
        if ( v50 == 0 )
          goto LABEL_67;
      }
      if ( *(_DWORD *)(v49 + 24) > 2u )
      {
        *(_QWORD *)(v49 + 48) = v55;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 48, v55);
        LODWORD(a12) = a3;
        v56 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
        v57 = v56;
        if ( v56 != 0 )
        {
          v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v56, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
          if ( v50 == 0 )
            goto LABEL_67;
        }
        if ( (*(_DWORD *)(v49 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v49 + 56) = v57;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 56, v57);
          HIDWORD(a11) = a2;
          v58 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
          v59 = v58;
          if ( v58 != 0 )
          {
            v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v58, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
            if ( v50 == 0 )
              goto LABEL_67;
          }
          if ( *(_DWORD *)(v49 + 24) > 4u )
          {
            *(_QWORD *)(v49 + 64) = v59;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 64, v59);
            LODWORD(a11) = *(_DWORD *)(a1 + 72);
            v60 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
            v61 = v60;
            if ( v60 != 0 )
            {
              v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v60, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
              if ( v50 == 0 )
                goto LABEL_67;
            }
            if ( *(_DWORD *)(v49 + 24) > 5u )
            {
              *(_QWORD *)(v49 + 72) = v61;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 72, v61);
              HIDWORD(a10) = *(_DWORD *)(a1 + 76);
              v62 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
              v63 = v62;
              if ( v62 != 0 )
              {
                v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v62, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
                if ( v50 == 0 )
                  goto LABEL_67;
              }
              if ( *(_DWORD *)(v49 + 24) > 6u )
              {
                *(_QWORD *)(v49 + 80) = v63;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 80, v63);
                LODWORD(a10) = *(_DWORD *)(a1 + 80);
                v64 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
                v65 = v64;
                if ( v64 != 0 )
                {
                  v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v64, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
                  if ( v50 == 0 )
                    goto LABEL_67;
                }
                if ( (*(_DWORD *)(v49 + 24) & 0xFFFFFFF8) != 0 )
                {
                  *(_QWORD *)(v49 + 88) = v65;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 88, v65);
                  HIDWORD(a9) = *(_DWORD *)(a1 + 60);
                  v66 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
                  v67 = v66;
                  if ( v66 != 0 )
                  {
                    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                            v66,
                            *(_QWORD *)(*(_QWORD *)v49 + 64LL));
                    if ( v50 == 0 )
                      goto LABEL_67;
                  }
                  if ( *(_DWORD *)(v49 + 24) > 8u )
                  {
                    *(_QWORD *)(v49 + 96) = v67;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 96, v67);
                    if ( *(_BYTE *)(a1 + 136) != 0 )
                      v68 = (__int64 *)&StringLiteral_HQ;
                    else
                      v68 = (__int64 *)&StringLiteral_LQ;
                    v69 = *v68;
                    if ( *v68 != 0 )
                    {
                      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                              v69,
                              *(_QWORD *)(*(_QWORD *)v49 + 64LL));
                      if ( v50 == 0 )
                        goto LABEL_67;
                    }
                    if ( *(_DWORD *)(v49 + 24) > 9u )
                    {
                      *(_QWORD *)(v49 + 104) = v69;
                      v47 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 104, v69);
                      if ( v46 == nullptr )
                      {
LABEL_68:
                        v76 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
                        return Photon_Voice_AudioOutDelayControl_float___processFrame(v76);
                      }
                      v70 = *v46;
                      v71 = *(unsigned __int16 *)(*v46 + 302);
                      if ( *(_WORD *)(*v46 + 302) != 0 )
                      {
                        v72 = (_DWORD *)(*(_QWORD *)(v70 + 176) + 8LL);
                        while ( *((_QWORD *)v72 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                        {
                          --v71;
                          v72 += 4;
                          if ( v71 == 0 )
                            goto LABEL_63;
                        }
                        v73 = v70 + 16LL * (*v72 + 2) + 312;
                      }
                      else
                      {
LABEL_63:
                        v73 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                                v46,
                                M_Photon_Voice_ILogger_TypeInfo,
                                2);
                      }
                      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v73)(
                               v46,
                               3,
                               v51,
                               v49,
                               *(_QWORD *)(v73 + 8));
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
  v50 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_67:
  v75 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v50);
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v75, 0);
  goto LABEL_68;
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: private void processFrame(T[] frame)   [AudioOutDelayControl<float>.processFrame]
// RVA 0x3FEAF54-0x3FEC2D4
__int64 __fastcall Photon_Voice_AudioOutDelayControl_float___processFrame(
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
        __int64 a12)
{
  __int64 result; // x0
  int v16; // w9
  __int64 v17; // x8
  int v18; // w25
  int v19; // w10
  int v20; // w11
  int v21; // w11
  int v22; // w26
  __int64 *v23; // x22
  __int64 v24; // x0
  __int64 v25; // x24
  __int64 v26; // x23
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x24
  __int64 v30; // x0
  __int64 v31; // x24
  __int64 v32; // x0
  __int64 v33; // x24
  __int64 v34; // x0
  __int64 v35; // x24
  __int64 v36; // x0
  __int64 v37; // x24
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x24
  _DWORD *v41; // x10
  __int64 v42; // x0
  __int64 *v43; // x22
  __int64 v44; // x24
  __int64 v45; // x23
  __int64 v46; // x0
  __int64 v47; // x24
  __int64 v48; // x0
  __int64 v49; // x24
  __int64 v50; // x0
  __int64 v51; // x24
  __int64 v52; // x0
  __int64 v53; // x24
  __int64 v54; // x0
  __int64 v55; // x24
  __int64 v56; // x8
  __int64 v57; // x9
  __int64 v58; // x24
  _DWORD *v59; // x10
  __int64 v60; // x0
  int v61; // w9
  __int64 *v62; // x22
  __int64 v63; // x24
  __int64 v64; // x23
  __int64 v65; // x0
  __int64 v66; // x24
  __int64 v67; // x0
  __int64 v68; // x24
  __int64 v69; // x0
  __int64 v70; // x24
  __int64 v71; // x0
  __int64 v72; // x24
  __int64 v73; // x0
  __int64 v74; // x24
  __int64 v75; // x8
  __int64 v76; // x9
  __int64 v77; // x24
  _DWORD *v78; // x10
  __int64 v79; // x0
  int v80; // w8
  __int64 *v81; // x20
  __int64 v82; // x22
  __int64 v83; // x21
  __int64 v84; // x0
  __int64 v85; // x22
  __int64 v86; // x0
  __int64 v87; // x22
  __int64 v88; // x0
  __int64 v89; // x22
  __int64 v90; // x0
  __int64 v91; // x22
  __int64 v92; // x0
  __int64 v93; // x22
  __int64 v94; // x8
  __int64 v95; // x9
  __int64 v96; // x22
  _DWORD *v97; // x10
  __int64 v98; // x0
  int v99; // w8
  __int64 *v100; // x22
  __int64 v101; // x24
  __int64 v102; // x23
  __int64 v103; // x0
  __int64 v104; // x24
  __int64 v105; // x0
  __int64 v106; // x24
  __int64 v107; // x0
  __int64 v108; // x24
  __int64 v109; // x0
  __int64 v110; // x24
  __int64 v111; // x0
  __int64 v112; // x24
  __int64 v113; // x8
  __int64 v114; // x9
  __int64 v115; // x24
  _DWORD *v116; // x10
  __int64 v117; // x0
  int v118; // w8
  __int64 *v119; // x20
  __int64 v120; // x22
  __int64 v121; // x21
  __int64 v122; // x0
  __int64 v123; // x22
  __int64 v124; // x0
  __int64 v125; // x22
  __int64 v126; // x0
  __int64 v127; // x22
  __int64 v128; // x0
  __int64 v129; // x22
  __int64 v130; // x0
  __int64 v131; // x19
  __int64 v132; // x8
  __int64 v133; // x9
  __int64 v134; // x19
  _DWORD *v135; // x10
  __int64 v136; // x0
  int v137; // w27
  int v138; // w8
  int v139; // w0
  int v140; // w8
  int v141; // w9
  unsigned int v142; // w22
  int v143; // w8
  __int64 *v144; // x22
  __int64 v145; // x24
  __int64 v146; // x23
  __int64 v147; // x0
  __int64 v148; // x24
  __int64 v149; // x0
  __int64 v150; // x24
  __int64 v151; // x0
  __int64 v152; // x24
  __int64 v153; // x0
  __int64 v154; // x24
  __int64 v155; // x0
  __int64 v156; // x24
  __int64 v157; // x8
  __int64 v158; // x9
  __int64 v159; // x24
  _DWORD *v160; // x10
  __int64 v161; // x0
  unsigned int v162; // w0
  __int64 v163; // x0
  __int64 v164; // x0

  if ( (unk_6E365D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__stream_unpause__1___2___3___4___5_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__overrun__1___2___3___4___5_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__stream_sync_started__1___2___3___4___5_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__stream_sync_reset__1___2___3___4___5_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__underrun__1___2___3___4___5_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__stream_sync_finished__1___2___3___4___5_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__stream_flush_pause__1___2___3___4___5_);
    unk_6E365D9 = 1;
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 488LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 496LL));
  v16 = *(_DWORD *)(a1 + 32);
  v17 = *(int *)(a1 + 28);
  v18 = result % v17;
  v19 = *(_DWORD *)(a1 + 40) - v18;
  if ( v19 >= -v16 )
    v20 = 0;
  else
    v20 = *(_DWORD *)(a1 + 28);
  v21 = v20 + v19;
  if ( v19 <= v16 )
    v22 = v21;
  else
    v22 = v19 - v17;
  if ( *(_BYTE *)(a1 + 69) == 0 )
  {
    if ( v22 <= *(_DWORD *)(a1 + 80) )
    {
      if ( (v22 & 0x80000000) == 0 )
        goto LABEL_71;
      if ( *(_BYTE *)(a1 + 104) != 0 )
      {
        v43 = *(__int64 **)(a1 + 88);
        v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
        if ( v24 == 0 )
          goto LABEL_233;
        v44 = *(_QWORD *)(a1 + 96);
        v45 = v24;
        if ( v44 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                  *(_QWORD *)(a1 + 96),
                  *(_QWORD *)(*(_QWORD *)v24 + 64LL));
          if ( v27 == 0 )
            goto LABEL_232;
        }
        if ( *(_DWORD *)(v45 + 24) == 0 )
          goto LABEL_231;
        *(_QWORD *)(v45 + 32) = v44;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 32, v44);
        HIDWORD(a12) = *(_DWORD *)(a1 + 76);
        v46 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
        v47 = v46;
        if ( v46 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
          if ( v27 == 0 )
            goto LABEL_232;
        }
        if ( (*(_DWORD *)(v45 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_231;
        *(_QWORD *)(v45 + 40) = v47;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 40, v47);
        LODWORD(a12) = v22;
        v48 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
        v49 = v48;
        if ( v48 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v48, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
          if ( v27 == 0 )
            goto LABEL_232;
        }
        if ( *(_DWORD *)(v45 + 24) <= 2u )
          goto LABEL_231;
        *(_QWORD *)(v45 + 48) = v49;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 48, v49);
        HIDWORD(a10) = v18;
        v50 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v51 = v50;
        if ( v50 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v50, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
          if ( v27 == 0 )
            goto LABEL_232;
        }
        if ( (*(_DWORD *)(v45 + 24) & 0xFFFFFFFC) == 0 )
          goto LABEL_231;
        *(_QWORD *)(v45 + 56) = v51;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 56, v51);
        LODWORD(a10) = *(_DWORD *)(a1 + 40);
        v52 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        v53 = v52;
        if ( v52 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v52, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
          if ( v27 == 0 )
            goto LABEL_232;
        }
        if ( *(_DWORD *)(v45 + 24) <= 4u )
          goto LABEL_231;
        *(_QWORD *)(v45 + 64) = v53;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 64, v53);
        HIDWORD(a9) = *(_DWORD *)(a1 + 72) + v18;
        v54 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
        v55 = v54;
        if ( v54 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v54, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
          if ( v27 == 0 )
            goto LABEL_232;
        }
        if ( *(_DWORD *)(v45 + 24) <= 5u )
          goto LABEL_231;
        *(_QWORD *)(v45 + 72) = v55;
        v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 72, v55);
        if ( v43 == nullptr )
          goto LABEL_233;
        v56 = *v43;
        v57 = *(unsigned __int16 *)(*v43 + 302);
        v58 = StringLiteral__0__underrun__1___2___3___4___5_;
        if ( *(_WORD *)(*v43 + 302) != 0 )
        {
          v59 = (_DWORD *)(*(_QWORD *)(v56 + 176) + 8LL);
          while ( *((_QWORD *)v59 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v57;
            v59 += 4;
            if ( v57 == 0 )
              goto LABEL_63;
          }
          v60 = v56 + 16LL * (*v59 + 2) + 312;
        }
        else
        {
LABEL_63:
          v60 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v43,
                  M_Photon_Voice_ILogger_TypeInfo,
                  2);
        }
        result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v60)(
                   v43,
                   4,
                   v58,
                   v45,
                   *(_QWORD *)(v60 + 8));
        LODWORD(v17) = *(_DWORD *)(a1 + 28);
      }
      v22 = *(_DWORD *)(a1 + 72);
    }
    else if ( *(_BYTE *)(a1 + 104) != 0 )
    {
      v23 = *(__int64 **)(a1 + 88);
      v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
      if ( v24 == 0 )
        goto LABEL_233;
      v25 = *(_QWORD *)(a1 + 96);
      v26 = v24;
      if ( v25 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 96),
                *(_QWORD *)(*(_QWORD *)v24 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v26 + 24) == 0 )
        goto LABEL_231;
      *(_QWORD *)(v26 + 32) = v25;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 32, v25);
      HIDWORD(a12) = *(_DWORD *)(a1 + 76);
      v28 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
      v29 = v28;
      if ( v28 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( (*(_DWORD *)(v26 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_231;
      *(_QWORD *)(v26 + 40) = v29;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 40, v29);
      LODWORD(a12) = v22;
      v30 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
      v31 = v30;
      if ( v30 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v30, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v26 + 24) <= 2u )
        goto LABEL_231;
      *(_QWORD *)(v26 + 48) = v31;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 48, v31);
      HIDWORD(a10) = v18;
      v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v33 = v32;
      if ( v32 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( (*(_DWORD *)(v26 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_231;
      *(_QWORD *)(v26 + 56) = v33;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 56, v33);
      LODWORD(a10) = *(_DWORD *)(a1 + 40);
      v34 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      v35 = v34;
      if ( v34 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v26 + 24) <= 4u )
        goto LABEL_231;
      *(_QWORD *)(v26 + 64) = v35;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 64, v35);
      HIDWORD(a9) = *(_DWORD *)(a1 + 72) + v18;
      v36 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
      v37 = v36;
      if ( v36 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v36, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v26 + 24) <= 5u )
        goto LABEL_231;
      *(_QWORD *)(v26 + 72) = v37;
      v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 72, v37);
      if ( v23 == nullptr )
        goto LABEL_233;
      v38 = *v23;
      v39 = *(unsigned __int16 *)(*v23 + 302);
      v40 = StringLiteral__0__overrun__1___2___3___4___5_;
      if ( *(_WORD *)(*v23 + 302) != 0 )
      {
        v41 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
        while ( *((_QWORD *)v41 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v39;
          v41 += 4;
          if ( v39 == 0 )
            goto LABEL_36;
        }
        v42 = v38 + 16LL * (*v41 + 2) + 312;
      }
      else
      {
LABEL_36:
        v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v23, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v42)(
                 v23,
                 4,
                 v40,
                 v26,
                 *(_QWORD *)(v42 + 8));
      v22 = *(_DWORD *)(a1 + 80);
      LODWORD(v17) = *(_DWORD *)(a1 + 28);
    }
    else
    {
      v22 = *(_DWORD *)(a1 + 80);
    }
    *(_DWORD *)(a1 + 40) = (v22 + v18) % (int)v17;
  }
LABEL_71:
  if ( a2 == 0 )
  {
    v80 = *(unsigned __int8 *)(a1 + 104);
    *(_BYTE *)(a1 + 69) = 1;
    if ( v80 != 0 )
    {
      v81 = *(__int64 **)(a1 + 88);
      v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
      if ( v24 == 0 )
        goto LABEL_233;
      v82 = *(_QWORD *)(a1 + 96);
      v83 = v24;
      if ( v82 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 96),
                *(_QWORD *)(*(_QWORD *)v24 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v83 + 24) == 0 )
        goto LABEL_231;
      *(_QWORD *)(v83 + 32) = v82;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v83 + 32, v82);
      HIDWORD(a12) = *(_DWORD *)(a1 + 76);
      v84 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
      v85 = v84;
      if ( v84 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v84, *(_QWORD *)(*(_QWORD *)v83 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( (*(_DWORD *)(v83 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_231;
      *(_QWORD *)(v83 + 40) = v85;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v83 + 40, v85);
      LODWORD(a12) = v22;
      v86 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
      v87 = v86;
      if ( v86 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v86, *(_QWORD *)(*(_QWORD *)v83 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v83 + 24) <= 2u )
        goto LABEL_231;
      *(_QWORD *)(v83 + 48) = v87;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v83 + 48, v87);
      HIDWORD(a10) = v18;
      v88 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v89 = v88;
      if ( v88 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v88, *(_QWORD *)(*(_QWORD *)v83 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( (*(_DWORD *)(v83 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_231;
      *(_QWORD *)(v83 + 56) = v89;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v83 + 56, v89);
      LODWORD(a10) = *(_DWORD *)(a1 + 40);
      v90 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      v91 = v90;
      if ( v90 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v90, *(_QWORD *)(*(_QWORD *)v83 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v83 + 24) <= 4u )
        goto LABEL_231;
      *(_QWORD *)(v83 + 64) = v91;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v83 + 64, v91);
      HIDWORD(a9) = *(_DWORD *)(a1 + 72) + v18;
      v92 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
      v93 = v92;
      if ( v92 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v92, *(_QWORD *)(*(_QWORD *)v83 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v83 + 24) <= 5u )
        goto LABEL_231;
      *(_QWORD *)(v83 + 72) = v93;
      v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v83 + 72, v93);
      if ( v81 == nullptr )
        goto LABEL_233;
      v94 = *v81;
      v95 = *(unsigned __int16 *)(*v81 + 302);
      v96 = StringLiteral__0__stream_flush_pause__1___2___3___4___5_;
      if ( *(_WORD *)(*v81 + 302) != 0 )
      {
        v97 = (_DWORD *)(*(_QWORD *)(v94 + 176) + 8LL);
        while ( *((_QWORD *)v97 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v95;
          v97 += 4;
          if ( v95 == 0 )
            goto LABEL_124;
        }
        v98 = v94 + 16LL * (*v97 + 2) + 312;
      }
      else
      {
LABEL_124:
        v98 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v81, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v98)(
                 v81,
                 4,
                 v96,
                 v83,
                 *(_QWORD *)(v98 + 8));
    }
    if ( *(_BYTE *)(a1 + 160) == 0 )
      return result;
    v118 = *(unsigned __int8 *)(a1 + 104);
    *(_BYTE *)(a1 + 160) = 0;
    if ( v118 == 0 )
      return result;
    v119 = *(__int64 **)(a1 + 88);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
    if ( v24 == 0 )
      goto LABEL_233;
    v120 = *(_QWORD *)(a1 + 96);
    v121 = v24;
    if ( v120 != 0 )
    {
      v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              *(_QWORD *)(a1 + 96),
              *(_QWORD *)(*(_QWORD *)v24 + 64LL));
      if ( v27 == 0 )
        goto LABEL_232;
    }
    if ( *(_DWORD *)(v121 + 24) != 0 )
    {
      *(_QWORD *)(v121 + 32) = v120;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v121 + 32, v120);
      HIDWORD(a12) = *(_DWORD *)(a1 + 76);
      v122 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
      v123 = v122;
      if ( v122 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v122, *(_QWORD *)(*(_QWORD *)v121 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( (*(_DWORD *)(v121 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v121 + 40) = v123;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v121 + 40, v123);
        LODWORD(a12) = v22;
        v124 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
        v125 = v124;
        if ( v124 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v124, *(_QWORD *)(*(_QWORD *)v121 + 64LL));
          if ( v27 == 0 )
            goto LABEL_232;
        }
        if ( *(_DWORD *)(v121 + 24) > 2u )
        {
          *(_QWORD *)(v121 + 48) = v125;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v121 + 48, v125);
          HIDWORD(a10) = v18;
          v126 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v127 = v126;
          if ( v126 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v126, *(_QWORD *)(*(_QWORD *)v121 + 64LL));
            if ( v27 == 0 )
              goto LABEL_232;
          }
          if ( (*(_DWORD *)(v121 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v121 + 56) = v127;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v121 + 56, v127);
            LODWORD(a10) = *(_DWORD *)(a1 + 40);
            v128 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
            v129 = v128;
            if ( v128 != 0 )
            {
              v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v128, *(_QWORD *)(*(_QWORD *)v121 + 64LL));
              if ( v27 == 0 )
                goto LABEL_232;
            }
            if ( *(_DWORD *)(v121 + 24) > 4u )
            {
              *(_QWORD *)(v121 + 64) = v129;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v121 + 64, v129);
              HIDWORD(a9) = *(_DWORD *)(a1 + 72) + v18;
              v130 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
              v131 = v130;
              if ( v130 != 0 )
              {
                v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v130, *(_QWORD *)(*(_QWORD *)v121 + 64LL));
                if ( v27 == 0 )
                  goto LABEL_232;
              }
              if ( *(_DWORD *)(v121 + 24) > 5u )
              {
                *(_QWORD *)(v121 + 72) = v131;
                v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v121 + 72, v131);
                if ( v119 != nullptr )
                {
                  v132 = *v119;
                  v133 = *(unsigned __int16 *)(*v119 + 302);
                  v134 = StringLiteral__0__stream_sync_reset__1___2___3___4___5_;
                  if ( *(_WORD *)(*v119 + 302) != 0 )
                  {
                    v135 = (_DWORD *)(*(_QWORD *)(v132 + 176) + 8LL);
                    while ( *((_QWORD *)v135 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                    {
                      --v133;
                      v135 += 4;
                      if ( v133 == 0 )
                        goto LABEL_186;
                    }
                    v136 = v132 + 16LL * (*v135 + 2) + 312;
                  }
                  else
                  {
LABEL_186:
                    v136 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                             v119,
                             M_Photon_Voice_ILogger_TypeInfo,
                             2);
                  }
                  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v136)(
                           v119,
                           4,
                           v134,
                           v121,
                           *(_QWORD *)(v136 + 8));
                }
                goto LABEL_233;
              }
            }
          }
        }
      }
    }
LABEL_231:
    v27 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_232;
  }
  if ( *(_BYTE *)(a1 + 69) != 0 )
  {
    v22 = *(_DWORD *)(a1 + 72);
    *(_BYTE *)(a1 + 69) = 0;
    v61 = *(unsigned __int8 *)(a1 + 104);
    *(_DWORD *)(a1 + 40) = (v22 + v18) % (int)v17;
    if ( v61 != 0 )
    {
      v62 = *(__int64 **)(a1 + 88);
      v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
      if ( v24 == 0 )
        goto LABEL_233;
      v63 = *(_QWORD *)(a1 + 96);
      v64 = v24;
      if ( v63 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 96),
                *(_QWORD *)(*(_QWORD *)v24 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v64 + 24) == 0 )
        goto LABEL_231;
      *(_QWORD *)(v64 + 32) = v63;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v64 + 32, v63);
      HIDWORD(a12) = *(_DWORD *)(a1 + 76);
      v65 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
      v66 = v65;
      if ( v65 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v65, *(_QWORD *)(*(_QWORD *)v64 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( (*(_DWORD *)(v64 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_231;
      *(_QWORD *)(v64 + 40) = v66;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v64 + 40, v66);
      LODWORD(a12) = v22;
      v67 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
      v68 = v67;
      if ( v67 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v67, *(_QWORD *)(*(_QWORD *)v64 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v64 + 24) <= 2u )
        goto LABEL_231;
      *(_QWORD *)(v64 + 48) = v68;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v64 + 48, v68);
      HIDWORD(a10) = v18;
      v69 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v70 = v69;
      if ( v69 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v69, *(_QWORD *)(*(_QWORD *)v64 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( (*(_DWORD *)(v64 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_231;
      *(_QWORD *)(v64 + 56) = v70;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v64 + 56, v70);
      LODWORD(a10) = *(_DWORD *)(a1 + 40);
      v71 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      v72 = v71;
      if ( v71 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v71, *(_QWORD *)(*(_QWORD *)v64 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v64 + 24) <= 4u )
        goto LABEL_231;
      *(_QWORD *)(v64 + 64) = v72;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v64 + 64, v72);
      HIDWORD(a9) = *(_DWORD *)(a1 + 72) + v18;
      v73 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
      v74 = v73;
      if ( v73 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v73, *(_QWORD *)(*(_QWORD *)v64 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v64 + 24) <= 5u )
        goto LABEL_231;
      *(_QWORD *)(v64 + 72) = v74;
      v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v64 + 72, v74);
      if ( v62 == nullptr )
        goto LABEL_233;
      v75 = *v62;
      v76 = *(unsigned __int16 *)(*v62 + 302);
      v77 = StringLiteral__0__stream_unpause__1___2___3___4___5_;
      if ( *(_WORD *)(*v62 + 302) != 0 )
      {
        v78 = (_DWORD *)(*(_QWORD *)(v75 + 176) + 8LL);
        while ( *((_QWORD *)v78 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v76;
          v78 += 4;
          if ( v76 == 0 )
            goto LABEL_98;
        }
        v79 = v75 + 16LL * (*v78 + 2) + 312;
      }
      else
      {
LABEL_98:
        v79 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v62, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v79)(
                 v62,
                 4,
                 v77,
                 v64,
                 *(_QWORD *)(v79 + 8));
    }
  }
  if ( v22 > *(_DWORD *)(a1 + 76) && *(_BYTE *)(a1 + 160) == 0 )
  {
    if ( *(_BYTE *)(a1 + 136) == 0 )
    {
      v24 = *(_QWORD *)(a1 + 128);
      if ( v24 == 0 )
        goto LABEL_233;
      result = Photon_Voice_AudioUtil_TempoUp_float___Begin(
                 v24,
                 *(unsigned int *)(a1 + 64),
                 *(unsigned int *)(a1 + 60),
                 6,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 136LL));
    }
    v99 = *(unsigned __int8 *)(a1 + 104);
    *(_BYTE *)(a1 + 160) = 1;
    if ( v99 != 0 )
    {
      v100 = *(__int64 **)(a1 + 88);
      v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
      if ( v24 == 0 )
        goto LABEL_233;
      v101 = *(_QWORD *)(a1 + 96);
      v102 = v24;
      if ( v101 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 96),
                *(_QWORD *)(*(_QWORD *)v24 + 64LL));
        if ( v27 == 0 )
          goto LABEL_232;
      }
      if ( *(_DWORD *)(v102 + 24) != 0 )
      {
        *(_QWORD *)(v102 + 32) = v101;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v102 + 32, v101);
        HIDWORD(a12) = *(_DWORD *)(a1 + 76);
        v103 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
        v104 = v103;
        if ( v103 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v103, *(_QWORD *)(*(_QWORD *)v102 + 64LL));
          if ( v27 == 0 )
            goto LABEL_232;
        }
        if ( (*(_DWORD *)(v102 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v102 + 40) = v104;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v102 + 40, v104);
          LODWORD(a12) = v22;
          v105 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
          v106 = v105;
          if ( v105 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v105, *(_QWORD *)(*(_QWORD *)v102 + 64LL));
            if ( v27 == 0 )
              goto LABEL_232;
          }
          if ( *(_DWORD *)(v102 + 24) > 2u )
          {
            *(_QWORD *)(v102 + 48) = v106;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v102 + 48, v106);
            HIDWORD(a10) = v18;
            v107 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
            v108 = v107;
            if ( v107 != 0 )
            {
              v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v107, *(_QWORD *)(*(_QWORD *)v102 + 64LL));
              if ( v27 == 0 )
                goto LABEL_232;
            }
            if ( (*(_DWORD *)(v102 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v102 + 56) = v108;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v102 + 56, v108);
              LODWORD(a10) = *(_DWORD *)(a1 + 40);
              v109 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
              v110 = v109;
              if ( v109 != 0 )
              {
                v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v109, *(_QWORD *)(*(_QWORD *)v102 + 64LL));
                if ( v27 == 0 )
                  goto LABEL_232;
              }
              if ( *(_DWORD *)(v102 + 24) > 4u )
              {
                *(_QWORD *)(v102 + 64) = v110;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v102 + 64, v110);
                HIDWORD(a9) = *(_DWORD *)(a1 + 72) + v18;
                v111 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
                v112 = v111;
                if ( v111 != 0 )
                {
                  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                          v111,
                          *(_QWORD *)(*(_QWORD *)v102 + 64LL));
                  if ( v27 == 0 )
                    goto LABEL_232;
                }
                if ( *(_DWORD *)(v102 + 24) > 5u )
                {
                  *(_QWORD *)(v102 + 72) = v112;
                  v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v102 + 72, v112);
                  if ( v100 == nullptr )
                    goto LABEL_233;
                  v113 = *v100;
                  v114 = *(unsigned __int16 *)(*v100 + 302);
                  v115 = StringLiteral__0__stream_sync_started__1___2___3___4___5_;
                  if ( *(_WORD *)(*v100 + 302) != 0 )
                  {
                    v116 = (_DWORD *)(*(_QWORD *)(v113 + 176) + 8LL);
                    while ( *((_QWORD *)v116 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                    {
                      --v114;
                      v116 += 4;
                      if ( v114 == 0 )
                        goto LABEL_157;
                    }
                    v117 = v113 + 16LL * (*v116 + 2) + 312;
                  }
                  else
                  {
LABEL_157:
                    v117 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                             v100,
                             M_Photon_Voice_ILogger_TypeInfo,
                             2);
                  }
                  result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v117)(
                             v100,
                             4,
                             v115,
                             v102,
                             *(_QWORD *)(v117 + 8));
                  goto LABEL_191;
                }
              }
            }
          }
        }
      }
      goto LABEL_231;
    }
  }
LABEL_191:
  if ( v22 <= *(_DWORD *)(a1 + 72) && *(_BYTE *)(a1 + 160) != 0 )
  {
    v137 = *(unsigned __int8 *)(a1 + 136);
    if ( *(_BYTE *)(a1 + 136) != 0 )
    {
      v138 = *(unsigned __int8 *)(a1 + 104);
      *(_BYTE *)(a1 + 160) = 0;
      if ( v138 == 0 )
        goto LABEL_225;
    }
    else
    {
      v24 = *(_QWORD *)(a1 + 128);
      if ( v24 == 0 )
        goto LABEL_233;
      v139 = Photon_Voice_AudioUtil_TempoUp_float___End(
               v24,
               a2,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 144LL));
      v140 = *(_DWORD *)(a1 + 64);
      v141 = *(_DWORD *)(a2 + 24) / v140;
      v142 = v141 - v139;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
        a2,
        (unsigned int)(*(_DWORD *)(a1 + 16) * v140 * v139),
        *(_QWORD *)(a1 + 120),
        0,
        (unsigned int)(*(_DWORD *)(a1 + 16) * v140 * (v141 - v139)),
        0);
      result = Photon_Voice_AudioOutDelayControl_float___writeResampled(a1, *(_QWORD *)(a1 + 120), v142);
      v143 = *(unsigned __int8 *)(a1 + 104);
      *(_BYTE *)(a1 + 160) = 0;
      if ( v143 == 0 )
        return result;
    }
    v144 = *(__int64 **)(a1 + 88);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
    if ( v24 == 0 )
      goto LABEL_233;
    v145 = *(_QWORD *)(a1 + 96);
    v146 = v24;
    if ( v145 == 0
      || (v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                  *(_QWORD *)(a1 + 96),
                  *(_QWORD *)(*(_QWORD *)v24 + 64LL))) != 0 )
    {
      if ( *(_DWORD *)(v146 + 24) != 0 )
      {
        *(_QWORD *)(v146 + 32) = v145;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v146 + 32, v145);
        HIDWORD(a12) = *(_DWORD *)(a1 + 76);
        v147 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
        v148 = v147;
        if ( v147 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v147, *(_QWORD *)(*(_QWORD *)v146 + 64LL));
          if ( v27 == 0 )
            goto LABEL_232;
        }
        if ( (*(_DWORD *)(v146 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v146 + 40) = v148;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v146 + 40, v148);
          LODWORD(a12) = v22;
          v149 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
          v150 = v149;
          if ( v149 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v149, *(_QWORD *)(*(_QWORD *)v146 + 64LL));
            if ( v27 == 0 )
              goto LABEL_232;
          }
          if ( *(_DWORD *)(v146 + 24) > 2u )
          {
            *(_QWORD *)(v146 + 48) = v150;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v146 + 48, v150);
            HIDWORD(a10) = v18;
            v151 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
            v152 = v151;
            if ( v151 != 0 )
            {
              v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v151, *(_QWORD *)(*(_QWORD *)v146 + 64LL));
              if ( v27 == 0 )
                goto LABEL_232;
            }
            if ( (*(_DWORD *)(v146 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v146 + 56) = v152;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v146 + 56, v152);
              LODWORD(a10) = *(_DWORD *)(a1 + 40);
              v153 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
              v154 = v153;
              if ( v153 != 0 )
              {
                v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v153, *(_QWORD *)(*(_QWORD *)v146 + 64LL));
                if ( v27 == 0 )
                  goto LABEL_232;
              }
              if ( *(_DWORD *)(v146 + 24) > 4u )
              {
                *(_QWORD *)(v146 + 64) = v154;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v146 + 64, v154);
                HIDWORD(a9) = *(_DWORD *)(a1 + 72) + v18;
                v155 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
                v156 = v155;
                if ( v155 != 0 )
                {
                  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                          v155,
                          *(_QWORD *)(*(_QWORD *)v146 + 64LL));
                  if ( v27 == 0 )
                    goto LABEL_232;
                }
                if ( *(_DWORD *)(v146 + 24) > 5u )
                {
                  *(_QWORD *)(v146 + 72) = v156;
                  v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v146 + 72, v156);
                  if ( v144 != nullptr )
                  {
                    v157 = *v144;
                    v158 = *(unsigned __int16 *)(*v144 + 302);
                    v159 = StringLiteral__0__stream_sync_finished__1___2___3___4___5_;
                    if ( *(_WORD *)(*v144 + 302) != 0 )
                    {
                      v160 = (_DWORD *)(*(_QWORD *)(v157 + 176) + 8LL);
                      while ( *((_QWORD *)v160 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                      {
                        --v158;
                        v160 += 4;
                        if ( v158 == 0 )
                          goto LABEL_222;
                      }
                      v161 = v157 + 16LL * (*v160 + 2) + 312;
                    }
                    else
                    {
LABEL_222:
                      v161 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                               v144,
                               M_Photon_Voice_ILogger_TypeInfo,
                               2);
                    }
                    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v161)(
                               v144,
                               4,
                               v159,
                               v146,
                               *(_QWORD *)(v161 + 8));
                    if ( v137 == 0 )
                      return result;
                    goto LABEL_225;
                  }
LABEL_233:
                  v164 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
                  return Photon_Voice_AudioOutDelayControl_float___Service(v164);
                }
              }
            }
          }
        }
      }
      goto LABEL_231;
    }
LABEL_232:
    v163 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v27);
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v163, 0);
    goto LABEL_233;
  }
LABEL_225:
  if ( *(_BYTE *)(a1 + 160) != 0 )
  {
    if ( *(_BYTE *)(a1 + 136) == 0 )
    {
      v24 = *(_QWORD *)(a1 + 128);
      if ( v24 != 0 )
      {
        v162 = Photon_Voice_AudioUtil_TempoUp_float___Process(
                 v24,
                 a2,
                 *(_QWORD *)(a1 + 120),
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 160LL));
        return Photon_Voice_AudioOutDelayControl_float___writeResampled(a1, *(_QWORD *)(a1 + 120), v162);
      }
      goto LABEL_233;
    }
  }
  else
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
               a1,
               a2,
               *(unsigned int *)(a1 + 40),
               *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    *(_DWORD *)(a1 + 40) = (*(_DWORD *)(a2 + 24) / *(_DWORD *)(a1 + 64) + *(_DWORD *)(a1 + 40)) % *(_DWORD *)(a1 + 28);
  }
  return result;
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: public void Service()   [AudioOutDelayControl<float>.Service]
// RVA 0x3FEC2D4-0x3FEC3F0
__int64 __fastcall Photon_Voice_AudioOutDelayControl_float___Service(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x9
  int v10; // w20
  int v11; // w8
  int v12; // w9

  if ( *(_BYTE *)(result + 68) != 0 )
  {
    v2 = result;
    if ( *(_BYTE *)(result + 105) != 0 )
    {
      if ( *(_QWORD *)(result + 144) != 0 )
      {
        if ( (System_Collections_Concurrent_ConcurrentQueue_object___TryDequeue() & 1) != 0 )
          Photon_Voice_AudioOutDelayControl_float___processFrame(
            v2,
            0,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 192LL),
            v4,
            v5,
            v6,
            v7,
            v8);
      }
      else
      {
        ((void (*)(void))unk_2D83BE0)();
      }
    }
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 488LL))(
               v2,
               *(_QWORD *)(*(_QWORD *)v2 + 496LL));
    v9 = *(int *)(v2 + 28);
    v10 = result % v9;
    v11 = *(_DWORD *)(v2 + 44);
    if ( v11 > v10 )
    {
      v11 -= v9;
      *(_DWORD *)(v2 + 44) = v11;
    }
    if ( *(_DWORD *)(v2 + 20) + v11 < v10 )
    {
      do
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 536LL))(
                   v2,
                   *(_QWORD *)(v2 + 112),
                   (*(_DWORD *)(v2 + 28) & (unsigned int)((v11 % *(_DWORD *)(v2 + 28)) >> 31))
                 + v11 % *(_DWORD *)(v2 + 28),
                   *(_QWORD *)(*(_QWORD *)v2 + 544LL));
        v12 = *(_DWORD *)(v2 + 20);
        v11 = v12 + *(_DWORD *)(v2 + 44);
        *(_DWORD *)(v2 + 44) = v11;
      }
      while ( v12 + v11 < v10 );
    }
  }
  return result;
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: private int writeResampled(T[] f, int resampledLenSamples)   [AudioOutDelayControl<float>.writeResampled]
// RVA 0x3FEC3F0-0x3FEC488
__int64 __fastcall Photon_Voice_AudioOutDelayControl_float___writeResampled(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // w9
  int v7; // w8
  __int64 v9; // x0

  if ( a2 != 0 )
  {
    v4 = *(_DWORD *)(a1 + 16);
    v7 = *(_DWORD *)(a1 + 64) * a3;
    if ( (*(_DWORD *)(a2 + 24) - v7) * v4 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_Buffer__BlockCopy)(
        *(_QWORD *)(a1 + 112),
        0,
        a2,
        (unsigned int)(v4 * v7));
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      a2,
      *(unsigned int *)(a1 + 40),
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    *(_DWORD *)(a1 + 40) = (int)(*(_DWORD *)(a1 + 40) + a3) % *(_DWORD *)(a1 + 28);
    return a3;
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_AudioOutDelayControl_float___Push(v9);
  }
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: public void Push(T[] frame)   [AudioOutDelayControl<float>.Push]
// RVA 0x3FEC488-0x3FEC728
__int64 __fastcall Photon_Voice_AudioOutDelayControl_float___Push(
        __int64 result,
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
  __int64 v12; // x19
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 *v17; // x20
  __int64 v18; // x0
  __int64 v19; // x23
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x8
  __int64 v27; // x9
  __int64 v28; // x19
  _DWORD *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0

  v12 = result;
  if ( (unk_6E365DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__audio_frames_are_not_of_size___1______2_);
    unk_6E365DA = 1;
  }
  if ( *(_BYTE *)(v12 + 68) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_32;
    v13 = *(_QWORD *)(a2 + 24);
    if ( v13 == 0 )
      return result;
    if ( *(_DWORD *)(v12 + 24) == (_DWORD)v13 )
    {
      if ( *(_BYTE *)(v12 + 105) == 0 )
      {
        Photon_Voice_AudioOutDelayControl_float___processFrame(
          v12,
          a2,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 192LL),
          a4,
          a5,
          a6,
          a7,
          a8);
        goto LABEL_28;
      }
      v14 = *(_QWORD *)(v12 + 152);
      if ( v14 != 0 )
      {
        v15 = Photon_Voice_ObjectPool_object__int___New(
                v14,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 208LL));
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
          a2,
          0,
          v15,
          0,
          (unsigned int)(*(_DWORD *)(v12 + 16) * *(_DWORD *)(a2 + 24)),
          0);
        v16 = *(_QWORD *)(v12 + 144);
        if ( v16 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Concurrent_ConcurrentQueue_object___Enqueue)(
            v16,
            v15,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 216LL));
LABEL_28:
          result = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
          *(_DWORD *)(v12 + 84) = result;
          return result;
        }
      }
      goto LABEL_32;
    }
    v17 = *(__int64 **)(v12 + 88);
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
    if ( v18 == 0 )
      goto LABEL_32;
    v19 = *(_QWORD *)(v12 + 96);
    v20 = v18;
    if ( v19 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              *(_QWORD *)(v12 + 96),
              *(_QWORD *)(*(_QWORD *)v18 + 64LL));
      if ( v21 == 0 )
        goto LABEL_34;
    }
    if ( *(_DWORD *)(v20 + 24) == 0 )
      goto LABEL_33;
    *(_QWORD *)(v20 + 32) = v19;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 32, v19);
    HIDWORD(a10) = *(_QWORD *)(a2 + 24);
    v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    v23 = v22;
    if ( v22 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
      if ( v21 == 0 )
        goto LABEL_34;
    }
    if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_33;
    *(_QWORD *)(v20 + 40) = v23;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 40, v23);
    LODWORD(a10) = *(_DWORD *)(v12 + 24);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v25 = v24;
    if ( v24 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
      if ( v21 == 0 )
        goto LABEL_34;
    }
    if ( *(_DWORD *)(v20 + 24) <= 2u )
    {
LABEL_33:
      v21 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_34:
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v31, 0);
      return Photon_Voice_AudioOutDelayControl_float___Flush(v32);
    }
    *(_QWORD *)(v20 + 48) = v25;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 48, v25);
    if ( v17 == nullptr )
    {
LABEL_32:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_33;
    }
    v26 = *v17;
    v27 = *(unsigned __int16 *)(*v17 + 302);
    v28 = StringLiteral__0__audio_frames_are_not_of_size___1______2_;
    if ( *(_WORD *)(*v17 + 302) != 0 )
    {
      v29 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
      while ( *((_QWORD *)v29 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v27;
        v29 += 4;
        if ( v27 == 0 )
          goto LABEL_26;
      }
      v30 = v26 + 16LL * (*v29 + 2) + 312;
    }
    else
    {
LABEL_26:
      v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v17, M_Photon_Voice_ILogger_TypeInfo, 2);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v30)(
             v17,
             1,
             v28,
             v20,
             *(_QWORD *)(v30 + 8));
  }
  return result;
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: public void Flush()   [AudioOutDelayControl<float>.Flush]
// RVA 0x3FEC728-0x3FEC768
__int64 __fastcall Photon_Voice_AudioOutDelayControl_float___Flush(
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
  __int64 v10; // x0
  __int64 v12; // x0

  if ( *(_BYTE *)(a1 + 105) == 0 )
    return Photon_Voice_AudioOutDelayControl_float___processFrame(
             a1,
             0,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 192LL),
             a4,
             a5,
             a6,
             a7,
             a8);
  v10 = *(_QWORD *)(a1 + 144);
  if ( v10 != 0 )
    return System_Collections_Concurrent_ConcurrentQueue_object___Enqueue(
             v10,
             0,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 216LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_AudioOutDelayControl_float___Stop(v12);
}


// ===== Photon.Voice.AudioOutDelayControl<T> :: public virtual void Stop()   [AudioOutDelayControl<float>.Stop]
// RVA 0x3FEC768-0x3FEC770
__int64 __fastcall Photon_Voice_AudioOutDelayControl_float___Stop(__int64 result)
{
  *(_BYTE *)(result + 68) = 0;
  return result;
}


