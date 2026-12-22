// ===== Liv.Lck.LckEncodeLooper :: public void .ctor(ILckEncoder encoder, ILckOutputConfigurer outputConfigurer, ILckAudioMixer audioMixer, ILckVideoCapturer videoCapturer, ILckEventBus eventBus, ILckTelemetryClient telemetryClient)
// RVA 0x4E291E8-0x4E29390
__int64 __fastcall Liv_Lck_LckEncodeLooper___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 *v14; // x19
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x21
  __int64 v19; // x9
  __int64 v20; // x1
  __int64 v21; // x2
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x2
  __int64 v26; // x0

  if ( (byte_6E38B37[904] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStartedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckEncodeLooper_OnEncoderStarted__);
    byte_6E38B37[904] = 1;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  a1[3] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a3);
  a1[4] = a4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a4);
  a1[5] = a5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, a5);
  a1[6] = a6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, a6);
  a1[7] = a7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, a7);
  v14 = (__int64 *)a1[6];
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStartedEvent__TypeInfo);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_EncoderStartedEvent____ctor)(
          v15,
          a1,
          M_Method_Liv_Lck_LckEncodeLooper_OnEncoderStarted__,
          0);
  if ( v14 != nullptr )
  {
    v17 = *v14;
    v18 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___;
    v19 = *(unsigned __int16 *)(*v14 + 302);
    v20 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___ + 32LL);
    v21 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___ + 80LL);
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v22 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((_QWORD *)v22 - 1) != v20 )
      {
        --v19;
        v22 += 4;
        if ( v19 == 0 )
          goto LABEL_8;
      }
      v23 = v17 + 16LL * (*v22 + (int)v21) + 312;
    }
    else
    {
LABEL_8:
      v23 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v14, v20, v21);
    }
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v23 + 8), v18);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v24 + 8))(v14, v15, v24);
  }
  else
  {
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    return Liv_Lck_LckEncodeLooper__EarlyUpdate(v26);
  }
}


