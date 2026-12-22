// ===== RootMotion.FinalIK.FingerRig :: public bool get_initiated()
// RVA 0x2E974F4-0x2E974FC
__int64 __fastcall RootMotion_FinalIK_FingerRig__get_initiated(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 72);
}


// ===== RootMotion.FinalIK.FingerRig :: private void set_initiated(bool value)
// RVA 0x2E974FC-0x2E97504
__int64 __fastcall RootMotion_FinalIK_FingerRig__set_initiated(__int64 result, char a2)
{
  *(_BYTE *)(result + 72) = a2;
  return result;
}


// ===== RootMotion.FinalIK.FingerRig :: public bool IsValid(ref string errorMessage)
// RVA 0x2E97504-0x2E97580
__int64 __fastcall RootMotion_FinalIK_FingerRig__IsValid(__int64 IsValid, _QWORD *a2)
{
  __int64 v2; // x20
  int v3; // w8
  bool v4; // w21
  __int64 v6; // x22
  _QWORD *v7; // x0
  __int64 v9; // x0

  v2 = *(_QWORD *)(IsValid + 64);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    v4 = v3 < 1;
    if ( v3 < 1 )
      return v4;
    v6 = 0;
    while ( (unsigned int)v6 < v3 )
    {
      v7 = *(_QWORD **)(v2 + 32 + 8 * v6);
      if ( v7 == nullptr )
        goto LABEL_9;
      IsValid = RootMotion_FinalIK_Finger__IsValid(v7, a2);
      if ( (IsValid & 1) != 0 )
      {
        v3 = *(_DWORD *)(v2 + 24);
        v4 = (int)++v6 >= v3;
        if ( (int)v6 < v3 )
          continue;
      }
      return v4;
    }
  }
  else
  {
LABEL_9:
    IsValid = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(IsValid);
  return RootMotion_FinalIK_FingerRig__AutoDetect(v9);
}


// ===== RootMotion.FinalIK.FingerRig :: public void AutoDetect()
// RVA 0x2E97580-0x2E97804
__int64 __fastcall RootMotion_FinalIK_FingerRig__AutoDetect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x0
  _QWORD *v12; // x20
  int v13; // w21
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  _QWORD *v22; // x22
  __int64 v23; // x0
  __int64 v24; // x9
  __int64 v25; // x1
  _DWORD *v26; // x8
  _DWORD *v27; // x28
  char *v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x2

  if ( (byte_6E343DF[100] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_Finger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Finger___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Finger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[100] = 1;
  }
  a10 = 0;
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_RootMotion_FinalIK_Finger___TypeInfo, 0);
  *(_QWORD *)(a1 + 64) = v11;
  v12 = (_QWORD *)(a1 + 64);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v11);
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0) == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v13 = 0;
  __asm { FMOV            V8.2S, #1.0 }
  while ( 1 )
  {
    result = ((__int64 (*)(void))UnityEngine_Transform__get_childCount)();
    if ( v13 >= (int)result )
      return result;
    a10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v20 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v20, (unsigned int)v13, 0);
    RootMotion_FinalIK_FingerRig__AddChildrenRecursive(v21, v21, &a10);
    if ( a10 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( (unsigned __int64)*(unsigned int *)(a10 + 24) - 3 <= 1 )
    {
      v22 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_Finger_TypeInfo);
      v22[2] = _D8;
      v23 = ((__int64 (*)(void))System_Object___ctor)();
      if ( a10 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( *(_DWORD *)(a10 + 24) == 0 )
        goto LABEL_28;
      v22[4] = *(_QWORD *)(a10 + 32);
      v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v22 + 4);
      if ( a10 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( (*(_DWORD *)(a10 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_28;
      v22[5] = *(_QWORD *)(a10 + 40);
      v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v22 + 5);
      if ( a10 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v24 = *(unsigned int *)(a10 + 24);
      if ( v24 == 3 )
      {
        v25 = *(_QWORD *)(a10 + 48);
      }
      else
      {
        if ( (unsigned int)v24 <= 2 )
          goto LABEL_28;
        v22[6] = *(_QWORD *)(a10 + 48);
        v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v22 + 6);
        if ( a10 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( (*(_DWORD *)(a10 + 24) & 0xFFFFFFFC) == 0 )
        {
LABEL_28:
          v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_29:
          v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v23);
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
          return RootMotion_FinalIK_FingerRig__AddChildrenRecursive(v30, v31, v32);
        }
        v25 = *(_QWORD *)(a10 + 56);
      }
      v22[7] = v25;
      ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v22 + 7);
      v26 = (_DWORD *)*v12;
      *((_DWORD *)v22 + 4) = 1065353216;
      if ( v26 == nullptr )
        return ((__int64 (*)(void))unk_2D83BE0)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_object_)(
        a1 + 64,
        (unsigned int)(v26[6] + 1),
        M_Method_System_Array_Resize_Finger___);
      v27 = (_DWORD *)*v12;
      if ( *v12 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v23 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
      if ( v23 == 0 )
        goto LABEL_29;
      if ( v27[6] == 0 )
        goto LABEL_28;
      v28 = (char *)v27 + ((__int64)(((unsigned __int64)(unsigned int)v27[6] << 32) - 0x100000000LL) >> 29);
      *((_QWORD *)v28 + 4) = v22;
      ((void (__fastcall *)(char *, _QWORD *))unk_2D838E4)(v28 + 32, v22);
    }
    ++v13;
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0) == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.FingerRig :: private void AddChildrenRecursive(Transform parent, ref Transform[] array)
// RVA 0x2E97804-0x2E978F4
__int64 __fastcall RootMotion_FinalIK_FingerRig__AddChildrenRecursive(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  _DWORD *v6; // x25
  char *v7; // x0
  __int64 result; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  while ( 1 )
  {
    if ( (byte_6E343DF[103] & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_Transform___);
      byte_6E343DF[103] = 1;
    }
    if ( *(_QWORD *)a3 == 0 )
      break;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_object_)(
           a3,
           (unsigned int)(*(_DWORD *)(*(_QWORD *)a3 + 24LL) + 1),
           M_Method_System_Array_Resize_Transform___);
    v6 = *(_DWORD **)a3;
    if ( *(_QWORD *)a3 == 0 )
      break;
    if ( a2 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
      if ( v5 == 0 )
        goto LABEL_14;
    }
    if ( v6[6] == 0 )
      goto LABEL_13;
    v7 = (char *)v6 + ((__int64)(((unsigned __int64)(unsigned int)v6[6] << 32) - 0x100000000LL) >> 29);
    *((_QWORD *)v7 + 4) = a2;
    ((void (__fastcall *)(char *, __int64))unk_2D838E4)(v7 + 32, a2);
    if ( a2 == 0 )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(a2, 0);
    if ( (_DWORD)result != 1 )
      return result;
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(a2, 0, 0);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_13:
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
LABEL_14:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v5);
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v9, 0);
  return RootMotion_FinalIK_FingerRig__AddFinger(v10);
}


