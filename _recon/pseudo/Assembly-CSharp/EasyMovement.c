// ===== EasyMovement :: private void Update()
// RVA 0x2EF9170-0x2EF92CC
__int64 __fastcall EasyMovement__Update(__int64 a1)
{
  int v2; // s1
  __int64 v3; // x0
  float v4; // s1
  float v5; // s0
  __int64 v6; // x0
  int v7; // s1
  int v8; // s2
  int v9; // s3
  char ThumbStickButtonDown; // w8
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 result; // x0
  float v14; // s9
  float v15; // s1
  float v16; // s8
  float v17; // s0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E3463B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3463B = 1;
  }
  EasyMovement__CharacterController(a1);
  *(float *)(a1 + 80) = easyInputs_EasyInputs__GetThumbStick2DAxis(*(unsigned int *)(a1 + 48), 0);
  *(_DWORD *)(a1 + 84) = v2;
  EasyMovement__MovePlayer(a1);
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 == 0 )
    goto LABEL_14;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v3, 0);
  v5 = ((float (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
         0,
         0.0,
         v4 * 0.017453,
         0.0);
  v6 = *(unsigned int *)(a1 + 48);
  *(float *)(a1 + 92) = v5;
  *(_DWORD *)(a1 + 96) = v7;
  *(_DWORD *)(a1 + 100) = v8;
  *(_DWORD *)(a1 + 104) = v9;
  ThumbStickButtonDown = easyInputs_EasyInputs__GetThumbStickButtonDown(v6, 0);
  v11 = *(_QWORD *)(a1 + 72);
  *(_BYTE *)(a1 + 108) = ThumbStickButtonDown & 1;
  if ( v11 == 0 )
    goto LABEL_14;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CharacterController__get_isGrounded)(v11, 0) & 1) == 0 )
  {
    v14 = *(float *)(a1 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
    v16 = v15;
    v17 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v18 = *(_QWORD *)(a1 + 72);
    *(float *)(a1 + 112) = v14 + (float)(v16 * v17);
    if ( v18 != 0 )
      JUMPOUT(0x63709C0);
    goto LABEL_14;
  }
  v12 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(a1 + 112) = -1090519040;
  if ( v12 == 0 )
  {
LABEL_14:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return EasyMovement__CharacterController(v19);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_CharacterController__set_stepOffset)(
             v12,
             0,
             *(float *)(a1 + 88));
  if ( *(_BYTE *)(a1 + 32) != 0 )
  {
    result = easyInputs_EasyInputs__GetPrimaryButtonDown(1, 0);
    if ( (result & 1) != 0 )
      *(_DWORD *)(a1 + 112) = *(_DWORD *)(a1 + 44);
  }
  return result;
}


// ===== EasyMovement :: private void CharacterController()
// RVA 0x2EF92CC-0x2EF935C
__int64 __fastcall EasyMovement__CharacterController(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s1
  long double v4; // q0
  __int64 v5; // x0
  float v6; // s8
  __int64 v7; // x0
  __int64 v8; // x0

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v2, 0);
    LODWORD(v4) = *(_DWORD *)(a1 + 68);
    v5 = *(_QWORD *)(a1 + 56);
    if ( v3 <= *(float *)&v4 )
      *(float *)&v4 = v3;
    if ( v3 >= *(float *)(a1 + 64) )
      v6 = *(float *)&v4;
    else
      v6 = *(float *)(a1 + 64);
    if ( v5 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Transform__get_localPosition)(v5, 0, v4);
      v7 = *(_QWORD *)(a1 + 72);
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CharacterController__set_height)(v7, 0, v6);
        if ( *(_QWORD *)(a1 + 72) != 0 )
          JUMPOUT(0x6370838);
      }
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return EasyMovement__MovePlayer(v8);
}


// ===== EasyMovement :: private void MovePlayer()
// RVA 0x2EF935C-0x2EF9464
__int64 __fastcall EasyMovement__MovePlayer(__int64 a1)
{
  float v2; // s8
  float v3; // s1
  float v4; // s9
  float v5; // s2
  float v6; // s10
  __int64 v7; // x20
  float v8; // s0
  __int64 v9; // x0
  __int64 v10; // x0

  v2 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
         0,
         *(float *)(a1 + 92),
         *(float *)(a1 + 96),
         *(float *)(a1 + 100),
         *(float *)(a1 + 104),
         *(float *)(a1 + 80),
         *(float *)(a1 + 112),
         *(float *)(a1 + 84));
  v4 = v3;
  v6 = v5;
  if ( unk_6E343E2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E343E2 = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = *(_QWORD *)(a1 + 72);
  v8 = sqrtf((float)(v6 * v6) + (float)((float)(v2 * v2) + (float)(v4 * v4)));
  if ( v8 > 1.0 )
    v8 = 1.0;
  *(float *)(a1 + 116) = v2 * v8;
  *(float *)(a1 + 120) = v4 * v8;
  *(float *)(a1 + 124) = v6 * v8;
  v9 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  if ( v7 != 0 )
    JUMPOUT(0x63702E4);
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
  return EasyMovement___ctor(v10);
}


// ===== EasyMovement :: public void .ctor()
// RVA 0x2EF9464-0x2EF948C
void __fastcall EasyMovement___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 44) = 1082130432;
  *(_QWORD *)(a1 + 36) = 0x4080000040000000LL;
  *(_QWORD *)(a1 + 64) = 0x400000003F000000LL;
  JUMPOUT(0x62F49EC);
}


