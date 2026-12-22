// ===== RootMotion.FinalIK.RagdollUtility :: public void EnableRagdoll()
// RVA 0x2EE5490-0x2EE54BC
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__EnableRagdoll(__int64 a1)
{
  __int64 result; // x0

  result = RootMotion_FinalIK_RagdollUtility__get_isRagdoll();
  if ( (result & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MonoBehaviour__StopAllCoroutines)(a1, 0);
    *(_BYTE *)(a1 + 80) = 1;
  }
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: private bool get_isRagdoll()
// RVA 0x2EE54BC-0x2EE5520
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__get_isRagdoll(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x0
  char v5; // w8
  __int64 v6; // x0
  __int64 v8; // x0

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 == 0 )
  {
LABEL_10:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v1 + 24) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    if ( v2 != 0 )
    {
      v3 = a1;
      v4 = *(_QWORD *)(v2 + 16);
      if ( v4 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v4, 0) & 1) != 0 )
        {
          v5 = 0;
          return v5 & 1;
        }
        v6 = *(_QWORD *)(v3 + 56);
        if ( v6 != 0 )
        {
          v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v6, 0) ^ 1;
          return v5 & 1;
        }
      }
    }
    goto LABEL_10;
  }
LABEL_11:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_RagdollUtility__DisableRagdoll(v8);
}


// ===== RootMotion.FinalIK.RagdollUtility :: public void DisableRagdoll()
// RVA 0x2EE5520-0x2EE5568
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__DisableRagdoll(__int64 a1)
{
  __int64 result; // x0

  result = RootMotion_FinalIK_RagdollUtility__get_isRagdoll(a1);
  if ( (result & 1) != 0 )
  {
    RootMotion_FinalIK_RagdollUtility__StoreLocalState(a1);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MonoBehaviour__StopAllCoroutines)(a1, 0);
    RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth(a1);
    JUMPOUT(0x62F3C2C);
  }
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: private void StoreLocalState()
// RVA 0x2EE5568-0x2EE55C4
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__StoreLocalState(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  __int64 v3; // x20
  __int64 v4; // x0

  v1 = *(_QWORD *)(result + 72);
  if ( v1 == 0 )
  {
LABEL_8:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth(v4);
  }
  v2 = *(_DWORD *)(v1 + 24);
  if ( v2 >= 1 )
  {
    v3 = 0;
    while ( (unsigned int)v3 < v2 )
    {
      if ( *(_QWORD *)(v1 + 32 + 8 * v3) == 0 )
        goto LABEL_8;
      result = ((__int64 (*)(void))RootMotion_FinalIK_RagdollUtility_Child__StoreLocalState)();
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)++v3 >= v2 )
        return result;
    }
    goto LABEL_9;
  }
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: private IEnumerator DisableRagdollSmooth()
// RVA 0x2EE55C4-0x2EE5630
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[501] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22_TypeInfo);
    byte_6E343DF[501] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== RootMotion.FinalIK.RagdollUtility :: public void Start()
// RVA 0x2EE5630-0x2EE5ACC
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__Start(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x20
  _QWORD *v9; // x20
  __int64 v10; // x21
  __int64 v11; // x22
  _QWORD *v12; // x0
  _QWORD *v13; // x8
  __int64 v14; // x1
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x22
  char v18; // w22
  __int64 v19; // x0
  unsigned int **v20; // x21
  unsigned int *v21; // x29
  __int64 v22; // x25
  unsigned __int64 v23; // x26
  __int64 v24; // x27
  __int64 v25; // x24
  __int64 v26; // x23
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x0
  unsigned int **v31; // x26
  unsigned int *v32; // x19
  __int64 v33; // x23
  __int64 v34; // x24
  __int64 v35; // x22
  __int64 v36; // x21
  __int64 v37; // x0
  _QWORD *v38; // [xsp+8h] [xbp+8h]

  if ( (byte_6E343DF[500] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RagdollUtility_Child___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RagdollUtility_Child_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_IK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_RagdollUtility_AfterLastIK__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RagdollUtility_Rigidbone___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RagdollUtility_Rigidbone_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[500] = 1;
  }
  a1[7] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a1,
            M_Method_UnityEngine_Component_GetComponent_Animator___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
  v2 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
         a1,
         M_Method_UnityEngine_Component_GetComponentsInChildren_IK___);
  a1[11] = v2;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 11, v2);
  v4 = a1[11];
  if ( v4 == 0 )
    return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, *(unsigned int *)(v4 + 24));
  a1[15] = v5;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 15, v5);
  v6 = a1[11];
  if ( v6 == 0 )
    return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, *(unsigned int *)(v6 + 24));
  a1[12] = v7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 12, v7);
  v8 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
  {
    result = a1[4];
    if ( result != 0 )
    {
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 424LL))(
                 result,
                 *(_QWORD *)(*(_QWORD *)result + 432LL));
      if ( result != 0 )
      {
        v9 = (_QWORD *)(result + 64);
        v10 = *(_QWORD *)(result + 64);
        v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
          v11,
          a1,
          M_Method_RootMotion_FinalIK_RagdollUtility_AfterLastIK__,
          0);
        v12 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v10, v11, 0);
        v13 = v12;
        if ( v12 != nullptr )
        {
          v14 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
          if ( *v12 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
          {
            *v9 = v12;
            if ( *v12 == v14 )
              goto LABEL_15;
          }
          ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v12);
        }
        *v9 = 0;
LABEL_15:
        ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v9, v13);
        goto LABEL_16;
      }
    }
    return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  }
