// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector get_bodyEffector()
// RVA 0x2EBAA78-0x2EBAA80
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_bodyEffector(__int64 a1, __int64 a2, __int64 a3)
{
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 0, a3);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector GetEffector(FullBodyBipedEffector effector)
// RVA 0x2EBAA80-0x2EBABF0
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v14; // x0
  __int64 v15; // x1

  v2 = 0;
  if ( a2 > 3 )
  {
    if ( a2 <= 5 )
    {
      if ( a2 == 4 )
      {
        v11 = *(_QWORD *)(a1 + 104);
        if ( v11 != 0 )
        {
          if ( *(_DWORD *)(v11 + 24) > 4u )
          {
            v4 = v11 + 64;
            return *(_QWORD *)v4;
          }
          goto LABEL_41;
        }
      }
      else
      {
        v7 = *(_QWORD *)(a1 + 104);
        if ( v7 != 0 )
        {
          if ( *(_DWORD *)(v7 + 24) > 5u )
          {
            v4 = v7 + 72;
            return *(_QWORD *)v4;
          }
          goto LABEL_41;
        }
      }
      goto LABEL_40;
    }
    switch ( a2 )
    {
      case 6:
        v10 = *(_QWORD *)(a1 + 104);
        if ( v10 != 0 )
        {
          if ( *(_DWORD *)(v10 + 24) > 6u )
          {
            v4 = v10 + 80;
            return *(_QWORD *)v4;
          }
          goto LABEL_41;
        }
        goto LABEL_40;
      case 7:
        v12 = *(_QWORD *)(a1 + 104);
        if ( v12 != 0 )
        {
          if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFF8) != 0 )
          {
            v4 = v12 + 88;
            return *(_QWORD *)v4;
          }
          goto LABEL_41;
        }
        goto LABEL_40;
      case 8:
        v3 = *(_QWORD *)(a1 + 104);
        if ( v3 != 0 )
        {
          if ( *(_DWORD *)(v3 + 24) > 8u )
          {
            v4 = v3 + 96;
            return *(_QWORD *)v4;
          }
          goto LABEL_41;
        }
LABEL_40:
        a1 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_41;
      default:
        break;
    }
    return v2;
  }
  if ( a2 > 1 )
  {
    if ( a2 == 2 )
    {
      v9 = *(_QWORD *)(a1 + 104);
      if ( v9 != 0 )
      {
        if ( *(_DWORD *)(v9 + 24) > 2u )
        {
          v4 = v9 + 48;
          return *(_QWORD *)v4;
        }
        goto LABEL_41;
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 104);
      if ( v6 != 0 )
      {
        if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFC) != 0 )
        {
          v4 = v6 + 56;
          return *(_QWORD *)v4;
        }
        goto LABEL_41;
      }
    }
    goto LABEL_40;
  }
  if ( a2 == 0 )
  {
    v8 = *(_QWORD *)(a1 + 104);
    if ( v8 != 0 )
    {
      if ( *(_DWORD *)(v8 + 24) != 0 )
      {
        v4 = v8 + 32;
        return *(_QWORD *)v4;
      }
      goto LABEL_41;
    }
    goto LABEL_40;
  }
  if ( a2 != 1 )
    return v2;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 == 0 )
    goto LABEL_40;
  if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) != 0 )
  {
    v4 = v5 + 40;
    return *(_QWORD *)v4;
  }
LABEL_41:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftShoulderEffector(v14, v15);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector get_leftShoulderEffector()
// RVA 0x2EBABF0-0x2EBABF8
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftShoulderEffector(__int64 a1)
{
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 1);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector get_rightShoulderEffector()
// RVA 0x2EBABF8-0x2EBAC00
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightShoulderEffector(__int64 a1)
{
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 2);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector get_leftThighEffector()
// RVA 0x2EBAC00-0x2EBAC08
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftThighEffector(__int64 a1)
{
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 3);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector get_rightThighEffector()
// RVA 0x2EBAC08-0x2EBAC10
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightThighEffector(__int64 a1)
{
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 4);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector get_leftHandEffector()
// RVA 0x2EBAC10-0x2EBAC18
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftHandEffector(__int64 a1)
{
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 5);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector get_rightHandEffector()
// RVA 0x2EBAC18-0x2EBAC20
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightHandEffector(__int64 a1)
{
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 6);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector get_leftFootEffector()
// RVA 0x2EBAC20-0x2EBAC28
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftFootEffector(__int64 a1)
{
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 7);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector get_rightFootEffector()
// RVA 0x2EBAC28-0x2EBAC30
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightFootEffector(__int64 a1)
{
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 8);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public FBIKChain get_leftArmChain()
// RVA 0x2EBAC30-0x2EBAC5C
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftArmChain(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x1

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 != 0 )
  {
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      return *(_QWORD *)(v1 + 40);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightArmChain(v3, v4);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public FBIKChain get_rightArmChain()
// RVA 0x2EBAC5C-0x2EBAC88
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightArmChain(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 != 0 )
  {
    if ( *(_DWORD *)(v1 + 24) > 2u )
      return *(_QWORD *)(v1 + 48);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftLegChain(v3);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public FBIKChain get_leftLegChain()
// RVA 0x2EBAC88-0x2EBACB4
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftLegChain(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 != 0 )
  {
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) != 0 )
      return *(_QWORD *)(v1 + 56);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightLegChain(v3);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public FBIKChain get_rightLegChain()
// RVA 0x2EBACB4-0x2EBACE0
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightLegChain(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 != 0 )
  {
    if ( *(_DWORD *)(v1 + 24) > 4u )
      return *(_QWORD *)(v1 + 64);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftArmMapping(v3);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKMappingLimb get_leftArmMapping()
// RVA 0x2EBACE0-0x2EBAD08
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftArmMapping(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 128);
  if ( v1 != 0 )
  {
    if ( *(_DWORD *)(v1 + 24) != 0 )
      return *(_QWORD *)(v1 + 32);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightArmMapping(v3);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKMappingLimb get_rightArmMapping()
// RVA 0x2EBAD08-0x2EBAD34
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightArmMapping(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x1

  v1 = *(_QWORD *)(a1 + 128);
  if ( v1 != 0 )
  {
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      return *(_QWORD *)(v1 + 40);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftLegMapping(v3, v4);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKMappingLimb get_leftLegMapping()
// RVA 0x2EBAD34-0x2EBAD60
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftLegMapping(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x1

  v1 = *(_QWORD *)(a1 + 128);
  if ( v1 != 0 )
  {
    if ( *(_DWORD *)(v1 + 24) > 2u )
      return *(_QWORD *)(v1 + 48);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightLegMapping(v3, v4);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKMappingLimb get_rightLegMapping()
// RVA 0x2EBAD60-0x2EBAD8C
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightLegMapping(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 128);
  if ( v1 != 0 )
  {
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) != 0 )
      return *(_QWORD *)(v1 + 56);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__get_headMapping(v3);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKMappingBone get_headMapping()
// RVA 0x2EBAD8C-0x2EBADB4
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_headMapping(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 120);
  if ( v1 != 0 )
  {
    if ( *(_DWORD *)(v1 + 24) != 0 )
      return *(_QWORD *)(v1 + 32);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__SetChainWeights(v3);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public void SetChainWeights(FullBodyBipedChain c, float pull, float reach = 0)
// RVA 0x2EBADB4-0x2EBAE04
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__SetChainWeights(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4)
{
  __int64 v8; // x0
  __int64 result; // x0
  __int64 v10; // x0
  __int64 v11; // x1

  v8 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain)();
  if ( v8 != 0 && (*(float *)(v8 + 20) = a3, (result = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain(a1, a2)) != 0) )
  {
    *(float *)(result + 32) = a4;
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain(v10, v11);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public FBIKChain GetChain(FullBodyBipedChain c)
// RVA 0x2EBAE04-0x2EBAEB4
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v9; // x0

  v2 = 0;
  if ( a2 <= 1 )
  {
    if ( a2 == 0 )
    {
      v6 = *(_QWORD *)(a1 + 96);
      if ( v6 != 0 )
      {
        if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) != 0 )
        {
          v4 = v6 + 40;
          return *(_QWORD *)v4;
        }
        goto LABEL_21;
      }
      goto LABEL_20;
    }
    if ( a2 == 1 )
    {
      v3 = *(_QWORD *)(a1 + 96);
      if ( v3 != 0 )
      {
        if ( *(_DWORD *)(v3 + 24) > 2u )
        {
          v4 = v3 + 48;
          return *(_QWORD *)v4;
        }
        goto LABEL_21;
      }
LABEL_20:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_21;
    }
    return v2;
  }
  if ( a2 == 2 )
  {
    v7 = *(_QWORD *)(a1 + 96);
    if ( v7 != 0 )
    {
      if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFFC) != 0 )
      {
        v4 = v7 + 56;
        return *(_QWORD *)v4;
      }
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  if ( a2 != 3 )
    return v2;
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 == 0 )
    goto LABEL_20;
  if ( *(_DWORD *)(v5 + 24) > 4u )
  {
    v4 = v5 + 64;
    return *(_QWORD *)v4;
  }
LABEL_21:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__SetEffectorWeights(v9);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public void SetEffectorWeights(FullBodyBipedEffector effector, float positionWeight, float rotationWeight)
// RVA 0x2EBAEB4-0x2EBAF34
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__SetEffectorWeights(__int64 a1, int a2, float a3, float a4)
{
  __int64 Effector; // x0
  float v9; // s0
  __int64 result; // x0
  float v11; // s0
  __int64 v12; // x0

  Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, a2);
  if ( Effector == 0 )
    goto LABEL_14;
  if ( a3 <= 1.0 )
    v9 = a3;
  else
    v9 = 1.0;
  if ( a3 < 0.0 )
    v9 = 0.0;
  *(float *)(Effector + 32) = v9;
  result = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, a2);
  if ( result != 0 )
  {
    if ( a4 <= 1.0 )
      v11 = a4;
    else
      v11 = 1.0;
    if ( a4 < 0.0 )
      v11 = 0.0;
    *(float *)(result + 36) = v11;
  }
  else
  {
LABEL_14:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v12);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public FBIKChain GetChain(FullBodyBipedEffector effector)
// RVA 0x2EBAF34-0x2EBB03C
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v10; // x0

  v2 = 0;
  if ( a2 <= 3 )
  {
    if ( a2 > 1 )
    {
      if ( a2 != 2 )
      {
LABEL_12:
        v3 = *(_QWORD *)(a1 + 96);
        if ( v3 == 0 )
          goto LABEL_31;
        if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFC) != 0 )
        {
          v4 = v3 + 56;
          return *(_QWORD *)v4;
        }
        goto LABEL_30;
      }
LABEL_19:
      v6 = *(_QWORD *)(a1 + 96);
      if ( v6 == 0 )
        goto LABEL_31;
      if ( *(_DWORD *)(v6 + 24) > 2u )
      {
        v4 = v6 + 48;
        return *(_QWORD *)v4;
      }
      goto LABEL_30;
    }
    if ( a2 == 0 )
    {
      v8 = *(_QWORD *)(a1 + 96);
      if ( v8 == 0 )
        goto LABEL_31;
      if ( *(_DWORD *)(v8 + 24) != 0 )
      {
        v4 = v8 + 32;
        return *(_QWORD *)v4;
      }
      goto LABEL_30;
    }
    if ( a2 != 1 )
      return v2;
LABEL_16:
    v5 = *(_QWORD *)(a1 + 96);
    if ( v5 == 0 )
      goto LABEL_31;
    if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) != 0 )
    {
      v4 = v5 + 40;
      return *(_QWORD *)v4;
    }
LABEL_30:
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_31;
  }
  if ( a2 <= 5 )
  {
    if ( a2 == 4 )
      goto LABEL_22;
    goto LABEL_16;
  }
  if ( a2 == 6 )
    goto LABEL_19;
  if ( a2 == 7 )
    goto LABEL_12;
  if ( a2 != 8 )
    return v2;
LABEL_22:
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 != 0 )
  {
    if ( *(_DWORD *)(v7 + 24) > 4u )
    {
      v4 = v7 + 64;
      return *(_QWORD *)v4;
    }
    goto LABEL_30;
  }
