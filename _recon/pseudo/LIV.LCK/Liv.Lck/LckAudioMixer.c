// ===== Liv.Lck.LckAudioMixer :: public void .ctor(ILckEventBus eventBus, ILckOutputConfigurer outputConfigurer)
// RVA 0x4E170F0-0x4E174AC
__int64 __fastcall Liv_Lck_LckAudioMixer___ctor(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v10; // x22
  __int64 v11; // x22
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  unsigned int v18; // w21
  _QWORD *v19; // x22
  __int64 v20; // x21
  __int64 v21; // x21
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x22
  __int64 v25; // x9
  __int64 v26; // x1
  __int64 v27; // x2
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v32; // x0

  if ( (byte_6E38B37[666] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStartedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckAudioHardLimiter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckAudioMixer_OnEncoderStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckAudioSoftLimiter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_float__TypeInfo);
    byte_6E38B37[666] = 1;
  }
  v6 = M_System_Collections_Generic_Queue_float__TypeInfo;
  *(_DWORD *)(a1 + 28) = 1065353216;
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_float____ctor)(
    v7,
    M_Method_System_Collections_Generic_Queue_float___ctor__);
  *(_QWORD *)(a1 + 32) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v7);
  v8 = M_System_Collections_Generic_Queue_float__TypeInfo;
  *(_DWORD *)(a1 + 52) = 1065353216;
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_float____ctor)(
    v9,
    M_Method_System_Collections_Generic_Queue_float___ctor__);
  *(_QWORD *)(a1 + 56) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v10, 0x17700u);
  *(_QWORD *)(a1 + 64) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v11, 0x17700u);
  *(_QWORD *)(a1 + 80) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v11);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v12, 0x17700u);
  *(_QWORD *)(a1 + 96) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v12);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a3 == nullptr )
    goto LABEL_19;
  v14 = *a3;
  v15 = *(unsigned __int16 *)(*a3 + 302);
  if ( *(_WORD *)(*a3 + 302) != 0 )
  {
    v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
    while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v15;
      v16 += 4;
      if ( v15 == 0 )
        goto LABEL_8;
    }
    v17 = v14 + 16LL * (*v16 + 13) + 312;
  }
  else
  {
LABEL_8:
    v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            a3,
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            13);
  }
  v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v17)(a3, *(_QWORD *)(v17 + 8));
  if ( v13 == 0 )
    goto LABEL_19;
  *(_DWORD *)(a1 + 112) = *(_DWORD *)(v13 + 40);
  Liv_Lck_LckAudioMixer__VerifyAudioCaptureComponent(a1);
  v18 = *(_DWORD *)(a1 + 112);
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
  Liv_Lck_NativeMicrophone_LckNativeMicrophone___ctor(v19, v18);
  *(_QWORD *)(a1 + 40) = v19;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 40, v19);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckAudioHardLimiter_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v20, 0);
  *(_QWORD *)(a1 + 128) = v20;
  *(_OWORD *)(v20 + 16) = unk_11307A0;
  *(_QWORD *)(v20 + 32) = 1036831949;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v20);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckAudioSoftLimiter_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v21, 0);
  *(_DWORD *)(v21 + 40) = 0;
  *(_OWORD *)(v21 + 16) = unk_1131340;
  *(_QWORD *)(v21 + 32) = 0x3DCCCCCD3C23D70ALL;
  *(_QWORD *)(a1 + 136) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v21);
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStartedEvent__TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_EncoderStartedEvent____ctor)(
          v22,
          a1,
          M_Method_Liv_Lck_LckAudioMixer_OnEncoderStarted__,
          0);
  if ( a2 != nullptr )
  {
    v23 = *a2;
    v24 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___;
    v25 = *(unsigned __int16 *)(*a2 + 302);
    v26 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___ + 32LL);
    v27 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___ + 80LL);
    if ( *(_WORD *)(*a2 + 302) != 0 )
    {
      v28 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v28 - 1) != v26 )
      {
        --v25;
        v28 += 4;
        if ( v25 == 0 )
          goto LABEL_16;
      }
      v29 = v23 + 16LL * (*v28 + (int)v27) + 312;
    }
    else
    {
LABEL_16:
      v29 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(a2, v26, v27);
    }
    v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v29 + 8), v24);
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v30 + 8))(a2, v22, v30);
    return Liv_Lck_LckUpdateManager__RegisterSingleLateUpdate(a1);
  }
  else
  {
LABEL_19:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return Liv_Lck_LckAudioMixer__VerifyAudioCaptureComponent(v32);
  }
}


// ===== Liv.Lck.LckAudioMixer :: private bool VerifyAudioCaptureComponent()
// RVA 0x4E174AC-0x4E17948
__int64 __fastcall Liv_Lck_LckAudioMixer__VerifyAudioCaptureComponent(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x4
  int v10; // w8
  unsigned int v11; // w26
  __int64 v12; // x8
  __int64 v13; // x23
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x10
  __int64 v17; // x0
  int v18; // w8
  __int64 v19; // x0
  __int64 v20; // x4
  unsigned int v21; // w21
  _QWORD *v22; // x22
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x21
  char v26; // w21
  __int64 *v27; // x19
  __int64 v28; // t1
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v34; // x0

  if ( (byte_6E38B37[678] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_LckAudioCapture___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_ILckAudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioListener__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioListener___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioListener__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioListener__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_AudioListener__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsOfType_AudioListener___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsOfType_LckAudioMarker___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Found_no_audio_listener_in_the_scene__looking_for_AudioC);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_found_more_than_one_AudioCaptureMarker_in_the_scene__Thi);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VerifyAudioCaptureComponent);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_found_more_than_one_active_AudioListener_in_the_scene__T);
    byte_6E38B37[678] = 1;
  }
  v2 = (__int64 *)(a1 + 120);
  v3 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    if ( *v2 == 0 )
      goto LABEL_55;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(*v2, 0);
    if ( v4 == 0 )
      goto LABEL_55;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v4, 0) & 1) == 0 )
    {
      *(_QWORD *)(a1 + 120) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 120, 0);
      *(_QWORD *)(a1 + 16) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 16, 0);
    }
  }
  v5 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) == 0 )
    goto LABEL_42;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsOfType_object__0)(
         0,
         M_Method_UnityEngine_Object_FindObjectsOfType_AudioListener___);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_AudioListener__TypeInfo);
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
         v7,
         M_Method_System_Collections_Generic_List_AudioListener___ctor__);
  if ( v6 == 0 )
    goto LABEL_55;
  v10 = *(_DWORD *)(v6 + 24);
  if ( v10 >= 1 )
  {
    v11 = 0;
    while ( v11 < v10 )
    {
      v12 = v6 + 8LL * (int)v11;
      v13 = *(_QWORD *)(v12 + 32);
      if ( v13 == 0 )
        goto LABEL_55;
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Behaviour__get_enabled)(*(_QWORD *)(v12 + 32), 0);
      if ( (v8 & 1) != 0 )
      {
        if ( v7 == 0 )
          goto LABEL_55;
        v14 = *(_QWORD *)(v7 + 16);
        v15 = M_Method_System_Collections_Generic_List_AudioListener__Add__;
        ++*(_DWORD *)(v7 + 28);
        if ( v14 == 0 )
          goto LABEL_55;
        v16 = *(int *)(v7 + 24);
        if ( (unsigned int)v16 >= *(_DWORD *)(v14 + 24) )
        {
          v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                 v7,
                 v13,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 32) + 192LL) + 112LL));
        }
        else
        {
          v17 = v14 + 8 * v16;
          *(_DWORD *)(v7 + 24) = v16 + 1;
          *(_QWORD *)(v17 + 32) = v13;
          v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v13);
        }
      }
      v10 = *(_DWORD *)(v6 + 24);
      if ( (int)++v11 >= v10 )
        goto LABEL_27;
    }
    goto LABEL_56;
  }