LABEL_16:
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             a1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
  if ( result == 0 )
    return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  v15 = result;
  if ( *(_DWORD *)(result + 24) == 0 )
  {
LABEL_41:
    v28 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_42:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v28);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v37, 0);
    JUMPOUT(0x2EE5ACC);
  }
  result = *(_QWORD *)(result + 32);
  if ( result == 0 )
    return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(result, 0);
  v17 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v16, v17, 0);
  v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_RootMotion_FinalIK_RagdollUtility_Rigidbone___TypeInfo,
          *(_DWORD *)(v15 + 24) - (v18 & 1u));
  v38 = a1;
  a1[8] = v19;
  v20 = (unsigned int **)(a1 + 8);
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v19);
  v21 = (unsigned int *)a1[8];
  if ( v21 == nullptr )
    return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  v22 = v18 & 1;
  v23 = 0;
  v24 = v22 << 32;
  v25 = 8;
  while ( (__int64)v23 < (int)v21[6] )
  {
    if ( v22 + v23 >= *(unsigned int *)(v15 + 24) )
      goto LABEL_41;
    v26 = *(_QWORD *)(v15 + (v24 >> 29) + 32);
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_RagdollUtility_Rigidbone_TypeInfo);
    ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_RagdollUtility_Rigidbone___ctor)(v27, v26);
    if ( v27 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
      if ( v28 == 0 )
        goto LABEL_42;
    }
    if ( v23 >= v21[6] )
      goto LABEL_41;
    *(_QWORD *)&v21[2 * v23 + 8] = v27;
    result = ((__int64 (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v21[v25], v27);
    v21 = *v20;
    ++v23;
    v25 += 2;
    v24 += 0x100000000LL;
    if ( *v20 == nullptr )
      return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  }
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             v38,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
  if ( result == 0 )
    return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  v29 = result;
  v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_RootMotion_FinalIK_RagdollUtility_Child___TypeInfo,
          (unsigned int)(*(_DWORD *)(result + 24) - 1));
  v38[9] = v30;
  v31 = (unsigned int **)(v38 + 9);
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v38 + 9, v30);
  v32 = (unsigned int *)v38[9];
  if ( v32 == nullptr )
    return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  v33 = 4;
  v34 = 10;
  while ( v33 - 4 < (int)v32[6] )
  {
    if ( v33 - 3 >= (unsigned __int64)*(unsigned int *)(v29 + 24) )
      goto LABEL_41;
    v35 = *(_QWORD *)(v29 + v34 * 4);
    v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_RagdollUtility_Child_TypeInfo);
    ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_RagdollUtility_Child___ctor)(v36, v35);
    if ( v36 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v36, *(_QWORD *)(*(_QWORD *)v32 + 64LL));
      if ( v28 == 0 )
        goto LABEL_42;
    }
    if ( v33 - 4 >= (unsigned __int64)v32[6] )
      goto LABEL_41;
    *(_QWORD *)&v32[2 * v33] = v36;
    result = ((__int64 (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v32[v34 - 2], v36);
    v32 = *v31;
    ++v33;
    v34 += 2;
    if ( *v31 == nullptr )
      return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  }
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: public void Update()
// RVA 0x2EE5D08-0x2EE5F2C
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  int v4; // w9
  int v5; // w9
  __int64 v6; // x10
  unsigned int v7; // w11
  __int64 v8; // x20
  int v9; // w9
  __int64 v10; // x0
  unsigned __int64 v11; // x20
  unsigned __int64 v12; // x9
  __int64 v13; // x10
  __int64 v14; // x0
  __int64 v15; // x10
  __int64 v16; // x8
  _BYTE *v17; // x10
  int v18; // w11
  __int64 v19; // x10
  __int64 v20; // x11
  unsigned __int64 v21; // x9
  unsigned int v22; // w20
  unsigned int v23; // w9
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x0

  result = RootMotion_FinalIK_RagdollUtility__get_isRagdoll(a1);
  if ( (result & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 88);
    if ( *(_BYTE *)(a1 + 44) != 0 )
    {
      if ( v3 != 0 )
      {
        v4 = *(_DWORD *)(v3 + 24);
        if ( v4 < 1 )
          return result;
        v5 = v4 & ~(v4 >> 31);
        v6 = *(_QWORD *)(a1 + 120);
        v7 = 0;
        while ( v6 != 0 )
        {
          if ( v7 >= *(_DWORD *)(v6 + 24) )
            goto LABEL_54;
          if ( *(_BYTE *)(v6 + (int)v7 + 32) != 0 )
          {
            v11 = 0;
            while ( 1 )
            {
              v12 = *(unsigned int *)(v3 + 24);
              if ( (__int64)v11 >= (int)v12 )
                break;
              v13 = *(_QWORD *)(a1 + 120);
              if ( v13 == 0 )
                goto LABEL_53;
              if ( v11 >= *(unsigned int *)(v13 + 24) )
                goto LABEL_54;
              if ( *(_BYTE *)(v13 + v11 + 32) != 0 )
              {
                if ( v11 >= v12 )
                  goto LABEL_54;
                v14 = *(_QWORD *)(v3 + 8 * v11 + 32);
                if ( v14 == 0 )
                  goto LABEL_53;
                result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(
                           v14,
                           1,
                           0);
                v3 = *(_QWORD *)(a1 + 88);
              }
              ++v11;
              if ( v3 == 0 )
                goto LABEL_53;
            }
            if ( (int)v12 < 1 )
              return result;
            v15 = *(_QWORD *)(a1 + 120);
            if ( v15 == 0 )
              break;
            v16 = *(unsigned int *)(v15 + 24);
            v17 = (_BYTE *)(v15 + 32);
            while ( v16 != 0 )
            {
              --v12;
              --v16;
              *v17++ = 0;
              if ( v12 == 0 )
                return result;
            }
            goto LABEL_54;
          }
          if ( v5 == ++v7 )
            return result;
        }
      }
    }
    else if ( v3 != 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        v9 = *(_DWORD *)(v3 + 24);
        if ( (int)v8 >= v9 )
          goto LABEL_41;
        if ( (unsigned int)v8 >= v9 )
          goto LABEL_54;
        v10 = *(_QWORD *)(v3 + 8 * v8 + 32);
        if ( v10 == 0 )
          goto LABEL_53;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v10, 0);
        if ( (result & 1) != 0 )
          break;
        v3 = *(_QWORD *)(a1 + 88);
        ++v8;
        if ( v3 == 0 )
          goto LABEL_53;
      }
      v3 = *(_QWORD *)(a1 + 88);
      if ( v3 == 0 )
        goto LABEL_53;
      v18 = *(_DWORD *)(v3 + 24);
      if ( v18 < 1 )
      {
LABEL_41:
        v22 = 0;
        while ( 1 )
        {
          v23 = *(_DWORD *)(v3 + 24);
          if ( (int)v22 >= (int)v23 )
            return result;
          if ( v22 >= v23 )
            goto LABEL_54;
          v24 = *(_QWORD *)(v3 + 8LL * (int)v22 + 32);
          if ( v24 == 0 )
            goto LABEL_53;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v24, 0);
          if ( (result & 1) != 0 )
          {
            v25 = *(_QWORD *)(a1 + 88);
            if ( v25 == 0 )
              goto LABEL_53;
            if ( v22 >= *(_DWORD *)(v25 + 24) )
              goto LABEL_54;
            v26 = *(_QWORD *)(v25 + 8LL * (int)v22 + 32);
            if ( v26 == 0 )
              goto LABEL_53;
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v26, 0, 0);
            v27 = *(_QWORD *)(a1 + 120);
            if ( v27 == 0 )
              goto LABEL_53;
            if ( v22 >= *(_DWORD *)(v27 + 24) )
              goto LABEL_54;
            *(_BYTE *)(v27 + (int)v22 + 32) = 1;
          }
          v3 = *(_QWORD *)(a1 + 88);
          ++v22;
          if ( v3 == 0 )
            goto LABEL_53;
        }
      }
      v19 = *(_QWORD *)(a1 + 120);
      v20 = v18 & (unsigned int)~(v18 >> 31);
      v21 = 0;
      while ( v19 != 0 )
      {
        if ( v21 >= *(unsigned int *)(v19 + 24) )
          goto LABEL_54;
        *(_BYTE *)(v19 + 32 + v21++) = 0;
        if ( v20 == v21 )
          goto LABEL_41;
      }
    }
