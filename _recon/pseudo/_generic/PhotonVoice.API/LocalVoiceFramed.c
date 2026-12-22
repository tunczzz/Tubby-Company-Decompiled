// ===== Photon.Voice.LocalVoiceFramed<T> :: protected T[] processFrame(T[] buf, int p0, int p1)   [LocalVoiceFramed<short>.processFrame]
// RVA 0x3CF8078-0x3CF8174
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___processFrame(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5)
{
  unsigned int v8; // w22
  __int64 v10; // x0
  __int64 Item; // x0
  __int64 v12; // x24
  __int64 v13; // x1
  __int64 v14; // x8
  __int64 v15; // x9
  int *v16; // x10
  __int64 v17; // x0
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2

  if ( a3 >= a4 )
    return a2;
  v8 = a3;
  while ( 1 )
  {
    v10 = *(_QWORD *)(a1 + 272);
    if ( v10 == 0 )
      break;
    Item = System_Collections_Generic_List_object___get_Item(
             v10,
             v8,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 16LL));
    if ( Item == 0 )
      break;
    v12 = Item;
    v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 24LL);
    if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 24LL));
    v14 = *(_QWORD *)v12;
    v15 = *(unsigned __int16 *)(*(_QWORD *)v12 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v12 + 302LL) != 0 )
    {
      v16 = (int *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != v13 )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_11;
      }
      v17 = v14 + 16LL * *v16 + 312;
    }
    else
    {
LABEL_11:
      v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v12, v13, 0);
    }
    a2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))v17)(v12, a2, *(_QWORD *)(v17 + 8));
    if ( a2 != 0 && ++v8 != a4 )
      continue;
    return a2;
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LocalVoiceFramed_short___AddPostProcessor(v19, v20, v21);
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: public void AddPostProcessor(IProcessor<T>[] processors)   [LocalVoiceFramed<short>.AddPostProcessor]
// RVA 0x3CF8174-0x3CF82F4
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___AddPostProcessor(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v19; // x8
  unsigned __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x10
  __int64 v26; // x8
  _BYTE *i; // x8
  __int64 v28; // x0
  __int64 v29; // x19
  int v30; // w1
  __int64 v31; // x0
  __int64 v32; // x0

  v15 = *(_QWORD *)(a1 + 184);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( a2 == 0 )
    goto LABEL_19;
  v19 = *(_QWORD *)(a2 + 24);
  if ( (int)v19 >= 1 )
  {
    v20 = 0;
    while ( 1 )
    {
      if ( v20 >= (unsigned int)v19 )
        goto LABEL_17;
      v21 = *(_QWORD *)(a1 + 272);
      if ( v21 == 0 )
        break;
      v22 = *(_QWORD *)(a2 + 32 + 8 * v20);
      v23 = *(_QWORD *)(v21 + 16);
      v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 56LL);
      ++*(_DWORD *)(v21 + 28);
      if ( v23 == 0 )
        break;
      v25 = *(int *)(v21 + 24);
      if ( (unsigned int)v25 >= *(_DWORD *)(v23 + 24) )
      {
        result = System_Collections_Generic_List_object___AddWithResize(
                   v21,
                   v22,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 32) + 192LL) + 112LL));
      }
      else
      {
        v26 = v23 + 8 * v25;
        *(_DWORD *)(v21 + 24) = v25 + 1;
        *(_QWORD *)(v26 + 32) = v22;
        result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v26 + 32);
      }
      LODWORD(v19) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v20 >= (int)v19 )
        goto LABEL_11;
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_18;
  }
LABEL_11:
  a3 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a3 == 0 )
      break;
LABEL_18:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a3);
LABEL_19:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    v29 = v28;
    if ( v30 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
      v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
      return Photon_Voice_LocalVoiceFramed_short___AddPreProcessor(v32);
    }
    a3 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    a10 = a3;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: public void AddPreProcessor(IProcessor<T>[] processors)   [LocalVoiceFramed<short>.AddPreProcessor]
// RVA 0x3CF82F4-0x3CF8434
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___AddPreProcessor(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v19; // x8
  unsigned __int64 v20; // x22
  __int64 v21; // x0
  _BYTE *i; // x8
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x0
  __int64 v27; // x0

  v15 = *(_QWORD *)(a1 + 184);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( a2 == 0 )
    goto LABEL_15;
  v19 = *(_QWORD *)(a2 + 24);
  if ( (int)v19 >= 1 )
  {
    v20 = 0;
    while ( 1 )
    {
      if ( v20 >= (unsigned int)v19 )
        goto LABEL_13;
      v21 = *(_QWORD *)(a1 + 272);
      ++*(_DWORD *)(a1 + 264);
      if ( v21 == 0 )
        break;
      result = System_Collections_Generic_List_object___Insert();
      LODWORD(v19) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v20 >= (int)v19 )
        goto LABEL_7;
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_13:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_14;
  }
LABEL_7:
  a3 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a3 == 0 )
      break;
LABEL_14:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a3);
LABEL_15:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    v24 = v23;
    if ( v25 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
      v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
      return Photon_Voice_LocalVoiceFramed_short___RemoveProcessor(v27);
    }
    a3 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a10 = a3;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: public void RemoveProcessor(IProcessor<T>[] processors)   [LocalVoiceFramed<short>.RemoveProcessor]
// RVA 0x3CF8434-0x3CF85B0
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___RemoveProcessor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v19; // x8
  unsigned __int64 v20; // x23
  __int64 v21; // x0
  int v22; // w8
  __int64 v23; // x0
  _BYTE *i; // x8
  __int64 v25; // x0
  __int64 v26; // x19
  int v27; // w1
  __int64 v28; // x0
  __int64 v29; // x0

  v15 = *(_QWORD *)(a1 + 184);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( a2 == 0 )
    goto LABEL_21;
  v19 = *(_QWORD *)(a2 + 24);
  if ( (int)v19 >= 1 )
  {
    v20 = 0;
    while ( v20 < (unsigned int)v19 )
    {
      v21 = *(_QWORD *)(a1 + 272);
      if ( v21 == 0 )
        goto LABEL_18;
      result = System_Collections_Generic_List_object___IndexOf();
      if ( (result & 0x80000000) == 0 )
      {
        v22 = *(_DWORD *)(a1 + 264);
        if ( (int)result < v22 )
          *(_DWORD *)(a1 + 264) = v22 - 1;
        v23 = *(_QWORD *)(a1 + 272);
        if ( v23 == 0 )
          goto LABEL_19;
        result = System_Collections_Generic_List_object___Remove();
      }
      LODWORD(v19) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v20 >= (int)v19 )
        goto LABEL_12;
    }
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_18:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_19:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v23);
    goto LABEL_20;
  }
