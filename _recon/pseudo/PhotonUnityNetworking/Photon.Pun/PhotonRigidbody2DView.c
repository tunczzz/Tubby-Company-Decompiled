// ===== Photon.Pun.PhotonRigidbody2DView :: public void Awake()
// RVA 0x56C16A8-0x56C1708
__int64 __fastcall Photon_Pun_PhotonRigidbody2DView__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 result; // x0

  if ( (unk_6E3FB99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody2D___);
    unk_6E3FB99 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Rigidbody2D___);
  *(_QWORD *)(a1 + 48) = v2;
  v3 = a1 + 48;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3, v2);
  *(_QWORD *)(v3 + 8) = 0;
  return result;
}


// ===== Photon.Pun.PhotonRigidbody2DView :: public void FixedUpdate()
// RVA 0x56C1708-0x56C18F0
__int64 __fastcall Photon_Pun_PhotonRigidbody2DView__FixedUpdate(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  float v4; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s10
  float v8; // s11
  float v9; // s12
  int SerializationRate; // w21
  float v11; // s14
  float v12; // s13
  float v13; // s15
  float v14; // s12
  float v16; // s0
  __int64 v17; // x0

  if ( (unk_6E3FB9A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB9A = 1;
  }
  result = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 104) != 0 )
      return result;
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 != 0 )
    {
      v4 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody2D__get_position)(*(_QWORD *)(a1 + 48), 0);
      v6 = v5;
      v7 = *(float *)(a1 + 56);
      v8 = *(float *)(a1 + 60);
      v9 = *(float *)(a1 + 40);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      SerializationRate = Photon_Pun_PhotonNetwork__get_SerializationRate();
      if ( unk_6E3FBAD == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E3FBAD = 1;
      }
      v11 = v7 - v4;
      v12 = v8 - v6;
      v13 = (float)(v11 * v11) + (float)(v12 * v12);
      if ( v13 != 0.0 )
      {
        v14 = v9 * (float)(1.0 / (float)SerializationRate);
        if ( v14 < 0.0 || v13 > (float)(v14 * v14) )
        {
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v16 = sqrtf(v13);
          v7 = v4 + (float)((float)(v11 / v16) * v14);
          v8 = v6 + (float)((float)(v12 / v16) * v14);
        }
      }
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__set_position)(v3, 0, v7, v8);
      if ( *(_QWORD *)(a1 + 48) != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody2D__get_rotation)(*(_QWORD *)(a1 + 48), 0);
        Photon_Pun_PhotonNetwork__get_SerializationRate();
        JUMPOUT(0x636E414);
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonRigidbody2DView__OnPhotonSerializeView(v17);
}


