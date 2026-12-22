// ===== ExitGames.Demos.DemoPunVoice.ThirdPersonController :: protected override void Move(float h, float v)
// RVA 0x30ED9CC-0x30EDB48
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ThirdPersonController__Move(__int64 a1, float a2, float a3)
{
  __int64 v3; // x19
  float v4; // s9
  __int64 v8; // x0
  float v9; // s0
  float v10; // s1
  float v11; // s2
  __int64 v12; // x0
  float v13; // s14
  float v14; // s13
  __int64 v15; // x0

  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(float *)(a1 + 72);
  v8 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
  if ( v8 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v8, 0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
        v3,
        0,
        (float)(v4 * a3) * v9,
        (float)(v4 * a3) * v10,
        (float)(v4 * a3) * v11);
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v12 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v12, 0);
        v13 = *(float *)(a1 + 80);
        v14 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        if ( byte_6E343DF[7] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[7] = 1;
        }
        ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
          0,
          (float)(v13 * a2) * v14,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
        JUMPOUT(0x63014D8);
      }
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_OrthographicController__CameraFollow(v15);
}


// ===== ExitGames.Demos.DemoPunVoice.ThirdPersonController :: public void .ctor()
// RVA 0x30EDC3C-0x30EDC54
void __fastcall ExitGames_Demos_DemoPunVoice_ThirdPersonController___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 80) = 1135869952;
  *(_DWORD *)(a1 + 72) = 1084227584;
  JUMPOUT(0x62F49EC);
}