LABEL_12:
  a3 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( a3 == 0 )
      break;
LABEL_20:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a3);
LABEL_21:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    v26 = v25;
    if ( v27 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
      v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
      return Photon_Voice_LocalVoiceFramed_short___ClearProcessors(v29);
    }
    a3 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a9 = a3;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: public void ClearProcessors()   [LocalVoiceFramed<short>.ClearProcessors]
// RVA 0x3CF85B0-0x3CF869C
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___ClearProcessors(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v17; // x8
  int v18; // w2
  int v19; // w9
  __int64 v20; // x20
  _BYTE *i; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7

  v15 = *(_QWORD *)(a1 + 184);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = *(_QWORD *)(a1 + 272);
  if ( v17 == 0 )
    goto LABEL_9;
  v18 = *(_DWORD *)(v17 + 24);
  v19 = *(_DWORD *)(v17 + 28) + 1;
  *(_DWORD *)(v17 + 24) = 0;
  *(_DWORD *)(v17 + 28) = v19;
  if ( v18 >= 1 )
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v17 + 16), 0);
  v20 = 0;
  *(_DWORD *)(a1 + 264) = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v20 == 0 )
      break;
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
LABEL_9:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    v23 = v22;
    if ( v24 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
      return Photon_Voice_LocalVoiceFramed_short____ctor(v26, v27, v28, v29, v30, v31, v32, v33);
    }
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a9 = v20;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: internal void .ctor(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, int inSampleRate, int channelId, VoiceCreateOptions opt)   [LocalVoiceFramed<short>..ctor]
// RVA 0x3CF869C-0x3CF8EC0
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short____ctor(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        int a5,
        unsigned int a6,
        __int128 *a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x26
  __int64 v26; // x0
  __int64 v27; // x26
  __int64 v28; // x26
  __int128 v29; // q1
  __int128 v30; // q2
  __int64 v31; // x8
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // x7
  int FrameSize; // w0
  int v36; // w8
  unsigned int v37; // w22
  __int64 v38; // x8
  __int64 v39; // x23
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 *v47; // x22
  __int64 v48; // x23
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x21
  __int64 v53; // x9
  _DWORD *v54; // x10
  __int64 v55; // x0
  unsigned int v56; // w0
  unsigned int v57; // w24
  unsigned int v58; // w25
  unsigned int v59; // w22
  unsigned int v60; // w23
  __int64 v61; // x8
  __int64 v62; // x26
  __int64 v63; // x7
  __int64 v64; // x8
  __int64 *v65; // x22
  __int64 v66; // x23
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x8
  __int64 v71; // x21
  __int64 v72; // x9
  _DWORD *v73; // x10
  __int64 v74; // x0
  __int64 v75; // x21
  int v76; // w22
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x8
  __int64 v80; // x19
  __int64 v82; // x20
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x20
  __int64 v86; // x21
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x22
  __int64 v90; // x20
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x20
  __int64 v96; // x0
  __int64 v97; // x21
  __int64 v98; // x0

  HIDWORD(a16) = a5;
  if ( (unk_6E35BB0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_AutoResetEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___No_resampling_required__Framer__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Local_voice__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__do_not_match__Resampling_will_occur_before_encoding__Framer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__audio_source_frequency_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__audio_source_frequency_and_encoder_sampling_rate_are_the_sa);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__and_encoder_sampling_rate_);
    unk_6E35BB0 = 1;
  }
  v23 = *(_QWORD *)(a8 + 32);
  LODWORD(a16) = 0;
  v24 = *(_QWORD *)(*(_QWORD *)(v23 + 192) + 8LL);
  if ( (*(_WORD *)(v24 + 309) & 1) == 0 )
    v24 = ((__int64 (*)(void))unk_2DBCA18)();
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v24);
  System_Collections_Generic_List_object____ctor(v25, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 96LL));
  *(_QWORD *)(a1 + 272) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v25);
  v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 104LL);
  if ( (*(_WORD *)(v26 + 309) & 1) == 0 )
    v26 = ((__int64 (*)(void))unk_2DBCA18)();
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
  System_Collections_Generic_Queue_object____ctor(v27, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 112LL));
  *(_QWORD *)(a1 + 288) = v27;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v27);
  v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_AutoResetEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_AutoResetEvent___ctor)(v28, 0, 0);
  *(_QWORD *)(a1 + 296) = v28;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v28);
  v29 = a4[1];
  v30 = a4[2];
  v31 = *((_QWORD *)a7 + 4);
  a12 = *a4;
  a13 = v29;
  v32 = *a7;
  v33 = a7[1];
  a14 = v30;
  a11 = v31;
  a9 = v32;
  a10 = v33;
  Photon_Voice_LocalVoice___ctor_0(a1, a2, a3, (__int64)&a12, a6, (__int64)&a9, 0, v34);
  if ( (unsigned int)Photon_Voice_VoiceInfo__get_FrameSize((int *)a4) == 0 )
    goto LABEL_56;
  if ( SHIDWORD(a16) <= 0 )
  {
    ((void (__fastcall *)(__int64))unk_296F2D4)(a1);
    v85 = *(_QWORD *)(a1 + 208);
    v86 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a16 + 4, 0);
    v87 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___invalid_input_sample_rate_);
    v84 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v85, v87, v86, 0);
    goto LABEL_59;
  }
  FrameSize = Photon_Voice_VoiceInfo__get_FrameSize((int *)a4);
  v36 = *((_DWORD *)a4 + 1);
  *(_DWORD *)(a1 + 304) = FrameSize;
  if ( v36 == 0 || HIDWORD(a16) == v36 )
  {
    v37 = Photon_Voice_VoiceInfo__get_FrameSize((int *)a4);
    v38 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 144LL);
    if ( (*(_WORD *)(v38 + 309) & 1) == 0 )
      v38 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 144LL));
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v38);
    Photon_Voice_Framer_short____ctor(
      v39,
      v37,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 152LL),
      v40,
      v41,
      v42,
      v43,
      v44);
    *(_QWORD *)(a1 + 256) = v39;
    v45 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v39);
    v46 = *(_QWORD *)(a1 + 144);
    if ( v46 == 0 )
      goto LABEL_55;
    v47 = *(__int64 **)(v46 + 24);
    v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v45 == 0 )
      goto LABEL_55;
    v48 = v45;
    if ( *(_DWORD *)(v45 + 24) != 0 )
    {
      *(_QWORD *)(v45 + 32) = StringLiteral__PV__Local_voice__;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v45 + 32);
      v49 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 128, 0);
      if ( (*(_DWORD *)(v48 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v48 + 40) = v49;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 40, v49);
        if ( *(_DWORD *)(v48 + 24) > 2u )
        {
          *(_QWORD *)(v48 + 48) = StringLiteral__audio_source_frequency_and_encoder_sampling_rate_are_the_sa;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v48 + 48);
          LODWORD(a16) = *((_DWORD *)a4 + 1);
          v50 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a16, 0);
          if ( (*(_DWORD *)(v48 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v48 + 56) = v50;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 56, v50);
            if ( *(_DWORD *)(v48 + 24) > 4u )
            {
              *(_QWORD *)(v48 + 64) = StringLiteral___No_resampling_required__Framer__;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v48 + 64);
              v45 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v48, 0);
              if ( v47 != nullptr )
              {
                v51 = *v47;
                v52 = v45;
                v53 = *(unsigned __int16 *)(*v47 + 302);
                if ( *(_WORD *)(*v47 + 302) != 0 )
                {
                  v54 = (_DWORD *)(*(_QWORD *)(v51 + 176) + 8LL);
                  while ( *((_QWORD *)v54 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v53;
                    v54 += 4;
                    if ( v53 == 0 )
                      goto LABEL_25;
                  }
                  v55 = v51 + 16LL * (*v54 + 1) + 312;
                }
                else
                {
LABEL_25:
                  v55 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                          v47,
                          M_Photon_Voice_ILogger_TypeInfo,
                          1);
                }
                v45 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v55)(
                        v47,
                        3,
                        v52,
                        *(_QWORD *)(v55 + 8));
                goto LABEL_50;
              }
