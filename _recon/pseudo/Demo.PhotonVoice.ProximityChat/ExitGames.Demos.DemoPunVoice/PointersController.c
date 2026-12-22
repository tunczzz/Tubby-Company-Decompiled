// ===== ExitGames.Demos.DemoPunVoice.PointersController :: private void Awake()
// RVA 0x30E5E38-0x30E5EA8
__int64 __fastcall ExitGames_Demos_DemoPunVoice_PointersController__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 active; // x0

  if ( (unk_6E352EC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonVoiceView___);
    unk_6E352EC = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_PhotonVoiceView___);
  *(_QWORD *)(a1 + 48) = v2;
  v3 = a1 + 48;
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3, v2);
  active = ExitGames_Demos_DemoPunVoice_PointersController__SetActiveSafe(v4, *(_QWORD *)(v3 - 8), 0);
  return ExitGames_Demos_DemoPunVoice_PointersController__SetActiveSafe(active, *(_QWORD *)(v3 - 16), 0);
}


// ===== ExitGames.Demos.DemoPunVoice.PointersController :: private void SetActiveSafe(GameObject go, bool active)
// RVA 0x30E5EA8-0x30E5F54
__int64 __fastcall ExitGames_Demos_DemoPunVoice_PointersController__SetActiveSafe(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // x0
  __int64 v6; // x0

  if ( (unk_6E352ED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352ED = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(a2, 0);
      if ( (result & 1) != (a3 & 1) )
        JUMPOUT(0x62F1A18);
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Demos_DemoPunVoice_PointersController__Update(v6);
    }
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.PointersController :: private void Update()
// RVA 0x30E5F54-0x30E5FAC
__int64 __fastcall ExitGames_Demos_DemoPunVoice_PointersController__Update(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 IsSpeaking; // x0
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 IsRecording; // x0
  __int64 v9; // x0

  v2 = a1[6];
  if ( v2 != 0
    && (v3 = a1[4],
        IsSpeaking = Photon_Voice_PUN_PhotonVoiceView__get_IsSpeaking(v2),
        ExitGames_Demos_DemoPunVoice_PointersController__SetActiveSafe(IsSpeaking, v3, IsSpeaking & 1),
        (v5 = a1[6]) != 0) )
  {
    v6 = a1[5];
    IsRecording = Photon_Voice_PUN_PhotonVoiceView__get_IsRecording(v5);
    return ExitGames_Demos_DemoPunVoice_PointersController__SetActiveSafe(IsRecording, v6, IsRecording & 1);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_PointersController___ctor(v9);
  }
}


// ===== ExitGames.Demos.DemoPunVoice.PointersController :: public void .ctor()
// RVA 0x30E5FAC-0x30E5FB4
void ExitGames_Demos_DemoPunVoice_PointersController___ctor()
{
  JUMPOUT(0x62F49EC);
}


