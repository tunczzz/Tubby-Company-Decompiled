// ===== RootMotion.HumanoidBaker :: private void Awake()
// RVA 0x2E86910-0x2E86E60
__int64 __fastcall RootMotion_HumanoidBaker__Awake(__int64 a1)
{
  __int64 *v1; // x24
  _QWORD *v2; // x26
  __int64 *v3; // x29
  __int64 v5; // x0
  _QWORD *v6; // x20
  __int64 v7; // x0
  unsigned int v8; // w8
  __int64 v9; // x21
  __int64 v10; // x21
  unsigned int v11; // w0
  unsigned int v12; // w0
  __int64 v13; // x0
  int **v14; // x21
  int *v15; // x27
  unsigned __int64 v16; // x22
  __int64 v17; // x28
  __int64 v18; // x23
  __int64 v19; // x0
  _QWORD *v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x22
  long double v24; // q0
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x22
  long double v28; // q0
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x22
  long double v32; // q0
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x22
  long double v36; // q0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x20
  __int64 v41; // x21
  __int64 v42; // x22
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (unk_6E343DC & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_RootMotion_BakerHumanoidQT_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BakerMuscle___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BakerMuscle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PlayableDirector___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_HumanPoseHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RightHand);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LeftFoot);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HumanoidBaker_GameObject_does_not_have_a_PlayableDirector_co);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Root);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RightFoot);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HumanoidBaker_GameObject_does_not_have_a_Humanoid_Animator_c);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LeftHand);
    unk_6E343DC = 1;
  }
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Animator___);
  *(_QWORD *)(a1 + 96) = v5;
  v6 = (_QWORD *)(a1 + 96);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v5);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_PlayableDirector___);
  *(_QWORD *)(a1 + 104) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v7);
  v8 = *(_DWORD *)(a1 + 40);
  if ( v8 >= 2 )
  {
    if ( v8 == 2 )
    {
      v10 = *(_QWORD *)(a1 + 104);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
          StringLiteral_HumanoidBaker_GameObject_does_not_have_a_PlayableDirector_co,
          0);
      }
    }
  }
  else
  {
    v9 = *v6;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) != 0 )
      goto LABEL_33;
    if ( *v6 == 0 )
      goto LABEL_25;
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Animator__get_isHuman)(*v6, 0) & 1) == 0 )
    {
LABEL_33:
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
        StringLiteral_HumanoidBaker_GameObject_does_not_have_a_Humanoid_Animator_c,
        0);
      JUMPOUT(0x62ECFC4);
    }
    if ( *v6 == 0 )
    {
      while ( 1 )
      {
LABEL_25:
        ((void (*)(void))unk_2D83BE0)();
LABEL_26:
        v20 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v2);
        RootMotion_BakerHumanoidQT___ctor(v20, *v1);
        *(_QWORD *)(a1 + 168) = v20;
        ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 168, v20);
        v21 = *(_QWORD *)(a1 + 96);
        if ( v21 != 0 )
        {
          v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(v21, 5, 0);
          v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v2);
          v24 = RootMotion_BakerHumanoidQT___ctor_0(v23, v22, 0, *v3);
          *(_QWORD *)(a1 + 176) = v23;
          ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(a1 + 176, v23, v24);
          v25 = *(_QWORD *)(a1 + 96);
          if ( v25 != 0 )
          {
            v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(v25, 6, 0);
            v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v2);
            v28 = RootMotion_BakerHumanoidQT___ctor_0(v27, v26, 1, StringLiteral_RightFoot);
            *(_QWORD *)(a1 + 184) = v27;
            ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(a1 + 184, v27, v28);
            v29 = *(_QWORD *)(a1 + 96);
            if ( v29 != 0 )
            {
              v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                      v29,
                      17,
                      0);
              v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v2);
              v32 = RootMotion_BakerHumanoidQT___ctor_0(v31, v30, 2, StringLiteral_LeftHand);
              *(_QWORD *)(a1 + 192) = v31;
              ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(a1 + 192, v31, v32);
              v33 = *(_QWORD *)(a1 + 96);
              if ( v33 != 0 )
              {
                v34 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                        v33,
                        18,
                        0);
                v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v2);
                v36 = RootMotion_BakerHumanoidQT___ctor_0(v35, v34, 3, StringLiteral_RightHand);
                *(_QWORD *)(a1 + 200) = v35;
                ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(a1 + 200, v35, v36);
                v37 = *(_QWORD *)(a1 + 96);
                if ( v37 != 0 )
                {
                  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_avatar)(v37, 0);
                  v39 = *v6;
                  if ( *v6 != 0 )
                  {
                    v40 = v38;
                    v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
                    v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_HumanPoseHandler_TypeInfo);
                    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_HumanPoseHandler___ctor)(
                      v42,
                      v40,
                      v41,
                      0);
                    *(_QWORD *)(a1 + 256) = v42;
                    JUMPOUT(0x2D838E4);
                  }
                }
              }
            }
          }
        }
      }
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Animator__set_cullingMode)(*v6, 0, 0);
  }
  v11 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_HumanTrait__get_MuscleCount)(0);
  *(_QWORD *)(a1 + 208) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, v11);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 208);
  v12 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_HumanTrait__get_MuscleCount)(0);
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_RootMotion_BakerMuscle___TypeInfo, v12);
  *(_QWORD *)(a1 + 160) = v13;
  v14 = (int **)(a1 + 160);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v13);
  v15 = *(int **)(a1 + 160);
  if ( v15 == nullptr )
    goto LABEL_25;
  v2 = &M_RootMotion_BakerHumanoidQT_TypeInfo;
  v1 = &StringLiteral_Root;
  v3 = (__int64 *)&StringLiteral_LeftFoot;
  v16 = 0;
  v17 = 8;
  while ( 1 )
  {
    if ( (__int64)v16 >= v15[6] )
      goto LABEL_26;
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BakerMuscle_TypeInfo);
    v19 = RootMotion_BakerMuscle___ctor(v18, v16);
    if ( v18 != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v19 == 0 )
        break;
    }
    if ( v16 >= (unsigned int)v15[6] )
    {
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
      break;
    }
    *(_QWORD *)&v15[2 * v16 + 8] = v18;
    ((void (__fastcall *)(int *, __int64))unk_2D838E4)(&v15[v17], v18);
    v15 = *v14;
    ++v16;
    v17 += 2;
    if ( *v14 == nullptr )
      goto LABEL_25;
  }
  v43 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
  v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v43, 0);
  return RootMotion_HumanoidBaker__GetCharacterRoot(v44);
}