// ===== RootMotion.FinalIK.FingerRig :: public void AddFinger(Transform bone1, Transform bone2, Transform bone3, Transform tip, Transform target)
// RVA 0x2E978F4-0x2E97AA8
__int64 __fastcall RootMotion_FinalIK_FingerRig__AddFinger(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v12; // x0
  _QWORD *v18; // x20
  __int64 result; // x0
  __int64 v20; // x8
  _DWORD **v21; // x21
  _DWORD *v22; // x22
  char *v23; // x0
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  _DWORD *v30; // x8
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (byte_6E343DF[101] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_Finger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Finger_TypeInfo);
    byte_6E343DF[101] = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_Finger_TypeInfo);
  __asm { FMOV            V0.2S, #1.0 }
  v18 = (_QWORD *)v12;
  *(_QWORD *)(v12 + 16) = _D0;
  ((void (*)(void))System_Object___ctor)();
  v18[4] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v18 + 4, a2);
  v18[5] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v18 + 5, a3);
  v18[6] = a4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v18 + 6, a4);
  v18[7] = a5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v18 + 7, a5);
  v18[8] = a6;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v18 + 8, a6);
  v21 = (_DWORD **)(a1 + 64);
  v20 = *(_QWORD *)(a1 + 64);
  if ( v20 == 0 )
    goto LABEL_14;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_object_)(
             a1 + 64,
             (unsigned int)(*(_DWORD *)(v20 + 24) + 1),
             M_Method_System_Array_Resize_Finger___);
  v22 = *v21;
  if ( *v21 == nullptr )
    goto LABEL_14;
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
  if ( result == 0 )
  {
LABEL_16:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v32, 0);
    return RootMotion_FinalIK_FingerRig__RemoveFinger(v33);
  }
  if ( v22[6] == 0 )
    goto LABEL_15;
  v23 = (char *)v22 + ((__int64)(((unsigned __int64)(unsigned int)v22[6] << 32) - 0x100000000LL) >> 29);
  *((_QWORD *)v23 + 4) = v18;
  ((void (__fastcall *)(char *, _QWORD *))unk_2D838E4)(v23 + 32, v18);
  *(_BYTE *)(a1 + 72) = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( *(_QWORD *)(a1 + 64) == 0 )
    goto LABEL_14;
  result = RootMotion_FinalIK_Finger__Initiate((__int64)v18, result, v24, v25, v26, v27, v28, v29);
  v30 = *v21;
  if ( *v21 == nullptr )
    goto LABEL_14;
  if ( v30[6] == 0 )
  {
LABEL_15:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_16;
  }
  v31 = *(_QWORD *)((char *)v30 + ((__int64)(((unsigned __int64)(unsigned int)v30[6] << 32) - 0x100000000LL) >> 29) + 32);
  if ( v31 == 0 )
  {
LABEL_14:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    goto LABEL_15;
  }
  if ( *(_BYTE *)(v31 + 72) != 0 )
    *(_BYTE *)(a1 + 72) = 1;
  return result;
}


