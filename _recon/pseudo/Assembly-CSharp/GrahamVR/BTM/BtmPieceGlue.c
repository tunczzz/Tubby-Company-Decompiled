// ===== GrahamVR.BTM.BtmPieceGlue :: public void Init(Transform body, Transform limb)
// RVA 0x2F5EA24-0x2F5EB54
void __fastcall GrahamVR_BTM_BtmPieceGlue__Init(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  int v7; // s1
  int v8; // s2
  long double v9; // q0
  unsigned __int32 v10; // s1
  unsigned int v11; // s2
  float v12; // s3
  int32x4_t v13; // q0
  int32x4_t v14; // q4
  unsigned __int32 v15; // s1
  int32x4_t v16; // q1
  unsigned __int32 v17; // s2
  float32x4_t v18; // q2
  int32x4_t v19; // q3
  int32x4_t v20; // q5
  int32x4_t v21; // q3
  float32x4_t v22; // q2
  int32x4_t v23; // q1
  float32x4_t v24; // q4
  int32x4_t v25; // q6
  int8x16_t v26; // q0
  float32x4_t v27; // q3
  float32x4_t v28; // q7
  int8x16_t v29; // q5
  float32x4_t v30; // q2
  float32x4_t v31; // q4
  __int64 v32; // x0
  unsigned __int32 v33; // [xsp+0h] [xbp+0h]
  unsigned int v34; // [xsp+10h] [xbp+10h]
  unsigned int v35; // [xsp+20h] [xbp+20h]
  float v36; // [xsp+30h] [xbp+30h]

  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_QWORD *)(a1 + 40) = a3;
  v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, a3);
  if ( a2 != 0 && (v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0), a3 != 0) )
  {
    *(float *)(a1 + 48) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(a3, 0);
    *(_DWORD *)(a1 + 52) = v7;
    *(_DWORD *)(a1 + 56) = v8;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a3, 0);
    v9 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
    v33 = v10;
    v34 = v11;
    v35 = LODWORD(v9);
    v36 = v12;
    *(long double *)&v13 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
    v14 = v13;
    v14.n128_u32[1] = v15;
    v16 = v14;
    v16.n128_u32[2] = v17;
    v18 = v16;
    v18.n128_u32[3] = v19.n128_u32[0];
    v19.n128_u32[1] = v33;
    v20.n128_u64[0] = v19.n128_u64[0];
    v20.n128_u64[1] = __PAIR64__(v35, v34);
    v21 = vzip1q_s32(vtrn2q_s32(v19, v14), v14);
    v22 = vmulq_n_f32(v18, v36);
    v23 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v20, v16), v20));
    v24 = vmulq_f32(v20, vextq_s8(v20, vzip1q_s32(vzip1q_s32(v20, v13), v20), 0xCu));
    v25 = vuzp1q_s32(v21, v21);
    v26 = vzip1q_s32(v13, v23);
    v27 = vmulq_f32(v23, v21);
    v28 = vaddq_f32(v22, v24);
    v29 = vzip2q_s32(v25, v20);
    v30 = vsubq_f32(v22, v24);
    v31 = vaddq_f32(v28, v27);
    v31.n128_u32[3] = vsubq_f32(v30, v27).n128_u32[3];
    *(float32x4_t *)(a1 + 60) = vsubq_f32(
                                  v31,
                                  vmulq_f32(vextq_s8(v29, v29, 8u), vextq_s8(vzip1q_s32(v23, v26), v26, 8u)));
  }
  else
  {
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
    GrahamVR_BTM_BtmPieceGlue__LateUpdate(v32);
  }
}


// ===== GrahamVR.BTM.BtmPieceGlue :: private void LateUpdate()
// RVA 0x2F5EB54-0x2F5ECCC
__int64 __fastcall GrahamVR_BTM_BtmPieceGlue__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E348C6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348C6 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
    if ( (result & 1) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 40);
      if ( v5 != 0 )
      {
        v6 = *(_QWORD *)(a1 + 32);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
          v5,
          0,
          *(float *)(a1 + 48),
          *(float *)(a1 + 52),
          *(float *)(a1 + 56));
        v7 = *(_QWORD *)(a1 + 40);
        if ( v7 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
          if ( v6 != 0 )
            JUMPOUT(0x6301F0C);
        }
      }
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_BtmPieceGlue___ctor(v8);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.BtmPieceGlue :: public void .ctor()
// RVA 0x2F5ECCC-0x2F5ECD4
void GrahamVR_BTM_BtmPieceGlue___ctor()
{
  JUMPOUT(0x62F49EC);
}