// ===== Liv.Lck.LckEncodeLooper :: public void EarlyUpdate()
// RVA 0x4E29390-0x4E29944
__int64 __fastcall Liv_Lck_LckEncodeLooper__EarlyUpdate(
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
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 *v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 result; // x0
  float v21; // s0
  __int64 *v22; // x20
  float v23; // s8
  __int64 v24; // x8
  float v25; // s9
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x4
  __int64 v30; // x20
  __int64 *v31; // x21
  __int64 v32; // x8
  __int64 v33; // x9
  _DWORD *v34; // x10
  __int64 v35; // x0
  __int64 *v36; // x21
  __int64 v37; // x8
  int v38; // w23
  __int64 v39; // x9
  _DWORD *v40; // x10
  __int64 v41; // x0
  __int64 *v42; // x21
  __int64 v43; // x8
  __int64 v44; // x9
  _DWORD *v45; // x10
  __int64 v46; // x0
  __int64 *v47; // x21
  __int64 v48; // x8
  __int64 v49; // x9
  _DWORD *v50; // x10
  __int64 v51; // x0
  __int64 v52; // x25
  int v53; // s10
  int i; // w21
  long double v55; // q0
  __int64 *v56; // x23
  __int64 v57; // x8
  __int64 *v58; // x22
  float v59; // s9
  __int64 v60; // x9
  _DWORD *v61; // x10
  __int64 v62; // x0
  __int64 v63; // x8
  char v64; // w23
  __int64 v65; // x9
  _DWORD *v66; // x10
  __int64 v67; // x0
  __int64 v68; // x20
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0

  if ( (byte_6E38B37[905] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioMixer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckVideoCapturer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_detected_lag_spike_during_capture___adjusting_capture_ti);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EarlyUpdate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckEncodeLooper_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_EncodeFrame_returned_false__This_indicates_a_critical_er);
    byte_6E38B37[905] = 1;
  }
  v15 = *(__int64 **)(a1 + 16);
  if ( v15 != nullptr )
  {
    v16 = *v15;
    v17 = *(unsigned __int16 *)(*v15 + 302);
    if ( *(_WORD *)(*v15 + 302) != 0 )
    {
      v18 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
      {
        --v17;
        v18 += 4;
        if ( v17 == 0 )
          goto LABEL_8;
      }
      v19 = v16 + 16LL * *v18 + 312;
    }
    else
    {
LABEL_8:
      v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 16),
              M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
              0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(v15, *(_QWORD *)(v19 + 8)) & 1) != 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
      v22 = *(__int64 **)(a1 + 32);
      if ( v22 == nullptr )
        goto LABEL_80;
      v23 = v21;
      v24 = *v22;
      v25 = *(float *)(a1 + 64) + *(float *)(a1 + 68);
      v26 = *(unsigned __int16 *)(*v22 + 302);
      if ( *(_WORD *)(*v22 + 302) != 0 )
      {
        v27 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
        while ( *((_QWORD *)v27 - 1) != M_Liv_Lck_ILckAudioMixer_TypeInfo )
        {
          --v26;
          v27 += 4;
          if ( v26 == 0 )
            goto LABEL_16;
        }
        v28 = v24 + 16LL * *v27 + 312;
      }
      else
      {
LABEL_16:
        v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 32),
                M_Liv_Lck_ILckAudioMixer_TypeInfo,
                0);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD, float))v28)(v22, *(_QWORD *)(v28 + 8), v25);
      v30 = result;
      if ( v23 > 1.0 )
      {
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = Liv_Lck_LckLog__LogWarning(
                   StringLiteral_LCK_detected_lag_spike_during_capture___adjusting_capture_ti,
                   StringLiteral_EarlyUpdate,
                   StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckEncodeLooper_cs,
                   70,
                   v29);
        v31 = *(__int64 **)(a1 + 24);
        if ( v31 == nullptr )
          goto LABEL_80;
        v32 = *v31;
        v33 = *(unsigned __int16 *)(*v31 + 302);
        if ( *(_WORD *)(*v31 + 302) != 0 )
        {
          v34 = (_DWORD *)(*(_QWORD *)(v32 + 176) + 8LL);
          while ( *((_QWORD *)v34 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
          {
            --v33;
            v34 += 4;
            if ( v33 == 0 )
              goto LABEL_27;
          }
          v35 = v32 + 16LL * (*v34 + 13) + 312;
        }
        else
        {
LABEL_27:
          v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 24),
                  M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
                  13);
        }
        result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v35)(v31, *(_QWORD *)(v35 + 8));
        if ( result == 0 )
          goto LABEL_80;
        v36 = *(__int64 **)(a1 + 24);
        if ( v36 == nullptr )
          goto LABEL_80;
        v37 = *v36;
        v38 = *(_DWORD *)(result + 40);
        v39 = *(unsigned __int16 *)(*v36 + 302);
        if ( *(_WORD *)(*v36 + 302) != 0 )
        {
          v40 = (_DWORD *)(*(_QWORD *)(v37 + 176) + 8LL);
          while ( *((_QWORD *)v40 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
          {
            --v39;
            v40 += 4;
            if ( v39 == 0 )
              goto LABEL_35;
          }
          v41 = v37 + 16LL * (*v40 + 12) + 312;
        }
        else
        {
LABEL_35:
          v41 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 24),
                  M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
                  12);
        }
        result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v41)(v36, *(_QWORD *)(v41 + 8));
        if ( result == 0 || v30 == 0 )
          goto LABEL_80;
        v23 = (float)*(int *)(v30 + 24) / (float)(unsigned int)(*(_DWORD *)(result + 40) * v38);
      }
      v42 = *(__int64 **)(a1 + 16);
      if ( v42 == nullptr )
        goto LABEL_80;
      v43 = *v42;
      v44 = *(unsigned __int16 *)(*v42 + 302);
      if ( *(_WORD *)(*v42 + 302) != 0 )
      {
        v45 = (_DWORD *)(*(_QWORD *)(v43 + 176) + 8LL);
        while ( *((_QWORD *)v45 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
        {
          --v44;
          v45 += 4;
          if ( v44 == 0 )
            goto LABEL_45;
        }
        v46 = v43 + 16LL * (*v45 + 1) + 312;
      }
      else
      {
LABEL_45:
        v46 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 16),
                M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
                1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v46)(v42, *(_QWORD *)(v46 + 8));
      if ( (result & 1) != 0 )
      {
        *(float *)(a1 + 64) = v23 + *(float *)(a1 + 64);
        return result;
      }
      result = Liv_Lck_LckEncodeLooper__IsAudioDataValid(a1, v30);
      if ( (result & 1) != 0 )
      {
        v47 = *(__int64 **)(a1 + 16);
        if ( v47 != nullptr )
        {
          v48 = *v47;
          v49 = *(unsigned __int16 *)(*v47 + 302);
          if ( *(_WORD *)(*v47 + 302) != 0 )
          {
            v50 = (_DWORD *)(*(_QWORD *)(v48 + 176) + 8LL);
            while ( *((_QWORD *)v50 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
            {
              --v49;
              v50 += 4;
              if ( v49 == 0 )
                goto LABEL_55;
            }
            v51 = v48 + 16LL * (*v50 + 6) + 312;
          }
          else
          {
LABEL_55:
            v51 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                    *(_QWORD *)(a1 + 16),
                    M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
                    6);
          }
          result = (__int64)(*(_QWORD *(__fastcall **)(__int64 *__return_ptr, __int64 *, _QWORD))v51)(
                              &a10,
                              v47,
                              *(_QWORD *)(v51 + 8));
          v52 = a11;
          v53 = a12;
          if ( a11 == 0 )
          {
            if ( v30 == 0 )
              goto LABEL_80;
            if ( *(_DWORD *)(v30 + 24) == 0 )
            {
              for ( i = 1024; i != 0; --i )
                Liv_Lck_Collections_AudioBuffer__TryAdd(v30, 0.0);
            }
          }
          v55 = Liv_Lck_LckEncodeLooper__CalculateAudioTime(a1);
          result = Liv_Lck_LckEncodeLooper__EnsureTrackTimeAlignment(a1 + 68, v55, *(float *)(a1 + 72));
          v56 = *(__int64 **)(a1 + 40);
          if ( v56 != nullptr )
          {
            v57 = *v56;
            v58 = *(__int64 **)(a1 + 16);
            v59 = *(float *)(a1 + 68);
            v60 = *(unsigned __int16 *)(*v56 + 302);
            if ( *(_WORD *)(*v56 + 302) != 0 )
            {
              v61 = (_DWORD *)(*(_QWORD *)(v57 + 176) + 8LL);
              while ( *((_QWORD *)v61 - 1) != M_Liv_Lck_ILckVideoCapturer_TypeInfo )
              {
                --v60;
                v61 += 4;
                if ( v60 == 0 )
                  goto LABEL_67;
              }
              v62 = v57 + 16LL * (*v61 + 5) + 312;
            }
            else
            {
LABEL_67:
              v62 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                      *(_QWORD *)(a1 + 40),
                      M_Liv_Lck_ILckVideoCapturer_TypeInfo,
                      5);
            }
            result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v62)(v56, *(_QWORD *)(v62 + 8));
            if ( v58 != nullptr )
            {
              v63 = *v58;
              v64 = result;
              v65 = *(unsigned __int16 *)(*v58 + 302);
              if ( *(_WORD *)(*v58 + 302) != 0 )
              {
                v66 = (_DWORD *)(*(_QWORD *)(v63 + 176) + 8LL);
                while ( *((_QWORD *)v66 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
                {
                  --v65;
                  v66 += 4;
                  if ( v65 == 0 )
                    goto LABEL_74;
                }
                v67 = v63 + 16LL * (*v66 + 4) + 312;
              }
              else
              {
LABEL_74:
                v67 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                        v58,
                        M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
                        4);
              }
              result = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, float))v67)(
                         v58,
                         v30,
                         v64 & 1,
                         *(_QWORD *)(v67 + 8),
                         v59);
              if ( (result & 1) == 0 )
              {
                HIDWORD(a14) = v53;
                v68 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a14 + 4);
                a10 = v52;
                v69 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F678, &a10);
                v70 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                        StringLiteral_LCK_EncodeFrame_returned_false__This_indicates_a_critical_er,
                        v68,
                        v69,
                        0);
                result = Liv_Lck_LckEncodeLooper__HandleEncodeFrameError(a1, v70);
              }
              *(float *)(a1 + 68) = v23 + *(float *)(a1 + 68);
              return result;
            }
          }
        }
