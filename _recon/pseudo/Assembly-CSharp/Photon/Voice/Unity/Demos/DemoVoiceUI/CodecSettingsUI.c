// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.CodecSettingsUI :: private void Awake()
// RVA 0x3036534-0x30366F0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__Awake(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v13; // x0

  if ( (unk_6E34E45 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_OnBitrateChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_OnFrameDurationChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_OnSamplingRateChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_int__TypeInfo);
    unk_6E34E45 = 1;
  }
  v2 = a1[4];
  if ( v2 == 0 )
    goto LABEL_10;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Dropdown__ClearOptions)(v2, 0);
  v3 = a1[4];
  if ( *(_DWORD *)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v3 == 0 )
    goto LABEL_10;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Dropdown__AddOptions_0)(
    v3,
    **(_QWORD **)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_TypeInfo + 184LL),
    0);
  Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitFrameDuration(a1);
  v4 = a1[4];
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_int____ctor)(
    v5,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_OnFrameDurationChanged__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_1(v4, v5);
  v6 = a1[5];
  if ( v6 == 0 )
    goto LABEL_10;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Dropdown__ClearOptions)(v6, 0);
  v7 = a1[5];
  if ( v7 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Dropdown__AddOptions_0)(
      v7,
      *(_QWORD *)(*(_QWORD *)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_TypeInfo + 184LL) + 8LL),
      0);
    Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitSamplingRate(a1);
    v8 = a1[5];
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_int__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_int____ctor)(
      v9,
      a1,
      M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_OnSamplingRateChanged__,
      0);
    Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_1(v8, v9);
    v10 = a1[6];
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
      v11,
      a1,
      M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_OnBitrateChanged__,
      0);
    Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_0(v10, v11);
    return Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitBitrate(a1);
  }
  else
  {
LABEL_10:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitFrameDuration(v13);
  }
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.CodecSettingsUI :: private void InitFrameDuration()
// RVA 0x30366F0-0x303677C
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitFrameDuration(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 != 0 && *(_QWORD *)(a1 + 32) != 0 )
    JUMPOUT(0x63ECF10);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitSamplingRate(v2);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.CodecSettingsUI :: private void InitSamplingRate()