// ===== Photon.Pun.PhotonRigidbody2DView :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56C18F0-0x56C1D18
void __fastcall Photon_Pun_PhotonRigidbody2DView__OnPhotonSerializeView(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // x0
  int v16; // s1
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  int v21; // s1
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  _DWORD *v26; // x0
  int v27; // w8
  __int64 v28; // x0
  float v29; // s8
  float v30; // s1
  float v31; // s9
  float v32; // s10
  float v33; // s11
  __int64 v34; // x0
  double Time; // d8
  float v36; // s0
  __int64 v37; // x21
  float *v38; // x0
  __int64 v39; // x0
  float32x2_t v40; // d8
  float32x2_t v41; // d0
  __int64 v42; // x0
  unsigned __int32 v43; // s1
  float v44; // s8
  float v45; // s1
  float v46; // s9
  float v47; // s10
  float v48; // s11
  __int64 v49; // x21
  float *v50; // x0
  __int64 v51; // x0
  float v52; // s8
  float v53; // s0
  __int64 v54; // x0
  __int64 v55; // x0
  float v56; // [xsp+0h] [xbp+0h]

  if ( (unk_6E3FB9B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    unk_6E3FB9B = 1;
  }
  if ( a2 == 0 )
    goto LABEL_49;
  if ( *(_BYTE *)(a2 + 36) == 0 )
  {
    v25 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
    if ( v25 == 0 )
      goto LABEL_49;
    if ( *(_QWORD *)(*(_QWORD *)v25 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 64LL) )
    {
      *(_QWORD *)(a1 + 56) = *(_QWORD *)((__int64 (*)(void))unk_2D83AC0)();
      v25 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
      if ( v25 == 0 )
        goto LABEL_49;
      if ( *(_QWORD *)(*(_QWORD *)v25 + 64LL) == *(_QWORD *)(unk_6E4F680 + 64LL) )
      {
        v26 = (_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
        v27 = *(unsigned __int8 *)(a1 + 70);
        *(_DWORD *)(a1 + 64) = *v26;
        if ( v27 != 0 )
        {
          v28 = *(_QWORD *)(a1 + 48);
          if ( v28 == 0 )
            goto LABEL_49;
          v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_position)(v28, 0);
          v31 = v30;
          v32 = *(float *)(a1 + 56);
          v33 = *(float *)(a1 + 60);
          if ( byte_6E343DF[1] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[1] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( sqrtf((float)((float)(v29 - v32) * (float)(v29 - v32)) + (float)((float)(v31 - v33) * (float)(v31 - v33))) > *(float *)(a1 + 72) )
          {
            v34 = *(_QWORD *)(a1 + 48);
            if ( v34 == 0 )
              goto LABEL_49;
            ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__set_position)(
              v34,
              0,
              *(float *)(a1 + 56),
              *(float *)(a1 + 60));
          }
        }
        if ( *(_BYTE *)(a1 + 68) == 0 && *(_BYTE *)(a1 + 69) == 0 )
          return;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Time = Photon_Pun_PhotonNetwork__get_Time();
        v36 = Time - Photon_Pun_PhotonMessageInfo__get_SentServerTime(a3, Time);
        v56 = fabsf(v36);
        if ( *(_BYTE *)(a1 + 68) != 0 )
        {
          v37 = *(_QWORD *)(a1 + 48);
          v25 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
          if ( v37 == 0 || v25 == 0 )
            goto LABEL_49;
          if ( *(_QWORD *)(*(_QWORD *)v25 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 64LL) )
            goto LABEL_50;
          v38 = (float *)((__int64 (*)(void))unk_2D83AC0)();
          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__set_linearVelocity)(
            v37,
            0,
            *v38,
            v38[1]);
          v39 = *(_QWORD *)(a1 + 48);
          if ( v39 == 0 )
            goto LABEL_49;
          v40.n64_u64[0] = *(unsigned __int64 *)(a1 + 56);
          v41.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_linearVelocity)(v39, 0);
          v42 = *(_QWORD *)(a1 + 48);
          v41.n64_u32[1] = v43;
          *(float32x2_t *)(a1 + 56) = vadd_f32(v40, vmul_n_f32(v41, v56));
          if ( v42 == 0 )
            goto LABEL_49;
          v44 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_position)(v42, 0);
          v46 = v45;
          v47 = *(float *)(a1 + 56);
          v48 = *(float *)(a1 + 60);
          if ( byte_6E343DF[4] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[4] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          *(float *)(a1 + 40) = sqrtf(
                                  (float)((float)(v44 - v47) * (float)(v44 - v47))
                                + (float)((float)(v46 - v48) * (float)(v46 - v48)));
        }
        if ( *(_BYTE *)(a1 + 69) == 0 )
          return;
        v49 = *(_QWORD *)(a1 + 48);
        v25 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
        if ( v49 == 0 || v25 == 0 )
          goto LABEL_49;
        if ( *(_QWORD *)(*(_QWORD *)v25 + 64LL) == *(_QWORD *)(unk_6E4F680 + 64LL) )
        {
          v50 = (float *)((__int64 (*)(void))unk_2D83AC0)();
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody2D__set_angularVelocity)(v49, 0, *v50);
          v51 = *(_QWORD *)(a1 + 48);
          if ( v51 != 0 )
          {
            v52 = *(float *)(a1 + 64);
            v53 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_angularVelocity)(v51, 0);
            v54 = *(_QWORD *)(a1 + 48);
            *(float *)(a1 + 64) = v52 + (float)(v56 * v53);
            if ( v54 != 0 )
            {
              *(float *)(a1 + 44) = vabds_f32(
                                      ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_rotation)(
                                        v54,
                                        0),
                                      *(float *)(a1 + 64));
              return;
            }
          }
          goto LABEL_49;
        }
      }
    }
LABEL_50:
    v55 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v25);
    Photon_Pun_PhotonRigidbody2DView___ctor(v55);
    return;
  }
  v15 = *(_QWORD *)(a1 + 48);
  if ( v15 == 0 )
    goto LABEL_49;
  LODWORD(a12) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_position)(v15, 0);
  HIDWORD(a12) = v16;
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector2_TypeInfo, &a12);
  Photon_Pun_PhotonStream__SendNext(a2, v17, 0);
  v18 = *(_QWORD *)(a1 + 48);
  if ( v18 == 0 )
    goto LABEL_49;
  HIDWORD(a11) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_rotation)(v18, 0);
  v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a11 + 4);
  Photon_Pun_PhotonStream__SendNext(a2, v19, 0);
  if ( *(_BYTE *)(a1 + 68) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 48);
    if ( v20 == 0 )
    {
LABEL_49:
      v25 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_50;
    }
    LODWORD(a12) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_linearVelocity)(v20, 0);
    HIDWORD(a12) = v21;
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector2_TypeInfo, &a12);
    Photon_Pun_PhotonStream__SendNext(a2, v22, 0);
  }
  if ( *(_BYTE *)(a1 + 69) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 48);
    if ( v23 != 0 )
    {
      LODWORD(a12) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_angularVelocity)(v23, 0);
      v24 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a12);
      Photon_Pun_PhotonStream__SendNext(a2, v24, 0);
      return;
    }
    goto LABEL_49;
  }
}


// ===== Photon.Pun.PhotonRigidbody2DView :: public void .ctor()
// RVA 0x56C1D18-0x56C1D30
void __fastcall Photon_Pun_PhotonRigidbody2DView___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 68) = 1;
  *(_DWORD *)(a1 + 72) = 1077936128;
  Photon_Pun_MonoBehaviourPun___ctor();
}