LABEL_53:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_54:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_RagdollUtility__FixedUpdate(v28);
  }
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: public void FixedUpdate()
// RVA 0x2EE5F2C-0x2EE5F60
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__FixedUpdate(__int64 a1)
{
  __int64 result; // x0

  result = RootMotion_FinalIK_RagdollUtility__get_isRagdoll(a1);
  if ( (result & 1) != 0 && *(_BYTE *)(a1 + 44) != 0 )
    result = RootMotion_FinalIK_RagdollUtility__FixTransforms(a1, 1.0);
  *(_BYTE *)(a1 + 112) = 1;
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: private void FixTransforms(float weight)
// RVA 0x2EE5F60-0x2EE5FCC
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__FixTransforms(__int64 result, float a2)
{
  __int64 v2; // x19
  int v3; // w8
  __int64 v5; // x20
  __int64 v6; // x0

  v2 = *(_QWORD *)(result + 72);
  if ( v2 == 0 )
  {
LABEL_8:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_RagdollUtility__LateUpdate(v6);
  }
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    v5 = 0;
    while ( (unsigned int)v5 < v3 )
    {
      if ( *(_QWORD *)(v2 + 32 + 8 * v5) == 0 )
        goto LABEL_8;
      result = ((__int64 (__fastcall *)(float))RootMotion_FinalIK_RagdollUtility_Child__FixTransform)(a2);
      v3 = *(_DWORD *)(v2 + 24);
      if ( (int)++v5 >= v3 )
        return result;
    }
    goto LABEL_9;
  }
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: public void LateUpdate()
// RVA 0x2EE5FCC-0x2EE603C
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__LateUpdate(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 == 0 )
    goto LABEL_9;
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_updateMode)(v2, 0) == 1 )
  {
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 != 0 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_updateMode)(v3, 0) != 1
        || *(_BYTE *)(a1 + 112) == 0 )
      {
        goto LABEL_7;
      }
      goto LABEL_6;
    }
LABEL_9:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_RagdollUtility__AfterAnimation(v5);
  }
LABEL_6:
  RootMotion_FinalIK_RagdollUtility__AfterAnimation(a1);
LABEL_7:
  *(_BYTE *)(a1 + 112) = 0;
  result = RootMotion_FinalIK_RagdollUtility__get_ikUsed(a1);
  if ( (result & 1) == 0 )
    return RootMotion_FinalIK_RagdollUtility__OnFinalPose(a1);
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: private void AfterAnimation()
// RVA 0x2EE603C-0x2EE6068
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__AfterAnimation(__int64 a1)
{
  if ( (RootMotion_FinalIK_RagdollUtility__get_isRagdoll(a1) & 1) != 0 )
    return RootMotion_FinalIK_RagdollUtility__StoreLocalState(a1);
  else
    return RootMotion_FinalIK_RagdollUtility__FixTransforms(a1, *(float *)(a1 + 104));
}


