// ===== ExitGames.Demos.DemoPunVoice.MouseLookHelper :: public void Init(Transform character, Transform camera)
// RVA 0x30ECB2C-0x30ECB7C
void __fastcall ExitGames_Demos_DemoPunVoice_MouseLookHelper__Init(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // s1
  int v6; // s2
  int v7; // s3
  int v8; // s1
  int v9; // s2
  int v10; // s3
  __int64 v11; // x0

  if ( a2 != 0
    && (*(float *)(a1 + 44) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(a2, 0),
        *(_DWORD *)(a1 + 48) = v5,
        *(_DWORD *)(a1 + 52) = v6,
        *(_DWORD *)(a1 + 56) = v7,
        a3 != 0) )
  {
    *(float *)(a1 + 60) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(a3, 0);
    *(_DWORD *)(a1 + 64) = v8;
    *(_DWORD *)(a1 + 68) = v9;
    *(_DWORD *)(a1 + 72) = v10;
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    ExitGames_Demos_DemoPunVoice_FirstPersonController__Move(v11);
  }
}


// ===== ExitGames.Demos.DemoPunVoice.MouseLookHelper :: public void LookRotation(Transform character, Transform camera)
// RVA 0x30ECD2C-0x30ED09C
void __fastcall ExitGames_Demos_DemoPunVoice_MouseLookHelper__LookRotation(__int64 a1, __int64 a2, __int64 a3)
{
  float v6; // s8
  float Axis; // s0
  int8x16_t v8; // q2
  float v9; // s10
  float v10; // s1
  float v11; // s8
  __n128 v12; // q0
  unsigned __int32 v13; // s3
  float32x4_t v14; // q5
  float32x4_t v15; // q4
  unsigned __int32 v16; // s2
  float32x4_t v17; // q2
  unsigned __int32 v18; // s1
  int32x4_t v19; // q1
  int32x4_t v20; // q6
  float32x4_t v21; // q3
  float32x4_t v22; // q0
  float32x4_t v23; // q2
  int32x4_t v24; // q6
  float32x4_t v25; // q3
  float32x4_t v26; // q1
  float32x4_t v27; // q4
  float32x4_t v28; // q0
  float v29; // s10
  float v30; // s11
  float v31; // s8
  float v32; // s9
  float v33; // s0
  float v34; // s3
  int v35; // w8
  float v36; // s2
  float v37; // s1
  int v38; // s1
  int v39; // s2
  float v40; // s0
  float v41; // s11
  float v42; // s12
  float v43; // s14
  float v44; // s1
  float v45; // s9
  float v46; // s13
  float v47; // s2
  float v48; // s10
  float v49; // s3
  float v50; // s15
  float v51; // s0
  float v52; // s11
  float v53; // s12
  float v54; // s13
  float v55; // s14
  float v56; // s1
  float v57; // s9
  float v58; // s2
  float v59; // s10
  float v60; // s3
  float v61; // s15
  __int64 v62; // x0
  int8x16_t v63; // [xsp+10h] [xbp+10h]
  unsigned int v64; // [xsp+20h] [xbp+20h]
  int8x16_t v65; // [xsp+30h] [xbp+30h]
  float v66; // [xsp+30h] [xbp+30h]
  float v67; // [xsp+30h] [xbp+30h]

  if ( (unk_6E3535B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mouse_Y);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mouse_X);
    unk_6E3535B = 1;
  }
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxis(StringLiteral_Mouse_X)
     * *(float *)(a1 + 16);
  Axis = UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxis(StringLiteral_Mouse_Y);
  v8.n128_u64[0] = *(_QWORD *)(a1 + 44);
  v9 = *(float *)(a1 + 20);
  v63 = v8;
  v8.n128_u32[0] = *(_DWORD *)(a1 + 52);
  v10 = v6 * 0.017453;
  v11 = Axis;
  v65 = v8;
  v64 = *(_DWORD *)(a1 + 56);
  v12 = ((__n128 (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          0.0,
          v10,
          0.0);
  v12.n128_u32[1] = v13;
  v14.n128_u64[0] = __PAIR64__(v64, v63.n128_u32[0]);
  v15 = vextq_s8(vdupq_lane_s32((int32x2_t)v12.n128_u64[0], 1), v12, 4u);
  v12.n128_u32[2] = v16;
  v14.n128_u64[1] = __PAIR64__(v63.n128_u32[0], v65.n128_u32[0]);
  v17 = vdupq_lane_s32((int32x2_t)__PAIR64__(v63.n128_u32[1], v64), 0);
  v15.n128_u32[1] = v18;
  v19 = vuzp2q_s32(v63, vzip1q_s32(v63, v63));
  v20 = vextq_s8(v12, v12, 4u);
  v12.n128_u32[3] = v13;
  v17.n128_u32[1] = v63.n128_u32[1];
  v21 = v19;
  v22 = vmulq_f32(v17, v12);
  v23 = vmulq_f32(v14, v15);
  v21.n128_u32[1] = v65.n128_u32[0];
  v24 = vuzp2q_s32(v20, vdupq_lane_s32((int32x2_t)v15.n128_u64[0], 1));
  v21.n128_u32[3] = v19.n128_u32[0];
  v25 = vmulq_f32(v21, v24);
  v26 = vextq_s8(vextq_s8(v65, v65, 4u), v63, 0xCu);
  v27 = vaddq_f32(vaddq_f32(v22, v23), v25);
  v26.n128_u32[3] = v26.n128_u32[0];
  v27.n128_u32[3] = vsubq_f32(vsubq_f32(v22, v23), v25).n128_u32[3];
  v28 = vmulq_f32(v26, vrev64q_s32(vuzp1q_s32(v24, vzip1q_s32(v24, v24))));
  v26.n128_f32[0] = -(float)(v11 * v9);
  v29 = *(float *)(a1 + 68);
  v30 = *(float *)(a1 + 72);
  v31 = *(float *)(a1 + 60);
  v32 = *(float *)(a1 + 64);
  *(float32x4_t *)(a1 + 44) = vsubq_f32(v27, v28);
  v33 = ((float (__fastcall *)(_QWORD, float, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          v26.n128_f32[0] * 0.017453,
          0.0,
          0.0);
  v35 = *(unsigned __int8 *)(a1 + 24);
  *(float *)(a1 + 60) = (float)((float)(v32 * v36) + (float)((float)(v30 * v33) + (float)(v31 * v34)))
                      - (float)(v29 * v37);
  *(float *)(a1 + 64) = (float)((float)(v29 * v33) + (float)((float)(v30 * v37) + (float)(v32 * v34)))
                      - (float)(v31 * v36);
  *(float *)(a1 + 68) = (float)((float)(v31 * v37) + (float)((float)(v30 * v36) + (float)(v29 * v34)))
                      - (float)(v32 * v33);
  *(float *)(a1 + 72) = (float)((float)((float)(v30 * v34) - (float)(v31 * v33)) - (float)(v32 * v37))
                      - (float)(v29 * v36);
  if ( v35 != 0 )
  {
    *(float *)(a1 + 60) = ExitGames_Demos_DemoPunVoice_MouseLookHelper__ClampRotationAroundXAxis(a1);
    *(_DWORD *)(a1 + 64) = v38;
    *(_DWORD *)(a1 + 68) = v39;
    *(_DWORD *)(a1 + 72) = 1065353216;
  }
  if ( *(_BYTE *)(a1 + 36) != 0 )
  {
    if ( a2 != 0 )
    {
      v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(a2, 0);
      v41 = *(float *)(a1 + 48);
      v42 = *(float *)(a1 + 52);
      v43 = *(float *)(a1 + 44);
      v45 = v44;
      v46 = *(float *)(a1 + 56);
      v66 = v40;
      v48 = v47;
      v50 = v49;
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
        0,
        v66,
        v45,
        v48,
        v50,
        v43,
        v41,
        v42,
        v46);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(a2, 0);
      if ( a3 != 0 )
      {
        v51 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(a3, 0);
        v52 = *(float *)(a1 + 60);
        v53 = *(float *)(a1 + 64);
        v54 = *(float *)(a1 + 68);
        v55 = *(float *)(a1 + 72);
        v57 = v56;
        v67 = v51;
        v59 = v58;
        v61 = v60;
        ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
          0,
          v67,
          v57,
          v59,
          v61,
          v52,
          v53,
          v54,
          v55);
        goto UnityEngine_Transform$$set_localRotation;
      }
    }
  }
  else if ( a2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
      a2,
      0,
      *(float *)(a1 + 44),
      *(float *)(a1 + 48),
      *(float *)(a1 + 52),
      *(float *)(a1 + 56));
    if ( a3 != 0 )
UnityEngine_Transform$$set_localRotation:
      JUMPOUT(0x630165C);
  }
  v62 = ((__int64 (*)(void))unk_2D83BE0)();
  ExitGames_Demos_DemoPunVoice_FirstPersonController___ctor(v62);
}


