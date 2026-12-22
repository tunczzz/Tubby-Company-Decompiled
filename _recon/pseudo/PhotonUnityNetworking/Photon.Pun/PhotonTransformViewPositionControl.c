// ===== Photon.Pun.PhotonTransformViewPositionControl :: public void .ctor(PhotonTransformViewPositionModel model)
// RVA 0x56C3314-0x56C33F8
void __fastcall Photon_Pun_PhotonTransformViewPositionControl___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  int v6; // s1
  __int64 v7; // x21

  if ( (unk_6E3FBA4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_Vector3__TypeInfo);
    unk_6E3FBA4 = 1;
  }
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v4 = M_System_Collections_Generic_Queue_Vector3__TypeInfo;
  v5 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v6 = *(_DWORD *)(v5 + 8);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)v5;
  *(_DWORD *)(a1 + 48) = v6;
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_Vector3____ctor)(
    v7,
    M_Method_System_Collections_Generic_Queue_Vector3___ctor__);
  *(_QWORD *)(a1 + 72) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v7);
  *(_BYTE *)(a1 + 80) = 1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonTransformViewPositionControl :: public Vector3 UpdatePosition(Vector3 currentPosition)
// RVA 0x56C3700-0x56C3C88
void __fastcall Photon_Pun_PhotonTransformViewPositionControl__UpdatePosition(
        float32x2_t *a1,
        float a2,
        float a3,
        float a4)
{
  float v6; // s9
  float32x2_t v7; // d10
  __int64 ExtrapolatedPositionOffset; // x0
  float32x2_t v9; // d0
  unsigned __int32 v10; // s1
  float v11; // s2
  unsigned __int64 v12; // x8
  float v13; // s14
  int v14; // w9
  float32x2_t v15; // d13
  float v16; // s0
  unsigned __int64 v17; // x8
  float v18; // s9
  float v19; // s15
  float32x2_t v20; // d2
  float32x2_t v21; // d11
  float v22; // s12
  unsigned __int64 v23; // x8
  float v24; // s9
  float v25; // s11
  float v26; // s10
  float OldestStoredNetworkPosition; // s12
  float v28; // s1
  float v29; // s15
  float v30; // s2
  unsigned __int64 v31; // x8
  int v32; // w22
  int SerializationRate; // w20
  long double v34; // q1
  float v35; // s12
  float32x2_t v36; // d9
  float v37; // s10
  float v38; // s2
  float v40; // s9
  float32x2_t v41; // d10
  unsigned __int64 v42; // d1
  float v43; // s9
  float v44; // s15
  float32x2_t v45; // d11
  float v46; // s12
  float v47; // s3
  __int64 v48; // x0
  float v49; // [xsp+0h] [xbp+0h]
  float v50; // [xsp+4h] [xbp+4h]
  float v51; // [xsp+Ch] [xbp+Ch]
  float v52; // [xsp+Ch] [xbp+Ch]
  float v54; // [xsp+10h] [xbp+10h]
  float v55; // [xsp+10h] [xbp+10h]
  unsigned __int64 v57; // [xsp+20h] [xbp+20h]
  float32x2_t v58; // [xsp+20h] [xbp+20h]
  float32x2_t v59; // [xsp+20h] [xbp+20h]

  if ( (unk_6E3FBA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Vector3__get_Count__);
    unk_6E3FBA6 = 1;
  }
  v6 = a1[8].n64_f32[0];
  v7.n64_u64[0] = a1[7].n64_u64[0];
  ExtrapolatedPositionOffset = Photon_Pun_PhotonTransformViewPositionControl__GetExtrapolatedPositionOffset(a1);
  v12 = a1[2].n64_u64[0];
  if ( v12 == 0 )
    goto LABEL_68;
  v9.n64_u32[1] = v10;
  v13 = v6 + v11;
  v14 = *(_DWORD *)(v12 + 24);
  v15.n64_u64[0] = vadd_f32(v7, v9).n64_u64[0];
  if ( v14 <= 1 )
  {
    if ( v14 != 0 )
    {
      if ( v14 != 1 )
        goto LABEL_60;
      v57 = __PAIR64__(LODWORD(a3), LODWORD(a2));
      ExtrapolatedPositionOffset = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v17 = a1[2].n64_u64[0];
      if ( v17 == 0 )
        goto LABEL_68;
      v18 = v16;
      v19 = *(float *)(v17 + 28);
      v20.n64_u64[0] = v57;
      if ( unk_6E34A74 == 0 )
      {
        ExtrapolatedPositionOffset = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v20.n64_u64[0] = v57;
        unk_6E34A74 = 1;
      }
      v21.n64_u64[0] = vsub_f32(v15, v20).n64_u64[0];
      v22 = (float)((float)(v13 - a4) * (float)(v13 - a4)) + vaddv_f32(vmul_f32(v21, v21));
      if ( v22 != 0.0 && ((float)(v18 * v19) < 0.0 || v22 > (float)((float)(v18 * v19) * (float)(v18 * v19))) )
      {
        ExtrapolatedPositionOffset = M_System_Math_TypeInfo;
        goto LABEL_54;
      }
    }
    else if ( a1[10].n64_u8[0] == 0 )
    {
      a1[10].n64_u8[0] = 1;
    }
LABEL_59:
    v12 = a1[2].n64_u64[0];
    if ( v12 != 0 )
      goto LABEL_60;
LABEL_68:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(ExtrapolatedPositionOffset);
    Photon_Pun_PhotonTransformViewRotationControl__GetRotation(v48);
    return;
  }
  switch ( v14 )
  {
    case 2:
      v23 = a1[9].n64_u64[0];
      if ( v23 == 0 )
        goto LABEL_68;
      if ( *(_DWORD *)(v23 + 32) != 0 )
      {
        v24 = a1[7].n64_f32[0];
        v25 = a1[7].n64_f32[1];
        v26 = a1[8].n64_f32[0];
        v58.n64_u64[0] = __PAIR64__(LODWORD(a3), LODWORD(a2));
        OldestStoredNetworkPosition = Photon_Pun_PhotonTransformViewPositionControl__GetOldestStoredNetworkPosition(a1);
        v29 = v28;
        v54 = v30;
        if ( byte_6E343DF[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[1] = 1;
        }
        ExtrapolatedPositionOffset = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ExtrapolatedPositionOffset = ((__int64 (*)(void))unk_2D83AB4)();
        v31 = a1[9].n64_u64[0];
        if ( v31 == 0 )
          goto LABEL_68;
        v50 = OldestStoredNetworkPosition;
        v32 = *(_DWORD *)(v31 + 32);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v51 = v26;
        v49 = v24;
        SerializationRate = Photon_Pun_PhotonNetwork__get_SerializationRate();
        v35 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        if ( unk_6E34A74 == 0 )
        {
          ExtrapolatedPositionOffset = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E34A74 = 1;
        }
        v36.n64_u64[0] = vsub_f32(v15, v58).n64_u64[0];
        v37 = (float)((float)(v13 - a4) * (float)(v13 - a4)) + vaddv_f32(vmul_f32(v36, v36));
        if ( v37 != 0.0 )
        {
          *(float32x2_t *)&v34 = v15;
          v38 = v35
              * (float)((float)(sqrtf(
                                  (float)((float)(v51 - v54) * (float)(v51 - v54))
                                + (float)((float)((float)(v49 - v50) * (float)(v49 - v50))
                                        + (float)((float)(v25 - v29) * (float)(v25 - v29))))
                              / (float)v32)
                      * (float)SerializationRate);
          if ( v38 < 0.0 || v37 > (float)(v38 * v38) )
          {
            ExtrapolatedPositionOffset = M_System_Math_TypeInfo;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ExtrapolatedPositionOffset = ((__int64 (__fastcall *)(float, long double))unk_2D83AB4)(v13, v34);
          }
        }
      }
      goto LABEL_59;
    case 3:
      v59.n64_u64[0] = __PAIR64__(LODWORD(a3), LODWORD(a2));
      if ( byte_6E343DF[3] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[3] = 1;
      }
      v40 = a1[5].n64_f32[0];
      v41.n64_u64[0] = *(unsigned __int64 *)((char *)a1 + 44);
      ExtrapolatedPositionOffset = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ExtrapolatedPositionOffset = ((__int64 (*)(void))unk_2D83AB4)();
      v42 = vmul_f32(v41, v41).n64_u64[0];
      if ( sqrtf((float)((float)(v40 * v40) + *(float *)&v42) + *((float *)&v42 + 1)) != 0.0 )
      {
        v55 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        if ( byte_6E343DF[3] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[3] = 1;
        }
        ExtrapolatedPositionOffset = M_System_Math_TypeInfo;
        v44 = a1[5].n64_f32[0];
        v43 = a1[5].n64_f32[1];
        v52 = a1[6].n64_f32[0];
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ExtrapolatedPositionOffset = ((__int64 (*)(void))unk_2D83AB4)();
        if ( unk_6E34A74 == 0 )
        {
          ExtrapolatedPositionOffset = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E34A74 = 1;
        }
        v45.n64_u64[0] = vsub_f32(v15, v59).n64_u64[0];
        v46 = (float)((float)(v13 - a4) * (float)(v13 - a4)) + vaddv_f32(vmul_f32(v45, v45));
        if ( v46 != 0.0 )
        {
          v47 = v55 * sqrtf((float)((float)(v44 * v44) + (float)(v43 * v43)) + (float)(v52 * v52));
          if ( v47 < 0.0 || v46 > (float)(v47 * v47) )
          {
            ExtrapolatedPositionOffset = M_System_Math_TypeInfo;
LABEL_54:
            if ( *(_DWORD *)(ExtrapolatedPositionOffset + 228) == 0 )
              ExtrapolatedPositionOffset = ((__int64 (*)(void))unk_2D83AB4)();
            goto LABEL_59;
          }
        }
      }
      goto LABEL_59;
    case 4:
      ExtrapolatedPositionOffset = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      if ( a1[2].n64_u64[0] == 0 )
        goto LABEL_68;
      goto LABEL_59;
    default:
      break;
  }
LABEL_60:
  if ( *(_BYTE *)(v12 + 17) != 0 )
  {
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    ExtrapolatedPositionOffset = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ExtrapolatedPositionOffset = ((__int64 (*)(void))unk_2D83AB4)();
    if ( a1[2].n64_u64[0] == 0 )
      goto LABEL_68;
  }
}


// ===== Photon.Pun.PhotonTransformViewPositionControl :: public void SetSynchronizedValues(Vector3 speed, float turnSpeed)
// RVA 0x56C3FC0-0x56C3FCC
float *__fastcall Photon_Pun_PhotonTransformViewPositionControl__SetSynchronizedValues(
        float *result,
        float a2,
        float a3,
        float a4,
        float a5)
{
  result[10] = a2;
  result[11] = a3;
  result[12] = a4;
  result[13] = a5;
  return result;
}


// ===== Photon.Pun.PhotonTransformViewPositionControl :: public void OnPhotonSerializeView(Vector3 currentPosition, PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56C4174-0x56C4238
void __fastcall Photon_Pun_PhotonTransformViewPositionControl__OnPhotonSerializeView(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5)
{
  __int64 v10; // x8
  double Time; // d0
  __int64 v12; // x0
  __int64 v13; // x1

  if ( (unk_6E3FBA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FBA8 = 1;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 == 0 )
    goto LABEL_13;
  if ( *(_BYTE *)(v10 + 16) == 0 )
    return;
  if ( a2 == 0 )
  {
LABEL_13:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_PhotonTransformViewRotationControl__OnPhotonSerializeView(v12, v13);
    return;
  }
  if ( *(_BYTE *)(a2 + 36) != 0 )
    Photon_Pun_PhotonTransformViewPositionControl__SerializeData(a1, a2, a3, a4, a5);
  else
    Photon_Pun_PhotonTransformViewPositionControl__DeserializeData(a1, a2);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Time = Photon_Pun_PhotonNetwork__get_Time();
  *(_BYTE *)(a1 + 80) = 0;
  *(double *)(a1 + 32) = Time;
}


// ===== Photon.Pun.PhotonTransformViewPositionControl :: private Vector3 GetOldestStoredNetworkPosition()
// RVA 0x56C45C0-0x56C4638
__int64 __fastcall Photon_Pun_PhotonTransformViewPositionControl__GetOldestStoredNetworkPosition(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0

  if ( (unk_6E3FBA5 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Vector3__Peek__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Vector3__get_Count__);
    unk_6E3FBA5 = 1;
  }
  result = *(_QWORD *)(a1 + 72);
  if ( result != 0 )
  {
    if ( *(int *)(result + 32) >= 1 )
      return ((__int64 (*)(void))System_Collections_Generic_Queue_Vector3___Peek)();
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonTransformViewPositionControl__GetExtrapolatedPositionOffset(v3);
  }
  return result;
}


// ===== Photon.Pun.PhotonTransformViewPositionControl :: public Vector3 GetExtrapolatedPositionOffset()
// RVA 0x56C4638-0x56C48FC
void __fastcall Photon_Pun_PhotonTransformViewPositionControl__GetExtrapolatedPositionOffset(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  long double v9; // q0
  __int64 v10; // x8
  float v11; // s11
  __int64 v12; // x8
  int v13; // w8
  float v14; // s12
  float v15; // s13
  float v16; // s14
  float v17; // s8
  float v18; // s1
  float v19; // s9
  float v20; // s2
  float v21; // s10
  float v22; // s8
  float v23; // s9
  float v24; // s10
  float v25; // s2
  __int64 v26; // x0

  if ( (unk_6E3FBA7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FBA7 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(double *)&v9 = Photon_Pun_PhotonNetwork__get_Time();
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 == 0 )
    goto LABEL_31;
  *(double *)&v9 = *(double *)&v9 - *(double *)(a1 + 32);
  v11 = *(double *)&v9;
  if ( *(_BYTE *)(v10 + 44) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(float *)&v9 = (float)(int)Photon_Pun_PhotonNetwork__GetPing(0, v2, v3, v4, v5, v6, v7, v8) / 1000.0;
    v11 = *(float *)&v9 + v11;
  }
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 == 0 )
    goto LABEL_31;
  v13 = *(_DWORD *)(v12 + 36);
  if ( v13 != 3 )
  {
    if ( v13 == 2 )
    {
      Photon_Pun_PhotonTransformViewPositionControl__GetOldestStoredNetworkPosition(a1);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_SerializationRate();
    }
    else if ( v13 == 1 )
    {
      ((void (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
        0,
        0.0,
        (float)(v11 * *(float *)(a1 + 52)) * 0.017453,
        0.0);
      JUMPOUT(0x62E04C8);
    }
    return;
  }
  v14 = *(float *)(a1 + 56);
  v15 = *(float *)(a1 + 60);
  v16 = *(float *)(a1 + 64);
  Photon_Pun_PhotonTransformViewPositionControl__GetOldestStoredNetworkPosition(a1);
  v17 = *(float *)&v9;
  v19 = v18;
  v21 = v20;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  v22 = v14 - v17;
  v23 = v15 - v19;
  v24 = v16 - v21;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = sqrtf((float)(v24 * v24) + (float)((float)(v22 * v22) + (float)(v23 * v23)));
  if ( v25 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    LODWORD(v9) = **(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  else
  {
    *(float *)&v9 = v22 / v25;
  }
  if ( *(_QWORD *)(a1 + 16) == 0 )
  {
LABEL_31:
    v26 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v9);
    Photon_Pun_PhotonTransformViewPositionControl__GetNetworkPosition(v26);
  }
}


// ===== Photon.Pun.PhotonTransformViewPositionControl :: public Vector3 GetNetworkPosition()
// RVA 0x56C48FC-0x56C4908
float __fastcall Photon_Pun_PhotonTransformViewPositionControl__GetNetworkPosition(__int64 a1)
{
  return *(float *)(a1 + 56);
}


// ===== Photon.Pun.PhotonTransformViewPositionControl :: private void SerializeData(Vector3 currentPosition, PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56C4908-0x56C4A24
__int64 __fastcall Photon_Pun_PhotonTransformViewPositionControl__SerializeData(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        unsigned __int64 a19,
        float a20)
{
  __int64 result; // x0
  __int64 v21; // x8
  float v22; // w9
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1

  if ( (unk_6E3FBA9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3FBA9 = 1;
  }
  a19 = __PAIR64__(LODWORD(a4), LODWORD(a3));
  a20 = a5;
  result = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a19);
  if ( a2 != 0
    && (result = Photon_Pun_PhotonStream__SendNext(a2, result),
        v21 = *(_QWORD *)(a1 + 16),
        *(float *)(a1 + 56) = a3,
        *(float *)(a1 + 60) = a4,
        *(float *)(a1 + 64) = a5,
        v21 != 0) )
  {
    if ( *(_DWORD *)(v21 + 36) == 1 || *(_DWORD *)(v21 + 24) == 3 )
    {
      v22 = *(float *)(a1 + 48);
      a19 = *(_QWORD *)(a1 + 40);
      a20 = v22;
      v23 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a19);
      Photon_Pun_PhotonStream__SendNext(a2, v23);
      HIDWORD(a18) = *(_DWORD *)(a1 + 52);
      v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a18 + 4);
      return Photon_Pun_PhotonStream__SendNext(a2, v24);
    }
  }
  else
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Pun_PhotonTransformViewPositionControl__DeserializeData(v25, v26);
  }
  return result;
}


// ===== Photon.Pun.PhotonTransformViewPositionControl :: private void DeserializeData(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56C4A24-0x56C4BFC
__int64 __fastcall Photon_Pun_PhotonTransformViewPositionControl__DeserializeData(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  int v9; // w9
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 result; // x0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // [xsp+0h] [xbp+0h]
  int v16; // [xsp+8h] [xbp+8h]

  if ( (unk_6E3FBAA & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Vector3__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Vector3__Enqueue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3FBAA = 1;
  }
  if ( a2 != 0 )
  {
    v4 = Photon_Pun_PhotonStream__ReceiveNext(a2);
    if ( v4 != 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v4 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
        goto LABEL_23;
      v5 = ((__int64 (*)(void))unk_2D83AC0)();
      v6 = *(_QWORD *)(a1 + 16);
      v15 = *(_QWORD *)v5;
      v16 = *(_DWORD *)(v5 + 8);
      if ( v6 != 0 )
      {
        if ( *(_DWORD *)(v6 + 36) != 1 && *(_DWORD *)(v6 + 24) != 3 )
          goto LABEL_14;
        v7 = Photon_Pun_PhotonStream__ReceiveNext(a2);
        if ( v7 != 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
            goto LABEL_23;
          v8 = ((__int64 (*)(void))unk_2D83AC0)();
          v9 = *(_DWORD *)(v8 + 8);
          *(_QWORD *)(a1 + 40) = *(_QWORD *)v8;
          *(_DWORD *)(a1 + 48) = v9;
          v10 = Photon_Pun_PhotonStream__ReceiveNext(a2);
          if ( v10 != 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)v10 + 64LL) == *(_QWORD *)(unk_6E4F680 + 64LL) )
            {
              *(_DWORD *)(a1 + 52) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
LABEL_14:
              v11 = *(_QWORD *)(a1 + 72);
              if ( v11 != 0 )
              {
                if ( *(_DWORD *)(v11 + 32) == 0 )
                {
                  *(_QWORD *)(a1 + 56) = v15;
                  *(_DWORD *)(a1 + 64) = v16;
                }
                ((void (__fastcall *)(float, float, float))System_Collections_Generic_Queue_Vector3___Enqueue)(
                  *(float *)(a1 + 56),
                  *(float *)(a1 + 60),
                  *(float *)(a1 + 64));
                result = *(_QWORD *)(a1 + 72);
                *(_QWORD *)(a1 + 56) = v15;
                for ( *(_DWORD *)(a1 + 64) = v16; result != 0; result = *(_QWORD *)(a1 + 72) )
                {
                  v13 = *(_QWORD *)(a1 + 16);
                  if ( v13 == 0 )
                    break;
                  if ( *(_DWORD *)(result + 32) <= *(_DWORD *)(v13 + 48) )
                    return result;
                  ((void (*)(void))System_Collections_Generic_Queue_Vector3___Dequeue)();
                }
              }
              return ((__int64 (*)(void))unk_2D83BE0)();
            }
LABEL_23:
            v14 = ((__int64 (*)(void))unk_2D83F60)();
            return Photon_Pun_PhotonTransformViewRotationControl__GetNetworkRotation(v14);
          }
        }
      }
    }
  }
  return ((__int64 (*)(void))unk_2D83BE0)();
}


