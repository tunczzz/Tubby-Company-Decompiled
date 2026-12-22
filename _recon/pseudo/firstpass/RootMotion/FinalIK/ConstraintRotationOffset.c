// ===== RootMotion.FinalIK.ConstraintRotationOffset :: public override void UpdateConstraint()
// RVA 0x2E963C8-0x2E964CC
void __fastcall RootMotion_FinalIK_ConstraintRotationOffset__UpdateConstraint(__int64 a1)
{
  char v2; // w0
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x0
  int v6; // s1
  int v7; // s2
  int v8; // s3
  int v9; // s1
  int v10; // s2
  int v11; // s3
  __int64 v12; // x0
  int v13; // s1
  int v14; // s2
  int v15; // s3
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  int v19; // s1
  int v20; // s2
  int v21; // s3
  __int64 v22; // x0

  if ( *(float *)(a1 + 24) > 0.0 )
  {
    RootMotion_FinalIK_Constraint__get_isValid();
    if ( (v2 & 1) != 0 )
    {
      if ( *(_BYTE *)(a1 + 108) == 0 )
      {
        v3 = *(_QWORD *)(a1 + 16);
        if ( v3 == 0 )
          goto LABEL_15;
        v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v3, 0);
        v5 = *(_QWORD *)(a1 + 16);
        *(float *)(a1 + 60) = v4;
        *(_DWORD *)(a1 + 64) = v6;
        *(_DWORD *)(a1 + 68) = v7;
        *(_DWORD *)(a1 + 72) = v8;
        if ( v5 == 0 )
          goto LABEL_15;
        *(float *)(a1 + 76) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v5, 0);
        *(_DWORD *)(a1 + 80) = v9;
        *(_DWORD *)(a1 + 84) = v10;
        *(_DWORD *)(a1 + 88) = v11;
        *(_BYTE *)(a1 + 108) = 1;
      }
      if ( (RootMotion_FinalIK_ConstraintRotationOffset__get_rotationChanged(a1) & 1) != 0 )
      {
        v12 = *(_QWORD *)(a1 + 16);
        if ( v12 == 0 )
          goto LABEL_15;
        *(float *)(a1 + 60) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v12, 0);
        *(_DWORD *)(a1 + 64) = v13;
        *(_DWORD *)(a1 + 68) = v14;
        *(_DWORD *)(a1 + 72) = v15;
      }
      v16 = *(_QWORD *)(a1 + 16);
      if ( v16 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
          v16,
          0,
          *(float *)(a1 + 60),
          *(float *)(a1 + 64),
          *(float *)(a1 + 68),
          *(float *)(a1 + 72));
        v17 = *(_QWORD *)(a1 + 16);
        if ( v17 != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(a1 + 16), 0);
          ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v17, 0);
          v18 = *(_QWORD *)(a1 + 16);
          if ( v18 != 0 )
          {
            *(float *)(a1 + 76) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                    v18,
                                    0);
            *(_DWORD *)(a1 + 80) = v19;
            *(_DWORD *)(a1 + 84) = v20;
            *(_DWORD *)(a1 + 88) = v21;
            return;
          }
        }
      }
LABEL_15:
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_ConstraintRotationOffset__get_rotationChanged(v22);
    }
  }
}


// ===== RootMotion.FinalIK.ConstraintRotationOffset :: private bool get_rotationChanged()
// RVA 0x2E964CC-0x2E96524
__int64 __fastcall RootMotion_FinalIK_ConstraintRotationOffset__get_rotationChanged(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  float v4; // s1
  float v5; // s2
  float v6; // s3
  __int64 v8; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v2, 0);
    return (float)((float)(v6 * *(float *)(a1 + 88))
                 + (float)((float)(v5 * *(float *)(a1 + 84))
                         + (float)((float)(v3 * *(float *)(a1 + 76)) + (float)(v4 * *(float *)(a1 + 80))))) <= 1.0;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_ConstraintRotationOffset___ctor(v8);
  }
}


// ===== RootMotion.FinalIK.ConstraintRotationOffset :: public void .ctor()
// RVA 0x2E96524-0x2E9652C
void RootMotion_FinalIK_ConstraintRotationOffset___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.ConstraintRotationOffset :: public void .ctor(Transform transform)
// RVA 0x2E9652C-0x2E9655C
void __fastcall RootMotion_FinalIK_ConstraintRotationOffset___ctor_0(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


