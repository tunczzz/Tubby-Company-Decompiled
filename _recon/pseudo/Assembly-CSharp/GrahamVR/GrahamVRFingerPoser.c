// ===== GrahamVR.GrahamVRFingerPoser :: public float[] GetCurls()
// RVA 0x305FBA4-0x305FC5C
_DWORD *__fastcall GrahamVR_GrahamVRFingerPoser__GetCurls(_DWORD *a1)
{
  _DWORD *result; // x0
  unsigned int v3; // w8
  __int64 v4; // x0

  if ( (unk_6E34F45 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34F45 = 1;
  }
  result = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 6);
  if ( result != nullptr )
  {
    v3 = result[6];
    if ( v3 != 0 )
    {
      result[8] = a1[24];
      if ( v3 != 1 )
      {
        result[9] = a1[25];
        if ( v3 > 2 )
        {
          result[10] = a1[26];
          if ( v3 != 3 )
          {
            result[11] = a1[36];
            if ( v3 > 4 )
            {
              result[12] = a1[37];
              if ( v3 != 5 )
              {
                result[13] = a1[38];
                return result;
              }
            }
          }
        }
      }
    }
    result = (_DWORD *)((__int64 (*)(void))unk_2D83BE8)();
  }
  v4 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83BE0)(result);
  return (_DWORD *)GrahamVR_GrahamVRFingerPoser__SetRemoteCurls(v4);
}


// ===== GrahamVR.GrahamVRFingerPoser :: public void SetRemoteCurls(float[] curls)
// RVA 0x305FC5C-0x305FCCC
__int64 __fastcall GrahamVR_GrahamVRFingerPoser__SetRemoteCurls(__int64 result, __int64 a2)
{
  __int64 v2; // x11
  __int64 v3; // x10
  unsigned __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x11
  unsigned __int64 v8; // x13
  __int64 v9; // x0

  v2 = *(_QWORD *)(result + 168);
  if ( v2 == 0 )
  {
LABEL_11:
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRFingerPoser__Awake(v9);
  }
  v3 = *(_QWORD *)(v2 + 24);
  if ( (int)v3 >= 1 )
  {
    v4 = 0;
    v5 = (unsigned int)v3 & ~((int)v3 >> 31);
    v6 = (unsigned int)*(_QWORD *)(v2 + 24);
    v7 = v2 + 32;
    while ( a2 != 0 )
    {
      v8 = *(unsigned int *)(a2 + 24);
      if ( (__int64)v4 >= (int)v8 )
        return result;
      if ( v4 >= v8 || v6 == v4 )
      {
        result = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_11;
      }
      *(_DWORD *)(v7 + 4 * v4) = *(_DWORD *)(a2 + 32 + 4 * v4);
      if ( v5 == ++v4 )
        return result;
    }
    goto LABEL_11;
  }
  return result;
}


// ===== GrahamVR.GrahamVRFingerPoser :: private void Awake()
// RVA 0x305FCCC-0x305FDF0
void __fastcall GrahamVR_GrahamVRFingerPoser__Awake(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14)
{
  __int128 v15; // q1
  __int128 v16; // q2
  __int128 v17; // q1
  __int128 v18; // q2
  __int64 v19; // x20
  char v20; // w0
  __int64 v21; // x1

  if ( (unk_6E34F46 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F46 = 1;
  }
  GrahamVR_GrahamVRFingerPoser__Build(&a12, a1, *(_QWORD *)(a1 + 32));
  v15 = a13;
  v16 = a14;
  *(_OWORD *)(a1 + 64) = a12;
  *(_OWORD *)(a1 + 80) = v15;
  *(_OWORD *)(a1 + 96) = v16;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 72, 0);
  GrahamVR_GrahamVRFingerPoser__Build(&a9, a1, *(_QWORD *)(a1 + 40));
  v17 = a10;
  v18 = a11;
  *(_OWORD *)(a1 + 112) = a9;
  *(_OWORD *)(a1 + 128) = v17;
  *(_OWORD *)(a1 + 144) = v18;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 120, 0);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
          a1,
          M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
  v21 = 0;
  if ( (v20 & 1) != 0 )
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
            a1,
            M_Method_UnityEngine_Component_GetComponentInParent_PhotonView___);
  *(_QWORD *)(a1 + 160) = v21;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.GrahamVRFingerPoser :: private GrahamVRFingerPoser.PosedHand Build(GrahamVRFingerPoser.HandBones hand)
