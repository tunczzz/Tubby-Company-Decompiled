// ===== RootMotion.FinalIK.ConstraintPositionOffset :: public override void UpdateConstraint()
// RVA 0x2E9617C-0x2E96280
void __fastcall RootMotion_FinalIK_ConstraintPositionOffset__UpdateConstraint(__int64 a1)
{
  char v2; // w0
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x0
  int v6; // s1
  int v7; // s2
  int v8; // s1
  int v9; // s2
  __int64 v10; // x0
  int v11; // s1
  int v12; // s2
  __int64 v13; // x0
  __int64 v14; // x20
  long double v15; // q0
  float v16; // s1
  float v17; // s2
  __int64 v18; // x0
  int v19; // s1
  int v20; // s2
  __int64 v21; // x0

  if ( *(float *)(a1 + 24) > 0.0 )
  {
    RootMotion_FinalIK_Constraint__get_isValid();
    if ( (v2 & 1) != 0 )
    {
      if ( *(_BYTE *)(a1 + 64) == 0 )
      {
        v3 = *(_QWORD *)(a1 + 16);
        if ( v3 == 0 )
          goto LABEL_15;
        v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v3, 0);
        v5 = *(_QWORD *)(a1 + 16);
        *(float *)(a1 + 40) = v4;
        *(_DWORD *)(a1 + 44) = v6;
        *(_DWORD *)(a1 + 48) = v7;
        if ( v5 == 0 )
          goto LABEL_15;
        *(float *)(a1 + 52) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v5, 0);
        *(_DWORD *)(a1 + 56) = v8;
        *(_DWORD *)(a1 + 60) = v9;
        *(_BYTE *)(a1 + 64) = 1;
      }
      if ( (RootMotion_FinalIK_ConstraintPositionOffset__get_positionChanged(a1) & 1) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 16);
        if ( v10 == 0 )
          goto LABEL_15;
        *(float *)(a1 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v10, 0);
        *(_DWORD *)(a1 + 44) = v11;
        *(_DWORD *)(a1 + 48) = v12;
      }
      v13 = *(_QWORD *)(a1 + 16);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
          v13,
          0,
          *(float *)(a1 + 40),
          *(float *)(a1 + 44),
          *(float *)(a1 + 48));
        v14 = *(_QWORD *)(a1 + 16);
        if ( v14 != 0 )
        {
          v15 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(
                  *(_QWORD *)(a1 + 16),
                  0);
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
            v14,
            0,
            *(float *)&v15 + (float)(*(float *)(a1 + 28) * *(float *)(a1 + 24)),
            v16 + (float)(*(float *)(a1 + 32) * *(float *)(a1 + 24)),
            v17 + (float)(*(float *)(a1 + 36) * *(float *)(a1 + 24)));
          v18 = *(_QWORD *)(a1 + 16);
          if ( v18 != 0 )
          {
            *(float *)(a1 + 52) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                    v18,
                                    0);
            *(_DWORD *)(a1 + 56) = v19;
            *(_DWORD *)(a1 + 60) = v20;
            return;
          }
        }
      }
LABEL_15:
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_ConstraintPositionOffset__get_positionChanged(v21);
    }
  }
}


// ===== RootMotion.FinalIK.ConstraintPositionOffset :: private bool get_positionChanged()
// RVA 0x2E96280-0x2E962DC
__int64 __fastcall RootMotion_FinalIK_ConstraintPositionOffset__get_positionChanged(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  float v4; // s1
  float v5; // s2
  __int64 v7; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v2, 0);
    return (float)((float)((float)(v5 - *(float *)(a1 + 60)) * (float)(v5 - *(float *)(a1 + 60)))
                 + (float)((float)((float)(v3 - *(float *)(a1 + 52)) * (float)(v3 - *(float *)(a1 + 52)))
                         + (float)((float)(v4 - *(float *)(a1 + 56)) * (float)(v4 - *(float *)(a1 + 56))))) >= 1.0e-10;
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_ConstraintPositionOffset___ctor(v7);
  }
}


// ===== RootMotion.FinalIK.ConstraintPositionOffset :: public void .ctor()
// RVA 0x2E962DC-0x2E962E4
void RootMotion_FinalIK_ConstraintPositionOffset___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.ConstraintPositionOffset :: public void .ctor(Transform transform)
// RVA 0x2E962E4-0x2E96314
void __fastcall RootMotion_FinalIK_ConstraintPositionOffset___ctor_0(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


