// ===== Photon.Pun.PhotonRigidbodyView :: public void Awake()
// RVA 0x56C1D30-0x56C1D98
__int64 __fastcall Photon_Pun_PhotonRigidbodyView__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 result; // x0

  if ( (unk_6E3FB9C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    unk_6E3FB9C = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  *(_QWORD *)(a1 + 48) = v2;
  v3 = a1 + 48;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3, v2);
  *(_QWORD *)(v3 + 8) = 0;
  *(_QWORD *)(v3 + 16) = 0;
  *(_DWORD *)(v3 + 32) = 0;
  *(_QWORD *)(v3 + 24) = 0;
  return result;
}


// ===== Photon.Pun.PhotonRigidbodyView :: public void FixedUpdate()
// RVA 0x56C1D98-0x56C207C
__int64 __fastcall Photon_Pun_PhotonRigidbodyView__FixedUpdate(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  float v4; // s0
  float v5; // s10
  float v6; // s12
  float v7; // s8
  float v8; // s1
  float v9; // s11
  float v10; // s2
  float v11; // s15
  float v12; // s13
  float v13; // s14
  int SerializationRate; // w21
  float v15; // s9
  float v16; // s2
  float v17; // s8
  float v18; // s4
  float v19; // s15
  float v20; // s3
  float v21; // s11
  float v22; // s14
  float v24; // s0
  float v25; // s12
  float v26; // s8
  float v27; // s9
  float v28; // s10
  float v29; // s11
  float v30; // s1
  float v31; // s13
  float v32; // s2
  float v33; // s14
  float v34; // s3
  float v35; // s15
  float v36; // s0
  long double v37; // q2
  long double v38; // q3
  long double v39; // q4
  long double v40; // q5
  long double v41; // q6
  long double v42; // q7
  __int64 v43; // x0
  float v44; // [xsp+Ch] [xbp+Ch]
  float v45; // [xsp+58h] [xbp+58h]
  float v46; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E3FB9D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB9D = 1;
  }
  result = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 104) != 0 )
      return result;
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 != 0 )
    {
      v4 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*(_QWORD *)(a1 + 48), 0);
      v5 = *(float *)(a1 + 56);
      v6 = *(float *)(a1 + 60);
      v7 = v4;
      v9 = v8;
      v11 = v10;
      v12 = *(float *)(a1 + 64);
      v13 = *(float *)(a1 + 40);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      SerializationRate = Photon_Pun_PhotonNetwork__get_SerializationRate();
      if ( unk_6E34A74 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E34A74 = 1;
      }
      v15 = v5 - v7;
      v16 = v7;
      v17 = v6 - v9;
      v18 = v11;
      v19 = v12 - v11;
      v20 = v9;
      v21 = (float)(v19 * v19) + (float)((float)(v15 * v15) + (float)(v17 * v17));
      if ( v21 != 0.0 )
      {
        v44 = v18;
        v45 = v20;
        v46 = v16;
        v22 = v13 * (float)(1.0 / (float)SerializationRate);
        if ( v22 < 0.0 || v21 > (float)(v22 * v22) )
        {
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v24 = sqrtf(v21);
          v5 = v46 + (float)((float)(v15 / v24) * v22);
          v6 = v45 + (float)((float)(v17 / v24) * v22);
          v12 = v44 + (float)((float)(v19 / v24) * v22);
        }
      }
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
        v3,
        0,
        v5,
        v6,
        v12);
      if ( *(_QWORD *)(a1 + 48) != 0 )
      {
        v25 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_rotation)(*(_QWORD *)(a1 + 48), 0);
        v26 = *(float *)(a1 + 68);
        v27 = *(float *)(a1 + 72);
        v28 = *(float *)(a1 + 76);
        v29 = *(float *)(a1 + 80);
        v31 = v30;
        v33 = v32;
        v35 = v34;
        Photon_Pun_PhotonNetwork__get_SerializationRate();
        if ( fminf(
               fabsf((float)(v35 * v29) + (float)((float)(v33 * v28) + (float)((float)(v25 * v26) + (float)(v31 * v27)))),
               1.0) <= 1.0 )
        {
          v36 = ((float (*)(void))acosf)();
          if ( (float)((float)(v36 + v36) * 57.296) != 0.0 )
          {
            *(float *)&v38 = v35;
            *(float *)&v39 = v26;
            *(float *)&v40 = v27;
            *(float *)&v41 = v28;
            *(float *)&v42 = v29;
            *(float *)&v37 = v33;
            ((void (__fastcall *)(_QWORD, float, float, long double, long double, long double, long double, long double, long double))UnityEngine_Quaternion__SlerpUnclamped)(
              0,
              v25,
              v31,
              v37,
              v38,
              v39,
              v40,
              v41,
              v42);
          }
        }
        JUMPOUT(0x637E018);
      }
    }
  }
  v43 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonRigidbodyView__OnPhotonSerializeView(v43);
}


