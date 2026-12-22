// ===== RootMotion.BakerMuscle :: public void .ctor(int muscleIndex)
// RVA 0x2E85970-0x2E859E0
__int64 __fastcall RootMotion_BakerMuscle___ctor(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v6; // x0

  *(_DWORD *)(a1 + 24) = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_DWORD *)(a1 + 24) = a2;
  v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_HumanTrait__get_MuscleName)(0);
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) > a2 )
    {
      *(_QWORD *)(a1 + 32) = RootMotion_BakerMuscle__MuscleNameToPropertyName(v4);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
      return RootMotion_BakerMuscle__Reset(a1);
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  return RootMotion_BakerMuscle__MuscleNameToPropertyName(v6);
}


// ===== RootMotion.BakerMuscle :: private string MuscleNameToPropertyName(string n)
// RVA 0x2E859E0-0x2E86414
__int64 __fastcall RootMotion_BakerMuscle__MuscleNameToPropertyName(__int64 a1, __int64 a2)
{
  void *v3; // x8

  if ( (unk_6E343D6 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Little_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Middle_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Middle_Spread);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Little_3_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Index_2_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Little_2_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Little_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Ring_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Thumb_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Ring_1_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Index_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Thumb_2_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Little_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Index_Spread);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Index_2_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Middle_1_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Middle_1_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Index_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Middle_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Little_2_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Ring_2_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Ring_2_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Ring_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Little_2_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Thumb_Spread);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Thumb_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Little_1_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Index_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Middle_2_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Thumb_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Thumb_1_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Little_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Little_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Thumb_3_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Index_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Index_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Thumb_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Middle_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Little_2_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Ring_3_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Middle_3_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Thumb_Spread);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Ring_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Index_3_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Ring_2_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Little_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Ring_Spread);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Middle_2_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Thumb_1_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Index_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Little_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Index_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Ring_3_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Index_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Index_2_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Index_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Index_2_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Thumb_2_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Little_3_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Middle_2_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Middle_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Ring_Spread);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Ring_Spread);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Thumb_2_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Little_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Ring_1_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Thumb_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Thumb_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Ring_2_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Middle_3_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Thumb_2_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Ring_Spread);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Ring_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Index_1_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Middle_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Middle_3_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand_Little_1_Stretched);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RightHand_Thumb_Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Middle_2_Stretched);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftHand_Middle_Spread);
    unk_6E343D6 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Index_1_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Index_1_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Index_2_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Index_2_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Index_3_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Index_3_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Middle_1_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Middle_1_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Middle_2_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Middle_2_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Middle_3_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Middle_3_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Ring_1_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Ring_1_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Ring_2_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Ring_2_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Ring_3_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Ring_3_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Little_1_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Little_1_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Little_2_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Little_2_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Little_3_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Little_3_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Thumb_1_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Thumb_1_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Thumb_2_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Thumb_2_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Thumb_3_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Thumb_3_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Index_Spread,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Index_Spread;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Middle_Spread,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Middle_Spread;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Ring_Spread,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Ring_Spread;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Little_Spread,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Little_Spread;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Left_Thumb_Spread,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_LeftHand_Thumb_Spread;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Index_1_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Index_1_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Index_2_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Index_2_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Index_3_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Index_3_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Middle_1_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Middle_1_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Middle_2_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Middle_2_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Middle_3_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Middle_3_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Ring_1_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Ring_1_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Ring_2_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Ring_2_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Ring_3_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Ring_3_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Little_1_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Little_1_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Little_2_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Little_2_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Little_3_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Little_3_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Thumb_1_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Thumb_1_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Thumb_2_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Thumb_2_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Thumb_3_Stretched,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Thumb_3_Stretched;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Index_Spread,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Index_Spread;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Middle_Spread,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Middle_Spread;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Ring_Spread,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Ring_Spread;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Little_Spread,
          0)
      & 1) != 0 )
  {
    v3 = &StringLiteral_RightHand_Little_Spread;
    return *(_QWORD *)v3;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          StringLiteral_Right_Thumb_Spread,
          0)
      & 1) != 0 )
    return StringLiteral_RightHand_Thumb_Spread;
  else
    return a2;
}


// ===== RootMotion.BakerMuscle :: public void Reset()
// RVA 0x2E86414-0x2E86474
void __fastcall RootMotion_BakerMuscle__Reset(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E343D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationCurve_TypeInfo);
    unk_6E343D8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v2, 0);
  *(_QWORD *)(a1 + 16) = v2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.BakerMuscle :: public void MultiplyLength(AnimationCurve curve, float mlp)
// RVA 0x2E86474-0x2E8651C
__int64 __fastcall RootMotion_BakerMuscle__MultiplyLength(float a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  unsigned __int64 v7; // x22
  __int64 v8; // x21
  float v9; // s0
  __int64 v10; // x0

  if ( a3 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(a3, 0);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 24);
      v6 = v4;
      if ( (int)v5 < 1 )
UnityEngine_AnimationCurve$$set_keys:
        JUMPOUT(0x62A02D4);
      v7 = 0;
      v8 = v4 + 32;
      while ( v7 < (unsigned int)v5 )
      {
        v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v8, 0);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_time)(v8, 0, v9 * a1);
        LODWORD(v5) = *(_DWORD *)(v6 + 24);
        ++v7;
        v8 += 28;
        if ( (__int64)v7 >= (int)v5 )
          goto UnityEngine_AnimationCurve$$set_keys;
      }
      ((void (*)(void))unk_2D83BE8)();
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_BakerMuscle__SetCurves(v10);
}


// ===== RootMotion.BakerMuscle :: public void SetCurves(ref AnimationClip clip, float maxError, float lengthMlp)
// RVA 0x2E8651C-0x2E865E8
__int64 __fastcall RootMotion_BakerMuscle__SetCurves(__int64 a1, __int64 *a2, float a3, float a4)
{
  __int64 v7; // x19
  __int64 v8; // x20
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x0

  v7 = a1;
  if ( (unk_6E343D7 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Animator_var);
    unk_6E343D7 = 1;
  }
  RootMotion_BakerMuscle__MultiplyLength(a4, a1, *(_QWORD *)(v7 + 16));
  RootMotion_BakerUtilities__ReduceKeyframes(*(_QWORD *)(v7 + 16), a3);
  v8 = *a2;
  v9 = M_UnityEngine_Animator_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v9, 0);
  if ( v8 != 0 )
    JUMPOUT(0x628E9E0);
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
  return RootMotion_BakerMuscle__SetKeyframe(v11);
}


// ===== RootMotion.BakerMuscle :: public void SetKeyframe(float time, float[] muscles)
// RVA 0x2E865E8-0x2E86624
__int64 __fastcall RootMotion_BakerMuscle__SetKeyframe(__int64 a1, __int64 a2)
{
  __int64 v2; // x0

  if ( a2 == 0 )
  {
LABEL_4:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a1 + 24) < *(_DWORD *)(a2 + 24) )
  {
    if ( *(_QWORD *)(a1 + 16) != 0 )
      JUMPOUT(0x62A03C8);
    goto LABEL_4;
  }
LABEL_5:
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_BakerMuscle__SetLoopFrame(v2);
}


// ===== RootMotion.BakerMuscle :: public void SetLoopFrame(float time)
// RVA 0x2E86624-0x2E8662C
__int64 __fastcall RootMotion_BakerMuscle__SetLoopFrame(__int64 a1)
{
  return RootMotion_BakerUtilities__SetLoopFrame(*(_QWORD *)(a1 + 16));
}