LABEL_80:
        v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        return Liv_Lck_LckEncodeLooper__UnregisterEncodeFrameEarlyUpdate(v71);
      }
      return result;
    }
  }
  return Liv_Lck_LckUpdateManager__UnregisterSingleEarlyUpdate(a1);
}


// ===== Liv.Lck.LckEncodeLooper :: private void UnregisterEncodeFrameEarlyUpdate()
// RVA 0x4E29944-0x4E29948
// attributes: thunk
__int64 __fastcall Liv_Lck_LckEncodeLooper__UnregisterEncodeFrameEarlyUpdate(__int64 a1)
{
  return Liv_Lck_LckUpdateManager__UnregisterSingleEarlyUpdate(a1);
}


// ===== Liv.Lck.LckEncodeLooper :: private bool IsAudioDataValid(AudioBuffer audioData)
// RVA 0x4E29948-0x4E29A80
long double __fastcall Liv_Lck_LckEncodeLooper__IsAudioDataValid(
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
        int a12)
{
  long double result; // q0
  __int64 *v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x23
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (byte_6E38B37[907] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Audio_data_is_null__captureTime___0___audioTimestampSamp);
    byte_6E38B37[907] = 1;
  }
  if ( a2 == 0 )
  {
    v15 = *(__int64 **)(a1 + 16);
    if ( v15 != nullptr )
    {
      v16 = *v15;
      v17 = *(unsigned __int16 *)(*v15 + 302);
      if ( *(_WORD *)(*v15 + 302) != 0 )
      {
        v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
        while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
        {
          --v17;
          v18 += 4;
          if ( v17 == 0 )
            goto LABEL_9;
        }
        v19 = v16 + 16LL * (*v18 + 6) + 312;
      }
      else
      {
LABEL_9:
        v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 16),
                M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
                6);
      }
      (*(void (__fastcall **)(__int64 *__return_ptr, __int64 *, _QWORD))v19)(&a10, v15, *(_QWORD *)(v19 + 8));
      v20 = a11;
      HIDWORD(a9) = a12;
      v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a9 + 4);
      a10 = v20;
      v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F678, &a10);
      v23 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
              StringLiteral_LCK_Audio_data_is_null__captureTime___0___audioTimestampSamp,
              v21,
              v22,
              0);
      Liv_Lck_LckEncodeLooper__HandleEncodeFrameError(a1, v23);
    }
    else
    {
      v24 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_LckEncodeLooper__CalculateAudioTime(v24);
    }
  }
  return result;
}


