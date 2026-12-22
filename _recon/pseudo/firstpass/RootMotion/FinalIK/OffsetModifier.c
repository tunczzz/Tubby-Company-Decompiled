// ===== RootMotion.FinalIK.OffsetModifier :: protected float get_deltaTime()
// RVA 0x2EEBE40-0x2EEBE60
float __fastcall RootMotion_FinalIK_OffsetModifier__get_deltaTime(__int64 a1)
{
  return ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 48);
}


// ===== RootMotion.FinalIK.OffsetModifier :: protected void .ctor()
// RVA 0x2EEC180-0x2EEC190
void __fastcall RootMotion_FinalIK_OffsetModifier___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1065353216;
  JUMPOUT(0x62F49EC);
}


// ===== RootMotion.FinalIK.OffsetModifier :: protected virtual void Start()
// RVA 0x2EEC208-0x2EEC228
void RootMotion_FinalIK_OffsetModifier__Start()
{
  RootMotion_FinalIK_OffsetModifier__Initiate();
  JUMPOUT(0x62F3C2C);
}


// ===== RootMotion.FinalIK.OffsetModifier :: protected void ApplyLimits(OffsetModifier.OffsetLimits[] limits)
// RVA 0x2EF0870-0x2EF0920
void __fastcall RootMotion_FinalIK_OffsetModifier__ApplyLimits(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 v4; // x20
  __int64 v5; // x23
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 Effector; // x22
  __int64 v10; // x0
  __int64 v11; // x0

  if ( a2 == 0 )
  {
LABEL_11:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    RootMotion_FinalIK_Inertia___ctor(v11);
    return;
  }
  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 >= 1 )
  {
    v4 = a1;
    v5 = 0;
    while ( (unsigned int)v5 < v2 )
    {
      v6 = *(_QWORD *)(v4 + 40);
      if ( v6 == 0 )
        goto LABEL_11;
      v7 = *(_QWORD *)(a2 + 32 + 8 * v5);
      if ( v7 == 0 )
        goto LABEL_11;
      v8 = *(_QWORD *)(v6 + 72);
      if ( v8 == 0 )
        goto LABEL_11;
      Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(v8, *(_DWORD *)(v7 + 16));
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v4, 0);
      if ( v10 == 0 )
        goto LABEL_11;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v10, 0);
      a1 = ((__int64 (__fastcall *)(__int64, __int64))RootMotion_FinalIK_OffsetModifier_OffsetLimits__Apply)(
             v7,
             Effector);
      v2 = *(_DWORD *)(a2 + 24);
      if ( (int)++v5 >= v2 )
        return;
    }
    goto LABEL_12;
  }
}


// ===== RootMotion.FinalIK.OffsetModifier :: private IEnumerator Initiate()
// RVA 0x2EF13B0-0x2EF141C
__int64 __fastcall RootMotion_FinalIK_OffsetModifier__Initiate(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[568] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_OffsetModifier__Initiate_d__8_TypeInfo);
    byte_6E343DF[568] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_OffsetModifier__Initiate_d__8_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== RootMotion.FinalIK.OffsetModifier :: private void ModifyOffset()
// RVA 0x2EF1444-0x2EF151C
void __fastcall RootMotion_FinalIK_OffsetModifier__ModifyOffset(__int64 a1)
{
  __int64 v2; // x20
  float v3; // s0
  float v4; // s1

  if ( (byte_6E343DF[569] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[569] = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0) & 1) != 0
    && *(float *)(a1 + 32) > 0.0 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
    {
      v3 = 1.0;
      v4 = *(float *)(a1 + 32);
      if ( v4 <= 1.0 )
        v3 = *(float *)(a1 + 32);
      if ( v4 < 0.0 )
        v3 = 0.0;
      *(float *)(a1 + 32) = v3;
      if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 48)) > 0.0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 376LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 384LL));
        *(float *)(a1 + 48) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      }
    }
  }
}


