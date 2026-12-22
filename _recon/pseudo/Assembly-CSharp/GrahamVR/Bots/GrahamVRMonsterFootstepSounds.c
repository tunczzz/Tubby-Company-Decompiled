// ===== GrahamVR.Bots.GrahamVRMonsterFootstepSounds :: private void Start()
// RVA 0x30B3B4C-0x30B3B7C
void __fastcall GrahamVR_Bots_GrahamVRMonsterFootstepSounds__Start(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 32) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    *(_DWORD *)(a1 + 36) = v3;
    *(_DWORD *)(a1 + 40) = v4;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Bots_GrahamVRMonsterFootstepSounds__Update(v5);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterFootstepSounds :: private void Update()
// RVA 0x30B3B7C-0x30B3C7C
void __fastcall GrahamVR_Bots_GrahamVRMonsterFootstepSounds__Update(__int64 a1)
{
  char v2; // w0
  float v3; // s11
  float v4; // s13
  float v5; // s12
  __int64 v6; // x0
  float v7; // s8
  float v8; // s1
  float v9; // s9
  float v10; // s2
  float v11; // s10
  __int64 v12; // x0
  int v13; // s1
  int v14; // s2
  __int64 v15; // x0

  v2 = ((__int64 (*)(void))GrahamVR_Bots_GrahamVRMonsterFootstepSounds__CheckGrounded)();
  *(_BYTE *)(a1 + 92) = v2 & 1;
  if ( (v2 & 1) != 0 )
  {
    v3 = *(float *)(a1 + 32);
    v4 = *(float *)(a1 + 36);
    v5 = *(float *)(a1 + 40);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v6 == 0 )
      goto LABEL_11;
    v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
    v9 = v8;
    v11 = v10;
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf(
           (float)((float)(v5 - v11) * (float)(v5 - v11))
         + (float)((float)((float)(v3 - v7) * (float)(v3 - v7)) + (float)((float)(v4 - v9) * (float)(v4 - v9)))) > *(float *)(a1 + 72) )
    {
      GrahamVR_Bots_GrahamVRMonsterFootstepSounds__PlayFootstepSound(a1);
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v12 != 0 )
      {
        *(float *)(a1 + 32) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
        *(_DWORD *)(a1 + 36) = v13;
        *(_DWORD *)(a1 + 40) = v14;
        return;
      }
LABEL_11:
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Bots_GrahamVRMonsterFootstepSounds__CheckGrounded(v15);
    }
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterFootstepSounds :: private bool CheckGrounded()
// RVA 0x30B3C7C-0x30B3D8C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterFootstepSounds__CheckGrounded(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E3517D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3517D = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
    }
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(a1 + 80), 0);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
    JUMPOUT(0x63756B8);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterFootstepSounds__PlayFootstepSound(v3);
}


// ===== GrahamVR.Bots.GrahamVRMonsterFootstepSounds :: private void PlayFootstepSound()
// RVA 0x30B3D8C-0x30B3E2C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterFootstepSounds__PlayFootstepSound(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x1
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0

  result = ((__int64 (*)(void))GrahamVR_Bots_GrahamVRMonsterFootstepSounds__GetFootstepSounds)();
  if ( result == 0 )
    goto LABEL_9;
  v3 = *(_QWORD *)(result + 24);
  v4 = result;
  if ( v3 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v3, 0);
    if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 24) )
    {
LABEL_10:
      v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
      return GrahamVR_Bots_GrahamVRMonsterFootstepSounds__GetFootstepSounds(v7);
    }
    if ( *(_QWORD *)(a1 + 48) != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_AudioSource__set_clip)(
        *(_QWORD *)(a1 + 48),
        *(_QWORD *)(v4 + 8LL * (int)v5 + 32),
        0);
      v6 = *(_QWORD *)(a1 + 48);
      ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(
        0,
        *(float *)(a1 + 84),
        *(float *)(a1 + 88));
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_pitch)(v6, 0);
        if ( *(_QWORD *)(a1 + 48) != 0 )
          JUMPOUT(0x629745C);
      }
    }
LABEL_9:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_10;
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterFootstepSounds :: private AudioClip[] GetFootstepSounds()
// RVA 0x30B3E2C-0x30B3EF4
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterFootstepSounds__GetFootstepSounds(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v7; // x0

  if ( (unk_6E3517E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Floor);
    unk_6E3517E = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(a1 + 96, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    goto LABEL_9;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(a1 + 96, 0);
  if ( v3 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_tag)(v3, 0);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v4, StringLiteral_Floor, 0) & 1) != 0 )
    {
      v5 = a1 + 64;
      return *(_QWORD *)v5;
    }
LABEL_9:
    v5 = a1 + 56;
    return *(_QWORD *)v5;
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterFootstepSounds___ctor(v7);
}


// ===== GrahamVR.Bots.GrahamVRMonsterFootstepSounds :: public void .ctor()
// RVA 0x30B3EF4-0x30B3F14
void __fastcall GrahamVR_Bots_GrahamVRMonsterFootstepSounds___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 72) = 0x3FC000003F000000LL;
  *(_QWORD *)(a1 + 84) = 0x3F8CCCCD3F666666LL;
  JUMPOUT(0x62F49EC);
}


