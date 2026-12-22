// ===== Photon.Pun.PhotonTransformView :: public void Awake()
// RVA 0x56C2600-0x56C26B0
void __fastcall Photon_Pun_PhotonTransformView__Awake(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // w8
  int v5; // s2
  int v6; // w9
  __int64 v7; // x8
  int v8; // s1
  __int64 v9; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 72) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v2, 0);
    *(_DWORD *)(a1 + 76) = v3;
    v4 = byte_6E343DF[0];
    *(_DWORD *)(a1 + 80) = v5;
    if ( v4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v6 = byte_6E343DF[5];
    v7 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v8 = *(_DWORD *)(v7 + 8);
    *(_QWORD *)(a1 + 60) = *(_QWORD *)v7;
    *(_DWORD *)(a1 + 68) = v8;
    if ( v6 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    *(_OWORD *)(a1 + 84) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_PhotonTransformView__Reset(v9);
  }
}


// ===== Photon.Pun.PhotonTransformView :: private void Reset()
// RVA 0x56C26B0-0x56C26BC
__int64 __fastcall Photon_Pun_PhotonTransformView__Reset(__int64 result)
{
  *(_BYTE *)(result + 103) = 1;
  return result;
}


// ===== Photon.Pun.PhotonTransformView :: private void OnEnable()
// RVA 0x56C26BC-0x56C26C8
__int64 __fastcall Photon_Pun_PhotonTransformView__OnEnable(__int64 result)
{
  *(_BYTE *)(result + 104) = 1;
  return result;
}