// ===== Liv.Lck.LckEncodeLooper :: private float CalculateAudioTime()
// RVA 0x4E29A80-0x4E29BD4
__int64 __fastcall Liv_Lck_LckEncodeLooper__CalculateAudioTime(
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
  __int64 *v11; // x20
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 *v16; // x19
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 result; // x0
  __int64 v22; // x0
  long double v23; // q0
  float v24; // s1

  if ( (byte_6E38B37[906] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Result__);
    byte_6E38B37[906] = 1;
  }
  v11 = *(__int64 **)(a1 + 16);
  if ( v11 == nullptr )
    goto LABEL_18;
  v12 = *v11;
  v13 = *(unsigned __int16 *)(*v11 + 302);
  if ( *(_WORD *)(*v11 + 302) != 0 )
  {
    v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
    while ( *((_QWORD *)v14 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
    {
      --v13;
      v14 += 4;
      if ( v13 == 0 )
        goto LABEL_8;
    }
    v15 = v12 + 16LL * (*v14 + 6) + 312;
  }
  else
  {
LABEL_8:
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 16),
            M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
            6);
  }
  (*(void (__fastcall **)(__int64 *__return_ptr, __int64 *, _QWORD))v15)(&a10, v11, *(_QWORD *)(v15 + 8));
  v16 = *(__int64 **)(a1 + 24);
  if ( v16 == nullptr )
    goto LABEL_18;
  v17 = *v16;
  v18 = *(unsigned __int16 *)(*v16 + 302);
  if ( *(_WORD *)(*v16 + 302) != 0 )
  {
    v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
    while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v18;
      v19 += 4;
      if ( v18 == 0 )
        goto LABEL_15;
    }
    v20 = v17 + 16LL * (*v19 + 13) + 312;
  }
  else
  {
LABEL_15:
    v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v16,
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            13);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v20)(v16, *(_QWORD *)(v20 + 8));
  if ( result == 0 )
  {
LABEL_18:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckEncodeLooper__EnsureTrackTimeAlignment(v22, v23, v24);
  }
  return result;
}


