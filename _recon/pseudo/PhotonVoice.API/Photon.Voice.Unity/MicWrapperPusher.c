// ===== Photon.Voice.Unity.MicWrapperPusher :: public void .ctor(GameObject parent, string device, int suggestedFrequency, ILogger logger)
// RVA 0x56E4D84-0x56E55A0
__int64 __fastcall Photon_Voice_Unity_MicWrapperPusher___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 a16)
{
  int v21; // w0
  __int64 result; // x0
  __int64 v23; // x24
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x23
  __int64 v27; // x0
  __int64 v28; // x1
  _QWORD *v29; // x23
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x22
  _DWORD *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x21
  __int64 v40; // x9
  _DWORD *v41; // x10
  __int64 v42; // x0
  _QWORD *v43; // x22
  int i; // w24
  __int64 v45; // x8
  __int64 v46; // x9
  __int64 v47; // x24
  _DWORD *v48; // x10
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x23
  __int64 v52; // x0
  __int64 v53; // x21
  __int64 v54; // x0
  __int64 v55; // x21
  __int64 v56; // x8
  __int64 v57; // x9
  __int64 v58; // x21
  _DWORD *v59; // x10
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  int v65; // w1
  _QWORD **v66; // x21
  __int64 v67; // x0
  int v68; // w22
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 *v71; // x20
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x20
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x0

  if ( (unk_6E3FD58 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioSpeakerMode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MicWrapperPusherOnAudioFilterRead___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapperPusher__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Only_Mono_and_Stereo_project_speaker_mode_supported__Current);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapperPusher__AudioSource___AudioOutCapture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapperPusher__new_AudioSource_created_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapperPusher__microphone___0___initialized__frequen);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapperPusher__microphone_start_takes_too_long__Play);
    unk_6E3FD58 = 1;
  }
  HIDWORD(a16) = 0;
  a15 = 0;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 32) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a3);
  *(_QWORD *)(a1 + 40) = a5;
  ((void (__fastcall *)(__int64, __int64 *))unk_2D838E4)(a1 + 40, a5);
  *(_DWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_outputSampleRate)(0);
  v21 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_speakerMode)(0);
  if ( (unsigned int)(v21 - 1) >= 2 )
  {
    a13 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_speakerMode)(0);
    a11 = M_UnityEngine_AudioSpeakerMode_TypeInfo;
    a12 = -1;
    v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a11, 0);
    *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                             StringLiteral_Only_Mono_and_Stereo_project_speaker_mode_supported__Current,
                             v36,
                             0);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
    v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral__PV__MicWrapperPusher__,
            *(_QWORD *)(a1 + 64),
            0);
    if ( a5 != nullptr )
    {
      v38 = *a5;
      v39 = v37;
      v40 = *(unsigned __int16 *)(*a5 + 302);
      if ( *(_WORD *)(*a5 + 302) != 0 )
      {
        v41 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
        while ( *((_QWORD *)v41 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v40;
          v41 += 4;
          if ( v40 == 0 )
            goto LABEL_19;
        }
        v42 = v38 + 16LL * (*v41 + 1) + 312;
      }
      else
      {
LABEL_19:
        v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a5, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v42)(a5, 1, v39, *(_QWORD *)(v42 + 8));
    }
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
    goto LABEL_58;
  }
  *(_DWORD *)(a1 + 60) = v21;
  *(_QWORD *)(a1 + 64) = Photon_Voice_Unity_UnityMicrophone__CheckDevice(
                           a5,
                           StringLiteral__PV__MicWrapperPusher__,
                           a3,
                           a4,
                           (char *)&a16 + 4);
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64) != 0 )
    return result;
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v23,
          StringLiteral__PV__MicWrapperPusher__AudioSource___AudioOutCapture,
          0);
  if ( v23 == 0 )
  {
LABEL_58:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
    goto LABEL_59;
  }
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v23, 0);
  if ( a2 == 0 )
  {
LABEL_59:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
    goto LABEL_60;
  }
  v26 = v25;
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(a2, 0);
  v28 = v27;
  if ( v26 == 0 )
  {
LABEL_60:
    v30 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v27, v28);
    goto LABEL_61;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v26, v27, 0, 0);
  *(_QWORD *)(a1 + 16) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                           v23,
                           M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
  v29 = (_QWORD *)(a1 + 16);
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  if ( a5 == nullptr )
  {
LABEL_61:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_62:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_63;
  }
  v31 = *a5;
  v32 = *(unsigned __int16 *)(*a5 + 302);
  v33 = StringLiteral__PV__MicWrapperPusher__new_AudioSource_created_;
  if ( *(_WORD *)(*a5 + 302) != 0 )
  {
    v34 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
    while ( *((_QWORD *)v34 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v32;
      v34 += 4;
      if ( v32 == 0 )
        goto LABEL_13;
    }
    v35 = v31 + 16LL * (*v34 + 1) + 312;
  }
  else
  {
LABEL_13:
    v35 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a5, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v35)(a5, 3, v33, *(_QWORD *)(v35 + 8));
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                           v23,
                           M_Method_UnityEngine_GameObject_AddComponent_MicWrapperPusherOnAudioFilterRead___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_Microphone__Start)(
                           a3,
                           1,
                           1,
                           HIDWORD(a16),
                           0);
  v43 = (_QWORD *)(a1 + 24);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  if ( *v29 == 0 )
    goto LABEL_62;
  ((void (*)(void))UnityEngine_AudioSource__set_clip)();
  if ( *v29 == 0 )
  {
LABEL_63:
    ((void (*)(void))unk_2D83BE0)();
LABEL_64:
    v50 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_65;
  }
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_AudioSource__set_loop)(*v29, 1, 0);
  for ( i = 1000; i != 0; --i )
  {
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Microphone__GetPosition)(a3, 0) > 0 )
      break;
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Sleep)(1, 0);
  }
  if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Microphone__GetPosition)(a3, 0) <= 0 )
  {
    v45 = *a5;
    v46 = *(unsigned __int16 *)(*a5 + 302);
    v47 = StringLiteral__PV__MicWrapperPusher__microphone_start_takes_too_long__Play;
    if ( *(_WORD *)(*a5 + 302) != 0 )
    {
      v48 = (_DWORD *)(*(_QWORD *)(v45 + 176) + 8LL);
      while ( *((_QWORD *)v48 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v46;
        v48 += 4;
        if ( v46 == 0 )
          goto LABEL_33;
      }
      v49 = v45 + 16LL * (*v48 + 1) + 312;
    }
    else
    {
LABEL_33:
      v49 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a5, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v49)(a5, 2, v47, *(_QWORD *)(v49 + 8));
  }
  if ( *v29 == 0 )
    goto LABEL_64;
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__Play_0)(*v29, 0);
  v50 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  v51 = v50;
  if ( v50 == 0 )
  {
LABEL_65:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_66:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v50);
    goto LABEL_67;
  }
  if ( a3 != 0 )
  {
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, *(_QWORD *)(*(_QWORD *)v50 + 64LL));
    if ( v50 == 0 )
      goto LABEL_71;
  }
  if ( *(_DWORD *)(v51 + 24) == 0 )
    goto LABEL_66;
  *(_QWORD *)(v51 + 32) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 32, a3);
  if ( *v43 == 0 )
  {
LABEL_67:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_68:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v52);
    goto LABEL_69;
  }
  LODWORD(a11) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioClip__get_frequency)(*v43, 0);
  v52 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
  v53 = v52;
  if ( v52 != 0 )
  {
    v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v52, *(_QWORD *)(*(_QWORD *)v51 + 64LL));
    if ( v52 == 0 )
      goto LABEL_72;
  }
  if ( (*(_DWORD *)(v51 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_68;
  *(_QWORD *)(v51 + 40) = v53;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 40, v53);
  if ( *v43 != 0 )
  {
    HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioClip__get_channels)(*v43, 0);
    v54 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    v55 = v54;
    if ( v54 != 0 )
    {
      v54 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v54, *(_QWORD *)(*(_QWORD *)v51 + 64LL));
      if ( v54 == 0 )
        goto LABEL_73;
    }
    if ( *(_DWORD *)(v51 + 24) > 2u )
    {
      *(_QWORD *)(v51 + 48) = v55;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 48, v55);
      v56 = *a5;
      v57 = *(unsigned __int16 *)(*a5 + 302);
      v58 = StringLiteral__PV__MicWrapperPusher__microphone___0___initialized__frequen;
      if ( *(_WORD *)(*a5 + 302) != 0 )
      {
        v59 = (_DWORD *)(*(_QWORD *)(v56 + 176) + 8LL);
        while ( *((_QWORD *)v59 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v57;
          v59 += 4;
          if ( v57 == 0 )
            goto LABEL_53;
        }
        v60 = v56 + 16LL * (*v59 + 2) + 312;
      }
      else
      {
LABEL_53:
        v60 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a5, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v60)(
               a5,
               3,
               v58,
               v51,
               *(_QWORD *)(v60 + 8));
    }
    goto LABEL_70;
  }
