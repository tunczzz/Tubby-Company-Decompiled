// ===== Photon.Pun.PhotonTransformViewRotationControl :: public void .ctor(PhotonTransformViewRotationModel model)
// RVA 0x56C33F8-0x56C3428
void __fastcall Photon_Pun_PhotonTransformViewRotationControl___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonTransformViewRotationControl :: public Quaternion GetRotation(Quaternion currentRotation)
// RVA 0x56C3C88-0x56C3E08
void __fastcall Photon_Pun_PhotonTransformViewRotationControl__GetRotation(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5)
{
  __int64 v5; // x8
  int v8; // w9
  float v11; // s8
  float v12; // s9
  float v13; // s10
  float v14; // s11
  __int64 v15; // x0
  float v16; // s1
  float v17; // s0
  long double v18; // q2
  long double v19; // q3
  long double v20; // q4
  long double v21; // q5
  long double v22; // q6
  long double v23; // q7
  __int64 v24; // x0

  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 != 0 )
  {
    v8 = *(_DWORD *)(v5 + 20);
    v11 = *(float *)(a1 + 24);
    v12 = *(float *)(a1 + 28);
    v13 = *(float *)(a1 + 32);
    v14 = *(float *)(a1 + 36);
    if ( v8 == 2 )
    {
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
        0,
        a2,
        a3,
        a4,
        a5,
        v11,
        v12,
        v13,
        v14);
    }
    else if ( v8 == 1 )
    {
      v15 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v16 = fminf(
              fabsf((float)(a5 * v14) + (float)((float)(a4 * v13) + (float)((float)(a2 * v11) + (float)(a3 * v12)))),
              1.0);
      if ( v16 <= 1.0 )
      {
        v17 = ((float (__fastcall *)(__int64, float))acosf)(v15, v16);
        if ( (float)((float)(v17 + v17) * 57.296) != 0.0 )
        {
          *(float *)&v19 = a5;
          *(float *)&v20 = v11;
          *(float *)&v21 = v12;
          *(float *)&v22 = v13;
          *(float *)&v23 = v14;
          *(float *)&v18 = a4;
          ((void (__fastcall *)(_QWORD, float, float, long double, long double, long double, long double, long double, long double))UnityEngine_Quaternion__SlerpUnclamped)(
            0,
            a2,
            a3,
            v18,
            v19,
            v20,
            v21,
            v22,
            v23);
        }
      }
    }
  }
  else
  {
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_PhotonTransformViewScaleControl__GetScale(v24);
  }
}


// ===== Photon.Pun.PhotonTransformViewRotationControl :: public void OnPhotonSerializeView(Quaternion currentRotation, PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56C4238-0x56C4334
_OWORD *__fastcall Photon_Pun_PhotonTransformViewRotationControl__OnPhotonSerializeView(
        _OWORD *result,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        unsigned __int64 a14)
{
  _OWORD *v19; // x19
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x1

  v19 = result;
  if ( (unk_6E3FBAB & 1) == 0 )
  {
    result = (_OWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E3FBAB = 1;
  }
  v20 = *((_QWORD *)v19 + 2);
  if ( v20 != 0 )
  {
    if ( *(_BYTE *)(v20 + 16) == 0 )
      return result;
    if ( a2 != 0 )
    {
      if ( *(_BYTE *)(a2 + 36) != 0 )
      {
        a13 = __PAIR64__(LODWORD(a4), LODWORD(a3));
        a14 = __PAIR64__(LODWORD(a6), LODWORD(a5));
        v21 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Quaternion_TypeInfo, &a13);
        result = (_OWORD *)Photon_Pun_PhotonStream__SendNext(a2, v21);
        *((float *)v19 + 6) = a3;
        *((float *)v19 + 7) = a4;
        *((float *)v19 + 8) = a5;
        *((float *)v19 + 9) = a6;
        return result;
      }
      v22 = Photon_Pun_PhotonStream__ReceiveNext(a2);
      if ( v22 != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v22 + 64LL) != *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
        {
LABEL_13:
          v23 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v22);
          return (_OWORD *)Photon_Pun_PhotonTransformViewScaleControl__OnPhotonSerializeView(v23, v24);
        }
        result = (_OWORD *)((__int64 (*)(void))unk_2D83AC0)();
        *(_OWORD *)((char *)v19 + 24) = *result;
        return result;
      }
    }
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_13;
}


// ===== Photon.Pun.PhotonTransformViewRotationControl :: public Quaternion GetNetworkRotation()
// RVA 0x56C4BFC-0x56C4C08
float __fastcall Photon_Pun_PhotonTransformViewRotationControl__GetNetworkRotation(__int64 a1)
{
  return *(float *)(a1 + 24);
}