LABEL_27:
  if ( v7 == 0 )
    goto LABEL_55;
  v18 = *(_DWORD *)(v7 + 24);
  if ( v18 != 0 )
  {
    if ( v18 >= 1 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v7,
              0,
              M_Method_System_Collections_Generic_List_AudioListener__get_Item__);
      *v2 = v19;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v19);
      if ( *(int *)(v7 + 24) >= 2 )
      {
        v21 = 375;
        v22 = &StringLiteral_LCK_found_more_than_one_active_AudioListener_in_the_scene__T;
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) != 0 )
        {
LABEL_33:
          Liv_Lck_LckLog__LogError(
            *v22,
            StringLiteral_VerifyAudioCaptureComponent,
            StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix,
            v21,
            v20);
          goto LABEL_42;
        }
LABEL_32:
        ((void (*)(void))unk_2D83AB4)();
        goto LABEL_33;
      }
    }
    goto LABEL_42;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__Log(
    StringLiteral_LCK_Found_no_audio_listener_in_the_scene__looking_for_AudioC,
    StringLiteral_VerifyAudioCaptureComponent,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix,
    352,
    v9);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsOfType_object__0)(
         0,
         M_Method_UnityEngine_Object_FindObjectsOfType_LckAudioMarker___);
  if ( v8 == 0 )
  {
LABEL_55:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_56;
  }
  v23 = *(_QWORD *)(v8 + 24);
  v24 = v8;
  if ( v23 == 0 )
    goto LABEL_42;
  if ( (_DWORD)v23 != 0 )
  {
    *v2 = *(_QWORD *)(v8 + 32);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
    if ( *(int *)(v24 + 24) >= 2 )
    {
      v21 = 363;
      v22 = &StringLiteral_LCK_found_more_than_one_AudioCaptureMarker_in_the_scene__Thi;
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) != 0 )
        goto LABEL_33;
      goto LABEL_32;
    }
LABEL_42:
    v25 = *v2;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0);
    if ( (v26 & 1) != 0 )
      return (v26 & 1) == 0;
    v28 = *(_QWORD *)(a1 + 16);
    v27 = (__int64 *)(a1 + 16);
    if ( v28 != 0 )
      return (v26 & 1) == 0;
    if ( *v2 != 0 )
    {
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(*v2, 0);
      if ( v29 != 0 )
      {
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v29,
                M_Method_UnityEngine_GameObject_GetComponent_ILckAudioSource___);
        *v27 = v30;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v27, v30);
        if ( *v27 != 0 )
          return (v26 & 1) == 0;
        if ( *v2 != 0 )
        {
          v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(*v2, 0);
          if ( v31 != 0 )
          {
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v31,
                    M_Method_UnityEngine_GameObject_AddComponent_LckAudioCapture___);
            *v27 = v32;
            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v27, v32);
            return (v26 & 1) == 0;
          }
        }
      }
    }
    goto LABEL_55;
  }
LABEL_56:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
  return Liv_Lck_LckAudioSoftLimiter___ctor(v34);
}


// ===== Liv.Lck.LckAudioMixer :: public AudioBuffer GetMixedAudio(float recordingTime)
// RVA 0x4E17A90-0x4E17A94
// attributes: thunk
__int64 Liv_Lck_LckAudioMixer__GetMixedAudio()
{
  return Liv_Lck_LckAudioMixer__MixAudioArrays();
}