LABEL_55:
              ((void (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_56:
              ((void (__fastcall *)(__int64))unk_296F2D4)(a1);
              v82 = *(_QWORD *)(a1 + 208);
              v83 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___non_0_frame_size_required_for_framed_stream);
              v84 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v82, v83, 0);
LABEL_59:
              v95 = v84;
              v96 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
              v97 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v96);
              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v97, v95, 0);
              v98 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v97, a8);
              return Photon_Voice_LocalVoiceFramed_short___get_OptimalSourceFrameSize(v98);
            }
          }
        }
      }
    }
LABEL_54:
    v45 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_55;
  }
  if ( v36 < 1 || SHIDWORD(a16) / v36 > 10 || v36 / SHIDWORD(a16) >= 11 )
  {
    v88 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_string___TypeInfo);
    v89 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v88, 5);
    ((void (__fastcall *)(__int64))unk_296F2D4)(a1);
    v90 = *(_QWORD *)(a1 + 208);
    ((void (__fastcall *)(__int64))unk_296F2D4)(v89);
    ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v89, 0, v90);
    v91 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___unsupported_values_for_resamling_ratio__);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v89, 1, v91);
    LODWORD(a16) = *((_DWORD *)a4 + 1);
    v92 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a16, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v89, 2, v92);
    v93 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___45);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v89, 3, v93);
    v94 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a16 + 4, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v89, 4, v94);
    v84 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v89, 0);
    goto LABEL_59;
  }
  v56 = Photon_Voice_VoiceInfo__get_FrameSize((int *)a4);
  v57 = HIDWORD(a16);
  v58 = v56;
  v60 = *((_DWORD *)a4 + 1);
  v59 = *((_DWORD *)a4 + 2);
  v61 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 128LL);
  if ( (*(_WORD *)(v61 + 309) & 1) == 0 )
    v61 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 128LL));
  v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v61);
  Photon_Voice_FramerResampler_short____ctor(
    v62,
    v58,
    v59,
    v60,
    v57,
    1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 136LL),
    v63);
  *(_QWORD *)(a1 + 256) = v62;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v62);
  v45 = Photon_Voice_VoiceInfo__get_FrameSize((int *)a4);
  v64 = *(_QWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 304) = HIDWORD(a16) * (int)v45 / *((_DWORD *)a4 + 1);
  if ( v64 == 0 )
    goto LABEL_55;
  v65 = *(__int64 **)(v64 + 24);
  v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
  if ( v45 == 0 )
    goto LABEL_55;
  v66 = v45;
  if ( *(_DWORD *)(v45 + 24) == 0 )
    goto LABEL_54;
  *(_QWORD *)(v45 + 32) = StringLiteral__PV__Local_voice__;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v45 + 32);
  v67 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 128, 0);
  if ( (*(_DWORD *)(v66 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_54;
  *(_QWORD *)(v66 + 40) = v67;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v66 + 40, v67);
  if ( *(_DWORD *)(v66 + 24) <= 2u )
    goto LABEL_54;
  *(_QWORD *)(v66 + 48) = StringLiteral__audio_source_frequency_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v66 + 48);
  v68 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a16 + 4, 0);
  if ( (*(_DWORD *)(v66 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_54;
  *(_QWORD *)(v66 + 56) = v68;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v66 + 56, v68);
  if ( *(_DWORD *)(v66 + 24) <= 4u )
    goto LABEL_54;
  *(_QWORD *)(v66 + 64) = StringLiteral__and_encoder_sampling_rate_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v66 + 64);
  LODWORD(a16) = *((_DWORD *)a4 + 1);
  v69 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a16, 0);
  if ( *(_DWORD *)(v66 + 24) <= 5u )
    goto LABEL_54;
  *(_QWORD *)(v66 + 72) = v69;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v66 + 72, v69);
  if ( *(_DWORD *)(v66 + 24) <= 6u )
    goto LABEL_54;
  *(_QWORD *)(v66 + 80) = StringLiteral__do_not_match__Resampling_will_occur_before_encoding__Framer;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v66 + 80);
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v66, 0);
  if ( v65 == nullptr )
    goto LABEL_55;
  v70 = *v65;
  v71 = v45;
  v72 = *(unsigned __int16 *)(*v65 + 302);
  if ( *(_WORD *)(*v65 + 302) != 0 )
  {
    v73 = (_DWORD *)(*(_QWORD *)(v70 + 176) + 8LL);
    while ( *((_QWORD *)v73 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v72;
      v73 += 4;
      if ( v72 == 0 )
        goto LABEL_45;
    }
    v74 = v70 + 16LL * (*v73 + 1) + 312;
  }
  else
  {
LABEL_45:
    v74 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v65, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  v45 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v74)(v65, 2, v71, *(_QWORD *)(v74 + 8));
LABEL_50:
  if ( a1 == 0 )
    goto LABEL_55;
  v75 = *(_QWORD *)(a1 + 200);
  v76 = *(_DWORD *)(a1 + 304);
  v77 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 32) + 192LL) + 168LL);
  if ( (*(_WORD *)(v77 + 309) & 1) == 0 )
    v77 = ((__int64 (*)(void))unk_2DBCA18)();
  v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v77);
  v79 = *(_QWORD *)(a8 + 32);
  v80 = v78;
  Photon_Voice_ArrayPoolSet_short____ctor(v78, 50, v75, v76, 5u, *(_QWORD *)(*(_QWORD *)(v79 + 192) + 176LL));
  *(_QWORD *)(a1 + 312) = v80;
  return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 312, v80);
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: public int get_OptimalSourceFrameSize()   [LocalVoiceFramed<short>.get_OptimalSourceFrameSize]
// RVA 0x3CF8EC0-0x3CF8EC8
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___get_OptimalSourceFrameSize(__int64 a1)
{
  return *(unsigned int *)(a1 + 304);
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: private void set_OptimalSourceFrameSize(int value)   [LocalVoiceFramed<short>.set_OptimalSourceFrameSize]
// RVA 0x3CF8EC8-0x3CF8ED0
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___set_OptimalSourceFrameSize(__int64 result, int a2)
{
  *(_DWORD *)(result + 304) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: public ObjectFactory<T[], int> get_BufferFactory()   [LocalVoiceFramed<short>.get_BufferFactory]
// RVA 0x3CF8ED0-0x3CF8ED8
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___get_BufferFactory(__int64 a1)
{
  return *(_QWORD *)(a1 + 312);
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: public bool get_PushDataAsyncReady()   [LocalVoiceFramed<short>.get_PushDataAsyncReady]
// RVA 0x3CF8ED8-0x3CF8FB0
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___get_PushDataAsyncReady(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x19
  bool v19; // cc
  _BYTE *v20; // x8
  unsigned int i; // w20
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x2

  v15 = *(_QWORD *)(a1 + 288);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  v16 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = *(_QWORD *)(a1 + 288);
  if ( v17 == 0 )
    goto LABEL_10;
  v18 = 0;
  v19 = *(_DWORD *)(v17 + 32) < 49;
  v20 = (char *)&a12 + 4;
  for ( i = v19; ; i = 0 )
  {
    if ( *v20 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v18 == 0 )
      return i;
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_10:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v24 = v23;
    if ( v25 != 1 )
      break;
    v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a9 = v18;
    ((void (*)(void))__cxa_end_catch)();
    v20 = a10;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return Photon_Voice_LocalVoiceFramed_short___PushDataAsync(v27, v28, v29);
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: public void PushDataAsync(T[] buf)   [LocalVoiceFramed<short>.PushDataAsync]
// RVA 0x3CF8FB0-0x3CF94A4
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___PushDataAsync(
        _BYTE *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _DWORD *a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  int v17; // w22
  __int64 result; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x8
  __int64 *v27; // x22
  __int64 v28; // x8
  __int64 v29; // x23
  __int64 v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x8
  unsigned int v35; // w21
  __int64 v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x23
  __int64 v40; // x22
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  _BYTE *i; // x8
  __int64 *v45; // x22
  __int64 v46; // x1
  __int64 v47; // x8
  unsigned int v48; // w21
  __int64 v49; // x9
  _DWORD *v50; // x10
  __int64 v51; // x0
  int v52; // w8
  __int64 v53; // x9
  __int64 v54; // x21
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 v57; // x21
  __int64 v58; // x9
  _DWORD *v59; // x10
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x20
  int v63; // w1
  __int64 v64; // x0
  __int64 v65; // x0

  if ( (unk_6E35BB1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___PushData_queue_overflow__Frames_skipped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Starting_data_encode_thread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Enc);
    unk_6E35BB1 = 1;
  }
  v17 = (unsigned __int8)a1[176];
  a14 = 0;
  BYTE4(a13) = 0;
  LODWORD(a13) = 0;
  result = ((__int64 (*)(void))unk_2D839D8)();
  if ( v17 == 0 )
  {
    if ( a1[152] != 0 )
    {
      if ( a1[280] == 0 )
      {
        v26 = *((_QWORD *)a1 + 18);
        if ( v26 == 0 )
          goto LABEL_56;
        v27 = *(__int64 **)(v26 + 24);
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                   *((_QWORD *)a1 + 26),
                   StringLiteral___Starting_data_encode_thread,
                   0);
        if ( v27 == nullptr )
          goto LABEL_56;
        v28 = *v27;
        v29 = result;
        v30 = *(unsigned __int16 *)(*v27 + 302);
        if ( *(_WORD *)(*v27 + 302) != 0 )
        {
          v31 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
          while ( *((_QWORD *)v31 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v30;
            v31 += 4;
            if ( v30 == 0 )
              goto LABEL_12;
          }
          v32 = v28 + 16LL * (*v31 + 1) + 312;
        }
        else
        {
LABEL_12:
          v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v27,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v32)(v27, 3, v29, *(_QWORD *)(v32 + 8));
        v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
        ((void (__fastcall *)(__int64, _BYTE *, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
          v39,
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 216LL),
          0);
        v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(v40, v39, 0);
        if ( v40 == 0 )
          goto LABEL_56;
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(v40, 0);
        v41 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                StringLiteral__PV__Enc,
                *((_QWORD *)a1 + 24),
                0);
        Photon_Voice_Util__SetThreadName(v40, v41);
        a1[280] = 1;
      }
      result = Photon_Voice_LocalVoiceFramed_short___get_PushDataAsyncReady(
                 (__int64)a1,
                 v19,
                 v20,
                 v21,
                 v22,
                 v23,
                 v24,
                 v25);
      if ( (result & 1) != 0 )
      {
        v42 = *((_QWORD *)a1 + 36);
        BYTE4(a13) = 0;
        a10 = nullptr;
        a11 = (char *)&a13 + 4;
        a14 = v42;
        a12 = &a14;
        ((void (*)(void))System_Threading_Monitor__Enter_0)();
        v43 = *((_QWORD *)a1 + 36);
        if ( v43 == 0 )
          goto LABEL_58;
        System_Collections_Generic_Queue_object___Enqueue(
          v43,
          a2,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 232LL));
        a2 = nullptr;
        for ( i = (char *)&a13 + 4; ; i = a11 )
        {
          if ( *i != 0 )
            ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
          if ( a2 == nullptr )
          {
            result = *((_QWORD *)a1 + 37);
            if ( result != 0 )
              return ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_EventWaitHandle__Set)(result, 0);
LABEL_56:
            ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
          }
          v43 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83BD8)(a2);
LABEL_58:
          v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
          v62 = v61;
          if ( v63 != 1 )
            break;
          a2 = *(_DWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v61);
          a10 = a2;
          ((void (*)(void))__cxa_end_catch)();
        }
        ((void (__fastcall *)(_DWORD **))unk_2972FFC)(&a10);
        v64 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v62);
        v65 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v64);
        return Photon_Voice_LocalVoiceFramed_short___PushDataAsyncThread(v65);
      }
      else
      {
        if ( a2 == nullptr )
          goto LABEL_56;
        v45 = *((__int64 **)a1 + 39);
        if ( v45 == nullptr )
          goto LABEL_56;
        v46 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 184LL);
        if ( (*(_WORD *)(v46 + 309) & 1) == 0 )
          v46 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL)
                                                                        + 184LL));
        v47 = *v45;
        v48 = a2[6];
        v49 = *(unsigned __int16 *)(*v45 + 302);
        if ( *(_WORD *)(*v45 + 302) != 0 )
        {
          v50 = (_DWORD *)(*(_QWORD *)(v47 + 176) + 8LL);
          while ( *((_QWORD *)v50 - 1) != v46 )
          {
            --v49;
            v50 += 4;
            if ( v49 == 0 )
              goto LABEL_43;
          }
          v51 = v47 + 16LL * (*v50 + 3) + 312;
        }
        else
        {
LABEL_43:
          v51 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v45, v46, 3);
        }
        result = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, _QWORD))v51)(
                   v45,
                   a2,
                   v48,
                   *(_QWORD *)(v51 + 8));
        v52 = *((_DWORD *)a1 + 81);
        if ( v52 == *((_DWORD *)a1 + 80) )
        {
          v53 = *((_QWORD *)a1 + 18);
          if ( v53 == 0 )
            goto LABEL_56;
          a2 = *(_DWORD **)(v53 + 24);
          v54 = *((_QWORD *)a1 + 26);
          LODWORD(a13) = v52 + 1;
          v55 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a13, 0);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                     v54,
                     StringLiteral___PushData_queue_overflow__Frames_skipped__,
                     v55,
                     0);
          if ( a2 == nullptr )
            goto LABEL_56;
          v56 = *(_QWORD *)a2;
          v57 = result;
          v58 = *(unsigned __int16 *)(*(_QWORD *)a2 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a2 + 302LL) != 0 )
          {
            v59 = (_DWORD *)(*(_QWORD *)(v56 + 176) + 8LL);
            while ( *((_QWORD *)v59 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v58;
              v59 += 4;
              if ( v58 == 0 )
                goto LABEL_52;
            }
            v60 = v56 + 16LL * (*v59 + 1) + 312;
          }
          else
          {
LABEL_52:
            v60 = ((__int64 (__fastcall *)(_DWORD *, _QWORD, __int64))unk_2DBCD4C)(
                    a2,
                    M_Photon_Voice_ILogger_TypeInfo,
                    1);
          }
          result = (*(__int64 (__fastcall **)(_DWORD *, __int64, __int64, _QWORD))v60)(a2, 2, v57, *(_QWORD *)(v60 + 8));
          v52 = *((_DWORD *)a1 + 81);
          *((_DWORD *)a1 + 80) = v52 + 10;
        }
        *((_DWORD *)a1 + 81) = v52 + 1;
      }
    }
    else
    {
      result = Photon_Voice_LocalVoiceFramed_short___PushData(
                 a1,
                 a2,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 200LL));
      if ( a2 == nullptr )
        goto LABEL_56;
      a1 = *((_BYTE **)a1 + 39);
      if ( a1 == nullptr )
        goto LABEL_56;
      v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 184LL);
      if ( (*(_WORD *)(v33 + 309) & 1) == 0 )
        v33 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 184LL));
      v34 = *(_QWORD *)a1;
      v35 = a2[6];
      v36 = *(unsigned __int16 *)(*(_QWORD *)a1 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a1 + 302LL) != 0 )
      {
        v37 = (_DWORD *)(*(_QWORD *)(v34 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != v33 )
        {
          --v36;
          v37 += 4;
          if ( v36 == 0 )
            goto LABEL_21;
        }
        v38 = v34 + 16LL * (*v37 + 3) + 312;
      }
      else
      {
LABEL_21:
        v38 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64))unk_2DBCD4C)(a1, v33, 3);
      }
      return (*(__int64 (__fastcall **)(_BYTE *, _DWORD *, _QWORD, _QWORD))v38)(a1, a2, v35, *(_QWORD *)(v38 + 8));
    }
  }
  return result;
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: private void PushDataAsyncThread()   [LocalVoiceFramed<short>.PushDataAsyncThread]
// RVA 0x3CF94A4-0x3CF98B8
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___PushDataAsyncThread(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 *a14,
        __int64 a15,
        int a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v21; // x21
  int v22; // w8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 *v29; // x21
  __int64 v30; // x1
  __int64 v31; // x8
  unsigned int v32; // w22
  __int64 v33; // x9
  _DWORD *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  int v37; // w1
  __int64 v38; // x20
  int v39; // w21
  _QWORD **v40; // x20
  __int64 v41; // x0
  int v42; // w24
  __int64 v43; // x0
  __int64 v44; // x9
  __int64 v45; // x21
  __int64 v46; // x22
  __int64 v47; // x23
  __int64 v48; // x2
  __int64 v49; // x0
  __int64 v50; // x22
  __int64 v51; // x0
  int v52; // w1
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x1
  __int64 v56; // x2

  a20 = a1;
  v21 = a1;
  if ( (unk_6E35BB2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___Exiting_data_encode_thread);
    unk_6E35BB2 = 1;
  }
  v22 = *(unsigned __int8 *)(v21 + 328);
  a18 = 0;
  BYTE4(a17) = 0;
  a16 = 0;
  a13 = 0;
  a14 = &a20;
  if ( v22 != 0 )
    return ((__int64 (__fastcall *)(__int64 *))unk_299E9FC)(&a13);
  while ( 1 )
  {
    v24 = *(_QWORD *)(v21 + 296);
    if ( v24 == 0 )
      break;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 488LL))(v24, *(_QWORD *)(*(_QWORD *)v24 + 496LL));
    while ( 1 )
    {
      if ( *(_BYTE *)(a20 + 328) != 0 )
        return ((__int64 (__fastcall *)(__int64 *))unk_299E9FC)(&a13);
      v25 = *(_QWORD *)(a20 + 288);
      BYTE4(a17) = 0;
      a10 = 0;
      a11 = (char *)&a17 + 4;
      a18 = v25;
      a12 = &a18;
      ((void (*)(void))System_Threading_Monitor__Enter_0)();
      v26 = *(_QWORD *)(a20 + 288);
      if ( v26 == 0 )
      {
        v36 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_30;
      }
      if ( *(int *)(v26 + 32) < 1 )
        v27 = 0;
      else
        v27 = System_Collections_Generic_Queue_object___Dequeue(
                v26,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 240LL));
      if ( BYTE4(a17) != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      v21 = a20;
      if ( v27 == 0 )
        break;
      v28 = Photon_Voice_LocalVoiceFramed_short___PushData(
              a20,
              v27,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 200LL));
      v29 = *(__int64 **)(a20 + 312);
      if ( v29 == nullptr )
      {
        v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
        goto LABEL_29;
      }
      v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 184LL);
      if ( (*(_WORD *)(v30 + 309) & 1) == 0 )
        v30 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 184LL));
      v31 = *v29;
      v32 = *(_DWORD *)(v27 + 24);
      v33 = *(unsigned __int16 *)(*v29 + 302);
      if ( *(_WORD *)(*v29 + 302) != 0 )
      {
        v34 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
        while ( *((_QWORD *)v34 - 1) != v30 )
        {
          --v33;
          v34 += 4;
          if ( v33 == 0 )
            goto LABEL_22;
        }
        v35 = v31 + 16LL * (*v34 + 3) + 312;
      }
      else
      {
LABEL_22:
        v35 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v29, v30, 3);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))v35)(v29, v27, v32, *(_QWORD *)(v35 + 8));
    }
    if ( *(_BYTE *)(a20 + 328) != 0 )
      return ((__int64 (__fastcall *)(_QWORD))unk_299E9FC)(&a13);
  }
