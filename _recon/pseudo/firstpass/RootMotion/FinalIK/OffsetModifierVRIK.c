// ===== RootMotion.FinalIK.OffsetModifierVRIK :: protected void .ctor()
// RVA 0x2EEF7A8-0x2EEF7B8
void __fastcall RootMotion_FinalIK_OffsetModifierVRIK___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1065353216;
  JUMPOUT(0x62F49EC);
}


// ===== RootMotion.FinalIK.OffsetModifierVRIK :: protected float get_deltaTime()
// RVA 0x2EF1A10-0x2EF1A30
float __fastcall RootMotion_FinalIK_OffsetModifierVRIK__get_deltaTime(__int64 a1)
{
  return ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 48);
}


// ===== RootMotion.FinalIK.OffsetModifierVRIK :: protected virtual void Start()
// RVA 0x2EF1A30-0x2EF1A50
void RootMotion_FinalIK_OffsetModifierVRIK__Start()
{
  RootMotion_FinalIK_OffsetModifierVRIK__Initiate();
  JUMPOUT(0x62F3C2C);
}


// ===== RootMotion.FinalIK.OffsetModifierVRIK :: private IEnumerator Initiate()
// RVA 0x2EF1A50-0x2EF1ABC
__int64 __fastcall RootMotion_FinalIK_OffsetModifierVRIK__Initiate(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[572] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7_TypeInfo);
    byte_6E343DF[572] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== RootMotion.FinalIK.OffsetModifierVRIK :: private void ModifyOffset()
// RVA 0x2EF1AE4-0x2EF1BBC
void __fastcall RootMotion_FinalIK_OffsetModifierVRIK__ModifyOffset(__int64 a1)
{
  __int64 v2; // x20
  float v3; // s0
  float v4; // s1
  __int64 v5; // x1
  void (__fastcall *v6)(__int64, __int64); // x9

  if ( (byte_6E343DF[573] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[573] = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0) & 1) != 0
    && *(float *)(a1 + 32) > 0.0
    && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 48)) > 0.0 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
    {
      v3 = 1.0;
      v4 = *(float *)(a1 + 32);
      v6 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 376LL);
      v5 = *(_QWORD *)(*(_QWORD *)a1 + 384LL);
      if ( v4 <= 1.0 )
        v3 = *(float *)(a1 + 32);
      if ( v4 < 0.0 )
        v3 = 0.0;
      *(float *)(a1 + 32) = v3;
      v6(a1, v5);
      *(float *)(a1 + 48) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    }
  }
}


// ===== RootMotion.FinalIK.OffsetModifierVRIK :: protected virtual void OnDestroy()
// RVA 0x2EF1BBC-0x2EF1CE4
__int64 __fastcall RootMotion_FinalIK_OffsetModifierVRIK__OnDestroy(__int64 a1)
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

  if ( (byte_6E343DF[574] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_OffsetModifierVRIK_ModifyOffset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[574] = 1;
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
      JUMPOUT(0x2EF1CE4);
    }
    v7 = *(_QWORD *)(v5 + 56);
    v6 = (_QWORD *)(v5 + 56);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
      v8,
      a1,
      M_Method_RootMotion_FinalIK_OffsetModifierVRIK_ModifyOffset__,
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


// ===== OffsetModifierVRIK.<Initiate> :: public void .ctor(int <>1__state)
// RVA 0x2EF1ABC-0x2EF1AE4
__int64 __fastcall RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== OffsetModifierVRIK.<Initiate> :: private void System.IDisposable.Dispose()
// RVA 0x2EF1CE4-0x2EF1CE8
void RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7__System_IDisposable_Dispose()
{
  ;
}


// ===== OffsetModifierVRIK.<Initiate> :: private bool MoveNext()
// RVA 0x2EF1CE8-0x2EF1E54
__int64 __fastcall RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7__MoveNext(__int64 a1)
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

  if ( (byte_6E343DF[575] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_OffsetModifierVRIK_ModifyOffset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[575] = 1;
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
          M_Method_RootMotion_FinalIK_OffsetModifierVRIK_ModifyOffset__,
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
  return RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7__System_Collections_Generic_IEnumerator_System_Object__get_Current(v14);
}


// ===== OffsetModifierVRIK.<Initiate> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2EF1E54-0x2EF1E5C
__int64 __fastcall RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== OffsetModifierVRIK.<Initiate> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2EF1E5C-0x2EF1E94
__int64 RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7__System_Collections_IEnumerator_get_Current(v3);
}


// ===== OffsetModifierVRIK.<Initiate> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2EF1E94-0x2EF1E9C
__int64 __fastcall RootMotion_FinalIK_OffsetModifierVRIK__Initiate_d__7__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


