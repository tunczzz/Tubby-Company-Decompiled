// ===== RootMotion.FinalIK.CCDBendGoal :: private void Start()
// RVA 0x2EEC4E8-0x2EEC5C4
__int64 __fastcall RootMotion_FinalIK_CCDBendGoal__Start(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x19
  _QWORD *v4; // x19
  __int64 v5; // t1
  __int64 v6; // x22
  _QWORD *v7; // x0
  __int64 v8; // x1
  __int64 v9; // x0

  if ( (byte_6E343DF[538] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_CCDBendGoal_BeforeIK__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[538] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 64);
    if ( v3 != 0 )
    {
      v5 = *(_QWORD *)(v3 + 56);
      v4 = (_QWORD *)(v3 + 56);
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
        v6,
        a1,
        M_Method_RootMotion_FinalIK_CCDBendGoal_BeforeIK__,
        0);
      v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, v6, 0);
      if ( v7 != nullptr )
      {
        v8 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
        if ( *v7 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
        {
          *v4 = v7;
          if ( *v7 == v8 )
LABEL_12:
            JUMPOUT(0x2D838E4);
        }
        ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
      }
      *v4 = 0;
      goto LABEL_12;
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_CCDBendGoal__BeforeIK(v9);
}


// ===== RootMotion.FinalIK.CCDBendGoal :: private void BeforeIK()
// RVA 0x2EEC5C4-0x2EEC858
__int64 __fastcall RootMotion_FinalIK_CCDBendGoal__BeforeIK(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x8
  float v5; // s14
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x0
  float v9; // s0
  float v10; // s1
  float v11; // s2
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x0
  float v17; // s8
  float v18; // s9
  float v19; // s10
  float v20; // s11
  float v21; // s1
  float v22; // s12
  float v23; // s2
  float v24; // s13
  __int64 v25; // x0
  long double v26; // q0
  float v27; // s1
  float v28; // s2
  float v29; // s9
  float v30; // s1
  float v31; // s10
  float v32; // s2
  float v33; // s8
  float v34; // s3
  float v35; // s11
  __int64 v36; // x8
  __int64 v37; // x8
  __int64 v38; // x8
  __int64 v39; // x8
  __int64 v40; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 == 0 )
      goto LABEL_28;
    v4 = *(_QWORD *)(v3 + 64);
    if ( v4 == 0 )
      goto LABEL_28;
    v5 = *(float *)(v4 + 32) * *(float *)(a1 + 40);
    if ( v5 > 0.0 )
    {
      v6 = *(_QWORD *)(v4 + 112);
      if ( v6 != 0 )
      {
        if ( *(_DWORD *)(v6 + 24) == 0 )
          goto LABEL_29;
        v7 = *(_QWORD *)(v6 + 32);
        if ( v7 != 0 )
        {
          v8 = *(_QWORD *)(v7 + 16);
          if ( v8 != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
            v12 = *(_QWORD *)(a1 + 32);
            if ( v12 != 0 )
            {
              v13 = *(_QWORD *)(v12 + 64);
              if ( v13 != 0 )
              {
                v14 = *(_QWORD *)(v13 + 112);
                if ( v14 != 0 )
                {
                  if ( *(_DWORD *)(v14 + 24) != 0 )
                  {
                    v15 = *(_QWORD *)(v14
                                    + ((__int64)(((unsigned __int64)*(unsigned int *)(v14 + 24) << 32) - 0x100000000LL) >> 29)
                                    + 32);
                    if ( v15 == 0 )
                      goto LABEL_28;
                    v16 = *(_QWORD *)(v15 + 16);
                    if ( v16 == 0 )
                      goto LABEL_28;
                    v17 = v9;
                    v18 = v10;
                    v19 = v11;
                    v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
                    v22 = v21;
                    v24 = v23;
                    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                    if ( v25 == 0 )
                      goto LABEL_28;
                    v26 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
                    v29 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                            0,
                            v20 - v17,
                            v22 - v18,
                            v24 - v19,
                            *(float *)&v26 - v17,
                            v27 - v18,
                            v28 - v19);
                    v31 = v30;
                    v33 = v32;
                    v35 = v34;
                    if ( v5 < 1.0 )
                    {
                      if ( byte_6E343DF[5] == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                        byte_6E343DF[5] = 1;
                      }
                      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                        0,
                        **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
                        *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
                        *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
                        *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
                        v29,
                        v31,
                        v33,
                        v35);
                    }
                    v36 = *(_QWORD *)(a1 + 32);
                    if ( v36 == 0 )
                      goto LABEL_28;
                    v37 = *(_QWORD *)(v36 + 64);
                    if ( v37 == 0 )
                      goto LABEL_28;
                    v38 = *(_QWORD *)(v37 + 112);
                    if ( v38 == 0 )
                      goto LABEL_28;
                    if ( *(_DWORD *)(v38 + 24) != 0 )
                    {
                      v39 = *(_QWORD *)(v38 + 32);
                      if ( v39 != 0 && *(_QWORD *)(v39 + 16) != 0 )
                      {
                        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(
                          *(_QWORD *)(v39 + 16),
                          0);
                        JUMPOUT(0x63014D8);
                      }
                      goto LABEL_28;
                    }
                  }
LABEL_29:
                  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                  return RootMotion_FinalIK_CCDBendGoal__OnDestroy(v40);
                }
              }
            }
          }
        }
      }
LABEL_28:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_29;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.CCDBendGoal :: private void OnDestroy()
// RVA 0x2EEC858-0x2EEC980
__int64 __fastcall RootMotion_FinalIK_CCDBendGoal__OnDestroy(__int64 a1)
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
  __int64 v11; // x0

  if ( (byte_6E343DF[539] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_CCDBendGoal_BeforeIK__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[539] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 == 0 || (v5 = *(_QWORD *)(v4 + 64)) == 0 )
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_CCDBendGoal___ctor(v11);
    }
    v7 = *(_QWORD *)(v5 + 56);
    v6 = (_QWORD *)(v5 + 56);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
      v8,
      a1,
      M_Method_RootMotion_FinalIK_CCDBendGoal_BeforeIK__,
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


// ===== RootMotion.FinalIK.CCDBendGoal :: public void .ctor()
// RVA 0x2EEC980-0x2EEC990
void __fastcall RootMotion_FinalIK_CCDBendGoal___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = 1065353216;
  JUMPOUT(0x62F49EC);
}