// ===== RootMotion.FinalIK.RagdollUtility :: private bool get_ikUsed()
// RVA 0x2EE6068-0x2EE6188
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__get_ikUsed(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  int v7; // w8
  unsigned int v8; // w21
  __int64 v9; // x8
  __int64 v10; // x19
  __int64 v12; // x0

  if ( (byte_6E343DF[502] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[502] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v3, 0);
    if ( (v4 & 1) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 32);
      if ( v5 == 0 )
        goto LABEL_22;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 424LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 432LL));
      if ( v4 == 0 )
        goto LABEL_22;
      if ( *(float *)(v4 + 32) > 0.0 )
        return 1;
    }
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 != 0 )
    {
      v7 = *(_DWORD *)(v6 + 24);
      if ( v7 >= 1 )
      {
        v8 = 0;
        while ( v8 < v7 )
        {
          v9 = v6 + 8LL * (int)v8;
          v10 = *(_QWORD *)(v9 + 32);
          if ( v10 == 0 )
            goto LABEL_22;
          v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Behaviour__get_enabled)(*(_QWORD *)(v9 + 32), 0);
          if ( (v4 & 1) != 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 424LL))(
                   v10,
                   *(_QWORD *)(*(_QWORD *)v10 + 432LL));
            if ( v4 == 0 )
              goto LABEL_22;
            if ( *(float *)(v4 + 32) > 0.0 )
              return 1;
          }
          v7 = *(_DWORD *)(v6 + 24);
          if ( (int)++v8 >= v7 )
            return 0;
        }
        goto LABEL_23;
      }
      return 0;
    }
  }
LABEL_22:
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  return RootMotion_FinalIK_RagdollUtility__OnFinalPose(v12);
}


// ===== RootMotion.FinalIK.RagdollUtility :: private void OnFinalPose()
// RVA 0x2EE6188-0x2EE61BC
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__OnFinalPose(__int64 a1)
{
  __int64 result; // x0

  result = RootMotion_FinalIK_RagdollUtility__get_isRagdoll(a1);
  if ( (result & 1) == 0 )
    result = RootMotion_FinalIK_RagdollUtility__RecordVelocities(a1);
  if ( *(_BYTE *)(a1 + 80) != 0 )
    return RootMotion_FinalIK_RagdollUtility__RagdollEnabler(a1);
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: private void AfterLastIK()
// RVA 0x2EE61BC-0x2EE61E0
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__AfterLastIK(__int64 a1)
{
  __int64 result; // x0

  result = RootMotion_FinalIK_RagdollUtility__get_ikUsed(a1);
  if ( (result & 1) != 0 )
    return RootMotion_FinalIK_RagdollUtility__OnFinalPose(a1);
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: private void RecordVelocities()
// RVA 0x2EE61E0-0x2EE623C
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__RecordVelocities(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  __int64 v3; // x20
  __int64 v4; // x0

  v1 = *(_QWORD *)(result + 64);
  if ( v1 == 0 )
  {
LABEL_8:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_RagdollUtility__RagdollEnabler(v4);
  }
  v2 = *(_DWORD *)(v1 + 24);
  if ( v2 >= 1 )
  {
    v3 = 0;
    while ( (unsigned int)v3 < v2 )
    {
      if ( *(_QWORD *)(v1 + 32 + 8 * v3) == 0 )
        goto LABEL_8;
      result = ((__int64 (*)(void))RootMotion_FinalIK_RagdollUtility_Rigidbone__RecordVelocity)();
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)++v3 >= v2 )
        return result;
    }
    goto LABEL_9;
  }
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: private void RagdollEnabler()
// RVA 0x2EE623C-0x2EE6454
double __fastcall RootMotion_FinalIK_RagdollUtility__RagdollEnabler(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w11
  __int64 v5; // x10
  __int64 v6; // x11
  unsigned __int64 v7; // x9
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x20
  int v11; // w9
  __int64 v12; // x8
  int v13; // w9
  __int64 v14; // x11
  unsigned int v15; // w12
  __int64 v16; // x14
  __int64 v17; // x13
  double result; // d0
  unsigned int v19; // w20
  unsigned int v20; // w9
  __int64 v21; // x8
  __int64 v22; // x8

  v2 = RootMotion_FinalIK_RagdollUtility__StoreLocalState(a1);
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 == 0 )
    goto LABEL_42;
  v4 = *(_DWORD *)(v3 + 24);
  if ( v4 >= 1 )
  {
    v5 = *(_QWORD *)(a1 + 120);
    v6 = v4 & (unsigned int)~(v4 >> 31);
    v7 = 0;
    while ( v5 != 0 )
    {
      if ( v7 >= *(unsigned int *)(v5 + 24) )
        goto LABEL_43;
      *(_BYTE *)(v5 + 32 + v7++) = 0;
      if ( v6 == v7 )
        goto LABEL_7;
    }
LABEL_42:
    v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
LABEL_43:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v2);
    JUMPOUT(0x2EE6454);
  }