LABEL_29:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_30:
  v38 = v36;
  v39 = v37;
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  if ( v39 == 1 )
  {
    v40 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
    v41 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v41, **v40) & 1) != 0 )
    {
      v42 = a16;
      v40 = (_QWORD **)*v40;
      *(&a15 + a16) = (__int64)v40;
      a16 = v42 + 1;
      v43 = ((__int64 (*)(void))__cxa_end_catch)();
      v44 = *(_QWORD *)(a20 + 144);
      if ( v44 != 0 )
      {
        v45 = *(_QWORD *)(v44 + 24);
        v46 = *(_QWORD *)(a20 + 208);
        v47 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Exception_in_encode_thread__);
        if ( v40 != nullptr )
          v48 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v40)[45])(v40, (*v40)[46]);
        else
          v48 = 0;
        v49 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v46, v47, v48, 0);
        if ( v45 == 0 )
          v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
        v50 = v49;
        v51 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Voice_ILogger_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, __int64, __int64, __int64))unk_299E980)(1, v51, v45, 1, v50);
        a16 = v42;
        v38 = ((__int64 (__fastcall *)(_QWORD **, __int64))unk_2D83AA4)(v40, a2);
        v39 = v52;
        goto LABEL_31;
      }
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v43);
    }
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v40;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
LABEL_31:
  if ( v39 == 1 )
  {
    a13 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
    ((void (*)(void))__cxa_end_catch)();
    return ((__int64 (__fastcall *)(_QWORD))unk_299E9FC)(&a13);
  }
  ((void (__fastcall *)(__int64 *))unk_299E9FC)(&a13);
  v53 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
  v54 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v53);
  return Photon_Voice_LocalVoiceFramed_short___PushData(v54, v55, v56);
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: public void PushData(T[] buf)   [LocalVoiceFramed<short>.PushData]
// RVA 0x3CF98B8-0x3CF9FDC
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___PushData(
        __int64 result,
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
        _BYTE *a12,
        __int64 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x22
  __int64 v19; // x20
  __int64 v20; // x22
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x1
  __int64 v29; // x8
  __int64 v30; // x9
  int *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x21
  __int64 v41; // x1
  __int64 v42; // x8
  __int64 v43; // x9
  int *v44; // x10
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x1
  __int64 v48; // x8
  __int64 v49; // x21
  __int64 v50; // x8
  __int64 v51; // x23
  __int64 v52; // x24
  int v53; // w8
  __int64 v54; // x8
  __int64 v55; // x9
  _DWORD *v56; // x10
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x25
  __int64 v60; // x8
  __int64 v61; // x9
  int *v62; // x10
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x9
  int *v66; // x10
  __int64 v67; // x0
  int v68; // w8
  __int64 v69; // x8
  __int64 v70; // x9
  _DWORD *v71; // x10
  __int64 v72; // x0
  __int64 v73; // x23
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x21
  int v79; // w1
  __int64 v80; // x0
  __int64 v81; // x0

  v16 = 115560448;
  v19 = result;
  if ( (unk_6E35BB3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IEncoder_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    unk_6E35BB3 = 1;
  }
  a16 = 0;
  BYTE4(a15) = 0;
  a14 = 0;
  if ( v19 == 0 )
    goto LABEL_102;
  if ( *(_BYTE *)(v19 + 16) != 0 )
  {
    v20 = *(_QWORD *)(v19 + 120);
    v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 248LL);
    if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
      v21 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 248LL));
    if ( ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v20, v21) != 0 )
    {
      v22 = *(_QWORD *)(v19 + 184);
      BYTE4(a15) = 0;
      a11 = 0;
      a12 = (char *)&a15 + 4;
      a16 = v22;
      a13 = &a16;
      v23 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
      v16 = *(unsigned __int8 *)(v19 + 176);
      ((void (__fastcall *)(__int64))unk_2D839D8)(v23);
      if ( (_DWORD)v16 == 0 )
      {
        v24 = Photon_Voice_LocalVoiceFramed_short___processFrame(
                v19,
                a2,
                0,
                *(_DWORD *)(v19 + 264),
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 256LL));
        if ( v24 != 0 )
        {
          v25 = *(_QWORD *)(v19 + 256);
          if ( v25 == 0 )
            goto LABEL_105;
          v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 376LL))(v25);
          v27 = v26;
          if ( v26 == 0 )
            goto LABEL_106;
          v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 272LL);
          if ( (*(_WORD *)(v28 + 309) & 1) == 0 )
            v28 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL)
                                                                          + 272LL));
          v29 = *(_QWORD *)v27;
          v30 = *(unsigned __int16 *)(*(_QWORD *)v27 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v27 + 302LL) != 0 )
          {
            v31 = (int *)(*(_QWORD *)(v29 + 176) + 8LL);
            while ( *((_QWORD *)v31 - 1) != v28 )
            {
              --v30;
              v31 += 4;
              if ( v30 == 0 )
                goto LABEL_18;
            }
            v32 = v29 + 16LL * *v31 + 312;
          }
          else
          {
LABEL_18:
            v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v27, v28, 0);
          }
          v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))v32)(v27, *(_QWORD *)(v32 + 8));
          v34 = v33;
          a14 = v33;
          if ( v33 == 0 )
            goto LABEL_92;
          while ( 1 )
          {
            v35 = *(_QWORD *)v34;
            v36 = *(unsigned __int16 *)(*(_QWORD *)v34 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v34 + 302LL) != 0 )
            {
              v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
              while ( *((_QWORD *)v37 - 1) != M_System_Collections_IEnumerator_TypeInfo )
              {
                --v36;
                v37 += 4;
                if ( v36 == 0 )
                  goto LABEL_25;
              }
              v38 = v35 + 16LL * *v37 + 312;
            }
            else
            {
LABEL_25:
              v38 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                      v34,
                      M_System_Collections_IEnumerator_TypeInfo,
                      0);
            }
            v39 = (*(__int64 (__fastcall **)(__int64, _QWORD))v38)(v34, *(_QWORD *)(v38 + 8));
            if ( (v39 & 1) == 0 )
            {
              v16 = 2;
              a2 = a14;
              if ( a14 == 0 )
                goto LABEL_86;
              v64 = *(_QWORD *)a14;
              v65 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
              {
                v66 = (int *)(*(_QWORD *)(v64 + 176) + 8LL);
                while ( *((_QWORD *)v66 - 1) != M_System_IDisposable_TypeInfo )
                {
                  --v65;
                  v66 += 4;
                  if ( v65 == 0 )
                    goto LABEL_72;
                }
                v67 = v64 + 16LL * *v66 + 312;
              }
              else
              {
LABEL_72:
                v67 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                        a14,
                        M_System_IDisposable_TypeInfo,
                        0);
              }
              (*(void (__fastcall **)(__int64, _QWORD))v67)(a2, *(_QWORD *)(v67 + 8));
              goto LABEL_86;
            }
            v40 = a14;
            if ( a14 == 0 )
              goto LABEL_94;
            v41 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 288LL);
            if ( (*(_WORD *)(v41 + 309) & 1) == 0 )
              v41 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL)
                                                                            + 288LL));
            v42 = *(_QWORD *)v40;
            v43 = *(unsigned __int16 *)(*(_QWORD *)v40 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v40 + 302LL) != 0 )
            {
              v44 = (int *)(*(_QWORD *)(v42 + 176) + 8LL);
              while ( *((_QWORD *)v44 - 1) != v41 )
              {
                --v43;
                v44 += 4;
                if ( v43 == 0 )
                  goto LABEL_35;
              }
              v45 = v42 + 16LL * *v44 + 312;
            }
            else
            {
LABEL_35:
              v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v40, v41, 0);
            }
            v46 = (*(__int64 (__fastcall **)(__int64, _QWORD))v45)(v40, *(_QWORD *)(v45 + 8));
            v47 = v46;
            v48 = *(_QWORD *)(v19 + 272);
            if ( v48 == 0 )
              goto LABEL_93;
            v33 = Photon_Voice_LocalVoiceFramed_short___processFrame(
                    v19,
                    v46,
                    *(_DWORD *)(v19 + 264),
                    *(_DWORD *)(v48 + 24),
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 256LL));
            v49 = v33;
            if ( v33 != 0 )
            {
              v50 = *(_QWORD *)(a3 + 32);
              *(_DWORD *)(v19 + 332) = 0;
              v16 = *(_QWORD *)(v19 + 120);
              v51 = *(_QWORD *)(*(_QWORD *)(v50 + 192) + 248LL);
              if ( (*(_WORD *)(v51 + 309) & 1) == 0 )
                v51 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v51);
              if ( v16 == 0 )
                goto LABEL_95;
              if ( ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v16, v51) == 0 )
                goto LABEL_91;
              v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 248LL);
              if ( (*(_WORD *)(v51 + 309) & 1) != 0 )
              {
                v52 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 248LL);
              }
              else
              {
                v52 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL)
                                                                              + 248LL));
                v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 248LL);
                if ( (*(_WORD *)(v51 + 309) & 1) == 0 )
                  v51 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32)
                                                                                            + 192LL)
                                                                                + 248LL));
              }
              v58 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v16, v51);
              v59 = v58;
              if ( v58 == 0 )
              {
LABEL_91:
                v33 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v16, v51);