// RVA 0x303677C-0x30367E4
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitSamplingRate(__int64 a1)
{
  __int64 v1; // x0

  if ( *(_QWORD *)(a1 + 56) != 0 && *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x63ECF10);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitBitrate(v1);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.CodecSettingsUI :: private void InitBitrate()
// RVA 0x30367E4-0x3036834
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitBitrate(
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
  __int64 v10; // x8
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v14; // x0

  v10 = *(_QWORD *)(a1 + 56);
  HIDWORD(a10) = 0;
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(a1 + 48);
    HIDWORD(a10) = *(_DWORD *)(v10 + 116);
    v12 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    if ( v11 != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_InputField__set_text)(v11, v12, 0);
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__Update(v14);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.CodecSettingsUI :: private void Update()
// RVA 0x3036834-0x3036854
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__Update(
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
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7

  Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitFrameDuration(a1);
  Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitSamplingRate(a1);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__InitBitrate(
           a1,
           v11,
           v12,
           v13,
           v14,
           v15,
           v16,
           v17,
           a9,
           a10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.CodecSettingsUI :: private void OnBitrateChanged(string newBitrateString)
// RVA 0x3036854-0x30368A0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__OnBitrateChanged(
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
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  HIDWORD(a10) = 0;
  result = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Int32__TryParse)(a2, (char *)&a10 + 4, 0);
  if ( (result & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    if ( v12 != 0 )
    {
      return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_Recorder__set_Bitrate)(
               v12,
               HIDWORD(a10),
               0);
    }
    else
    {
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__OnFrameDurationChanged(v13);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.CodecSettingsUI :: private void OnFrameDurationChanged(int index)
// RVA 0x30368A0-0x30368D4
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__OnFrameDurationChanged(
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

  if ( *(_QWORD *)(a1 + 56) != 0 )
    JUMPOUT(0x56EA338);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__OnSamplingRateChanged(v10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.CodecSettingsUI :: private void OnSamplingRateChanged(int index)
// RVA 0x30368D4-0x3036908
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__OnSamplingRateChanged(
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

  if ( *(_QWORD *)(a1 + 56) != 0 )
    JUMPOUT(0x56EA23C);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI___ctor(v10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.CodecSettingsUI :: public void .ctor()
// RVA 0x3036908-0x3036910
void Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.CodecSettingsUI :: private static void .cctor()
// RVA 0x3036910-0x3036E94
__int64 Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x1
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x10
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x10
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x10
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x10
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x10
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x9
  __int64 v34; // x10
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x10
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x9
  __int64 v42; // x10
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x9
  __int64 v46; // x10
  __int64 v47; // x0
  __int64 v48; // x0

  if ( (unk_6E34E46 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_10ms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_40ms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_60ms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_12kHz);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_24kHz);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_8kHz);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_16kHz);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_20ms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_5ms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_48kHz);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_2_5ms);
    unk_6E34E46 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
         v0,
         M_Method_System_Collections_Generic_List_string___ctor__);
  if ( v0 != 0 )
  {
    v3 = *(_QWORD *)(v0 + 16);
    v2 = StringLiteral_2_5ms;
    v4 = M_Method_System_Collections_Generic_List_string__Add__;
    ++*(_DWORD *)(v0 + 28);
    if ( v3 != 0 )
    {
      v5 = *(int *)(v0 + 24);
      if ( (unsigned int)v5 >= *(_DWORD *)(v3 + 24) )
      {
        v1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
               v0,
               v2,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 192LL) + 112LL));
      }
      else
      {
        v6 = v3 + 8 * v5;
        *(_DWORD *)(v0 + 24) = v5 + 1;
        *(_QWORD *)(v6 + 32) = v2;
        v1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v6 + 32);
      }
      v7 = *(_QWORD *)(v0 + 16);
      v2 = StringLiteral_5ms;
      v8 = M_Method_System_Collections_Generic_List_string__Add__;
      ++*(_DWORD *)(v0 + 28);
      if ( v7 != 0 )
      {
        v9 = *(int *)(v0 + 24);
        if ( (unsigned int)v9 >= *(_DWORD *)(v7 + 24) )
        {
          v1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                 v0,
                 v2,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 192LL) + 112LL));
        }
        else
        {
          v10 = v7 + 8 * v9;
          *(_DWORD *)(v0 + 24) = v9 + 1;
          *(_QWORD *)(v10 + 32) = v2;
          v1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v10 + 32);
        }
        v11 = *(_QWORD *)(v0 + 16);
        v2 = StringLiteral_10ms;
        v12 = M_Method_System_Collections_Generic_List_string__Add__;
        ++*(_DWORD *)(v0 + 28);
        if ( v11 != 0 )
        {
          v13 = *(int *)(v0 + 24);
          if ( (unsigned int)v13 >= *(_DWORD *)(v11 + 24) )
          {
            v1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                   v0,
                   v2,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 192LL) + 112LL));
          }
          else
          {
            v14 = v11 + 8 * v13;
            *(_DWORD *)(v0 + 24) = v13 + 1;
            *(_QWORD *)(v14 + 32) = v2;
            v1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v14 + 32);
          }
          v15 = *(_QWORD *)(v0 + 16);
          v2 = StringLiteral_20ms;
          v16 = M_Method_System_Collections_Generic_List_string__Add__;
          ++*(_DWORD *)(v0 + 28);
          if ( v15 != 0 )
          {
            v17 = *(int *)(v0 + 24);
            if ( (unsigned int)v17 >= *(_DWORD *)(v15 + 24) )
            {
              v1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                     v0,
                     v2,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 32) + 192LL) + 112LL));
            }
            else
            {
              v18 = v15 + 8 * v17;
              *(_DWORD *)(v0 + 24) = v17 + 1;
              *(_QWORD *)(v18 + 32) = v2;
              v1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v18 + 32);
            }
            v19 = *(_QWORD *)(v0 + 16);
            v2 = StringLiteral_40ms;
            v20 = M_Method_System_Collections_Generic_List_string__Add__;
            ++*(_DWORD *)(v0 + 28);
            if ( v19 != 0 )
            {
              v21 = *(int *)(v0 + 24);
              if ( (unsigned int)v21 >= *(_DWORD *)(v19 + 24) )
              {
                v1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                       v0,
                       v2,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 32) + 192LL) + 112LL));
              }
              else
              {
                v22 = v19 + 8 * v21;
                *(_DWORD *)(v0 + 24) = v21 + 1;
                *(_QWORD *)(v22 + 32) = v2;
                v1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v22 + 32);
              }
              v23 = *(_QWORD *)(v0 + 16);
              v2 = StringLiteral_60ms;
              v24 = M_Method_System_Collections_Generic_List_string__Add__;
              ++*(_DWORD *)(v0 + 28);
              if ( v23 != 0 )
              {
                v25 = *(int *)(v0 + 24);
                if ( (unsigned int)v25 >= *(_DWORD *)(v23 + 24) )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                    v0,
                    v2,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 32) + 192LL) + 112LL));
                }
                else
                {
                  v26 = v23 + 8 * v25;
                  *(_DWORD *)(v0 + 24) = v25 + 1;
                  *(_QWORD *)(v26 + 32) = v2;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v26 + 32);
                }
                **(_QWORD **)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_TypeInfo + 184LL) = v0;
                ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
                  *(_QWORD *)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_TypeInfo + 184LL),
                  v0);
                v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
                v1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
                       v27,
                       M_Method_System_Collections_Generic_List_string___ctor__);
                if ( v27 != 0 )
                {
                  v28 = *(_QWORD *)(v27 + 16);
                  v2 = StringLiteral_8kHz;
                  v29 = M_Method_System_Collections_Generic_List_string__Add__;
                  ++*(_DWORD *)(v27 + 28);
                  if ( v28 != 0 )
                  {
                    v30 = *(int *)(v27 + 24);
                    if ( (unsigned int)v30 >= *(_DWORD *)(v28 + 24) )
                    {
                      v1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                             v27,
                             v2,
                             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 192LL) + 112LL));
                    }
                    else
                    {
                      v31 = v28 + 8 * v30;
                      *(_DWORD *)(v27 + 24) = v30 + 1;
                      *(_QWORD *)(v31 + 32) = v2;
                      v1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v31 + 32);
                    }
                    v32 = *(_QWORD *)(v27 + 16);
                    v2 = StringLiteral_12kHz;
                    v33 = M_Method_System_Collections_Generic_List_string__Add__;
                    ++*(_DWORD *)(v27 + 28);
                    if ( v32 != 0 )
                    {
                      v34 = *(int *)(v27 + 24);
                      if ( (unsigned int)v34 >= *(_DWORD *)(v32 + 24) )
                      {
                        v1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                               v27,
                               v2,
                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 32) + 192LL) + 112LL));
                      }
                      else
                      {
                        v35 = v32 + 8 * v34;
                        *(_DWORD *)(v27 + 24) = v34 + 1;
                        *(_QWORD *)(v35 + 32) = v2;
                        v1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v35 + 32);
                      }
                      v36 = *(_QWORD *)(v27 + 16);
                      v2 = StringLiteral_16kHz;
                      v37 = M_Method_System_Collections_Generic_List_string__Add__;
                      ++*(_DWORD *)(v27 + 28);
                      if ( v36 != 0 )
                      {
                        v38 = *(int *)(v27 + 24);
                        if ( (unsigned int)v38 >= *(_DWORD *)(v36 + 24) )
                        {
                          v1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                                 v27,
                                 v2,
                                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 32) + 192LL) + 112LL));
                        }
                        else
                        {
                          v39 = v36 + 8 * v38;
                          *(_DWORD *)(v27 + 24) = v38 + 1;
                          *(_QWORD *)(v39 + 32) = v2;
                          v1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v39 + 32);
                        }
                        v40 = *(_QWORD *)(v27 + 16);
                        v2 = StringLiteral_24kHz;
                        v41 = M_Method_System_Collections_Generic_List_string__Add__;
                        ++*(_DWORD *)(v27 + 28);
                        if ( v40 != 0 )
                        {
                          v42 = *(int *)(v27 + 24);
                          if ( (unsigned int)v42 >= *(_DWORD *)(v40 + 24) )
                          {
                            v1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                                   v27,
                                   v2,
                                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 32) + 192LL) + 112LL));
                          }
                          else
                          {
                            v43 = v40 + 8 * v42;
                            *(_DWORD *)(v27 + 24) = v42 + 1;
                            *(_QWORD *)(v43 + 32) = v2;
                            v1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v43 + 32);
                          }
                          v44 = *(_QWORD *)(v27 + 16);
                          v2 = StringLiteral_48kHz;
                          v45 = M_Method_System_Collections_Generic_List_string__Add__;
                          ++*(_DWORD *)(v27 + 28);
                          if ( v44 != 0 )
                          {
                            v46 = *(int *)(v27 + 24);
                            if ( (unsigned int)v46 >= *(_DWORD *)(v44 + 24) )
                            {
                              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                                v27,
                                v2,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 192LL) + 112LL));
                            }
                            else
                            {
                              v47 = v44 + 8 * v46;
                              *(_DWORD *)(v27 + 24) = v46 + 1;
                              *(_QWORD *)(v47 + 32) = v2;
                              ((void (__fastcall *)(__int64))unk_2D838E4)(v47 + 32);
                            }
                            *(_QWORD *)(*(_QWORD *)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI_TypeInfo
                                                  + 184LL)
                                      + 8LL) = v27;
                            JUMPOUT(0x2D838E4);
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
      }
    }
  }
  v48 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v1, v2);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Start(v48);
}