// ===== RootMotion.FinalIK.OffsetModifier :: protected virtual void OnDestroy()
// RVA 0x2EF1674-0x2EF179C
__int64 __fastcall RootMotion_FinalIK_OffsetModifier__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x20
  __int64 v7; // t1
  __int64 v8; // x22
  _QWORD *v9; // x0
  __int64 v10; // x1

  if ( (byte_6E343DF[570] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_OffsetModifier_ModifyOffset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[570] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 == 0 || (v5 = *(_QWORD *)(v4 + 72)) == 0 )
    {
      ((void (*)(void))unk_2D83BE0)();
      JUMPOUT(0x2EF179C);
    }
    v7 = *(_QWORD *)(v5 + 56);
    v6 = (_QWORD *)(v5 + 56);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
      v8,
      a1,
      M_Method_RootMotion_FinalIK_OffsetModifier_ModifyOffset__,
      0);
    v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v7, v8, 0);
    if ( v9 != nullptr )
    {
      v10 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
      if ( *v9 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
      *v6 = v9;
      if ( *v9 != v10 )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
    }
    else
    {
      *v6 = 0;
    }
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== OffsetModifier.<Initiate> :: public void .ctor(int <>1__state)
// RVA 0x2EF141C-0x2EF1444
__int64 __fastcall RootMotion_FinalIK_OffsetModifier__Initiate_d__8___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== OffsetModifier.OffsetLimits :: public void Apply(IKEffector e, Quaternion rootRotation)
// RVA 0x2EF151C-0x2EF1674
void __fastcall RootMotion_FinalIK_OffsetModifier_OffsetLimits__Apply(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v12; // x0
  float v13; // s1
  float v14; // s2
  float v15; // s12
  float v16; // s13
  float v17; // s14
  float v18; // s0
  float v19; // s0
  float v20; // s0
  int v21; // s1
  int v22; // s2
  __int64 v23; // x0

  v12 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  if ( a2 != 0 )
  {
    v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    v16 = v13;
    v17 = v14;
    if ( *(float *)(a1 + 20) <= 0.0 )
    {
      if ( *(_BYTE *)(a1 + 24) != 0 )
      {
        v18 = *(float *)(a1 + 32);
        if ( v15 <= v18 )
          v18 = v15;
        if ( v15 >= *(float *)(a1 + 28) )
          v15 = v18;
        else
          v15 = *(float *)(a1 + 28);
      }
      if ( *(_BYTE *)(a1 + 25) != 0 )
      {
        v19 = *(float *)(a1 + 40);
        if ( v13 <= v19 )
          v19 = v13;
        if ( v13 >= *(float *)(a1 + 36) )
          v16 = v19;
        else
          v16 = *(float *)(a1 + 36);
      }
      if ( *(_BYTE *)(a1 + 26) != 0 )
      {
        v20 = *(float *)(a1 + 48);
        if ( v14 <= v20 )
          v20 = v14;
        if ( v14 >= *(float *)(a1 + 44) )
          v17 = v20;
        else
          v17 = *(float *)(a1 + 44);
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 24) != 0 )
        v15 = RootMotion_FinalIK_OffsetModifier_OffsetLimits__SpringAxis(
                a1,
                v15,
                *(float *)(a1 + 28),
                *(float *)(a1 + 32));
      if ( *(_BYTE *)(a1 + 25) != 0 )
        v16 = RootMotion_FinalIK_OffsetModifier_OffsetLimits__SpringAxis(
                a1,
                v16,
                *(float *)(a1 + 36),
                *(float *)(a1 + 40));
      if ( *(_BYTE *)(a1 + 26) != 0 )
        v17 = RootMotion_FinalIK_OffsetModifier_OffsetLimits__SpringAxis(
                a1,
                v17,
                *(float *)(a1 + 44),
                *(float *)(a1 + 48));
    }
    *(float *)(a2 + 68) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                            0,
                            a3,
                            a4,
                            a5,
                            a6,
                            v15,
                            v16,
                            v17);
    *(_DWORD *)(a2 + 72) = v21;
    *(_DWORD *)(a2 + 76) = v22;
  }
  else
  {
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    RootMotion_FinalIK_OffsetModifier__OnDestroy(v23);
  }
}


// ===== OffsetModifier.OffsetLimits :: private float SpringAxis(float value, float min, float max)
// RVA 0x2EF179C-0x2EF1808
float __fastcall RootMotion_FinalIK_OffsetModifier_OffsetLimits__SpringAxis(
        __int64 a1,
        float result,
        float a3,
        float a4)
{
  float v4; // s3
  float v5; // s1
  float v6; // s2
  float v7; // s1
  float v8; // s1
  float v9; // s2

  if ( result <= a3 || result >= a4 )
  {
    v4 = *(float *)(a1 + 20);
    if ( result >= a3 )
    {
      v8 = result - a4;
      v9 = (float)(result - a4) * v4;
      if ( v9 <= v8 )
        v8 = v9;
      if ( v9 < 0.0 )
        v8 = 0.0;
      return result - v8;
    }
    else
    {
      v5 = result - a3;
      v6 = v5 * v4;
      if ( (float)(v5 * v4) >= v5 )
        v5 = v5 * v4;
      v7 = -v5;
      if ( v6 > 0.0 )
        v7 = 0.0;
      return v7 + result;
    }
  }
  return result;
}