LABEL_92:
                v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_93:
                v39 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v46, v47);
LABEL_94:
                ((void (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_95:
                ((void (*)(void))unk_2D83BE0)();
                goto LABEL_96;
              }
              v60 = *(_QWORD *)v58;
              v61 = *(unsigned __int16 *)(*(_QWORD *)v58 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v58 + 302LL) != 0 )
              {
                v62 = (int *)(*(_QWORD *)(v60 + 176) + 8LL);
                while ( *((_QWORD *)v62 - 1) != v52 )
                {
                  --v61;
                  v62 += 4;
                  if ( v61 == 0 )
                    goto LABEL_60;
                }
                v63 = v60 + 16LL * *v62 + 312;
              }
              else
              {
LABEL_60:
                v63 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v58, v52, 0);
              }
              v33 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))v63)(v59, v49, *(_QWORD *)(v63 + 8));
            }
            else
            {
              v53 = *(_DWORD *)(v19 + 332);
              *(_DWORD *)(v19 + 332) = v53 + 1;
              if ( v53 == 0 )
              {
                a2 = *(_QWORD *)(v19 + 120);
                if ( a2 == 0 )
                {
                  ((void (*)(void))unk_2D83BE0)();
                  goto LABEL_99;
                }
                v54 = *(_QWORD *)a2;
                v55 = *(unsigned __int16 *)(*(_QWORD *)a2 + 302LL);
                if ( *(_WORD *)(*(_QWORD *)a2 + 302LL) != 0 )
                {
                  v56 = (_DWORD *)(*(_QWORD *)(v54 + 176) + 8LL);
                  while ( *((_QWORD *)v56 - 1) != M_Photon_Voice_IEncoder_TypeInfo )
                  {
                    --v55;
                    v56 += 4;
                    if ( v55 == 0 )
                      goto LABEL_52;
                  }
                  v57 = v54 + 16LL * (*v56 + 3) + 312;
                }
                else
                {
LABEL_52:
                  v57 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                          *(_QWORD *)(v19 + 120),
                          M_Photon_Voice_IEncoder_TypeInfo,
                          3);
                }
                v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))v57)(a2, *(_QWORD *)(v57 + 8));
              }
            }
            v34 = a14;
            if ( a14 == 0 )
              goto LABEL_92;
          }
        }
        v68 = *(_DWORD *)(v19 + 332);
        *(_DWORD *)(v19 + 332) = v68 + 1;
        if ( v68 == 0 )
        {
          a2 = *(_QWORD *)(v19 + 120);
          if ( a2 == 0 )
            goto LABEL_107;
          v69 = *(_QWORD *)a2;
          v70 = *(unsigned __int16 *)(*(_QWORD *)a2 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a2 + 302LL) != 0 )
          {
            v71 = (_DWORD *)(*(_QWORD *)(v69 + 176) + 8LL);
            while ( *((_QWORD *)v71 - 1) != M_Photon_Voice_IEncoder_TypeInfo )
            {
              --v70;
              v71 += 4;
              if ( v70 == 0 )
                goto LABEL_82;
            }
            v72 = v69 + 16LL * (*v71 + 3) + 312;
          }
          else
          {
LABEL_82:
            v72 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                    *(_QWORD *)(v19 + 120),
                    M_Photon_Voice_IEncoder_TypeInfo,
                    3);
          }
          (*(void (__fastcall **)(__int64, _QWORD))v72)(a2, *(_QWORD *)(v72 + 8));
        }
      }
      v16 = 2;
      goto LABEL_86;
    }
