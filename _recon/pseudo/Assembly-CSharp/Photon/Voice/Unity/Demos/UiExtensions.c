// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetSingleOnValueChangedCallback(Slider slider, UnityAction<float> action)
// RVA 0x3035E24-0x3035E90
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_2(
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
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7

  if ( (unk_6E34E43 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_float__AddListener__);
    unk_6E34E43 = 1;
  }
  if ( a1 != 0 )
  {
    v10 = *(_QWORD *)(a1 + 296);
    if ( v10 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEventBase__RemoveAllListeners)(v10, 0);
      if ( *(_QWORD *)(a1 + 296) != 0 )
        JUMPOUT(0x43610E0);
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_BackgroundMusicController__OnVolumeChanged(v11, v12, v13, v14, v15, v16, v17, v18, a9);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetPosX(RectTransform rectTransform, float x)
// RVA 0x3035FB8-0x3036004
void __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetPosX(__int64 a1)
{
  __int64 v2; // x0

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_anchoredPosition3D)(a1, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_anchoredPosition3D)(a1, 0);
    JUMPOUT(0x630082C);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  Photon_Voice_Unity_Demos_SidebarToggle___ctor(v2);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetHeight(RectTransform rectTransform, float h)
// RVA 0x303601C-0x3036034
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetHeight(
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

  if ( a1 != 0 )
    JUMPOUT(0x6300F24);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__SetValue(v10);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetValue(Toggle toggle, bool isOn)
// RVA 0x3036034-0x303604C
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetValue(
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

  if ( a1 != 0 )
    JUMPOUT(0x65DD37C);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__SetValue_0(v10);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetValue(Slider slider, float v)
// RVA 0x303604C-0x3036068
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetValue_0(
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

  if ( a1 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 1080LL))(
             a1,
             *(_QWORD *)(*(_QWORD *)a1 + 1088LL));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__SetValue_1(v11);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetValue(InputField inputField, string v)
// RVA 0x3036068-0x303607C
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetValue_1(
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

  if ( a1 != 0 )
    JUMPOUT(0x65BB964);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__DestroyChildren(v10);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void DestroyChildren(Transform transform)
// RVA 0x303607C-0x30361EC
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__DestroyChildren(__int64 a1)
{
  __int64 result; // x0
  int v3; // w0
  int v4; // w20
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0

  if ( (unk_6E34E3E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E3E = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__op_Inequality)(0, a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0);
    if ( (result & 1) != 0 )
    {
      if ( a1 != 0 )
      {
        v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(a1, 0);
        if ( v3 - 1 >= 0 )
        {
          v4 = v3;
          do
          {
            v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(
                   a1,
                   (unsigned int)--v4,
                   0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
            {
              if ( v5 == 0 )
                goto LABEL_25;
              v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v5, 0);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
              {
                v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v5, 0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v7, 0);
              }
            }
          }
          while ( v4 > 0 );
        }
        JUMPOUT(0x6302FC0);
      }
LABEL_25:
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Demos_UiExtensions__Hide(v8);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void Hide(CanvasGroup canvasGroup, bool blockRaycasts = False, bool interactable = False)
// RVA 0x30361EC-0x303623C
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__Hide(__int64 a1, char a2)
{
  __int64 v4; // x0

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(a1, 0, 0.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(a1, a2 & 1, 0);
    JUMPOUT(0x65B5B40);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__Show(v4);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void Show(CanvasGroup canvasGroup, bool blockRaycasts = True, bool interactable = True)
// RVA 0x303623C-0x303628C
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__Show(__int64 a1, char a2)
{
  __int64 v4; // x0

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(a1, 0, 1.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(a1, a2 & 1, 0);
    JUMPOUT(0x65B5B40);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__IsHidden(v4);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static bool IsHidden(CanvasGroup canvasGroup)
// RVA 0x303628C-0x30362B0
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__IsHidden(__int64 a1)
{
  __int64 v2; // x0

  if ( a1 != 0 )
    return ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CanvasGroup__get_alpha)(a1, 0) <= 0.0;
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__IsShown(v2);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static bool IsShown(CanvasGroup canvasGroup)
// RVA 0x30362B0-0x30362D4
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__IsShown(__int64 a1)
{
  __int64 v2; // x0

  if ( a1 != 0 )
    return ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CanvasGroup__get_alpha)(a1, 0) > 0.0;
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnClickCallback(v2);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetSingleOnClickCallback(Button button, UnityAction action)
// RVA 0x30362D4-0x3036318
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnClickCallback(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x1

  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 256);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEventBase__RemoveAllListeners)(v2, 0);
      if ( *(_QWORD *)(a1 + 256) != 0 )
        JUMPOUT(0x630746C);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v3, v4);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetSingleOnValueChangedCallback(Toggle toggle, UnityAction<bool> action)
// RVA 0x3036318-0x3036384
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x1

  if ( (unk_6E34E3F & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    unk_6E34E3F = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 280);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEventBase__RemoveAllListeners)(v2, 0);
      if ( *(_QWORD *)(a1 + 280) != 0 )
        JUMPOUT(0x435E48C);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_0(v3, v4);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetSingleOnValueChangedCallback(InputField inputField, UnityAction<string> action)
// RVA 0x3036384-0x30363F0
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_0(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x1

  if ( (unk_6E34E40 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    unk_6E34E40 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 328);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEventBase__RemoveAllListeners)(v2, 0);
      if ( *(_QWORD *)(a1 + 328) != 0 )
        JUMPOUT(0x435FD18);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnEndEditCallback(v3, v4);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetSingleOnEndEditCallback(InputField inputField, UnityAction<string> action)
// RVA 0x30363F0-0x303645C
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnEndEditCallback(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x1

  if ( (unk_6E34E41 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    unk_6E34E41 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 320);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEventBase__RemoveAllListeners)(v2, 0);
      if ( *(_QWORD *)(a1 + 320) != 0 )
        JUMPOUT(0x435FD18);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_1(v3, v4);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetSingleOnValueChangedCallback(Dropdown inputField, UnityAction<int> action)
// RVA 0x303645C-0x30364C8
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_1(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E34E42 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_int__AddListener__);
    unk_6E34E42 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 312);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEventBase__RemoveAllListeners)(v2, 0);
      if ( *(_QWORD *)(a1 + 312) != 0 )
        JUMPOUT(0x435F360);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_3(v3);
}


// ===== Photon.Voice.Unity.Demos.UiExtensions :: public static void SetSingleOnValueChangedCallback(MicrophoneSelector selector, UnityAction<MicType, DeviceInfo> action)
// RVA 0x30364C8-0x3036534
__int64 __fastcall Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_3(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x0

  if ( (unk_6E34E44 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_MicType__DeviceInfo__AddListener__);
    unk_6E34E44 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEventBase__RemoveAllListeners)(v2, 0);
      if ( *(_QWORD *)(a1 + 40) != 0 )
        JUMPOUT(0x4396CE0);
    }
  }
  v3 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_CodecSettingsUI__Awake(v3);
}