// ===== Liv.Lck.LckAudioMixer :: private AudioBuffer MixAudioArrays(float recordingTime)
// RVA 0x4E17A94-0x4E17D2C
__int64 __fastcall Liv_Lck_LckAudioMixer__MixAudioArrays(
        _QWORD *a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  char v19; // w20
  float v20; // s0
  unsigned int v21; // w21
  unsigned int v22; // w0
  __int64 v23; // x2
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (byte_6E38B37[670] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioSource_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_float___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_float__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_float__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MixAudioArrays);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_No_game_audio_source_found);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__gameAudioSource);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__nativeMicrophoneCapture);
    byte_6E38B37[670] = 1;
  }
  if ( a1[2] != 0 )
  {
    v13 = (__int64 *)a1[5];
    if ( v13 != nullptr )
    {
      v14 = *v13;
      v15 = *(unsigned __int16 *)(*v13 + 302);
      if ( *(_WORD *)(*v13 + 302) != 0 )
      {
        v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
        while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_ILckAudioSource_TypeInfo )
        {
          --v15;
          v16 += 4;
          if ( v15 == 0 )
            goto LABEL_9;
        }
        v17 = v14 + 16LL * (*v16 + 3) + 312;
      }
      else
      {
LABEL_9:
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                a1[5],
                M_Liv_Lck_ILckAudioSource_TypeInfo,
                3);
      }
      v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v17)(v13, *(_QWORD *)(v17 + 8));
      if ( (v19 & 1) != 0 && *((_BYTE *)a1 + 152) == 0 )
      {
        a11 = 0;
        ((void (__fastcall *)(__int64 *, _QWORD, float))System_Nullable_float____ctor)(
          &a11,
          M_Method_System_Nullable_float___ctor__,
          a2);
        a1[19] = a11;
      }
      Liv_Lck_LckAudioMixer__EnqueueGameBufferSamples(a1);
      if ( (v19 & 1) != 0 )
      {
        Liv_Lck_LckAudioMixer__EnqueueMicBufferSamples(a1);
        Liv_Lck_LckAudioMixer__EnsureAudioSourceSamplesWithinTolerance(
          a1,
          StringLiteral__gameAudioSource,
          a1[4],
          a1 + 20,
          a2);
        if ( *((_BYTE *)a1 + 152) != 0 )
        {
          v20 = ((float (__fastcall *)(_QWORD *, _QWORD))System_Nullable_float___get_Value)(
                  a1 + 19,
                  M_Method_System_Nullable_float__get_Value__);
          Liv_Lck_LckAudioMixer__EnsureAudioSourceSamplesWithinTolerance(
            a1,
            StringLiteral__nativeMicrophoneCapture,
            a1[7],
            (char *)a1 + 164,
            a2 - v20);
        }
        v21 = Liv_Lck_LckAudioMixer__CountAvailableGameBlocks(a1);
        v22 = Liv_Lck_LckAudioMixer__CountAvailableMicrophoneBlocks(a1);
        if ( (int)v21 >= (int)v22 )
          v23 = v22;
        else
          v23 = v21;
        return Liv_Lck_LckAudioMixer__MixBlocksIntoMixedAudioBuffer(a1, v19 & 1, v23);
      }
      v24 = a1[7];
      if ( v24 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_float___Clear)(
          v24,
          M_Method_System_Collections_Generic_Queue_float__Clear__);
        Liv_Lck_LckAudioMixer__EnsureAudioSourceSamplesWithinTolerance(
          a1,
          StringLiteral__gameAudioSource,
          a1[4],
          a1 + 20,
          a2);
        v23 = (unsigned int)Liv_Lck_LckAudioMixer__CountAvailableGameBlocks(a1);
        return Liv_Lck_LckAudioMixer__MixBlocksIntoMixedAudioBuffer(a1, v19 & 1, v23);
      }
    }
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckAudioMixer__ReadAvailableAudioData(v25);
  }
  else
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__LogError(
      StringLiteral_LCK_No_game_audio_source_found,
      StringLiteral_MixAudioArrays,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix,
      126,
      a6);
    return 0;
  }
}


// ===== Liv.Lck.LckAudioMixer :: public void ReadAvailableAudioData()
// RVA 0x4E17D2C-0x4E17F34
__int64 __fastcall Liv_Lck_LckAudioMixer__ReadAvailableAudioData(__int64 a1)
{
  __int64 result; // x0
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  _DWORD *v6; // x10
  __int64 v7; // x0
  __int64 *v8; // x20
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 v11; // x9
  int *v12; // x10
  __int64 v13; // x0
  __int64 *v14; // x20
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (byte_6E38B37[667] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioSource_AudioDataCallbackDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioSource_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Liv_Lck_LckAudioMixer_GameAudioDataCallback__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Liv_Lck_LckAudioMixer_MicrophoneAudioDataCallback__);
    byte_6E38B37[667] = 1;
  }
  result = Liv_Lck_LckAudioMixer__VerifyAudioCaptureComponent(a1);
  if ( (result & 1) == 0 )
    return result;
  v3 = *(__int64 **)(a1 + 40);
  if ( v3 == nullptr )
    goto LABEL_29;
  v4 = *v3;
  v5 = *(unsigned __int16 *)(*v3 + 302);
  if ( *(_WORD *)(*v3 + 302) != 0 )
  {
    v6 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
    while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_ILckAudioSource_TypeInfo )
    {
      --v5;
      v6 += 4;
      if ( v5 == 0 )
        goto LABEL_9;
    }
    v7 = v4 + 16LL * (*v6 + 3) + 312;
  }
  else
  {
LABEL_9:
    v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
           *(_QWORD *)(a1 + 40),
           M_Liv_Lck_ILckAudioSource_TypeInfo,
           3);
  }
  if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v7)(v3, *(_QWORD *)(v7 + 8)) & 1) != 0 )
  {
    v8 = *(__int64 **)(a1 + 40);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_ILckAudioSource_AudioDataCallbackDelegate_TypeInfo);
    Liv_Lck_ILckAudioSource_AudioDataCallbackDelegate___ctor(
      v9,
      a1,
      M_Method_Liv_Lck_LckAudioMixer_MicrophoneAudioDataCallback__);
    if ( v8 != nullptr )
    {
      v10 = *v8;
      v11 = *(unsigned __int16 *)(*v8 + 302);
      if ( *(_WORD *)(*v8 + 302) != 0 )
      {
        v12 = (int *)(*(_QWORD *)(v10 + 176) + 8LL);
        while ( *((_QWORD *)v12 - 1) != M_Liv_Lck_ILckAudioSource_TypeInfo )
        {
          --v11;
          v12 += 4;
          if ( v11 == 0 )
            goto LABEL_18;
        }
        v13 = v10 + 16LL * *v12 + 312;
      }
      else
      {
LABEL_18:
        v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v8,
                M_Liv_Lck_ILckAudioSource_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v13)(v8, v9, *(_QWORD *)(v13 + 8));
      goto LABEL_21;
    }
LABEL_29:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckAudioMixer__EnableCapture(v20);
  }
LABEL_21:
  v14 = *(__int64 **)(a1 + 16);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_ILckAudioSource_AudioDataCallbackDelegate_TypeInfo);
  Liv_Lck_ILckAudioSource_AudioDataCallbackDelegate___ctor(
    v15,
    a1,
    M_Method_Liv_Lck_LckAudioMixer_GameAudioDataCallback__);
  if ( v14 == nullptr )
    goto LABEL_29;
  v16 = *v14;
  v17 = *(unsigned __int16 *)(*v14 + 302);
  if ( *(_WORD *)(*v14 + 302) != 0 )
  {
    v18 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_ILckAudioSource_TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_26;
    }
    v19 = v16 + 16LL * *v18 + 312;
  }
  else
  {
LABEL_26:
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v14, M_Liv_Lck_ILckAudioSource_TypeInfo, 0);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v19)(v14, v15, *(_QWORD *)(v19 + 8));
}