// ===== OffsetModifier.OffsetLimits :: private float Spring(float value, float limit, bool negative)
// RVA 0x2EF1808-0x2EF1850
float __fastcall RootMotion_FinalIK_OffsetModifier_OffsetLimits__Spring(__int64 a1, char a2, float a3, float a4)
{
  float v4; // s2
  float v5; // s1
  float v6; // s2
  float v7; // s1
  float v9; // s1

  v4 = a3 - a4;
  v5 = (float)(a3 - a4) * *(float *)(a1 + 20);
  if ( (a2 & 1) != 0 )
  {
    if ( v5 >= v4 )
      v4 = v5;
    v6 = -v4;
    if ( v5 <= 0.0 )
      v7 = v6;
    else
      v7 = 0.0;
    return v7 + a3;
  }
  else
  {
    if ( v5 <= v4 )
      v4 = v5;
    if ( v5 >= 0.0 )
      v9 = v4;
    else
      v9 = 0.0;
    return a3 - v9;
  }
}


// ===== OffsetModifier.OffsetLimits :: public void .ctor()
// RVA 0x2EF1850-0x2EF1858
void RootMotion_FinalIK_OffsetModifier_OffsetLimits___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== OffsetModifier.<Initiate> :: private void System.IDisposable.Dispose()
// RVA 0x2EF1858-0x2EF185C
void RootMotion_FinalIK_OffsetModifier__Initiate_d__8__System_IDisposable_Dispose()
{
  ;
}


// ===== OffsetModifier.<Initiate> :: private bool MoveNext()
// RVA 0x2EF185C-0x2EF19C8
__int64 __fastcall RootMotion_FinalIK_OffsetModifier__Initiate_d__8__MoveNext(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v6; // x8
  __int64 v7; // x20
  _QWORD *v8; // x20
  __int64 v9; // t1
  __int64 v10; // x22
  _QWORD *v11; // x0
  _QWORD *v12; // x8
  __int64 v13; // x1
  __int64 v14; // x0

  if ( (byte_6E343DF[571] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_OffsetModifier_ModifyOffset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[571] = 1;
  }
  if ( *(_DWORD *)(a1 + 16) >= 2u )
    return 0;
  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 24) = 0;
      v4 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v4, 0);
      *(_DWORD *)(v4 - 8) = 1;
      return 1;
    }
    v6 = *(_QWORD *)(v2 + 40);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 72);
      if ( v7 != 0 )
      {
        v9 = *(_QWORD *)(v7 + 56);
        v8 = (_QWORD *)(v7 + 56);
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
          v10,
          v2,
          M_Method_RootMotion_FinalIK_OffsetModifier_ModifyOffset__,
          0);
        v11 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v9, v10, 0);
        v12 = v11;
        if ( v11 != nullptr )
        {
          v13 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
          if ( *v11 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
          {
            *v8 = v11;
            if ( *v11 == v13 )
              goto LABEL_17;
          }
          ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v11);
        }
        *v8 = 0;
LABEL_17:
        ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v8, v12);
        *(float *)(v2 + 48) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        return 0;
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_OffsetModifier__Initiate_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(v14);
}


// ===== OffsetModifier.<Initiate> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2EF19C8-0x2EF19D0
__int64 __fastcall RootMotion_FinalIK_OffsetModifier__Initiate_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== OffsetModifier.<Initiate> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2EF19D0-0x2EF1A08
__int64 RootMotion_FinalIK_OffsetModifier__Initiate_d__8__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_RootMotion_FinalIK_OffsetModifier__Initiate_d__8_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return RootMotion_FinalIK_OffsetModifier__Initiate_d__8__System_Collections_IEnumerator_get_Current(v3);
}


// ===== OffsetModifier.<Initiate> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2EF1A08-0x2EF1A10
__int64 __fastcall RootMotion_FinalIK_OffsetModifier__Initiate_d__8__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