LABEL_31:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetEndEffector(v10);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKEffector GetEndEffector(FullBodyBipedChain c)
// RVA 0x2EBB03C-0x2EBB0EC
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetEndEffector(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v9; // x0

  v2 = 0;
  if ( a2 <= 1 )
  {
    if ( a2 == 0 )
    {
      v6 = *(_QWORD *)(a1 + 104);
      if ( v6 != 0 )
      {
        if ( *(_DWORD *)(v6 + 24) > 5u )
        {
          v4 = v6 + 72;
          return *(_QWORD *)v4;
        }
        goto LABEL_21;
      }
      goto LABEL_20;
    }
    if ( a2 == 1 )
    {
      v3 = *(_QWORD *)(a1 + 104);
      if ( v3 != 0 )
      {
        if ( *(_DWORD *)(v3 + 24) > 6u )
        {
          v4 = v3 + 80;
          return *(_QWORD *)v4;
        }
        goto LABEL_21;
      }
LABEL_20:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_21;
    }
    return v2;
  }
  if ( a2 == 2 )
  {
    v7 = *(_QWORD *)(a1 + 104);
    if ( v7 != 0 )
    {
      if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFF8) != 0 )
      {
        v4 = v7 + 88;
        return *(_QWORD *)v4;
      }
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  if ( a2 != 3 )
    return v2;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 == 0 )
    goto LABEL_20;
  if ( *(_DWORD *)(v5 + 24) > 8u )
  {
    v4 = v5 + 96;
    return *(_QWORD *)v4;
  }
LABEL_21:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetLimbMapping(v9);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKMappingLimb GetLimbMapping(FullBodyBipedChain chain)
// RVA 0x2EBB0EC-0x2EBB198
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetLimbMapping(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v9; // x0

  v2 = 0;
  if ( a2 <= 1 )
  {
    if ( a2 == 0 )
    {
      v6 = *(_QWORD *)(a1 + 128);
      if ( v6 != 0 )
      {
        if ( *(_DWORD *)(v6 + 24) != 0 )
        {
          v4 = v6 + 32;
          return *(_QWORD *)v4;
        }
        goto LABEL_21;
      }
      goto LABEL_20;
    }
    if ( a2 == 1 )
    {
      v3 = *(_QWORD *)(a1 + 128);
      if ( v3 != 0 )
      {
        if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
        {
          v4 = v3 + 40;
          return *(_QWORD *)v4;
        }
        goto LABEL_21;
      }
LABEL_20:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_21;
    }
    return v2;
  }
  if ( a2 == 2 )
  {
    v7 = *(_QWORD *)(a1 + 128);
    if ( v7 != 0 )
    {
      if ( *(_DWORD *)(v7 + 24) > 2u )
      {
        v4 = v7 + 48;
        return *(_QWORD *)v4;
      }
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  if ( a2 != 3 )
    return v2;
  v5 = *(_QWORD *)(a1 + 128);
  if ( v5 == 0 )
    goto LABEL_20;
  if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) != 0 )
  {
    v4 = v5 + 56;
    return *(_QWORD *)v4;
  }
LABEL_21:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetLimbMapping_0(v9);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKMappingLimb GetLimbMapping(FullBodyBipedEffector effector)
// RVA 0x2EBB198-0x2EBB280
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetLimbMapping_0(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v9; // x0

  v2 = 0;
  if ( a2 > 4 )
  {
    if ( a2 <= 6 )
    {
      if ( a2 != 5 )
        goto LABEL_8;
      goto LABEL_18;
    }
    if ( a2 != 7 )
    {
      if ( a2 != 8 )
        return v2;
LABEL_15:
      v5 = *(_QWORD *)(a1 + 128);
      if ( v5 != 0 )
      {
        if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) != 0 )
        {
          v4 = v5 + 56;
          return *(_QWORD *)v4;
        }
        goto LABEL_26;
      }
      goto LABEL_27;
    }
LABEL_21:
    v7 = *(_QWORD *)(a1 + 128);
    if ( v7 == 0 )
      goto LABEL_27;
    if ( *(_DWORD *)(v7 + 24) > 2u )
    {
      v4 = v7 + 48;
      return *(_QWORD *)v4;
    }
    goto LABEL_26;
  }
  if ( a2 > 2 )
  {
    if ( a2 != 3 )
      goto LABEL_15;
    goto LABEL_21;
  }
  if ( a2 == 1 )
  {
LABEL_18:
    v6 = *(_QWORD *)(a1 + 128);
    if ( v6 == 0 )
      goto LABEL_27;
    if ( *(_DWORD *)(v6 + 24) != 0 )
    {
      v4 = v6 + 32;
      return *(_QWORD *)v4;
    }
LABEL_26:
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_27;
  }
  if ( a2 != 2 )
    return v2;
LABEL_8:
  v3 = *(_QWORD *)(a1 + 128);
  if ( v3 != 0 )
  {
    if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
    {
      v4 = v3 + 40;
      return *(_QWORD *)v4;
    }
    goto LABEL_26;
  }
LABEL_27:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetSpineMapping(v9);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKMappingSpine GetSpineMapping()
// RVA 0x2EBB280-0x2EBB288
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetSpineMapping(__int64 a1)
{
  return *(_QWORD *)(a1 + 112);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKMappingBone GetHeadMapping()
// RVA 0x2EBB288-0x2EBB2B0
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetHeadMapping(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 120);
  if ( v1 != 0 )
  {
    if ( *(_DWORD *)(v1 + 24) != 0 )
      return *(_QWORD *)(v1 + 32);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetBendConstraint(v3);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public IKConstraintBend GetBendConstraint(FullBodyBipedChain limb)
// RVA 0x2EBB2B0-0x2EBB370
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetBendConstraint(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v9; // x0

  v2 = 0;
  if ( a2 > 1 )
  {
    if ( a2 == 2 )
    {
      v7 = *(_QWORD *)(a1 + 96);
      if ( v7 == 0 )
        goto LABEL_23;
      if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_24;
      v4 = *(_QWORD *)(v7 + 56);
      if ( v4 == 0 )
      {
LABEL_23:
        a1 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_24;
      }
    }
    else
    {
      if ( a2 != 3 )
        return v2;
      v5 = *(_QWORD *)(a1 + 96);
      if ( v5 == 0 )
        goto LABEL_23;
      if ( *(_DWORD *)(v5 + 24) <= 4u )
        goto LABEL_24;
      v4 = *(_QWORD *)(v5 + 64);
      if ( v4 == 0 )
        goto LABEL_23;
    }
    return *(_QWORD *)(v4 + 72);
  }
  if ( a2 == 0 )
  {
    v6 = *(_QWORD *)(a1 + 96);
    if ( v6 == 0 )
      goto LABEL_23;
    if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_24;
    v4 = *(_QWORD *)(v6 + 40);
    if ( v4 == 0 )
      goto LABEL_23;
    return *(_QWORD *)(v4 + 72);
  }
  if ( a2 != 1 )
    return v2;
  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 == 0 )
    goto LABEL_23;
  if ( *(_DWORD *)(v3 + 24) > 2u )
  {
    v4 = *(_QWORD *)(v3 + 48);
    if ( v4 == 0 )
      goto LABEL_23;
    return *(_QWORD *)(v4 + 72);
  }
LABEL_24:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__IsValid(v9);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public override bool IsValid(ref string message)
// RVA 0x2EBB370-0x2EBB500
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__IsValid(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // x21
  __int64 *v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x9
  __int64 v9; // x9
  __int64 v10; // x9
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x9
  __int64 v14; // x9
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3

  if ( (byte_6E343DF[307] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Invalid_FBBIK_setup__Please_right_click_on_the_component_hea);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Root_Node_bone_is_null__FBBIK_will_not_initiate_);
    byte_6E343DF[307] = 1;
  }
  if ( (RootMotion_FinalIK_IKSolverFullBody__IsValid(a1, a2) & 1) == 0 )
    return 0;
  v4 = a1[26];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = (__int64 *)&StringLiteral_Root_Node_bone_is_null__FBBIK_will_not_initiate_;
LABEL_31:
    *a2 = *v5;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a2);
    return 0;
  }
  v6 = a1[12];
  if ( v6 != 0 )
  {
    if ( *(_DWORD *)(v6 + 24) != 5 )
      goto LABEL_30;
    v7 = *(_QWORD *)(v6 + 32);
    if ( v7 == 0 )
      goto LABEL_33;
    v8 = *(_QWORD *)(v7 + 48);
    if ( v8 == 0 )
      goto LABEL_33;
    if ( *(_DWORD *)(v8 + 24) != 1 )
      goto LABEL_30;
    v9 = *(_QWORD *)(v6 + 40);
    if ( v9 == 0 )
      goto LABEL_33;
    v10 = *(_QWORD *)(v9 + 48);
    if ( v10 == 0 )
      goto LABEL_33;
    if ( *(_DWORD *)(v10 + 24) != 3 )
      goto LABEL_30;
    v11 = *(_QWORD *)(v6 + 48);
    if ( v11 == 0 )
      goto LABEL_33;
    v12 = *(_QWORD *)(v11 + 48);
    if ( v12 == 0 )
      goto LABEL_33;
    if ( *(_DWORD *)(v12 + 24) != 3 )
      goto LABEL_30;
    v13 = *(_QWORD *)(v6 + 56);
    if ( v13 == 0 )
      goto LABEL_33;
    v14 = *(_QWORD *)(v13 + 48);
    if ( v14 == 0 )
      goto LABEL_33;
    if ( *(_DWORD *)(v14 + 24) != 3 )
      goto LABEL_30;
    v15 = *(_QWORD *)(v6 + 64);
    if ( v15 == 0 )
      goto LABEL_33;
    v16 = *(_QWORD *)(v15 + 48);
    if ( v16 == 0 )
      goto LABEL_33;
    if ( *(_DWORD *)(v16 + 24) != 3 )
      goto LABEL_30;
    v17 = a1[13];
    if ( v17 == 0 )
      goto LABEL_33;
    if ( *(_DWORD *)(v17 + 24) != 9 )
    {
LABEL_30:
      v5 = (__int64 *)&StringLiteral_Invalid_FBBIK_setup__Please_right_click_on_the_component_hea;
      goto LABEL_31;
    }
    v18 = a1[16];
    if ( v18 != 0 )
    {
      if ( *(_DWORD *)(v18 + 24) == 4 )
        return 1;
      goto LABEL_30;
    }
  }