// ===== Liv.Lck.LckAudioMixer :: public void EnableCapture()
// RVA 0x4E17F34-0x4E180A0
__int64 __fastcall Liv_Lck_LckAudioMixer__EnableCapture(_QWORD *a1)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E38B37[668] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioSource_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EnableCapture);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Unable_to_enable_audio_capture___game_audio_source_is_null);
    byte_6E38B37[668] = 1;
  }
  Liv_Lck_LckAudioMixer__VerifyAudioCaptureComponent((__int64)a1);
  v2 = (__int64 *)a1[2];
  if ( v2 == nullptr )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x660E208);
  }
  v3 = *v2;
  v4 = *(unsigned __int16 *)(*v2 + 302);
  if ( *(_WORD *)(*v2 + 302) != 0 )
  {
    v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckAudioSource_TypeInfo )
    {
      --v4;
      v5 += 4;
      if ( v4 == 0 )
        goto LABEL_8;
    }
    v6 = v3 + 16LL * (*v5 + 1) + 312;
  }
  else
  {
LABEL_8:
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(a1[2], M_Liv_Lck_ILckAudioSource_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  v7 = a1[7];
  a1[19] = 0;
  if ( v7 != 0
    && (((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_float___Clear)(
          v7,
          M_Method_System_Collections_Generic_Queue_float__Clear__),
        (v8 = a1[4]) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_float___Clear)(
      v8,
      M_Method_System_Collections_Generic_Queue_float__Clear__);
    a1[20] = 0;
    v9 = (__int64)a1;
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_LckAudioMixer__PrepareGameAudioSyncOffset(v9);
}


// ===== Liv.Lck.LckAudioMixer :: private void PrepareGameAudioSyncOffset()
// RVA 0x4E180A0-0x4E18144
__int64 __fastcall Liv_Lck_LckAudioMixer__PrepareGameAudioSyncOffset(_DWORD *a1)
{
  __int64 Instance; // x0
  float v3; // s8
  int v4; // w20
  __int64 result; // x0
  float v6; // s0
  unsigned int v7; // w8
  __int64 v8; // x0

  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance != 0 )
  {
    v3 = *(float *)(Instance + 124);
    v4 = a1[28];
    if ( unk_6E346A4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346A4 = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v6 = (float)(v3 / 1000.0) * (float)v4;
    v7 = 2 * vcvtps_s32_f32(v6);
    if ( ceilf(v6) == INFINITY )
      v7 = 0;
    a1[26] = v7;
    a1[27] = v7;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckAudioMixer__DisableCapture(v8);
  }
  return result;
}


// ===== Liv.Lck.LckAudioMixer :: public void DisableCapture()
// RVA 0x4E18144-0x4E18220
__int64 __fastcall Liv_Lck_LckAudioMixer__DisableCapture(_QWORD *a1)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[669] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioSource_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__Clear__);
    byte_6E38B37[669] = 1;
  }
  v2 = (__int64 *)a1[2];
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckAudioSource_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 2) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(a1[2], M_Liv_Lck_ILckAudioSource_TypeInfo, 2);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  v7 = a1[7];
  a1[19] = 0;
  if ( v7 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_float___Clear)(
      v7,
      M_Method_System_Collections_Generic_Queue_float__Clear__);
    if ( a1[4] != 0 )
      JUMPOUT(0x3FA6B4C);
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioMixer__EnqueueGameBufferSamples(v8);
}


// ===== Liv.Lck.LckAudioMixer :: private void EnqueueGameBufferSamples()
// RVA 0x4E18220-0x4E18414
__int64 __fastcall Liv_Lck_LckAudioMixer__EnqueueGameBufferSamples(__int64 a1)
{
  int v2; // w20
  unsigned __int64 v3; // x22
  __int64 v4; // x8
  int v5; // w21
  int v6; // w20
  int i; // w21
  __int64 v8; // x0
  __int64 result; // x0
  signed int v10; // w20
  __int64 v11; // x21
  float v12; // s0
  float v13; // s0
  float v14; // s2
  int v15; // w20
  __int64 v16; // x8
  int v17; // w8
  int v18; // w20
  __int64 v19; // x0

  if ( (byte_6E38B37[671] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__Dequeue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__Enqueue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__get_Count__);
    byte_6E38B37[671] = 1;
  }
  v2 = *(_DWORD *)(a1 + 104);
  v3 = (unsigned __int64)&M_System_Math_TypeInfo;
  if ( v2 >= 1 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 == 0 )
      goto LABEL_20;
    v5 = *(_DWORD *)(v4 + 32);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Math__Max_3)((unsigned int)(v2 - v5), 0, 0);
    if ( v6 >= 1 )
    {
      for ( i = v6; i != 0; --i )
      {
        v8 = *(_QWORD *)(a1 + 32);
        if ( v8 == 0 )
          goto LABEL_20;
        ((void (__fastcall *)(__int64, _QWORD, double))System_Collections_Generic_Queue_float___Enqueue)(
          v8,
          M_Method_System_Collections_Generic_Queue_float__Enqueue__,
          0.0);
      }
    }
    *(_DWORD *)(a1 + 104) -= v6;
  }
  result = *(_QWORD *)(a1 + 80);
  if ( result != 0 )
  {
    v10 = 0;
    *(_DWORD *)(a1 + 160) += *(_DWORD *)(result + 24) / 2;
    do
    {
      if ( v10 >= *(_DWORD *)(result + 24) )
        goto LABEL_21;
      v11 = *(_QWORD *)(a1 + 32);
      Liv_Lck_Collections_AudioBuffer__get_Item(result, v10);
      if ( v11 == 0 )
        break;
      v13 = v12 * *(float *)(a1 + 28);
      v14 = *(_BYTE *)(a1 + 24) != 0 ? 0.0 : 1.0;
      ((void (__fastcall *)(__int64, _QWORD, float))System_Collections_Generic_Queue_float___Enqueue)(
        v11,
        M_Method_System_Collections_Generic_Queue_float__Enqueue__,
        v13 * v14);
      result = *(_QWORD *)(a1 + 80);
      ++v10;
    }
    while ( result != 0 );
  }
