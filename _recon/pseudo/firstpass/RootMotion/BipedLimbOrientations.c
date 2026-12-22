// ===== RootMotion.BipedLimbOrientations :: public void .ctor(BipedLimbOrientations.LimbOrientation leftArm, BipedLimbOrientations.LimbOrientation rightArm, BipedLimbOrientations.LimbOrientation leftLeg, BipedLimbOrientations.LimbOrientation rightLeg)
// RVA 0x2E87D8C-0x2E87E00
void __fastcall RootMotion_BipedLimbOrientations___ctor(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  a1[3] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a3);
  a1[4] = a4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a4);
  a1[5] = a5;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.BipedLimbOrientations :: public static BipedLimbOrientations get_UMA()
// RVA 0x2E87E00-0x2E880DC
_QWORD *__fastcall RootMotion_BipedLimbOrientations__get_UMA(int32x4_t a1)
{
  __int64 v1; // x8
  __int64 v2; // x19
  int v3; // w8
  int8x16_t v4; // q1
  int32x4_t v5; // q0
  int32x4_t v6; // q2
  __int64 v7; // x8
  int v8; // s8
  __int64 v9; // d9
  int8x16_t v10; // q0
  __int64 v11; // x21
  int8x16_t v12; // q0
  int8x16_t v13; // q1
  int v14; // w8
  __int64 v15; // x8
  int v16; // s8
  __int64 v17; // d9
  int8x16_t v18; // q0
  __int64 v19; // x22
  int8x16_t v20; // q0
  int8x16_t v21; // q1
  int v22; // w8
  __int64 v23; // x8
  int v24; // s8
  __int64 v25; // d9
  int8x16_t v26; // q0
  __int64 v27; // x20
  __int64 v28; // x0
  _QWORD *v29; // x23
  int32x4_t v31; // [xsp+0h] [xbp+0h]
  int32x4_t v32; // [xsp+0h] [xbp+0h]
  int32x4_t v33; // [xsp+0h] [xbp+0h]
  int8x16_t v34; // [xsp+0h] [xbp+0h]
  int8x16_t v35; // [xsp+0h] [xbp+0h]
  int8x16_t v36; // [xsp+0h] [xbp+0h]
  int8x16_t v37; // [xsp+0h] [xbp+0h]
  unsigned __int32 v38; // [xsp+10h] [xbp+10h]
  int8x16_t v39; // [xsp+10h] [xbp+10h]
  int8x16_t v40; // [xsp+10h] [xbp+10h]
  int8x16_t v41; // [xsp+10h] [xbp+10h]

  if ( (byte_6E343DF[8] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedLimbOrientations_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedLimbOrientations_LimbOrientation_TypeInfo);
    byte_6E343DF[8] = 1;
  }
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v1 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  a1.n128_u64[0] = *(_QWORD *)(v1 + 72);
  v31 = a1;
  v38 = *(_DWORD *)(v1 + 80);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedLimbOrientations_LimbOrientation_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  v3 = byte_6E343DF[6];
  v4.n128_u64[0] = v31.n128_u64[0];
  *(_DWORD *)(v2 + 48) = v38;
  v4.n128_u64[1] = __PAIR64__(v31.n128_u32[0], v38);
  v5 = vuzp2q_s32(v31, vzip1q_s32(v31, v31));
  v6 = v5;
  v6.n128_u32[1] = v38;
  v6.n128_u32[3] = v5.n128_u32[0];
  *(int8x16_t *)(v2 + 16) = v4;
  *(int32x4_t *)(v2 + 32) = v6;
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v7 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5.n128_u32[0] = *(_DWORD *)(v7 + 72);
  v4.n128_u64[0] = *(_QWORD *)(v7 + 76);
  v39 = v4;
  if ( byte_6E343DF[143] == 0 )
  {
    v32 = v5;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v5 = v32;
    v4 = v39;
    v7 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    byte_6E343DF[143] = 1;
  }
  v8 = *(_DWORD *)(v7 + 92);
  v9 = *(_QWORD *)(v7 + 84);
  v10 = vextq_s8(vextq_s8(v5, v5, 4u), v4, 0xCu);
  v10.n128_u32[3] = v10.n128_u32[0];
  v33 = v10;
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedLimbOrientations_LimbOrientation_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v11, 0);
  v13.n128_u64[1] = v33.n128_u64[1];
  v12 = v39;
  v14 = byte_6E343DF[6];
  *(_DWORD *)(v11 + 48) = v8;
  *(int32x4_t *)(v11 + 16) = v33;
  *(_QWORD *)(v11 + 32) = v39.n128_u64[0];
  *(_QWORD *)(v11 + 40) = v9;
  if ( v14 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v15 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v12.n128_u32[0] = *(_DWORD *)(v15 + 72);
  v13.n128_u64[0] = *(_QWORD *)(v15 + 76);
  v40 = v13;
  if ( byte_6E343DF[144] == 0 )
  {
    v34 = v12;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v12 = v34;
    v13 = v40;
    v15 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    byte_6E343DF[144] = 1;
  }
  v16 = *(_DWORD *)(v15 + 44);
  v17 = *(_QWORD *)(v15 + 36);
  v18 = vextq_s8(vextq_s8(v12, v12, 4u), v13, 0xCu);
  v18.n128_u32[3] = v18.n128_u32[0];
  v35 = v18;
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedLimbOrientations_LimbOrientation_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v19, 0);
  v21.n128_u64[1] = v35.n128_u64[1];
  v20 = v40;
  v22 = byte_6E343DF[6];
  *(_DWORD *)(v19 + 48) = v16;
  *(int8x16_t *)(v19 + 16) = v35;
  *(_QWORD *)(v19 + 32) = v40.n128_u64[0];
  *(_QWORD *)(v19 + 40) = v17;
  if ( v22 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v23 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v20.n128_u32[0] = *(_DWORD *)(v23 + 72);
  v21.n128_u64[0] = *(_QWORD *)(v23 + 76);
  v41 = v21;
  if ( byte_6E343DF[144] == 0 )
  {
    v36 = v20;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v20 = v36;
    v21 = v41;
    v23 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    byte_6E343DF[144] = 1;
  }
  v24 = *(_DWORD *)(v23 + 44);
  v25 = *(_QWORD *)(v23 + 36);
  v26 = vextq_s8(vextq_s8(v20, v20, 4u), v21, 0xCu);
  v26.n128_u32[3] = v26.n128_u32[0];
  v37 = v26;
  v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedLimbOrientations_LimbOrientation_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v27, 0);
  v28 = M_RootMotion_BipedLimbOrientations_TypeInfo;
  *(_DWORD *)(v27 + 48) = v24;
  *(int8x16_t *)(v27 + 16) = v37;
  *(_QWORD *)(v27 + 32) = v41.n128_u64[0];
  *(_QWORD *)(v27 + 40) = v25;
  v29 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
  RootMotion_BipedLimbOrientations___ctor(v29, v2, v11, v19, v27);
  return v29;
}