LABEL_7:
  if ( *(_BYTE *)(a1 + 44) == 0 )
  {
    v19 = 0;
    while ( 1 )
    {
      v20 = *(_DWORD *)(v3 + 24);
      if ( (int)v19 >= (int)v20 )
        break;
      if ( v19 >= v20 )
        goto LABEL_43;
      v2 = *(_QWORD *)(v3 + 8LL * (int)v19 + 32);
      if ( v2 == 0 )
        goto LABEL_42;
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v2, 0);
      if ( (v2 & 1) != 0 )
      {
        v21 = *(_QWORD *)(a1 + 88);
        if ( v21 == 0 )
          goto LABEL_42;
        if ( v19 >= *(_DWORD *)(v21 + 24) )
          goto LABEL_43;
        v2 = *(_QWORD *)(v21 + 8LL * (int)v19 + 32);
        if ( v2 == 0 )
          goto LABEL_42;
        v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v2, 0, 0);
        v22 = *(_QWORD *)(a1 + 120);
        if ( v22 == 0 )
          goto LABEL_42;
        if ( v19 >= *(_DWORD *)(v22 + 24) )
          goto LABEL_43;
        *(_BYTE *)(v22 + (int)v19 + 32) = 1;
      }
      v3 = *(_QWORD *)(a1 + 88);
      ++v19;
      if ( v3 == 0 )
        goto LABEL_42;
    }
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 == 0 )
    goto LABEL_42;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_updateMode)(v2, 0);
  v8 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 84) = v2;
  if ( v8 == 0 )
    goto LABEL_42;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__set_updateMode)(v8, 1, 0);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 == 0 )
    goto LABEL_42;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v2, 0);
  if ( (v2 & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 56);
    if ( v2 == 0 )
      goto LABEL_42;
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v2, 0, 0);
    *(_BYTE *)(a1 + 128) = 1;
  }
  v9 = *(_QWORD *)(a1 + 64);
  if ( v9 == 0 )
    goto LABEL_42;
  v10 = 0;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v9 + 24);
    if ( (int)v10 >= v11 )
      break;
    if ( (unsigned int)v10 >= v11 )
      goto LABEL_43;
    v2 = *(_QWORD *)(v9 + 8 * v10 + 32);
    if ( v2 != 0 )
    {
      v2 = ((__int64 (__fastcall *)(float, float))RootMotion_FinalIK_RagdollUtility_Rigidbone__WakeUp)(
             *(float *)(a1 + 48),
             *(float *)(a1 + 52));
      v9 = *(_QWORD *)(a1 + 64);
      ++v10;
      if ( v9 != 0 )
        continue;
    }
    goto LABEL_42;
  }
  v12 = *(_QWORD *)(a1 + 96);
  if ( v12 == 0 )
    goto LABEL_42;
  v13 = *(_DWORD *)(v12 + 24);
  if ( v13 >= 1 )
  {
    v14 = *(_QWORD *)(a1 + 88);
    v15 = 0;
    while ( v14 != 0 )
    {
      if ( v15 >= *(_DWORD *)(v14 + 24) )
        goto LABEL_43;
      v16 = (int)v15;
      v17 = *(_QWORD *)(v14 + 8LL * (int)v15 + 32);
      if ( v17 == 0 )
        break;
      if ( v13 == v15 )
        goto LABEL_43;
      ++v15;
      *(_BYTE *)(v12 + v16 + 32) = *(_BYTE *)(v17 + 32);
      *(_BYTE *)(v17 + 32) = 0;
      if ( (v13 & ~(v13 >> 31)) == v15 )
        goto LABEL_29;
    }
    goto LABEL_42;
  }
LABEL_29:
  *(_BYTE *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 104) = 1065353216;
  *(_QWORD *)&result = 1065353216;
  return result;
}


// ===== RootMotion.FinalIK.RagdollUtility :: private void OnDestroy()
// RVA 0x2EE68B8-0x2EE69EC
void __fastcall RootMotion_FinalIK_RagdollUtility__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x20
  __int64 v6; // x21
  __int64 v7; // x22
  _QWORD *v8; // x0
  __int64 v9; // x1
  __int64 v10; // x0

  if ( (byte_6E343DF[503] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_RagdollUtility_AfterLastIK__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[503] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 == 0
      || (v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 424LL))(
                 v3,
                 *(_QWORD *)(*(_QWORD *)v3 + 432LL))) == 0 )
    {
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_RagdollUtility___ctor(v10);
      return;
    }
    v5 = (_QWORD *)(v4 + 64);
    v6 = *(_QWORD *)(v4 + 64);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
      v7,
      a1,
      M_Method_RootMotion_FinalIK_RagdollUtility_AfterLastIK__,
      0);
    v8 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v6, v7, 0);
    if ( v8 != nullptr )
    {
      v9 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
      if ( *v8 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo || (*v5 = v8, *v8 != v9) )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v8);
        return;
      }
    }
    else
    {
      *v5 = 0;
    }
    JUMPOUT(0x2D838E4);
  }
}


// ===== RootMotion.FinalIK.RagdollUtility :: public void .ctor()
// RVA 0x2EE69EC-0x2EE6B20
void __fastcall RootMotion_FinalIK_RagdollUtility___ctor(__int64 a1)
{
  __int64 v7; // x0

  if ( (byte_6E343DF[504] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RagdollUtility_Child___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IK___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RagdollUtility_Rigidbone___TypeInfo);
    byte_6E343DF[504] = 1;
  }
  __asm { FMOV            V0.2S, #1.0 }
  v7 = M_RootMotion_FinalIK_RagdollUtility_Rigidbone___TypeInfo;
  *(_DWORD *)(a1 + 40) = 1045220557;
  *(_QWORD *)(a1 + 48) = _D0;
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v7, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_RootMotion_FinalIK_RagdollUtility_Child___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_RootMotion_FinalIK_IK___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  JUMPOUT(0x62F49EC);
}


// ===== RagdollUtility.Rigidbone :: public void .ctor(Rigidbody r)
// RVA 0x2EE5ACC-0x2EE5C74
void __fastcall RootMotion_FinalIK_RagdollUtility_Rigidbone___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 *v6; // x20
  __int64 v7; // x0
  __int64 *v8; // x21
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x21
  float v13; // s0
  int v14; // s1
  int v15; // s2
  int v16; // s1
  int v17; // s2
  int v18; // s3
  __int64 v19; // x0

  if ( (byte_6E343DF[505] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Joint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[505] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  if ( a2 == 0 )
    goto LABEL_16;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
  *(_QWORD *)(a1 + 24) = v5;
  v6 = (__int64 *)(a1 + 24);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v5);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 == 0 )
    goto LABEL_16;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         v4,
         M_Method_UnityEngine_Component_GetComponent_Joint___);
  *(_QWORD *)(a1 + 40) = v7;
  v8 = (__int64 *)(a1 + 40);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v7);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 == 0 )
    goto LABEL_16;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         v4,
         M_Method_UnityEngine_Component_GetComponent_Collider___);
  *(_QWORD *)(a1 + 32) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v9);
  v10 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
  {
    v4 = *v8;
    if ( *v8 == 0 )
      goto LABEL_16;
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v4, 0);
    *(_QWORD *)(a1 + 48) = v11;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v11);
    v12 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(_BYTE *)(a1 + 56) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                            v12,
                            0,
                            0)
                        & 1;
  }
  v4 = *v6;
  if ( *v6 != 0 )
  {
    v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    v4 = *(_QWORD *)(a1 + 24);
    *(float *)(a1 + 92) = v13;
    *(_DWORD *)(a1 + 96) = v14;
    *(_DWORD *)(a1 + 100) = v15;
    if ( v4 != 0 )
    {
      *(float *)(a1 + 104) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v4, 0);
      *(_DWORD *)(a1 + 108) = v16;
      *(_DWORD *)(a1 + 112) = v17;
      *(_DWORD *)(a1 + 116) = v18;
      return;
    }
  }