LABEL_20:
  while ( 1 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
    v15 = *(_DWORD *)(a1 + 104);
    if ( (v15 & 0x80000000) == 0 )
      return result;
    if ( unk_6E346EE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346EE = 1;
    }
    result = *(_QWORD *)v3;
    if ( *(_DWORD *)(*(_QWORD *)v3 + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v16 = *(_QWORD *)(a1 + 32);
    if ( v16 != 0 )
    {
      v17 = *(_DWORD *)(v16 + 32);
      if ( -v15 < v17 )
        v18 = -v15;
      else
        v18 = v17;
      if ( v18 < 1 )
      {
LABEL_34:
        *(_DWORD *)(a1 + 104) += v18;
        return result;
      }
      v3 = (unsigned int)v18;
      while ( 1 )
      {
        v19 = *(_QWORD *)(a1 + 32);
        if ( v19 == 0 )
          break;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_float___Dequeue)(
                   v19,
                   M_Method_System_Collections_Generic_Queue_float__Dequeue__);
        v3 = (unsigned int)(v3 - 1);
        if ( (_DWORD)v3 == 0 )
          goto LABEL_34;
      }
    }
  }
}


// ===== Liv.Lck.LckAudioMixer :: private void EnqueueMicBufferSamples()
// RVA 0x4E18414-0x4E184E4
__int64 __fastcall Liv_Lck_LckAudioMixer__EnqueueMicBufferSamples(__int64 a1)
{
  __int64 result; // x0
  signed int v3; // w20
  __int64 v4; // x21
  float v5; // s0
  float v6; // s0
  float v7; // s2

  if ( (byte_6E38B37[672] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__Enqueue__);
    byte_6E38B37[672] = 1;
  }
  result = *(_QWORD *)(a1 + 64);
  if ( result != 0 )
  {
    v3 = 0;
    *(_DWORD *)(a1 + 164) += *(_DWORD *)(result + 24) / 2;
    while ( v3 < *(_DWORD *)(result + 24) )
    {
      v4 = *(_QWORD *)(a1 + 56);
      result = Liv_Lck_Collections_AudioBuffer__get_Item(result, v3);
      if ( v4 != 0 )
      {
        v6 = v5 * *(float *)(a1 + 52);
        v7 = *(_BYTE *)(a1 + 48) != 0 ? 0.0 : 1.0;
        ((void (__fastcall *)(__int64, _QWORD, float))System_Collections_Generic_Queue_float___Enqueue)(
          v4,
          M_Method_System_Collections_Generic_Queue_float__Enqueue__,
          v6 * v7);
        result = *(_QWORD *)(a1 + 64);
        ++v3;
        if ( result != 0 )
          continue;
      }
      return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    }
  }
  return result;
}


// ===== Liv.Lck.LckAudioMixer :: private void EnsureAudioSourceSamplesWithinTolerance(string audioSourceName, float captureTime, Queue<float> audioSourceQueue, ref int audioSourceRunningSampleCount)
// RVA 0x4E184E4-0x4E18808
__int64 __fastcall Liv_Lck_LckAudioMixer__EnsureAudioSourceSamplesWithinTolerance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  float v18; // s9
  __int64 result; // x0
  float v20; // s8
  _BOOL4 v21; // w8
  unsigned int v22; // w10
  unsigned int v23; // w23
  int v24; // w24
  int v25; // w8
  int v26; // w22
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x4
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x4
  __int64 v38; // x21

  if ( (byte_6E38B37[684] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckAudioMixer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__samples___Padding_with_silence_for_missing_samples);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EnsureAudioSourceSamplesWithinTolerance);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__samples___Expecting_this_to_be_a_result_of_a_lag_spike);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__is_ahead_of_expected_sample_count___1___by_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__is_behind_expected_sample_count___1___by_);
    byte_6E38B37[684] = 1;
  }
  v18 = (float)*(int *)(a1 + 112);
  if ( unk_6E346A3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A3 = 1;
  }
  result = M_System_Math_TypeInfo;
  v20 = v18 * a5;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) != 0 )
  {
    v21 = false;
  }
  else
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_System_Math_TypeInfo;
    v21 = *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0;
  }
  v22 = vcvtms_s32_f32(v20);
  if ( floorf(v20) == INFINITY )
    v23 = 0x80000000;
  else
    v23 = v22;
  v24 = *a4 - v23;
  if ( v21 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  v25 = *(_DWORD *)(a1 + 112);
  if ( v24 >= 0 )
    v26 = v24;
  else
    v26 = -v24;
  if ( v26 > 100 * (v25 / 1000) )
  {
    if ( v24 < 0 )
    {
      HIDWORD(a13) = v23;
      v33 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a13 + 4);
      v34 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
              StringLiteral__0__is_behind_expected_sample_count___1___by_,
              a2,
              v33,
              0);
      LODWORD(a13) = v26;
      v35 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a13);
      v36 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral__0__samples___Padding_with_silence_for_missing_samples,
              v35,
              0);
      v38 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v34, v36, 0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      Liv_Lck_LckLog__LogWarning(
        v38,
        StringLiteral_EnsureAudioSourceSamplesWithinTolerance,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix,
        520,
        v37);
      if ( *(_DWORD *)(M_Liv_Lck_LckAudioMixer_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckAudioMixer__PadWithSilence(a3, (unsigned int)v26, a4);
    }
    else
    {
      HIDWORD(a13) = v23;
      v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a13 + 4);
      v28 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
              StringLiteral__0__is_ahead_of_expected_sample_count___1___by_,
              a2,
              v27,
              0);
      LODWORD(a13) = v26;
      v29 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a13);
      v30 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral__0__samples___Expecting_this_to_be_a_result_of_a_lag_spike,
              v29,
              0);
      v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v28, v30, 0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      return Liv_Lck_LckLog__LogWarning(
               v32,
               StringLiteral_EnsureAudioSourceSamplesWithinTolerance,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix,
               528,
               v31);
    }
  }
  return result;
}


// ===== Liv.Lck.LckAudioMixer :: private int DetermineAvailableBlockCount(bool shouldIncludeMicAudio)
// RVA 0x4E18808-0x4E18848
__int64 __fastcall Liv_Lck_LckAudioMixer__DetermineAvailableBlockCount(__int64 a1, char a2)
{
  unsigned int v4; // w19
  __int64 result; // x0

  v4 = Liv_Lck_LckAudioMixer__CountAvailableGameBlocks(a1);
  if ( (a2 & 1) == 0 )
    return v4;
  LODWORD(result) = Liv_Lck_LckAudioMixer__CountAvailableMicrophoneBlocks(a1);
  if ( (int)v4 >= (int)result )
    return (unsigned int)result;
  else
    return v4;
}