// RVA 0x305FDF0-0x305FEA0
__int64 __usercall GrahamVR_GrahamVRFingerPoser__Build@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        _OWORD *a3@<X8>,
        __int128 a4,
        __int128 a5,
        __int128 a6)
{
  __int64 result; // x0
  __int128 v10; // q0
  __int128 v11; // q1
  __int64 v12; // x0

  a5 = 0u;
  a6 = 0u;
  a4 = 0u;
  if ( a2 != 0 )
  {
    LODWORD(a4) = *(_DWORD *)(a2 + 16);
    *((_QWORD *)&a4 + 1) = GrahamVR_GrahamVRFingerPoser__BuildJoints(a1, *(_QWORD *)(a2 + 24));
    ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a4 + 8, *((_QWORD *)&a4 + 1));
    *(_QWORD *)&a5 = GrahamVR_GrahamVRFingerPoser__BuildJoints(a1, *(_QWORD *)(a2 + 32));
    ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a5, a5);
    *((_QWORD *)&a5 + 1) = GrahamVR_GrahamVRFingerPoser__BuildJoints(a1, *(_QWORD *)(a2 + 40));
    result = ((__int64 (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a5 + 8, *((_QWORD *)&a5 + 1));
    v10 = a4;
    v11 = a5;
    a3[2] = a6;
    *a3 = v10;
    a3[1] = v11;
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRFingerPoser__Update(v12);
  }
  return result;
}