LABEL_69:
  v54 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_70:
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v54);
LABEL_71:
  v61 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v50);
  v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v61, 0);
LABEL_72:
  v62 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v52);
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v62, 0);
LABEL_73:
  v63 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v54);
  v64 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v63, 0);
  if ( v65 == 1 )
  {
    v66 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v64);
    v67 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v67, **v66) & 1) != 0 )
    {
      v68 = a15;
      v66 = (_QWORD **)*v66;
      *(&a14 + a15) = (__int64)v66;
      a15 = v68 + 1;
      v69 = ((__int64 (*)(void))__cxa_end_catch)();
      if ( v66 != nullptr )
      {
        v70 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v66)[45])(v66, (*v66)[46]);
        *(_QWORD *)(a1 + 64) = v70;
        v71 = (__int64 *)(a1 + 64);
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v71, v70);
        v66 = (_QWORD **)*v71;
        if ( *v71 == 0 )
        {
          v72 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Exception_in_MicWrapperPusher_constructor);
          *v71 = v72;
          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v71, v72);
          v66 = (_QWORD **)*v71;
        }
        v73 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral__PV__MicWrapperPusher__);
        v69 = ((__int64 (__fastcall *)(__int64, _QWORD **, _QWORD))System_String__Concat_3)(v73, v66, 0);
        if ( a5 != nullptr )
        {
          v74 = v69;
          v75 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Voice_ILogger_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64, __int64))unk_299E980)(
                     1,
                     v75,
                     a5,
                     1,
                     v74);
          a15 = v68;
          return result;
        }
      }
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v69);
    }
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v66;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v76 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v64);
  v77 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v76);
  return Photon_Voice_Unity_MicWrapperPusher__SetCallback(v77);
}