// ===== Liv.Lck.LckAudioMixer :: private AudioBuffer MixBlocksIntoMixedAudioBuffer(bool shouldIncludeMicAudio, int blocks)
// RVA 0x4E18848-0x4E1898C
__int64 __fastcall Liv_Lck_LckAudioMixer__MixBlocksIntoMixedAudioBuffer(_QWORD *a1, char a2, int a3)
{
  __int64 v6; // x0
  int v7; // w21
  __int64 v8; // x0
  float v9; // s8
  __int64 v10; // x0
  float v11; // s0
  __int64 v12; // x0
  __int64 v13; // x4
  __int64 v15; // x0

  if ( (byte_6E38B37[675] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__Dequeue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Mixed_audio_buffer_overflow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MixBlocksIntoMixedAudioBuffer);
    byte_6E38B37[675] = 1;
  }
  v6 = a1[12];
  if ( v6 != 0 )
  {
    v7 = a3 << 10;
    Liv_Lck_Collections_AudioBuffer__Clear(v6);
    if ( v7 < 1 )
      return a1[12];
    while ( 1 )
    {
      v8 = a1[4];
      if ( v8 == 0 )
        break;
      v9 = ((float (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_float___Dequeue)(
             v8,
             M_Method_System_Collections_Generic_Queue_float__Dequeue__);
      if ( (a2 & 1) != 0 )
      {
        v10 = a1[7];
        if ( v10 == 0 )
          break;
        v9 = v9
           + ((float (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_float___Dequeue)(
               v10,
               M_Method_System_Collections_Generic_Queue_float__Dequeue__);
      }
      Liv_Lck_LckAudioMixer__ApplyLimiter(v9);
      v12 = a1[12];
      if ( v12 == 0 )
        break;
      if ( (Liv_Lck_Collections_AudioBuffer__TryAdd(v12, v11) & 1) == 0 )
      {
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Liv_Lck_LckLog__LogWarning(
          StringLiteral_LCK_Mixed_audio_buffer_overflow,
          StringLiteral_MixBlocksIntoMixedAudioBuffer,
          StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix,
          268,
          v13);
        return a1[12];
      }
      if ( --v7 == 0 )
        return a1[12];
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioMixer__CountAvailableGameBlocks(v15);
}


// ===== Liv.Lck.LckAudioMixer :: private int CountAvailableGameBlocks()
// RVA 0x4E1898C-0x4E18A1C
__int64 __fastcall Liv_Lck_LckAudioMixer__CountAvailableGameBlocks(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E38B37[673] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__get_Count__);
    byte_6E38B37[673] = 1;
  }
  if ( *(_QWORD *)(a1 + 32) != 0 )
  {
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x51F6F24);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioMixer__CountAvailableMicrophoneBlocks(v2);
}


// ===== Liv.Lck.LckAudioMixer :: private int CountAvailableMicrophoneBlocks()
// RVA 0x4E18A1C-0x4E18AAC
__int64 __fastcall Liv_Lck_LckAudioMixer__CountAvailableMicrophoneBlocks(__int64 a1)
{
  float v2; // s0

  if ( (byte_6E38B37[674] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__get_Count__);
    byte_6E38B37[674] = 1;
  }
  if ( *(_QWORD *)(a1 + 56) != 0 )
  {
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x51F6F24);
  }
  v2 = ((float (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioMixer__ApplyLimiter(v2);
}


// ===== Liv.Lck.LckAudioMixer :: private float ApplyLimiter(float mixedAudioRaw)
// RVA 0x4E18AAC-0x4E18AF4
__int64 Liv_Lck_LckAudioMixer__ApplyLimiter()
{
  __int64 result; // x0
  __int64 v1; // x0

  result = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( result == 0 )
  {
    v1 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckAudioMixer__MicrophoneAudioDataCallback(v1);
  }
  return result;
}


// ===== Liv.Lck.LckAudioMixer :: private void MicrophoneAudioDataCallback(AudioBuffer audioBuffer)
// RVA 0x4E18AF4-0x4E18C2C
__int64 __fastcall Liv_Lck_LckAudioMixer__MicrophoneAudioDataCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x4
  float v8; // s8
  __int64 v9; // x20
  float v10; // s0
  __int64 v11; // x0

  if ( (byte_6E38B37[676] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckAudioMixer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Mic_audio_data_copy_failed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MicrophoneAudioDataCallback);
    byte_6E38B37[676] = 1;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 != 0 )
  {
    result = Liv_Lck_Collections_AudioBuffer__Clear(v4);
    if ( a2 != 0 )
    {
      if ( *(int *)(a2 + 24) < 1 )
        return result;
      v6 = *(_QWORD *)(a1 + 64);
      if ( v6 != 0 )
      {
        if ( (Liv_Lck_Collections_AudioBuffer__TryCopyFrom_1(v6, a2) & 1) != 0 )
        {
          v8 = *(float *)(a1 + 72);
          v9 = *(_QWORD *)(a1 + 64);
          if ( *(_DWORD *)(M_Liv_Lck_LckAudioMixer_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = Liv_Lck_LckAudioMixer__CalculateRootMeanSquare(v9);
          *(float *)(a1 + 72) = (float)(v8 + v10) * 0.5;
        }
        else
        {
          if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return Liv_Lck_LckLog__LogError(
                   StringLiteral_LCK_Mic_audio_data_copy_failed,
                   StringLiteral_MicrophoneAudioDataCallback,
                   StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix,
                   301,
                   v7);
        }
        return result;
      }
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioMixer__CalculateRootMeanSquare(v11);
}


// ===== Liv.Lck.LckAudioMixer :: private static float CalculateRootMeanSquare(AudioBuffer audioBuffer)
// RVA 0x4E18C2C-0x4E18CB8
__int64 __fastcall Liv_Lck_LckAudioMixer__CalculateRootMeanSquare(__int64 result)
{
  int v1; // w8
  __int64 v2; // x19
  float v3; // s9
  signed int v4; // w20
  float v5; // s0
  float v6; // s8
  float v7; // s0

  if ( result != 0 )
  {
    v1 = *(_DWORD *)(result + 24);
    v2 = result;
    if ( v1 != 0 )
    {
      v3 = 0.0;
      if ( v1 >= 1 )
      {
        v4 = 0;
        do
        {
          Liv_Lck_Collections_AudioBuffer__get_Item(v2, v4);
          v6 = v5;
          result = Liv_Lck_Collections_AudioBuffer__get_Item(v2, v4++);
          v3 = v3 + (float)(v6 * v7);
        }
        while ( v4 < *(_DWORD *)(v2 + 24) );
      }
    }
  }
  return result;
}


// ===== Liv.Lck.LckAudioMixer :: private void GameAudioDataCallback(AudioBuffer audioBuffer)
// RVA 0x4E18CB8-0x4E18E04
__int64 __fastcall Liv_Lck_LckAudioMixer__GameAudioDataCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x4
  float v8; // s8
  float v9; // s0
  float v10; // s0
  __int64 v11; // x0

  if ( (byte_6E38B37[677] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckAudioMixer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GameAudioDataCallback);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Game_audio_data_copy_failed);
    byte_6E38B37[677] = 1;
  }
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 != 0 )
  {
    result = Liv_Lck_Collections_AudioBuffer__Clear(v4);
    if ( a2 != 0 )
    {
      if ( *(int *)(a2 + 24) < 1 )
        return result;
      v6 = *(_QWORD *)(a1 + 80);
      if ( v6 != 0 )
      {
        if ( (Liv_Lck_Collections_AudioBuffer__TryCopyFrom_1(v6, a2) & 1) != 0 )
        {
          v8 = *(float *)(a1 + 88);
          if ( *(_DWORD *)(M_Liv_Lck_LckAudioMixer_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = Liv_Lck_LckAudioMixer__CalculateRootMeanSquare(a2);
          v10 = (float)(v8 + v9) * 0.5;
          if ( fabs(v10) > INFINITY )
            v10 = 0.0;
          *(float *)(a1 + 88) = v10;
        }
        else
        {
          if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return Liv_Lck_LckLog__LogError(
                   StringLiteral_LCK_Game_audio_data_copy_failed,
                   StringLiteral_GameAudioDataCallback,
                   StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioMix,
                   317,
                   v7);
        }
        return result;
      }
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioMixer__CheckMicAudioPermissions(v11);
}


// ===== Liv.Lck.LckAudioMixer :: private bool CheckMicAudioPermissions()
// RVA 0x4E18E04-0x4E18E48
void Liv_Lck_LckAudioMixer__CheckMicAudioPermissions()
{
  if ( (byte_6E38B37[679] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    byte_6E38B37[679] = 1;
  }
  JUMPOUT(0x628C5D8);
}


// ===== Liv.Lck.LckAudioMixer :: public LckResult SetMicrophoneCaptureActive(bool active)
// RVA 0x4E18E48-0x4E18FA4
__int64 __fastcall Liv_Lck_LckAudioMixer__SetMicrophoneCaptureActive(__int64 a1, char a2)
{
  __int64 v4; // x2
  char v5; // w0
  __int64 *v6; // x20
  __int64 v7; // x8
  __int64 v8; // x9
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 *v11; // x20
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x0

  if ( (byte_6E38B37[680] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioSource_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_The_app_has_not_been_granted_microphone_permissions_);
    byte_6E38B37[680] = 1;
  }
  *(_DWORD *)(a1 + 72) = 0;
  if ( (a2 & 1) == 0 )
  {
    v11 = *(__int64 **)(a1 + 40);
    if ( v11 != nullptr )
    {
      v12 = *v11;
      v13 = *(unsigned __int16 *)(*v11 + 302);
      if ( *(_WORD *)(*v11 + 302) != 0 )
      {
        v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
        while ( *((_QWORD *)v14 - 1) != M_Liv_Lck_ILckAudioSource_TypeInfo )
        {
          --v13;
          v14 += 4;
          if ( v13 == 0 )
            goto LABEL_16;
        }
        v15 = v12 + 16LL * (*v14 + 2) + 312;
      }
      else
      {
LABEL_16:
        v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 40),
                M_Liv_Lck_ILckAudioSource_TypeInfo,
                2);
      }
      v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v15)(v11, *(_QWORD *)(v15 + 8));
      *(_QWORD *)(a1 + 152) = 0;
      goto LABEL_23;
    }
    goto LABEL_24;
  }
  Liv_Lck_LckAudioMixer__CheckMicAudioPermissions();
  if ( (v5 & 1) == 0 )
  {
    v16 = 6;
    v17 = StringLiteral_The_app_has_not_been_granted_microphone_permissions_;
    return Liv_Lck_LckResult__NewError(v16, v17, v4);
  }
  v6 = *(__int64 **)(a1 + 40);
  if ( v6 == nullptr )
  {
LABEL_24:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckResult__NewError(v16, v17, v4);
  }
  v7 = *v6;
  v8 = *(unsigned __int16 *)(*v6 + 302);
  if ( *(_WORD *)(*v6 + 302) != 0 )
  {
    v9 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
    while ( *((_QWORD *)v9 - 1) != M_Liv_Lck_ILckAudioSource_TypeInfo )
    {
      --v8;
      v9 += 4;
      if ( v8 == 0 )
        goto LABEL_10;
    }
    v10 = v7 + 16LL * (*v9 + 1) + 312;
  }
  else
  {
LABEL_10:
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 40),
            M_Liv_Lck_ILckAudioSource_TypeInfo,
            1);
  }
  v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v10)(v6, *(_QWORD *)(v10 + 8));
LABEL_23:
  *(_DWORD *)(a1 + 164) = 0;
  return Liv_Lck_LckResult__NewSuccess(v18);
}


// ===== Liv.Lck.LckAudioMixer :: public LckResult<bool> GetMicrophoneCaptureActive()
// RVA 0x4E190C4-0x4E19188
__int64 __fastcall Liv_Lck_LckAudioMixer__GetMicrophoneCaptureActive(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[681] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioSource_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewSuccess__);
    byte_6E38B37[681] = 1;
  }
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckAudioSource_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 3) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckAudioSource_TypeInfo, 3);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    JUMPOUT(0x3981DB8);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioMixer__SetGameAudioMute(v7);
}


// ===== Liv.Lck.LckAudioMixer :: public LckResult SetGameAudioMute(bool isMute)
// RVA 0x4E19188-0x4E19190
__int64 __fastcall Liv_Lck_LckAudioMixer__SetGameAudioMute(__int64 a1, char a2)
{
  *(_BYTE *)(a1 + 24) = a2;
  return Liv_Lck_LckResult__NewSuccess(a1);
}


// ===== Liv.Lck.LckAudioMixer :: public LckResult<bool> IsGameAudioMute()
// RVA 0x4E19190-0x4E191D8
void Liv_Lck_LckAudioMixer__IsGameAudioMute()
{
  if ( (byte_6E38B37[682] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewSuccess__);
    byte_6E38B37[682] = 1;
  }
  JUMPOUT(0x3981DB8);
}


// ===== Liv.Lck.LckAudioMixer :: public void SetMicrophoneGain(float gain)
// RVA 0x4E191D8-0x4E191E0
__int64 __fastcall Liv_Lck_LckAudioMixer__SetMicrophoneGain(__int64 result, float a2)
{
  *(float *)(result + 52) = a2;
  return result;
}


// ===== Liv.Lck.LckAudioMixer :: public void SetGameAudioGain(float gain)
// RVA 0x4E191E0-0x4E191E8
__int64 __fastcall Liv_Lck_LckAudioMixer__SetGameAudioGain(__int64 result, float a2)
{
  *(float *)(result + 28) = a2;
  return result;
}


// ===== Liv.Lck.LckAudioMixer :: public float GetMicrophoneOutputLevel()
// RVA 0x4E191E8-0x4E191F0
float __fastcall Liv_Lck_LckAudioMixer__GetMicrophoneOutputLevel(__int64 a1)
{
  return *(float *)(a1 + 72);
}


// ===== Liv.Lck.LckAudioMixer :: public float GetGameOutputLevel()
// RVA 0x4E191F0-0x4E191F8
float __fastcall Liv_Lck_LckAudioMixer__GetGameOutputLevel(__int64 a1)
{
  return *(float *)(a1 + 88);
}


// ===== Liv.Lck.LckAudioMixer :: private static void PadWithSilence(Queue<float> audioQueue, int samplesToAdd, ref int runningSampleCount)
// RVA 0x4E191F8-0x4E1928C
__int64 __fastcall Liv_Lck_LckAudioMixer__PadWithSilence(__int64 result, int a2, _DWORD *a3)
{
  __int64 v5; // x21
  __int64 v6; // x0

  v5 = result;
  if ( (byte_6E38B37[683] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_float__Enqueue__);
    byte_6E38B37[683] = 1;
  }
  if ( a2 >= 1 )
  {
    if ( v5 != 0 )
    {
      do
      {
        ((void (__fastcall *)(__int64, _QWORD, double))System_Collections_Generic_Queue_float___Enqueue)(
          v5,
          M_Method_System_Collections_Generic_Queue_float__Enqueue__,
          0.0);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, double))System_Collections_Generic_Queue_float___Enqueue)(
                   v5,
                   M_Method_System_Collections_Generic_Queue_float__Enqueue__,
                   0.0);
        --a2;
        ++*a3;
      }
      while ( a2 != 0 );
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_LckAudioMixer__OnEncoderStarted(v6);
    }
  }
  return result;
}


