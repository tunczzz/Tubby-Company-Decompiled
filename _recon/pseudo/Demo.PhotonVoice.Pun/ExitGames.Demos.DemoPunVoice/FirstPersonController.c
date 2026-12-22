// ===== ExitGames.Demos.DemoPunVoice.FirstPersonController :: public Vector3 get_Velocity()
// RVA 0x30ECAD4-0x30ECAEC
__int64 __fastcall ExitGames_Demos_DemoPunVoice_FirstPersonController__get_Velocity(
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

  if ( *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x637CA90);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_FirstPersonController__SetCamera(v10);
}


// ===== ExitGames.Demos.DemoPunVoice.FirstPersonController :: protected override void SetCamera()
// RVA 0x30ECAEC-0x30ECB2C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_FirstPersonController__SetCamera(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x0

  ExitGames_Demos_DemoPunVoice_BaseController__SetCamera(a1);
  v2 = *(_QWORD *)(a1 + 80);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    v4 = v3;
    v5 = *(_QWORD *)(a1 + 56);
    v6 = v2;
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  }
  return ExitGames_Demos_DemoPunVoice_MouseLookHelper__Init(v6, v4, v5);
}


// ===== ExitGames.Demos.DemoPunVoice.FirstPersonController :: protected override void Move(float h, float v)
// RVA 0x30ECB7C-0x30ECC04
__int64 __fastcall ExitGames_Demos_DemoPunVoice_FirstPersonController__Move(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v2, 0);
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v3, 0);
      if ( *(_QWORD *)(a1 + 40) != 0 )
        JUMPOUT(0x637CB6C);
    }
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_FirstPersonController__Update(v4);
}


// ===== ExitGames.Demos.DemoPunVoice.FirstPersonController :: private void Update()
// RVA 0x30ECC04-0x30ECC08
// attributes: thunk
__int64 __fastcall ExitGames_Demos_DemoPunVoice_FirstPersonController__Update(__int64 a1)
{
  return ExitGames_Demos_DemoPunVoice_FirstPersonController__RotateView(a1);
}


// ===== ExitGames.Demos.DemoPunVoice.FirstPersonController :: private void RotateView()
// RVA 0x30ECC08-0x30ECD2C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_FirstPersonController__RotateView(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  int v4; // s1
  __int64 v5; // x0
  __int64 v6; // x0
  float v7; // s1
  float v8; // s8
  float v9; // s9
  float v10; // s0
  float v11; // s1
  float v12; // s2
  float v13; // s3
  __int64 v14; // x20
  float v15; // s8
  float v16; // s9
  float v17; // s10
  float v18; // s11
  long double v19; // q0
  float v20; // s1
  float v21; // s2
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v2, 0);
    v3 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 88) = v4;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v3 != 0 )
    {
      ExitGames_Demos_DemoPunVoice_MouseLookHelper__LookRotation(v3, v5, *(_QWORD *)(a1 + 56));
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v6, 0);
        v8 = v7;
        v9 = *(float *)(a1 + 88);
        if ( byte_6E343DF[7] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[7] = 1;
        }
        v10 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                0,
                v8 - v9,
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
        v14 = *(_QWORD *)(a1 + 40);
        *(float *)(a1 + 92) = v10;
        *(float *)(a1 + 96) = v11;
        *(float *)(a1 + 100) = v12;
        *(float *)(a1 + 104) = v13;
        if ( v14 != 0 )
        {
          v15 = v10;
          v16 = v11;
          v17 = v12;
          v18 = v13;
          v19 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v14, 0);
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            v15,
            v16,
            v17,
            v18,
            *(float *)&v19,
            v20,
            v21);
          JUMPOUT(0x637CB6C);
        }
      }
    }
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_MouseLookHelper__LookRotation(v22, v23, v24);
}


// ===== ExitGames.Demos.DemoPunVoice.FirstPersonController :: public void .ctor()
// RVA 0x30ED09C-0x30ED130
void __fastcall ExitGames_Demos_DemoPunVoice_FirstPersonController___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E35355 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_MouseLookHelper_TypeInfo);
    unk_6E35355 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_MouseLookHelper_TypeInfo);
  *(_BYTE *)(v2 + 24) = 1;
  *(_QWORD *)(v2 + 28) = 0x42B40000C2B40000LL;
  *(_QWORD *)(v2 + 16) = 0x4000000040000000LL;
  *(_DWORD *)(v2 + 40) = 1084227584;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 80) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v2);
  *(_DWORD *)(a1 + 72) = 1084227584;
  JUMPOUT(0x62F49EC);
}