// ===== RootMotion.HumanoidBaker :: protected override Transform GetCharacterRoot()
// RVA 0x2E86E60-0x2E86E78
__int64 __fastcall RootMotion_HumanoidBaker__GetCharacterRoot(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(a1 + 96) != 0 )
    JUMPOUT(0x62ED7D0);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_HumanoidBaker__OnStartBaking(v10);
}


// ===== RootMotion.HumanoidBaker :: protected override void OnStartBaking()
// RVA 0x2E86E78-0x2E86F54
void __fastcall RootMotion_HumanoidBaker__OnStartBaking(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  long double v7; // q0
  __int64 v8; // x8
  __int64 v9; // x20
  int v10; // w9
  __int64 v11; // x0
  int v12; // w9
  __int64 v13; // x0

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 == 0 )
    goto LABEL_12;
  RootMotion_BakerHumanoidQT__Reset(v2);
  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 == 0 )
    goto LABEL_12;
  RootMotion_BakerHumanoidQT__Reset(v3);
  v4 = *(_QWORD *)(a1 + 184);
  if ( v4 == 0 )
    goto LABEL_12;
  RootMotion_BakerHumanoidQT__Reset(v4);
  v5 = *(_QWORD *)(a1 + 192);
  if ( v5 != 0
    && (RootMotion_BakerHumanoidQT__Reset(v5), (v6 = *(_QWORD *)(a1 + 200)) != 0)
    && (v7 = RootMotion_BakerHumanoidQT__Reset(v6), (v8 = *(_QWORD *)(a1 + 160)) != 0) )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = *(_DWORD *)(v8 + 24);
      if ( (int)v9 >= v10 )
        break;
      if ( (unsigned int)v9 >= v10 )
      {
        v13 = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(v7);
        RootMotion_HumanoidBaker__OnSetLoopFrame(v13);
        return;
      }
      v11 = *(_QWORD *)(v8 + 8 * v9 + 32);
      if ( v11 != 0 )
      {
        RootMotion_BakerMuscle__Reset(v11);
        v8 = *(_QWORD *)(a1 + 160);
        ++v9;
        if ( v8 != 0 )
          continue;
      }
      goto LABEL_12;
    }
  }
  else
  {
LABEL_12:
    ((void (*)(void))unk_2D83BE0)();
  }
  v12 = byte_6E343DF[5];
  *(_DWORD *)(a1 + 292) = *(_DWORD *)(a1 + 156);
  if ( v12 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  *(_OWORD *)(a1 + 296) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
}