// ===== Liv.Lck.LckEncodeLooper :: private static void EnsureTrackTimeAlignment(ref float videoTime, float audioTime, float prevVideoTime)
// RVA 0x4E29BD4-0x4E29DF8
void __fastcall Liv_Lck_LckEncodeLooper__EnsureTrackTimeAlignment(
        float *a1,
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
  float v15; // s10
  float v16; // s11
  float v17; // s11
  unsigned int v18; // w9
  __int64 v19; // x0
  __int64 v20; // x0
  _QWORD *v21; // x8
  __int64 v22; // x4
  __int64 v23; // x20

  if ( (byte_6E38B37[911] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__audio_track___adjusting_video_time_to_re_sync);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Video_track_is__0_ms_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EnsureTrackTimeAlignment);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckEncodeLooper_cs);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_behind);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ahead_of);
    byte_6E38B37[911] = 1;
  }
  v15 = *a1 - a2;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = fabsf(v15);
  if ( v16 > 0.3 )
  {
    if ( unk_6E346A3 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346A3 = 1;
    }
    v17 = v16 * 1000.0;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = vcvtms_s32_f32(v17);
    if ( floorf(v17) == INFINITY )
      v18 = 0x80000000;
    HIDWORD(a12) = v18;
    v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Video_track_is__0_ms_,
            v19,
            0);
    if ( v15 <= 0.0 )
      v21 = &StringLiteral_behind;
    else
      v21 = &StringLiteral_ahead_of;
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
            v20,
            *v21,
            StringLiteral__audio_track___adjusting_video_time_to_re_sync,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__LogError(
      v23,
      StringLiteral_EnsureTrackTimeAlignment,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckEncodeLooper_cs,
      180,
      v22);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *a1 = ((float (__fastcall *)(_QWORD, float, float))System_Math__Max_6)(0, a2, a3 + 0.001);
  }
}