// ===== RootMotion.BipedLimbOrientations :: public static BipedLimbOrientations get_MaxBiped()
// RVA 0x2E88150-0x2E8842C
_QWORD *__fastcall RootMotion_BipedLimbOrientations__get_MaxBiped(int32x4_t a1)
{
  __int64 v1; // x8
  __int64 v2; // x19
  int v3; // w8
  int8x16_t v4; // q1
  int32x4_t v5; // q0
  int32x4_t v6; // q2
  __int64 v7; // x8
  int v8; // s8
  __int64 v9; // d9
  int8x16_t v10; // q0
  __int64 v11; // x21
  int8x16_t v12; // q0
  int8x16_t v13; // q1
  int v14; // w8
  __int64 v15; // x8
  int v16; // s8
  __int64 v17; // d9
  int8x16_t v18; // q0
  __int64 v19; // x22
  int8x16_t v20; // q0
  int8x16_t v21; // q1
  int v22; // w8
  __int64 v23; // x8
  int v24; // s8
  __int64 v25; // d9
  int8x16_t v26; // q0
  __int64 v27; // x20
  __int64 v28; // x0
  _QWORD *v29; // x23
  int32x4_t v31; // [xsp+0h] [xbp+0h]
  int32x4_t v32; // [xsp+0h] [xbp+0h]
  int32x4_t v33; // [xsp+0h] [xbp+0h]
  int8x16_t v34; // [xsp+0h] [xbp+0h]
  int8x16_t v35; // [xsp+0h] [xbp+0h]
  int8x16_t v36; // [xsp+0h] [xbp+0h]
  int8x16_t v37; // [xsp+0h] [xbp+0h]
  unsigned __int32 v38; // [xsp+10h] [xbp+10h]
  int8x16_t v39; // [xsp+10h] [xbp+10h]
  int8x16_t v40; // [xsp+10h] [xbp+10h]
  int8x16_t v41; // [xsp+10h] [xbp+10h]

  if ( (byte_6E343DF[9] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedLimbOrientations_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedLimbOrientations_LimbOrientation_TypeInfo);
    byte_6E343DF[9] = 1;
  }
  if ( byte_6E343DF[144] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[144] = 1;
  }
  v1 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  a1.n128_u64[0] = *(_QWORD *)(v1 + 36);
  v31 = a1;
  v38 = *(_DWORD *)(v1 + 44);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedLimbOrientations_LimbOrientation_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  v3 = byte_6E343DF[144];
  v4.n128_u64[0] = v31.n128_u64[0];
  *(_DWORD *)(v2 + 48) = v38;
  v4.n128_u64[1] = __PAIR64__(v31.n128_u32[0], v38);
  v5 = vuzp2q_s32(v31, vzip1q_s32(v31, v31));
  v6 = v5;
  v6.n128_u32[1] = v38;
  v6.n128_u32[3] = v5.n128_u32[0];
  *(int8x16_t *)(v2 + 16) = v4;
  *(int32x4_t *)(v2 + 32) = v6;
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[144] = 1;
  }
  v7 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5.n128_u32[0] = *(_DWORD *)(v7 + 36);
  v4.n128_u64[0] = *(_QWORD *)(v7 + 40);
  v39 = v4;
  if ( byte_6E343DF[7] == 0 )
  {
    v32 = v5;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v5 = v32;
    v4 = v39;
    v7 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    byte_6E343DF[7] = 1;
  }
  v8 = *(_DWORD *)(v7 + 32);
  v9 = *(_QWORD *)(v7 + 24);
  v10 = vextq_s8(vextq_s8(v5, v5, 4u), v4, 0xCu);
  v10.n128_u32[3] = v10.n128_u32[0];
  v33 = v10;
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedLimbOrientations_LimbOrientation_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v11, 0);
  v13.n128_u64[1] = v33.n128_u64[1];
  v12 = v39;
  v14 = byte_6E343DF[7];
  *(_DWORD *)(v11 + 48) = v8;
  *(int32x4_t *)(v11 + 16) = v33;
  *(_QWORD *)(v11 + 32) = v39.n128_u64[0];
  *(_QWORD *)(v11 + 40) = v9;
  if ( v14 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v15 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v12.n128_u32[0] = *(_DWORD *)(v15 + 24);
  v13.n128_u64[0] = *(_QWORD *)(v15 + 28);
  v40 = v13;
  if ( byte_6E343DF[143] == 0 )
  {
    v34 = v12;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v12 = v34;
    v13 = v40;
    v15 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    byte_6E343DF[143] = 1;
  }
  v16 = *(_DWORD *)(v15 + 92);
  v17 = *(_QWORD *)(v15 + 84);
  v18 = vextq_s8(vextq_s8(v12, v12, 4u), v13, 0xCu);
  v18.n128_u32[3] = v18.n128_u32[0];
  v35 = v18;
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedLimbOrientations_LimbOrientation_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v19, 0);
  v21.n128_u64[1] = v35.n128_u64[1];
  v20 = v40;
  v22 = byte_6E343DF[7];
  *(_DWORD *)(v19 + 48) = v16;
  *(int8x16_t *)(v19 + 16) = v35;
  *(_QWORD *)(v19 + 32) = v40.n128_u64[0];
  *(_QWORD *)(v19 + 40) = v17;
  if ( v22 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v23 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v20.n128_u32[0] = *(_DWORD *)(v23 + 24);
  v21.n128_u64[0] = *(_QWORD *)(v23 + 28);
  v41 = v21;
  if ( byte_6E343DF[143] == 0 )
  {
    v36 = v20;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v20 = v36;
    v21 = v41;
    v23 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    byte_6E343DF[143] = 1;
  }
  v24 = *(_DWORD *)(v23 + 92);
  v25 = *(_QWORD *)(v23 + 84);
  v26 = vextq_s8(vextq_s8(v20, v20, 4u), v21, 0xCu);
  v26.n128_u32[3] = v26.n128_u32[0];
  v37 = v26;
  v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedLimbOrientations_LimbOrientation_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v27, 0);
  v28 = M_RootMotion_BipedLimbOrientations_TypeInfo;
  *(_DWORD *)(v27 + 48) = v24;
  *(int8x16_t *)(v27 + 16) = v37;
  *(_QWORD *)(v27 + 32) = v41.n128_u64[0];
  *(_QWORD *)(v27 + 40) = v25;
  v29 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
  RootMotion_BipedLimbOrientations___ctor(v29, v2, v11, v19, v27);
  return v29;
}


// ===== BipedLimbOrientations.LimbOrientation :: public void .ctor(Vector3 upperBoneForwardAxis, Vector3 lowerBoneForwardAxis, Vector3 lastBoneLeftAxis)
// RVA 0x2E880DC-0x2E88150
__int64 __fastcall RootMotion_BipedLimbOrientations_LimbOrientation___ctor(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        int a26)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(float *)(a1 + 16) = a2;
  *(float *)(a1 + 20) = a3;
  *(float *)(a1 + 24) = a4;
  *(float *)(a1 + 28) = a5;
  *(float *)(a1 + 32) = a6;
  *(float *)(a1 + 36) = a7;
  *(_QWORD *)(a1 + 40) = a25;
  *(_DWORD *)(a1 + 48) = a26;
  return result;
}


