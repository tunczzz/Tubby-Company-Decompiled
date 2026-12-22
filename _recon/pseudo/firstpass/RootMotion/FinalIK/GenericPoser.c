// ===== RootMotion.FinalIK.GenericPoser :: public override void AutoMapping()
// RVA 0x2EE34CC-0x2EE3730
__int64 __fastcall RootMotion_FinalIK_GenericPoser__AutoMapping(__int64 a1)
{
  __int64 v2; // x20
  char v3; // w21
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  int v11; // w8
  __int64 v12; // x22
  unsigned int v13; // w29
  __int64 v14; // x24
  __int64 v15; // x0
  __int64 *v16; // x24
  __int64 v17; // t1
  __int64 v18; // x0
  __int64 TargetNamed; // x23
  _DWORD *v20; // x28
  __int64 v21; // x25
  __int64 v22; // x24
  char *v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2

  if ( (byte_6E343DF[489] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_GenericPoser_Map___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_GenericPoser_Map___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_GenericPoser_Map_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[489] = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_RootMotion_FinalIK_GenericPoser_Map___TypeInfo, 0);
  *(_QWORD *)(a1 + 120) = v4;
  v5 = a1 + 120;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v4);
  if ( (v3 & 1) == 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v7 != 0
      && (v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                 v7,
                 M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___),
          *(_QWORD *)(a1 + 64) != 0)
      && (v9 = v8,
          v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                  *(_QWORD *)(a1 + 64),
                  M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___),
          v9 != 0) )
    {
      v11 = *(_DWORD *)(v9 + 24);
      if ( v11 < 2 )
        return RootMotion_FinalIK_GenericPoser__StoreDefaultState(a1);
      v12 = v10;
      v13 = 1;
      while ( v13 < v11 )
      {
        v14 = v9 + 8LL * (int)v13;
        v17 = *(_QWORD *)(v14 + 32);
        v16 = (__int64 *)(v14 + 32);
        v15 = v17;
        if ( v17 == 0 )
          goto LABEL_25;
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v15, 0);
        TargetNamed = RootMotion_FinalIK_GenericPoser__GetTargetNamed(v18, v18, v12);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(TargetNamed, 0, 0);
        if ( (v10 & 1) != 0 )
        {
          if ( *(_QWORD *)v5 == 0 )
            goto LABEL_25;
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_object_)(
                  a1 + 120,
                  (unsigned int)(*(_DWORD *)(*(_QWORD *)v5 + 24LL) + 1),
                  M_Method_System_Array_Resize_GenericPoser_Map___);
          v20 = *(_DWORD **)v5;
          if ( *(_QWORD *)v5 == 0 )
            goto LABEL_25;
          if ( v13 >= *(_DWORD *)(v9 + 24) )
            break;
          v21 = *v16;
          v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_GenericPoser_Map_TypeInfo);
          v10 = ((__int64 (__fastcall *)(__int64, __int64, __int64))RootMotion_FinalIK_GenericPoser_Map___ctor)(
                  v22,
                  v21,
                  TargetNamed);
          if ( v22 != 0 )
          {
            v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
            if ( v10 == 0 )
              goto LABEL_27;
          }
          if ( v20[6] == 0 )
            break;
          v23 = (char *)v20 + ((__int64)(((unsigned __int64)(unsigned int)v20[6] << 32) - 0x100000000LL) >> 29);
          *((_QWORD *)v23 + 4) = v22;
          v10 = ((__int64 (__fastcall *)(char *, __int64))unk_2D838E4)(v23 + 32, v22);
        }
        v11 = *(_DWORD *)(v9 + 24);
        if ( (int)++v13 >= v11 )
          return RootMotion_FinalIK_GenericPoser__StoreDefaultState(a1);
      }
    }
    else
    {
LABEL_25:
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
LABEL_27:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v10);
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
    return RootMotion_FinalIK_GenericPoser__GetTargetNamed(v25, v26, v27);
  }
  return result;
}


