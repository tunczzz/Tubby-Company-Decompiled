// ===== RootMotion.FinalIK.UniversalPoser :: public override void AutoMapping()
// RVA 0x2EE4974-0x2EE4978
void RootMotion_FinalIK_UniversalPoser__AutoMapping()
{
  ;
}


// ===== RootMotion.FinalIK.UniversalPoser :: public override void AutoMapping(Transform[] bones)
// RVA 0x2EE4978-0x2EE4BA4
__int64 __fastcall RootMotion_FinalIK_UniversalPoser__AutoMapping_0(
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
  __int64 v12; // x8
  __int64 v13; // x21
  int v14; // w10
  unsigned int v15; // w9
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 result; // x0
  int v21; // w8
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  int v26; // w9
  __int64 v27; // x0

  if ( (byte_6E343DF[498] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Trying_to_use_UniversalPoser_with_an_InteractionTarget_that_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_InterqactionTarget_bones__);
    byte_6E343DF[498] = 1;
  }
  a10 = 0;
  if ( a2 != 0 && (v12 = *(_QWORD *)(a1 + 168)) != 0 )
  {
    if ( *(_DWORD *)(a2 + 24) == *(_DWORD *)(v12 + 24) )
    {
      v13 = 4;
      while ( 1 )
      {
        v14 = *(_DWORD *)(v12 + 24);
        v15 = v13 - 4;
        if ( (int)v13 - 4 >= v14 )
          break;
        if ( v15 >= v14 || v15 >= *(_DWORD *)(a2 + 24) )
          goto LABEL_24;
        v16 = *(_QWORD *)(v12 + 8 * v13);
        if ( v16 != 0 )
        {
          *(_QWORD *)(v16 + 24) = *(_QWORD *)(a2 + 8 * v13);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 24);
          v12 = *(_QWORD *)(a1 + 168);
          ++v13;
          if ( v12 != 0 )
            continue;
        }
        goto LABEL_12;
      }
      v27 = a1;
      return RootMotion_FinalIK_UniversalPoser__StoreDefaultState(v27);
    }
  }
  else
  {
LABEL_12:
    ((void (*)(void))unk_2D83BE0)();
  }
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogError_0)(
    StringLiteral_Trying_to_use_UniversalPoser_with_an_InteractionTarget_that_,
    v17,
    0);
  HIDWORD(a10) = *(_QWORD *)(a2 + 24);
  v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_InterqactionTarget_bones__,
          v18,
          0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v19, 0);
  v21 = *(_DWORD *)(a2 + 24);
  LODWORD(a10) = 0;
  if ( v21 >= 1 )
  {
    while ( 1 )
    {
      v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
      if ( (unsigned int)a10 >= *(_DWORD *)(a2 + 24) )
        break;
      a1 = v22;
      v23 = *(_QWORD *)(a2 + 8LL * (int)a10 + 32);
      if ( v23 == 0 )
        goto LABEL_12;
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v23, 0);
      v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
              StringLiteral_____2,
              a1,
              StringLiteral____73,
              v24,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v25, 0);
      v26 = *(_DWORD *)(a2 + 24);
      LODWORD(a10) = a10 + 1;
      if ( (int)a10 >= v26 )
        return result;
    }
LABEL_24:
    v27 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_UniversalPoser__StoreDefaultState(v27);
  }
  return result;
}