// ===== RootMotion.HumanoidBaker :: protected override void OnSetLoopFrame(float time)
// RVA 0x2E86F54-0x2E87010
__int64 __fastcall RootMotion_HumanoidBaker__OnSetLoopFrame(_QWORD *a1, float a2)
{
  _QWORD *v2; // x19
  float v3; // s8
  __int64 v4; // x8
  __int64 v5; // x20
  int v6; // w9
  __int64 v7; // x8
  _QWORD *v8; // x0
  _QWORD *v9; // x0
  _QWORD *v10; // x0
  _QWORD *v11; // x0
  _QWORD *v12; // x0
  __int64 v14; // x0

  v4 = a1[20];
  if ( v4 != 0 )
  {
    v2 = a1;
    v3 = a2;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(_DWORD *)(v4 + 24);
      if ( (int)v5 >= v6 )
        goto LABEL_8;
      if ( (unsigned int)v5 >= v6 )
        break;
      v7 = *(_QWORD *)(v4 + 8 * v5 + 32);
      if ( v7 != 0 )
      {
        RootMotion_BakerUtilities__SetLoopFrame(*(_QWORD *)(v7 + 16), v3);
        v4 = v2[20];
        ++v5;
        if ( v4 != 0 )
          continue;
      }
      goto LABEL_7;
    }
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_HumanoidBaker__OnSetCurves(v14);
  }
  else
  {
    while ( 1 )
    {
LABEL_7:
      ((void (*)(void))unk_2D83BE0)();
LABEL_8:
      v8 = (_QWORD *)v2[21];
      if ( v8 != nullptr )
      {
        RootMotion_BakerHumanoidQT__MoveLastKeyframes(v8, v3);
        v9 = (_QWORD *)v2[22];
        if ( v9 != nullptr )
        {
          RootMotion_BakerHumanoidQT__SetLoopFrame(v9);
          v10 = (_QWORD *)v2[23];
          if ( v10 != nullptr )
          {
            RootMotion_BakerHumanoidQT__SetLoopFrame(v10);
            v11 = (_QWORD *)v2[24];
            if ( v11 != nullptr )
            {
              RootMotion_BakerHumanoidQT__SetLoopFrame(v11);
              v12 = (_QWORD *)v2[25];
              if ( v12 != nullptr )
                break;
            }
          }
        }
      }
    }
    return RootMotion_BakerHumanoidQT__SetLoopFrame(v12);
  }
}