// ===== GrahamVR.GrahamVRFingerPoser :: private void Update()
// RVA 0x305FEA0-0x305FFD8
__int64 __fastcall GrahamVR_GrahamVRFingerPoser__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v6; // x8
  float *v7; // x8
  float v8; // s0
  float v9; // s1
  __int64 v10; // x1
  __int64 v11; // x0
  float v12; // s2

  if ( (unk_6E34F47 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34F47 = 1;
  }
  v2 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    goto LABEL_11;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (v3 & 1) == 0 )
    goto LABEL_11;
  v4 = *(_QWORD *)(a1 + 160);
  if ( v4 == 0 )
    goto LABEL_19;
  if ( *(_BYTE *)(v4 + 104) != 0 )
  {
LABEL_11:
    GrahamVR_GrahamVRFingerPoser__Pose(a1, a1 + 64);
    return GrahamVR_GrahamVRFingerPoser__Pose(a1, a1 + 112);
  }
  v6 = *(_QWORD *)(a1 + 168);
  if ( v6 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v6 + 24) > 2u )
  {
    v3 = GrahamVR_GrahamVRFingerPoser__PoseRemote(
           a1,
           a1 + 64,
           *(float *)(v6 + 32),
           *(float *)(v6 + 36),
           *(float *)(v6 + 40));
    v7 = *(float **)(a1 + 168);
    if ( v7 == nullptr )
    {
LABEL_19:
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
      return GrahamVR_GrahamVRFingerPoser__PoseRemote(v11, v10, v8, v9, v12);
    }
    if ( *((_DWORD *)v7 + 6) >= 6u )
    {
      v8 = v7[11];
      v9 = v7[12];
      v10 = a1 + 112;
      v11 = a1;
      v12 = v7[13];
      return GrahamVR_GrahamVRFingerPoser__PoseRemote(v11, v10, v8, v9, v12);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_19;
}


// ===== GrahamVR.GrahamVRFingerPoser :: private void PoseRemote(ref GrahamVRFingerPoser.PosedHand hand, float trigger, float grip, float thumb)
// RVA 0x305FFD8-0x3060098
__int64 __fastcall GrahamVR_GrahamVRFingerPoser__PoseRemote(float *a1, float32x2_t *a2, float a3, float a4, float a5)
{
  float v6; // s9
  float v9; // s0
  float v10; // s1
  unsigned __int64 v11; // d0
  float v12; // s1
  float v13; // s2

  v6 = a1[14];
  v9 = v6 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v10 = 1.0;
  if ( v9 <= 1.0 )
    v10 = v9;
  if ( v9 < 0.0 )
    v10 = 0.0;
  v11 = vadd_f32(a2[4], vmul_n_f32(vsub_f32((float32x2_t)__PAIR64__(LODWORD(a4), LODWORD(a3)), a2[4]), v10)).n64_u64[0];
  v12 = a2[5].n64_f32[0] + (float)(v10 * (float)(a5 - a2[5].n64_f32[0]));
  a2[4].n64_u64[0] = v11;
  v13 = a1[12];
  a2[5].n64_f32[0] = v12;
  GrahamVR_GrahamVRFingerPoser__Apply(v13 * *(float *)&v11);
  GrahamVR_GrahamVRFingerPoser__Apply(a2[4].n64_f32[1] * a1[12]);
  return GrahamVR_GrahamVRFingerPoser__Apply(a2[5].n64_f32[0] * a1[13]);
}


// ===== GrahamVR.GrahamVRFingerPoser :: private void Pose(ref GrahamVRFingerPoser.PosedHand hand)
// RVA 0x3060098-0x3060214
__int64 __fastcall GrahamVR_GrahamVRFingerPoser__Pose(float *a1, unsigned int *a2)
{
  float v4; // w21
  __int64 v5; // x1
  __int64 v6; // x2
  float v7; // s0
  __int64 v8; // x0
  float v9; // w21
  unsigned __int8 v10; // w21
  __int64 v11; // x2
  unsigned __int8 v12; // w0
  float v13; // s8
  unsigned __int8 v14; // w22
  float v15; // s0
  float v16; // s1
  float v17; // s2
  bool v18; // nf
  float32x2_t v19; // d0
  float32x2_t v20; // d4
  float32x2_t v21; // d3
  float v22; // s4
  unsigned __int64 v23; // d0
  float v25; // [xsp+0h] [xbp+0h]
  unsigned int v26; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34F49 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34F49 = 1;
  }
  v4 = *(float *)a2;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = COERCE_UNSIGNED_INT128(GrahamVR_GrahamVRPCInput__Trigger(LODWORD(v4)));
  v7 = GrahamVR_GrahamVRPCInput__Grip(*a2, v5);
  v8 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  v9 = *(float *)a2;
  v25 = v7;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v10 = GrahamVR_GrahamVRPCInput__Button(LODWORD(v9), *(_QWORD *)(*(_QWORD *)(v8 + 184) + 16LL), v6);
  v12 = GrahamVR_GrahamVRPCInput__Button(
          *a2,
          *(_QWORD *)(*(_QWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 184LL) + 32LL),
          v11);
  v13 = a1[14];
  v14 = v12;
  v15 = v13 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v16 = 1.0;
  if ( v15 <= 1.0 )
    v17 = v15;
  else
    v17 = 1.0;
  v18 = v15 < 0.0;
  v19.n64_u64[0] = *(_QWORD *)(a2 + 8);
  v20.n64_u64[0] = vsub_f32((float32x2_t)__PAIR64__(LODWORD(v25), v26), v19).n64_u64[0];
  if ( v18 )
    v17 = 0.0;
  if ( ((v10 | v14) & 1) == 0 )
    v16 = 0.0;
  v21.n64_u64[0] = vmul_n_f32(v20, v17).n64_u64[0];
  v22 = *((float *)a2 + 10);
  v23 = vadd_f32(v19, v21).n64_u64[0];
  *((_QWORD *)a2 + 4) = v23;
  *(float *)&v23 = a1[12] * *(float *)&v23;
  *((float *)a2 + 10) = v22 + (float)(v17 * (float)(v16 - v22));
  GrahamVR_GrahamVRFingerPoser__Apply(*(float *)&v23);
  GrahamVR_GrahamVRFingerPoser__Apply(*((float *)a2 + 9) * a1[12]);
  return GrahamVR_GrahamVRFingerPoser__Apply(*((float *)a2 + 10) * a1[13]);
}


