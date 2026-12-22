// ===== RootMotion.AnimationModifierStack :: private void Start()
// RVA 0x2E81BFC-0x2E81E18
__int64 __fastcall RootMotion_AnimationModifierStack__Start(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x19
  __int64 v4; // x0
  _QWORD *v5; // x20
  __int64 result; // x0
  __int64 v7; // x22
  _QWORD *v8; // x22
  __int64 v9; // t1
  __int64 v10; // x24
  _QWORD *v11; // x0
  _QWORD *v12; // x8
  __int64 v13; // x1
  __int64 v14; // x22
  __int64 v15; // t1
  __int64 v16; // x24
  _QWORD *v17; // x0
  __int64 v18; // x1
  __int64 v19; // x21
  int v20; // w8
  __int64 v21; // x22

  if ( (unk_6E343C0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_AnimationModifierStack_OnBakerStartClip__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_AnimationModifierStack_OnBakerUpdateClip__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Baker_BakerDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Baker___);
    unk_6E343C0 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Animator___);
  a1[5] = v2;
  v3 = a1 + 5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v2);
  v4 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Baker___);
  a1[6] = v4;
  v5 = a1 + 6;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v4);
  v7 = a1[6];
  if ( v7 == 0 )
    goto LABEL_22;
  v9 = *(_QWORD *)(v7 + 112);
  v8 = (_QWORD *)(v7 + 112);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_Baker_BakerDelegate_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD))RootMotion_Baker_BakerDelegate___ctor)(
    v10,
    a1,
    M_Method_RootMotion_AnimationModifierStack_OnBakerStartClip__);
  v11 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v9, v10, 0);
  v12 = v11;
  if ( v11 != nullptr )
  {
    v13 = M_RootMotion_Baker_BakerDelegate_TypeInfo;
    if ( *v11 != M_RootMotion_Baker_BakerDelegate_TypeInfo )
      goto LABEL_13;
    *v8 = v11;
    if ( *v11 != v13 )
      goto LABEL_13;
  }
  else
  {
    *v8 = 0;
  }
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v8, v11);
  v14 = *v5;
  if ( *v5 == 0 )
  {
LABEL_22:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    goto LABEL_23;
  }
  v15 = *(_QWORD *)(v14 + 120);
  v8 = (_QWORD *)(v14 + 120);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_Baker_BakerDelegate_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD))RootMotion_Baker_BakerDelegate___ctor)(
    v16,
    a1,
    M_Method_RootMotion_AnimationModifierStack_OnBakerUpdateClip__);
  v17 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v15, v16, 0);
  v12 = v17;
  if ( v17 == nullptr )
    goto LABEL_14;
  v18 = M_RootMotion_Baker_BakerDelegate_TypeInfo;
  if ( *v17 != M_RootMotion_Baker_BakerDelegate_TypeInfo || (*v8 = v17, *v17 != v18) )
  {
LABEL_13:
    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v12);
LABEL_14:
    *v8 = 0;
  }
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v8, v12);
  v19 = a1[4];
  if ( v19 == 0 )
    goto LABEL_22;
  v20 = *(_DWORD *)(v19 + 24);
  if ( v20 >= 1 )
  {
    v21 = 0;
    while ( (unsigned int)v21 < v20 )
    {
      result = *(_QWORD *)(v19 + 32 + 8 * v21);
      if ( result == 0 )
        goto LABEL_22;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)result + 376LL))(
                 result,
                 *v5,
                 *v3,
                 *(_QWORD *)(*(_QWORD *)result + 384LL));
      v20 = *(_DWORD *)(v19 + 24);
      if ( (int)++v21 >= v20 )
        return result;
    }
LABEL_23:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    JUMPOUT(0x2E81E18);
  }
  return result;
}


// ===== RootMotion.AnimationModifierStack :: private void OnBakerStartClip(AnimationClip clip, float normalizedTime)
// RVA 0x2E81ECC-0x2E81F40
__int64 __fastcall RootMotion_AnimationModifierStack__OnBakerStartClip(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  int v3; // w8
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  float v8; // s0

  v2 = *(_QWORD *)(result + 32);
  if ( v2 == 0 )
  {
LABEL_8:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_AnimationModifierStack__OnBakerUpdateClip(v7, v8);
  }
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    v5 = 0;
    while ( (unsigned int)v5 < v3 )
    {
      v6 = *(_QWORD *)(v2 + 32 + 8 * v5);
      if ( v6 == 0 )
        goto LABEL_8;
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 392LL))(
                 v6,
                 a2,
                 *(_QWORD *)(*(_QWORD *)v6 + 400LL));
      v3 = *(_DWORD *)(v2 + 24);
      if ( (int)++v5 >= v3 )
        return result;
    }
    goto LABEL_9;
  }
  return result;
}