LABEL_16:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  RootMotion_FinalIK_RagdollUtility_Child___ctor(v19);
}


// ===== RagdollUtility.Child :: public void .ctor(Transform transform)
// RVA 0x2EE5C74-0x2EE5CE0
void __fastcall RootMotion_FinalIK_RagdollUtility_Child___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  float v5; // s0
  __int64 v6; // x0
  int v7; // s1
  int v8; // s2
  int v9; // s1
  int v10; // s2
  int v11; // s3
  __int64 v12; // x0

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0
    && (v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v4, 0),
        v6 = *(_QWORD *)(a1 + 16),
        *(float *)(a1 + 24) = v5,
        *(_DWORD *)(a1 + 28) = v7,
        *(_DWORD *)(a1 + 32) = v8,
        v6 != 0) )
  {
    *(float *)(a1 + 36) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v6, 0);
    *(_DWORD *)(a1 + 40) = v9;
    *(_DWORD *)(a1 + 44) = v10;
    *(_DWORD *)(a1 + 48) = v11;
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22___ctor(v12);
  }
}


// ===== RagdollUtility.<DisableRagdollSmooth> :: public void .ctor(int <>1__state)
// RVA 0x2EE5CE0-0x2EE5D08
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== RagdollUtility.Rigidbone :: public void WakeUp(float velocityWeight, float angularVelocityWeight)
// RVA 0x2EE6454-0x2EE6688
__int64 __fastcall RootMotion_FinalIK_RagdollUtility_Rigidbone__WakeUp(
        __int64 a1,
        float a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        float32x2_t a13,
        unsigned __int64 a14)
{
  int v15; // w8
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x0
  int32x2_t v21; // d0
  __int64 v22; // x0
  float v23; // s2
  double v24; // d0
  float v25; // s0
  float v26; // s1
  float v27; // s2
  float v28; // s3
  __int64 v29; // x8
  int v30; // s5
  __int64 v31; // x20
  unsigned int v32; // s0
  long double v33; // q2
  float v34; // s8
  float v35; // s9
  long double v36; // q0
  float v37; // s10
  float v38; // s11
  float v39; // s3
  __int64 v40; // x0
  __int64 v42; // x0
  long double v44; // [xsp+0h] [xbp+0h]

  v15 = *(unsigned __int8 *)(a1 + 56);
  a13.n64_u64[0] = 0;
  a14 = 0;
  if ( v15 != 0 )
  {
    v17 = *(_QWORD *)(a1 + 48);
    if ( v17 == 0 )
      goto LABEL_23;
    v18 = *(_QWORD *)(a1 + 40);
    v19 = *(_QWORD *)(a1 + 24);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v17, 0);
    if ( v19 == 0 )
      goto LABEL_23;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v19, 0);
    if ( v18 == 0 )
      goto LABEL_23;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__set_connectedAnchor)(v18, 0);
  }
  v20 = *(_QWORD *)(a1 + 16);
  if ( v20 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v20, 0, 0);
    if ( a2 != 0.0 )
    {
      v22 = *(_QWORD *)(a1 + 16);
      if ( v22 == 0 )
        goto LABEL_23;
      v21.n64_u32[0] = *(_DWORD *)(a1 + 88);
      v23 = *(float *)(a1 + 68) / v21.n64_f32[0];
      v24 = vmul_n_f32(vdiv_f32(*(float32x2_t *)(a1 + 60), vdup_lane_s32(v21, 0)), a2).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
        v22,
        0,
        v24,
        *((float *)&v24 + 1),
        v23 * a2);
    }
    if ( a3 != 0.0 )
    {
      HIDWORD(a14) = 0;
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v25 = *(float *)(a1 + 72);
      v26 = *(float *)(a1 + 76);
      v27 = *(float *)(a1 + 80);
      v28 = *(float *)(a1 + 84);
      v29 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v30 = *(_DWORD *)(v29 + 8);
      a13.n64_u64[0] = *(unsigned __int64 *)v29;
      LODWORD(a14) = v30;
      ((void (__fastcall *)(float32x2_t *, char *, _QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToAxisAngleRad)(
        &a13,
        (char *)&a14 + 4,
        0,
        v25,
        v26,
        v27,
        v28);
      v31 = *(_QWORD *)(a1 + 16);
      *(float *)&v32 = (float)((float)(*((float *)&a14 + 1) * 57.296) * 0.017453) / *(float *)(a1 + 88);
      *(float32x2_t *)&v33 = vmul_n_f32(a13, *(float *)&v32 * a3);
      v34 = (float)(*(float *)&v32 * a3) * *(float *)&a14;
      a14 = __PAIR64__(v32, LODWORD(v34));
      v44 = v33;
      a13.n64_u64[0] = *(unsigned __int64 *)&v33;
      if ( v31 == 0 )
        goto LABEL_23;
      v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_maxAngularVelocity)(v31, 0);
      if ( byte_6E343DF[147] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[147] = 1;
      }
      v36 = v44;
      v37 = *((float *)&v44 + 1);
      v38 = (float)(v34 * v34)
          + (float)(vmul_f32(*(float32x2_t *)&v36, *(float32x2_t *)&v36).n64_f32[0]
                  + vmuls_lane_f32(*((float *)&v44 + 1), *(float32x2_t *)&v44, 1));
      if ( v38 > (float)(v35 * v35) )
      {
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v36 = v44;
        }
        v39 = sqrtf(v38);
        *(float *)&v36 = (float)(*(float *)&v36 / v39) * v35;
        v37 = (float)(*((float *)&v44 + 1) / v39) * v35;
        v34 = (float)(v34 / v39) * v35;
      }
      ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
        v31,
        0,
        v36,
        v37,
        v34);
    }
    v40 = *(_QWORD *)(a1 + 16);
    if ( v40 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__WakeUp)(v40, 0);
  }
