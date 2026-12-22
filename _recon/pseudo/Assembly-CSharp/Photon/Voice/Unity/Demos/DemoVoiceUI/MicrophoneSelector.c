// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: public void SwitchToSelectedMic()
// RVA 0x30384FC-0x30386E0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SwitchToSelectedMic(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int64 a24,
        __int64 a25)
{
  __int64 v26; // x8
  __int64 v27; // x0
  unsigned int v28; // w20
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 result; // x0

  a25 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (unk_6E34E60 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MicRef__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_MicType__DeviceInfo__Invoke__);
    unk_6E34E60 = 1;
  }
  v26 = a1[7];
  *(__int128 *)((char *)&a22 + 12) = 0u;
  a21 = 0u;
  a22 = 0u;
  if ( v26 == 0 )
    goto LABEL_18;
  v27 = a1[6];
  if ( v27 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_MicRef___get_Item)(
    &a18,
    v27,
    *(unsigned int *)(v26 + 296),
    M_Method_System_Collections_Generic_List_MicRef__get_Item__);
  v28 = a18;
  a21 = *(__int128 *)((char *)&a18 + 4);
  a22 = *(__int128 *)((char *)&a19 + 4);
  *(__int128 *)((char *)&a22 + 12) = a20;
  if ( (_DWORD)a18 == 1 )
  {
    v32 = a1[9];
    if ( v32 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_Recorder__set_SourceType)(v32, 0, 0);
      v33 = a1[9];
      if ( v33 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_Unity_Recorder__set_MicrophoneType)(v33, 1, 0);
        v34 = a1[9];
        a18 = a21;
        a19 = a22;
        *(__int128 *)((char *)&a19 + 12) = *(__int128 *)((char *)&a22 + 12);
        if ( v34 != 0 )
          goto LABEL_14;
      }
    }
LABEL_18:
    ((void (*)(void))unk_2D83BE0)();
  }
  if ( (_DWORD)a18 != 0 )
    goto LABEL_15;
  v29 = a1[9];
  if ( v29 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_Recorder__set_SourceType)(v29, 0, 0);
  v30 = a1[9];
  if ( v30 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_Recorder__set_MicrophoneType)(v30, 0, 0);
  v31 = a1[9];
  a18 = a21;
  a19 = a22;
  *(__int128 *)((char *)&a19 + 12) = *(__int128 *)((char *)&a22 + 12);
  if ( v31 == 0 )
    goto LABEL_18;
LABEL_14:
  ((void (*)(void))Photon_Voice_Unity_Recorder__set_MicrophoneDevice)();