// ===== Photon.Voice.Unity.MicWrapperPusher :: public void SetCallback(Action<float[]> callback, ObjectFactory<float[], int> bufferFactory, int optimalFrameSize)
// RVA 0x56E55A0-0x56E566C
__int64 __fastcall Photon_Voice_Unity_MicWrapperPusher__SetCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x20
  __int64 v9; // x0

  if ( (unk_6E3FD59 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float____int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0__SetCallback_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0_TypeInfo);
    unk_6E3FD59 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    v6 = *(_QWORD *)(a1 + 48);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float____int__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__int____ctor)(
           v7,
           v4,
           M_Method_Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0__SetCallback_b__0__,
           0);
    if ( v6 != 0 )
      return Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__add_OnAudioFrame(v6, v7);
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0___ctor(v9);
}


// ===== MicWrapperPusher.<> :: public void .ctor()
// RVA 0x56E566C-0x56E5674
void Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.Unity.MicWrapperPusher :: public void Dispose()
// RVA 0x56E5724-0x56E5870
__int64 __fastcall Photon_Voice_Unity_MicWrapperPusher__Dispose(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 *v6; // x19
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x20
  _DWORD *v10; // x10
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E3FD5A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapperPusher__AudioSource_removed_);
    unk_6E3FD5A = 1;
  }
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Microphone__End)(a1[4], 0);
  v2 = a1[2];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = a1[2];
    if ( v4 == 0 )
      goto LABEL_18;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v5, 0);
    v6 = (__int64 *)a1[5];
    if ( v6 != nullptr )
    {
      v7 = *v6;
      v8 = *(unsigned __int16 *)(*v6 + 302);
      v9 = StringLiteral__PV__MicWrapperPusher__AudioSource_removed_;
      if ( *(_WORD *)(*v6 + 302) != 0 )
      {
        v10 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
        while ( *((_QWORD *)v10 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v8;
          v10 += 4;
          if ( v8 == 0 )
            goto LABEL_14;
        }
        v11 = v7 + 16LL * (*v10 + 1) + 312;
      }
      else
      {
LABEL_14:
        v11 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v6, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v11)(v6, 3, v9, *(_QWORD *)(v11 + 8));
    }
    else
    {
LABEL_18:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_MicWrapperPusher__get_SamplingRate(v12);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.MicWrapperPusher :: public int get_SamplingRate()
// RVA 0x56E5870-0x56E5888
__int64 __fastcall Photon_Voice_Unity_MicWrapperPusher__get_SamplingRate(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 64) != 0 )
    return 0;
  else
    return *(unsigned int *)(a1 + 56);
}


// ===== Photon.Voice.Unity.MicWrapperPusher :: public int get_Channels()
// RVA 0x56E5888-0x56E58A0
__int64 __fastcall Photon_Voice_Unity_MicWrapperPusher__get_Channels(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 64) != 0 )
    return 0;
  else
    return *(unsigned int *)(a1 + 60);
}


// ===== Photon.Voice.Unity.MicWrapperPusher :: public string get_Error()
// RVA 0x56E58A0-0x56E58A8
__int64 __fastcall Photon_Voice_Unity_MicWrapperPusher__get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== Photon.Voice.Unity.MicWrapperPusher :: private void set_Error(string value)
// RVA 0x56E58A8-0x56E58B0
void __fastcall Photon_Voice_Unity_MicWrapperPusher__set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== MicWrapperPusher.<> :: internal void <SetCallback>b__0(float[] buf, int ch)
// RVA 0x56E58B0-0x56E58D0
__int64 __fastcall Photon_Voice_Unity_MicWrapperPusher___c__DisplayClass8_0___SetCallback_b__0(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v10 + 24))(
             *(_QWORD *)(v10 + 64),
             a2,
             *(_QWORD *)(v10 + 40));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__remove_OnAudioFrame(v12);
}


