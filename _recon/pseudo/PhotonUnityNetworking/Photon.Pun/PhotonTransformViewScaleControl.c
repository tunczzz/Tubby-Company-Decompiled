// ===== Photon.Pun.PhotonTransformViewScaleControl :: public void .ctor(PhotonTransformViewScaleModel model)
// RVA 0x56C3428-0x56C349C
void __fastcall Photon_Pun_PhotonTransformViewScaleControl___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  int v5; // s1

  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  v4 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5 = *(_DWORD *)(v4 + 20);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v4 + 12);
  *(_DWORD *)(a1 + 32) = v5;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonTransformViewScaleControl :: public Vector3 GetScale(Vector3 currentScale)
// RVA 0x56C3E08-0x56C3FA4
void __fastcall Photon_Pun_PhotonTransformViewScaleControl__GetScale(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // x8
  int v15; // w9
  float v17; // s12
  float v18; // s13
  float v19; // s11
  float v20; // s0
  float v21; // s4
  float v22; // s14
  float v23; // s14
  float v24; // s4
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  float v33; // s0
  float v34; // s1
  float v35; // s2
  float v36; // s3
  float v37; // [xsp+Ch] [xbp+Ch]

  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 != 0 )
  {
    v15 = *(_DWORD *)(v12 + 20);
    v18 = *(float *)(a1 + 24);
    v17 = *(float *)(a1 + 28);
    v19 = *(float *)(a1 + 32);
    if ( v15 == 2 )
    {
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    }
    else if ( v15 == 1 )
    {
      v37 = *(float *)(v12 + 24);
      v20 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v21 = v20;
      if ( unk_6E34A74 == 0 )
      {
        v22 = v20;
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v21 = v22;
        unk_6E34A74 = 1;
      }
      v23 = (float)((float)(v19 - a4) * (float)(v19 - a4))
          + (float)((float)((float)(v18 - a2) * (float)(v18 - a2)) + (float)((float)(v17 - a3) * (float)(v17 - a3)));
      if ( v23 != 0.0 )
      {
        v24 = v37 * v21;
        if ( (v24 < 0.0 || v23 > (float)(v24 * v24)) && *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
    }
  }
  else
  {
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_PhotonTransformViewClassic__SetSynchronizedValues(
      v25,
      v33,
      v34,
      v35,
      v36,
      v26,
      v27,
      v28,
      v29,
      v30,
      v31,
      v32,
      a12);
  }
}


// ===== Photon.Pun.PhotonTransformViewScaleControl :: public void OnPhotonSerializeView(Vector3 currentScale, PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56C4334-0x56C4434
void __fastcall Photon_Pun_PhotonTransformViewScaleControl__OnPhotonSerializeView(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13)
{
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  int v22; // w9
  _QWORD *v23; // x0

  if ( (unk_6E3FBAC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3FBAC = 1;
  }
  v18 = *(_QWORD *)(a1 + 16);
  if ( v18 == 0 )
    goto LABEL_12;
  if ( *(_BYTE *)(v18 + 16) == 0 )
    return;
  if ( a2 == 0 )
    goto LABEL_12;
  if ( *(_BYTE *)(a2 + 36) != 0 )
  {
    *((float *)&a12 + 1) = a3;
    a13 = __PAIR64__(LODWORD(a5), LODWORD(a4));
    v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a12 + 4);
    Photon_Pun_PhotonStream__SendNext(a2, v19);
    *(float *)(a1 + 24) = a3;
    *(float *)(a1 + 28) = a4;
    *(float *)(a1 + 32) = a5;
    return;
  }
  v20 = Photon_Pun_PhotonStream__ReceiveNext(a2);
  if ( v20 == 0 )
  {
LABEL_12:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_13;
  }
  if ( *(_QWORD *)(*(_QWORD *)v20 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
  {
LABEL_13:
    v23 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83F60)(v20);
    Photon_Pun_PhotonTransformViewClassic___ctor(v23);
    return;
  }
  v21 = ((__int64 (*)(void))unk_2D83AC0)();
  v22 = *(_DWORD *)(v21 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)v21;
  *(_DWORD *)(a1 + 32) = v22;
}


// ===== Photon.Pun.PhotonTransformViewScaleControl :: public Vector3 GetNetworkScale()
// RVA 0x56C4C08-0x56C4C14
float __fastcall Photon_Pun_PhotonTransformViewScaleControl__GetNetworkScale(__int64 a1)
{
  return *(float *)(a1 + 24);
}