LABEL_96:
    while ( 2 )
    {
      a2 = *(_QWORD *)(v19 + 208);
      v73 = *(_QWORD *)(v19 + 120);
      v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___PushData_T____called_on_encoder_of_unsupported_type_);
      if ( v73 == 0 )
      {
        v74 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral_null);
        goto LABEL_104;
      }
      while ( 1 )
      {
        v75 = *(_QWORD *)(v19 + 120);
        if ( v75 == 0 || (v76 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v75, 0)) == 0 )
LABEL_102:
          v76 = ((__int64 (*)(void))unk_2D83BE0)();
        v74 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v76 + 360LL))(
                v76,
                *(_QWORD *)(*(_QWORD *)v76 + 368LL));
LABEL_104:
        v19 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(a2, v16, v74, 0);
        v77 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v77);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v78, v19, 0);
        v25 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v78, a3);
LABEL_105:
        v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_106:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v26);
        v24 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_107:
        a2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
        if ( v79 != 1 )
        {
          ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a11);
          v80 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(a2);
          v81 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v80);
          return Photon_Voice_LocalVoiceFramed_short___Dispose(v81);
        }
        a11 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(a2);
        ((void (*)(void))__cxa_end_catch)();
        v16 = 0;
LABEL_86:
        if ( *a12 != 0 )
          ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
        result = a11;
        if ( a11 == 0 )
          break;
