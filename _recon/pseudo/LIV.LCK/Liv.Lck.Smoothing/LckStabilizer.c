// ===== Liv.Lck.Smoothing.LckStabilizer :: public UpdateTimingMode get_StabilizationUpdateTimingMode()
// RVA 0x4E59B04-0x4E59B0C
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__get_StabilizationUpdateTimingMode(__int64 a1)
{
  return *(unsigned int *)(a1 + 60);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public void set_StabilizationUpdateTimingMode(UpdateTimingMode value)
// RVA 0x4E59B0C-0x4E59B14
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__set_StabilizationUpdateTimingMode(__int64 result, int a2)
{
  *(_DWORD *)(result + 60) = a2;
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public Transform get_StabilizationTarget()
// RVA 0x4E59B14-0x4E59B1C
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__get_StabilizationTarget(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public void set_StabilizationTarget(Transform value)
// RVA 0x4E59B1C-0x4E59B24
void __fastcall Liv_Lck_Smoothing_LckStabilizer__set_StabilizationTarget(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public Transform get_TargetToFollow()
// RVA 0x4E59B24-0x4E59B2C
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__get_TargetToFollow(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public void set_TargetToFollow(Transform value)
// RVA 0x4E59B2C-0x4E59B34
void __fastcall Liv_Lck_Smoothing_LckStabilizer__set_TargetToFollow(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public Transform get_StabilizationSpaceOrigin()
// RVA 0x4E59B34-0x4E59B3C
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__get_StabilizationSpaceOrigin(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public void set_StabilizationSpaceOrigin(Transform value)
// RVA 0x4E59B3C-0x4E59BD8
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__set_StabilizationSpaceOrigin(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 result; // x0

  if ( (byte_6E38B37[1606] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1606] = 1;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v4, a2, 0);
  if ( (result & 1) == 0 )
  {
    *(_QWORD *)(a1 + 64) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, a2);
    return Liv_Lck_Smoothing_LckStabilizer__HandleStabilizationSpaceChanged(a1);
  }
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private void HandleStabilizationSpaceChanged()
// RVA 0x4E59BD8-0x4E59CDC
void __fastcall Liv_Lck_Smoothing_LckStabilizer__HandleStabilizationSpaceChanged(__int64 a1)
{
  __int64 v2; // x0
  float StabilizationSpacePosition; // s8
  float v4; // s1
  float v5; // s9
  float v6; // s2
  float v7; // s10
  _QWORD *PositionFilter; // x20
  float v9; // s0
  __int64 v10; // x0
  float StabilizationSpaceRotation; // s8
  float v12; // s1
  float v13; // s9
  float v14; // s2
  float v15; // s10
  float v16; // s3
  float v17; // s11
  float *RotationFilter; // x19
  float v19; // s0
  long double v20; // q5
  long double v21; // q6
  long double v22; // q7
  __int64 v23; // x0

  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( v2 == 0
      || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0),
          StabilizationSpacePosition = Liv_Lck_Smoothing_LckStabilizer__GetStabilizationSpacePosition(a1),
          v5 = v4,
          v7 = v6,
          PositionFilter = (_QWORD *)Liv_Lck_Smoothing_LckStabilizer__get_PositionFilter(a1),
          ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0),
          PositionFilter == nullptr) )
    {
LABEL_10:
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      Liv_Lck_Smoothing_LckStabilizer__get_PositionalSmoothing(v23);
      return;
    }
    Liv_Lck_Smoothing_KalmanFilterVector3__Update(PositionFilter, StabilizationSpacePosition, v5, v7, v9, 0.0);
  }
  if ( *(_BYTE *)(a1 + 57) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 32);
    if ( v10 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v10, 0);
      StabilizationSpaceRotation = Liv_Lck_Smoothing_LckStabilizer__GetStabilizationSpaceRotation(a1);
      v13 = v12;
      v15 = v14;
      v17 = v16;
      RotationFilter = (float *)Liv_Lck_Smoothing_LckStabilizer__get_RotationFilter(a1);
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      if ( RotationFilter != nullptr )
      {
        *(_QWORD *)&v20 = 0;
        Liv_Lck_Smoothing_KalmanFilterQuaternion__Update(
          RotationFilter,
          StabilizationSpaceRotation,
          v13,
          v15,
          v17,
          v19,
          v20,
          v21,
          v22);
        return;
      }
    }
    goto LABEL_10;
  }
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public float get_PositionalSmoothing()
// RVA 0x4E59CDC-0x4E59CE4
float __fastcall Liv_Lck_Smoothing_LckStabilizer__get_PositionalSmoothing(__int64 a1)
{
  return *(float *)(a1 + 48);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public void set_PositionalSmoothing(float value)
// RVA 0x4E59CE4-0x4E59CEC
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__set_PositionalSmoothing(__int64 result, float a2)
{
  *(float *)(result + 48) = a2;
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public float get_RotationalSmoothing()
// RVA 0x4E59CEC-0x4E59CF4
float __fastcall Liv_Lck_Smoothing_LckStabilizer__get_RotationalSmoothing(__int64 a1)
{
  return *(float *)(a1 + 52);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public void set_RotationalSmoothing(float value)
// RVA 0x4E59CF4-0x4E59CFC
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__set_RotationalSmoothing(__int64 result, float a2)
{
  *(float *)(result + 52) = a2;
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public bool get_AffectPosition()
// RVA 0x4E59CFC-0x4E59D04
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__get_AffectPosition(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 56);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public void set_AffectPosition(bool value)
// RVA 0x4E59D04-0x4E59D0C
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__set_AffectPosition(__int64 result, char a2)
{
  *(_BYTE *)(result + 56) = a2;
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public bool get_AffectRotation()
// RVA 0x4E59D0C-0x4E59D14
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__get_AffectRotation(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 57);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public void set_AffectRotation(bool value)
// RVA 0x4E59D14-0x4E59D1C
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__set_AffectRotation(__int64 result, char a2)
{
  *(_BYTE *)(result + 57) = a2;
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private KalmanFilterVector3 get_PositionFilter()
// RVA 0x4E59D1C-0x4E59DD4
float __fastcall Liv_Lck_Smoothing_LckStabilizer__get_PositionFilter(__int64 a1)
{
  float result; // s0
  __int64 v3; // x0
  float StabilizationSpacePosition; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s2
  float v8; // s10
  _QWORD *v9; // x21
  __int64 v10; // x0

  if ( (byte_6E38B37[1607] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Smoothing_KalmanFilterVector3_TypeInfo);
    byte_6E38B37[1607] = 1;
  }
  if ( *(_QWORD *)(a1 + 72) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
      StabilizationSpacePosition = Liv_Lck_Smoothing_LckStabilizer__GetStabilizationSpacePosition(a1);
      v6 = v5;
      v8 = v7;
      v9 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Smoothing_KalmanFilterVector3_TypeInfo);
      Liv_Lck_Smoothing_KalmanFilterVector3___ctor(v9, StabilizationSpacePosition, v6, v8, 1.0);
      *(_QWORD *)(a1 + 72) = v9;
      ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 72, v9);
    }
    else
    {
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Smoothing_LckStabilizer__GetStabilizationSpacePosition(v10);
    }
  }
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private Vector3 GetStabilizationSpacePosition(Vector3 worldPosition)
// RVA 0x4E59DD4-0x4E59E40
void __fastcall Liv_Lck_Smoothing_LckStabilizer__GetStabilizationSpacePosition(
        __int64 a1,
        float a2,
        float a3,
        float a4)
{
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (Liv_Lck_Smoothing_LckStabilizer__get_HasCustomStabilizationSpace() & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 64);
    if ( v8 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
        v8,
        0,
        a2,
        a3,
        a4);
    }
    else
    {
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      Liv_Lck_Smoothing_LckStabilizer__get_RotationFilter(v9);
    }
  }
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private KalmanFilterQuaternion get_RotationFilter()
// RVA 0x4E59E40-0x4E59F00
float __fastcall Liv_Lck_Smoothing_LckStabilizer__get_RotationFilter(__int64 a1)
{
  float result; // s0
  __int64 v3; // x0
  float StabilizationSpaceRotation; // s8
  int v5; // s1
  int v6; // s9
  int v7; // s2
  int v8; // s10
  int v9; // s3
  int v10; // s11
  float *v11; // x21
  __int64 v12; // x0

  if ( (byte_6E38B37[1608] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Smoothing_KalmanFilterQuaternion_TypeInfo);
    byte_6E38B37[1608] = 1;
  }
  if ( *(_QWORD *)(a1 + 80) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v3, 0);
      StabilizationSpaceRotation = Liv_Lck_Smoothing_LckStabilizer__GetStabilizationSpaceRotation(a1);
      v6 = v5;
      v8 = v7;
      v10 = v9;
      v11 = (float *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Smoothing_KalmanFilterQuaternion_TypeInfo);
      ((void (__fastcall *)(float *, _QWORD))System_Object___ctor)(v11, 0);
      v11[6] = StabilizationSpaceRotation;
      *((_DWORD *)v11 + 7) = v6;
      *((_DWORD *)v11 + 8) = v8;
      *((_DWORD *)v11 + 9) = v10;
      v11[4] = 1.0;
      *(_QWORD *)(a1 + 80) = v11;
      ((void (__fastcall *)(__int64, float *))unk_2D838E4)(a1 + 80, v11);
    }
    else
    {
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Smoothing_LckStabilizer__GetStabilizationSpaceRotation(v12);
    }
  }
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private Quaternion GetStabilizationSpaceRotation(Quaternion worldRotation)
// RVA 0x4E59F00-0x4E59FD4
void __fastcall Liv_Lck_Smoothing_LckStabilizer__GetStabilizationSpaceRotation(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (((__int64 (*)(void))Liv_Lck_Smoothing_LckStabilizer__get_HasCustomStabilizationSpace)() & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 64);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v2, 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
    }
    else
    {
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      Liv_Lck_Smoothing_LckStabilizer__get_HasCustomStabilizationSpace(v3);
    }
  }
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private bool get_HasCustomStabilizationSpace()
// RVA 0x4E59FD4-0x4E5A030
void Liv_Lck_Smoothing_LckStabilizer__get_HasCustomStabilizationSpace()
{
  if ( (byte_6E38B37[1609] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1609] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F6F5C);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private void LateUpdate()
// RVA 0x4E5A030-0x4E5A048
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__LateUpdate(__int64 result)
{
  if ( *(_DWORD *)(result + 60) == 2 )
    return Liv_Lck_Smoothing_LckStabilizer__DoStabilizationUpdate(*(float *)(result + 48), *(float *)(result + 52));
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private void DoStabilizationUpdate(float positionalSmoothing, float rotationalSmoothing)
// RVA 0x4E5A048-0x4E5A198
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__DoStabilizationUpdate(__int64 result, float a2, float a3)
{
  __int64 v4; // x19
  __int64 v5; // x0
  float v7; // s0
  float v8; // s1
  float v9; // s2
  float v10; // s0
  float v11; // s10
  float v12; // s1
  float v13; // s11
  float v14; // s2
  float v15; // s12
  float PositionFilter; // s0
  _QWORD *v17; // x0
  _QWORD *v18; // x20
  float v19; // s0
  __int64 v20; // x20
  __int64 v21; // x0
  float v22; // s0
  float v23; // s9
  float v24; // s1
  float v25; // s10
  float v26; // s2
  float v27; // s11
  float v28; // s3
  float v29; // s12
  float RotationFilter; // s0
  float *v31; // x0
  float *v32; // x20
  float v33; // s0
  long double v34; // q5
  long double v35; // q6
  long double v36; // q7
  __int64 v37; // x20
  __int64 v38; // x0

  v4 = result;
  if ( *(_BYTE *)(result + 56) != 0 )
  {
    v5 = *(_QWORD *)(result + 40);
    if ( v5 == 0 )
      goto LABEL_12;
    v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
    Liv_Lck_Smoothing_LckStabilizer__GetStabilizationSpacePosition(v4, v7, v8, v9);
    v11 = v10;
    v13 = v12;
    v15 = v14;
    PositionFilter = Liv_Lck_Smoothing_LckStabilizer__get_PositionFilter(v4);
    v18 = v17;
    ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__get_deltaTime)(0, PositionFilter);
    if ( v18 == nullptr
      || (Liv_Lck_Smoothing_KalmanFilterVector3__Update(v18, v11, v13, v15, v19, a2),
          v20 = *(_QWORD *)(v4 + 32),
          Liv_Lck_Smoothing_LckStabilizer__GetWorldPosition(v4),
          v20 == 0) )
    {
LABEL_12:
      v38 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Smoothing_LckStabilizer__Update(v38);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v20, 0);
  }
  if ( *(_BYTE *)(v4 + 57) != 0 )
  {
    v21 = *(_QWORD *)(v4 + 40);
    if ( v21 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v21, 0);
      Liv_Lck_Smoothing_LckStabilizer__GetStabilizationSpaceRotation(v4);
      v23 = v22;
      v25 = v24;
      v27 = v26;
      v29 = v28;
      RotationFilter = Liv_Lck_Smoothing_LckStabilizer__get_RotationFilter(v4);
      v32 = v31;
      ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__get_deltaTime)(0, RotationFilter);
      if ( v32 != nullptr )
      {
        *(float *)&v34 = a3;
        Liv_Lck_Smoothing_KalmanFilterQuaternion__Update(v32, v23, v25, v27, v29, v33, v34, v35, v36);
        v37 = *(_QWORD *)(v4 + 32);
        Liv_Lck_Smoothing_LckStabilizer__GetWorldRotation(v4);
        if ( v37 != 0 )
          JUMPOUT(0x63014D8);
      }
    }
    goto LABEL_12;
  }
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private void Update()
// RVA 0x4E5A198-0x4E5A1B0
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__Update(__int64 result)
{
  if ( *(_DWORD *)(result + 60) == 1 )
    return Liv_Lck_Smoothing_LckStabilizer__DoStabilizationUpdate(
             result,
             *(float *)(result + 48),
             *(float *)(result + 52));
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private void FixedUpdate()
// RVA 0x4E5A1B0-0x4E5A1C4
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__FixedUpdate(__int64 result)
{
  if ( *(_DWORD *)(result + 60) == 0 )
    return Liv_Lck_Smoothing_LckStabilizer__DoStabilizationUpdate(
             result,
             *(float *)(result + 48),
             *(float *)(result + 52));
  return result;
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public void ReachTargetInstantly()
// RVA 0x4E5A1C4-0x4E5A1D0
__int64 __fastcall Liv_Lck_Smoothing_LckStabilizer__ReachTargetInstantly(__int64 a1)
{
  return Liv_Lck_Smoothing_LckStabilizer__DoStabilizationUpdate(a1, 0.0, 0.0);
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private Vector3 GetWorldPosition(Vector3 stabilizationSpacePosition)
// RVA 0x4E5A1D0-0x4E5A23C
void __fastcall Liv_Lck_Smoothing_LckStabilizer__GetWorldPosition(__int64 a1, float a2, float a3, float a4)
{
  char v8; // w0
  __int64 v9; // x0
  __int64 v10; // x0

  Liv_Lck_Smoothing_LckStabilizer__get_HasCustomStabilizationSpace();
  if ( (v8 & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 64);
    if ( v9 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
        v9,
        0,
        a2,
        a3,
        a4);
    }
    else
    {
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      Liv_Lck_Smoothing_LckStabilizer__GetWorldRotation(v10);
    }
  }
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: private Quaternion GetWorldRotation(Quaternion stabilizationSpaceRotation)
// RVA 0x4E5A23C-0x4E5A308
void __fastcall Liv_Lck_Smoothing_LckStabilizer__GetWorldRotation(__int64 a1)
{
  char v2; // w0
  __int64 v3; // x0
  __int64 v4; // x0

  Liv_Lck_Smoothing_LckStabilizer__get_HasCustomStabilizationSpace();
  if ( (v2 & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v3, 0);
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      Liv_Lck_Smoothing_LckStabilizer___ctor(v4);
    }
  }
}


// ===== Liv.Lck.Smoothing.LckStabilizer :: public void .ctor()
// RVA 0x4E5A308-0x4E5A330
void __fastcall Liv_Lck_Smoothing_LckStabilizer___ctor(int32x2_t *a1)
{
  a1[7].n64_u16[0] = 257;
  a1[7].n64_u32[1] = 2;
  a1[6].n64_u64[0] = vdup_n_s32(0x3DCCCCCDu).n64_u64[0];
  JUMPOUT(0x62F49EC);
}