// ===== RootMotion.HumanoidBaker :: protected override void OnSetCurves(ref AnimationClip clip)
// RVA 0x2E87010-0x2E871AC
__int64 __fastcall RootMotion_HumanoidBaker__OnSetCurves(__int64 a1, __int64 *a2)
{
  __int64 v2; // x19
  __int64 *v3; // x20
  float v4; // s8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  int v14; // w8
  float v15; // s0
  __int64 v16; // x8
  __int64 v17; // x21
  int v18; // w9
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0

  v5 = *(_QWORD *)(a1 + 160);
  if ( v5 == 0 )
    goto LABEL_20;
  if ( *(_DWORD *)(v5 + 24) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 32);
    if ( v6 == 0 )
      goto LABEL_20;
    v2 = a1;
    v7 = *(_QWORD *)(v6 + 16);
    if ( v7 == 0 )
      goto LABEL_20;
    v3 = a2;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v7, 0);
    v9 = *(_QWORD *)(v2 + 160);
    if ( v9 == 0 )
      goto LABEL_20;
    if ( *(_DWORD *)(v9 + 24) != 0 )
    {
      v10 = *(_QWORD *)(v9 + 32);
      if ( v10 == 0 )
        goto LABEL_20;
      v11 = v8;
      v12 = *(_QWORD *)(v10 + 16);
      if ( v12 == 0 )
        goto LABEL_20;
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v12, 0);
      if ( v13 == 0 || v11 == 0 )
        goto LABEL_20;
      v14 = *(_DWORD *)(v13 + 24) - 1;
      if ( (unsigned int)v14 < *(_DWORD *)(v11 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v11 + 28LL * v14 + 32, 0);
        v4 = 1.0;
        if ( *(_DWORD *)(v2 + 40) != 3 )
          v4 = *(float *)(v2 + 144) / v15;
        v16 = *(_QWORD *)(v2 + 160);
        if ( v16 == 0 )
          goto LABEL_20;
        v17 = 0;
        while ( 1 )
        {
          v18 = *(_DWORD *)(v16 + 24);
          if ( (int)v17 >= v18 )
            goto LABEL_21;
          if ( (unsigned int)v17 >= v18 )
            break;
          v19 = *(_QWORD *)(v16 + 8 * v17 + 32);
          if ( v19 != 0 )
          {
            RootMotion_BakerMuscle__SetCurves(v19, v3, *(float *)(v2 + 36), v4);
            v16 = *(_QWORD *)(v2 + 160);
            ++v17;
            if ( v16 != 0 )
              continue;
          }
          while ( 1 )
          {
            while ( 1 )
            {
LABEL_20:
              ((void (*)(void))unk_2D83BE0)();
LABEL_21:
              v20 = *(_QWORD *)(v2 + 168);
              if ( v20 != 0 )
              {
                RootMotion_BakerHumanoidQT__SetCurves(v20, v3, *(float *)(v2 + 152), v4);
                v21 = *(_QWORD *)(v2 + 176);
                if ( v21 != 0 )
                {
                  RootMotion_BakerHumanoidQT__SetCurves(v21, v3, *(float *)(v2 + 152), v4);
                  v22 = *(_QWORD *)(v2 + 184);
                  if ( v22 != 0 )
                    break;
                }
              }
            }
            result = RootMotion_BakerHumanoidQT__SetCurves(v22, v3, *(float *)(v2 + 152), v4);
            if ( *(_BYTE *)(v2 + 149) == 0 )
              break;
            v24 = *(_QWORD *)(v2 + 192);
            if ( v24 != 0 )
            {
              RootMotion_BakerHumanoidQT__SetCurves(v24, v3, *(float *)(v2 + 152), v4);
              v25 = *(_QWORD *)(v2 + 200);
              if ( v25 != 0 )
                return RootMotion_BakerHumanoidQT__SetCurves(v25, v3, *(float *)(v2 + 152), v4);
            }
          }
          return result;
        }
      }
    }
  }
  v26 = ((__int64 (*)(void))unk_2D83BE8)();
  return RootMotion_HumanoidBaker__OnSetKeyframes(v26);
}


