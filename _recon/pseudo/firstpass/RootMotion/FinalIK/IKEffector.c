// ===== RootMotion.FinalIK.IKEffector :: public IKSolver.Node GetNode(IKSolverFullBody solver)
// RVA 0x2EA85D0-0x2EA862C
__int64 __fastcall RootMotion_FinalIK_IKEffector__GetNode(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v8; // x0

  if ( a2 != 0 )
  {
    v2 = *(_QWORD *)(a2 + 96);
    if ( v2 != 0 )
    {
      v3 = *(int *)(a1 + 188);
      if ( (unsigned int)v3 >= *(_DWORD *)(v2 + 24) )
        goto LABEL_9;
      v4 = *(_QWORD *)(v2 + 8 * v3 + 32);
      if ( v4 != 0 )
      {
        v5 = *(_QWORD *)(v4 + 48);
        if ( v5 != 0 )
        {
          v6 = *(int *)(a1 + 192);
          if ( (unsigned int)v6 < *(_DWORD *)(v5 + 24) )
            return *(_QWORD *)(v5 + 8 * v6 + 32);
LABEL_9:
          v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
          return RootMotion_FinalIK_FBBIKHeadEffector__OnDestroy(v8);
        }
      }
    }
  }
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_9;
}


// ===== RootMotion.FinalIK.IKEffector :: public bool get_isEndEffector()
// RVA 0x2EAC7B8-0x2EAC7C0
__int64 __fastcall RootMotion_FinalIK_IKEffector__get_isEndEffector(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 80);
}


// ===== RootMotion.FinalIK.IKEffector :: private void set_isEndEffector(bool value)
// RVA 0x2EAC7C0-0x2EAC7C8
__int64 __fastcall RootMotion_FinalIK_IKEffector__set_isEndEffector(__int64 result, char a2)
{
  *(_BYTE *)(result + 80) = a2;
  return result;
}


// ===== RootMotion.FinalIK.IKEffector :: public void PinToBone(float positionWeight, float rotationWeight)
// RVA 0x2EAC7C8-0x2EAC854
void __fastcall RootMotion_FinalIK_IKEffector__PinToBone(__int64 a1, float a2, float a3)
{
  __int64 v4; // x0
  float v7; // s0
  __int64 v8; // x0
  int v9; // s1
  int v10; // s2
  float v11; // s3
  int v12; // s1
  int v13; // s2
  int v14; // s3
  float v15; // s4
  __int64 v16; // x0

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 == 0 )
    goto LABEL_14;
  v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
  v8 = *(_QWORD *)(a1 + 16);
  *(float *)(a1 + 40) = v7;
  *(_DWORD *)(a1 + 44) = v9;
  *(_DWORD *)(a1 + 48) = v10;
  if ( a2 <= 1.0 )
    v11 = a2;
  else
    v11 = 1.0;
  if ( a2 < 0.0 )
    v11 = 0.0;
  *(float *)(a1 + 32) = v11;
  if ( v8 != 0 )
  {
    *(float *)(a1 + 52) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v8, 0);
    *(_DWORD *)(a1 + 56) = v12;
    *(_DWORD *)(a1 + 60) = v13;
    *(_DWORD *)(a1 + 64) = v14;
    if ( a3 <= 1.0 )
      v15 = a3;
    else
      v15 = 1.0;
    if ( a3 < 0.0 )
      v15 = 0.0;
    *(float *)(a1 + 36) = v15;
  }
  else
  {
LABEL_14:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKEffector___ctor(v16);
  }
}


// ===== RootMotion.FinalIK.IKEffector :: public void .ctor()
// RVA 0x2EAC854-0x2EACA2C
void __fastcall RootMotion_FinalIK_IKEffector___ctor(__int64 a1)
{
  int v2; // w9
  __int64 v3; // x8
  int v4; // s1
  __int128 v5; // q0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int128 v9; // q1

  if ( (byte_6E343DF[248] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[248] = 1;
  }
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v2 = byte_6E343DF[5];
  v3 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *(_DWORD *)(v3 + 8);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)v3;
  *(_DWORD *)(a1 + 48) = v4;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v5 = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  v6 = M_UnityEngine_Transform___TypeInfo;
  *(_BYTE *)(a1 + 81) = 1;
  *(_OWORD *)(a1 + 52) = v5;
  *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v6, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v7 = M_UnityEngine_Vector3___TypeInfo;
  *(_OWORD *)(a1 + 120) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v7, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v8 = M_int___TypeInfo;
  v9 = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_QWORD *)(a1 + 188) = -1;
  *(_QWORD *)(a1 + 200) = -1;
  *(_QWORD *)(a1 + 208) = -1;
  *(_OWORD *)(a1 + 156) = v9;
  *(_DWORD *)(a1 + 216) = -1;
  *(_QWORD *)(a1 + 224) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v8, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 224);
  *(_QWORD *)(a1 + 232) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 232);
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.IKEffector :: public void .ctor(Transform bone, Transform[] childBones)
// RVA 0x2EACA2C-0x2EACC38
void __fastcall RootMotion_FinalIK_IKEffector___ctor_0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // w9
  __int64 v7; // x8
  int v8; // s1
  __int128 v9; // q0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int128 v14; // q1
  __int64 v15; // x20

  if ( (byte_6E343DF[249] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[249] = 1;
  }
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v6 = byte_6E343DF[5];
  v7 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v8 = *(_DWORD *)(v7 + 8);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)v7;
  *(_DWORD *)(a1 + 48) = v8;
  if ( v6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v9 = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  v10 = M_UnityEngine_Transform___TypeInfo;
  *(_BYTE *)(a1 + 81) = 1;
  *(_OWORD *)(a1 + 52) = v9;
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v10, 0);
  *(_QWORD *)(a1 + 88) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v11);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v12 = M_UnityEngine_Vector3___TypeInfo;
  *(_OWORD *)(a1 + 120) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v12, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v13 = M_int___TypeInfo;
  v14 = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_QWORD *)(a1 + 188) = -1;
  *(_QWORD *)(a1 + 200) = -1;
  *(_QWORD *)(a1 + 208) = -1;
  *(_OWORD *)(a1 + 156) = v14;
  *(_DWORD *)(a1 + 216) = -1;
  *(_QWORD *)(a1 + 224) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v13, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 224);
  *(_QWORD *)(a1 + 232) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 232);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  v15 = a1 + 16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15, a2);
  *(_QWORD *)(v15 + 72) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.IKEffector :: public bool IsValid(IKSolver solver, ref string message)
