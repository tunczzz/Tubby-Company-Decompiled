// ===== RootMotion.SolverManager :: public void Disable()
// RVA 0x2E91F04-0x2E91F98
void __fastcall RootMotion_SolverManager__Disable(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[70] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IK_Disable___is_deprecated__Use_enabled___false_instead);
    byte_6E343DF[70] = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__Log_0)(
    StringLiteral_IK_Disable___is_deprecated__Use_enabled___false_instead,
    v2,
    0);
  JUMPOUT(0x62ECFC4);
}


// ===== RootMotion.SolverManager :: protected virtual void InitiateSolver()
// RVA 0x2E91F98-0x2E91F9C
void RootMotion_SolverManager__InitiateSolver()
{
  ;
}


// ===== RootMotion.SolverManager :: protected virtual void UpdateSolver()
// RVA 0x2E91F9C-0x2E91FA0
void RootMotion_SolverManager__UpdateSolver()
{
  ;
}


// ===== RootMotion.SolverManager :: protected virtual void FixTransforms()
// RVA 0x2E91FA0-0x2E91FA4
void RootMotion_SolverManager__FixTransforms()
{
  ;
}


// ===== RootMotion.SolverManager :: private void OnDisable()
// RVA 0x2E91FA4-0x2E92010
__int64 __fastcall RootMotion_SolverManager__OnDisable(__int64 a1)
{
  __int64 result; // x0

  if ( (byte_6E343DF[71] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    byte_6E343DF[71] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) != 0 )
    return RootMotion_SolverManager__Initiate(a1);
  return result;
}


// ===== RootMotion.SolverManager :: private void Initiate()
// RVA 0x2E92010-0x2E92064
__int64 __fastcall RootMotion_SolverManager__Initiate(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x30
  _BYTE *v15; // x19
  __int64 v16; // x0

  if ( *(_BYTE *)(result + 57) == 0 )
  {
    *(&a9 - 4) = v14;
    a11 = v13;
    a12 = v12;
    v15 = (_BYTE *)result;
    v16 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
    RootMotion_SolverManager__FindAnimatorRecursive(v15, v16, 1);
    result = (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v15 + 376LL))(
               v15,
               *(_QWORD *)(*(_QWORD *)v15 + 384LL));
    v15[57] = 1;
  }
  return result;
}


// ===== RootMotion.SolverManager :: private void Start()
// RVA 0x2E92064-0x2E92068
// attributes: thunk
__int64 __fastcall RootMotion_SolverManager__Start(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  return RootMotion_SolverManager__Initiate(result, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}


// ===== RootMotion.SolverManager :: private bool get_animatePhysics()
// RVA 0x2E92068-0x2E92134
__int64 __fastcall RootMotion_SolverManager__get_animatePhysics(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2

  if ( (byte_6E343DF[72] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[72] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 != 0 )
      return (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_updateMode)(v3, 0) == 1;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
      return 0;
    if ( *(_QWORD *)(a1 + 48) != 0 )
      JUMPOUT(0x628E0B8);
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_SolverManager__FindAnimatorRecursive(v6, v7, v8);
}


// ===== RootMotion.SolverManager :: private void FindAnimatorRecursive(Transform t, bool findInChildren)
// RVA 0x2E92134-0x2E9231C
__int64 __fastcall RootMotion_SolverManager__FindAnimatorRecursive(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x27
  __int64 v10; // x0
  __int64 v11; // x27
  __int64 v12; // x0
  __int64 v13; // x26
  __int64 v14; // x0

  while ( 1 )
  {
    if ( (byte_6E343DF[73] & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Animation___);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animation___);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animator___);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
      byte_6E343DF[73] = 1;
    }
    result = RootMotion_SolverManager__get_isAnimated(a1);
    if ( (result & 1) != 0 )
      break;
    if ( a2 == 0 )
    {
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_SolverManager__Update(v14);
    }
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a2,
           M_Method_UnityEngine_Component_GetComponent_Animator___);
    *(_QWORD *)(a1 + 40) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v7);
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a2,
           M_Method_UnityEngine_Component_GetComponent_Animation___);
    *(_QWORD *)(a1 + 48) = v8;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v8);
    result = RootMotion_SolverManager__get_isAnimated(a1);
    if ( (result & 1) != 0 )
      return result;
    v9 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (a3
        & (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0)
        & 1) != 0 )
    {
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
              a2,
              M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
      *(_QWORD *)(a1 + 40) = v10;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v10);
    }
    v11 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (a3
        & (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0)
        & 1) != 0 )
    {
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
              a2,
              M_Method_UnityEngine_Component_GetComponentInChildren_Animation___);
      *(_QWORD *)(a1 + 48) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v12);
    }
    result = RootMotion_SolverManager__get_isAnimated(a1);
    if ( (result & 1) != 0 )
      return result;
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
    if ( (result & 1) == 0 )
      return result;
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a2, 0);
    a3 = 0;
  }
  return result;
}