// ===== RootMotion.FinalIK.FingerRig :: public void RemoveFinger(int index)
// RVA 0x2E97AA8-0x2E97C38
__int64 __fastcall RootMotion_FinalIK_FingerRig__RemoveFinger(__int64 a1, int a2)
{
  __int64 v4; // x8
  __int64 *v5; // x19
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  unsigned __int64 v11; // x22
  unsigned int v12; // w23
  __int64 v13; // x24
  __int64 v14; // x25
  unsigned __int64 v15; // x9
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (byte_6E343DF[102] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Finger___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RemoveFinger_index_out_of_bounds_);
    byte_6E343DF[102] = 1;
  }
  if ( (a2 & 0x80000000) == 0 )
  {
    v5 = (__int64 *)(a1 + 64);
    v4 = *(_QWORD *)(a1 + 64);
    if ( v4 == 0 )
      goto LABEL_20;
    v6 = *(_QWORD *)(v4 + 24);
    if ( (int)v6 > a2 )
    {
      if ( (unsigned int)v6 == 1 )
      {
        *v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_RootMotion_FinalIK_Finger___TypeInfo, 0);
        goto LABEL_24;
      }
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
             M_RootMotion_FinalIK_Finger___TypeInfo,
             (unsigned int)(v6 - 1));
      v10 = *v5;
      if ( *v5 == 0 )
      {
LABEL_20:
        ((void (*)(void))unk_2D83BE0)();
LABEL_21:
        *v5 = a1;
LABEL_24:
        JUMPOUT(0x2D838E4);
      }
      a1 = v9;
      v11 = 0;
      v12 = 0;
      v13 = v9 + 32;
      v14 = (unsigned int)a2;
      while ( 1 )
      {
        v15 = *(unsigned int *)(v10 + 24);
        if ( (__int64)v11 >= (int)v15 )
          goto LABEL_21;
        if ( v14 != v11 )
          break;
LABEL_19:
        ++v11;
        if ( v10 == 0 )
          goto LABEL_20;
      }
      if ( v11 < v15 )
      {
        if ( a1 == 0 )
          goto LABEL_20;
        v16 = *(_QWORD *)(v10 + 8 * v11 + 32);
        if ( v16 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)a1 + 64LL));
          if ( v17 == 0 )
            goto LABEL_23;
        }
        if ( v12 < *(_DWORD *)(a1 + 24) )
        {
          *(_QWORD *)(a1 + 8LL * (int)v12 + 32) = v16;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 8LL * (int)v12, v16);
          v10 = *v5;
          ++v12;
          goto LABEL_19;
        }
      }
      v17 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_23:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
      return RootMotion_FinalIK_FingerRig__InitiateSolver(v19);
    }
  }
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  return RootMotion_Warning__Log_0(StringLiteral_RemoveFinger_index_out_of_bounds_, v7, 0);
}


// ===== RootMotion.FinalIK.FingerRig :: protected override void InitiateSolver()
// RVA 0x2E97C38-0x2E97CE0
__int64 __fastcall RootMotion_FinalIK_FingerRig__InitiateSolver(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x19
  signed int v4; // w10
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x10
  __int64 v15; // x0

  v1 = *(_QWORD *)(result + 64);
  *(_BYTE *)(result + 72) = 1;
  if ( v1 == 0 )
  {
LABEL_13:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_14:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_FingerRig__UpdateFingerSolvers(v15);
  }
  LODWORD(v2) = *(_DWORD *)(v1 + 24);
  if ( (int)v2 >= 1 )
  {
    v3 = result;
    v4 = 0;
    while ( v4 < (unsigned int)v2 )
    {
      v5 = v4;
      v6 = *(_QWORD *)(v1 + 8LL * v4 + 32);
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
      if ( v6 == 0 )
        goto LABEL_13;
      result = RootMotion_FinalIK_Finger__Initiate(v6, v7, v8, v9, v10, v11, v12, v13);
      v1 = *(_QWORD *)(v3 + 64);
      if ( v1 == 0 )
        goto LABEL_13;
      v2 = *(_QWORD *)(v1 + 24);
      if ( (unsigned int)v5 >= (unsigned int)v2 )
        goto LABEL_14;
      v14 = *(_QWORD *)(v1 + 8 * v5 + 32);
      if ( v14 == 0 )
        goto LABEL_13;
      if ( *(_BYTE *)(v14 + 72) == 0 )
        *(_BYTE *)(v3 + 72) = 0;
      v4 = v5 + 1;
      if ( (int)v5 + 1 >= (int)v2 )
        return result;
    }
    goto LABEL_14;
  }
  return result;
}