LABEL_33:
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverFullBodyBiped__SetToReferences(v20, v21, v22, v23);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public void SetToReferences(BipedReferences references, Transform rootNode)
// RVA 0x2EBB500-0x2EBC964
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__SetToReferences(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // x24
  __int64 *v4; // x22
  __int64 v8; // x1
  __int64 v9; // x0
  _QWORD *v10; // x25
  __int64 v11; // x0
  unsigned __int64 v12; // x28
  __int64 v13; // x29
  unsigned __int64 v14; // x8
  __int64 v15; // x23
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x23
  __int64 v20; // x8
  __int64 v21; // x23
  __int64 v22; // x25
  __int64 v23; // x25
  __int64 v24; // x25
  __int64 v25; // x8
  __int64 v26; // x23
  __int64 v27; // x25
  __int64 v28; // x25
  __int64 v29; // x25
  __int64 v30; // x8
  __int64 v31; // x23
  __int64 v32; // x25
  __int64 v33; // x25
  __int64 v34; // x25
  __int64 v35; // x8
  __int64 v36; // x23
  __int64 v37; // x25
  __int64 v38; // x25
  __int64 v39; // x25
  __int64 v40; // x8
  __int64 *v41; // x23
  __int64 v42; // x25
  __int64 v43; // x25
  __int64 v44; // x25
  __int64 v45; // x25
  __int64 v46; // x25
  __int64 v47; // x25
  __int64 v48; // x25
  __int64 v49; // x25
  __int64 v50; // x25
  __int64 v51; // x0
  __int64 v52; // x8
  __int64 v53; // x26
  __int64 v54; // x25
  __int64 v55; // x26
  __int64 v56; // x8
  __int64 v57; // x0
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x0
  __int64 v66; // x8
  __int64 v67; // x0
  __int64 v68; // x8
  __int64 v69; // x0
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x8
  __int64 v73; // x0
  __int64 v74; // x8
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x0
  __int64 v78; // x8
  __int64 v79; // x0
  __int64 v80; // x8
  __int64 v81; // x0
  __int64 v82; // x8
  __int64 v83; // x0
  __int64 v84; // x8
  __int64 v85; // x0
  __int64 v86; // x8
  __int64 v87; // x0
  __int64 v88; // x8
  __int64 v89; // x0
  __int64 v90; // x8
  __int64 v91; // x0
  __int64 v92; // x8
  __int64 v93; // x0
  __int64 v94; // x8
  __int64 v95; // x0
  __int64 v96; // x8
  __int64 v97; // x21
  __int64 v98; // x0
  __int64 v99; // x25
  __int64 v100; // x23
  __int64 v101; // x24
  __int64 v102; // x25
  __int64 v103; // x23
  __int64 v104; // x24
  __int64 v105; // x25
  __int64 v106; // x23
  __int64 v107; // x25
  __int64 v108; // x23
  __int64 v109; // x8
  __int64 v110; // x23
  __int64 v111; // x21
  __int64 v112; // x8
  __int64 v113; // x26
  unsigned __int64 v114; // x9
  __int64 v115; // x23
  __int64 v116; // x8
  char *v117; // x0
  __int64 v118; // x0
  _QWORD *v119; // x23
  __int64 v120; // x21
  __int64 *v121; // x21
  __int64 v122; // x8
  __int64 v123; // x0
  unsigned __int64 v124; // x25
  __int64 v125; // x27
  __int64 v126; // x23
  __int64 v127; // x9
  __int64 v128; // x0
  __int64 *v129; // x8
  __int64 **v130; // x21
  __int64 v131; // x23
  __int64 v132; // x23
  __int64 v133; // x23
  __int64 v134; // x23
  __int64 v135; // x9
  __int64 v136; // x10
  __int64 v137; // x10
  __int64 v138; // x23
  __int64 v139; // x25
  __int64 LeftClavicle; // x0
  __int64 *v141; // x8
  __int64 v142; // x23
  __int64 v143; // x25
  __int64 RightClavicle; // x0
  __int64 *v145; // x8
  _QWORD *v146; // x0
  __int64 *v147; // x8
  _QWORD *v148; // x0
  __int64 result; // x0
  __int64 v150; // x2
  __int64 v151; // x3
  __int64 v152; // x4
  __int64 v153; // x5
  __int64 v154; // x6
  __int64 v155; // x7
  __int64 v156; // x0
  __int64 v157; // x0
  __int64 v158; // x1

  LODWORD(v4) = 115556352;
  if ( (byte_6E343DF[308] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FBIKChain_ChildConstraint___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FBIKChain_ChildConstraint_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FBIKChain___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FBIKChain_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKEffector___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKEffector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMappingBone___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMappingBone_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMappingLimb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMappingLimb_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMappingSpine_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__CF97ADEEDB59E05BFD73A2B4C2A8885708C4F4F70C84C64B27120E72AB733B72);
    byte_6E343DF[308] = 1;
  }
  if ( a2 == nullptr )
    goto LABEL_229;
  a1[10] = a2[2];
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0) & 1) != 0 )
    a3 = RootMotion_FinalIK_IKSolverFullBodyBiped__DetectRootNodeBone(a2, v8);
  a1[26] = a3;
  v9 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 26, a3);
  v10 = a1;
  v4 = a1 + 12;
  v3 = a1[12];
  if ( v3 == 0 || *(_DWORD *)(v3 + 24) != 5 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_FBIKChain___TypeInfo, 5);
    *v4 = v11;
    v9 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 12, v11);
    v3 = *v4;
    if ( *v4 == 0 )
      goto LABEL_229;
  }
  v12 = 0;
  v13 = 32;
  while ( 1 )
  {
    v14 = *(unsigned int *)(v3 + 24);
    if ( (__int64)v12 >= (int)v14 )
      break;
    if ( v12 >= v14 )
      goto LABEL_274;
    a1 = (_QWORD *)(v3 + 8 * v12);
    if ( a1[4] == 0 )
    {
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_FBIKChain_TypeInfo);
      RootMotion_FinalIK_FBIKChain___ctor(v15);
      if ( v15 != 0 )
      {
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v3 + 64LL));
        if ( v9 == 0 )
          goto LABEL_275;
      }
      if ( v12 >= *(unsigned int *)(v3 + 24) )
        goto LABEL_274;
      a1[4] = v15;
      v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + v13, v15);
      v3 = *v4;
    }
    ++v12;
    v13 += 8;
    if ( v3 == 0 )
      goto LABEL_229;
  }
  if ( *(_DWORD *)(v3 + 24) == 0 )
    goto LABEL_274;
  v16 = *(_QWORD *)(v3 + 32);
  if ( v16 == 0 )
    goto LABEL_229;
  v17 = M_UnityEngine_Transform___TypeInfo;
  a1 = v10;
  *(_DWORD *)(v16 + 16) = 0;
  v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v17, 1);
  if ( v9 == 0 )
    goto LABEL_229;
  v3 = v9;
  if ( a3 != 0 )
  {
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, *(_QWORD *)(*(_QWORD *)v9 + 64LL));
    if ( v9 == 0 )
      goto LABEL_275;
  }
  if ( *(_DWORD *)(v3 + 24) == 0 )
    goto LABEL_274;
  *(_QWORD *)(v3 + 32) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 32, a3);
  v9 = RootMotion_FinalIK_FBIKChain__SetNodes(v16, v3);
  v18 = *v4;
  if ( *v4 != 0 )
  {
    if ( *(_DWORD *)(v18 + 24) != 0 )
    {
      v19 = *(_QWORD *)(v18 + 32);
      v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 4);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
        v3,
        M_Field__PrivateImplementationDetails__CF97ADEEDB59E05BFD73A2B4C2A8885708C4F4F70C84C64B27120E72AB733B72,
        0);
      if ( v19 == 0 )
        goto LABEL_229;
      *(_QWORD *)(v19 + 56) = v3;
      v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 56, v3);
      v20 = *v4;
      if ( *v4 == 0 )
        goto LABEL_229;
      if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) != 0 )
      {
        v21 = *(_QWORD *)(v20 + 40);
        v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 3);
        if ( v9 == 0 )
          goto LABEL_229;
        v22 = a2[10];
        v3 = v9;
        if ( v22 != 0 )
        {
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2[10], *(_QWORD *)(*(_QWORD *)v9 + 64LL));
          if ( v9 == 0 )
            goto LABEL_275;
        }
        if ( *(_DWORD *)(v3 + 24) != 0 )
        {
          *(_QWORD *)(v3 + 32) = v22;
          v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 32, v22);
          v23 = a2[11];
          if ( v23 != 0 )
          {
            v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2[11], *(_QWORD *)(*(_QWORD *)v3 + 64LL));
            if ( v9 == 0 )
              goto LABEL_275;
          }
          if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v3 + 40) = v23;
            v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 40, v23);
            v24 = a2[12];
            if ( v24 != 0 )
            {
              v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2[12], *(_QWORD *)(*(_QWORD *)v3 + 64LL));
              if ( v9 == 0 )
                goto LABEL_275;
            }
            if ( *(_DWORD *)(v3 + 24) > 2u )
            {
              *(_QWORD *)(v3 + 48) = v24;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 48, v24);
              if ( v21 == 0 )
                goto LABEL_229;
              v9 = RootMotion_FinalIK_FBIKChain__SetNodes(v21, v3);
              v25 = *v4;
              if ( *v4 == 0 )
                goto LABEL_229;
              if ( *(_DWORD *)(v25 + 24) > 2u )
              {
                v26 = *(_QWORD *)(v25 + 48);
                v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 3);
                if ( v9 == 0 )
                  goto LABEL_229;
                v27 = a2[13];
                v3 = v9;
                if ( v27 != 0 )
                {
                  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2[13], *(_QWORD *)(*(_QWORD *)v9 + 64LL));
                  if ( v9 == 0 )
                    goto LABEL_275;
                }
                if ( *(_DWORD *)(v3 + 24) != 0 )
                {
                  *(_QWORD *)(v3 + 32) = v27;
                  v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 32, v27);
                  v28 = a2[14];
                  if ( v28 != 0 )
                  {
                    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           a2[14],
                           *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                    if ( v9 == 0 )
                      goto LABEL_275;
                  }
                  if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
                  {
                    *(_QWORD *)(v3 + 40) = v28;
                    v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 40, v28);
                    v29 = a2[15];
                    if ( v29 != 0 )
                    {
                      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                             a2[15],
                             *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                      if ( v9 == 0 )
                        goto LABEL_275;
                    }
                    if ( *(_DWORD *)(v3 + 24) > 2u )
                    {
                      *(_QWORD *)(v3 + 48) = v29;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 48, v29);
                      if ( v26 == 0 )
                        goto LABEL_229;
                      v9 = RootMotion_FinalIK_FBIKChain__SetNodes(v26, v3);
                      v30 = *v4;
                      if ( *v4 == 0 )
                        goto LABEL_229;
                      if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFC) != 0 )
                      {
                        v31 = *(_QWORD *)(v30 + 56);
                        v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                               M_UnityEngine_Transform___TypeInfo,
                               3);
                        if ( v9 == 0 )
                          goto LABEL_229;
                        v32 = a2[4];
                        v3 = v9;
                        if ( v32 != 0 )
                        {
                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                 a2[4],
                                 *(_QWORD *)(*(_QWORD *)v9 + 64LL));
                          if ( v9 == 0 )
                            goto LABEL_275;
                        }
                        if ( *(_DWORD *)(v3 + 24) != 0 )
                        {
                          *(_QWORD *)(v3 + 32) = v32;
                          v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 32, v32);
                          v33 = a2[5];
                          if ( v33 != 0 )
                          {
                            v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                   a2[5],
                                   *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                            if ( v9 == 0 )
                              goto LABEL_275;
                          }
                          if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
                          {
                            *(_QWORD *)(v3 + 40) = v33;
                            v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 40, v33);
                            v34 = a2[6];
                            if ( v34 != 0 )
                            {
                              v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                     a2[6],
                                     *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                              if ( v9 == 0 )
                                goto LABEL_275;
                            }
                            if ( *(_DWORD *)(v3 + 24) > 2u )
                            {
                              *(_QWORD *)(v3 + 48) = v34;
                              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 48, v34);
                              if ( v31 == 0 )
                                goto LABEL_229;
                              v9 = RootMotion_FinalIK_FBIKChain__SetNodes(v31, v3);
                              v35 = *v4;
                              if ( *v4 == 0 )
                                goto LABEL_229;
                              if ( *(_DWORD *)(v35 + 24) > 4u )
                              {
                                v36 = *(_QWORD *)(v35 + 64);
                                v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                       M_UnityEngine_Transform___TypeInfo,
                                       3);
                                if ( v9 == 0 )
                                  goto LABEL_229;
                                v37 = a2[7];
                                v3 = v9;
                                if ( v37 != 0 )
                                {
                                  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                         a2[7],
                                         *(_QWORD *)(*(_QWORD *)v9 + 64LL));
                                  if ( v9 == 0 )
                                    goto LABEL_275;
                                }
                                if ( *(_DWORD *)(v3 + 24) != 0 )
                                {
                                  *(_QWORD *)(v3 + 32) = v37;
                                  v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 32, v37);
                                  v38 = a2[8];
                                  if ( v38 != 0 )
                                  {
                                    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                           a2[8],
                                           *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                    if ( v9 == 0 )
                                      goto LABEL_275;
                                  }
                                  if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
                                  {
                                    *(_QWORD *)(v3 + 40) = v38;
                                    v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 40, v38);
                                    v39 = a2[9];
                                    if ( v39 != 0 )
                                    {
                                      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                             a2[9],
                                             *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                      if ( v9 == 0 )
                                        goto LABEL_275;
                                    }
                                    if ( *(_DWORD *)(v3 + 24) > 2u )
                                    {
                                      *(_QWORD *)(v3 + 48) = v39;
                                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 48, v39);
                                      if ( v36 == 0 )
                                        goto LABEL_229;
                                      v9 = RootMotion_FinalIK_FBIKChain__SetNodes(v36, v3);
                                      v41 = a1 + 13;
                                      v40 = a1[13];
                                      if ( v40 == 0 )
                                        goto LABEL_229;
                                      if ( *(_DWORD *)(v40 + 24) != 9 )
                                      {
                                        v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                               M_RootMotion_FinalIK_IKEffector___TypeInfo,
                                               9);
                                        v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKEffector_TypeInfo);
                                        RootMotion_FinalIK_IKEffector___ctor(v42);
                                        if ( v3 == 0 )
                                          goto LABEL_229;
                                        if ( v42 != 0 )
                                        {
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                 v42,
                                                 *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                          if ( v9 == 0 )
                                            goto LABEL_275;
                                        }
                                        if ( *(_DWORD *)(v3 + 24) == 0 )
                                          goto LABEL_274;
                                        *(_QWORD *)(v3 + 32) = v42;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 32, v42);
                                        v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKEffector_TypeInfo);
                                        RootMotion_FinalIK_IKEffector___ctor(v43);
                                        if ( v43 != 0 )
                                        {
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                 v43,
                                                 *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                          if ( v9 == 0 )
                                            goto LABEL_275;
                                        }
                                        if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) == 0 )
                                          goto LABEL_274;
                                        *(_QWORD *)(v3 + 40) = v43;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 40, v43);
                                        v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKEffector_TypeInfo);
                                        RootMotion_FinalIK_IKEffector___ctor(v44);
                                        if ( v44 != 0 )
                                        {
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                 v44,
                                                 *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                          if ( v9 == 0 )
                                            goto LABEL_275;
                                        }
                                        if ( *(_DWORD *)(v3 + 24) <= 2u )
                                          goto LABEL_274;
                                        *(_QWORD *)(v3 + 48) = v44;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 48, v44);
                                        v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKEffector_TypeInfo);
                                        RootMotion_FinalIK_IKEffector___ctor(v45);
                                        if ( v45 != 0 )
                                        {
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                 v45,
                                                 *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                          if ( v9 == 0 )
                                            goto LABEL_275;
                                        }
                                        if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFC) == 0 )
                                          goto LABEL_274;
                                        *(_QWORD *)(v3 + 56) = v45;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 56, v45);
                                        v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKEffector_TypeInfo);
                                        RootMotion_FinalIK_IKEffector___ctor(v46);
                                        if ( v46 != 0 )
                                        {
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                 v46,
                                                 *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                          if ( v9 == 0 )
                                            goto LABEL_275;
                                        }
                                        if ( *(_DWORD *)(v3 + 24) <= 4u )
                                          goto LABEL_274;
                                        *(_QWORD *)(v3 + 64) = v46;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 64, v46);
                                        v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKEffector_TypeInfo);
                                        RootMotion_FinalIK_IKEffector___ctor(v47);
                                        if ( v47 != 0 )
                                        {
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                 v47,
                                                 *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                          if ( v9 == 0 )
                                            goto LABEL_275;
                                        }
                                        if ( *(_DWORD *)(v3 + 24) <= 5u )
                                          goto LABEL_274;
                                        *(_QWORD *)(v3 + 72) = v47;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 72, v47);
                                        v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKEffector_TypeInfo);
                                        RootMotion_FinalIK_IKEffector___ctor(v48);
                                        if ( v48 != 0 )
                                        {
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                 v48,
                                                 *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                          if ( v9 == 0 )
                                            goto LABEL_275;
                                        }
                                        if ( *(_DWORD *)(v3 + 24) <= 6u )
                                          goto LABEL_274;
                                        *(_QWORD *)(v3 + 80) = v48;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 80, v48);
                                        v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKEffector_TypeInfo);
                                        RootMotion_FinalIK_IKEffector___ctor(v49);
                                        if ( v49 != 0 )
                                        {
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                 v49,
                                                 *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                          if ( v9 == 0 )
                                            goto LABEL_275;
                                        }
                                        if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFF8) == 0 )
                                          goto LABEL_274;
                                        *(_QWORD *)(v3 + 88) = v49;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 88, v49);
                                        v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKEffector_TypeInfo);
                                        RootMotion_FinalIK_IKEffector___ctor(v50);
                                        if ( v50 != 0 )
                                        {
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                 v50,
                                                 *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                          if ( v9 == 0 )
                                            goto LABEL_275;
                                        }
                                        if ( *(_DWORD *)(v3 + 24) <= 8u )
                                          goto LABEL_274;
                                        *(_QWORD *)(v3 + 96) = v50;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 96, v50);
                                        *v41 = v3;
                                        v9 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 13, v3);
                                        v40 = *v41;
                                        if ( *v41 == 0 )
                                          goto LABEL_229;
                                      }
                                      if ( *(_DWORD *)(v40 + 24) != 0 )
                                      {
                                        v51 = *(_QWORD *)(v40 + 32);
                                        if ( v51 == 0 )
                                          goto LABEL_229;
                                        *(_QWORD *)(v51 + 16) = a3;
                                        v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 16, a3);
                                        v52 = *v41;
                                        if ( *v41 == 0 )
                                          goto LABEL_229;
                                        if ( *(_DWORD *)(v52 + 24) != 0 )
                                        {
                                          v3 = *(_QWORD *)(v52 + 32);
                                          v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                 M_UnityEngine_Transform___TypeInfo,
                                                 2);
                                          if ( v9 == 0 )
                                            goto LABEL_229;
                                          v53 = a2[4];
                                          v54 = v9;
                                          if ( v53 != 0 )
                                          {
                                            v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                   a2[4],
                                                   *(_QWORD *)(*(_QWORD *)v9 + 64LL));
                                            if ( v9 == 0 )
                                              goto LABEL_275;
                                          }
                                          if ( *(_DWORD *)(v54 + 24) != 0 )
                                          {
                                            *(_QWORD *)(v54 + 32) = v53;
                                            v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v54 + 32, v53);
                                            v55 = a2[7];
                                            if ( v55 != 0 )
                                            {
                                              v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                     a2[7],
                                                     *(_QWORD *)(*(_QWORD *)v54 + 64LL));
                                              if ( v9 == 0 )
                                                goto LABEL_275;
                                            }
                                            if ( (*(_DWORD *)(v54 + 24) & 0xFFFFFFFE) != 0 )
                                            {
                                              *(_QWORD *)(v54 + 40) = v55;
                                              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v54 + 40, v55);
                                              if ( v3 == 0 )
                                                goto LABEL_229;
                                              *(_QWORD *)(v3 + 88) = v54;
                                              v3 += 88;
                                              v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3, v54);
                                              v56 = *v41;
                                              if ( *v41 == 0 )
                                                goto LABEL_229;
                                              if ( (*(_DWORD *)(v56 + 24) & 0xFFFFFFFE) != 0 )
                                              {
                                                v57 = *(_QWORD *)(v56 + 40);
                                                if ( v57 == 0 )
                                                  goto LABEL_229;
                                                *(_QWORD *)(v57 + 16) = a2[10];
                                                v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v57 + 16);
                                                v58 = *v41;
                                                if ( *v41 == 0 )
                                                  goto LABEL_229;
                                                if ( *(_DWORD *)(v58 + 24) > 2u )
                                                {
                                                  v59 = *(_QWORD *)(v58 + 48);
                                                  if ( v59 == 0 )
                                                    goto LABEL_229;
                                                  *(_QWORD *)(v59 + 16) = a2[13];
                                                  v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v59 + 16);
                                                  v60 = *v41;
                                                  if ( *v41 == 0 )
                                                    goto LABEL_229;
                                                  if ( (*(_DWORD *)(v60 + 24) & 0xFFFFFFFC) != 0 )
                                                  {
                                                    v61 = *(_QWORD *)(v60 + 56);
                                                    if ( v61 == 0 )
                                                      goto LABEL_229;
                                                    *(_QWORD *)(v61 + 16) = a2[4];
                                                    v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v61 + 16);
                                                    v62 = *v41;
                                                    if ( *v41 == 0 )
                                                      goto LABEL_229;
                                                    if ( *(_DWORD *)(v62 + 24) > 4u )
                                                    {
                                                      v63 = *(_QWORD *)(v62 + 64);
                                                      if ( v63 == 0 )
                                                        goto LABEL_229;
                                                      *(_QWORD *)(v63 + 16) = a2[7];
                                                      v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v63 + 16);
                                                      v64 = *v41;
                                                      if ( *v41 == 0 )
                                                        goto LABEL_229;
                                                      if ( *(_DWORD *)(v64 + 24) > 5u )
                                                      {
                                                        v65 = *(_QWORD *)(v64 + 72);
                                                        if ( v65 == 0 )
                                                          goto LABEL_229;
                                                        *(_QWORD *)(v65 + 16) = a2[12];
                                                        v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v65 + 16);
                                                        v66 = *v41;
                                                        if ( *v41 == 0 )
                                                          goto LABEL_229;
                                                        if ( *(_DWORD *)(v66 + 24) > 6u )
                                                        {
                                                          v67 = *(_QWORD *)(v66 + 80);
                                                          if ( v67 == 0 )
                                                            goto LABEL_229;
                                                          *(_QWORD *)(v67 + 16) = a2[15];
                                                          v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v67 + 16);
                                                          v68 = *v41;
                                                          if ( *v41 == 0 )
                                                            goto LABEL_229;
                                                          if ( (*(_DWORD *)(v68 + 24) & 0xFFFFFFF8) != 0 )
                                                          {
                                                            v69 = *(_QWORD *)(v68 + 88);
                                                            if ( v69 == 0 )
                                                              goto LABEL_229;
                                                            *(_QWORD *)(v69 + 16) = a2[6];
                                                            v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v69 + 16);
                                                            v70 = *v41;
                                                            if ( *v41 == 0 )
                                                              goto LABEL_229;
                                                            if ( *(_DWORD *)(v70 + 24) > 8u )
                                                            {
                                                              v71 = *(_QWORD *)(v70 + 96);
                                                              if ( v71 == 0 )
                                                                goto LABEL_229;
                                                              *(_QWORD *)(v71 + 16) = a2[9];
                                                              v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v71 + 16);
                                                              v72 = *v41;
                                                              if ( *v41 == 0 )
                                                                goto LABEL_229;
                                                              if ( *(_DWORD *)(v72 + 24) > 5u )
                                                              {
                                                                v73 = *(_QWORD *)(v72 + 72);
                                                                if ( v73 == 0 )
                                                                  goto LABEL_229;
                                                                *(_QWORD *)(v73 + 96) = a2[10];
                                                                v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v73 + 96);
                                                                v74 = *v41;
                                                                if ( *v41 == 0 )
                                                                  goto LABEL_229;
                                                                if ( *(_DWORD *)(v74 + 24) > 5u )
                                                                {
                                                                  v75 = *(_QWORD *)(v74 + 72);
                                                                  if ( v75 == 0 )
                                                                    goto LABEL_229;
                                                                  *(_QWORD *)(v75 + 104) = a2[13];
                                                                  v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v75 + 104);
                                                                  v76 = *v41;
                                                                  if ( *v41 == 0 )
                                                                    goto LABEL_229;
                                                                  if ( *(_DWORD *)(v76 + 24) > 5u )
                                                                  {
                                                                    v77 = *(_QWORD *)(v76 + 72);
                                                                    if ( v77 == 0 )
                                                                      goto LABEL_229;
                                                                    *(_QWORD *)(v77 + 112) = a3;
                                                                    v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                           v77 + 112,
                                                                           a3);
                                                                    v78 = *v41;
                                                                    if ( *v41 == 0 )
                                                                      goto LABEL_229;
                                                                    if ( *(_DWORD *)(v78 + 24) > 6u )
                                                                    {
                                                                      v79 = *(_QWORD *)(v78 + 80);
                                                                      if ( v79 == 0 )
                                                                        goto LABEL_229;
                                                                      *(_QWORD *)(v79 + 96) = a2[13];
                                                                      v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v79 + 96);
                                                                      v80 = *v41;
                                                                      if ( *v41 == 0 )
                                                                        goto LABEL_229;
                                                                      if ( *(_DWORD *)(v80 + 24) > 6u )
                                                                      {
                                                                        v81 = *(_QWORD *)(v80 + 80);
                                                                        if ( v81 == 0 )
                                                                          goto LABEL_229;
                                                                        *(_QWORD *)(v81 + 104) = a2[10];
                                                                        v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v81 + 104);
                                                                        v82 = *v41;
                                                                        if ( *v41 == 0 )
                                                                          goto LABEL_229;
                                                                        if ( *(_DWORD *)(v82 + 24) > 6u )
                                                                        {
                                                                          v83 = *(_QWORD *)(v82 + 80);
                                                                          if ( v83 == 0 )
                                                                            goto LABEL_229;
                                                                          *(_QWORD *)(v83 + 112) = a3;
                                                                          v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                                 v83 + 112,
                                                                                 a3);
                                                                          v84 = *v41;
                                                                          if ( *v41 == 0 )
                                                                            goto LABEL_229;
                                                                          if ( (*(_DWORD *)(v84 + 24) & 0xFFFFFFF8) != 0 )
                                                                          {
                                                                            v85 = *(_QWORD *)(v84 + 88);
                                                                            if ( v85 == 0 )
                                                                              goto LABEL_229;
                                                                            *(_QWORD *)(v85 + 96) = a2[4];
                                                                            v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v85 + 96);
                                                                            v86 = *v41;
                                                                            if ( *v41 == 0 )
                                                                              goto LABEL_229;
                                                                            if ( (*(_DWORD *)(v86 + 24) & 0xFFFFFFF8) != 0 )
                                                                            {
                                                                              v87 = *(_QWORD *)(v86 + 88);
                                                                              if ( v87 == 0 )
                                                                                goto LABEL_229;
                                                                              *(_QWORD *)(v87 + 104) = a2[7];
                                                                              v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v87 + 104);
                                                                              v88 = *v41;
                                                                              if ( *v41 == 0 )
                                                                                goto LABEL_229;
                                                                              if ( (*(_DWORD *)(v88 + 24) & 0xFFFFFFF8) != 0 )
                                                                              {
                                                                                v89 = *(_QWORD *)(v88 + 88);
                                                                                if ( v89 == 0 )
                                                                                  goto LABEL_229;
                                                                                *(_QWORD *)(v89 + 112) = a3;
                                                                                v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                                       v89 + 112,
                                                                                       a3);
                                                                                v90 = *v41;
                                                                                if ( *v41 == 0 )
                                                                                  goto LABEL_229;
                                                                                if ( *(_DWORD *)(v90 + 24) > 8u )
                                                                                {
                                                                                  v91 = *(_QWORD *)(v90 + 96);
                                                                                  if ( v91 == 0 )
                                                                                    goto LABEL_229;
                                                                                  *(_QWORD *)(v91 + 96) = a2[7];
                                                                                  v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v91 + 96);
                                                                                  v92 = *v41;
                                                                                  if ( *v41 == 0 )
                                                                                    goto LABEL_229;
                                                                                  if ( *(_DWORD *)(v92 + 24) > 8u )
                                                                                  {
                                                                                    v93 = *(_QWORD *)(v92 + 96);
                                                                                    if ( v93 == 0 )
                                                                                      goto LABEL_229;
                                                                                    *(_QWORD *)(v93 + 104) = a2[4];
                                                                                    v9 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v93 + 104);
                                                                                    v94 = *v41;
                                                                                    if ( *v41 == 0 )
                                                                                      goto LABEL_229;
                                                                                    if ( *(_DWORD *)(v94 + 24) > 8u )
                                                                                    {
                                                                                      v95 = *(_QWORD *)(v94 + 96);
                                                                                      if ( v95 == 0 )
                                                                                        goto LABEL_229;
                                                                                      *(_QWORD *)(v95 + 112) = a3;
                                                                                      v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                                             v95 + 112,
                                                                                             a3);
                                                                                      v96 = *v4;
                                                                                      if ( *v4 == 0 )
                                                                                        goto LABEL_229;
                                                                                      if ( *(_DWORD *)(v96 + 24) != 0 )
                                                                                      {
                                                                                        v97 = *(_QWORD *)(v96 + 32);
                                                                                        v98 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                                                                M_RootMotion_FinalIK_FBIKChain_ChildConstraint___TypeInfo,
                                                                                                4);
                                                                                        v3 = a2[10];
                                                                                        v4 = (__int64 *)v98;
                                                                                        v99 = a2[7];
                                                                                        v100 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_FBIKChain_ChildConstraint_TypeInfo);
                                                                                        v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, double, float))RootMotion_FinalIK_FBIKChain_ChildConstraint___ctor)(
                                                                                               v100,
                                                                                               v3,
                                                                                               v99,
                                                                                               0,
                                                                                               0.0,
                                                                                               1.0);
                                                                                        if ( v4 == nullptr )
                                                                                          goto LABEL_229;
                                                                                        if ( v100 != 0 )
                                                                                        {
                                                                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                                                                 v100,
                                                                                                 *(_QWORD *)(*v4 + 64));
                                                                                          if ( v9 == 0 )
                                                                                            goto LABEL_275;
                                                                                        }
                                                                                        if ( *((_DWORD *)v4 + 6) != 0 )
                                                                                        {
                                                                                          v4[4] = v100;
                                                                                          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(
                                                                                            v4 + 4,
                                                                                            v100);
                                                                                          v101 = a2[13];
                                                                                          v102 = a2[4];
                                                                                          v103 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_FBIKChain_ChildConstraint_TypeInfo);
                                                                                          v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, double, float))RootMotion_FinalIK_FBIKChain_ChildConstraint___ctor)(
                                                                                                 v103,
                                                                                                 v101,
                                                                                                 v102,
                                                                                                 0,
                                                                                                 0.0,
                                                                                                 1.0);
                                                                                          if ( v103 != 0 )
                                                                                          {
                                                                                            v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                                                                   v103,
                                                                                                   *(_QWORD *)(*v4 + 64));
                                                                                            if ( v9 == 0 )
                                                                                              goto LABEL_275;
                                                                                          }
                                                                                          if ( (v4[3] & 0xFFFFFFFE) != 0 )
                                                                                          {
                                                                                            v4[5] = v103;
                                                                                            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(
                                                                                              v4 + 5,
                                                                                              v103);
                                                                                            v104 = a2[10];
                                                                                            v105 = a2[13];
                                                                                            v106 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_FBIKChain_ChildConstraint_TypeInfo);
                                                                                            v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, double, double))RootMotion_FinalIK_FBIKChain_ChildConstraint___ctor)(
                                                                                                   v106,
                                                                                                   v104,
                                                                                                   v105,
                                                                                                   0,
                                                                                                   0.0,
                                                                                                   0.0);
                                                                                            if ( v106 != 0 )
                                                                                            {
                                                                                              v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                                                                     v106,
                                                                                                     *(_QWORD *)(*v4 + 64));
                                                                                              if ( v9 == 0 )
                                                                                                goto LABEL_275;
                                                                                            }
                                                                                            if ( *((_DWORD *)v4 + 6) > 2u )
                                                                                            {
                                                                                              v4[6] = v106;
                                                                                              ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(
                                                                                                v4 + 6,
                                                                                                v106);
                                                                                              v3 = a2[4];
                                                                                              v107 = a2[7];
                                                                                              v108 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_FBIKChain_ChildConstraint_TypeInfo);
                                                                                              v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, double, double))RootMotion_FinalIK_FBIKChain_ChildConstraint___ctor)(
                                                                                                     v108,
                                                                                                     v3,
                                                                                                     v107,
                                                                                                     0,
                                                                                                     0.0,
                                                                                                     0.0);
                                                                                              if ( v108 != 0 )
                                                                                              {
                                                                                                v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v108, *(_QWORD *)(*v4 + 64));
                                                                                                if ( v9 == 0 )
                                                                                                  goto LABEL_275;
                                                                                              }
                                                                                              if ( (v4[3] & 0xFFFFFFFC) != 0 )
                                                                                              {
                                                                                                v4[7] = v108;
                                                                                                ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(
                                                                                                  v4 + 7,
                                                                                                  v108);
                                                                                                if ( v97 == 0 )
                                                                                                  goto LABEL_229;
                                                                                                *(_QWORD *)(v97 + 64) = v4;
                                                                                                ((void (__fastcall *)(__int64, __int64 *))unk_2D838E4)(
                                                                                                  v97 + 64,
                                                                                                  v4);
                                                                                                v109 = a2[17];
                                                                                                if ( v109 == 0 )
                                                                                                  goto LABEL_229;
                                                                                                v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, (unsigned int)(*(_DWORD *)(v109 + 24) + 1));
                                                                                                if ( v9 == 0 )
                                                                                                  goto LABEL_229;
                                                                                                v110 = a2[3];
                                                                                                v111 = v9;
                                                                                                if ( v110 != 0 )
                                                                                                {
                                                                                                  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2[3], *(_QWORD *)(*(_QWORD *)v9 + 64LL));
                                                                                                  if ( v9 == 0 )
                                                                                                    goto LABEL_275;
                                                                                                }
                                                                                                if ( *(_DWORD *)(v111 + 24) != 0 )
                                                                                                {
                                                                                                  *(_QWORD *)(v111 + 32) = v110;
                                                                                                  v4 = (__int64 *)(v111 + 32);
                                                                                                  v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v111 + 32, v110);
                                                                                                  v112 = a2[17];
                                                                                                  if ( v112 == 0 )
                                                                                                    goto LABEL_229;
                                                                                                  v3 = 0;
                                                                                                  v113 = 0x100000000LL;
                                                                                                  while ( 1 )
                                                                                                  {
                                                                                                    v114 = *(unsigned int *)(v112 + 24);
                                                                                                    if ( v3 >= (int)v114 )
                                                                                                      break;
                                                                                                    if ( v3 >= v114 )
                                                                                                      goto LABEL_274;
                                                                                                    v115 = *(_QWORD *)(v112 + 8 * v3 + 32);
                                                                                                    if ( v115 != 0 )
                                                                                                    {
                                                                                                      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v115, *(_QWORD *)(*(_QWORD *)v111 + 64LL));
                                                                                                      if ( v9 == 0 )
                                                                                                        goto LABEL_275;
                                                                                                    }
                                                                                                    if ( ++v3 >= (unsigned __int64)*(unsigned int *)(v111 + 24) )
                                                                                                      goto LABEL_274;
                                                                                                    v116 = v111 + (v113 >> 29);
                                                                                                    v117 = (char *)v4 + (v113 >> 29);
                                                                                                    v113 += 0x100000000LL;
                                                                                                    *(_QWORD *)(v116 + 32) = v115;
                                                                                                    v9 = ((__int64 (__fastcall *)(char *, __int64))unk_2D838E4)(v117, v115);
                                                                                                    v112 = a2[17];
                                                                                                    if ( v112 == 0 )
                                                                                                      goto LABEL_229;
                                                                                                  }
                                                                                                  v4 = a1 + 14;
                                                                                                  v118 = a1[14];
                                                                                                  if ( v118 == 0 )
                                                                                                  {
                                                                                                    v119 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMappingSpine_TypeInfo);
                                                                                                    RootMotion_FinalIK_IKMappingSpine___ctor(v119);
                                                                                                    *v4 = (__int64)v119;
                                                                                                    ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 14, v119);
                                                                                                    v118 = *v4;
                                                                                                    if ( *v4 == 0 )
                                                                                                      goto LABEL_229;
                                                                                                    *(_DWORD *)(v118 + 56) = 3;
                                                                                                  }
                                                                                                  RootMotion_FinalIK_IKMappingSpine__SetBones(
                                                                                                    (_QWORD *)v118,
                                                                                                    v111,
                                                                                                    a2[10],
                                                                                                    a2[13],
                                                                                                    a2[4],
                                                                                                    a2[7]);
                                                                                                  v120 = a2[16];
                                                                                                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                                                                                    ((void (*)(void))unk_2D83AB4)();
                                                                                                  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v120, 0, 0);
                                                                                                  v121 = a1 + 15;
                                                                                                  v3 = a1[15];
                                                                                                  if ( v3 == 0 )
                                                                                                    goto LABEL_229;
                                                                                                  v122 = *(_QWORD *)(v3 + 24);
                                                                                                  LODWORD(v4) = v9 & 1;
                                                                                                  if ( (_DWORD)v4 == (_DWORD)v122 )
                                                                                                    goto LABEL_234;
                                                                                                  v123 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKMappingBone___TypeInfo, v9 & 1);
                                                                                                  *v121 = v123;
                                                                                                  v9 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 15, v123);
                                                                                                  v3 = *v121;
                                                                                                  if ( *v121 == 0 )
                                                                                                    goto LABEL_229;
                                                                                                  v124 = 0;
                                                                                                  v125 = 32;
                                                                                                  while ( 1 )
                                                                                                  {
                                                                                                    v122 = *(_QWORD *)(v3 + 24);
                                                                                                    if ( (__int64)v124 >= (int)v122 )
                                                                                                      goto LABEL_230;
                                                                                                    v126 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMappingBone_TypeInfo);
                                                                                                    RootMotion_FinalIK_IKMappingBone___ctor(v126);
                                                                                                    if ( v126 != 0 )
                                                                                                    {
                                                                                                      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v126, *(_QWORD *)(*(_QWORD *)v3 + 64LL));
                                                                                                      if ( v9 == 0 )
                                                                                                        goto LABEL_275;
                                                                                                    }
                                                                                                    if ( v124 >= *(unsigned int *)(v3 + 24) )
                                                                                                      break;
                                                                                                    *(_QWORD *)(v3 + 8 * v124 + 32) = v126;
                                                                                                    v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + v125, v126);
                                                                                                    v3 = *v121;
                                                                                                    ++v124;
                                                                                                    v125 += 8;
                                                                                                    if ( *v121 == 0 )
                                                                                                      goto LABEL_229;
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
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_274:
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
LABEL_275:
    v156 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v9);
    v157 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v156, 0);
    return RootMotion_FinalIK_IKSolverFullBodyBiped__DetectRootNodeBone(v157, v158);
  }
  while ( 1 )
  {
LABEL_229:
    while ( 1 )
    {
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_230:
      if ( (_DWORD)v4 == 0 )
        break;
      if ( (_DWORD)v122 == 0 )
        goto LABEL_274;
      v127 = *(_QWORD *)(v3 + 32);
      if ( v127 != 0 )
      {
        *(_DWORD *)(v127 + 24) = 0;
LABEL_235:
        if ( (_DWORD)v122 == 0 )
          goto LABEL_274;
        v128 = *(_QWORD *)(v3 + 32);
        if ( v128 != 0 )
        {
          *(_QWORD *)(v128 + 16) = a2[16];
          ((void (__fastcall *)(__int64))unk_2D838E4)(v128 + 16);
          goto LABEL_238;
        }
      }
    }
LABEL_234:
    if ( v122 != 0 )
      goto LABEL_235;
LABEL_238:
    v130 = (__int64 **)(a1 + 16);
    v129 = (__int64 *)a1[16];
    if ( v129 != nullptr )
    {
      if ( *((_DWORD *)v129 + 6) == 4 )
        goto LABEL_259;
      v4 = (__int64 *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                        M_RootMotion_FinalIK_IKMappingLimb___TypeInfo,
                        4);
      v3 = (__int64)&M_RootMotion_FinalIK_IKMappingLimb_TypeInfo;
      v131 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMappingLimb_TypeInfo);
      RootMotion_FinalIK_IKMappingLimb___ctor(v131);
      if ( v4 != nullptr )
      {
        if ( v131 != 0 )
        {
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v131, *(_QWORD *)(*v4 + 64));
          if ( v9 == 0 )
            goto LABEL_275;
        }
        if ( *((_DWORD *)v4 + 6) == 0 )
          goto LABEL_274;
        v4[4] = v131;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v4 + 4, v131);
        v132 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMappingLimb_TypeInfo);
        RootMotion_FinalIK_IKMappingLimb___ctor(v132);
        if ( v132 != 0 )
        {
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v132, *(_QWORD *)(*v4 + 64));
          if ( v9 == 0 )
            goto LABEL_275;
        }
        if ( (v4[3] & 0xFFFFFFFE) == 0 )
          goto LABEL_274;
        v4[5] = v132;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v4 + 5, v132);
        v133 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMappingLimb_TypeInfo);
        RootMotion_FinalIK_IKMappingLimb___ctor(v133);
        if ( v133 != 0 )
        {
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v133, *(_QWORD *)(*v4 + 64));
          if ( v9 == 0 )
            goto LABEL_275;
        }
        if ( *((_DWORD *)v4 + 6) <= 2u )
          goto LABEL_274;
        v4[6] = v133;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v4 + 6, v133);
        v134 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMappingLimb_TypeInfo);
        RootMotion_FinalIK_IKMappingLimb___ctor(v134);
        if ( v134 != 0 )
        {
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v134, *(_QWORD *)(*v4 + 64));
          if ( v9 == 0 )
            goto LABEL_275;
        }
        if ( (v4[3] & 0xFFFFFFFC) == 0 )
          goto LABEL_274;
        v4[7] = v134;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v4 + 7, v134);
        *v130 = v4;
        v9 = ((__int64 (__fastcall *)(_QWORD *, __int64 *))unk_2D838E4)(a1 + 16, v4);
        v129 = *v130;
        if ( *v130 != nullptr )
        {
          v135 = v129[3];
          if ( (unsigned int)v135 <= 2 )
            goto LABEL_274;
          v136 = v129[6];
          if ( v136 != 0 )
          {
            *(_DWORD *)(v136 + 48) = 1065353216;
            if ( (_DWORD)v135 == 3 )
              goto LABEL_274;
            v137 = v129[7];
            if ( v137 != 0 )
            {
              *(_DWORD *)(v137 + 48) = 1065353216;
LABEL_259:
              v138 = a2[10];
              v3 = a2[11];
              v4 = (__int64 *)v129[4];
              v139 = a2[12];
              LeftClavicle = RootMotion_FinalIK_IKSolverFullBodyBiped__GetLeftClavicle(a2);
              if ( v4 != nullptr )
              {
                RootMotion_FinalIK_IKMappingLimb__SetBones(v4, v138, v3, v139, LeftClavicle);
                v141 = *v130;
                if ( *v130 != nullptr )
                {
                  if ( (v141[3] & 0xFFFFFFFE) == 0 )
                    goto LABEL_274;
                  v142 = a2[13];
                  v3 = a2[14];
                  v4 = (__int64 *)v141[5];
                  v143 = a2[15];
                  RightClavicle = RootMotion_FinalIK_IKSolverFullBodyBiped__GetRightClavicle(a2);
                  if ( v4 != nullptr )
                  {
                    RootMotion_FinalIK_IKMappingLimb__SetBones(v4, v142, v3, v143, RightClavicle);
                    v145 = *v130;
                    if ( *v130 != nullptr )
                    {
                      if ( *((_DWORD *)v145 + 6) <= 2u )
                        goto LABEL_274;
                      v146 = (_QWORD *)v145[6];
                      if ( v146 != nullptr )
                      {
                        RootMotion_FinalIK_IKMappingLimb__SetBones(v146, a2[4], a2[5], a2[6], 0);
                        v147 = *v130;
                        if ( *v130 != nullptr )
                        {
                          if ( (v147[3] & 0xFFFFFFFC) == 0 )
                            goto LABEL_274;
                          v148 = (_QWORD *)v147[7];
                          if ( v148 != nullptr )
                            break;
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
  RootMotion_FinalIK_IKMappingLimb__SetBones(v148, a2[7], a2[8], a2[9], 0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) != 0 )
    return RootMotion_FinalIK_IKSolver__Initiate((__int64)a1, a2[2], v150, v151, v152, v153, v154, v155);
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public static Transform DetectRootNodeBone(BipedReferences references)
// RVA 0x2EBC964-0x2EBCDC8
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__DetectRootNodeBone(_QWORD *a1)
{
  __int64 v2; // x8
  int v3; // w9
  int v4; // w23
  __int64 v5; // x0
  long double v6; // q0
  float v7; // s2
  __int64 v8; // x0
  unsigned int v9; // s1
  float v10; // s8
  long double v11; // q0
  float v12; // s2
  __int64 v13; // x0
  unsigned int v14; // s1
  float v15; // s9
  long double v16; // q0
  float v17; // s2
  __int64 v18; // x0
  unsigned int v19; // s1
  float v20; // s10
  long double v21; // q0
  long double v22; // q1
  float v23; // s2
  float v24; // s11
  int v25; // w9
  __int64 v26; // x26
  int32x2_t v27; // d2
  float32x2_t v28; // d0
  float32x2_t v29; // d10
  float v30; // s12
  float32x2_t v31; // d13
  float v32; // s14
  __int64 v33; // x8
  __int64 v34; // x0
  int32x2_t v35; // d1
  long double v36; // q3
  float v37; // s2
  float v38; // s8
  long double v39; // q2
  __int64 v40; // x8
  float32x2_t v41; // d8
  float v42; // s11
  float32x2_t v43; // d0
  float32x2_t v44; // d15
  float v45; // s8
  __int64 v46; // x8
  float32x2_t v47; // d1
  float v48; // s0
  __int64 v49; // x8
  __int64 v50; // x8
  __int64 v52; // x0
  unsigned int v53; // [xsp+10h] [xbp+10h]
  unsigned int v54; // [xsp+2Ch] [xbp+2Ch]
  unsigned int v55; // [xsp+30h] [xbp+30h]
  int32x2_t v56; // [xsp+30h] [xbp+30h]
  unsigned int v57; // [xsp+40h] [xbp+40h]
  float v58; // [xsp+40h] [xbp+40h]
  unsigned int v59; // [xsp+50h] [xbp+50h]
  float32x2_t v60; // [xsp+50h] [xbp+50h]
  unsigned int v61; // [xsp+60h] [xbp+60h]
  unsigned __int64 v62; // [xsp+60h] [xbp+60h]
  unsigned int v63; // [xsp+70h] [xbp+70h]
  long double v64; // [xsp+70h] [xbp+70h]
  unsigned int v65; // [xsp+80h] [xbp+80h]
  long double v66; // [xsp+80h] [xbp+80h]
  float v67; // [xsp+80h] [xbp+80h]
  unsigned int v68; // [xsp+90h] [xbp+90h]
  float v69; // [xsp+90h] [xbp+90h]

  if ( a1 == nullptr )
    goto LABEL_58;
  if ( ((*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 376LL))(a1, *(_QWORD *)(*a1 + 384LL)) & 1) != 0 )
  {
    v2 = a1[17];
    if ( v2 == 0 )
      goto LABEL_58;
    v3 = *(_DWORD *)(v2 + 24);
    v4 = v3 - 1;
    if ( v3 >= 1 )
    {
      if ( v3 == 1 )
        return *(_QWORD *)(v2 + 32);
      v5 = a1[4];
      if ( v5 == 0 )
        goto LABEL_58;
      v6 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
      v8 = a1[7];
      v65 = v9;
      v68 = LODWORD(v6);
      if ( v8 == 0 )
        goto LABEL_58;
      v10 = v7;
      v11 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
      v13 = a1[10];
      v61 = v14;
      v63 = LODWORD(v11);
      if ( v13 == 0 )
        goto LABEL_58;
      v15 = v12;
      v16 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
      v18 = a1[13];
      v57 = v19;
      v59 = LODWORD(v16);
      if ( v18 == 0 )
        goto LABEL_58;
      v20 = v17;
      v21 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
      v24 = v23;
      v55 = LODWORD(v21);
      v53 = LODWORD(v22);
      if ( byte_6E343DF[3] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[3] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v2 = a1[17];
      if ( v2 == 0 )
      {
LABEL_58:
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_59;
      }
      v25 = *(_DWORD *)(v2 + 24);
      if ( v25 >= 2 )
      {
        v54 = 0;
        v26 = 0;
        v27.n64_u64[0] = vsub_f32((float32x2_t)__PAIR64__(v61, v63), (float32x2_t)__PAIR64__(v65, v68)).n64_u64[0];
        *(float32x2_t *)&v22 = vmul_f32(
                                 vsub_f32((float32x2_t)__PAIR64__(v53, v55), (float32x2_t)__PAIR64__(v57, v59)),
                                 (float32x2_t)0x3F0000003F000000LL);
        v28.n64_u64[0] = vadd_f32((float32x2_t)__PAIR64__(v57, v59), *(float32x2_t *)&v22).n64_u64[0];
        *(float *)&v22 = v20 + (float)((float)(v24 - v20) * 0.5);
        v60.n64_u64[0] = vadd_f32((float32x2_t)__PAIR64__(v65, v68), vmul_f32(v27, (float32x2_t)0x3F0000003F000000LL)).n64_u64[0];
        v29.n64_u64[0] = vsub_f32(v28, v60).n64_u64[0];
        v30 = *(float *)&v22 - (float)(v10 + (float)((float)(v15 - v10) * 0.5));
        v58 = v10 + (float)((float)(v15 - v10) * 0.5);
        *(float *)&v22 = (float)(v30 * v30) + vaddv_f32(vmul_f32(v29, v29));
        v27.n64_f32[0] = sqrtf(*(float *)&v22);
        v69 = v27.n64_f32[0];
        v31.n64_u64[0] = vdiv_f32(v29, vdup_lane_s32(v27, 0)).n64_u64[0];
        v56.n64_u64[0] = vdup_lane_s32(*(int32x2_t *)&v22, 0).n64_u64[0];
        v64 = v22;
        v32 = v30 / v27.n64_f32[0];
        while ( 1 )
        {
          v33 = a1[17];
          if ( v33 == 0 )
            goto LABEL_58;
          if ( (unsigned int)(v26 + 1) >= *(_DWORD *)(v33 + 24) )
            goto LABEL_59;
          v34 = *(_QWORD *)(v33 + 8 * v26 + 40);
          if ( v34 == 0 )
            goto LABEL_58;
          LODWORD(v36) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v34, 0);
          v38 = v37;
          if ( byte_6E343DF[145] == 0 )
          {
            v66 = v36;
            v62 = v35.n64_u64[0];
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
            v35.n64_u64[0] = v62;
            v36 = v66;
            byte_6E343DF[145] = 1;
          }
          v39 = v64;
          if ( *(float *)&v64 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
          {
            DWORD1(v36) = v35.n64_u32[0];
            v43.n64_u64[0] = vsub_f32(*(float32x2_t *)&v36, v60).n64_u64[0];
            *(int32x2_t *)&v36 = v56;
            v43.n64_f32[0] = (float)(v30 * (float)(v38 - v58)) + vaddv_f32(vmul_f32(v29, v43));
            v35.n64_u64[0] = vmul_n_f32(v29, v43.n64_f32[0]).n64_u64[0];
            v41.n64_u64[0] = vdiv_f32(v35, v56).n64_u64[0];
            v42 = (float)(v30 * v43.n64_f32[0]) / *(float *)&v64;
          }
          else
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v40 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v41.n64_u64[0] = *(unsigned __int64 *)v40;
            v42 = *(float *)(v40 + 8);
          }
          if ( byte_6E343DF[142] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[142] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v35.n64_f32[0] = sqrtf((float)(v42 * v42) + vaddv_f32(vmul_f32(v41, v41)));
          v67 = v35.n64_f32[0];
          if ( v35.n64_f32[0] <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v46 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v44.n64_u64[0] = *(unsigned __int64 *)v46;
            v45 = *(float *)(v46 + 8);
          }
          else
          {
            v44.n64_u64[0] = vdiv_f32(v41, vdup_lane_s32(v35, 0)).n64_u64[0];
            v45 = v42 / v35.n64_f32[0];
          }
          if ( byte_6E343DF[142] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[142] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v47.n64_u64[0] = v31.n64_u64[0];
          v48 = v32;
          if ( v69 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *, float, double, long double, long double))unk_2D83938)(
                &M_UnityEngine_Vector3_TypeInfo,
                v32,
                v31.n64_f64[0],
                v39,
                v36);
              byte_6E343DF[0] = 1;
            }
            v49 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v47.n64_u64[0] = *(unsigned __int64 *)v49;
            v48 = *(float *)(v49 + 8);
          }
          if ( (float)((float)(v45 * v48) + vaddv_f32(vmul_f32(v44, v47))) > 0.0 )
          {
            if ( byte_6E343DF[3] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343DF[3] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (float)(v67 / v69) < 0.5 )
              v54 = v26 + 1;
          }
          if ( v4 == (_DWORD)++v26 )
          {
            v50 = a1[17];
            if ( v50 == 0 )
              goto LABEL_58;
            if ( v54 < *(_DWORD *)(v50 + 24) )
            {
              v2 = v50 + 8LL * (int)v54;
              return *(_QWORD *)(v2 + 32);
            }
            goto LABEL_59;
          }
        }
      }
      if ( v25 != 0 )
        return *(_QWORD *)(v2 + 32);
LABEL_59:
      v52 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKSolverFullBodyBiped__GetLeftClavicle(v52);
    }
  }
  return 0;
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: private static Transform GetLeftClavicle(BipedReferences references)
// RVA 0x2EBCDC8-0x2EBCE78
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetLeftClavicle(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E343DF[309] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[309] = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
      return 0;
    v3 = *(_QWORD *)(a1 + 80);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(a1 + 136);
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v3, 0);
      if ( (RootMotion_FinalIK_IKSolverFullBodyBiped__Contains(v4, v5) & 1) != 0 )
        return 0;
      if ( *(_QWORD *)(a1 + 80) != 0 )
        JUMPOUT(0x6301170);
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverFullBodyBiped__GetRightClavicle(v7);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: private static Transform GetRightClavicle(BipedReferences references)
// RVA 0x2EBCE78-0x2EBCF28
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetRightClavicle(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E343DF[310] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[310] = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 104);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
      return 0;
    v3 = *(_QWORD *)(a1 + 104);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(a1 + 136);
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v3, 0);
      if ( (RootMotion_FinalIK_IKSolverFullBodyBiped__Contains(v4, v5) & 1) != 0 )
        return 0;
      if ( *(_QWORD *)(a1 + 104) != 0 )
        JUMPOUT(0x6301170);
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverFullBodyBiped__SetLimbOrientations(v7);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public void SetLimbOrientations(BipedLimbOrientations o)
// RVA 0x2EBCF28-0x2EBCF84
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__SetLimbOrientations(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x2
  __int64 v5; // x0
  __int64 v6; // x1

  if ( a2 != nullptr )
  {
    RootMotion_FinalIK_IKSolverFullBodyBiped__SetLimbOrientation(a1, 0, a2[2]);
    RootMotion_FinalIK_IKSolverFullBodyBiped__SetLimbOrientation(a1, 1, a2[3]);
    RootMotion_FinalIK_IKSolverFullBodyBiped__SetLimbOrientation(a1, 2, a2[4]);
    v4 = a2[5];
    v5 = a1;
    v6 = 3;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return RootMotion_FinalIK_IKSolverFullBodyBiped__SetLimbOrientation(v5, v6, v4);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: private void SetLimbOrientation(FullBodyBipedChain chain, BipedLimbOrientations.LimbOrientation limbOrientation)
// RVA 0x2EBCF84-0x2EBD088
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__SetLimbOrientation(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  _QWORD *BendConstraint; // x0
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 v14; // x0

  BendConstraint = (_QWORD *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetBendConstraint(a1, a2);
  if ( a2 > 1 )
  {
    if ( a3 != 0 && BendConstraint != nullptr )
    {
      RootMotion_FinalIK_IKConstraintBend__SetLimbOrientation((__int64)BendConstraint, 0, v7, v8, v9, v10, v11, v12);
      BendConstraint = (_QWORD *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetLimbMapping(a1, a2);
      if ( BendConstraint != nullptr )
        return RootMotion_FinalIK_IKMappingLimb__SetLimbOrientation(BendConstraint);
    }
  }
  else if ( a3 != 0 && BendConstraint != nullptr )
  {
    RootMotion_FinalIK_IKConstraintBend__SetLimbOrientation((__int64)BendConstraint, 0, v7, v8, v9, v10, v11, v12);
    BendConstraint = (_QWORD *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetLimbMapping(a1, a2);
    if ( BendConstraint != nullptr )
      return RootMotion_FinalIK_IKMappingLimb__SetLimbOrientation(BendConstraint);
  }
  v14 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(BendConstraint);
  return RootMotion_FinalIK_IKSolverFullBodyBiped__get_pullBodyOffset(v14);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public Vector3 get_pullBodyOffset()
// RVA 0x2EBD088-0x2EBD094
float __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__get_pullBodyOffset(__int64 a1)
{
  return *(float *)(a1 + 228);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: private void set_pullBodyOffset(Vector3 value)
// RVA 0x2EBD094-0x2EBD0A0
float *__fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__set_pullBodyOffset(
        float *result,
        float a2,
        float a3,
        float a4)
{
  result[57] = a2;
  result[58] = a3;
  result[59] = a4;
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: private static bool Contains(Transform[] array, Transform transform)
// RVA 0x2EBD0A0-0x2EBD168
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__Contains(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  bool v5; // w22
  unsigned __int64 v6; // x23
  __int64 v7; // x21
  __int64 v9; // x0

  if ( (byte_6E343DF[311] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[311] = 1;
  }
  if ( a1 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = (int)v4 > 0;
    if ( (int)v4 < 1 )
      return v5;
    v6 = 0;
    while ( v6 < (unsigned int)v4 )
    {
      v7 = *(_QWORD *)(a1 + 32 + 8 * v6);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v7, a2, 0) & 1) == 0 )
      {
        LODWORD(v4) = *(_DWORD *)(a1 + 24);
        v5 = (__int64)++v6 < (int)v4;
        if ( (__int64)v6 < (int)v4 )
          continue;
      }
      return v5;
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverFullBodyBiped__ReadPose(v9);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: protected override void ReadPose()
// RVA 0x2EBD168-0x2EBD23C
void __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__ReadPose(__int64 a1, long double a2)
{
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v4; // x20
  int v5; // w9
  __int64 v6; // x0
  __int64 v7; // x8
  float v8; // s1
  __int64 v9; // x8
  __int64 v10; // x8
  int v11; // w9
  __int64 v12; // x10
  __int64 v13; // x8
  __int64 v14; // x0

  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 == 0 )
    goto LABEL_7;
  v2 = a1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(_DWORD *)(v3 + 24);
    if ( (int)v4 >= v5 )
      goto LABEL_8;
    if ( (unsigned int)v4 >= v5 )
      break;
    v6 = *(_QWORD *)(v3 + 8 * v4 + 32);
    if ( v6 != 0 )
    {
      RootMotion_FinalIK_IKEffector__SetToTarget(v6);
      v3 = *(_QWORD *)(v2 + 104);
      ++v4;
      if ( v3 != 0 )
        continue;
    }
    while ( 1 )
    {
      do
      {
LABEL_7:
        ((void (*)(void))unk_2D83BE0)();
LABEL_8:
        a1 = RootMotion_FinalIK_IKSolverFullBodyBiped__PullBody(v2);
        LODWORD(a2) = 1.0;
        v7 = *(_QWORD *)(v2 + 96);
        v8 = 1.0 - *(float *)(v2 + 216);
        if ( v8 <= 1.0 )
          *(float *)&a2 = 1.0 - *(float *)(v2 + 216);
        if ( v8 < 0.0 )
          *(float *)&a2 = 0.0;
      }
      while ( v7 == 0 );
      if ( *(_DWORD *)(v7 + 24) == 0 )
        goto LABEL_21;
      v9 = *(_QWORD *)(v7 + 32);
      if ( v9 != 0 )
      {
        v10 = *(_QWORD *)(v9 + 64);
        if ( v10 != 0 )
        {
          v11 = *(_DWORD *)(v10 + 24);
          if ( v11 == 0 )
            goto LABEL_21;
          v12 = *(_QWORD *)(v10 + 32);
          if ( v12 != 0 )
          {
            *(_DWORD *)(v12 + 16) = LODWORD(a2);
            if ( v11 == 1 )
              goto LABEL_21;
            v13 = *(_QWORD *)(v10 + 40);
            if ( v13 != 0 )
            {
              *(_DWORD *)(v13 + 16) = LODWORD(a2);
              RootMotion_FinalIK_IKSolverFullBody__ReadPose(v2);
              return;
            }
          }
        }
      }
    }
  }
LABEL_21:
  v14 = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE8)(a1, a2);
  RootMotion_FinalIK_IKSolverFullBodyBiped__PullBody(v14);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: private void PullBody()
// RVA 0x2EBD23C-0x2EBD358
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__PullBody(__int64 result)
{
  __int64 v1; // x19
  float v2; // s0
  float v3; // s1
  float v4; // s2
  __int64 v5; // x0
  float v6; // s8
  float v7; // s9
  float v8; // s10
  long double v9; // q0
  float v10; // s1
  float v11; // s2
  float v12; // s0
  float v13; // s1
  float v14; // s2
  __int64 v15; // x0
  float v16; // s11
  float v17; // s12
  float v18; // s13
  long double v19; // q0
  float v20; // s1
  float v21; // s2
  float v22; // s1
  float v23; // s2
  float v24; // s1
  __int64 v25; // x0

  if ( *(int *)(result + 88) >= 1 )
  {
    v1 = result;
    if ( *(float *)(result + 220) != 0.0 || *(float *)(result + 224) != 0.0 )
    {
      RootMotion_FinalIK_IKSolverFullBodyBiped__GetBodyOffset(result);
      v5 = *(_QWORD *)(v1 + 80);
      if ( v5 == 0 )
        goto LABEL_9;
      v6 = v2;
      v7 = v3;
      v8 = v4;
      v9 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v5, 0);
      RootMotion_V3Tools__ExtractVertical(0, v6, v7, v8, *(float *)&v9, v10, v11, *(float *)(v1 + 220));
      v15 = *(_QWORD *)(v1 + 80);
      if ( v15 == 0 )
        goto LABEL_9;
      v16 = v12;
      v17 = v13;
      v18 = v14;
      v19 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v15, 0);
      *(float *)(v1 + 228) = v16
                           + RootMotion_V3Tools__ExtractHorizontal(
                               0,
                               v6,
                               v7,
                               v8,
                               *(float *)&v19,
                               v20,
                               v21,
                               *(float *)(v1 + 224));
      *(float *)(v1 + 232) = v17 + v22;
      *(float *)(v1 + 236) = v18 + v23;
      result = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(v1, 0);
      if ( result != 0 )
      {
        v24 = *(float *)(result + 76) + *(float *)(v1 + 236);
        *(float32x2_t *)(result + 68) = vadd_f32(*(float32x2_t *)(result + 68), *(float32x2_t *)(v1 + 228));
        *(float *)(result + 76) = v24;
      }
      else
      {
LABEL_9:
        v25 = ((__int64 (*)(void))unk_2D83BE0)();
        return RootMotion_FinalIK_IKSolverFullBodyBiped__GetBodyOffset(v25);
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: private Vector3 GetBodyOffset()
// RVA 0x2EBD358-0x2EBD4F0
float __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetBodyOffset(__int64 a1)
{
  float *v2; // x8
  float v3; // s11
  float v4; // s12
  float v5; // s13
  __int64 Effector; // x20
  __int64 leftArmChain; // x0
  __int64 v8; // x21
  float HandBodyPull; // s8
  float v10; // s1
  float v11; // s9
  float v12; // s2
  float v13; // s10
  __int64 v14; // x0
  float v15; // s0
  float v16; // s1
  float v17; // s0
  float v18; // s8
  float v19; // s9
  float v20; // s10
  __int64 v21; // x20
  __int64 rightArmChain; // x0
  float v23; // s11
  __int64 v24; // x0
  float v25; // s0
  float v26; // s1
  float v27; // s0
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2
  float v32; // s0
  float v33; // s1
  float v34; // s2

  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v2 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v3 = *v2;
  v4 = v2[1];
  v5 = v2[2];
  Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 5);
  leftArmChain = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftArmChain(a1);
  v8 = leftArmChain;
  if ( byte_6E343DF[0] == 0 )
  {
    leftArmChain = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  HandBodyPull = RootMotion_FinalIK_IKSolverFullBodyBiped__GetHandBodyPull(
                   leftArmChain,
                   Effector,
                   v8,
                   **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                   *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                   *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  v11 = v10;
  v13 = v12;
  v14 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 5);
  if ( v14 == 0 )
    goto LABEL_20;
  v15 = *(float *)(v14 + 32);
  v16 = v15 <= 1.0 ? *(float *)(v14 + 32) : 1.0;
  v17 = v15 >= 0.0 ? v16 : 0.0;
  v18 = v3 + (float)(HandBodyPull * v17);
  v19 = v4 + (float)(v11 * v17);
  v20 = v5 + (float)(v13 * v17);
  v21 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 6);
  rightArmChain = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightArmChain(a1);
  v23 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetHandBodyPull(rightArmChain, v21, rightArmChain, v18, v19, v20);
  v24 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a1, 6);
  if ( v24 != 0 )
  {
    v25 = *(float *)(v24 + 32);
    if ( v25 <= 1.0 )
      v26 = *(float *)(v24 + 32);
    else
      v26 = 1.0;
    if ( v25 >= 0.0 )
      v27 = v26;
    else
      v27 = 0.0;
    return v18 + (float)(v23 * v27);
  }
  else
  {
LABEL_20:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverFullBodyBiped__GetHandBodyPull(v29, v30, v31, v32, v33, v34);
  }
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: private Vector3 GetHandBodyPull(IKEffector effector, FBIKChain arm, Vector3 offset)
// RVA 0x2EBD4F0-0x2EBD668
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__GetHandBodyPull(
        float a1,
        float a2,
        float a3,
        __int64 a4,
        float *a5,
        __int64 a6)
{
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x0
  float v10; // s8
  float v11; // s12
  float v13; // s13
  float v16; // s0
  float v17; // s1
  float v18; // s2
  __int64 v19; // x9
  int v20; // w10
  __int64 v21; // x8
  __int64 v22; // x9
  float v23; // s10
  float v24; // s9
  float v25; // s14
  float v26; // s15
  float v27; // s11
  float v28; // s8
  float v29; // s9
  float v30; // s11
  __int64 result; // x0
  __int64 v32; // x0

  if ( a5 == nullptr )
    goto LABEL_21;
  if ( a6 == 0 )
    goto LABEL_21;
  v7 = *(_QWORD *)(a6 + 48);
  if ( v7 == 0 )
    goto LABEL_21;
  if ( *(_DWORD *)(v7 + 24) == 0 )
    goto LABEL_22;
  v8 = *(_QWORD *)(v7 + 32);
  if ( v8 == 0 )
    goto LABEL_21;
  v9 = *(_QWORD *)(v8 + 16);
  if ( v9 == 0 )
    goto LABEL_21;
  v10 = a5[10];
  v11 = a5[11];
  v13 = a5[12];
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
  v19 = *(_QWORD *)(a6 + 48);
  if ( v19 == 0 )
    goto LABEL_21;
  v20 = *(_DWORD *)(v19 + 24);
  if ( v20 == 0 )
    goto LABEL_22;
  v21 = *(_QWORD *)(v19 + 32);
  if ( v21 == 0 )
  {
LABEL_21:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_22;
  }
  if ( v20 == 1 )
  {
LABEL_22:
    v32 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_IKSolverFullBodyBiped__ApplyBendConstraints(v32);
  }
  v22 = *(_QWORD *)(v19 + 40);
  if ( v22 == 0 )
    goto LABEL_21;
  v23 = a1 + v16;
  v24 = a2 + v17;
  v25 = a3 + v18;
  v26 = *(float *)(v21 + 84);
  v27 = *(float *)(v22 + 84);
  if ( byte_6E343DF[3] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[3] = 1;
  }
  v28 = v10 - v23;
  v29 = v11 - v24;
  v30 = v26 + v27;
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( sqrtf((float)((float)(v13 - v25) * (float)(v13 - v25)) + (float)((float)(v28 * v28) + (float)(v29 * v29))) < v30
    && byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: protected override void ApplyBendConstraints()
// RVA 0x2EBD668-0x2EBD8A4
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__ApplyBendConstraints(__int64 Node)
{
  float32x2_t *v1; // x19
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x20
  unsigned __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x20
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x20
  unsigned __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 Effector; // x0
  float32x2_t v15; // d1
  double v16; // d2
  long double v17; // q3
  long double v18; // q4
  long double v19; // q5
  __int128 v20; // q0
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x0
  float v24; // s8
  float32x2_t v25; // d9
  float32x2_t v26; // d11
  float v27; // s10
  float32x2_t v28; // d0
  unsigned __int32 v29; // s1
  float v30; // s2
  unsigned __int64 v31; // x8
  __int64 v32; // x8
  float v33; // s1
  float v34; // s5
  unsigned __int64 v35; // x20
  float v36; // s2
  float32x2_t v37; // d0
  float v38; // s2
  float32x2_t v39; // d0
  unsigned __int64 v40; // x8
  __int64 v41; // x0
  __int64 v43; // x0

  v1 = (float32x2_t *)Node;
  if ( *(int *)(Node + 88) < 1 )
  {
    v21 = *(_QWORD *)(Node + 104);
    if ( v21 != 0 )
    {
      if ( *(_DWORD *)(v21 + 24) != 0 )
      {
        v22 = *(_QWORD *)(v21 + 32);
        if ( v22 == 0 )
          goto LABEL_41;
        v23 = *(_QWORD *)(v22 + 16);
        if ( v23 == 0 )
          goto LABEL_41;
        v24 = *(float *)(v22 + 76);
        v25.n64_u64[0] = *(unsigned __int64 *)(v22 + 68);
        v26.n64_u64[0] = *(unsigned __int64 *)(v22 + 40);
        v27 = *(float *)(v22 + 48);
        Node = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
        v31 = v1[13].n64_u64[0];
        if ( v31 == 0 )
          goto LABEL_41;
        if ( *(_DWORD *)(v31 + 24) != 0 )
        {
          v32 = *(_QWORD *)(v31 + 32);
          if ( v32 != 0 )
          {
            v28.n64_u32[1] = v29;
            v33 = 1.0;
            v34 = *(float *)(v32 + 32);
            v35 = 0;
            v36 = v30 + *(float *)(v32 + 76);
            v37.n64_u64[0] = vadd_f32(v28, *(float32x2_t *)(v32 + 68)).n64_u64[0];
            if ( v34 <= 1.0 )
              v33 = *(float *)(v32 + 32);
            v38 = v27 - v36;
            v39.n64_u64[0] = vsub_f32(v26, v37).n64_u64[0];
            if ( v34 < 0.0 )
              v33 = 0.0;
            v1[30].n64_u64[0] = vadd_f32(v25, vmul_n_f32(vsub_f32(v39, v25), v33)).n64_u64[0];
            v1[31].n64_f32[0] = v24 + (float)((float)(v38 - v24) * v33);
            while ( 1 )
            {
              v40 = v1[13].n64_u64[0];
              if ( v40 == 0 )
                break;
              if ( v35 >= *(unsigned int *)(v40 + 24) )
                goto LABEL_42;
              v41 = *(_QWORD *)(v40 + 8 * v35 + 32);
              if ( v41 == 0 )
                break;
              Node = RootMotion_FinalIK_IKEffector__GetNode(v41, (__int64)v1);
              if ( Node == 0 )
                break;
              v15.n64_u64[0] = v1[30].n64_u64[0];
              ++v35;
              LODWORD(v16) = *(_DWORD *)(Node + 36);
              LODWORD(v17) = v1[31].n64_u32[0];
              *(float32x2_t *)&v20 = vadd_f32(*(float32x2_t *)(Node + 28), v15);
              v15.n64_f32[0] = *(float *)&v16 + *(float *)&v17;
              *(_QWORD *)(Node + 28) = v20;
              *(float *)(Node + 36) = *(float *)&v16 + *(float *)&v17;
              if ( v35 == 5 )
                return RootMotion_FinalIK_IKSolverFullBody__ApplyBendConstraints(
                         (__int64)v1,
                         *(double *)&v20,
                         v15.n64_f64[0],
                         v16,
                         v17,
                         v18,
                         v19);
            }
          }
          goto LABEL_41;
        }
      }
      goto LABEL_42;
    }
LABEL_41:
    Node = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_42;
  }
  v2 = *(_QWORD *)(Node + 96);
  if ( v2 == 0 )
    goto LABEL_41;
  if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_42;
  v3 = *(_QWORD *)(v2 + 40);
  if ( v3 == 0 )
    goto LABEL_41;
  v4 = *(_QWORD *)(v3 + 72);
  Node = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(Node, 5);
  if ( Node == 0 )
    goto LABEL_41;
  if ( v4 == 0 )
    goto LABEL_41;
  *(_OWORD *)(v4 + 60) = *(_OWORD *)(Node + 120);
  v5 = v1[12].n64_u64[0];
  if ( v5 == 0 )
    goto LABEL_41;
  if ( *(_DWORD *)(v5 + 24) <= 2u )
    goto LABEL_42;
  v6 = *(_QWORD *)(v5 + 48);
  if ( v6 == 0 )
    goto LABEL_41;
  v7 = *(_QWORD *)(v6 + 72);
  Node = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector((__int64)v1, 6);
  if ( Node == 0 )
    goto LABEL_41;
  if ( v7 == 0 )
    goto LABEL_41;
  *(_OWORD *)(v7 + 60) = *(_OWORD *)(Node + 120);
  v8 = v1[12].n64_u64[0];
  if ( v8 == 0 )
    goto LABEL_41;
  if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_42;
  v9 = *(_QWORD *)(v8 + 56);
  if ( v9 == 0 )
    goto LABEL_41;
  v10 = *(_QWORD *)(v9 + 72);
  Node = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector((__int64)v1, 7);
  if ( Node == 0 )
    goto LABEL_41;
  if ( v10 == 0 )
    goto LABEL_41;
  *(_OWORD *)(v10 + 60) = *(_OWORD *)(Node + 120);
  v11 = v1[12].n64_u64[0];
  if ( v11 == 0 )
    goto LABEL_41;
  if ( *(_DWORD *)(v11 + 24) <= 4u )
  {
LABEL_42:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Node);
    return RootMotion_FinalIK_IKSolverFullBodyBiped__WritePose(v43);
  }
  v12 = *(_QWORD *)(v11 + 64);
  if ( v12 == 0 )
    goto LABEL_41;
  v13 = *(_QWORD *)(v12 + 72);
  Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector((__int64)v1, 8);
  if ( Effector == 0 || v13 == 0 )
    goto LABEL_41;
  v20 = *(_OWORD *)(Effector + 120);
  *(_OWORD *)(v13 + 60) = v20;
  return RootMotion_FinalIK_IKSolverFullBody__ApplyBendConstraints(
           (__int64)v1,
           *(double *)&v20,
           v15.n64_f64[0],
           v16,
           v17,
           v18,
           v19);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: protected override void WritePose()
// RVA 0x2EBD8A4-0x2EBD91C
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped__WritePose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x20
  long double v12; // q0
  float v13; // s1
  float v14; // s2
  __int64 v16; // x0
  __int64 v17; // x1

  v8 = (float *)a1;
  if ( *(_DWORD *)(a1 + 88) != 0 )
    return RootMotion_FinalIK_IKSolverFullBody__WritePose((__int64)v8, a2, a3, a4, a5, a6, a7, a8);
  v9 = *(_QWORD *)(a1 + 112);
  if ( v9 == 0 )
    goto LABEL_8;
  v10 = *(_QWORD *)(v9 + 16);
  if ( v10 == 0 )
    goto LABEL_8;
  if ( *(_DWORD *)(v10 + 24) != 0 )
  {
    v11 = *(_QWORD *)(v10 + 32);
    if ( v11 != 0 )
    {
      v12 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v10 + 32), 0);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v11,
        0,
        *(float *)&v12 + v8[60],
        v13 + v8[61],
        v14 + v8[62]);
      return RootMotion_FinalIK_IKSolverFullBody__WritePose((__int64)v8, a2, a3, a4, a5, a6, a7, a8);
    }
LABEL_8:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBodyBiped___ctor(v16, v17);
}


// ===== RootMotion.FinalIK.IKSolverFullBodyBiped :: public void .ctor()
// RVA 0x2EBD91C-0x2EBD928
void __fastcall RootMotion_FinalIK_IKSolverFullBodyBiped___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 216) = 0x3F0000003F000000LL;
  RootMotion_FinalIK_IKSolverFullBody___ctor(a1);
}