// ===== Photon.Pun.PhotonTransformView :: public void Update()
// RVA 0x56C26C8-0x56C2C3C
__int64 __fastcall Photon_Pun_PhotonTransformView__Update(__int64 a1)
{
  __int64 v2; // x19
  __int64 result; // x0
  float v4; // s8
  float v5; // s11
  float v6; // s12
  float v7; // s13
  float v8; // s1
  float v9; // s10
  float v10; // s2
  float v11; // s15
  float v12; // s14
  int SerializationRate; // w21
  float v14; // s9
  float v15; // s2
  float v16; // s8
  float v17; // s4
  float v18; // s15
  float v19; // s3
  float v20; // s10
  float v21; // s14
  float v22; // s0
  float v23; // s12
  float v24; // s8
  float v25; // s9
  float v26; // s10
  float v27; // s11
  float v28; // s1
  float v29; // s13
  float v30; // s2
  float v31; // s14
  float v32; // s3
  float v33; // s15
  float v34; // s0
  long double v35; // q2
  long double v36; // q3
  long double v37; // q4
  long double v38; // q5
  long double v39; // q6
  long double v40; // q7
  float v41; // s8
  float v42; // s11
  float v43; // s12
  float v44; // s13
  float v45; // s1
  float v46; // s10
  float v47; // s2
  float v48; // s15
  float v49; // s14
  int v50; // w21
  float v51; // s9
  float v52; // s2
  float v53; // s8
  float v54; // s4
  float v55; // s15
  float v56; // s3
  float v57; // s10
  float v58; // s14
  float v59; // s0
  float v60; // s12
  float v61; // s8
  float v62; // s9
  float v63; // s10
  float v64; // s11
  float v65; // s1
  float v66; // s13
  float v67; // s2
  float v68; // s14
  float v69; // s3
  float v70; // s15
  float v71; // s0
  long double v72; // q2
  long double v73; // q3
  long double v74; // q4
  long double v75; // q5
  long double v76; // q6
  long double v77; // q7
  __int64 v78; // x0
  float v79; // [xsp+8h] [xbp+8h]
  float v80; // [xsp+8h] [xbp+8h]
  float v81; // [xsp+Ch] [xbp+Ch]
  float v82; // [xsp+Ch] [xbp+Ch]
  float v83; // [xsp+58h] [xbp+58h]
  float v84; // [xsp+58h] [xbp+58h]
  float v85; // [xsp+5Ch] [xbp+5Ch]
  float v86; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E3FB9F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB9F = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  result = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 104) != 0 )
      return result;
    if ( *(_BYTE *)(a1 + 103) != 0 )
    {
      if ( v2 != 0 )
      {
        v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v2, 0);
        v5 = *(float *)(a1 + 60);
        v6 = *(float *)(a1 + 64);
        v7 = *(float *)(a1 + 68);
        v9 = v8;
        v11 = v10;
        v85 = *(float *)(a1 + 40);
        v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        SerializationRate = Photon_Pun_PhotonNetwork__get_SerializationRate();
        if ( unk_6E34A74 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E34A74 = 1;
        }
        v14 = v5 - v4;
        v15 = v4;
        v16 = v6 - v9;
        v17 = v11;
        v18 = v7 - v11;
        v19 = v9;
        v20 = (float)(v18 * v18) + (float)((float)(v14 * v14) + (float)(v16 * v16));
        if ( v20 != 0.0 )
        {
          v79 = v17;
          v81 = v19;
          v83 = v15;
          v21 = (float)(v85 * v12) * (float)SerializationRate;
          if ( v21 < 0.0 || v20 > (float)(v21 * v21) )
          {
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v22 = sqrtf(v20);
            v5 = v83 + (float)((float)(v14 / v22) * v21);
            v6 = v81 + (float)((float)(v16 / v22) * v21);
            v7 = v79 + (float)((float)(v18 / v22) * v21);
          }
        }
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
          v2,
          0,
          v5,
          v6,
          v7);
        v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v2, 0);
        v24 = *(float *)(a1 + 84);
        v25 = *(float *)(a1 + 88);
        v26 = *(float *)(a1 + 92);
        v27 = *(float *)(a1 + 96);
        v29 = v28;
        v31 = v30;
        v33 = v32;
        ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        Photon_Pun_PhotonNetwork__get_SerializationRate();
        if ( fminf(
               fabsf((float)(v33 * v27) + (float)((float)(v31 * v26) + (float)((float)(v23 * v24) + (float)(v29 * v25)))),
               1.0) <= 1.0 )
        {
          v34 = ((float (*)(void))acosf)();
          if ( (float)((float)(v34 + v34) * 57.296) != 0.0 )
          {
            *(float *)&v36 = v33;
            *(float *)&v37 = v24;
            *(float *)&v38 = v25;
            *(float *)&v39 = v26;
            *(float *)&v40 = v27;
            *(float *)&v35 = v31;
            ((void (__fastcall *)(_QWORD, float, float, long double, long double, long double, long double, long double, long double))UnityEngine_Quaternion__SlerpUnclamped)(
              0,
              v23,
              v29,
              v35,
              v36,
              v37,
              v38,
              v39,
              v40);
          }
        }
        JUMPOUT(0x630165C);
      }
    }
    else if ( v2 != 0 )
    {
      v41 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
      v42 = *(float *)(a1 + 60);
      v43 = *(float *)(a1 + 64);
      v44 = *(float *)(a1 + 68);
      v46 = v45;
      v48 = v47;
      v86 = *(float *)(a1 + 40);
      v49 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v50 = Photon_Pun_PhotonNetwork__get_SerializationRate();
      if ( unk_6E34A74 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E34A74 = 1;
      }
      v51 = v42 - v41;
      v52 = v41;
      v53 = v43 - v46;
      v54 = v48;
      v55 = v44 - v48;
      v56 = v46;
      v57 = (float)(v55 * v55) + (float)((float)(v51 * v51) + (float)(v53 * v53));
      if ( v57 != 0.0 )
      {
        v80 = v54;
        v82 = v56;
        v84 = v52;
        v58 = (float)(v86 * v49) * (float)v50;
        if ( v58 < 0.0 || v57 > (float)(v58 * v58) )
        {
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v59 = sqrtf(v57);
          v42 = v84 + (float)((float)(v51 / v59) * v58);
          v43 = v82 + (float)((float)(v53 / v59) * v58);
          v44 = v80 + (float)((float)(v55 / v59) * v58);
        }
      }
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v2,
        0,
        v42,
        v43,
        v44);
      v60 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v2, 0);
      v61 = *(float *)(a1 + 84);
      v62 = *(float *)(a1 + 88);
      v63 = *(float *)(a1 + 92);
      v64 = *(float *)(a1 + 96);
      v66 = v65;
      v68 = v67;
      v70 = v69;
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      Photon_Pun_PhotonNetwork__get_SerializationRate();
      if ( fminf(
             fabsf((float)(v70 * v64) + (float)((float)(v68 * v63) + (float)((float)(v60 * v61) + (float)(v66 * v62)))),
             1.0) <= 1.0 )
      {
        v71 = ((float (*)(void))acosf)();
        if ( (float)((float)(v71 + v71) * 57.296) != 0.0 )
        {
          *(float *)&v73 = v70;
          *(float *)&v74 = v61;
          *(float *)&v75 = v62;
          *(float *)&v76 = v63;
          *(float *)&v77 = v64;
          *(float *)&v72 = v68;
          ((void (__fastcall *)(_QWORD, float, float, long double, long double, long double, long double, long double, long double))UnityEngine_Quaternion__SlerpUnclamped)(
            0,
            v60,
            v66,
            v72,
            v73,
            v74,
            v75,
            v76,
            v77);
        }
      }
      JUMPOUT(0x63014D8);
    }
  }
  v78 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonTransformView__OnPhotonSerializeView(v78);
}