// ===== RootMotion.FinalIK.FingerRig :: public void UpdateFingerSolvers()
// RVA 0x2E97CE0-0x2E97D4C
__int64 __fastcall RootMotion_FinalIK_FingerRig__UpdateFingerSolvers(__int64 result)
{
  __int64 v1; // x20
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0

  v1 = *(_QWORD *)(result + 64);
  if ( v1 == 0 )
  {
LABEL_8:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_FingerRig__FixFingerTransforms(v6);
  }
  v2 = *(_DWORD *)(v1 + 24);
  if ( v2 >= 1 )
  {
    v3 = result;
    v4 = 0;
    while ( (unsigned int)v4 < v2 )
    {
      v5 = *(_QWORD *)(v1 + 32 + 8 * v4);
      if ( v5 == 0 )
        goto LABEL_8;
      result = RootMotion_FinalIK_Finger__Update(v5, *(float *)(v3 + 60));
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)++v4 >= v2 )
        return result;
    }
    goto LABEL_9;
  }
  return result;
}


// ===== RootMotion.FinalIK.FingerRig :: public void FixFingerTransforms()
// RVA 0x2E97D4C-0x2E97DB4
__int64 __fastcall RootMotion_FinalIK_FingerRig__FixFingerTransforms(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  if ( *(float *)(result + 60) > 0.0 )
  {
    v1 = *(_QWORD *)(result + 64);
    if ( v1 == 0 )
    {
LABEL_9:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_10:
      v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return RootMotion_FinalIK_FingerRig__StoreDefaultLocalState(v5);
    }
    v2 = *(_DWORD *)(v1 + 24);
    if ( v2 >= 1 )
    {
      v3 = 0;
      while ( (unsigned int)v3 < v2 )
      {
        v4 = *(_QWORD *)(v1 + 32 + 8 * v3);
        if ( v4 == 0 )
          goto LABEL_9;
        result = RootMotion_FinalIK_Finger__FixTransforms(v4);
        v2 = *(_DWORD *)(v1 + 24);
        if ( (int)++v3 >= v2 )
          return result;
      }
      goto LABEL_10;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.FingerRig :: public void StoreDefaultLocalState()
// RVA 0x2E97DB4-0x2E97E10
void __fastcall RootMotion_FinalIK_FingerRig__StoreDefaultLocalState(__int64 a1)
{
  __int64 v1; // x19
  int v2; // w8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 == 0 )
  {
LABEL_8:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    RootMotion_FinalIK_FingerRig__UpdateSolver(v5);
    return;
  }
  v2 = *(_DWORD *)(v1 + 24);
  if ( v2 >= 1 )
  {
    v3 = 0;
    while ( (unsigned int)v3 < v2 )
    {
      v4 = *(_QWORD *)(v1 + 32 + 8 * v3);
      if ( v4 == 0 )
        goto LABEL_8;
      RootMotion_FinalIK_Finger__StoreDefaultLocalState(v4);
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)++v3 >= v2 )
        return;
    }
    goto LABEL_9;
  }
}


// ===== RootMotion.FinalIK.FingerRig :: protected override void UpdateSolver()
// RVA 0x2E97E10-0x2E97E14
// attributes: thunk
__int64 __fastcall RootMotion_FinalIK_FingerRig__UpdateSolver(__int64 result)
{
  return RootMotion_FinalIK_FingerRig__UpdateFingerSolvers(result);
}


// ===== RootMotion.FinalIK.FingerRig :: protected override void FixTransforms()
// RVA 0x2E97E14-0x2E97E28
__int64 __fastcall RootMotion_FinalIK_FingerRig__FixTransforms(__int64 result)
{
  if ( *(float *)(result + 60) > 0.0 )
    return RootMotion_FinalIK_FingerRig__FixFingerTransforms(result);
  return result;
}


// ===== RootMotion.FinalIK.FingerRig :: public void .ctor()
// RVA 0x2E97E28-0x2E97E9C
void __fastcall RootMotion_FinalIK_FingerRig___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[104] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Finger___TypeInfo);
    byte_6E343DF[104] = 1;
  }
  v2 = M_RootMotion_FinalIK_Finger___TypeInfo;
  *(_DWORD *)(a1 + 60) = 1065353216;
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_BYTE *)(a1 + 32) = 1;
  JUMPOUT(0x62F49EC);
}