LABEL_99:
        ((void (*)(void))unk_2D83BD8)();
      }
      if ( (_DWORD)v16 == 0 )
        continue;
      break;
    }
  }
  return result;
}


// ===== Photon.Voice.LocalVoiceFramed<T> :: public override void Dispose()   [LocalVoiceFramed<short>.Dispose]
// RVA 0x3CF9FDC-0x3CFA26C
__int64 __fastcall Photon_Voice_LocalVoiceFramed_short___Dispose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 *a10,
        __int64 a11,
        _BYTE *a12,
        __int64 *a13,
        __int128 a14,
        __int64 *a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 result; // x0
  int v30; // w1
  __int64 v31; // x0

  a18 = a2;
  if ( (unk_6E35BB4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E35BB4 = 1;
  }
  v19 = *(_QWORD *)(a1 + 184);
  *(_BYTE *)(a1 + 328) = 1;
  a11 = 0;
  a12 = (char *)&a16 + 4;
  BYTE4(a16) = 0;
  a14 = 0u;
  a15 = nullptr;
  a17 = v19;
  a13 = &a17;
  v20 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v21 = *(unsigned __int8 *)(a1 + 176);
  ((void (__fastcall *)(__int64))unk_2D839D8)(v20);
  if ( (_DWORD)v21 != 0 )
    goto LABEL_18;
  v22 = *(_QWORD *)(a1 + 272);
  if ( v22 == 0 )
    goto LABEL_24;
  System_Collections_Generic_List_object___GetEnumerator(&a9);
  a15 = a10;
  a14 = a9;
  *(_QWORD *)&a9 = 0;
  *((_QWORD *)&a9 + 1) = &a14;
  a10 = &a18;
  while ( 1 )
  {
    if ( (System_Collections_Generic_List_Enumerator_object___MoveNext(
            &a14,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a18 + 32) + 192LL) + 352LL))
        & 1) == 0 )
    {
      v21 = 0;
      v27 = System_Collections_Generic_List_Enumerator_object___Dispose(
              &a14,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a18 + 32) + 192LL) + 360LL));
      if ( a1 == 0 )
        goto LABEL_25;
      Photon_Voice_LocalVoice__Dispose(a1);
      v28 = *(_QWORD *)(a1 + 296);
      if ( v28 == 0 )
        goto LABEL_26;
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_EventWaitHandle__Set)(v28, 0);
      goto LABEL_18;
    }
    v21 = (__int64)a15;
    if ( a15 == nullptr )
      break;
    v23 = *a15;
    v24 = *(unsigned __int16 *)(*a15 + 302);
    if ( *(_WORD *)(*a15 + 302) != 0 )
    {
      v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_12;
      }
      v26 = v23 + 16LL * *v25 + 312;
    }
    else
    {
LABEL_12:
      v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a15, M_System_IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v26)(v21, *(_QWORD *)(v26 + 8));
  }
  ((void (*)(void))unk_2D83BE0)();
  do
  {
    v22 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_24:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_25:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_26:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
    if ( v30 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a11);
      v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
      ((void (__fastcall *)(__int64))unk_296A100)(v31);
      JUMPOUT(0x3CFA26C);
    }
    a11 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
    ((void (*)(void))__cxa_end_catch)();
LABEL_18:
    if ( *a12 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
    result = a11;
  }
  while ( a11 != 0 );
  return result;
}