LABEL_15:
  result = a1[5];
  if ( result != 0 )
  {
    *(__int128 *)((char *)&a19 + 12) = *(__int128 *)((char *)&a22 + 12);
    a18 = a21;
    a19 = a22;
    a15 = *(__int128 *)((char *)&a18 + 4);
    a16 = *(__int128 *)((char *)&a19 + 4);
    a17 = *(_QWORD *)((char *)&a23 + 4);
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))UnityEngine_Events_UnityEvent_Int32Enum__DeviceInfo___Invoke)(
             result,
             v28,
             &a15,
             M_Method_UnityEngine_Events_UnityEvent_MicType__DeviceInfo__Invoke__);
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: protected override void Awake()
// RVA 0x303A390-0x303A5F0
void __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 *v6; // x20
  __int64 v7; // x21
  _QWORD *v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  _DWORD *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x8
  __int64 v16; // x0
  int v17; // s1
  int v18; // s2
  int v19; // s3
  __int64 v20; // x0

  if ( (unk_6E34E5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_AudioInEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentInChildren_Button___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IDeviceEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector_RefreshMicrophones__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__Awake_b__12_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34E5B = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_VoiceComponent__Awake)(a1, 0);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_VoiceComponent__get_Logger)(a1, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_AudioInEnumerator_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_Unity_AudioInEnumerator___ctor)(v3, v2, 0);
  *(_QWORD *)(a1 + 128) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v3);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_VoiceComponent__get_Logger)(a1, 0);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Platform__CreateAudioInEnumerator)(v4, 0);
  *(_QWORD *)(a1 + 136) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v5);
  v6 = *(__int64 **)(a1 + 136);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  v8 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
                   v7,
                   a1,
                   M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__Awake_b__12_0__,
                   0);
  if ( v6 == nullptr )
    goto LABEL_17;
  v9 = *v6;
  v10 = *(unsigned __int16 *)(*v6 + 302);
  if ( *(_WORD *)(*v6 + 302) != 0 )
  {
    v11 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
    while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_IDeviceEnumerator_TypeInfo )
    {
      --v10;
      v11 += 4;
      if ( v10 == 0 )
        goto LABEL_8;
    }
    v12 = v9 + 16LL * (*v11 + 2) + 312;
  }
  else
  {
LABEL_8:
    v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v6,
            M_Photon_Voice_IDeviceEnumerator_TypeInfo,
            2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v12)(v6, v7, *(_QWORD *)(v12 + 8));
  v8 = *(_QWORD **)(a1 + 80);
  if ( v8 == nullptr )
    goto LABEL_17;
  v8 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__GetComponentInChildren_object_)(
                   v8,
                   M_Method_UnityEngine_GameObject_GetComponentInChildren_Button___);
  if ( v8 == nullptr )
    goto LABEL_17;
  v13 = v8[32];
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
  v8 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                   v14,
                   a1,
                   M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector_RefreshMicrophones__,
                   0);
  if ( v13 == 0 )
    goto LABEL_17;
  v8 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                   v13,
                   v14,
                   0);
  v15 = *(_QWORD *)(a1 + 64);
  if ( v15 != 0
    && (v8 = *(_QWORD **)(v15 + 256)) != nullptr
    && (v16 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v8,
                M_Method_UnityEngine_Component_GetComponent_Image___),
        *(_QWORD *)(a1 + 88) = v16,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v16),
        (v8 = *(_QWORD **)(a1 + 88)) != nullptr) )
  {
    *(float *)(a1 + 96) = (*(float (__fastcall **)(_QWORD *, _QWORD))(*v8 + 664LL))(v8, *(_QWORD *)(*v8 + 672LL));
    *(_DWORD *)(a1 + 100) = v17;
    *(_DWORD *)(a1 + 104) = v18;
    *(_DWORD *)(a1 + 108) = v19;
  }
  else
  {
LABEL_17:
    v20 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v8);
    Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__Update(v20);
  }
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: private void Update()
// RVA 0x303A5F0-0x303A76C
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__Update(float *a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x9
  _DWORD *v10; // x10
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x20
  float *v14; // x8
  float *v15; // x9
  float *v16; // x10
  float *v17; // x11
  __int64 v18; // x0

  if ( (unk_6E34E5C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E5C = 1;
  }
  v2 = *((_QWORD *)a1 + 9);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *((_QWORD *)a1 + 9);
    if ( v4 == 0 )
      goto LABEL_22;
    v5 = *((_QWORD *)a1 + 8);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_LevelMeter)(v4, 0);
    if ( v6 == 0 )
      goto LABEL_22;
    v7 = *(_QWORD *)v6;
    v8 = v6;
    v9 = *(unsigned __int16 *)(*(_QWORD *)v6 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v6 + 302LL) != 0 )
    {
      v10 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
      while ( *((_QWORD *)v10 - 1) != M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo )
      {
        --v9;
        v10 += 4;
        if ( v9 == 0 )
          goto LABEL_12;
      }
      v11 = v7 + 16LL * (*v10 + 1) + 312;
    }
    else
    {
LABEL_12:
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              v6,
              M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo,
              1);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v11)(v8, *(_QWORD *)(v11 + 8));
    if ( v5 == 0 )
      goto LABEL_22;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 1064LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 1072LL));
    v12 = *((_QWORD *)a1 + 9);
    if ( v12 == 0 )
      goto LABEL_22;
    v13 = *((_QWORD *)a1 + 11);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_IsCurrentlyTransmitting)(v12, 0) & 1) != 0 )
    {
      v14 = a1 + 28;
      v15 = a1 + 29;
      v16 = a1 + 30;
      v17 = a1 + 31;
    }
    else
    {
      v14 = a1 + 24;
      v15 = a1 + 25;
      v16 = a1 + 26;
      v17 = a1 + 27;
    }
    if ( v13 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v13 + 680LL))(
               v13,
               *(_QWORD *)(*(_QWORD *)v13 + 688LL),
               *v14,
               *v15,
               *v16,
               *v17);
    }
    else
    {
LABEL_22:
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__OnEnable(v18);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: private void OnEnable()
// RVA 0x303A76C-0x303A7EC
void __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__OnEnable(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34E5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector_OnMicrophonePermissionCallback__);
    unk_6E34E5D = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
    v2,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector_OnMicrophonePermissionCallback__,
    0);
  JUMPOUT(0x56F66E0);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: private void OnMicrophonePermissionCallback(bool granted)
