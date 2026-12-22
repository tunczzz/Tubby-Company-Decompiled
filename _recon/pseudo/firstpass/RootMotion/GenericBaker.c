// ===== RootMotion.GenericBaker :: private void Awake()
// RVA 0x2E82528-0x2E82754
__int64 __fastcall RootMotion_GenericBaker__Awake(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x8
  unsigned __int64 v7; // x26
  __int64 v8; // x27
  __int64 v9; // x22
  __int64 v10; // x23
  _DWORD *v11; // x29
  char v12; // w22
  __int64 v13; // x24
  char v14; // w25
  __int64 v15; // x23
  __int64 v16; // x2
  char *v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x1

  if ( (unk_6E343C8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_BakerTransform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BakerTransform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BakerTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E343C8 = 1;
  }
  result = *(_QWORD *)(a1 + 152);
  if ( result != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
           result,
           M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_RootMotion_BakerTransform___TypeInfo, 0);
    *(_QWORD *)(a1 + 184) = v4;
    v5 = a1 + 184;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v4);
    if ( v3 != 0 )
    {
      v6 = *(_QWORD *)(v3 + 24);
      if ( (int)v6 < 1 )
        return result;
      v7 = 0;
      v8 = v3 + 32;
      while ( v7 < (unsigned int)v6 )
      {
        result = RootMotion_GenericBaker__IsIgnored(a1, *(_QWORD *)(v8 + 8 * v7));
        if ( (result & 1) == 0 )
        {
          if ( *(_QWORD *)v5 == 0 )
            goto LABEL_25;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_object_)(
                     a1 + 184,
                     (unsigned int)(*(_DWORD *)(*(_QWORD *)v5 + 24LL) + 1),
                     M_Method_System_Array_Resize_BakerTransform___);
          if ( v7 >= *(unsigned int *)(v3 + 24) )
            break;
          v9 = *(_QWORD *)(v8 + 8 * v7);
          v10 = *(_QWORD *)(a1 + 160);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v9, v10, 0);
          v11 = *(_DWORD **)v5;
          v12 = result;
          if ( (result & 1) != 0 )
          {
            if ( v11 == nullptr )
              goto LABEL_25;
            *(_DWORD *)(a1 + 200) = v11[6] - 1;
          }
          else if ( v11 == nullptr )
          {
            goto LABEL_25;
          }
          if ( v7 >= *(unsigned int *)(v3 + 24) )
            break;
          v13 = *(_QWORD *)(v8 + 8 * v7);
          v14 = RootMotion_GenericBaker__BakePosition(a1, v13);
          v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BakerTransform_TypeInfo);
          result = RootMotion_BakerTransform___ctor(v15, v13, v16, v14 & 1, v12 & 1);
          if ( v15 != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
            if ( result == 0 )
              goto LABEL_26;
          }
          if ( v11[6] == 0 )
            break;
          v17 = (char *)v11 + ((__int64)(((unsigned __int64)(unsigned int)v11[6] << 32) - 0x100000000LL) >> 29);
          *((_QWORD *)v17 + 4) = v15;
          result = ((__int64 (__fastcall *)(char *, __int64))unk_2D838E4)(v17 + 32, v15);
        }
        LODWORD(v6) = *(_DWORD *)(v3 + 24);
        if ( (__int64)++v7 >= (int)v6 )
          return result;
      }
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    }
  }
LABEL_25:
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_26:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
  return RootMotion_GenericBaker__IsIgnored(v19, v20);
}