// ===== RootMotion.FinalIK.UniversalPoser :: private void StoreDefaultState()
// RVA 0x2EE4BA4-0x2EE4C00
__int64 __fastcall RootMotion_FinalIK_UniversalPoser__StoreDefaultState(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0

  v1 = *(_QWORD *)(result + 168);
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
      return RootMotion_FinalIK_UniversalPoser__InitiatePoser(v5);
    }
    if ( *(_QWORD *)(v1 + 8 * v3 + 32) != 0 )
    {
      result = ((__int64 (*)(void))RootMotion_FinalIK_UniversalPoser_Map__StoreDefaultState)();
      v1 = *(_QWORD *)(v2 + 168);
      ++v3;
      if ( v1 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.UniversalPoser :: protected override void InitiatePoser()
// RVA 0x2EE4C00-0x2EE4C04
// attributes: thunk
__int64 __fastcall RootMotion_FinalIK_UniversalPoser__InitiatePoser(__int64 result)
{
  return RootMotion_FinalIK_UniversalPoser__StoreDefaultState(result);
}


// ===== RootMotion.FinalIK.UniversalPoser :: protected override void UpdatePoser()
// RVA 0x2EE4C04-0x2EE4D1C
__int64 __fastcall RootMotion_FinalIK_UniversalPoser__UpdatePoser(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x20
  float v5; // s8
  int v6; // w9

  v1 = result;
  if ( (byte_6E343DF[499] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[499] = 1;
  }
  if ( *(float *)(v1 + 72) > 0.0 && (*(float *)(v1 + 80) > 0.0 || *(float *)(v1 + 76) > 0.0) )
  {
    v2 = *(_QWORD *)(v1 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
    if ( (result & 1) == 0 )
    {
      v3 = *(_QWORD *)(v1 + 168);
      if ( v3 == 0 )
      {
LABEL_16:
        result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
        ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
        JUMPOUT(0x2EE4D1C);
      }
      v4 = 0;
      v5 = *(float *)(v1 + 76) * *(float *)(v1 + 72);
      while ( 1 )
      {
        v6 = *(_DWORD *)(v3 + 24);
        if ( (int)v4 >= v6 )
          break;
        if ( (unsigned int)v4 >= v6 )
          goto LABEL_17;
        if ( *(_QWORD *)(v3 + 8 * v4 + 32) != 0 )
        {
          result = ((__int64 (__fastcall *)(float, float, float, float, float, float, float, float))RootMotion_FinalIK_UniversalPoser_Map__Update)(
                     v5,
                     *(float *)(v1 + 148),
                     *(float *)(v1 + 116),
                     *(float *)(v1 + 120),
                     *(float *)(v1 + 124),
                     *(float *)(v1 + 128),
                     *(float *)(v1 + 132),
                     *(float *)(v1 + 136));
          v3 = *(_QWORD *)(v1 + 168);
          ++v4;
          if ( v3 != 0 )
            continue;
        }
        goto LABEL_16;
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.UniversalPoser :: protected override void StoreCurrentPose()
// RVA 0x2EE4FBC-0x2EE5018
__int64 __fastcall RootMotion_FinalIK_UniversalPoser__StoreCurrentPose(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  int v4; // w9

  v1 = *(_QWORD *)(result + 168);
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
      ((void (*)(void))unk_2D83BE8)();
      JUMPOUT(0x2EE5018);
    }
    if ( *(_QWORD *)(v1 + 8 * v3 + 32) != 0 )
    {
      result = ((__int64 (*)(void))RootMotion_FinalIK_UniversalPoser_Map__StoreCurrentPose)();
      v1 = *(_QWORD *)(v2 + 168);
      ++v3;
      if ( v1 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.UniversalPoser :: protected override void BlendFromLastPose(float lerpTimer)
// RVA 0x2EE505C-0x2EE50C8
__int64 __fastcall RootMotion_FinalIK_UniversalPoser__BlendFromLastPose(__int64 result, float a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v5; // x20
  int v6; // w9

  v2 = *(_QWORD *)(result + 168);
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
      ((void (*)(void))unk_2D83BE8)();
      JUMPOUT(0x2EE50C8);
    }
    if ( *(_QWORD *)(v2 + 8 * v5 + 32) != 0 )
    {
      result = ((__int64 (__fastcall *)(float))RootMotion_FinalIK_UniversalPoser_Map__BlendFromLastPose)(a2);
      v2 = *(_QWORD *)(v3 + 168);
      ++v5;
      if ( v2 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.UniversalPoser :: protected override void FixPoserTransforms()
// RVA 0x2EE51BC-0x2EE5218
__int64 __fastcall RootMotion_FinalIK_UniversalPoser__FixPoserTransforms(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  int v4; // w9

  v1 = *(_QWORD *)(result + 168);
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
      ((void (*)(void))unk_2D83BE8)();
      JUMPOUT(0x2EE5218);
    }
    if ( *(_QWORD *)(v1 + 8 * v3 + 32) != 0 )
    {
      result = ((__int64 (*)(void))RootMotion_FinalIK_UniversalPoser_Map__FixTransform)();
      v1 = *(_QWORD *)(v2 + 168);
      ++v3;
      if ( v1 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.UniversalPoser :: private Transform GetTargetNamed(string tName, Transform[] array)
// RVA 0x2EE529C-0x2EE5334
__int64 __fastcall RootMotion_FinalIK_UniversalPoser__GetTargetNamed(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w8
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v10; // x0

  if ( a3 != 0 )
  {
    v3 = *(_DWORD *)(a3 + 24);
    if ( v3 < 1 )
      return 0;
    v6 = 0;
    while ( (unsigned int)v6 < v3 )
    {
      v7 = *(_QWORD *)(a3 + 32 + 8 * v6);
      if ( v7 == 0 )
        goto LABEL_11;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v7, 0);
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v8, a2, 0);
      if ( (a1 & 1) != 0 )
      {
        if ( (unsigned int)v6 >= *(_DWORD *)(a3 + 24) )
          break;
        return *(_QWORD *)(a3 + 32 + 8 * v6);
      }
      v3 = *(_DWORD *)(a3 + 24);
      if ( (int)++v6 >= v3 )
        return 0;
    }
  }
  else
  {
LABEL_11:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_UniversalPoser___ctor(v10);
}


// ===== RootMotion.FinalIK.UniversalPoser :: public void .ctor()
// RVA 0x2EE5334-0x2EE5444
__int64 __fastcall RootMotion_FinalIK_UniversalPoser___ctor(__int64 a1)
{
  int v2; // w10
  __int64 v3; // x8
  __int64 v4; // x9
  int v5; // s1
  _BOOL4 v6; // w9
  __int64 v7; // x10
  int v8; // s1
  __int64 v9; // x10
  int v10; // s1
  __int64 v11; // x8
  int v12; // s1

  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v2 = byte_6E343DF[7];
  v3 = M_UnityEngine_Vector3_TypeInfo;
  v4 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5 = *(_DWORD *)(v4 + 80);
  *(_QWORD *)(a1 + 116) = *(_QWORD *)(v4 + 72);
  *(_DWORD *)(a1 + 124) = v5;
  if ( v2 != 0 )
  {
    v6 = false;
  }
  else
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v3 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[7] = 1;
    v6 = byte_6E343DF[6] == 0;
  }
  v7 = *(_QWORD *)(v3 + 184);
  v8 = *(_DWORD *)(v7 + 32);
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(v7 + 24);
  *(_DWORD *)(a1 + 136) = v8;
  if ( v6 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v3 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[6] = 1;
    v6 = byte_6E343DF[7] == 0;
  }
  v9 = *(_QWORD *)(v3 + 184);
  v10 = *(_DWORD *)(v9 + 80);
  *(_QWORD *)(a1 + 140) = *(_QWORD *)(v9 + 72);
  *(_DWORD *)(a1 + 148) = v10;
  if ( v6 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v3 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[7] = 1;
  }
  v11 = *(_QWORD *)(v3 + 184);
  v12 = *(_DWORD *)(v11 + 32);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(v11 + 24);
  *(_DWORD *)(a1 + 160) = v12;
  return RootMotion_FinalIK_Poser___ctor(a1);
}


// ===== UniversalPoser.Map :: public void Update(float localRotationWeight, float localPositionWeight, Vector3 targetAxis1, Vector3 targetAxis2, Vector3 axis1, Vector3 axis2)
// RVA 0x2EE4D1C-0x2EE4FBC
__int64 __fastcall RootMotion_FinalIK_UniversalPoser_Map__Update(
        __int64 a1,
        double a2,
        double a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        float a42,
        __int64 a43,
        float a44)
{
  float v45; // s0
  float v46; // s1
  float v47; // s2
  float v48; // s3
  __int64 v49; // x0
  float v50; // s8
  float v51; // s9
  float v52; // s10
  float v53; // s11
  long double v54; // q0
  float v55; // s1
  float v56; // s2
  float v57; // s3
  __int64 v58; // x0
  float v59; // s0
  __int64 v60; // x0
  float v61; // s1
  float v62; // s2
  float v63; // s3
  __int64 v64; // x1
  __int64 v65; // x2
  __int64 v66; // x3
  __int64 v67; // x4
  __int64 v68; // x5
  __int64 v69; // x6
  __int64 v70; // x7
  float v71; // s0
  float v72; // s1
  float v73; // s2
  float v74; // s3
  __int64 v75; // x1
  __int64 v76; // x2
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  __int64 v82; // x0
  float v84; // [xsp+44h] [xbp+44h]
  float v85; // [xsp+48h] [xbp+48h]
  float v86; // [xsp+4Ch] [xbp+4Ch]
  float v87; // [xsp+50h] [xbp+50h]

  if ( (float)((float)((float)(a6 - a42) * (float)(a6 - a42))
             + (float)((float)((float)(a4 - *(float *)&a41) * (float)(a4 - *(float *)&a41))
                     + (float)((float)(a5 - *((float *)&a41 + 1)) * (float)(a5 - *((float *)&a41 + 1))))) >= 1.0e-10
    || (float)((float)((float)(a9 - a44) * (float)(a9 - a44))
             + (float)((float)((float)(a7 - *(float *)&a43) * (float)(a7 - *(float *)&a43))
                     + (float)((float)(a8 - *((float *)&a43 + 1)) * (float)(a8 - *((float *)&a43 + 1))))) >= 1.0e-10 )
  {
    v58 = *(_QWORD *)(a1 + 16);
    if ( v58 != 0 )
    {
      v59 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v58, 0);
      v60 = *(_QWORD *)(a1 + 24);
      v86 = v61;
      v87 = v59;
      v84 = v63;
      v85 = v62;
      if ( v60 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v60, 0);
        RootMotion_QuaTools__MatchRotation(0, v64, v65, v66, v67, v68, v69, v70);
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
          0,
          v87,
          v86,
          v85,
          v84,
          v71,
          v72,
          v73,
          v74);
        if ( byte_6E343DF[5] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          byte_6E343DF[5] = 1;
        }
        RootMotion_QuaTools__MatchRotation(0, v75, v76, v77, v78, v79, v80, v81);
        if ( *(_QWORD *)(a1 + 16) != 0 )
UnityEngine_Transform$$set_localRotation:
          JUMPOUT(0x630165C);
      }
    }
  }
  else if ( *(_QWORD *)(a1 + 16) != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(*(_QWORD *)(a1 + 16), 0);
    v49 = *(_QWORD *)(a1 + 24);
    if ( v49 != 0 )
    {
      v50 = v45;
      v51 = v46;
      v52 = v47;
      v53 = v48;
      v54 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v49, 0);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
        0,
        v50,
        v51,
        v52,
        v53,
        *(float *)&v54,
        v55,
        v56,
        v57);
      goto UnityEngine_Transform$$set_localRotation;
    }
  }
  v82 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_UniversalPoser__StoreCurrentPose(v82);
}


// ===== UniversalPoser.Map :: public void StoreCurrentPose()
// RVA 0x2EE5018-0x2EE505C
void __fastcall RootMotion_FinalIK_UniversalPoser_Map__StoreCurrentPose(__int64 a1)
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
    RootMotion_FinalIK_UniversalPoser__BlendFromLastPose(v10, v11);
  }
}


// ===== UniversalPoser.Map :: public void BlendFromLastPose(float lerpTimer)
// RVA 0x2EE50C8-0x2EE51BC
__int64 __fastcall RootMotion_FinalIK_UniversalPoser_Map__BlendFromLastPose(__int64 a1, float a2)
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
  return RootMotion_FinalIK_UniversalPoser__FixPoserTransforms(v23);
}


// ===== UniversalPoser.Map :: public void FixTransform()
// RVA 0x2EE5218-0x2EE5258
__int64 __fastcall RootMotion_FinalIK_UniversalPoser_Map__FixTransform(__int64 a1)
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
  return RootMotion_FinalIK_UniversalPoser_Map__StoreDefaultState(v3);
}


// ===== UniversalPoser.Map :: public void StoreDefaultState()
// RVA 0x2EE5258-0x2EE529C
void __fastcall RootMotion_FinalIK_UniversalPoser_Map__StoreDefaultState(__int64 a1)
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
  __int64 v11; // x1
  __int64 v12; // x2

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
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_UniversalPoser__GetTargetNamed(v10, v11, v12);
  }
}


// ===== UniversalPoser.Map :: public void .ctor(Transform bone, Transform target)
// RVA 0x2EE5444-0x2EE5490
void __fastcall RootMotion_FinalIK_UniversalPoser_Map___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a3);
  RootMotion_FinalIK_UniversalPoser_Map__StoreDefaultState(a1);
}


