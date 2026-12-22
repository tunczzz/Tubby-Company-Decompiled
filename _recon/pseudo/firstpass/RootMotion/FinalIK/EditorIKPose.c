// ===== RootMotion.FinalIK.EditorIKPose :: public bool get_poseStored()
// RVA 0x2EED18C-0x2EED1AC
__int64 __fastcall RootMotion_FinalIK_EditorIKPose__get_poseStored(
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
  __int64 v10; // x8
  __int64 v12; // x0
  __int64 v13; // x1

  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 != 0 )
    return *(_DWORD *)(v10 + 24) != 0;
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_EditorIKPose__Restore(v12, v13);
}


// ===== RootMotion.FinalIK.EditorIKPose :: public bool Restore(Transform[] T)
// RVA 0x2EED1AC-0x2EED314
__int64 __fastcall RootMotion_FinalIK_EditorIKPose__Restore(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  int v5; // w21
  int v6; // w22
  __int64 v7; // x23
  __int64 v8; // x24
  __int64 v9; // x25
  int v10; // w8
  unsigned int v11; // w26
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  _QWORD *v17; // x0

  v3 = a1;
  if ( (byte_6E343DF[551] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_not_restore_pose__unmatched_bone_count___Please_stop_the);
    byte_6E343DF[551] = 1;
  }
  v4 = *(_QWORD *)(v3 + 24);
  if ( v4 != 0 && a2 != 0 )
  {
    v5 = *(_DWORD *)(v4 + 24);
    v6 = *(_DWORD *)(a2 + 24);
    if ( v5 == v6 )
    {
      if ( v5 >= 2 )
      {
        v7 = 0;
        v8 = 0;
        v9 = 5;
        v10 = *(_DWORD *)(v4 + 24);
        while ( 1 )
        {
          v11 = v9 - 4;
          if ( (int)v9 - 4 >= (unsigned int)v10 )
            goto LABEL_23;
          v12 = *(_QWORD *)(v3 + 24);
          if ( v12 == 0 )
            goto LABEL_22;
          if ( v11 >= *(_DWORD *)(v12 + 24) )
            goto LABEL_23;
          v13 = *(_QWORD *)(a2 + 8 * v9);
          if ( v13 == 0 )
            goto LABEL_22;
          a1 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                 v13,
                 0,
                 *(float *)(v12 + v8 + 44),
                 *(float *)(v12 + v8 + 48),
                 *(float *)(v12 + v8 + 52));
          if ( v11 >= *(_DWORD *)(a2 + 24) )
            goto LABEL_23;
          v14 = *(_QWORD *)(v3 + 32);
          if ( v14 == 0 )
            goto LABEL_22;
          if ( v11 >= *(_DWORD *)(v14 + 24) )
            goto LABEL_23;
          v15 = *(_QWORD *)(a2 + 8 * v9);
          if ( v15 == 0 )
            goto LABEL_22;
          a1 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
                 v15,
                 0,
                 *(float *)(v14 + v7 + 48),
                 *(float *)(v14 + v7 + 52),
                 *(float *)(v14 + v7 + 56),
                 *(float *)(v14 + v7 + 60));
          v10 = *(_DWORD *)(a2 + 24);
          ++v9;
          v8 += 12;
          v7 += 16;
          if ( (int)v9 - 4 >= v10 )
            return v5 == v6;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
        StringLiteral_Can_not_restore_pose__unmatched_bone_count___Please_stop_the,
        0);
    }
    return v5 == v6;
  }
LABEL_22:
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
  v17 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_EditorIK__OnDestroy(v17);
}


// ===== RootMotion.FinalIK.EditorIKPose :: public void Store(Transform[] T)
// RVA 0x2EED4F0-0x2EED654
__int64 __fastcall RootMotion_FinalIK_EditorIKPose__Store(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 *v5; // x21
  __int64 v6; // x0
  __int64 *v7; // x20
  __int64 result; // x0
  int v9; // w8
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x24
  unsigned int v13; // w25
  __int64 v14; // x0
  __int64 v15; // x26
  int v16; // s0
  int v17; // s1
  int v18; // s2
  _DWORD *v19; // x8
  __int64 v20; // x0
  __int64 v21; // x26
  int v22; // s0
  int v23; // s1
  int v24; // s2
  int v25; // s3
  _DWORD *v26; // x8
  _QWORD *v27; // x0

  if ( (byte_6E343DF[550] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[550] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_16:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    v27 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_EditorIK__Initiate(v27);
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Vector3___TypeInfo,
         *(unsigned int *)(a2 + 24));
  *(_QWORD *)(a1 + 24) = v4;
  v5 = (__int64 *)(a1 + 24);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v4);
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Quaternion___TypeInfo,
         *(unsigned int *)(a2 + 24));
  *(_QWORD *)(a1 + 32) = v6;
  v7 = (__int64 *)(a1 + 32);
  result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v7, v6);
  v9 = *(_DWORD *)(a2 + 24);
  if ( v9 >= 2 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 5;
    while ( 1 )
    {
      v13 = v12 - 4;
      if ( (int)v12 - 4 >= (unsigned int)v9 )
        goto LABEL_17;
      v14 = *(_QWORD *)(a2 + 8 * v12);
      if ( v14 == 0 )
        goto LABEL_16;
      v15 = *v5;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v14, 0);
      if ( v15 == 0 )
        goto LABEL_16;
      if ( v13 >= *(_DWORD *)(v15 + 24) )
        goto LABEL_17;
      v19 = (_DWORD *)(v15 + v11);
      v19[11] = v16;
      v19[12] = v17;
      v19[13] = v18;
      if ( v13 >= *(_DWORD *)(a2 + 24) )
        goto LABEL_17;
      v20 = *(_QWORD *)(a2 + 8 * v12);
      if ( v20 == 0 )
        goto LABEL_16;
      v21 = *v7;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v20, 0);
      if ( v21 == 0 )
        goto LABEL_16;
      if ( v13 >= *(_DWORD *)(v21 + 24) )
        goto LABEL_17;
      v26 = (_DWORD *)(v21 + v10);
      ++v12;
      v11 += 12;
      v26[12] = v22;
      v26[13] = v23;
      v10 += 16;
      v26[14] = v24;
      v26[15] = v25;
      v9 = *(_DWORD *)(a2 + 24);
      if ( (int)v12 - 4 >= v9 )
        return result;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.EditorIKPose :: public void .ctor()
// RVA 0x2EEDBBC-0x2EEDC58
void __fastcall RootMotion_FinalIK_EditorIKPose___ctor(__int64 a1)
{
  if ( (byte_6E343DF[552] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[552] = 1;
  }
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x62F4A60);
}