// ===== RootMotion.GenericBaker :: private bool IsIgnored(Transform t)
// RVA 0x2E82754-0x2E82814
__int64 __fastcall RootMotion_GenericBaker__IsIgnored(__int64 a1, __int64 a2)
{
  signed __int64 v2; // x23
  unsigned __int64 v3; // x24
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (unk_6E343C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E343C9 = 1;
  }
  v6 = *(_QWORD *)(a1 + 168);
  if ( v6 != 0 )
  {
    v2 = 0;
    while ( 1 )
    {
      v3 = *(unsigned int *)(v6 + 24);
      if ( v2 >= (int)v3 )
        break;
      if ( v2 >= v3 )
      {
        v9 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_GenericBaker__BakePosition(v9, v10);
      }
      v7 = *(_QWORD *)(v6 + 8 * v2 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a2, v7, 0) & 1) != 0 )
        return v2 < (int)v3;
      v6 = *(_QWORD *)(a1 + 168);
      ++v2;
      if ( v6 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    ((void (*)(void))unk_2D83BE0)();
  }
  return v2 < (int)v3;
}


// ===== RootMotion.GenericBaker :: private bool BakePosition(Transform t)
// RVA 0x2E82814-0x2E828D4
__int64 __fastcall RootMotion_GenericBaker__BakePosition(__int64 a1, __int64 a2)
{
  signed __int64 v2; // x23
  unsigned __int64 v3; // x24
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  char v12; // w3
  char v13; // w4

  if ( (unk_6E343CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E343CA = 1;
  }
  v6 = *(_QWORD *)(a1 + 176);
  if ( v6 != 0 )
  {
    v2 = 0;
    while ( 1 )
    {
      v3 = *(unsigned int *)(v6 + 24);
      if ( v2 >= (int)v3 )
        break;
      if ( v2 >= v3 )
      {
        v9 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_BakerTransform___ctor(v9, v10, v11, v12, v13);
      }
      v7 = *(_QWORD *)(v6 + 8 * v2 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a2, v7, 0) & 1) != 0 )
        return v2 < (int)v3;
      v6 = *(_QWORD *)(a1 + 176);
      ++v2;
      if ( v6 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    ((void (*)(void))unk_2D83BE0)();
  }
  return v2 < (int)v3;
}


// ===== RootMotion.GenericBaker :: protected override Transform GetCharacterRoot()
// RVA 0x2E82948-0x2E82950
__int64 __fastcall RootMotion_GenericBaker__GetCharacterRoot(__int64 a1)
{
  return *(_QWORD *)(a1 + 152);
}


// ===== RootMotion.GenericBaker :: protected override void OnStartBaking()
// RVA 0x2E82950-0x2E82A28
void __fastcall RootMotion_GenericBaker__OnStartBaking(__int64 a1)
{
  __int64 v1; // x8
  unsigned int v3; // w20
  unsigned int v4; // w9
  _QWORD *v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  _DWORD *v8; // x21
  int v9; // s0
  int v10; // s1
  int v11; // s2
  __int64 v12; // x0
  int v13; // s8
  int v14; // s9
  int v15; // s10
  int v16; // s0
  int v17; // s1
  int v18; // s2
  int v19; // s3
  _QWORD *v20; // x0

  v1 = *(_QWORD *)(a1 + 184);
  if ( v1 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(_DWORD *)(v1 + 24);
      if ( (int)v3 >= (int)v4 )
        break;
      if ( v3 >= v4 )
        goto LABEL_16;
      v5 = *(_QWORD **)(v1 + 8LL * (int)v3 + 32);
      if ( v5 == nullptr )
        goto LABEL_14;
      RootMotion_BakerTransform__Reset(v5);
      if ( v3 == *(_DWORD *)(a1 + 200) )
      {
        v6 = *(_QWORD *)(a1 + 184);
        if ( v6 == 0 )
          goto LABEL_14;
        if ( v3 >= *(_DWORD *)(v6 + 24) )
        {
LABEL_16:
          v20 = (_QWORD *)((__int64 (*)(void))unk_2D83BE8)();
          RootMotion_BakerTransform__Reset(v20);
          return;
        }
        v7 = *(_QWORD *)(a1 + 152);
        if ( v7 == 0 )
          goto LABEL_14;
        v8 = *(_DWORD **)(v6 + 8LL * (int)v3 + 32);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
        v12 = *(_QWORD *)(a1 + 152);
        if ( v12 == 0 )
          goto LABEL_14;
        v13 = v9;
        v14 = v10;
        v15 = v11;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v12, 0);
        if ( v8 == nullptr )
          goto LABEL_14;
        v8[23] = v13;
        v8[24] = v14;
        v8[25] = v15;
        v8[27] = v16;
        v8[28] = v17;
        v8[29] = v18;
        v8[30] = v19;
      }
      v1 = *(_QWORD *)(a1 + 184);
      ++v3;
      if ( v1 == 0 )
        goto LABEL_14;
    }
  }
  else
  {
LABEL_14:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.GenericBaker :: protected override void OnSetLoopFrame(float time)
// RVA 0x2E82B74-0x2E82BE0
__int64 __fastcall RootMotion_GenericBaker__OnSetLoopFrame(__int64 result, float a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v5; // x20
  int v6; // w9
  __int64 v7; // x0
  __int64 v8; // x0
  float v9; // s0

  v2 = *(_QWORD *)(result + 184);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = result;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD *)(v2 + 24);
    if ( (int)v5 >= v6 )
      break;
    if ( (unsigned int)v5 >= v6 )
    {
      v8 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_BakerTransform__AddLoopFrame(v8, v9);
    }
    v7 = *(_QWORD *)(v2 + 8 * v5 + 32);
    if ( v7 != 0 )
    {
      result = RootMotion_BakerTransform__AddLoopFrame(v7, a2);
      v2 = *(_QWORD *)(v3 + 184);
      ++v5;
      if ( v2 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.GenericBaker :: protected override void OnSetCurves(ref AnimationClip clip)
// RVA 0x2E82DD8-0x2E82E40
__int64 __fastcall RootMotion_GenericBaker__OnSetCurves(__int64 result, __int64 *a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v5; // x21
  int v6; // w9
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 *v9; // x1
  float v10; // s0

  v2 = *(_QWORD *)(result + 184);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = result;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD *)(v2 + 24);
    if ( (int)v5 >= v6 )
      break;
    if ( (unsigned int)v5 >= v6 )
    {
      v8 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_BakerTransform__SetCurves(v8, v9, v10);
    }
    v7 = *(_QWORD *)(v2 + 8 * v5 + 32);
    if ( v7 != 0 )
    {
      result = RootMotion_BakerTransform__SetCurves(v7, a2, *(float *)(v3 + 36));
      v2 = *(_QWORD *)(v3 + 184);
      ++v5;
      if ( v2 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.GenericBaker :: protected override void OnSetKeyframes(float time, bool lastFrame)
// RVA 0x2E83148-0x2E831B4
__int64 __fastcall RootMotion_GenericBaker__OnSetKeyframes(__int64 result, float a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v5; // x20
  int v6; // w9
  __int64 v7; // x0
  __int64 v8; // x0
  float v9; // s0

  v2 = *(_QWORD *)(result + 184);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = result;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD *)(v2 + 24);
    if ( (int)v5 >= v6 )
      break;
    if ( (unsigned int)v5 >= v6 )
    {
      v8 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_BakerTransform__SetKeyframes(v8, v9);
    }
    v7 = *(_QWORD *)(v2 + 8 * v5 + 32);
    if ( v7 != 0 )
    {
      result = RootMotion_BakerTransform__SetKeyframes(v7, a2);
      v2 = *(_QWORD *)(v3 + 184);
      ++v5;
      if ( v2 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.GenericBaker :: public void .ctor()
// RVA 0x2E833A8-0x2E83410
void __fastcall RootMotion_GenericBaker___ctor(__int64 a1)
{
  if ( (unk_6E343CB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BakerTransform___TypeInfo);
    unk_6E343CB = 1;
  }
  *(_QWORD *)(a1 + 184) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_RootMotion_BakerTransform___TypeInfo,
                            0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 184);
  *(_DWORD *)(a1 + 200) = -1;
  RootMotion_Baker___ctor((_QWORD *)a1);
}