// ===== RootMotion.SolverManager :: private void Update()
// RVA 0x2E9231C-0x2E92358
__int64 __fastcall RootMotion_SolverManager__Update(__int64 result)
{
  _BYTE *v1; // x19

  if ( *(_BYTE *)(result + 58) == 0 )
  {
    v1 = (_BYTE *)result;
    result = RootMotion_SolverManager__get_animatePhysics(result);
    if ( (result & 1) == 0 && v1[32] != 0 )
      return (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v1 + 408LL))(
               v1,
               *(_QWORD *)(*(_QWORD *)v1 + 416LL));
  }
  return result;
}


// ===== RootMotion.SolverManager :: private bool get_isAnimated()
// RVA 0x2E92358-0x2E923F0
__int64 __fastcall RootMotion_SolverManager__get_isAnimated(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[74] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[74] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F1388);
  }
  return 1;
}


// ===== RootMotion.SolverManager :: private void FixedUpdate()
// RVA 0x2E923F0-0x2E9243C
__int64 __fastcall RootMotion_SolverManager__FixedUpdate(_BYTE *a1)
{
  __int64 result; // x0

  if ( a1[58] != 0 )
    a1[58] = 0;
  a1[56] = 1;
  result = RootMotion_SolverManager__get_animatePhysics((__int64)a1);
  if ( (result & 1) != 0 && a1[32] != 0 )
    return (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 408LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 416LL));
  return result;
}


// ===== RootMotion.SolverManager :: private void LateUpdate()
// RVA 0x2E9243C-0x2E92488
__int64 __fastcall RootMotion_SolverManager__LateUpdate(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8

  if ( *(_BYTE *)(result + 58) == 0 )
  {
    v1 = result;
    result = RootMotion_SolverManager__get_animatePhysics(result);
    if ( (result & 1) != 0 )
    {
      if ( *(_BYTE *)(v1 + 56) == 0 )
        return result;
    }
    else
    {
      *(_BYTE *)(v1 + 56) = 1;
    }
    v2 = *(_QWORD *)v1;
    *(_BYTE *)(v1 + 56) = 0;
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(v2 + 392))(v1, *(_QWORD *)(v2 + 400));
  }
  return result;
}


// ===== RootMotion.SolverManager :: public void UpdateSolverExternal()
// RVA 0x2E92488-0x2E924C0
__int64 __fastcall RootMotion_SolverManager__UpdateSolverExternal(_BYTE *a1)
{
  __int64 result; // x0
  __int64 v3; // x1
  __int64 (__fastcall *v4)(_BYTE *, __int64); // x2

  result = ((__int64 (__fastcall *)(_BYTE *, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a1 + 392LL);
    v3 = *(_QWORD *)(*(_QWORD *)a1 + 400LL);
    a1[58] = 1;
    return v4(a1, v3);
  }
  return result;
}


// ===== RootMotion.SolverManager :: public void .ctor()
// RVA 0x2E924C0-0x2E924D0
void __fastcall RootMotion_SolverManager___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 32) = 1;
  JUMPOUT(0x62F49EC);
}


