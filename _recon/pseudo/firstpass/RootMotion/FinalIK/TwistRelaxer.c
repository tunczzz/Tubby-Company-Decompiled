// ===== RootMotion.FinalIK.TwistRelaxer :: public void Start()
// RVA 0x2ED7874-0x2ED7A58
__int64 __fastcall RootMotion_FinalIK_TwistRelaxer__Start(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  _QWORD *v9; // x20
  __int64 v10; // x21
  __int64 v11; // x22
  _QWORD *v12; // x0
  __int64 v13; // x1
  __int64 v14; // x0

  v1 = a1;
  if ( (byte_6E343DF[388] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_TwistRelaxer_OnPostUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    a1 = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TwistRelaxer_has_no_TwistSolvers__TwistRelaxer_cs_was_restru);
    byte_6E343DF[388] = 1;
  }
  v2 = *(_QWORD *)(v1 + 40);
  if ( v2 == 0 )
    goto LABEL_25;
  v3 = *(_QWORD *)(v2 + 24);
  if ( v3 == 0 )
    goto LABEL_19;
  if ( (int)v3 >= 1 )
  {
    v4 = 0;
    while ( (unsigned int)v4 < (unsigned int)v3 )
    {
      if ( *(_QWORD *)(v2 + 32 + 8 * v4) == 0 )
        goto LABEL_25;
      a1 = ((__int64 (*)(void))RootMotion_FinalIK_TwistSolver__Initiate)();
      LODWORD(v3) = *(_DWORD *)(v2 + 24);
      if ( (int)++v4 >= (int)v3 )
        goto LABEL_10;
    }
    goto LABEL_26;
  }
LABEL_10:
  v5 = *(_QWORD *)(v1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
  if ( (result & 1) != 0 )
  {
    v7 = *(_QWORD *)(v1 + 32);
    if ( v7 != 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 424LL))(v7, *(_QWORD *)(*(_QWORD *)v7 + 432LL));
      if ( v8 != 0 )
      {
        v9 = (_QWORD *)(v8 + 64);
        v10 = *(_QWORD *)(v8 + 64);
        v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
          v11,
          v1,
          M_Method_RootMotion_FinalIK_TwistRelaxer_OnPostUpdate__,
          0);
        v12 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v10, v11, 0);
        if ( v12 != nullptr )
        {
          v13 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
          if ( *v12 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo || (*v9 = v12, *v12 != v13) )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v12);
LABEL_19:
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v1, 0);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            JUMPOUT(0x62A99F8);
          }
        }
        else
        {
          *v9 = 0;
        }
        JUMPOUT(0x2D838E4);
      }
    }
LABEL_25:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    return RootMotion_FinalIK_TwistSolver__Initiate(v14);
  }
  return result;
}


// ===== RootMotion.FinalIK.TwistRelaxer :: private void Update()
// RVA 0x2ED7FA8-0x2ED8068
__int64 __fastcall RootMotion_FinalIK_TwistRelaxer__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x19
  int v6; // w8
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E343DF[389] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[389] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 == 0 )
      goto LABEL_15;
    if ( *(_BYTE *)(v4 + 32) == 0 )
      return result;
    v5 = *(_QWORD *)(a1 + 40);
    if ( v5 == 0 )
    {
LABEL_15:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_16:
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return RootMotion_FinalIK_TwistSolver__FixTransforms(v9);
    }
    v6 = *(_DWORD *)(v5 + 24);
    if ( v6 >= 1 )
    {
      v7 = 0;
      while ( (unsigned int)v7 < v6 )
      {
        v8 = *(_QWORD *)(v5 + 32 + 8 * v7);
        if ( v8 == 0 )
          goto LABEL_15;
        result = RootMotion_FinalIK_TwistSolver__FixTransforms(v8);
        v6 = *(_DWORD *)(v5 + 24);
        if ( (int)++v7 >= v6 )
          return result;
      }
      goto LABEL_16;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.TwistRelaxer :: private void OnPostUpdate()
// RVA 0x2ED8114-0x2ED81C4
__int64 __fastcall RootMotion_FinalIK_TwistRelaxer__OnPostUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x19
  int v5; // w8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E343DF[390] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[390] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 == 0 )
    {
LABEL_13:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_14:
      v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return RootMotion_FinalIK_TwistSolver__Relax(v8);
    }
    v5 = *(_DWORD *)(v4 + 24);
    if ( v5 >= 1 )
    {
      v6 = 0;
      while ( (unsigned int)v6 < v5 )
      {
        v7 = *(_QWORD *)(v4 + 32 + 8 * v6);
        if ( v7 == 0 )
          goto LABEL_13;
        result = RootMotion_FinalIK_TwistSolver__Relax(v7);
        v5 = *(_DWORD *)(v4 + 24);
        if ( (int)++v6 >= v5 )
          return result;
      }
      goto LABEL_14;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.TwistRelaxer :: private void LateUpdate()
// RVA 0x2ED8788-0x2ED8838
__int64 __fastcall RootMotion_FinalIK_TwistRelaxer__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x19
  int v5; // w8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E343DF[391] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[391] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 == 0 )
    {
LABEL_13:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_14:
      v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return RootMotion_FinalIK_TwistRelaxer__OnDestroy(v8);
    }
    v5 = *(_DWORD *)(v4 + 24);
    if ( v5 >= 1 )
    {
      v6 = 0;
      while ( (unsigned int)v6 < v5 )
      {
        v7 = *(_QWORD *)(v4 + 32 + 8 * v6);
        if ( v7 == 0 )
          goto LABEL_13;
        result = RootMotion_FinalIK_TwistSolver__Relax(v7);
        v5 = *(_DWORD *)(v4 + 24);
        if ( (int)++v6 >= v5 )
          return result;
      }
      goto LABEL_14;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.TwistRelaxer :: private void OnDestroy()
// RVA 0x2ED8838-0x2ED896C
__int64 __fastcall RootMotion_FinalIK_TwistRelaxer__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  _QWORD *v6; // x20
  __int64 v7; // x21
  __int64 v8; // x22
  _QWORD *v9; // x0
  __int64 v10; // x1
  __int64 v11; // x0

  if ( (byte_6E343DF[392] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_TwistRelaxer_OnPostUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[392] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 == 0
      || (v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 424LL))(
                 v4,
                 *(_QWORD *)(*(_QWORD *)v4 + 432LL))) == 0 )
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_TwistRelaxer___ctor(v11);
    }
    v6 = (_QWORD *)(v5 + 64);
    v7 = *(_QWORD *)(v5 + 64);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
      v8,
      a1,
      M_Method_RootMotion_FinalIK_TwistRelaxer_OnPostUpdate__,
      0);
    v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v7, v8, 0);
    if ( v9 != nullptr )
    {
      v10 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
      if ( *v9 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
      *v6 = v9;
      if ( *v9 != v10 )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
    }
    else
    {
      *v6 = 0;
    }
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== RootMotion.FinalIK.TwistRelaxer :: public void .ctor()
// RVA 0x2ED896C-0x2ED89D0
void __fastcall RootMotion_FinalIK_TwistRelaxer___ctor(__int64 a1)
{
  if ( (byte_6E343DF[393] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_TwistSolver___TypeInfo);
    byte_6E343DF[393] = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_RootMotion_FinalIK_TwistSolver___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  JUMPOUT(0x62F49EC);
}