// RVA 0x303A7EC-0x303A7F0
// attributes: thunk
__int64 Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__OnMicrophonePermissionCallback()
{
  return Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__RefreshMicrophones();
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: public void RefreshMicrophones()
// RVA 0x303A7F0-0x303A8F8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__RefreshMicrophones(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 *v7; // x19
  __int64 v8; // x8
  __int64 v9; // x9
  _DWORD *v10; // x10
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (unk_6E34E62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IDeviceEnumerator_TypeInfo);
    unk_6E34E62 = 1;
  }
  v2 = *(__int64 **)(a1 + 128);
  if ( v2 == nullptr )
    goto LABEL_18;
  v3 = *v2;
  v4 = *(unsigned __int16 *)(*v2 + 302);
  if ( *(_WORD *)(*v2 + 302) != 0 )
  {
    v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v5 - 1) != M_Photon_Voice_IDeviceEnumerator_TypeInfo )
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
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
           *(_QWORD *)(a1 + 128),
           M_Photon_Voice_IDeviceEnumerator_TypeInfo,
           1);
  }
  (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  v7 = *(__int64 **)(a1 + 136);
  if ( v7 != nullptr )
  {
    v8 = *v7;
    v9 = *(unsigned __int16 *)(*v7 + 302);
    if ( *(_WORD *)(*v7 + 302) != 0 )
    {
      v10 = (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
      while ( *((_QWORD *)v10 - 1) != M_Photon_Voice_IDeviceEnumerator_TypeInfo )
      {
        --v9;
        v10 += 4;
        if ( v9 == 0 )
          goto LABEL_15;
      }
      v11 = v8 + 16LL * (*v10 + 1) + 312;
    }
    else
    {
LABEL_15:
      v11 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v7,
              M_Photon_Voice_IDeviceEnumerator_TypeInfo,
              1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v11)(v7, *(_QWORD *)(v11 + 8));
  }
  else
  {
LABEL_18:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__OnDisable(v13);
  }
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: private void OnDisable()
// RVA 0x303A8F8-0x303A978
void __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__OnDisable(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34E5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector_OnMicrophonePermissionCallback__);
    unk_6E34E5E = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
    v2,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector_OnMicrophonePermissionCallback__,
    0);
  JUMPOUT(0x56F67AC);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: private void SetupMicDropdown()
// RVA 0x303A978-0x303B6BC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SetupMicDropdown(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        __int64 *a11,
        __int64 *a12,
        __int128 a13,
        __int128 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int64 a21,
        __int128 a22,
        __int128 a23,
        __int64 a24,
        __int128 a25,
        __int128 a26,
        __int64 a27,
        __int64 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int128 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40)
{
  __int64 v40; // x20
  __int64 *v41; // x21
  __int64 v42; // x22
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int128 *v47; // x8
  __int128 v48; // q0
  __int128 v49; // q2
  int v50; // w10
  __int64 v51; // x8
  __int64 v52; // x9
  unsigned int v53; // w10
  __int128 v54; // q0
  _OWORD *v55; // x8
  __int64 v56; // x2
  __int64 v57; // x8
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x9
  __int64 v62; // x10
  __int64 v63; // x1
  __int64 v64; // x0
  __int64 v65; // x8
  __int64 v66; // x9
  int *v67; // x10
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x22
  __int64 v71; // x8
  __int64 v72; // x9
  int *v73; // x10
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x9
  int *v78; // x10
  __int64 v79; // x0
  __int128 v80; // q1
  __int64 v81; // x8
  __int64 v82; // x0
  int v83; // w9
  __int64 v84; // x8
  unsigned int v85; // w10
  _OWORD *v86; // x8
  __int128 v87; // q0
  __int128 v88; // q1
  __int128 v89; // q2
  __int64 v90; // x2
  __int64 v91; // x1
  __int64 v92; // x0
  __int64 v93; // x1
  __int64 v94; // x8
  __int64 v95; // x9
  __int64 v96; // x10
  __int64 v97; // x0
  __int64 v98; // x23
  __int64 v99; // x8
  __int64 v100; // x9
  int *v101; // x10
  __int64 v102; // x0
  __int64 v103; // x0
  __int128 *v104; // x8
  __int128 v105; // q0
  __int128 v106; // q2
  __int64 v107; // x8
  int v108; // w10
  __int64 v109; // x8
  unsigned int v110; // w10
  __int128 v111; // q0
  _OWORD *v112; // x8
  __int64 v113; // x2
  __int64 v114; // x8
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x8
  __int64 v118; // x9
  __int64 v119; // x10
  __int64 v120; // x1
  __int64 v121; // x0
  __int64 v122; // x8
  __int64 v123; // x9
  int *v124; // x10
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x22
  __int64 v128; // x8
  __int64 v129; // x9
  int *v130; // x10
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 v133; // x8
  __int64 v134; // x9
  int *v135; // x10
  __int64 v136; // x0
  __int64 v137; // x0
  int v138; // w10
  __int64 v139; // x8
  unsigned int v140; // w10
  _OWORD *v141; // x8
  __int128 v142; // q0
  __int64 v143; // x2
  __int64 v144; // x1
  __int64 v145; // x0
  __int64 v146; // x1
  __int64 v147; // x8
  __int64 v148; // x9
  __int64 v149; // x10
  __int64 v150; // x0
  _QWORD *v151; // x23
  __int64 *i; // x8
  __int64 v153; // x8
  __int64 v154; // x9
  int *v155; // x10
  __int64 v156; // x0
  __int64 v157; // x8
  __int64 v158; // x8
  __int64 v160; // x0
  int v161; // w1
  __int64 v162; // x19
  __int64 v163; // x0
  __int64 v164; // x0

  if ( (unk_6E34E5F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_DeviceInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_DeviceInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MicRef__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MicRef___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_MicRef__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SetupMicDropdown_b__17_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_int__AddListener__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Photon___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Photon___Default_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Unity___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Unity___Default_);
    unk_6E34E5F = 1;
  }
  v44 = a1[7];
  a27 = 0;
  a28 = 0;
  a24 = 0;
  a22 = 0u;
  a23 = 0u;
  a25 = 0u;
  a26 = 0u;
  if ( v44 == 0 )
    goto LABEL_141;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Dropdown__ClearOptions)(v44, 0);
  v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_MicRef__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_MicRef____ctor)(
    v45,
    M_Method_System_Collections_Generic_List_MicRef___ctor__);
  a1[6] = v45;
  v41 = a1 + 6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v45);
  v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v40,
    M_Method_System_Collections_Generic_List_string___ctor__);
  v46 = M_Photon_Voice_DeviceInfo_TypeInfo;
  v42 = a1[6];
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v46 = M_Photon_Voice_DeviceInfo_TypeInfo;
  }
  v47 = *(__int128 **)(v46 + 184);
  v48 = *v47;
  v49 = v47[1];
  a21 = *((_QWORD *)v47 + 4);
  a19 = v48;
  a20 = v49;
  *(_QWORD *)&a32 = 0;
  *(__int128 *)((char *)&a32 + 8) = v48;
  *(__int128 *)((char *)&a33 + 8) = v49;
  *((_QWORD *)&a34 + 1) = a21;
  v44 = ((__int64 (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a33, 0);
  if ( v42 == 0 )
    goto LABEL_141;
  a36 = a33;
  a37 = a34;
  v50 = *(_DWORD *)(v42 + 28);
  v51 = *(_QWORD *)(v42 + 16);
  a35 = a32;
  v52 = M_Method_System_Collections_Generic_List_MicRef__Add__;
  *(_DWORD *)(v42 + 28) = v50 + 1;
  if ( v51 == 0 )
    goto LABEL_141;
  v53 = *(_DWORD *)(v42 + 24);
  if ( v53 >= *(_DWORD *)(v51 + 24) )
  {
    v56 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 32) + 192LL) + 112LL);
    a38 = a35;
    a39 = a36;
    a40 = a37;
    ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_MicRef___AddWithResize)(
      v42,
      &a38,
      v56);
  }
  else
  {
    v54 = a35;
    v55 = (_OWORD *)(v51 + 48LL * (int)v53);
    *(_DWORD *)(v42 + 24) = v53 + 1;
    v55[2] = v54;
    v55[3] = a36;
    v55[4] = a37;
    ((void (__fastcall *)(_OWORD *, _QWORD))unk_2D838E4)(v55 + 3, 0);
  }
  v42 = M_Method_System_Array_Empty_object___;
  v57 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v57 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v57 = *(_QWORD *)(v42 + 56);
  }
  v58 = *(_QWORD *)(v57 + 16);
  if ( (*(_WORD *)(v58 + 309) & 1) == 0 )
    v58 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v58 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v59 = *(_QWORD *)(*(_QWORD *)(v42 + 56) + 16LL);
  if ( (*(_WORD *)(v59 + 309) & 1) == 0 )
    v59 = ((__int64 (*)(void))unk_2DBCA18)();
  v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Format_2)(
          StringLiteral__Unity___Default_,
          **(_QWORD **)(v59 + 184),
          0);
  if ( v40 == 0 )
    goto LABEL_141;
  v60 = *(_QWORD *)(v40 + 16);
  v61 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v40 + 28);
  if ( v60 == 0 )
    goto LABEL_141;
  v62 = *(int *)(v40 + 24);
  v63 = v44;
  if ( (unsigned int)v62 >= *(_DWORD *)(v60 + 24) )
  {
    v44 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v40,
            v44,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v61 + 32) + 192LL) + 112LL));
  }
  else
  {
    v64 = v60 + 8 * v62;
    *(_DWORD *)(v40 + 24) = v62 + 1;
    *(_QWORD *)(v64 + 32) = v63;
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v64 + 32);
  }
  v42 = a1[16];
  if ( v42 == 0 )
    goto LABEL_141;
  v65 = *(_QWORD *)v42;
  v66 = *(unsigned __int16 *)(*(_QWORD *)v42 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v42 + 302LL) != 0 )
  {
    v67 = (int *)(*(_QWORD *)(v65 + 176) + 8LL);
    while ( *((_QWORD *)v67 - 1) != M_System_Collections_Generic_IEnumerable_DeviceInfo__TypeInfo )
    {
      --v66;
      v67 += 4;
      if ( v66 == 0 )
        goto LABEL_29;
    }
    v68 = v65 + 16LL * *v67 + 312;
  }
  else
  {
LABEL_29:
    v68 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
            a1[16],
            M_System_Collections_Generic_IEnumerable_DeviceInfo__TypeInfo,
            0);
  }
  v69 = (*(__int64 (__fastcall **)(__int64, _QWORD))v68)(v42, *(_QWORD *)(v68 + 8));
  a28 = v69;
  *(_QWORD *)&a16 = 0;
  *((_QWORD *)&a16 + 1) = &a28;
  if ( v69 != 0 )
  {
    v70 = v69;
    while ( 1 )
    {
      v71 = *(_QWORD *)v70;
      v72 = *(unsigned __int16 *)(*(_QWORD *)v70 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v70 + 302LL) != 0 )
      {
        v73 = (int *)(*(_QWORD *)(v71 + 176) + 8LL);
        while ( *((_QWORD *)v73 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v72;
          v73 += 4;
          if ( v72 == 0 )
            goto LABEL_37;
        }
        v74 = v71 + 16LL * *v73 + 312;
      }
      else
      {
LABEL_37:
        v74 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v70,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v75 = (*(__int64 (__fastcall **)(__int64, _QWORD))v74)(v70, *(_QWORD *)(v74 + 8));
      if ( (v75 & 1) == 0 )
        break;
      v42 = a28;
      if ( a28 == 0 )
        goto LABEL_138;
      v76 = *(_QWORD *)a28;
      v77 = *(unsigned __int16 *)(*(_QWORD *)a28 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a28 + 302LL) != 0 )
      {
        v78 = (int *)(*(_QWORD *)(v76 + 176) + 8LL);
        while ( *((_QWORD *)v78 - 1) != M_System_Collections_Generic_IEnumerator_DeviceInfo__TypeInfo )
        {
          --v77;
          v78 += 4;
          if ( v77 == 0 )
            goto LABEL_45;
        }
        v79 = v76 + 16LL * *v78 + 312;
      }
      else
      {
LABEL_45:
        v79 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a28,
                M_System_Collections_Generic_IEnumerator_DeviceInfo__TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int128 *__return_ptr, __int64, _QWORD))v79)(&a38, v42, *(_QWORD *)(v79 + 8));
      v80 = a39;
      v81 = a40;
      v42 = *v41;
      a25 = a38;
      a26 = a39;
      a27 = a40;
      *(_QWORD *)&a38 = 0;
      *(__int128 *)((char *)&a38 + 8) = a25;
      *(__int128 *)((char *)&a39 + 8) = v80;
      *((_QWORD *)&a40 + 1) = v81;
      v82 = ((__int64 (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a39, 0);
      if ( v42 == 0
        || (v83 = *(_DWORD *)(v42 + 28),
            v84 = *(_QWORD *)(v42 + 16),
            a31 = a40,
            a29 = a38,
            a30 = a39,
            *(_DWORD *)(v42 + 28) = v83 + 1,
            v84 == 0) )
      {
        v137 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v82);
LABEL_136:
        v92 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v137);
LABEL_137:
        v75 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v92, v93);