// ===== Liv.Lck.LckAudioMixer :: private void OnEncoderStarted(LckEvents.EncoderStartedEvent encoderStartedEvent)
// RVA 0x4E1928C-0x4E192A8
_QWORD *__fastcall Liv_Lck_LckAudioMixer__OnEncoderStarted(
        _QWORD *result,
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

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
      return (_QWORD *)Liv_Lck_LckAudioMixer__EnableCapture(result);
  }
  else
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return (_QWORD *)Liv_Lck_LckAudioMixer__LateUpdate(v10);
  }
  return result;
}


// ===== Liv.Lck.LckAudioMixer :: public void LateUpdate()
// RVA 0x4E192A8-0x4E19394
__int64 __fastcall Liv_Lck_LckAudioMixer__LateUpdate(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x8
  __int64 v4; // x20
  __int64 result; // x0

  if ( (byte_6E38B37[685] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckAudioMixer_TypeInfo);
    byte_6E38B37[685] = 1;
  }
  v2 = M_Liv_Lck_LckAudioMixer_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckAudioMixer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckAudioMixer_TypeInfo;
  }
  v3 = *(__int64 **)(v2 + 184);
  v4 = *v3;
  if ( *v3 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__BeginSample)(*v3, 0);
  Liv_Lck_LckAudioMixer__ReadAvailableAudioData(a1);
  result = v4;
  if ( v4 != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__EndSample)(
             v4,
             0);
  return result;
}