// ===== Photon.Pun.PhotonTransformView :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56C2C3C-0x56C31D8
void __fastcall Photon_Pun_PhotonTransformView__OnPhotonSerializeView(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        unsigned __int64 a10,
        __int64 a11,
        int a12)
{
  _DWORD *v15; // x0
  _DWORD *v16; // x21
  float32x2_t v17; // d0
  float v18; // s3
  unsigned __int32 v19; // s1
  float v20; // s2
  int v21; // s1
  int v22; // s2
  float v23; // s0
  unsigned int v24; // s1
  int v25; // s2
  __int64 v26; // x0
  int v27; // w9
  int v28; // w8
  int v29; // w10
  float32x2_t v30; // d0
  float v31; // s3
  unsigned __int32 v32; // s1
  float v33; // s2
  int v34; // s1
  int v35; // s2
  __int64 v36; // x0
  int v37; // w9
  __int64 v38; // x0
  float v39; // s0
  unsigned int v40; // s1
  unsigned int v41; // s2
  unsigned int v42; // s3
  __int64 v43; // x0
  int v44; // s1
  int v45; // s2
  __int64 v46; // x0
  double Time; // d8
  double SentServerTime; // d0
  int v49; // w8
  unsigned __int64 v50; // d1
  float v51; // s0
  float v52; // s1
  float v53; // s2
  float v54; // s0
  float v55; // s8
  float v56; // s9
  float v57; // s10
  float v58; // s11
  float v59; // s13
  float v60; // s12
  int v61; // w8
  int v62; // w8
  __int64 v63; // x0
  float v64; // s0
  float v65; // s1
  float v66; // s2
  float v67; // s3
  float v68; // s0
  float v69; // s1
  float v70; // s0
  float *v71; // x0
  __int64 v72; // x0

  if ( (unk_6E3FBA0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3FBA0 = 1;
  }
  v15 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( a2 == 0 )
    goto LABEL_72;
  v16 = v15;
  if ( *(_BYTE *)(a2 + 36) == 0 )
  {
    if ( *(_BYTE *)(a1 + 100) != 0 )
    {
      v15 = (_DWORD *)Photon_Pun_PhotonStream__ReceiveNext(a2);
      if ( v15 == nullptr )
        goto LABEL_72;
      if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
        goto LABEL_73;
      v26 = ((__int64 (*)(void))unk_2D83AC0)();
      v27 = *(_DWORD *)(v26 + 8);
      *(_QWORD *)(a1 + 60) = *(_QWORD *)v26;
      *(_DWORD *)(a1 + 68) = v27;
      v15 = (_DWORD *)Photon_Pun_PhotonStream__ReceiveNext(a2);
      if ( v15 == nullptr )
        goto LABEL_72;
      if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
        goto LABEL_73;
      v15 = (_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
      v28 = *(unsigned __int8 *)(a1 + 104);
      v29 = v15[2];
      *(_QWORD *)(a1 + 48) = *(_QWORD *)v15;
      *(_DWORD *)(a1 + 56) = v29;
      if ( v28 != 0 )
      {
        if ( *(_BYTE *)(a1 + 103) != 0 )
        {
          if ( v16 == nullptr )
            goto LABEL_72;
          ((void (__fastcall *)(_DWORD *, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
            v16,
            0,
            *(float *)(a1 + 60),
            *(float *)(a1 + 64),
            *(float *)(a1 + 68));
        }
        else
        {
          if ( v16 == nullptr )
            goto LABEL_72;
          ((void (__fastcall *)(_DWORD *, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
            v16,
            0,
            *(float *)(a1 + 60),
            *(float *)(a1 + 64),
            *(float *)(a1 + 68));
        }
        v54 = 0.0;
      }
      else
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Time = Photon_Pun_PhotonNetwork__get_Time();
        SentServerTime = Photon_Pun_PhotonMessageInfo__get_SentServerTime(a3, Time);
        v49 = *(unsigned __int8 *)(a1 + 103);
        *(float *)&SentServerTime = Time - SentServerTime;
        *(float *)&SentServerTime = fabsf(*(float *)&SentServerTime);
        v50 = vadd_f32(*(float32x2_t *)(a1 + 60), vmul_n_f32(*(float32x2_t *)(a1 + 48), *(float *)&SentServerTime)).n64_u64[0];
        *(float *)&SentServerTime = *(float *)(a1 + 68) + (float)(*(float *)&SentServerTime * *(float *)(a1 + 56));
        *(_QWORD *)(a1 + 60) = v50;
        *(_DWORD *)(a1 + 68) = LODWORD(SentServerTime);
        if ( v49 != 0 )
        {
          if ( v16 == nullptr )
            goto LABEL_72;
          ((void (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_localPosition)(v16, 0);
        }
        else
        {
          if ( v16 == nullptr )
            goto LABEL_72;
          v51 = ((float (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
        }
        v55 = v51;
        v56 = v52;
        v57 = v53;
        v58 = *(float *)(a1 + 60);
        v59 = *(float *)(a1 + 64);
        v60 = *(float *)(a1 + 68);
        if ( byte_6E343DF[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[1] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v54 = sqrtf(
                (float)((float)(v57 - v60) * (float)(v57 - v60))
              + (float)((float)((float)(v55 - v58) * (float)(v55 - v58))
                      + (float)((float)(v56 - v59) * (float)(v56 - v59))));
      }
      *(float *)(a1 + 40) = v54;
    }
    if ( *(_BYTE *)(a1 + 101) != 0 )
    {
      v15 = (_DWORD *)Photon_Pun_PhotonStream__ReceiveNext(a2);
      if ( v15 == nullptr )
        goto LABEL_72;
      if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL) != *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
        goto LABEL_73;
      v15 = (_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
      v61 = *(unsigned __int8 *)(a1 + 104);
      *(_OWORD *)(a1 + 84) = *(_OWORD *)v15;
      if ( v61 != 0 )
      {
        v62 = *(unsigned __int8 *)(a1 + 103);
        *(_DWORD *)(a1 + 44) = 0;
        if ( v62 != 0 )
        {
          if ( v16 == nullptr )
            goto LABEL_72;
          ((void (__fastcall *)(_DWORD *, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
            v16,
            0,
            *(float *)(a1 + 84),
            *(float *)(a1 + 88),
            *(float *)(a1 + 92),
            *(float *)(a1 + 96));
        }
        else
        {
          if ( v16 == nullptr )
            goto LABEL_72;
          ((void (__fastcall *)(_DWORD *, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
            v16,
            0,
            *(float *)(a1 + 84),
            *(float *)(a1 + 88),
            *(float *)(a1 + 92),
            *(float *)(a1 + 96));
        }
      }
      else
      {
        if ( *(_BYTE *)(a1 + 103) != 0 )
        {
          if ( v16 == nullptr )
            goto LABEL_72;
          v63 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_localRotation)(v16, 0);
        }
        else
        {
          if ( v16 == nullptr )
            goto LABEL_72;
          v64 = ((float (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_rotation)(v16, 0);
        }
        v68 = fminf(
                fabsf(
                  (float)(v67 * *(float *)(a1 + 96))
                + (float)((float)(v66 * *(float *)(a1 + 92))
                        + (float)((float)(v64 * *(float *)(a1 + 84)) + (float)(v65 * *(float *)(a1 + 88))))),
                1.0);
        v69 = 0.0;
        if ( v68 <= 1.0 )
        {
          v70 = ((float (__fastcall *)(__int64))acosf)(v63);
          v69 = (float)(v70 + v70) * 57.296;
        }
        *(float *)(a1 + 44) = v69;
      }
    }
    if ( *(_BYTE *)(a1 + 102) == 0 )
      goto LABEL_69;
    v15 = (_DWORD *)Photon_Pun_PhotonStream__ReceiveNext(a2);
    if ( v16 == nullptr || v15 == nullptr )
      goto LABEL_72;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
    {
      v71 = (float *)((__int64 (*)(void))unk_2D83AC0)();
      ((void (__fastcall *)(_DWORD *, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v16,
        0,
        *v71,
        v71[1],
        v71[2]);
LABEL_69:
      if ( *(_BYTE *)(a1 + 104) != 0 )
        *(_BYTE *)(a1 + 104) = 0;
      return;
    }
LABEL_73:
    v72 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83F60)(v15);
    Photon_Pun_PhotonTransformView___ctor(v72);
    return;
  }
  if ( *(_BYTE *)(a1 + 100) != 0 )
  {
    if ( *(_BYTE *)(a1 + 103) != 0 )
    {
      if ( v15 == nullptr )
        goto LABEL_72;
      v17.n64_f32[0] = ((float (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_localPosition)(v15, 0);
      v18 = *(float *)(a1 + 80);
      v17.n64_u32[1] = v19;
      *(float32x2_t *)(a1 + 48) = vsub_f32(v17, *(float32x2_t *)(a1 + 72));
      *(float *)(a1 + 56) = v20 - v18;
      *(float *)(a1 + 72) = ((float (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_localPosition)(v16, 0);
      *(_DWORD *)(a1 + 76) = v21;
      *(_DWORD *)(a1 + 80) = v22;
      ((void (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_localPosition)(v16, 0);
    }
    else
    {
      if ( v15 == nullptr )
        goto LABEL_72;
      v30.n64_f32[0] = ((float (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
      v31 = *(float *)(a1 + 80);
      v30.n64_u32[1] = v32;
      *(float32x2_t *)(a1 + 48) = vsub_f32(v30, *(float32x2_t *)(a1 + 72));
      *(float *)(a1 + 56) = v33 - v31;
      *(float *)(a1 + 72) = ((float (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
      *(_DWORD *)(a1 + 76) = v34;
      *(_DWORD *)(a1 + 80) = v35;
      v23 = ((float (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
    }
    a9 = __PAIR64__(v24, LODWORD(v23));
    LODWORD(a10) = v25;
    v36 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a9);
    Photon_Pun_PhotonStream__SendNext(a2, v36);
    v37 = *(_DWORD *)(a1 + 56);
    a11 = *(_QWORD *)(a1 + 48);
    a12 = v37;
    v38 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a11);
    v15 = (_DWORD *)Photon_Pun_PhotonStream__SendNext(a2, v38);
  }
  if ( *(_BYTE *)(a1 + 101) != 0 )
  {
    if ( *(_BYTE *)(a1 + 103) == 0 )
    {
      if ( v16 != nullptr )
      {
        v39 = ((float (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_rotation)(v16, 0);
        goto LABEL_27;
      }
LABEL_72:
      v15 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *))unk_2D83BE0)(v15);
      goto LABEL_73;
    }
    if ( v16 == nullptr )
      goto LABEL_72;
    ((void (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_localRotation)(v16, 0);
LABEL_27:
    a9 = __PAIR64__(v40, LODWORD(v39));
    a10 = __PAIR64__(v42, v41);
    v43 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Quaternion_TypeInfo, &a9);
    v15 = (_DWORD *)Photon_Pun_PhotonStream__SendNext(a2, v43);
  }
  if ( *(_BYTE *)(a1 + 102) != 0 )
  {
    if ( v16 != nullptr )
    {
      LODWORD(a9) = ((float (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_localScale)(v16, 0);
      HIDWORD(a9) = v44;
      LODWORD(a10) = v45;
      v46 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a9);
      Photon_Pun_PhotonStream__SendNext(a2, v46);
      return;
    }
    goto LABEL_72;
  }
}


// ===== Photon.Pun.PhotonTransformView :: public void .ctor()
// RVA 0x56C31D8-0x56C31E8
void __fastcall Photon_Pun_PhotonTransformView___ctor(__int64 a1)
{
  *(_WORD *)(a1 + 100) = 257;
  Photon_Pun_MonoBehaviourPun___ctor();
}