LABEL_138:
        v145 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v75);
LABEL_139:
        v132 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v145, v146);
LABEL_140:
        v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v132);
        goto LABEL_141;
      }
      v85 = *(_DWORD *)(v42 + 24);
      if ( v85 >= *(_DWORD *)(v84 + 24) )
      {
        v90 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_MicRef__Add__ + 32LL) + 192LL)
                        + 112LL);
        a32 = a29;
        a33 = a30;
        a34 = a31;
        ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_MicRef___AddWithResize)(
          v42,
          &a32,
          v90);
      }
      else
      {
        v86 = (_OWORD *)(v84 + 48LL * (int)v85);
        v87 = a29;
        v88 = a30;
        v89 = a31;
        *(_DWORD *)(v42 + 24) = v85 + 1;
        v86[2] = v87;
        v86[3] = v88;
        v86[4] = v89;
        ((void (__fastcall *)(_OWORD *, _QWORD))unk_2D838E4)(v86 + 3, 0);
      }
      *(_QWORD *)&a37 = a27;
      a35 = a25;
      a36 = a26;
      v91 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_DeviceInfo_TypeInfo, &a35);
      v92 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral__Unity___0_, v91, 0);
      v93 = v92;
      v94 = *(_QWORD *)(v40 + 16);
      v95 = M_Method_System_Collections_Generic_List_string__Add__;
      ++*(_DWORD *)(v40 + 28);
      if ( v94 == 0 )
        goto LABEL_137;
      v96 = *(int *)(v40 + 24);
      if ( (unsigned int)v96 >= *(_DWORD *)(v94 + 24) )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
          v40,
          v92,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v95 + 32) + 192LL) + 112LL));
      }
      else
      {
        v97 = v94 + 8 * v96;
        *(_DWORD *)(v40 + 24) = v96 + 1;
        *(_QWORD *)(v97 + 32) = v93;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v97 + 32);
      }
      v70 = a28;
      if ( a28 == 0 )
        goto LABEL_57;
    }
  }
  else
  {
LABEL_57:
    ((void (*)(void))unk_2D83BE0)();
  }
  v98 = a28;
  if ( a28 != 0 )
  {
    v99 = *(_QWORD *)a28;
    v100 = *(unsigned __int16 *)(*(_QWORD *)a28 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)a28 + 302LL) != 0 )
    {
      v101 = (int *)(*(_QWORD *)(v99 + 176) + 8LL);
      while ( *((_QWORD *)v101 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v100;
        v101 += 4;
        if ( v100 == 0 )
          goto LABEL_63;
      }
      v102 = v99 + 16LL * *v101 + 312;
    }
    else
    {
LABEL_63:
      v102 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(a28, M_System_IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v102)(v98, *(_QWORD *)(v102 + 8));
  }
  v103 = M_Photon_Voice_DeviceInfo_TypeInfo;
  v42 = *v41;
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v103 = M_Photon_Voice_DeviceInfo_TypeInfo;
  }
  v104 = *(__int128 **)(v103 + 184);
  v105 = *v104;
  v106 = v104[1];
  v107 = *((_QWORD *)v104 + 4);
  *(_QWORD *)&a16 = 1;
  a13 = v105;
  a14 = v106;
  a15 = v107;
  *(__int128 *)((char *)&a16 + 8) = v105;
  *(__int128 *)((char *)&a17 + 8) = v106;
  *((_QWORD *)&a18 + 1) = v107;
  v44 = ((__int64 (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a17, 0);
  if ( v42 == 0 )
    goto LABEL_141;
  a36 = a17;
  a37 = a18;
  v108 = *(_DWORD *)(v42 + 28);
  v109 = *(_QWORD *)(v42 + 16);
  a35 = a16;
  *(_DWORD *)(v42 + 28) = v108 + 1;
  if ( v109 == 0 )
    goto LABEL_141;
  v110 = *(_DWORD *)(v42 + 24);
  if ( v110 >= *(_DWORD *)(v109 + 24) )
  {
    v113 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_MicRef__Add__ + 32LL) + 192LL)
                     + 112LL);
    a38 = a35;
    a39 = a36;
    a40 = a37;
    ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_MicRef___AddWithResize)(
      v42,
      &a38,
      v113);
  }
  else
  {
    v111 = a35;
    v112 = (_OWORD *)(v109 + 48LL * (int)v110);
    *(_DWORD *)(v42 + 24) = v110 + 1;
    v112[2] = v111;
    v112[3] = a36;
    v112[4] = a37;
    ((void (__fastcall *)(_OWORD *, _QWORD))unk_2D838E4)(v112 + 3, 0);
  }
  v42 = M_Method_System_Array_Empty_object___;
  v114 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v114 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v114 = *(_QWORD *)(v42 + 56);
  }
  v115 = *(_QWORD *)(v114 + 16);
  if ( (*(_WORD *)(v115 + 309) & 1) == 0 )
    v115 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v115 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v116 = *(_QWORD *)(*(_QWORD *)(v42 + 56) + 16LL);
  if ( (*(_WORD *)(v116 + 309) & 1) == 0 )
    v116 = ((__int64 (*)(void))unk_2DBCA18)();
  v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Format_2)(
          StringLiteral__Photon___Default_,
          **(_QWORD **)(v116 + 184),
          0);
  v117 = *(_QWORD *)(v40 + 16);
  v118 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v40 + 28);
  if ( v117 == 0 )
    goto LABEL_141;
  v119 = *(int *)(v40 + 24);
  v120 = v44;
  if ( (unsigned int)v119 >= *(_DWORD *)(v117 + 24) )
  {
    v44 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v40,
            v44,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v118 + 32) + 192LL) + 112LL));
  }
  else
  {
    v121 = v117 + 8 * v119;
    *(_DWORD *)(v40 + 24) = v119 + 1;
    *(_QWORD *)(v121 + 32) = v120;
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v121 + 32);
  }
  v42 = a1[17];
  if ( v42 == 0 )
    goto LABEL_141;
  v122 = *(_QWORD *)v42;
  v123 = *(unsigned __int16 *)(*(_QWORD *)v42 + 302LL);
  a10 = a1;
  if ( *(_WORD *)(*(_QWORD *)v42 + 302LL) != 0 )
  {
    v124 = (int *)(*(_QWORD *)(v122 + 176) + 8LL);
    while ( *((_QWORD *)v124 - 1) != M_System_Collections_Generic_IEnumerable_DeviceInfo__TypeInfo )
    {
      --v123;
      v124 += 4;
      if ( v123 == 0 )
        goto LABEL_90;
    }
    v125 = v122 + 16LL * *v124 + 312;
  }
  else
  {
LABEL_90:
    v125 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
             v42,
             M_System_Collections_Generic_IEnumerable_DeviceInfo__TypeInfo,
             0);
  }
  v126 = (*(__int64 (__fastcall **)(__int64, _QWORD))v125)(v42, *(_QWORD *)(v125 + 8));
  a28 = v126;
  a11 = nullptr;
  a12 = &a28;
  if ( v126 != 0 )
  {
    v127 = v126;
    while ( 1 )
    {
      v128 = *(_QWORD *)v127;
      v129 = *(unsigned __int16 *)(*(_QWORD *)v127 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v127 + 302LL) != 0 )
      {
        v130 = (int *)(*(_QWORD *)(v128 + 176) + 8LL);
        while ( *((_QWORD *)v130 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v129;
          v130 += 4;
          if ( v129 == 0 )
            goto LABEL_98;
        }
        v131 = v128 + 16LL * *v130 + 312;
      }
      else
      {
LABEL_98:
        v131 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                 v127,
                 M_System_Collections_IEnumerator_TypeInfo,
                 0);
      }
      v132 = (*(__int64 (__fastcall **)(__int64, _QWORD))v131)(v127, *(_QWORD *)(v131 + 8));
      if ( (v132 & 1) == 0 )
        break;
      v42 = a28;
      if ( a28 == 0 )
        goto LABEL_140;
      v133 = *(_QWORD *)a28;
      v134 = *(unsigned __int16 *)(*(_QWORD *)a28 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a28 + 302LL) != 0 )
      {
        v135 = (int *)(*(_QWORD *)(v133 + 176) + 8LL);
        while ( *((_QWORD *)v135 - 1) != M_System_Collections_Generic_IEnumerator_DeviceInfo__TypeInfo )
        {
          --v134;
          v135 += 4;
          if ( v134 == 0 )
            goto LABEL_106;
        }
        v136 = v133 + 16LL * *v135 + 312;
      }
      else
      {
LABEL_106:
        v136 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                 a28,
                 M_System_Collections_Generic_IEnumerator_DeviceInfo__TypeInfo,
                 0);
      }
      (*(void (__fastcall **)(__int128 *__return_ptr, __int64, _QWORD))v136)(&a38, v42, *(_QWORD *)(v136 + 8));
      v42 = *v41;
      a22 = a38;
      a23 = a39;
      a24 = a40;
      *(_QWORD *)&a16 = 1;
      *(__int128 *)((char *)&a16 + 8) = a38;
      *(__int128 *)((char *)&a17 + 8) = a39;
      *((_QWORD *)&a18 + 1) = a40;
      v137 = ((__int64 (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a17, 0);
      if ( v42 == 0 )
        goto LABEL_136;
      a36 = a17;
      a37 = a18;
      v138 = *(_DWORD *)(v42 + 28);
      v139 = *(_QWORD *)(v42 + 16);
      a35 = a16;
      *(_DWORD *)(v42 + 28) = v138 + 1;
      if ( v139 == 0 )
        goto LABEL_136;
      v140 = *(_DWORD *)(v42 + 24);
      if ( v140 >= *(_DWORD *)(v139 + 24) )
      {
        v143 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_MicRef__Add__ + 32LL) + 192LL)
                         + 112LL);
        a38 = a35;
        a39 = a36;
        a40 = a37;
        ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_MicRef___AddWithResize)(
          v42,
          &a38,
          v143);
      }
      else
      {
        v141 = (_OWORD *)(v139 + 48LL * (int)v140);
        v142 = a35;
        *(_DWORD *)(v42 + 24) = v140 + 1;
        v141[2] = v142;
        v141[3] = a36;
        v141[4] = a37;
        ((void (__fastcall *)(_OWORD *, _QWORD))unk_2D838E4)(v141 + 3, 0);
      }
      *(_QWORD *)&a40 = a24;
      a38 = a22;
      a39 = a23;
      v144 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_DeviceInfo_TypeInfo, &a38);
      v145 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
               StringLiteral__Photon___0_,
               v144,
               0);
      v146 = v145;
      v147 = *(_QWORD *)(v40 + 16);
      v148 = M_Method_System_Collections_Generic_List_string__Add__;
      ++*(_DWORD *)(v40 + 28);
      if ( v147 == 0 )
        goto LABEL_139;
      v149 = *(int *)(v40 + 24);
      if ( (unsigned int)v149 >= *(_DWORD *)(v147 + 24) )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
          v40,
          v145,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v148 + 32) + 192LL) + 112LL));
      }
      else
      {
        v150 = v147 + 8 * v149;
        *(_DWORD *)(v40 + 24) = v149 + 1;
        *(_QWORD *)(v150 + 32) = v146;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v150 + 32);
      }
      v127 = a28;
      if ( a28 == 0 )
        goto LABEL_118;
    }
  }
  else
  {
LABEL_118:
    ((void (*)(void))unk_2D83BE0)();
  }
  v151 = a1;
  v41 = nullptr;
  for ( i = &a28; ; i = a12 )
  {
    v42 = *i;
    if ( *i != 0 )
    {
      v153 = *(_QWORD *)v42;
      v154 = *(unsigned __int16 *)(*(_QWORD *)v42 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v42 + 302LL) != 0 )
      {
        v155 = (int *)(*(_QWORD *)(v153 + 176) + 8LL);
        while ( *((_QWORD *)v155 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v154;
          v155 += 4;
          if ( v154 == 0 )
            goto LABEL_125;
        }
        v156 = v153 + 16LL * *v155 + 312;
      }
      else
      {
LABEL_125:
        v156 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v42, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v156)(v42, *(_QWORD *)(v156 + 8));
    }
    if ( v41 == nullptr )
    {
      v44 = v151[7];
      if ( v44 != 0 )
      {
        v44 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Dropdown__AddOptions_0)(v44, v40, 0);
        v157 = v151[7];
        if ( v157 != 0 )
        {
          v44 = *(_QWORD *)(v157 + 312);
          if ( v44 != 0 )
          {
            v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEventBase__RemoveAllListeners)(
                    v44,
                    0);
            v158 = v151[7];
            if ( v158 != 0 )
            {
              v40 = *(_QWORD *)(v158 + 312);
              v41 = (__int64 *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_int__TypeInfo);
              v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_int____ctor)(
                      v41,
                      v151,
                      M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SetupMicDropdown_b__17_0__,
                      0);
              if ( v40 != 0 )
                return ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))UnityEngine_Events_UnityEvent_int___AddListener)(
                         v40,
                         v41,
                         M_Method_UnityEngine_Events_UnityEvent_int__AddListener__);
            }
          }
        }
      }