// ===== Liv.Lck.LckEncodeLooper :: private void HandleEncodeFrameError(string errorMessage)
// RVA 0x4E29DF8-0x4E29F68
__int64 __fastcall Liv_Lck_LckEncodeLooper__HandleEncodeFrameError(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10)
{
  __int64 *v12; // x19
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x9
  __int64 v18; // x1
  __int64 v19; // x2
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v24; // x0

  if ( (byte_6E38B37[908] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CaptureErrorEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandleEncodeFrameError);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckEncodeLooper_cs);
    byte_6E38B37[908] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__LogError(
    a2,
    StringLiteral_HandleEncodeFrameError,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckEncodeLooper_cs,
    138,
    a5);
  v12 = *(__int64 **)(a1 + 48);
  a10 = 0u;
  Liv_Lck_ErrorHandling_LckCaptureError___ctor((__int64)&a10, 0, a2);
  a9 = a10;
  v13 = ((__int64 (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a9 + 8, 0);
  if ( v12 != nullptr )
  {
    v14 = *v12;
    v15 = *((_QWORD *)&a9 + 1);
    v16 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CaptureErrorEvent___;
    v17 = *(unsigned __int16 *)(*v12 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CaptureErrorEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CaptureErrorEvent___ + 80LL);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v20 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != v18 )
      {
        --v17;
        v20 += 4;
        if ( v17 == 0 )
          goto LABEL_10;
      }
      v21 = v14 + 16LL * (*v20 + (int)v19) + 312;
    }
    else
    {
LABEL_10:
      v21 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v12, v18, v19);
    }
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v21 + 8), v16);
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64))(v22 + 8))(v12, a9, v15, v22);
  }
  else
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return Liv_Lck_LckEncodeLooper__StartEncodingFrames(v24);
  }
}


// ===== Liv.Lck.LckEncodeLooper :: private void StartEncodingFrames()
// RVA 0x4E29F68-0x4E29F74
__int64 __fastcall Liv_Lck_LckEncodeLooper__StartEncodingFrames(__int64 a1)
{
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  return Liv_Lck_LckUpdateManager__RegisterSingleEarlyUpdate();
}


// ===== Liv.Lck.LckEncodeLooper :: private IEnumerator StartEncodingAfterWarmupFrames(int warmupFrameCount)
// RVA 0x4E29F74-0x4E29FF0
__int64 __fastcall Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames(__int64 a1, int a2)
{
  __int64 v4; // x21

  if ( (byte_6E38B37[909] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21_TypeInfo);
    byte_6E38B37[909] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a1);
  *(_DWORD *)(v4 + 40) = a2;
  return v4;
}