LABEL_23:
  v42 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_RagdollUtility_Rigidbone__RecordVelocity(v42);
}


// ===== RagdollUtility.Rigidbone :: public void RecordVelocity()
// RVA 0x2EE6688-0x2EE675C
void __fastcall RootMotion_FinalIK_RagdollUtility_Rigidbone__RecordVelocity(__int64 a1)
{
  __int64 v2; // x0
  float32x2_t v3; // d0
  __int64 v4; // x0
  unsigned __int32 v5; // s1
  float v6; // s2
  float v7; // s1
  float v8; // s0
  __int64 v9; // x0
  int v10; // s1
  int v11; // s2
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float v15; // s11
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s3
  __int64 v20; // x0
  int v21; // s0
  int v22; // s1
  int v23; // s2
  int v24; // s3
  int v25; // s1
  int v26; // s2
  int v27; // s3
  __int64 v28; // x0

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_6;
  v3.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
  v4 = *(_QWORD *)(a1 + 24);
  v3.n64_u32[1] = v5;
  v7 = v6 - *(float *)(a1 + 100);
  *(float32x2_t *)(a1 + 60) = vsub_f32(v3, *(float32x2_t *)(a1 + 92));
  *(float *)(a1 + 68) = v7;
  if ( v4 == 0 )
    goto LABEL_6;
  v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
  v9 = *(_QWORD *)(a1 + 24);
  *(float *)(a1 + 92) = v8;
  *(_DWORD *)(a1 + 96) = v10;
  *(_DWORD *)(a1 + 100) = v11;
  if ( v9 == 0 )
    goto LABEL_6;
  v13 = *(float *)(a1 + 112);
  v12 = *(float *)(a1 + 116);
  v15 = *(float *)(a1 + 104);
  v14 = *(float *)(a1 + 108);
  v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v9, 0);
  RootMotion_QuaTools__FromToRotation(v15, v14, v13, v12, v16, v17, v18, v19);
  v20 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 72) = v21;
  *(_DWORD *)(a1 + 76) = v22;
  *(_DWORD *)(a1 + 80) = v23;
  *(_DWORD *)(a1 + 84) = v24;
  if ( v20 != 0 )
  {
    *(float *)(a1 + 104) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v20, 0);
    *(_DWORD *)(a1 + 108) = v25;
    *(_DWORD *)(a1 + 112) = v26;
    *(_DWORD *)(a1 + 116) = v27;
    *(float *)(a1 + 88) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  }
  else
  {
LABEL_6:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_RagdollUtility_Child__StoreLocalState(v28);
  }
}


// ===== RagdollUtility.Child :: public void StoreLocalState()
// RVA 0x2EE675C-0x2EE67A0
void __fastcall RootMotion_FinalIK_RagdollUtility_Child__StoreLocalState(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  int v7; // s1
  int v8; // s2
  int v9; // s3
  __int64 v10; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0
    && (v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v2, 0),
        v4 = *(_QWORD *)(a1 + 16),
        *(float *)(a1 + 24) = v3,
        *(_DWORD *)(a1 + 28) = v5,
        *(_DWORD *)(a1 + 32) = v6,
        v4 != 0) )
  {
    *(float *)(a1 + 36) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v4, 0);
    *(_DWORD *)(a1 + 40) = v7;
    *(_DWORD *)(a1 + 44) = v8;
    *(_DWORD *)(a1 + 48) = v9;
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_RagdollUtility_Child__FixTransform(v10);
  }
}


// ===== RagdollUtility.Child :: public void FixTransform(float weight)
// RVA 0x2EE67A0-0x2EE68B8
__int64 __fastcall RootMotion_FinalIK_RagdollUtility_Child__FixTransform(__int64 result, float a2)
{
  __int64 v3; // x20
  __int64 v4; // x19
  float v5; // s0
  float v6; // s1
  float v7; // s2
  float v8; // s3
  __int64 v9; // x0

  if ( a2 > 0.0 )
  {
    v3 = *(_QWORD *)(result + 16);
    v4 = result;
    if ( a2 >= 1.0 )
    {
      if ( v3 != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
          *(_QWORD *)(result + 16),
          0,
          *(float *)(result + 24),
          *(float *)(result + 28),
          *(float *)(result + 32));
        if ( *(_QWORD *)(v4 + 16) != 0 )
UnityEngine_Transform$$set_localRotation:
          JUMPOUT(0x630165C);
      }
    }
    else if ( v3 != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(*(_QWORD *)(result + 16), 0);
      v8 = 1.0;
      if ( a2 <= 1.0 )
        v8 = a2;
      if ( a2 < 0.0 )
        v8 = 0.0;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
        v3,
        0,
        v5 + (float)(v8 * (float)(*(float *)(v4 + 24) - v5)),
        v6 + (float)(v8 * (float)(*(float *)(v4 + 28) - v6)),
        v7 + (float)(v8 * (float)(*(float *)(v4 + 32) - v7)));
      if ( *(_QWORD *)(v4 + 16) != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(*(_QWORD *)(v4 + 16), 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
        goto UnityEngine_Transform$$set_localRotation;
      }
    }
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_RagdollUtility__OnDestroy(v9);
  }
  return result;
}