LABEL_141:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v44);
      ((void (__fastcall *)(__int64))unk_2D83BD8)(v42);
    }
    v160 = ((__int64 (__fastcall *)(__int64 *))unk_2D83BD8)(v41);
    v151 = a10;
    if ( v161 != 1 )
      break;
    v41 = *(__int64 **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v160);
    a11 = v41;
    ((void (*)(void))__cxa_end_catch)();
  }
  v162 = v160;
  ((void (__fastcall *)(__int64 **))unk_296A10C)(&a11);
  v163 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v162);
  v164 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v163);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SetCurrentValue(v164);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: private void SetCurrentValue()
// RVA 0x303B6BC-0x303B838
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SetCurrentValue(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 result; // x0
  unsigned int v14; // w20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E34E61 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MicRef__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MicRef__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_micOptions_list_is_null);
    unk_6E34E61 = 1;
  }
  if ( a1[6] == 0 )
  {
LABEL_21:
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  v10 = a1[7];
  if ( v10 == 0 )
    goto LABEL_20;
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v10, 0);
  if ( v11 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v11, 1, 0);
  v12 = a1[10];
  if ( v12 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v12, 1, 0);
  result = a1[6];
  if ( result == 0 )
    goto LABEL_20;
  v14 = 0;
  while ( 1 )
  {
    if ( (signed int)v14 >= *(_DWORD *)(result + 24) )
      return result;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_MicRef___get_Item)(
      &a9,
      result,
      v14,
      M_Method_System_Collections_Generic_List_MicRef__get_Item__);
    if ( (_DWORD)a9 == 1 )
      break;
    if ( (_DWORD)a9 == 0 )
    {
      v15 = a1[9];
      if ( v15 == 0 )
        goto LABEL_20;
      if ( *(_DWORD *)(v15 + 120) == 0
        && (unsigned int)((__int64 (*)(void))Photon_Voice_Unity_Recorder__get_MicrophoneType)() == 0 )
      {
        goto LABEL_24;
      }
    }
