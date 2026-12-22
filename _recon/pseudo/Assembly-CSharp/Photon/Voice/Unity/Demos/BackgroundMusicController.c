// ===== Photon.Voice.Unity.Demos.BackgroundMusicController :: private void Awake()
// RVA 0x3035D44-0x3035E24
__int64 __fastcall Photon_Voice_Unity_Demos_BackgroundMusicController__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (unk_6E34E3C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_BackgroundMusicController_OnVolumeChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_float__TypeInfo);
    unk_6E34E3C = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_UI_Slider__set_minValue)(v2, 0, 0.0);
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Slider__set_maxValue)(v3, 0, 1.0);
      v4 = *(_QWORD *)(a1 + 40);
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_float__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_float____ctor)(
        v5,
        a1,
        M_Method_Photon_Voice_Unity_Demos_BackgroundMusicController_OnVolumeChanged__,
        0);
      Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_2(v4, v5);
      v6 = *(_QWORD *)(a1 + 40);
      if ( v6 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v6 + 1064LL))(
          v6,
          *(_QWORD *)(*(_QWORD *)v6 + 1072LL),
          *(float *)(a1 + 56));
        if ( *(_QWORD *)(a1 + 48) != 0 )
          JUMPOUT(0x6296C90);
      }
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_2(v7, v8);
}


// ===== Photon.Voice.Unity.Demos.BackgroundMusicController :: private void OnVolumeChanged(float newValue)
// RVA 0x3035E90-0x3035EA8
__int64 __fastcall Photon_Voice_Unity_Demos_BackgroundMusicController__OnVolumeChanged(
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

  if ( *(_QWORD *)(a1 + 48) != 0 )
    JUMPOUT(0x6296C90);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_BackgroundMusicController___ctor(v10);
}


// ===== Photon.Voice.Unity.Demos.BackgroundMusicController :: public void .ctor()
// RVA 0x3035EA8-0x3035EB8
void __fastcall Photon_Voice_Unity_Demos_BackgroundMusicController___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 56) = 1040187392;
  JUMPOUT(0x62F49EC);
}