// ===== GrahamVR.GrahamVRFingerPoser :: private void Apply(GrahamVRFingerPoser.Joint[] joints, float angle)
// RVA 0x3060214-0x3060390
void __fastcall GrahamVR_GrahamVRFingerPoser__Apply(float a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x8
  unsigned __int64 v6; // x21
  float *v7; // x23
  float v8; // s13
  float v9; // s14
  float v10; // s12
  float v11; // s15
  __int64 v12; // x20
  float v13; // s11
  float v14; // s9
  float v15; // s10
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s3
  __int64 v20; // x0
  __int64 v21; // x1

  if ( (unk_6E34F4A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F4A = 1;
  }
  if ( a3 == 0 )
  {
LABEL_15:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRFingerPoser__BuildJoints(v20, v21);
    return;
  }
  v5 = *(_QWORD *)(a3 + 24);
  if ( (int)v5 >= 1 )
  {
    v6 = 0;
    v7 = (float *)(a3 + 64);
    while ( v6 < (unsigned int)v5 )
    {
      v8 = *(v7 - 6);
      v9 = *(v7 - 5);
      v10 = *(v7 - 4);
      v11 = *(v7 - 3);
      v12 = *((_QWORD *)v7 - 4);
      v13 = *v7;
      v14 = *(v7 - 2);
      v15 = *(v7 - 1);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
      {
        ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
          0,
          a1,
          v14,
          v15,
          v13);
        if ( v12 == 0 )
          goto LABEL_15;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
          v12,
          0,
          (float)((float)(v9 * v18) + (float)((float)(v11 * v16) + (float)(v8 * v19))) - (float)(v10 * v17),
          (float)((float)(v10 * v16) + (float)((float)(v11 * v17) + (float)(v9 * v19))) - (float)(v8 * v18),
          (float)((float)(v8 * v17) + (float)((float)(v11 * v18) + (float)(v10 * v19))) - (float)(v9 * v16),
          (float)((float)((float)(v11 * v19) - (float)(v8 * v16)) - (float)(v9 * v17)) - (float)(v10 * v18));
      }
      LODWORD(v5) = *(_DWORD *)(a3 + 24);
      ++v6;
      v7 += 10;
      if ( (__int64)v6 >= (int)v5 )
        return;
    }
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_15;
  }
}