// ===== RootMotion.HumanoidBaker :: protected override void OnSetKeyframes(float time, bool lastFrame)
// RVA 0x2E871AC-0x2E874D0
__int64 __fastcall RootMotion_HumanoidBaker__OnSetKeyframes(__int64 a1, char a2, float a3)
{
  int v3; // w8
  int v4; // w21
  int v8; // w22
  int v9; // w8
  __int64 v10; // x0
  long double v11; // q0
  double v12; // d3
  _QWORD *v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x22
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x22
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x21
  __int64 v52; // x0
  __int64 v53; // x22
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  __int64 v60; // x8
  __int64 v61; // x20
  int v62; // w9
  __int64 v63; // x0
  __int64 v64; // x0

  v3 = *(_DWORD *)(a1 + 292);
  v4 = *(_DWORD *)(a1 + 156);
  v8 = v3 + 1;
  if ( v3 + 1 < v4 )
    v9 = v3 + 1;
  else
    v9 = 0;
  *(_DWORD *)(a1 + 292) = v9;
  v10 = ((__int64 (*)(void))RootMotion_HumanoidBaker__UpdateHumanPose)();
  if ( v8 >= v4 || (a2 & 1) != 0 )
  {
    v60 = *(_QWORD *)(a1 + 160);
    if ( v60 == 0 )
      goto LABEL_31;
    v61 = 0;
    while ( 1 )
    {
      v62 = *(_DWORD *)(v60 + 24);
      if ( (int)v61 >= v62 )
        break;
      if ( (unsigned int)v61 >= v62 )
        goto LABEL_32;
      v63 = *(_QWORD *)(v60 + 8 * v61 + 32);
      if ( v63 != 0 )
      {
        v10 = RootMotion_BakerMuscle__SetKeyframe(v63, *(_QWORD *)(a1 + 208));
        v60 = *(_QWORD *)(a1 + 160);
        ++v61;
        if ( v60 != 0 )
          continue;
      }
      goto LABEL_31;
    }
  }
  v13 = *(_QWORD **)(a1 + 168);
  if ( v13 != nullptr )
  {
    *(float *)&v11 = a3;
    LODWORD(v12) = *(_DWORD *)(a1 + 272);
    RootMotion_BakerHumanoidQT__SetKeyframes(
      v13,
      v11,
      *(float *)(a1 + 264),
      *(float *)(a1 + 268),
      v12,
      *(float *)(a1 + 276),
      *(float *)(a1 + 280),
      *(float *)(a1 + 284),
      *(float *)(a1 + 288));
    v14 = *(_QWORD *)(a1 + 96);
    if ( v14 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_humanScale)(v14, 0);
      v15 = *(_QWORD *)(a1 + 96);
      if ( v15 != 0 )
      {
        v16 = *(_QWORD *)(a1 + 176);
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_avatar)(v15, 0);
        if ( *(_QWORD *)(a1 + 96) != 0 )
        {
          v18 = v17;
          v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 96), 0);
          if ( *(_QWORD *)(a1 + 96) != 0 )
          {
            v20 = v19;
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Animator__get_humanScale)(*(_QWORD *)(a1 + 96), 0);
            if ( v16 != 0 )
            {
              RootMotion_BakerHumanoidQT__SetIKKeyframes(v16, v18, v20, v21, v22, v23, v24, v25);
              v26 = *(_QWORD *)(a1 + 96);
              if ( v26 != 0 )
              {
                v27 = *(_QWORD *)(a1 + 184);
                v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_avatar)(v26, 0);
                if ( *(_QWORD *)(a1 + 96) != 0 )
                {
                  v29 = v28;
                  v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                          *(_QWORD *)(a1 + 96),
                          0);
                  if ( *(_QWORD *)(a1 + 96) != 0 )
                  {
                    v31 = v30;
                    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Animator__get_humanScale)(*(_QWORD *)(a1 + 96), 0);
                    if ( v27 != 0 )
                    {
                      RootMotion_BakerHumanoidQT__SetIKKeyframes(v27, v29, v31, v32, v33, v34, v35, v36);
                      v37 = *(_QWORD *)(a1 + 96);
                      if ( v37 != 0 )
                      {
                        v38 = *(_QWORD *)(a1 + 192);
                        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_avatar)(v37, 0);
                        if ( *(_QWORD *)(a1 + 96) != 0 )
                        {
                          v40 = v39;
                          v41 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                  *(_QWORD *)(a1 + 96),
                                  0);
                          if ( *(_QWORD *)(a1 + 96) != 0 )
                          {
                            v42 = v41;
                            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Animator__get_humanScale)(
                              *(_QWORD *)(a1 + 96),
                              0);
                            if ( v38 != 0 )
                            {
                              RootMotion_BakerHumanoidQT__SetIKKeyframes(v38, v40, v42, v43, v44, v45, v46, v47);
                              v48 = *(_QWORD *)(a1 + 96);
                              if ( v48 != 0 )
                              {
                                v49 = *(_QWORD *)(a1 + 200);
                                v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_avatar)(
                                        v48,
                                        0);
                                if ( *(_QWORD *)(a1 + 96) != 0 )
                                {
                                  v51 = v50;
                                  v52 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                          *(_QWORD *)(a1 + 96),
                                          0);
                                  if ( *(_QWORD *)(a1 + 96) != 0 )
                                  {
                                    v53 = v52;
                                    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Animator__get_humanScale)(
                                      *(_QWORD *)(a1 + 96),
                                      0);
                                    if ( v49 != 0 )
                                      return RootMotion_BakerHumanoidQT__SetIKKeyframes(
                                               v49,
                                               v51,
                                               v53,
                                               v54,
                                               v55,
                                               v56,
                                               v57,
                                               v58);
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
LABEL_31:
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_32:
  v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
  return RootMotion_HumanoidBaker__UpdateHumanPose(v64);
}


// ===== RootMotion.HumanoidBaker :: private void UpdateHumanPose()
// RVA 0x2E874D0-0x2E875B8
void __fastcall RootMotion_HumanoidBaker__UpdateHumanPose(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w9
  float v5; // s0
  float v6; // s1
  float v7; // s2
  float v8; // s3
  float v9; // s4
  float v10; // s5
  float v11; // s6
  float v12; // s7
  int v13; // s0
  __int64 v14; // x13
  int v15; // s1
  int v16; // s2
  int v17; // s3
  __int64 v18; // x11
  __int64 v19; // x9
  __int64 v20; // x10
  unsigned __int64 v21; // x8
  __int64 v22; // x11
  __int64 v23; // x13
  __int64 v24; // x0

  v2 = *(_QWORD *)(a1 + 256);
  if ( v2 == 0 )
    goto LABEL_11;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_HumanPoseHandler__GetHumanPose_0)(v2, a1 + 216, 0);
  v3 = *(_QWORD *)(a1 + 216);
  v4 = *(_DWORD *)(a1 + 224);
  v5 = *(float *)(a1 + 296);
  *(_OWORD *)(a1 + 276) = *(_OWORD *)(a1 + 228);
  v6 = *(float *)(a1 + 300);
  v7 = *(float *)(a1 + 304);
  v8 = *(float *)(a1 + 308);
  v9 = *(float *)(a1 + 276);
  v10 = *(float *)(a1 + 280);
  v11 = *(float *)(a1 + 284);
  v12 = *(float *)(a1 + 288);
  *(_QWORD *)(a1 + 264) = v3;
  *(_DWORD *)(a1 + 272) = v4;
  RootMotion_BakerUtilities__EnsureQuaternionContinuity(v5, v6, v7, v8, v9, v10, v11, v12);
  *(_DWORD *)(a1 + 276) = v13;
  v14 = *(_QWORD *)(a1 + 248);
  *(_DWORD *)(a1 + 280) = v15;
  *(_DWORD *)(a1 + 284) = v16;
  *(_DWORD *)(a1 + 288) = v17;
  *(_OWORD *)(a1 + 296) = *(_OWORD *)(a1 + 276);
  if ( v14 == 0 )
  {
LABEL_11:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    RootMotion_HumanoidBaker___ctor(v24);
    return;
  }
  v18 = *(_QWORD *)(v14 + 24);
  if ( (int)v18 >= 1 )
  {
    v19 = *(_QWORD *)(a1 + 208);
    v20 = (unsigned int)v18 & ~((int)v18 >> 31);
    v21 = 0;
    v22 = (unsigned int)*(_QWORD *)(v14 + 24);
    v23 = v14 + 32;
    while ( v22 != v21 )
    {
      if ( v19 == 0 )
        goto LABEL_11;
      if ( v21 >= *(unsigned int *)(v19 + 24) )
        break;
      *(_DWORD *)(v19 + 32 + 4 * v21) = *(_DWORD *)(v23 + 4 * v21);
      if ( v20 == ++v21 )
        return;
    }
    v2 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_11;
  }
}


// ===== RootMotion.HumanoidBaker :: public void .ctor()
// RVA 0x2E875B8-0x2E87720
void __fastcall RootMotion_HumanoidBaker___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8

  if ( (unk_6E343DD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E343DD = 1;
  }
  v2 = M_float___TypeInfo;
  *(_BYTE *)(a1 + 149) = 1;
  *(_DWORD *)(a1 + 156) = 1;
  *(_QWORD *)(a1 + 208) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 208);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v3 = M_UnityEngine_Quaternion_TypeInfo;
  *(_OWORD *)(a1 + 276) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_OWORD *)(a1 + 296) = *(_OWORD *)*(_QWORD *)(v3 + 184);
  RootMotion_Baker___ctor((_QWORD *)a1);
}