// ===== Photon.Pun.PhotonRigidbodyView :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56C207C-0x56C25E8
void __fastcall Photon_Pun_PhotonRigidbodyView__OnPhotonSerializeView(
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
        unsigned __int64 a12,
        __int64 a13,
        unsigned __int64 a14)
{
  __int64 v17; // x0
  unsigned int v18; // s1
  unsigned int v19; // s2
  __int64 v20; // x0
  __int64 v21; // x0
  unsigned int v22; // s1
  unsigned int v23; // s2
  int v24; // s3
  __int64 v25; // x0
  __int64 v26; // x0
  unsigned int v27; // s1
  unsigned int v28; // s2
  __int64 v29; // x0
  __int64 v30; // x0
  unsigned int v31; // s1
  unsigned int v32; // s2
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  int v36; // w9
  _OWORD *v37; // x0
  int v38; // w8
  __int64 v39; // x0
  float v40; // s8
  float v41; // s1
  float v42; // s9
  float v43; // s2
  float v44; // s10
  float v45; // s11
  float v46; // s13
  float v47; // s12
  __int64 v48; // x0
  double Time; // d8
  float v50; // s0
  __int64 v51; // x21
  float *v52; // x0
  __int64 v53; // x0
  float v54; // s8
  float32x2_t v55; // d9
  float32x2_t v56; // d0
  __int64 v57; // x0
  unsigned __int32 v58; // s1
  float v59; // s2
  float v60; // s8
  float v61; // s1
  float v62; // s9
  float v63; // s2
  float v64; // s10
  float v65; // s11
  float v66; // s13
  float v67; // s12
  __int64 v68; // x21
  float *v69; // x0
  __int64 v70; // x0
  long double v71; // q0
  float v72; // s1
  float v73; // s2
  int32x4_t v74; // q0
  int32x4_t v75; // q4
  int8x16_t v76; // q6
  __int64 v77; // x0
  float32x4_t v78; // q7
  float v79; // s3
  float32x4_t v80; // q3
  unsigned __int32 v81; // s1
  unsigned __int32 v82; // s2
  float32x4_t v83; // q5
  float32x4_t v84; // q16
  float32x4_t v85; // q2
  int8x16_t v86; // q0
  float32x4_t v87; // q1
  int8x16_t v88; // q4
  float32x4_t v89; // q2
  float v90; // s0
  float v91; // s1
  float v92; // s2
  float v93; // s3
  float v94; // s0
  float v95; // s1
  float v96; // s0
  __int64 v97; // x0
  float v98; // [xsp+0h] [xbp+0h]

  if ( (unk_6E3FB9E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3FB9E = 1;
  }
  if ( a2 == 0 )
    goto LABEL_51;
  if ( *(_BYTE *)(a2 + 36) == 0 )
  {
    v34 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
    if ( v34 == 0 )
      goto LABEL_51;
    if ( *(_QWORD *)(*(_QWORD *)v34 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
    {
      v35 = ((__int64 (*)(void))unk_2D83AC0)();
      v36 = *(_DWORD *)(v35 + 8);
      *(_QWORD *)(a1 + 56) = *(_QWORD *)v35;
      *(_DWORD *)(a1 + 64) = v36;
      v34 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
      if ( v34 == 0 )
        goto LABEL_51;
      if ( *(_QWORD *)(*(_QWORD *)v34 + 64LL) == *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
      {
        v37 = (_OWORD *)((__int64 (*)(void))unk_2D83AC0)();
        v38 = *(unsigned __int8 *)(a1 + 86);
        *(_OWORD *)(a1 + 68) = *v37;
        if ( v38 != 0 )
        {
          v39 = *(_QWORD *)(a1 + 48);
          if ( v39 == 0 )
            goto LABEL_51;
          v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v39, 0);
          v42 = v41;
          v44 = v43;
          v45 = *(float *)(a1 + 56);
          v46 = *(float *)(a1 + 60);
          v47 = *(float *)(a1 + 64);
          if ( byte_6E343DF[1] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[1] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( sqrtf(
                 (float)((float)(v44 - v47) * (float)(v44 - v47))
               + (float)((float)((float)(v40 - v45) * (float)(v40 - v45))
                       + (float)((float)(v42 - v46) * (float)(v42 - v46)))) > *(float *)(a1 + 88) )
          {
            v48 = *(_QWORD *)(a1 + 48);
            if ( v48 == 0 )
              goto LABEL_51;
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
              v48,
              0,
              *(float *)(a1 + 56),
              *(float *)(a1 + 60),
              *(float *)(a1 + 64));
          }
        }
        if ( *(_BYTE *)(a1 + 84) == 0 && *(_BYTE *)(a1 + 85) == 0 )
          return;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Time = Photon_Pun_PhotonNetwork__get_Time();
        v50 = Time - Photon_Pun_PhotonMessageInfo__get_SentServerTime(a3, Time);
        v98 = fabsf(v50);
        if ( *(_BYTE *)(a1 + 84) != 0 )
        {
          v51 = *(_QWORD *)(a1 + 48);
          v34 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
          if ( v51 == 0 || v34 == 0 )
            goto LABEL_51;
          if ( *(_QWORD *)(*(_QWORD *)v34 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
            goto LABEL_52;
          v52 = (float *)((__int64 (*)(void))unk_2D83AC0)();
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
            v51,
            0,
            *v52,
            v52[1],
            v52[2]);
          v53 = *(_QWORD *)(a1 + 48);
          if ( v53 == 0 )
            goto LABEL_51;
          v54 = *(float *)(a1 + 64);
          v55.n64_u64[0] = *(unsigned __int64 *)(a1 + 56);
          v56.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v53, 0);
          v57 = *(_QWORD *)(a1 + 48);
          v56.n64_u32[1] = v58;
          *(float32x2_t *)(a1 + 56) = vadd_f32(v55, vmul_n_f32(v56, v98));
          *(float *)(a1 + 64) = v54 + (float)(v98 * v59);
          if ( v57 == 0 )
            goto LABEL_51;
          v60 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v57, 0);
          v62 = v61;
          v64 = v63;
          v65 = *(float *)(a1 + 56);
          v66 = *(float *)(a1 + 60);
          v67 = *(float *)(a1 + 64);
          if ( byte_6E343DF[1] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[1] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          *(float *)(a1 + 40) = sqrtf(
                                  (float)((float)(v64 - v67) * (float)(v64 - v67))
                                + (float)((float)((float)(v60 - v65) * (float)(v60 - v65))
                                        + (float)((float)(v62 - v66) * (float)(v62 - v66))));
        }
        if ( *(_BYTE *)(a1 + 85) == 0 )
          return;
        v68 = *(_QWORD *)(a1 + 48);
        v34 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
        if ( v68 == 0 || v34 == 0 )
          goto LABEL_51;
        if ( *(_QWORD *)(*(_QWORD *)v34 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
        {
          v69 = (float *)((__int64 (*)(void))unk_2D83AC0)();
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
            v68,
            0,
            *v69,
            v69[1],
            v69[2]);
          v70 = *(_QWORD *)(a1 + 48);
          if ( v70 != 0 )
          {
            v71 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(v70, 0);
            *(long double *)&v74 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                     0,
                                     (float)(v98 * *(float *)&v71) * 0.017453,
                                     (float)(v98 * v72) * 0.017453,
                                     (float)(v98 * v73) * 0.017453);
            v75 = v74;
            v76 = *(int8x16_t *)(a1 + 68);
            v77 = *(_QWORD *)(a1 + 48);
            v78 = v76;
            v80 = vmulq_n_f32(v76, v79);
            v75.n128_u32[1] = v81;
            v78.n128_u32[3] = HIDWORD(*(_QWORD *)(a1 + 68));
            v75.n128_u32[2] = v82;
            v83 = vzip1q_s32(v75, v75);
            v84 = vuzp1q_s32(v75, v75);
            v75.n128_u32[3] = v74.n128_u32[0];
            v83.n128_u32[0] = v82;
            v84.n128_u32[0] = v81;
            v85 = vextq_s8(vdupq_laneq_s32(v76, 3), v76, 4u);
            v76.n128_u32[3] = *(_QWORD *)(a1 + 76);
            v86 = vmulq_f32(v83, v78);
            v87 = vmulq_f32(v75, v85);
            v88 = vmulq_f32(v84, v76);
            v89 = vaddq_f32(vaddq_f32(v80, v87), vuzp2q_s32(vextq_s8(v86, v86, 4u), v86));
            v89.n128_u32[3] = vsubq_f32(vsubq_f32(v80, v87), v86).n128_u32[3];
            *(float32x4_t *)(a1 + 68) = vsubq_f32(v89, vzip2q_s32(vzip1q_s32(v88, vextq_s8(v88, v88, 0xCu)), v88));
            if ( v77 != 0 )
            {
              v90 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v77, 0);
              v94 = fminf(
                      fabsf(
                        (float)(v93 * *(float *)(a1 + 80))
                      + (float)((float)(v92 * *(float *)(a1 + 76))
                              + (float)((float)(v90 * *(float *)(a1 + 68)) + (float)(v91 * *(float *)(a1 + 72))))),
                      1.0);
              v95 = 0.0;
              if ( v94 <= 1.0 )
              {
                v96 = ((float (*)(void))acosf)();
                v95 = (float)(v96 + v96) * 57.296;
              }
              *(float *)(a1 + 44) = v95;
              return;
            }
          }
          goto LABEL_51;
        }
      }
    }
LABEL_52:
    v97 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v34);
    Photon_Pun_PhotonRigidbodyView___ctor(v97);
    return;
  }
  v17 = *(_QWORD *)(a1 + 48);
  if ( v17 == 0 )
    goto LABEL_51;
  HIDWORD(a13) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v17, 0);
  a14 = __PAIR64__(v19, v18);
  v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a13 + 4);
  Photon_Pun_PhotonStream__SendNext(a2, v20, 0);
  v21 = *(_QWORD *)(a1 + 48);
  if ( v21 == 0 )
    goto LABEL_51;
  HIDWORD(a11) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v21, 0);
  a12 = __PAIR64__(v23, v22);
  LODWORD(a13) = v24;
  v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Quaternion_TypeInfo, (char *)&a11 + 4);
  Photon_Pun_PhotonStream__SendNext(a2, v25, 0);
  if ( *(_BYTE *)(a1 + 84) != 0 )
  {
    v26 = *(_QWORD *)(a1 + 48);
    if ( v26 == 0 )
    {
LABEL_51:
      v34 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_52;
    }
    HIDWORD(a11) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v26, 0);
    a12 = __PAIR64__(v28, v27);
    v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a11 + 4);
    Photon_Pun_PhotonStream__SendNext(a2, v29, 0);
  }
  if ( *(_BYTE *)(a1 + 85) != 0 )
  {
    v30 = *(_QWORD *)(a1 + 48);
    if ( v30 != 0 )
    {
      HIDWORD(a11) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(v30, 0);
      a12 = __PAIR64__(v32, v31);
      v33 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a11 + 4);
      Photon_Pun_PhotonStream__SendNext(a2, v33, 0);
      return;
    }
    goto LABEL_51;
  }
}


// ===== Photon.Pun.PhotonRigidbodyView :: public void .ctor()
// RVA 0x56C25E8-0x56C2600
void __fastcall Photon_Pun_PhotonRigidbodyView___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 84) = 1;
  *(_DWORD *)(a1 + 88) = 1077936128;
  Photon_Pun_MonoBehaviourPun___ctor();
}


