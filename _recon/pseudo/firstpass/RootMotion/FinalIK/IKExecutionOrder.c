// ===== RootMotion.FinalIK.IKExecutionOrder :: private bool get_animatePhysics()
// RVA 0x2EA29B4-0x2EA2A40
__int64 __fastcall RootMotion_FinalIK_IKExecutionOrder__get_animatePhysics(__int64 a1)
{
  __int64 v2; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E343DF[195] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[195] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    return 0;
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 != 0 )
    return (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_updateMode)(v4, 0) == 1;
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKExecutionOrder__Start(v5);
}


// ===== RootMotion.FinalIK.IKExecutionOrder :: private void Start()
// RVA 0x2EA2A40-0x2EA2AA4
__int64 __fastcall RootMotion_FinalIK_IKExecutionOrder__Start(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x0

  v1 = *(_QWORD *)(result + 32);
  if ( v1 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v2 = result;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(v1 + 24);
    if ( (int)v3 >= v4 )
      break;
    if ( (unsigned int)v3 >= v4 )
    {
      v6 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKExecutionOrder__Update(v6);
    }
    v5 = *(_QWORD *)(v1 + 8 * v3 + 32);
    if ( v5 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v5, 0, 0);
      v1 = *(_QWORD *)(v2 + 32);
      ++v3;
      if ( v1 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKExecutionOrder :: private void Update()
// RVA 0x2EA2AA4-0x2EA2AC8
__int64 __fastcall RootMotion_FinalIK_IKExecutionOrder__Update(__int64 a1)
{
  __int64 result; // x0

  result = RootMotion_FinalIK_IKExecutionOrder__get_animatePhysics(a1);
  if ( (result & 1) == 0 )
    return RootMotion_FinalIK_IKExecutionOrder__FixTransforms(a1);
  return result;
}


// ===== RootMotion.FinalIK.IKExecutionOrder :: private void FixTransforms()
// RVA 0x2EA2AC8-0x2EA2B40
_QWORD *__fastcall RootMotion_FinalIK_IKExecutionOrder__FixTransforms(_QWORD *result)
{
  __int64 v1; // x8
  _QWORD *v2; // x19
  unsigned int i; // w20
  unsigned int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x0

  v1 = result[4];
  if ( v1 == 0 )
    return (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  v2 = result;
  for ( i = 0; ; ++i )
  {
    v4 = *(_DWORD *)(v1 + 24);
    if ( (int)i >= (int)v4 )
      break;
    if ( i >= v4 )
    {
      v6 = ((__int64 (*)(void))unk_2D83BE8)();
      return (_QWORD *)RootMotion_FinalIK_IKExecutionOrder__FixedUpdate(v6);
    }
    result = *(_QWORD **)(v1 + 8LL * (int)i + 32);
    if ( result == nullptr )
      return (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
    if ( *((_BYTE *)result + 32) != 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*result + 424LL))(result, *(_QWORD *)(*result + 432LL));
      if ( v5 == 0 )
        return (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
      result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 440LL))(
                           v5,
                           *(_QWORD *)(*(_QWORD *)v5 + 448LL));
      v1 = v2[4];
    }
    if ( v1 == 0 )
      return (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKExecutionOrder :: private void FixedUpdate()
// RVA 0x2EA2B40-0x2EA2B6C
__int64 __fastcall RootMotion_FinalIK_IKExecutionOrder__FixedUpdate(__int64 a1)
{
  __int64 result; // x0

  *(_BYTE *)(a1 + 48) = 1;
  result = RootMotion_FinalIK_IKExecutionOrder__get_animatePhysics(a1);
  if ( (result & 1) != 0 )
    return (__int64)RootMotion_FinalIK_IKExecutionOrder__FixTransforms((_QWORD *)a1);
  return result;
}


// ===== RootMotion.FinalIK.IKExecutionOrder :: private void LateUpdate()
// RVA 0x2EA2B6C-0x2EA2BF0
__int64 __fastcall RootMotion_FinalIK_IKExecutionOrder__LateUpdate(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  int v5; // w9
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  result = RootMotion_FinalIK_IKExecutionOrder__get_animatePhysics(a1);
  if ( (result & 1) == 0 || *(_BYTE *)(a1 + 48) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        v5 = *(_DWORD *)(v3 + 24);
        if ( (int)v4 >= v5 )
          break;
        if ( (unsigned int)v4 >= v5 )
        {
          v8 = ((__int64 (*)(void))unk_2D83BE8)();
          return RootMotion_FinalIK_IKExecutionOrder___ctor(v8);
        }
        v6 = *(_QWORD *)(v3 + 8 * v4 + 32);
        if ( v6 != 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 424LL))(
                 v6,
                 *(_QWORD *)(*(_QWORD *)v6 + 432LL));
          if ( v7 != 0 )
          {
            result = RootMotion_FinalIK_IKSolver__Update(v7, 0);
            v3 = *(_QWORD *)(a1 + 32);
            ++v4;
            if ( v3 != 0 )
              continue;
          }
        }
        goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      result = ((__int64 (*)(void))unk_2D83BE0)();
    }
    *(_BYTE *)(a1 + 48) = 0;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKExecutionOrder :: public void .ctor()
// RVA 0x2EA2BF0-0x2EA2BF8
void RootMotion_FinalIK_IKExecutionOrder___ctor()
{
  JUMPOUT(0x62F49EC);
}