LABEL_19:
    result = a1[6];
    ++v14;
    if ( result == 0 )
      goto LABEL_20;
  }
  v16 = a1[9];
  if ( v16 == 0 )
    goto LABEL_20;
  if ( *(_DWORD *)(v16 + 120) != 0
    || (unsigned int)((__int64 (*)(void))Photon_Voice_Unity_Recorder__get_MicrophoneType)() != 1 )
  {
    goto LABEL_19;
  }
LABEL_24:
  v17 = a1[7];
  if ( v17 == 0 )
  {
LABEL_20:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_21;
  }
  return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Dropdown__set_value)(v17, v14, 0);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: private void PhotonVoiceCreated()
// RVA 0x303B838-0x303B83C
// attributes: thunk
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__PhotonVoiceCreated(__int64 a1)
{
  return Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__RefreshMicrophones(a1);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: public void .ctor()
// RVA 0x303B83C-0x303B8B4
void __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34E63 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector_MicrophoneSelectorEvent_TypeInfo);
    unk_6E34E63 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector_MicrophoneSelectorEvent_TypeInfo);
  Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector_MicrophoneSelectorEvent___ctor();
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  __asm { FMOV            V0.4S, #1.0 }
  *(_OWORD *)(a1 + 96) = _Q0;
  *(_OWORD *)(a1 + 112) = unk_1133400;
  JUMPOUT(0x56E91F8);
}


// ===== MicrophoneSelector.MicrophoneSelectorEvent :: public void .ctor()
// RVA 0x303B8B4-0x303B8FC
void Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector_MicrophoneSelectorEvent___ctor()
{
  if ( (unk_6E34E64 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_MicType__DeviceInfo___ctor__);
    unk_6E34E64 = 1;
  }
  JUMPOUT(0x4396CBC);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: private void <Awake>b__12_0()
// RVA 0x303B8FC-0x303B914
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector___Awake_b__12_0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7

  Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SetupMicDropdown((__int64)a1, a2, a3, a4, a5, a6, a7, a8);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SetCurrentValue(
           a1,
           v10,
           v11,
           v12,
           v13,
           v14,
           v15,
           v16,
           a9);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicrophoneSelector :: private void <SetupMicDropdown>b__17_0(int x)
// RVA 0x303B914-0x303B918
// attributes: thunk
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector___SetupMicDropdown_b__17_0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int64 a24,
        __int64 a25)
{
  return Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SwitchToSelectedMic(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25);
}