// ===== Liv.Lck.LckAudioMixer :: public void Dispose()
// RVA 0x4E19394-0x4E19424
void __fastcall Liv_Lck_LckAudioMixer__Dispose(__int64 a1)
{
  __int64 v2; // x2
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  __int64 v8; // x0
  _QWORD *v9; // x19
  __int64 v10; // t1
  __int64 v11; // x10

  if ( (byte_6E38B37[686] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
    byte_6E38B37[686] = 1;
  }
  Liv_Lck_LckUpdateManager__UnregisterSingleLateUpdate(a1);
  v10 = *(_QWORD *)(a1 + 40);
  v9 = (_QWORD *)(a1 + 40);
  v8 = v10;
  if ( v10 != 0 )
  {
    v11 = *(unsigned __int8 *)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v8 + 304LL) >= (unsigned int)v11
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 200LL) + 8 * v11 - 8) == M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo )
    {
      Liv_Lck_NativeMicrophone_LckNativeMicrophone__Dispose(v8, 0, v2, v3, v4, v5, v6, v7);
    }
  }
  *v9 = 0;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.LckAudioMixer :: private static void .cctor()
// RVA 0x4E1948C-0x4E19500
__int64 Liv_Lck_LckAudioMixer___cctor()
{
  __int64 result; // x0

  if ( (byte_6E38B37[687] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckAudioMixer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckAudioMixer_LateUpdate);
    byte_6E38B37[687] = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__CreateMarker)(
             StringLiteral_LckAudioMixer_LateUpdate,
             1,
             0,
             0,
             0);
  **(_QWORD **)(M_Liv_Lck_LckAudioMixer_TypeInfo + 184LL) = result;
  return result;
}