// ===== RagdollUtility.<DisableRagdollSmooth> :: private void System.IDisposable.Dispose()
// RVA 0x2EE6B20-0x2EE6B24
void RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22__System_IDisposable_Dispose()
{
  ;
}


// ===== RagdollUtility.<DisableRagdollSmooth> :: private bool MoveNext()
// RVA 0x2EE6B24-0x2EE6D1C
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22__MoveNext(__int64 a1)
{
  int v1; // w8
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x21
  int v7; // w9
  __int64 v8; // x8
  int v9; // w20
  __int64 v10; // x8
  unsigned int v11; // w21
  unsigned int v12; // w9
  __int64 v13; // x10
  char v14; // w11
  __int64 v15; // x10
  float v16; // s8
  float v17; // s9
  long double v18; // q0
  float v19; // s0
  __int64 v20; // x0

  v1 = *(_DWORD *)(a1 + 16);
  result = 0;
  if ( v1 == 2 )
  {
    v9 = -1;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v1 == 1 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v4 == 0 )
        goto LABEL_28;
    }
    else
    {
      if ( v1 != 0 )
        return result;
      *(_DWORD *)(a1 + 16) = -1;
      if ( v4 == 0 )
        goto LABEL_28;
      v5 = *(_QWORD *)(v4 + 64);
      if ( v5 == 0 )
        goto LABEL_28;
      v6 = 0;
      while ( 1 )
      {
        v7 = *(_DWORD *)(v5 + 24);
        if ( (int)v6 >= v7 )
          break;
        if ( (unsigned int)v6 >= v7 )
          goto LABEL_41;
        v8 = *(_QWORD *)(v5 + 8 * v6 + 32);
        if ( v8 != 0 )
        {
          result = *(_QWORD *)(v8 + 16);
          if ( result != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
                       result,
                       1,
                       0);
            v5 = *(_QWORD *)(v4 + 64);
            ++v6;
            if ( v5 != 0 )
              continue;
          }
        }
        goto LABEL_28;
      }
      v10 = *(_QWORD *)(v4 + 88);
      if ( v10 != 0 )
      {
        v11 = 0;
        while ( 1 )
        {
          v12 = *(_DWORD *)(v10 + 24);
          if ( (int)v11 >= (int)v12 )
            goto LABEL_29;
          if ( v11 >= v12 )
            break;
          v13 = *(_QWORD *)(v4 + 96);
          if ( v13 == 0 )
            goto LABEL_28;
          if ( v11 >= *(_DWORD *)(v13 + 24) )
            break;
          result = *(_QWORD *)(v10 + 8LL * (int)v11 + 32);
          if ( result == 0 )
            goto LABEL_28;
          v14 = *(_BYTE *)(v13 + (int)v11 + 32);
          v15 = *(_QWORD *)(v4 + 120);
          *(_BYTE *)(result + 32) = v14;
          if ( v15 == 0 )
            goto LABEL_28;
          if ( v11 >= *(_DWORD *)(v15 + 24) )
            break;
          if ( *(_BYTE *)(v15 + (int)v11 + 32) != 0 )
          {
            result = ((__int64 (*)(void))UnityEngine_Behaviour__set_enabled)();
            v10 = *(_QWORD *)(v4 + 88);
          }
          ++v11;
          if ( v10 == 0 )
            goto LABEL_28;
        }
LABEL_41:
        v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22__System_Collections_Generic_IEnumerator_System_Object__get_Current(v20);
      }
      while ( 1 )
      {
        do
        {
LABEL_28:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_29:
          result = *(_QWORD *)(v4 + 56);
        }
        while ( result == 0 );
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__set_updateMode)(
          result,
          *(unsigned int *)(v4 + 84),
          0);
        if ( *(_BYTE *)(v4 + 128) == 0 )
          break;
        result = *(_QWORD *)(v4 + 56);
        if ( result != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(result, 1, 0);
          *(_BYTE *)(v4 + 128) = 0;
          break;
        }
      }
    }
    v16 = *(float *)(v4 + 104);
    if ( v16 <= 0.0 )
    {
      v9 = 2;
    }
    else
    {
      v17 = *(float *)(v4 + 40);
      v18 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v19 = ((float (__fastcall *)(__int64, _QWORD, float, double, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
              v4 + 108,
              0,
              v16,
              0.0,
              v17,
              INFINITY,
              *(float *)&v18);
      if ( v19 < 0.001 )
        v19 = 0.0;
      *(float *)(v4 + 104) = v19;
      v9 = 1;
    }
    *(_QWORD *)(a1 + 24) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
    result = 1;
  }
  *(_DWORD *)(a1 + 16) = v9;
  return result;
}


// ===== RagdollUtility.<DisableRagdollSmooth> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2EE6D1C-0x2EE6D24
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RagdollUtility.<DisableRagdollSmooth> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2EE6D24-0x2EE6D5C
__int64 RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22__System_Collections_IEnumerator_get_Current(v3);
}


// ===== RagdollUtility.<DisableRagdollSmooth> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2EE6D5C-0x2EE6D64
__int64 __fastcall RootMotion_FinalIK_RagdollUtility__DisableRagdollSmooth_d__22__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