// RVA 0x2EACC38-0x2EACF24
__int64 __fastcall RootMotion_FinalIK_IKEffector__IsValid(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // x22
  __int64 *v7; // x8
  __int64 v8; // x1
  __int64 v9; // x24
  __int64 v10; // x8
  unsigned __int64 v11; // x25
  __int64 v12; // x22
  __int64 v13; // x24
  __int64 v14; // x8
  unsigned __int64 v15; // x25
  __int64 v16; // x22
  __int64 v17; // x22
  __int64 v18; // x22
  __int64 v19; // x22
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (byte_6E343DF[250] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IK_Effector_contains_a_null_reference_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IK_Effector_bone_is_null_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___that_does_not_excist_in_the_Node_Chain_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IK_Effector_is_referencing_to_a_bone__);
    byte_6E343DF[250] = 1;
  }
  v6 = a1[2];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
  {
    v7 = (__int64 *)&StringLiteral_IK_Effector_bone_is_null_;
LABEL_7:
    v8 = *v7;
    goto LABEL_44;
  }
  if ( a2 == 0 )
    goto LABEL_46;
  if ( (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
         a2,
         a1[2],
         *(_QWORD *)(*(_QWORD *)a2 + 432LL)) == 0 )
  {
    v21 = a1[2];
    if ( v21 == 0 )
      goto LABEL_46;
LABEL_43:
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v21, 0);
    v8 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
           StringLiteral_IK_Effector_is_referencing_to_a_bone__,
           v22,
           StringLiteral___that_does_not_excist_in_the_Node_Chain_,
           0);
LABEL_44:
    *a3 = v8;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a3);
    return 0;
  }
  v9 = a1[11];
  if ( v9 == 0 )
    goto LABEL_46;
  v10 = *(_QWORD *)(v9 + 24);
  if ( (int)v10 >= 1 )
  {
    v11 = 0;
    while ( v11 < (unsigned int)v10 )
    {
      v12 = *(_QWORD *)(v9 + 32 + 8 * v11);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
      {
        v7 = (__int64 *)&StringLiteral_IK_Effector_contains_a_null_reference_;
        goto LABEL_7;
      }
      LODWORD(v10) = *(_DWORD *)(v9 + 24);
      if ( (__int64)++v11 >= (int)v10 )
        goto LABEL_18;
    }
    goto LABEL_49;
  }
LABEL_18:
  v13 = a1[11];
  if ( v13 == 0 )
    goto LABEL_46;
  v14 = *(_QWORD *)(v13 + 24);
  if ( (int)v14 < 1 )
  {
LABEL_24:
    v17 = a1[12];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0
      && (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
           a2,
           a1[12],
           *(_QWORD *)(*(_QWORD *)a2 + 432LL)) == 0 )
    {
      v21 = a1[12];
      if ( v21 == 0 )
        goto LABEL_46;
    }
    else
    {
      v18 = a1[13];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0
        && (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
             a2,
             a1[13],
             *(_QWORD *)(*(_QWORD *)a2 + 432LL)) == 0 )
      {
        v21 = a1[13];
        if ( v21 == 0 )
          goto LABEL_46;
      }
      else
      {
        v19 = a1[14];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) == 0
          || (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
               a2,
               a1[14],
               *(_QWORD *)(*(_QWORD *)a2 + 432LL)) != 0 )
        {
          return 1;
        }
        while ( 1 )
        {
          v21 = a1[14];
          if ( v21 != 0 )
            break;
LABEL_46:
          ((void (*)(void))unk_2D83BE0)();
        }
      }
    }
    goto LABEL_43;
  }
  v15 = 0;
  while ( v15 < (unsigned int)v14 )
  {
    v16 = *(_QWORD *)(v13 + 32 + 8 * v15);
    if ( (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 424LL))(
           a2,
           v16,
           *(_QWORD *)(*(_QWORD *)a2 + 432LL)) == 0 )
    {
      if ( v16 == 0 )
        goto LABEL_46;
      v21 = v16;
      goto LABEL_43;
    }
    LODWORD(v14) = *(_DWORD *)(v13 + 24);
    if ( (__int64)++v15 >= (int)v14 )
      goto LABEL_24;
  }
LABEL_49:
  v23 = ((__int64 (*)(void))unk_2D83BE8)();
  return RootMotion_FinalIK_IKEffector__Initiate(v23);
}


