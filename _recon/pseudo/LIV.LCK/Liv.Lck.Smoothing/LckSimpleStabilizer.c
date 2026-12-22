// ===== Liv.Lck.Smoothing.LckSimpleStabilizer :: private void OnEnable()
// RVA 0x4E597DC-0x4E59820
void __fastcall Liv_Lck_Smoothing_LckSimpleStabilizer__OnEnable(__int64 a1)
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

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0
    && (v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0),
        v4 = *(_QWORD *)(a1 + 40),
        *(float *)(a1 + 80) = v3,
        *(_DWORD *)(a1 + 84) = v5,
        *(_DWORD *)(a1 + 88) = v6,
        v4 != 0) )
  {
    *(float *)(a1 + 92) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v4, 0);
    *(_DWORD *)(a1 + 96) = v7;
    *(_DWORD *)(a1 + 100) = v8;
    *(_DWORD *)(a1 + 104) = v9;
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_Smoothing_LckSimpleStabilizer__LateUpdate(v10);
  }
}


// ===== Liv.Lck.Smoothing.LckSimpleStabilizer :: private void LateUpdate()
// RVA 0x4E59820-0x4E5998C
void __fastcall Liv_Lck_Smoothing_LckSimpleStabilizer__LateUpdate(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s8
  float v4; // s9
  __int64 v5; // x20
  float v6; // s10
  float v7; // s0
  float v8; // s13
  float v9; // s11
  float v10; // s1
  float v11; // s12
  float v12; // s2
  float v13; // s14
  __int64 v14; // x0
  float v15; // s9
  float v16; // s10
  float v17; // s11
  __int64 v18; // x20
  float v19; // s12
  float v20; // s1
  float v21; // s13
  float v22; // s2
  float v23; // s14
  float v24; // s3
  float v25; // s15
  __int64 v26; // x0
  float v27; // s0
  __int64 v28; // x0
  int v29; // s1
  int v30; // s2
  int v31; // s1
  int v32; // s2
  int v33; // s3
  __int64 v34; // x0
  float v35; // [xsp+5Ch] [xbp+5Ch]

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 == 0 )
    goto LABEL_8;
  v4 = *(float *)(a1 + 84);
  v3 = *(float *)(a1 + 88);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(float *)(a1 + 80);
  v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
  v8 = *(float *)(a1 + 48);
  v9 = v7;
  v11 = v10;
  v13 = v12;
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_Vector3__SmoothDamp_0)(
    a1 + 56,
    0,
    v6,
    v4,
    v3,
    v9,
    v11,
    v13,
    v8,
    INFINITY);
  if ( v5 == 0 )
    goto LABEL_8;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v5, 0);
  v14 = *(_QWORD *)(a1 + 40);
  if ( v14 == 0 )
    goto LABEL_8;
  v15 = *(float *)(a1 + 100);
  v17 = *(float *)(a1 + 92);
  v16 = *(float *)(a1 + 96);
  v18 = *(_QWORD *)(a1 + 32);
  v35 = *(float *)(a1 + 104);
  v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v14, 0);
  v21 = v20;
  v23 = v22;
  v25 = v24;
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  Liv_Lck_Smoothing_SmoothingUtils__SmoothDampQuaternion_0(a1 + 68, v17, v16, v15, v35, v19, v21, v23, v25);
  if ( v18 == 0 )
    goto LABEL_8;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v18, 0);
  v26 = *(_QWORD *)(a1 + 32);
  if ( v26 != 0
    && (v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0),
        v28 = *(_QWORD *)(a1 + 32),
        *(float *)(a1 + 80) = v27,
        *(_DWORD *)(a1 + 84) = v29,
        *(_DWORD *)(a1 + 88) = v30,
        v28 != 0) )
  {
    *(float *)(a1 + 92) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v28, 0);
    *(_DWORD *)(a1 + 96) = v31;
    *(_DWORD *)(a1 + 100) = v32;
    *(_DWORD *)(a1 + 104) = v33;
  }
  else
  {
LABEL_8:
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_Smoothing_SmoothingUtils__SmoothDampQuaternion(v34);
  }
}


// ===== Liv.Lck.Smoothing.LckSimpleStabilizer :: public void ReachTargetInstantly()
// RVA 0x4E59A20-0x4E59A80
__int64 __fastcall Liv_Lck_Smoothing_LckSimpleStabilizer__ReachTargetInstantly(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v3, 0);
      v4 = *(_QWORD *)(a1 + 40);
      if ( v4 != 0 )
      {
        v5 = *(_QWORD *)(a1 + 32);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v4, 0);
        if ( v5 != 0 )
          JUMPOUT(0x63014D8);
      }
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Smoothing_LckSimpleStabilizer___ctor(v6);
}


// ===== Liv.Lck.Smoothing.LckSimpleStabilizer :: public void .ctor()
// RVA 0x4E59A80-0x4E59B04
void __fastcall Liv_Lck_Smoothing_LckSimpleStabilizer___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x8
  __int64 v4; // x9
  int v5; // s1
  __int64 v6; // x8
  int v7; // s1

  v2 = byte_6E343DF[0];
  *(int32x2_t *)(a1 + 48) = vdup_n_s32(0x3DCCCCCDu);
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v3 = M_UnityEngine_Vector3_TypeInfo;
  v4 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5 = *(_DWORD *)(v4 + 8);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)v4;
  *(_DWORD *)(a1 + 64) = v5;
  v6 = *(_QWORD *)(v3 + 184);
  v7 = *(_DWORD *)(v6 + 8);
  *(_QWORD *)(a1 + 68) = *(_QWORD *)v6;
  *(_DWORD *)(a1 + 76) = v7;
  JUMPOUT(0x62F49EC);
}


