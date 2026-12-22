// ===== ExitGames.Demos.DemoPunVoice.OrthographicController :: protected override void Init()
// RVA 0x30ED91C-0x30ED944
void __fastcall ExitGames_Demos_DemoPunVoice_OrthographicController__Init(__int64 a1)
{
  ExitGames_Demos_DemoPunVoice_BaseController__Init(a1);
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Demos.DemoPunVoice.OrthographicController :: protected override void SetCamera()
// RVA 0x30ED944-0x30ED9B4
void __fastcall ExitGames_Demos_DemoPunVoice_OrthographicController__SetCamera(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s8
  float v4; // s1
  float v5; // s9
  float v6; // s2
  float v7; // s10
  __int64 v8; // x0
  float v9; // s1
  float v10; // s2
  __int64 v11; // x0

  ExitGames_Demos_DemoPunVoice_BaseController__SetCamera(a1);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0
    && (v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0),
        v5 = v4,
        v7 = v6,
        (v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) != 0) )
  {
    *(float *)(a1 + 88) = v3 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
    *(float *)(a1 + 92) = v5 - v9;
    *(float *)(a1 + 96) = v7 - v10;
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    ExitGames_Demos_DemoPunVoice_OrthographicController__Move(v11);
  }
}


// ===== ExitGames.Demos.DemoPunVoice.OrthographicController :: protected override void Move(float h, float v)
// RVA 0x30ED9B4-0x30ED9CC
__int64 __fastcall ExitGames_Demos_DemoPunVoice_OrthographicController__Move(__int64 a1)
{
  ExitGames_Demos_DemoPunVoice_ThirdPersonController__Move();
  return ExitGames_Demos_DemoPunVoice_OrthographicController__CameraFollow(a1);
}


// ===== ExitGames.Demos.DemoPunVoice.OrthographicController :: private void CameraFollow()
// RVA 0x30EDB48-0x30EDC20
__int64 __fastcall ExitGames_Demos_DemoPunVoice_OrthographicController__CameraFollow(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    if ( *(_QWORD *)(a1 + 56) != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 56), 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      JUMPOUT(0x630131C);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_OrthographicController___ctor(v3);
}


// ===== ExitGames.Demos.DemoPunVoice.OrthographicController :: public void .ctor()
// RVA 0x30EDC20-0x30EDC3C
void __fastcall ExitGames_Demos_DemoPunVoice_OrthographicController___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 72) = 1084227584;
  *(_QWORD *)(a1 + 80) = 0x40A0000043B40000LL;
  JUMPOUT(0x62F49EC);
}