// ===== RootMotion.FinalIK.IKEffector :: public void Initiate(IKSolverFullBody solver)
// RVA 0x2EACF24-0x2EAD1FC
__int64 __fastcall RootMotion_FinalIK_IKEffector__Initiate(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x23
  _QWORD *v3; // x24
  __int64 v6; // x0
  float v7; // s0
  __int64 v8; // x0
  int v9; // s1
  int v10; // s2
  int v11; // s1
  int v12; // w8
  int v13; // s2
  int v14; // s3
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 *v17; // x21
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 *v20; // x22
  __int64 ChainAndNodeIndexes; // x0
  __int64 v22; // x8
  unsigned __int64 v23; // x25
  __int64 v24; // x9
  unsigned __int64 v25; // x1
  __int64 v26; // x10
  __int64 v27; // x11
  __int64 v28; // x26
  __int64 v29; // x1
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 result; // x0
  __int64 v34; // x21
  __int64 v35; // x21
  char v36; // w21
  __int64 v37; // x0

  if ( (byte_6E343DF[251] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[251] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 == 0 )
    goto LABEL_19;
  v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
  v8 = *(_QWORD *)(a1 + 16);
  *(float *)(a1 + 40) = v7;
  *(_DWORD *)(a1 + 44) = v9;
  *(_DWORD *)(a1 + 48) = v10;
  if ( v8 == 0 )
    goto LABEL_19;
  *(float *)(a1 + 52) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v8, 0);
  *(_DWORD *)(a1 + 56) = v11;
  v12 = byte_6E343DF[5];
  *(_DWORD *)(a1 + 60) = v13;
  *(_DWORD *)(a1 + 64) = v14;
  if ( v12 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  *(_OWORD *)(a1 + 156) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  if ( a2 == 0 )
    goto LABEL_19;
  RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(a2, *(_QWORD *)(a1 + 16), a1 + 188, a1 + 192, 0);
  v15 = *(_QWORD *)(a1 + 88);
  if ( v15 == 0 )
    goto LABEL_19;
  v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(v15 + 24));
  *(_QWORD *)(a1 + 224) = v16;
  v17 = (__int64 *)(a1 + 224);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v16);
  v18 = *(_QWORD *)(a1 + 88);
  if ( v18 == 0 )
    goto LABEL_19;
  v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(v18 + 24));
  *(_QWORD *)(a1 + 232) = v19;
  v20 = (__int64 *)(a1 + 232);
  ChainAndNodeIndexes = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v19);
  v22 = *(_QWORD *)(a1 + 88);
  if ( v22 != 0 )
  {
    v23 = 0;
    v3 = &M_UnityEngine_Vector3___TypeInfo;
    v2 = &M_UnityEngine_Object_TypeInfo;
    v24 = 32;
    while ( 1 )
    {
      v25 = *(unsigned int *)(v22 + 24);
      if ( (__int64)v23 >= (int)v25 )
        break;
      if ( v23 >= v25 )
        goto LABEL_33;
      v26 = *v17;
      if ( *v17 == 0 )
        goto LABEL_19;
      v27 = *v20;
      if ( *v20 == 0 )
        goto LABEL_19;
      if ( v23 >= *(unsigned int *)(v26 + 24) || v23 >= *(unsigned int *)(v27 + 24) )
      {
LABEL_33:
        v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(ChainAndNodeIndexes);
        return RootMotion_FinalIK_IKEffector__ResetOffset(v37);
      }
      v28 = v24 + 4;
      v29 = *(_QWORD *)(v22 + 8 * v23++ + 32);
      ChainAndNodeIndexes = RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(
                              a2,
                              v29,
                              v26 + v24,
                              v27 + v24,
                              0);
      v22 = *(_QWORD *)(a1 + 88);
      v24 = v28;
      if ( v22 == 0 )
        goto LABEL_19;
    }
  }
  else
  {
LABEL_19:
    ((void (*)(void))unk_2D83BE0)();
  }
  v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(*v3);
  *(_QWORD *)(a1 + 144) = v30;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v30);
  v31 = *v2;
  v32 = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 152) = 0;
  if ( *(_DWORD *)(v31 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0);
  if ( (result & 1) != 0 )
  {
    RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(a2, *(_QWORD *)(a1 + 96), a1 + 196, a1 + 200, 0);
    v34 = *(_QWORD *)(a1 + 104);
    if ( *(_DWORD *)(*v2 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0);
    if ( (result & 1) != 0 )
    {
      RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(a2, *(_QWORD *)(a1 + 104), a1 + 204, a1 + 208, 0);
      v35 = *(_QWORD *)(a1 + 112);
      if ( *(_DWORD *)(*v2 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0);
      v36 = 1;
      if ( (result & 1) != 0 )
      {
        result = RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(
                   a2,
                   *(_QWORD *)(a1 + 112),
                   a1 + 212,
                   a1 + 216,
                   0);
        *(_BYTE *)(a1 + 152) = 1;
      }
    }
    else
    {
      v36 = 1;
    }
  }
  else
  {
    v36 = 0;
  }
  *(_BYTE *)(a1 + 80) = v36;
  return result;
}


// ===== RootMotion.FinalIK.IKEffector :: public void ResetOffset(IKSolverFullBody solver)
// RVA 0x2EAD1FC-0x2EAD31C
__int64 __fastcall RootMotion_FinalIK_IKEffector__ResetOffset(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x22
  __int64 v6; // x8
  int v7; // s1
  __int64 v8; // x8
  __int64 v9; // x24
  unsigned __int64 v10; // x10
  unsigned __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x22
  __int64 v14; // x8
  int v15; // s1
  __int64 v16; // x0

  if ( a2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  result = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(unsigned int *)(a1 + 188), *(unsigned int *)(a1 + 192), 0);
  v5 = result;
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( v5 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v6 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v7 = *(_DWORD *)(v6 + 8);
  *(_QWORD *)(v5 + 96) = *(_QWORD *)v6;
  *(_DWORD *)(v5 + 104) = v7;
  v8 = *(_QWORD *)(a1 + 224);
  if ( v8 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v9 = 8;
  while ( 1 )
  {
    v10 = *(unsigned int *)(v8 + 24);
    v11 = v9 - 8;
    if ( v9 - 8 >= (int)v10 )
      break;
    if ( v11 < v10 )
    {
      v12 = *(_QWORD *)(a1 + 232);
      if ( v12 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v11 < *(unsigned int *)(v12 + 24) )
      {
        result = RootMotion_FinalIK_IKSolverFullBody__GetNode(
                   a2,
                   *(unsigned int *)(v8 + 4 * v9),
                   *(unsigned int *)(v12 + 4 * v9),
                   0);
        v13 = result;
        if ( byte_6E343DF[0] == 0 )
        {
          result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        if ( v13 != 0 )
        {
          ++v9;
          v14 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v15 = *(_DWORD *)(v14 + 8);
          *(_QWORD *)(v13 + 96) = *(_QWORD *)v14;
          *(_DWORD *)(v13 + 104) = v15;
          v8 = *(_QWORD *)(a1 + 224);
          if ( v8 != 0 )
            continue;
        }
        return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
    v16 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_IKEffector__SetToTarget(v16);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKEffector :: public void SetToTarget()
// RVA 0x2EAD31C-0x2EAD3B8
void __fastcall RootMotion_FinalIK_IKEffector__SetToTarget(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x0
  int v6; // s1
  int v7; // s2
  int v8; // s1
  int v9; // s2
  int v10; // s3
  __int64 v11; // x0

  if ( (byte_6E343DF[252] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[252] = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 != 0
      && (v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0),
          v5 = *(_QWORD *)(a1 + 24),
          *(float *)(a1 + 40) = v4,
          *(_DWORD *)(a1 + 44) = v6,
          *(_DWORD *)(a1 + 48) = v7,
          v5 != 0) )
    {
      *(float *)(a1 + 52) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v5, 0);
      *(_DWORD *)(a1 + 56) = v8;
      *(_DWORD *)(a1 + 60) = v9;
      *(_DWORD *)(a1 + 64) = v10;
    }
    else
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_IKEffector__OnPreSolve(v11);
    }
  }
}


// ===== RootMotion.FinalIK.IKEffector :: public void OnPreSolve(IKSolverFullBody solver)
// RVA 0x2EAD3B8-0x2EAD8BC
void __fastcall RootMotion_FinalIK_IKEffector__OnPreSolve(__int64 a1, __int64 a2)
{
  float v9; // s2
  int8x8_t v10; // d1
  float v11; // s3
  int32x2_t v12; // d6
  int32x2_t v13; // d4
  int8x8_t v14; // d0
  float v15; // s1
  int8x8_t v16; // d0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 Node; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x0
  float v26; // s0
  unsigned int v27; // w8
  __int64 v28; // x21
  float v29; // s1
  float v30; // s2
  __int64 v31; // x21
  __int64 v32; // x21
  float32x2_t *v33; // x0
  float v34; // s0
  unsigned __int64 v35; // d1
  float v36; // s0
  __int64 v37; // x8
  __int64 v38; // x21
  __int64 v39; // x22
  int v40; // w9
  __int64 v41; // x0
  __int64 v42; // x23
  __int64 v43; // x0
  float v44; // s0
  float v45; // s1
  float v46; // s2
  __int64 v47; // x0
  float v48; // s8
  float v49; // s9
  float v50; // s10
  __int64 v51; // x0
  float v52; // s0
  float v53; // s1
  float v54; // s2
  float *v55; // x8
  __int64 v56; // x8
  __int64 v57; // x9
  float32x2_t *v58; // x0
  float v59; // s0
  unsigned __int64 v60; // d1
  float v61; // s0
  __int64 v62; // x0
  float v63; // s0
  float v64; // s1
  float v65; // s2
  __int64 v66; // x0
  float v67; // s10
  float v68; // s9
  float v69; // s0
  float v70; // s1
  float v71; // s2
  __int64 v72; // x0
  float v73; // s11
  float v74; // s12
  float v75; // s13
  float v76; // s0
  float v77; // s1
  float v78; // s2
  __int64 v79; // x0
  float v80; // s14
  float v81; // s15
  float v82; // s8
  long double v83; // q0
  float v84; // s1
  float v85; // s2
  int v86; // s1
  int v87; // s2
  int v88; // s3
  __int64 v89; // x0
  float v90; // [xsp+Ch] [xbp+Ch]

  if ( (byte_6E343DF[253] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_IKEffector_positionOffset__contains_Infinity___Pleas);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_IKEffector_position__contains_Infinity__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_IKEffector_positionOffset__contains_NaN___Please_mak);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Additive_effector_positionOffset_detected_in_Full_Body_IK__e);
    byte_6E343DF[253] = 1;
  }
  __asm { FMOV            V0.2S, #1.0 }
  v9 = 1.0;
  v10.n64_u64[0] = *(unsigned __int64 *)(a1 + 32);
  v11 = *(float *)(a1 + 84);
  v12.n64_u64[0] = vcltz_f32(v10).n64_u64[0];
  v13.n64_u64[0] = vcgt_f32(v10, _D0).n64_u64[0];
  if ( v11 <= 1.0 )
    v9 = *(float *)(a1 + 84);
  v14.n64_u64[0] = vbsl_s8(v13, _D0, v10).n64_u64[0];
  if ( v11 >= 0.0 )
    v15 = v9;
  else
    v15 = 0.0;
  v16.n64_u64[0] = vbic_s8(v14, v12).n64_u64[0];
  *(float *)(a1 + 84) = v15;
  *(int8x8_t *)(a1 + 32) = v16;
  if ( a2 == 0 )
    goto LABEL_53;
  v17 = *(unsigned int *)(a1 + 188);
  v18 = *(unsigned int *)(a1 + 192);
  *(float32x2_t *)(a1 + 136) = vmul_n_f32(v16, *(float *)(a2 + 32));
  Node = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, v17, v18, 0);
  if ( Node == 0 )
    goto LABEL_53;
  v20 = *(unsigned int *)(a1 + 188);
  v21 = *(unsigned int *)(a1 + 192);
  *(_DWORD *)(Node + 88) = *(_DWORD *)(a1 + 136);
  v22 = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, v20, v21, 0);
  if ( v22 == 0 )
    goto LABEL_53;
  v23 = *(unsigned int *)(a1 + 188);
  v24 = *(unsigned int *)(a1 + 192);
  *(_DWORD *)(v22 + 92) = *(_DWORD *)(a1 + 140);
  v25 = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, v23, v24, 0);
  if ( v25 == 0 )
    goto LABEL_53;
  *(_OWORD *)(v25 + 40) = *(_OWORD *)(a1 + 52);
  v26 = *(float *)(a1 + 68);
  *(float *)&v27 = fabs(v26);
  if ( fabs(v26) == INFINITY
    || (*(_DWORD *)(a1 + 72) & 0x7FFFFFFF) == 0x7F800000
    || (*(_DWORD *)(a1 + 76) & 0x7FFFFFFF) == 0x7F800000 )
  {
    v28 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogError_0)(
      StringLiteral_Invalid_IKEffector_positionOffset__contains_Infinity___Pleas,
      v28,
      0);
    v26 = *(float *)(a1 + 68);
    *(float *)&v27 = fabs(v26);
  }
  if ( v27 > 0x7F800000
    || (v29 = *(float *)(a1 + 72), fabs(v29) > INFINITY)
    || (v30 = *(float *)(a1 + 76), fabs(v30) >= NAN) )
  {
    v31 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogError_0)(
      StringLiteral_Invalid_IKEffector_positionOffset__contains_NaN___Please_mak,
      v31,
      0);
    v26 = *(float *)(a1 + 68);
    v29 = *(float *)(a1 + 72);
    v30 = *(float *)(a1 + 76);
  }
  if ( (float)((float)((float)(v26 * v26) + (float)(v29 * v29)) + (float)(v30 * v30)) > 1.0e10 )
  {
    v32 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogError_0)(
      StringLiteral_Additive_effector_positionOffset_detected_in_Full_Body_IK__e,
      v32,
      0);
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x7FFFFFFF) == 0x7F800000
    || (*(_DWORD *)(a1 + 44) & 0x7FFFFFFF) == 0x7F800000
    || (*(_DWORD *)(a1 + 48) & 0x7FFFFFFF) == 0x7F800000 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral_Invalid_IKEffector_position__contains_Infinity__,
      0);
  }
  v33 = (float32x2_t *)RootMotion_FinalIK_IKSolverFullBody__GetNode(
                         a2,
                         *(unsigned int *)(a1 + 188),
                         *(unsigned int *)(a1 + 192),
                         0);
  if ( v33 == nullptr )
    goto LABEL_53;
  v34 = *(float *)(a2 + 32);
  v35 = vadd_f32(v33[12], vmul_n_f32(*(float32x2_t *)(a1 + 68), v34)).n64_u64[0];
  v36 = v33[13].n64_f32[0] + (float)(*(float *)(a1 + 76) * v34);
  v33[12].n64_u64[0] = v35;
  v33[13].n64_f32[0] = v36;
  if ( *(_BYTE *)(a1 + 81) == 0 || *(int *)(a2 + 88) < 1 )
    goto LABEL_54;
  v37 = *(_QWORD *)(a1 + 88);
  if ( v37 != 0 )
  {
    v38 = 0;
    v39 = 0;
    while ( 1 )
    {
      v40 = *(_DWORD *)(v37 + 24);
      if ( (int)v39 >= v40 )
        goto LABEL_54;
      if ( (unsigned int)v39 >= v40 )
        break;
      v41 = *(_QWORD *)(v37 + 8 * v39 + 32);
      if ( v41 == 0 )
        goto LABEL_53;
      v42 = *(_QWORD *)(a1 + 144);
      v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v41, 0);
      if ( v43 == 0 )
        goto LABEL_53;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v43, 0);
      v47 = *(_QWORD *)(a1 + 16);
      if ( v47 == 0 )
        goto LABEL_53;
      v48 = v44;
      v49 = v45;
      v50 = v46;
      v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v47, 0);
      if ( v51 == 0 )
        goto LABEL_53;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v51, 0);
      if ( v42 == 0 )
        goto LABEL_53;
      if ( (unsigned int)v39 >= *(_DWORD *)(v42 + 24) )
        break;
      v55 = (float *)(v42 + v38);
      v55[8] = v48 - v52;
      v55[9] = v49 - v53;
      v55[10] = v50 - v54;
      v56 = *(_QWORD *)(a1 + 224);
      if ( v56 == 0 )
        goto LABEL_53;
      if ( (unsigned int)v39 >= *(_DWORD *)(v56 + 24) )
        break;
      v57 = *(_QWORD *)(a1 + 232);
      if ( v57 == 0 )
        goto LABEL_53;
      if ( (unsigned int)v39 >= *(_DWORD *)(v57 + 24) )
        break;
      v58 = (float32x2_t *)RootMotion_FinalIK_IKSolverFullBody__GetNode(
                             a2,
                             *(unsigned int *)(v56 + 4 * v39 + 32),
                             *(unsigned int *)(v57 + 4 * v39 + 32),
                             0);
      if ( v58 != nullptr )
      {
        v59 = *(float *)(a2 + 32);
        ++v39;
        v38 += 12;
        v60 = vadd_f32(v58[12], vmul_n_f32(*(float32x2_t *)(a1 + 68), v59)).n64_u64[0];
        v61 = v58[13].n64_f32[0] + (float)(*(float *)(a1 + 76) * v59);
        v58[12].n64_u64[0] = v60;
        v58[13].n64_f32[0] = v61;
        v37 = *(_QWORD *)(a1 + 88);
        if ( v37 != 0 )
          continue;
      }
      goto LABEL_53;
    }
    v89 = ((__int64 (*)(void))unk_2D83BE8)();
    RootMotion_FinalIK_IKEffector__OnPostWrite(v89);
  }
  else
  {
LABEL_53:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_54:
      if ( *(_BYTE *)(a1 + 152) == 0 || *(float *)(a1 + 84) <= 0.0 )
        break;
      v62 = *(_QWORD *)(a1 + 104);
      if ( v62 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v62, 0);
        v66 = *(_QWORD *)(a1 + 96);
        if ( v66 != 0 )
        {
          v90 = v65;
          v67 = v64;
          v68 = v63;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v66, 0);
          v72 = *(_QWORD *)(a1 + 112);
          if ( v72 != 0 )
          {
            v73 = v69;
            v74 = v70;
            v75 = v71;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v72, 0);
            v79 = *(_QWORD *)(a1 + 96);
            if ( v79 != 0 )
            {
              v80 = v76;
              v81 = v77;
              v82 = v78;
              v83 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v79, 0);
              *(float *)(a1 + 156) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                                       0,
                                       v68 - v73,
                                       v67 - v74,
                                       v90 - v75,
                                       v80 - *(float *)&v83,
                                       v81 - v84,
                                       v82 - v85);
              *(_DWORD *)(a1 + 160) = v86;
              *(_DWORD *)(a1 + 164) = v87;
              *(_DWORD *)(a1 + 168) = v88;
              break;
            }
          }
        }
      }
    }
    *(_BYTE *)(a1 + 184) = 1;
  }
}