// ===== GrahamVR.GrahamVRFingerPoser :: private GrahamVRFingerPoser.Joint[] BuildJoints(Transform[] bones)
// RVA 0x3060390-0x30606A8
long double __fastcall GrahamVR_GrahamVRFingerPoser__BuildJoints(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int64 v13; // x20
  __int64 v14; // x0
  long double result; // q0
  float v16; // s1
  float v17; // s2
  __int64 v18; // x8
  float v19; // s8
  float v20; // s9
  float v21; // s10
  unsigned __int64 v22; // x25
  __int64 v23; // x21
  __int64 v24; // x26
  __int64 v25; // x24
  float v26; // s11
  float v27; // s1
  float v28; // s12
  float v29; // s2
  float v30; // s13
  float v31; // s0
  float v32; // s1
  float v33; // s2
  float v34; // s3
  float v35; // s11
  float v36; // s12
  float v37; // s13
  float *v38; // x8
  unsigned __int64 v39; // x8
  unsigned int v40; // s0
  unsigned __int64 v41; // x8
  unsigned int v42; // s1
  unsigned int v43; // s2
  unsigned int v44; // s3
  int v45; // s1
  int v46; // s2
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 v49; // x0

  if ( (unk_6E34F48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRFingerPoser_Joint___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F48 = 1;
  }
  a11 = 0;
  a9 = 0u;
  a10 = 0u;
  if ( a2 == 0 )
    JUMPOUT(0x2D83A24);
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_GrahamVR_GrahamVRFingerPoser_Joint___TypeInfo,
          *(unsigned int *)(a2 + 24));
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v14 == 0 )
  {
LABEL_34:
    v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return GrahamVR_GrahamVRPCInput__Trigger(v49);
  }
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v14, 0);
  v18 = *(_QWORD *)(a2 + 24);
  if ( (int)v18 >= 1 )
  {
    v19 = *(float *)&result;
    v20 = v16;
    v21 = v17;
    v22 = 0;
    v23 = v13 + 32;
    v24 = a2 + 32;
    while ( v22 < (unsigned int)v18 )
    {
      v25 = *(_QWORD *)(v24 + 8 * v22);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0);
      if ( (v14 & 1) == 0 )
      {
        if ( v22 >= *(unsigned int *)(a2 + 24) )
          break;
        v14 = *(_QWORD *)(v24 + 8 * v22);
        if ( v14 == 0 )
          goto LABEL_34;
        v26 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v14, 0);
        v28 = v27;
        v30 = v29;
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E3446D[0] = 1;
        }
        v14 = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          v14 = ((__int64 (*)(void))unk_2D83AB4)();
        v31 = (float)(v20 * v30) - (float)(v21 * v28);
        v32 = (float)(v21 * v26) - (float)(v19 * v30);
        v33 = (float)(v19 * v28) - (float)(v20 * v26);
        v34 = sqrtf((float)(v33 * v33) + (float)((float)(v31 * v31) + (float)(v32 * v32)));
        if ( v34 <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            v14 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v38 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v35 = *v38;
          v36 = v38[1];
          v37 = v38[2];
        }
        else
        {
          v35 = v31 / v34;
          v36 = v32 / v34;
          v37 = v33 / v34;
        }
        v39 = *(unsigned int *)(a2 + 24);
        a11 = 0;
        a9 = 0u;
        a10 = 0u;
        if ( v22 >= v39 )
          break;
        *(_QWORD *)&a9 = *(_QWORD *)(v24 + 8 * v22);
        v14 = ((__int64 (__fastcall *)(__int128 *))unk_2D838E4)(&a9);
        if ( v22 >= *(unsigned int *)(a2 + 24) )
          break;
        v14 = *(_QWORD *)(v24 + 8 * v22);
        if ( v14 == 0 )
          goto LABEL_34;
        *(float *)&v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v14, 0);
        v41 = *(unsigned int *)(a2 + 24);
        *((_QWORD *)&a9 + 1) = __PAIR64__(v42, v40);
        *(_QWORD *)&a10 = __PAIR64__(v44, v43);
        if ( v22 >= v41 )
          break;
        v14 = *(_QWORD *)(v24 + 8 * v22);
        if ( v14 == 0 )
          goto LABEL_34;
        DWORD2(a10) = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformDirection)(
                        v14,
                        0,
                        v35,
                        v36,
                        v37);
        HIDWORD(a10) = v45;
        LODWORD(a11) = v46;
        if ( v13 == 0 )
          goto LABEL_34;
        if ( v22 >= *(unsigned int *)(v13 + 24) )
          break;
        v48 = a9;
        v47 = a10;
        *(_QWORD *)(v23 + 32) = a11;
        *(_OWORD *)v23 = v48;
        *(_OWORD *)(v23 + 16) = v47;
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v23, 0);
      }
      LODWORD(v18) = *(_DWORD *)(a2 + 24);
      ++v22;
      v23 += 40;
      if ( (__int64)v22 >= (int)v18 )
        return result;
    }
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
    goto LABEL_34;
  }
  return result;
}


// ===== GrahamVR.GrahamVRFingerPoser :: public void .ctor()
// RVA 0x3060990-0x3060A78
__int64 __fastcall GrahamVR_GrahamVRFingerPoser___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E34F4B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRFingerPoser_HandBones_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34F4B = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRFingerPoser_HandBones_TypeInfo);
  v3 = ((__int64 (*)(void))GrahamVR_GrahamVRFingerPoser_HandBones___ctor)();
  if ( v2 != 0 )
  {
    *(_DWORD *)(v2 + 16) = 4;
    *(_QWORD *)(a1 + 32) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRFingerPoser_HandBones_TypeInfo);
    v3 = ((__int64 (*)(void))GrahamVR_GrahamVRFingerPoser_HandBones___ctor)();
    if ( v4 != 0 )
    {
      *(_DWORD *)(v4 + 16) = 5;
      *(_QWORD *)(a1 + 40) = v4;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v4);
      v5 = M_float___TypeInfo;
      *(_DWORD *)(a1 + 56) = 1097859072;
      *(_QWORD *)(a1 + 48) = 0x420C000042700000LL;
      *(_QWORD *)(a1 + 168) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v5, 6);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 168);
      JUMPOUT(0x62F49EC);
    }
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_GrahamVRFingerPoser_HandBones___ctor(v6);
}


// ===== GrahamVRFingerPoser.HandBones :: public void .ctor()
// RVA 0x3060A78-0x3060B14
void __fastcall GrahamVR_GrahamVRFingerPoser_HandBones___ctor(_QWORD *a1)
{
  if ( (unk_6E34F4C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    unk_6E34F4C = 1;
  }
  a1[3] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
  a1[4] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  a1[5] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  JUMPOUT(0x5238978);
}