// ===== RootMotion.AnimationModifierStack :: private void OnBakerUpdateClip(AnimationClip clip, float normalizedTime)
// RVA 0x2E81F40-0x2E81FC8
__int64 __fastcall RootMotion_AnimationModifierStack__OnBakerUpdateClip(__int64 result, float a2)
{
  __int64 v2; // x20
  int v3; // w8
  unsigned int v5; // w21
  __int64 v6; // x8
  __int64 v7; // x19
  __int64 v8; // x0

  v2 = *(_QWORD *)(result + 32);
  if ( v2 == 0 )
  {
LABEL_10:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_AnimationModifierStack__LateUpdate(v8);
  }
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    v5 = 0;
    while ( v5 < v3 )
    {
      v6 = v2 + 8LL * (int)v5;
      v7 = *(_QWORD *)(v6 + 32);
      if ( v7 == 0 )
        goto LABEL_10;
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Behaviour__get_enabled)(*(_QWORD *)(v6 + 32), 0);
      if ( (result & 1) != 0 )
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v7 + 408LL))(
                   v7,
                   *(_QWORD *)(*(_QWORD *)v7 + 416LL),
                   a2);
      v3 = *(_DWORD *)(v2 + 24);
      if ( (int)++v5 >= v3 )
        return result;
    }
    goto LABEL_11;
  }
  return result;
}


// ===== RootMotion.AnimationModifierStack :: private void LateUpdate()
// RVA 0x2E81FC8-0x2E82140
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RootMotion_AnimationModifierStack__LateUpdate(
        _QWORD *a1,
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        int a17)
{
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  float v24; // s0
  __int64 v25; // x20
  int v26; // w8
  float v27; // s8
  unsigned int v28; // w21
  __int64 v29; // x8
  __int64 v30; // x19
  __int64 v31; // x0

  if ( (unk_6E343C1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E343C1 = 1;
  }
  v18 = a1[5];
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( v18 == 0 )
    goto LABEL_25;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v18, 0);
  v20 = a1[6];
  if ( (result & 1) != 0 )
  {
    if ( v20 == 0 )
      goto LABEL_25;
  }
  else
  {
    if ( v20 == 0 )
      goto LABEL_25;
    if ( *(_BYTE *)(v20 + 88) == 0 )
      return result;
  }
  if ( *(_BYTE *)(v20 + 88) != 0 && *(_DWORD *)(v20 + 40) == 0 )
    return result;
  v21 = a1[5];
  if ( v21 == 0 )
  {
LABEL_25:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_AnimationModifierStack___ctor(v31);
  }
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_runtimeAnimatorController)(v21, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0);
  if ( (result & 1) == 0 )
  {
    v23 = a1[5];
    if ( v23 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))UnityEngine_Animator__GetCurrentAnimatorStateInfo)(
      (__int64 *)((char *)&a10 + 4),
      v23,
      0,
      0);
    a15 = *(_OWORD *)((char *)&a10 + 4);
    a16 = *(_OWORD *)((char *)&a12 + 4);
    a17 = HIDWORD(a14);
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_AnimatorStateInfo__get_normalizedTime)(&a15, 0);
    v25 = a1[4];
    if ( v25 == 0 )
      goto LABEL_25;
    v26 = *(_DWORD *)(v25 + 24);
    if ( v26 >= 1 )
    {
      v27 = v24;
      v28 = 0;
      while ( v28 < v26 )
      {
        v29 = v25 + 8LL * (int)v28;
        v30 = *(_QWORD *)(v29 + 32);
        if ( v30 == 0 )
          goto LABEL_25;
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Behaviour__get_enabled)(*(_QWORD *)(v29 + 32), 0);
        if ( (result & 1) != 0 )
          result = (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v30 + 408LL))(
                     v30,
                     *(_QWORD *)(*(_QWORD *)v30 + 416LL),
                     v27);
        v26 = *(_DWORD *)(v25 + 24);
        if ( (int)++v28 >= v26 )
          return result;
      }
      goto LABEL_26;
    }
  }
  return result;
}


// ===== RootMotion.AnimationModifierStack :: public void .ctor()
// RVA 0x2E82140-0x2E821A4
void __fastcall RootMotion_AnimationModifierStack___ctor(__int64 a1)
{
  if ( (unk_6E343C2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_AnimationModifier___TypeInfo);
    unk_6E343C2 = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_RootMotion_AnimationModifier___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x62F49EC);
}