// ===== RootMotion.FinalIK.GenericPoser :: private Transform GetTargetNamed(string tName, Transform[] array)
// RVA 0x2EE3730-0x2EE37C8
__int64 __fastcall RootMotion_FinalIK_GenericPoser__GetTargetNamed(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w8
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0

  if ( a3 == 0 )
  {
LABEL_11:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  v3 = *(_DWORD *)(a3 + 24);
  if ( v3 < 1 )
    return 0;
  v6 = 0;
  while ( 1 )
  {
    if ( (unsigned int)v6 >= v3 )
      goto LABEL_12;
    v7 = *(_QWORD *)(a3 + 32 + 8 * v6);
    if ( v7 == 0 )
      goto LABEL_11;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v7, 0);
    a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v8, a2, 0);
    if ( (a1 & 1) != 0 )
      break;
    v3 = *(_DWORD *)(a3 + 24);
    if ( (int)++v6 >= v3 )
      return 0;
  }
  if ( (unsigned int)v6 >= *(_DWORD *)(a3 + 24) )
  {
LABEL_12:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
    JUMPOUT(0x2EE37C8);
  }
  return *(_QWORD *)(a3 + 32 + 8 * v6);
}


// ===== RootMotion.FinalIK.GenericPoser :: private void StoreDefaultState()
// RVA 0x2EE3814-0x2EE3870
__int64 __fastcall RootMotion_FinalIK_GenericPoser__StoreDefaultState(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0

  v1 = *(_QWORD *)(result + 120);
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
      v5 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_GenericPoser__InitiatePoser(v5);
    }
    if ( *(_QWORD *)(v1 + 8 * v3 + 32) != 0 )
    {
      result = ((__int64 (*)(void))RootMotion_FinalIK_GenericPoser_Map__StoreDefaultState)();
      v1 = *(_QWORD *)(v2 + 120);
      ++v3;
      if ( v1 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.GenericPoser :: protected override void InitiatePoser()
// RVA 0x2EE3870-0x2EE3874
// attributes: thunk
__int64 __fastcall RootMotion_FinalIK_GenericPoser__InitiatePoser(__int64 result)
{
  return RootMotion_FinalIK_GenericPoser__StoreDefaultState(result);
}


// ===== RootMotion.FinalIK.GenericPoser :: protected override void UpdatePoser()
// RVA 0x2EE3874-0x2EE3964
__int64 __fastcall RootMotion_FinalIK_GenericPoser__UpdatePoser(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8
  float v4; // s1
  __int64 v5; // x20
  float v6; // s8
  float v7; // s9
  int v8; // w9

  v1 = result;
  if ( (byte_6E343DF[490] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[490] = 1;
  }
  if ( *(float *)(v1 + 72) > 0.0 && (*(float *)(v1 + 80) > 0.0 || *(float *)(v1 + 76) > 0.0) )
  {
    v2 = *(_QWORD *)(v1 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
    if ( (result & 1) == 0 )
    {
      v3 = *(_QWORD *)(v1 + 120);
      if ( v3 == 0 )
      {
LABEL_16:
        result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
        ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
        JUMPOUT(0x2EE3964);
      }
      v4 = *(float *)(v1 + 72);
      v5 = 0;
      v6 = *(float *)(v1 + 76) * v4;
      v7 = v4 * *(float *)(v1 + 80);
      while ( 1 )
      {
        v8 = *(_DWORD *)(v3 + 24);
        if ( (int)v5 >= v8 )
          break;
        if ( (unsigned int)v5 >= v8 )
          goto LABEL_17;
        if ( *(_QWORD *)(v3 + 8 * v5 + 32) != 0 )
        {
          result = ((__int64 (__fastcall *)(float, float))RootMotion_FinalIK_GenericPoser_Map__Update)(v6, v7);
          v3 = *(_QWORD *)(v1 + 120);
          ++v5;
          if ( v3 != 0 )
            continue;
        }
        goto LABEL_16;
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GenericPoser :: protected override void StoreCurrentPose()
// RVA 0x2EE3A88-0x2EE3AE4
void __fastcall RootMotion_FinalIK_GenericPoser__StoreCurrentPose(__int64 result)
{
  __int64 v1; // x8
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x0

  v1 = *(_QWORD *)(result + 120);
  if ( v1 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(_DWORD *)(v1 + 24);
      if ( (int)v3 >= v4 )
        break;
      if ( (unsigned int)v3 >= v4 )
      {
        v6 = ((__int64 (*)(void))unk_2D83BE8)();
        RootMotion_FinalIK_GenericPoser_Map__StoreCurrentPose(v6);
        return;
      }
      v5 = *(_QWORD *)(v1 + 8 * v3 + 32);
      if ( v5 != 0 )
      {
        RootMotion_FinalIK_GenericPoser_Map__StoreCurrentPose(v5);
        v1 = *(_QWORD *)(result + 120);
        ++v3;
        if ( v1 != 0 )
          continue;
      }
      goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.GenericPoser :: protected override void BlendFromLastPose(float lerpTimer)
// RVA 0x2EE3B28-0x2EE3B94
__int64 __fastcall RootMotion_FinalIK_GenericPoser__BlendFromLastPose(__int64 result, long double a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  float v4; // s8
  __int64 v5; // x20
  int v6; // w9
  __int64 v7; // x0
  __int64 v8; // x0
  float v9; // s0

  v2 = *(_QWORD *)(result + 120);
  if ( v2 == 0 )
    return ((__int64 (__fastcall *)(long double))unk_2D83BE0)(a2);
  v3 = result;
  v4 = *(float *)&a2;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD *)(v2 + 24);
    if ( (int)v5 >= v6 )
      break;
    if ( (unsigned int)v5 >= v6 )
    {
      v8 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_GenericPoser_Map__BlendFromLastPose(v8, v9);
    }
    v7 = *(_QWORD *)(v2 + 8 * v5 + 32);
    if ( v7 != 0 )
    {
      result = RootMotion_FinalIK_GenericPoser_Map__BlendFromLastPose(v7, v4);
      v2 = *(_QWORD *)(v3 + 120);
      ++v5;
      if ( v2 != 0 )
        continue;
    }
    return ((__int64 (__fastcall *)(long double))unk_2D83BE0)(a2);
  }
  return result;
}


// ===== RootMotion.FinalIK.GenericPoser :: protected override void FixPoserTransforms()
// RVA 0x2EE3C88-0x2EE3CE4
__int64 __fastcall RootMotion_FinalIK_GenericPoser__FixPoserTransforms(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x0

  v1 = *(_QWORD *)(result + 120);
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
      return RootMotion_FinalIK_GenericPoser_Map__FixTransform(v6);
    }
    v5 = *(_QWORD *)(v1 + 8 * v3 + 32);
    if ( v5 != 0 )
    {
      result = RootMotion_FinalIK_GenericPoser_Map__FixTransform(v5);
      v1 = *(_QWORD *)(v2 + 120);
      ++v3;
      if ( v1 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.GenericPoser :: public void .ctor()
// RVA 0x2EE3D68-0x2EE3D6C
// attributes: thunk
__int64 __fastcall RootMotion_FinalIK_GenericPoser___ctor(__int64 a1)
{
  return RootMotion_FinalIK_Poser___ctor(a1);
}


// ===== GenericPoser.Map :: public void .ctor(Transform bone, Transform target)
// RVA 0x2EE37C8-0x2EE3814
__int64 __fastcall RootMotion_FinalIK_GenericPoser_Map___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a3);
  return RootMotion_FinalIK_GenericPoser_Map__StoreDefaultState(a1);
}


// ===== GenericPoser.Map :: public void Update(float localRotationWeight, float localPositionWeight)
// RVA 0x2EE3964-0x2EE3A88
__int64 __fastcall RootMotion_FinalIK_GenericPoser_Map__Update(__int64 a1)
{
  __int64 v1; // x20
  float v3; // s0
  float v4; // s1
  float v5; // s2
  float v6; // s3
  __int64 v7; // x0
  float v8; // s10
  float v9; // s11
  float v10; // s12
  float v11; // s13
  long double v12; // q0
  float v13; // s1
  float v14; // s2
  float v15; // s3
  __int64 v16; // x0
  __int64 v17; // x0

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(*(_QWORD *)(a1 + 16), 0);
    v7 = *(_QWORD *)(a1 + 24);
    if ( v7 != 0 )
    {
      v8 = v3;
      v9 = v4;
      v10 = v5;
      v11 = v6;
      v12 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v7, 0);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
        0,
        v8,
        v9,
        v10,
        v11,
        *(float *)&v12,
        v13,
        v14,
        v15);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v1, 0);
      if ( *(_QWORD *)(a1 + 16) != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(*(_QWORD *)(a1 + 16), 0);
        v16 = *(_QWORD *)(a1 + 24);
        if ( v16 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v16, 0);
          JUMPOUT(0x630085C);
        }
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_GenericPoser__StoreCurrentPose(v17);
}


// ===== GenericPoser.Map :: public void StoreCurrentPose()
// RVA 0x2EE3AE4-0x2EE3B28
void __fastcall RootMotion_FinalIK_GenericPoser_Map__StoreCurrentPose(__int64 a1)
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
  float v11; // s0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0
    && (v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v2, 0),
        v4 = *(_QWORD *)(a1 + 16),
        *(float *)(a1 + 60) = v3,
        *(_DWORD *)(a1 + 64) = v5,
        *(_DWORD *)(a1 + 68) = v6,
        v4 != 0) )
  {
    *(float *)(a1 + 72) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v4, 0);
    *(_DWORD *)(a1 + 76) = v7;
    *(_DWORD *)(a1 + 80) = v8;
    *(_DWORD *)(a1 + 84) = v9;
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_GenericPoser__BlendFromLastPose(v10, v11);
  }
}


// ===== GenericPoser.Map :: public void BlendFromLastPose(float lerpTimer)
// RVA 0x2EE3B94-0x2EE3C88
__int64 __fastcall RootMotion_FinalIK_GenericPoser_Map__BlendFromLastPose(__int64 a1, float a2)
{
  __int64 v2; // x20
  float v3; // s9
  float v4; // s10
  float v6; // s11
  float v8; // s0
  float v9; // s3
  float v10; // s0
  float v11; // s1
  float v12; // s1
  float v13; // s2
  float v14; // s2
  float v15; // s9
  float v16; // s10
  float v17; // s11
  float v18; // s12
  long double v19; // q0
  float v20; // s1
  float v21; // s2
  float v22; // s3
  __int64 v23; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    v4 = *(float *)(a1 + 64);
    v3 = *(float *)(a1 + 68);
    v6 = *(float *)(a1 + 60);
    v8 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(*(_QWORD *)(a1 + 16), 0);
    v9 = 1.0;
    v10 = v8 - v6;
    v12 = v11 - v4;
    v14 = v13 - v3;
    if ( a2 <= 1.0 )
      v9 = a2;
    if ( a2 < 0.0 )
      v9 = 0.0;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
      v2,
      0,
      v6 + (float)(v9 * v10),
      v4 + (float)(v9 * v12),
      v3 + (float)(v9 * v14));
    if ( *(_QWORD *)(a1 + 16) != 0 )
    {
      v16 = *(float *)(a1 + 80);
      v15 = *(float *)(a1 + 84);
      v18 = *(float *)(a1 + 72);
      v17 = *(float *)(a1 + 76);
      v19 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(
              *(_QWORD *)(a1 + 16),
              0);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
        0,
        v18,
        v17,
        v16,
        v15,
        *(float *)&v19,
        v20,
        v21,
        v22);
      JUMPOUT(0x630165C);
    }
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_GenericPoser__FixPoserTransforms(v23);
}