// ===== ExitGames.Demos.DemoPunVoice.MouseLookHelper :: public void .ctor()
// RVA 0x30ED130-0x30ED15C
void __fastcall ExitGames_Demos_DemoPunVoice_MouseLookHelper___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 28) = 0x42B40000C2B40000LL;
  *(_QWORD *)(a1 + 16) = 0x4000000040000000LL;
  *(_DWORD *)(a1 + 40) = 1084227584;
  JUMPOUT(0x5238978);
}


// ===== ExitGames.Demos.DemoPunVoice.MouseLookHelper :: private Quaternion ClampRotationAroundXAxis(Quaternion q)
// RVA 0x30ED8B8-0x30ED91C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_MouseLookHelper__ClampRotationAroundXAxis(
        __int64 a1,
        float a2,
        double a3,
        double a4,
        float a5)
{
  float v6; // s0
  float v7; // s1
  float v8; // s0

  v6 = ((float (__fastcall *)(float))atanf)(a2 / a5) * 114.59;
  v7 = *(float *)(a1 + 32);
  if ( v6 <= v7 )
    v7 = v6;
  if ( v6 >= *(float *)(a1 + 28) )
    v8 = v7;
  else
    v8 = *(float *)(a1 + 28);
  return ((__int64 (__fastcall *)(float))tanf)(v8 * 0.0087266);
}