// ===== LckEncodeLooper.<StartEncodingAfterWarmupFrames> :: public void .ctor(int <>1__state)
// RVA 0x4E29FF0-0x4E2A018
__int64 __fastcall Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.LckEncodeLooper :: private void OnEncoderStarted(LckEvents.EncoderStartedEvent encoderStartedEvent)
// RVA 0x4E2A018-0x4E2A0B8
__int64 __fastcall Liv_Lck_LckEncodeLooper__OnEncoderStarted(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x2
  __int64 started; // x19
  __int64 v6; // x0

  v3 = result;
  if ( (byte_6E38B37[910] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckEncodeLooper_StartEncodingAfterWarmupFrames);
    byte_6E38B37[910] = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
    {
      started = Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames(v3, 3);
      if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
      return Liv_Lck_LckMonoBehaviourMediator__StartCoroutine(
               StringLiteral_LckEncodeLooper_StartEncodingAfterWarmupFrames,
               started,
               v4);
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckEncodeLooper__Dispose(v6);
  }
  return result;
}


// ===== Liv.Lck.LckEncodeLooper :: public void Dispose()
// RVA 0x4E2A0B8-0x4E2A13C
__int64 __fastcall Liv_Lck_LckEncodeLooper__Dispose(__int64 result, __int64 a2)
{
  __int64 v2; // x19

  v2 = result;
  if ( (byte_6E38B37[912] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckEncodeLooper_StartEncodingAfterWarmupFrames);
    byte_6E38B37[912] = 1;
  }
  if ( *(_BYTE *)(v2 + 76) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckMonoBehaviourMediator__StopCoroutineByName(
      StringLiteral_LckEncodeLooper_StartEncodingAfterWarmupFrames,
      a2);
    result = Liv_Lck_LckUpdateManager__UnregisterSingleEarlyUpdate(v2);
    *(_BYTE *)(v2 + 76) = 1;
  }
  return result;
}


// ===== LckEncodeLooper.<StartEncodingAfterWarmupFrames> :: private void System.IDisposable.Dispose()
// RVA 0x4E2A13C-0x4E2A140
void Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21__System_IDisposable_Dispose()
{
  ;
}


// ===== LckEncodeLooper.<StartEncodingAfterWarmupFrames> :: private bool MoveNext()
// RVA 0x4E2A140-0x4E2A2D4
__int64 __fastcall Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x19
  __int64 *v4; // x21
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  int v9; // w8
  int v10; // w8
  __int64 v11; // x20
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (byte_6E38B37[913] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckVideoCapturer_TypeInfo);
    byte_6E38B37[913] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 == 1 )
  {
    v9 = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 16) = -1;
    v10 = v9 - 1;
    *(_DWORD *)(a1 + 40) = v10;
    goto LABEL_15;
  }
  if ( v2 != 0 )
    return 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != 0 )
  {
    v4 = *(__int64 **)(v3 + 40);
    if ( v4 != nullptr )
    {
      v5 = *v4;
      v6 = *(unsigned __int16 *)(*v4 + 302);
      if ( *(_WORD *)(*v4 + 302) != 0 )
      {
        v7 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
        while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_ILckVideoCapturer_TypeInfo )
        {
          --v6;
          v7 += 4;
          if ( v6 == 0 )
            goto LABEL_11;
        }
        v8 = v5 + 16LL * (*v7 + 1) + 312;
      }
      else
      {
LABEL_11:
        v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
               *(_QWORD *)(v3 + 40),
               M_Liv_Lck_ILckVideoCapturer_TypeInfo,
               1);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v8)(v4, 1, *(_QWORD *)(v8 + 8));
      v10 = *(_DWORD *)(a1 + 40);
LABEL_15:
      if ( v10 > 0 )
      {
        *(_QWORD *)(a1 + 24) = 0;
        v11 = a1 + 24;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v11, 0);
        *(_DWORD *)(v11 - 8) = 1;
        return 1;
      }
      if ( v3 != 0 )
      {
        v13 = *(__int64 **)(v3 + 40);
        if ( v13 != nullptr )
        {
          v14 = *v13;
          v15 = *(unsigned __int16 *)(*v13 + 302);
          if ( *(_WORD *)(*v13 + 302) != 0 )
          {
            v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
            while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_ILckVideoCapturer_TypeInfo )
            {
              --v15;
              v16 += 4;
              if ( v15 == 0 )
                goto LABEL_23;
            }
            v17 = v14 + 16LL * (*v16 + 1) + 312;
          }
          else
          {
LABEL_23:
            v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                    *(_QWORD *)(v3 + 40),
                    M_Liv_Lck_ILckVideoCapturer_TypeInfo,
                    1);
          }
          (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))v17)(v13, 0, *(_QWORD *)(v17 + 8));
          *(_DWORD *)(v3 + 72) = 0;
          *(_QWORD *)(v3 + 64) = 0;
          Liv_Lck_LckUpdateManager__RegisterSingleEarlyUpdate(v3);
          return 0;
        }
      }
    }
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21__System_Collections_Generic_IEnumerator_System_Object__get_Current(v18);
}


// ===== LckEncodeLooper.<StartEncodingAfterWarmupFrames> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E2A2D4-0x4E2A2DC
__int64 __fastcall Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckEncodeLooper.<StartEncodingAfterWarmupFrames> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E2A2DC-0x4E2A314
__int64 Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckEncodeLooper.<StartEncodingAfterWarmupFrames> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E2A314-0x4E2A31C
__int64 __fastcall Liv_Lck_LckEncodeLooper__StartEncodingAfterWarmupFrames_d__21__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