// ===== GenericPoser.Map :: public void FixTransform()
// RVA 0x2EE3CE4-0x2EE3D24
__int64 __fastcall RootMotion_FinalIK_GenericPoser_Map__FixTransform(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
      v2,
      0,
      *(float *)(a1 + 32),
      *(float *)(a1 + 36),
      *(float *)(a1 + 40));
    if ( *(_QWORD *)(a1 + 16) != 0 )
      JUMPOUT(0x630165C);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_GenericPoser_Map__StoreDefaultState(v3);
}


// ===== GenericPoser.Map :: public void StoreDefaultState()
// RVA 0x2EE3D24-0x2EE3D68
void __fastcall RootMotion_FinalIK_GenericPoser_Map__StoreDefaultState(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  int v7; // s1
  int v8; // s2
  int v9; // s3

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0
    && (v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v2, 0),
        v4 = *(_QWORD *)(a1 + 16),
        *(float *)(a1 + 32) = v3,
        *(_DWORD *)(a1 + 36) = v5,
        *(_DWORD *)(a1 + 40) = v6,
        v4 != 0) )
  {
    *(float *)(a1 + 44) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v4, 0);
    *(_DWORD *)(a1 + 48) = v7;
    *(_DWORD *)(a1 + 52) = v8;
    *(_DWORD *)(a1 + 56) = v9;
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_GenericPoser___ctor();
  }
}