// ===== RootMotion.FinalIK.IKEffector :: public void OnPostWrite()
// RVA 0x2EAD8BC-0x2EAD914
double __fastcall RootMotion_FinalIK_IKEffector__OnPostWrite(__int64 a1)
{
  __int64 v2; // x8
  double result; // d0
  int v4; // s1

  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v2 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  result = *(double *)v2;
  v4 = *(_DWORD *)(v2 + 8);
  *(_QWORD *)(a1 + 68) = *(_QWORD *)v2;
  *(_DWORD *)(a1 + 76) = v4;
  return result;
}


// ===== RootMotion.FinalIK.IKEffector :: private Quaternion GetPlaneRotation(IKSolverFullBody solver)
// RVA 0x2EAD914-0x2EADAC0
__int64 __fastcall RootMotion_FinalIK_IKEffector__GetPlaneRotation(__int64 a1, __int64 a2)
{
  __int64 Node; // x0
  __int128 v5; // q0
  float v6; // s9
  __int64 v7; // x0
  float32x2_t v8; // d8
  float v9; // s10
  float *v10; // x0
  float v11; // s12
  long double v12; // q0
  float v13; // s8
  float v14; // s10
  float v15; // s11
  float32x2_t *v16; // x8
  float32x2_t v17; // d2
  __int64 result; // x0
  __int64 v19; // x0
  long double v20; // [xsp+0h] [xbp+0h]
  __int128 v21; // [xsp+10h] [xbp+10h]

  if ( (byte_6E343DF[254] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Make_sure_you_are_not_placing_2_or_more_FBBIK_effectors_of_t);
    byte_6E343DF[254] = 1;
  }
  if ( a2 == 0 )
    goto LABEL_14;
  Node = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(unsigned int *)(a1 + 196), *(unsigned int *)(a1 + 200), 0);
  if ( Node == 0 )
    goto LABEL_14;
  *(_QWORD *)&v5 = *(_QWORD *)(Node + 28);
  v6 = *(float *)(Node + 36);
  v21 = v5;
  v7 = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(unsigned int *)(a1 + 204), *(unsigned int *)(a1 + 208), 0);
  if ( v7 != 0
    && (v8.n64_u64[0] = *(unsigned __int64 *)(v7 + 28),
        v9 = *(float *)(v7 + 36),
        (v10 = (float *)RootMotion_FinalIK_IKSolverFullBody__GetNode(
                          a2,
                          *(unsigned int *)(a1 + 212),
                          *(unsigned int *)(a1 + 216),
                          0)) != nullptr) )
  {
    *((_QWORD *)&v12 + 1) = *((_QWORD *)&v21 + 1);
    v11 = v10[9];
    *(float32x2_t *)&v12 = vsub_f32(v8, *(float32x2_t *)&v21);
    v13 = v9 - v6;
    v14 = v10[7];
    v15 = v10[8];
    if ( byte_6E343DF[0] == 0 )
    {
      v20 = v12;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v12 = v20;
      byte_6E343DF[0] = 1;
    }
    v16 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v17.n64_u64[0] = vsub_f32(*(float32x2_t *)&v12, (float32x2_t)v16->n64_u64[0]).n64_u64[0];
    if ( (float)((float)((float)(v13 - v16[1].n64_f32[0]) * (float)(v13 - v16[1].n64_f32[0]))
               + vaddv_f32(vmul_f32(v17, v17))) >= 1.0e-10 )
    {
      return ((__int64 (__fastcall *)(_QWORD, long double, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
               0,
               v12,
               *((float *)&v12 + 1),
               v13,
               v14 - *(float *)&v21,
               v15 - *((float *)&v21 + 1),
               v11 - v6);
    }
    else
    {
      result = RootMotion_Warning__Log_0(
                 StringLiteral_Make_sure_you_are_not_placing_2_or_more_FBBIK_effectors_of_t,
                 *(_QWORD *)(a1 + 16),
                 0);
      if ( byte_6E343DF[5] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        byte_6E343DF[5] = 1;
      }
    }
  }
  else
  {
LABEL_14:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKEffector__Update(v19);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKEffector :: public void Update(IKSolverFullBody solver)
// RVA 0x2EADAC0-0x2EADD24
__int64 __fastcall RootMotion_FinalIK_IKEffector__Update(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  long double v5; // q0
  float v6; // s2
  unsigned int v7; // s1
  float v8; // s8
  __int64 Node; // x0
  float32x2_t v10; // d1
  float v11; // s0
  __int64 v12; // x21
  __int64 result; // x0
  float32x2_t v14; // d0
  unsigned __int32 v15; // s1
  float v16; // s2
  float v17; // s4
  float v18; // s1
  bool v19; // nf
  float32x2_t v20; // d3
  float v21; // s4
  __int64 v22; // x8
  __int64 v23; // x22
  __int64 v24; // x23
  unsigned __int64 v25; // x24
  __int64 v26; // x8
  __int64 v27; // x9
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x21
  __int64 v31; // x0
  float32x2_t v32; // d10
  float v33; // s11
  __int64 v34; // x8
  float v35; // s0
  float32x2_t *v36; // x8
  float32x2_t v37; // d1
  float v38; // s3
  float v39; // s2
  float32x2_t v40; // d0
  float v41; // s1
  __int64 v42; // x0
  __int64 v43; // x1
  __int64 v44; // x2
  unsigned int v45; // [xsp+0h] [xbp+0h]
  unsigned int v46; // [xsp+10h] [xbp+10h]

  if ( *(_BYTE *)(a1 + 184) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v5 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    v45 = v7;
    v46 = LODWORD(v5);
    if ( a2 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v8 = v6;
    Node = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(unsigned int *)(a1 + 188), *(unsigned int *)(a1 + 192), 0);
    if ( Node == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v10.n64_u64[0] = *(unsigned __int64 *)(Node + 96);
    v11 = *(float *)(Node + 104);
    *(_BYTE *)(a1 + 184) = 0;
    *(float *)(a1 + 180) = v8 + v11;
    *(float32x2_t *)(a1 + 172) = vadd_f32((float32x2_t)__PAIR64__(v45, v46), v10);
  }
  else if ( a2 == 0 )
  {
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v12 = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(unsigned int *)(a1 + 188), *(unsigned int *)(a1 + 192), 0);
  result = RootMotion_FinalIK_IKEffector__GetPosition(a1, a2, a1 + 120);
  if ( v12 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v17 = *(float *)(a1 + 136);
  v14.n64_u32[1] = v15;
  if ( v17 <= 1.0 )
    v18 = *(float *)(a1 + 136);
  else
    v18 = 1.0;
  v19 = v17 < 0.0;
  v20.n64_u64[0] = vsub_f32(*(float32x2_t *)(a1 + 40), v14).n64_u64[0];
  v21 = *(float *)(a1 + 48) - v16;
  if ( v19 )
    v18 = 0.0;
  *(float32x2_t *)(v12 + 28) = vadd_f32(v14, vmul_n_f32(v20, v18));
  *(float *)(v12 + 36) = v16 + (float)(v21 * v18);
  if ( *(_BYTE *)(a1 + 81) == 0 )
    return result;
  v22 = *(_QWORD *)(a1 + 88);
  if ( v22 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v23 = 0;
  v24 = 8;
  while ( 1 )
  {
    v25 = v24 - 8;
    if ( v24 - 8 >= *(int *)(v22 + 24) )
      break;
    v26 = *(_QWORD *)(a1 + 224);
    if ( v26 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( v25 < *(unsigned int *)(v26 + 24) )
    {
      v27 = *(_QWORD *)(a1 + 232);
      if ( v27 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v25 < *(unsigned int *)(v27 + 24) )
      {
        result = RootMotion_FinalIK_IKSolverFullBody__GetNode(
                   a2,
                   *(unsigned int *)(v26 + 4 * v24),
                   *(unsigned int *)(v27 + 4 * v24),
                   0);
        v28 = *(_QWORD *)(a1 + 224);
        if ( v28 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v25 < *(unsigned int *)(v28 + 24) )
        {
          v29 = *(_QWORD *)(a1 + 232);
          if ( v29 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v25 < *(unsigned int *)(v29 + 24) )
          {
            v30 = result;
            v31 = RootMotion_FinalIK_IKSolverFullBody__GetNode(
                    a2,
                    *(unsigned int *)(v28 + 4 * v24),
                    *(unsigned int *)(v29 + 4 * v24),
                    0);
            if ( v31 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v32.n64_u64[0] = *(unsigned __int64 *)(v31 + 28);
            v33 = *(float *)(v31 + 36);
            result = RootMotion_FinalIK_IKSolverFullBody__GetNode(
                       a2,
                       *(unsigned int *)(a1 + 188),
                       *(unsigned int *)(a1 + 192),
                       0);
            if ( result == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v34 = *(_QWORD *)(a1 + 144);
            if ( v34 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( v25 < *(unsigned int *)(v34 + 24) )
            {
              if ( v30 != 0 )
              {
                v35 = *(float *)(a1 + 136);
                v36 = (float32x2_t *)(v34 + v23);
                v23 += 12;
                ++v24;
                v37.n64_u64[0] = vadd_f32(*(float32x2_t *)(result + 28), v36[4]).n64_u64[0];
                v38 = *(float *)(result + 36) + v36[5].n64_f32[0];
                v39 = v35 <= 1.0 ? *(float *)(a1 + 136) : 1.0;
                v19 = v35 < 0.0;
                v40.n64_u64[0] = vsub_f32(v37, v32).n64_u64[0];
                v41 = v19 ? 0.0 : v39;
                *(float32x2_t *)(v30 + 28) = vadd_f32(v32, vmul_n_f32(v40, v41));
                *(float *)(v30 + 36) = v33 + (float)((float)(v38 - v33) * v41);
                v22 = *(_QWORD *)(a1 + 88);
                if ( v22 != 0 )
                  continue;
              }
              return ((__int64 (*)(void))unk_2D83BE0)();
            }
          }
        }
      }
    }
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_IKEffector__GetPosition(v42, v43, v44);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKEffector :: private Vector3 GetPosition(IKSolverFullBody solver, out Quaternion planeRotationOffset)
// RVA 0x2EADD24-0x2EADFEC
__int64 __fastcall RootMotion_FinalIK_IKEffector__GetPosition(__int64 result, __int64 a2, float *a3)
{
  __int64 v5; // x19
  __int64 v6; // x0
  float v7; // s0
  float v8; // s1
  float v9; // s2
  __int64 v10; // x0
  float v11; // s8
  float v12; // s9
  float v13; // s10
  float v14; // s11
  float v15; // s1
  float v16; // s12
  float v17; // s2
  float v18; // s13
  unsigned int v19; // s0
  unsigned int v20; // s2
  float v21; // s3
  unsigned __int32 v22; // s1
  int32x4_t v23; // q0
  int32x4_t v24; // q4
  unsigned __int32 v25; // s1
  int32x4_t v26; // q1
  unsigned __int32 v27; // s2
  float32x4_t v28; // q2
  int32x4_t v29; // q3
  int32x4_t v30; // q5
  int32x4_t v31; // q3
  float32x4_t v32; // q2
  int32x4_t v33; // q1
  float32x4_t v34; // q4
  int32x4_t v35; // q6
  int8x16_t v36; // q0
  float32x4_t v37; // q3
  float32x4_t v38; // q7
  int8x16_t v39; // q5
  float32x4_t v40; // q2
  float32x4_t v41; // q4
  int v42; // s1
  int v43; // s2
  int v44; // s3
  __int64 v45; // x0
  unsigned __int32 v46; // [xsp+10h] [xbp+10h]
  unsigned int v47; // [xsp+20h] [xbp+20h]
  unsigned int v48; // [xsp+30h] [xbp+30h]
  float v49; // [xsp+40h] [xbp+40h]

  v5 = result;
  if ( byte_6E343DF[5] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  *(_OWORD *)a3 = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  if ( *(_BYTE *)(v5 + 80) == 0 )
  {
    if ( a2 != 0 )
    {
      result = RootMotion_FinalIK_IKSolverFullBody__GetNode(
                 a2,
                 *(unsigned int *)(v5 + 188),
                 *(unsigned int *)(v5 + 192),
                 0);
      if ( result != 0 )
        return result;
    }
LABEL_17:
    v45 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKMapping__IsValid(v45);
  }
  if ( *(float *)(v5 + 84) > 0.0 )
  {
    v6 = *(_QWORD *)(v5 + 16);
    if ( v6 == 0 )
      goto LABEL_17;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
    v10 = *(_QWORD *)(v5 + 96);
    if ( v10 == 0 )
      goto LABEL_17;
    v11 = v7;
    v12 = v8;
    v13 = v9;
    v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
    v16 = v15;
    v18 = v17;
    RootMotion_FinalIK_IKEffector__GetPlaneRotation(v5, a2);
    v47 = v20;
    v48 = v19;
    v49 = v21;
    v46 = v22;
    *(long double *)&v23 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                             0,
                             *(float *)(v5 + 156),
                             *(float *)(v5 + 160),
                             *(float *)(v5 + 164),
                             *(float *)(v5 + 168));
    v24 = v23;
    v24.n128_u32[1] = v25;
    v26 = v24;
    v26.n128_u32[2] = v27;
    v28 = v26;
    v28.n128_u32[3] = v29.n128_u32[0];
    v29.n128_u32[1] = v46;
    v30.n128_u64[0] = v29.n128_u64[0];
    v30.n128_u64[1] = __PAIR64__(v48, v47);
    v31 = vzip1q_s32(vtrn2q_s32(v29, v24), v24);
    v32 = vmulq_n_f32(v28, v49);
    v33 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v30, v26), v30));
    v34 = vmulq_f32(v30, vextq_s8(v30, vzip1q_s32(vzip1q_s32(v30, v23), v30), 0xCu));
    v35 = vuzp1q_s32(v31, v31);
    v36 = vzip1q_s32(v23, v33);
    v37 = vmulq_f32(v33, v31);
    v38 = vaddq_f32(v32, v34);
    v39 = vzip2q_s32(v35, v30);
    v40 = vsubq_f32(v32, v34);
    v41 = vaddq_f32(v38, v37);
    v41.n128_u32[3] = vsubq_f32(v40, v37).n128_u32[3];
    *(float32x4_t *)a3 = vsubq_f32(v41, vmulq_f32(vextq_s8(v39, v39, 8u), vextq_s8(vzip1q_s32(v33, v36), v36, 8u)));
    if ( a2 == 0
      || RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(unsigned int *)(v5 + 196), *(unsigned int *)(v5 + 200), 0) == 0 )
    {
      goto LABEL_17;
    }
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
      0,
      *a3,
      a3[1],
      a3[2],
      a3[3],
      v11 - v14,
      v12 - v16,
      v13 - v18);
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    *a3 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
            0,
            **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
            *a3,
            a3[1],
            a3[2],
            a3[3]);
    *((_DWORD *)a3 + 1) = v42;
    *((_DWORD *)a3 + 2) = v43;
    *((_DWORD *)a3 + 3) = v44;
    result = RootMotion_FinalIK_IKSolverFullBody__GetNode(
               a2,
               *(unsigned int *)(v5 + 188),
               *(unsigned int *)(v5 + 192),
               0);
    if ( result == 0 )
      goto LABEL_17;
  }
  return result;
}


