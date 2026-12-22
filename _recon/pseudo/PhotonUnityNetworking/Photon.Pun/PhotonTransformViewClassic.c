// ===== Photon.Pun.PhotonTransformViewClassic :: private void Awake()
// RVA 0x56C31E8-0x56C3314
void __fastcall Photon_Pun_PhotonTransformViewClassic__Awake(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 v7; // x21

  if ( (unk_6E3FBA1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonTransformViewPositionControl_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonTransformViewRotationControl_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonTransformViewScaleControl_TypeInfo);
    unk_6E3FBA1 = 1;
  }
  a1[11] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
             a1,
             M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 11);
  v2 = a1[5];
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonTransformViewPositionControl_TypeInfo);
  Photon_Pun_PhotonTransformViewPositionControl___ctor(v3, v2);
  a1[8] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v3);
  v4 = a1[6];
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonTransformViewRotationControl_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
  *(_QWORD *)(v5 + 16) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 16, v4);
  a1[9] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v5);
  v6 = a1[7];
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonTransformViewScaleControl_TypeInfo);
  Photon_Pun_PhotonTransformViewScaleControl___ctor(v7, v6);
  a1[10] = v7;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonTransformViewClassic :: private void OnEnable()
// RVA 0x56C349C-0x56C34A8
__int64 __fastcall Photon_Pun_PhotonTransformViewClassic__OnEnable(__int64 result)
{
  *(_BYTE *)(result + 97) = 1;
  return result;
}


// ===== Photon.Pun.PhotonTransformViewClassic :: private void Update()
// RVA 0x56C34A8-0x56C3574
__int64 __fastcall Photon_Pun_PhotonTransformViewClassic__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x0

  if ( (unk_6E3FBA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FBA2 = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    if ( v4 != 0 )
    {
      if ( *(_BYTE *)(v4 + 104) == 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady();
        if ( (result & 1) != 0 )
        {
          Photon_Pun_PhotonTransformViewClassic__UpdatePosition(a1);
          Photon_Pun_PhotonTransformViewClassic__UpdateRotation(a1);
          return Photon_Pun_PhotonTransformViewClassic__UpdateScale(a1);
        }
      }
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_PhotonTransformViewClassic__UpdatePosition(v5);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonTransformViewClassic :: private void UpdatePosition()
// RVA 0x56C3574-0x56C35F8
__int64 __fastcall Photon_Pun_PhotonTransformViewClassic__UpdatePosition(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0

  v1 = *(_QWORD *)(result + 40);
  if ( v1 == 0 )
  {
LABEL_9:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonTransformViewClassic__UpdateRotation(v7);
  }
  if ( *(_BYTE *)(v1 + 16) != 0 )
  {
    v2 = result;
    if ( *(_BYTE *)(result + 96) != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
      v4 = *(_QWORD *)(v2 + 64);
      v5 = v3;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v6, 0);
        if ( v4 != 0 )
        {
          Photon_Pun_PhotonTransformViewPositionControl__UpdatePosition(v4);
          if ( v5 != 0 )
            JUMPOUT(0x630085C);
        }
      }
      goto LABEL_9;
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonTransformViewClassic :: private void UpdateRotation()
// RVA 0x56C35F8-0x56C367C
__int64 __fastcall Photon_Pun_PhotonTransformViewClassic__UpdateRotation(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0

  v1 = *(_QWORD *)(result + 48);
  if ( v1 == 0 )
  {
LABEL_9:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonTransformViewClassic__UpdateScale(v7);
  }
  if ( *(_BYTE *)(v1 + 16) != 0 )
  {
    v2 = result;
    if ( *(_BYTE *)(result + 96) != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
      v4 = *(_QWORD *)(v2 + 72);
      v5 = v3;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v6, 0);
        if ( v4 != 0 )
        {
          Photon_Pun_PhotonTransformViewRotationControl__GetRotation(v4);
          if ( v5 != 0 )
            JUMPOUT(0x630165C);
        }
      }
      goto LABEL_9;
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonTransformViewClassic :: private void UpdateScale()
// RVA 0x56C367C-0x56C3700
__int64 __fastcall Photon_Pun_PhotonTransformViewClassic__UpdateScale(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0

  v1 = *(_QWORD *)(result + 56);
  if ( v1 == 0 )
  {
LABEL_9:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonTransformViewPositionControl__UpdatePosition(v7);
  }
  if ( *(_BYTE *)(v1 + 16) != 0 )
  {
    v2 = result;
    if ( *(_BYTE *)(result + 96) != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
      v4 = *(_QWORD *)(v2 + 80);
      v5 = v3;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v6, 0);
        if ( v4 != 0 )
        {
          Photon_Pun_PhotonTransformViewScaleControl__GetScale(v4);
          if ( v5 != 0 )
            JUMPOUT(0x6301A68);
        }
      }
      goto LABEL_9;
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonTransformViewClassic :: public void SetSynchronizedValues(Vector3 speed, float turnSpeed)
// RVA 0x56C3FA4-0x56C3FC0
__int64 __fastcall Photon_Pun_PhotonTransformViewClassic__SetSynchronizedValues(
        __int64 result,
        float a2,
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
        __int64 a13)
{
  __int64 v13; // x30
  float *v14; // x8
  __int64 v15; // x0

  v14 = *(float **)(result + 64);
  if ( v14 != nullptr )
  {
    v14[10] = a2;
    v14[11] = a3;
    v14[12] = a4;
    v14[13] = a5;
  }
  else
  {
    *(&a13 - 2) = v13;
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonTransformViewPositionControl__SetSynchronizedValues(v15);
  }
  return result;
}


// ===== Photon.Pun.PhotonTransformViewClassic :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56C3FCC-0x56C4174
__int64 __fastcall Photon_Pun_PhotonTransformViewClassic__OnPhotonSerializeView(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10)
{
  __int64 v10; // x21
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 result; // x0
  int v21; // w8
  __int64 v22; // x8
  __int64 v23; // x0
  float *v24; // x8
  __int64 v25; // x8
  __int64 v26; // x0
  float *v27; // x8
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x2

  v10 = *(_QWORD *)(a1 + 64);
  v14 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
  if ( v14 == 0 )
    goto LABEL_26;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v14, 0);
  if ( v10 == 0 )
    goto LABEL_26;
  v15 = *((_QWORD *)a3 + 2);
  a9 = *a3;
  a10 = v15;
  Photon_Pun_PhotonTransformViewPositionControl__OnPhotonSerializeView(v10, a2, &a9);
  v16 = *(_QWORD *)(a1 + 72);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v17 == 0 )
    goto LABEL_26;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v17, 0);
  if ( v16 == 0 )
    goto LABEL_26;
  Photon_Pun_PhotonTransformViewRotationControl__OnPhotonSerializeView(v16, a2);
  v18 = *(_QWORD *)(a1 + 80);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v19 == 0 )
    goto LABEL_26;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v19, 0);
  if ( v18 == 0 )
    goto LABEL_26;
  Photon_Pun_PhotonTransformViewScaleControl__OnPhotonSerializeView(v18, a2);
  if ( a2 == 0 )
    goto LABEL_26;
  result = Photon_Pun_PhotonStream__get_IsReading(a2);
  if ( (result & 1) == 0 )
    return result;
  v21 = *(unsigned __int8 *)(a1 + 97);
  *(_BYTE *)(a1 + 96) = 1;
  if ( v21 == 0 )
    return result;
  v22 = *(_QWORD *)(a1 + 40);
  *(_BYTE *)(a1 + 97) = 0;
  if ( v22 == 0 )
    goto LABEL_26;
  if ( *(_BYTE *)(v22 + 16) != 0 )
  {
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v24 = *(float **)(a1 + 64);
    if ( v24 == nullptr || v23 == 0 )
      goto LABEL_26;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
               v23,
               0,
               v24[14],
               v24[15],
               v24[16]);
  }
  v25 = *(_QWORD *)(a1 + 48);
  if ( v25 == 0 )
    goto LABEL_26;
  if ( *(_BYTE *)(v25 + 16) != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v27 = *(float **)(a1 + 72);
    if ( v27 == nullptr || v26 == 0 )
      goto LABEL_26;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
               v26,
               0,
               v27[6],
               v27[7],
               v27[8],
               v27[9]);
  }
  v28 = *(_QWORD *)(a1 + 56);
  if ( v28 == 0 )
  {
LABEL_26:
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonTransformViewPositionControl__OnPhotonSerializeView(v30, v31, v32);
  }
  if ( *(_BYTE *)(v28 + 16) != 0 )
  {
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( *(_QWORD *)(a1 + 80) != 0 && v29 != 0 )
      JUMPOUT(0x6301A68);
    goto LABEL_26;
  }
  return result;
}


// ===== Photon.Pun.PhotonTransformViewClassic :: public void .ctor()
// RVA 0x56C4434-0x56C4560
void __fastcall Photon_Pun_PhotonTransformViewClassic___ctor(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20

  if ( (unk_6E3FBA3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonTransformViewPositionModel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonTransformViewRotationModel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonTransformViewScaleModel_TypeInfo);
    unk_6E3FBA3 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonTransformViewPositionModel_TypeInfo);
  __asm { FMOV            V0.2S, #1.0 }
  v8 = v2;
  *(_BYTE *)(v2 + 17) = 1;
  *(_QWORD *)(v2 + 20) = 0x240400000LL;
  *(_DWORD *)(v2 + 40) = 1065353216;
  *(_BYTE *)(v2 + 44) = 1;
  *(_QWORD *)(v2 + 28) = _D0;
  *(_DWORD *)(v2 + 48) = 1;
  ((void (*)(void))System_Object___ctor)();
  a1[5] = v8;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonTransformViewRotationModel_TypeInfo);
  *(_DWORD *)(v9 + 20) = 1;
  *(_QWORD *)(v9 + 24) = 0x40A0000043340000LL;
  ((void (*)(void))System_Object___ctor)();
  a1[6] = v9;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonTransformViewScaleModel_TypeInfo);
  *(_DWORD *)(v10 + 24) = 1065353216;
  ((void (*)(void))System_Object___ctor)();
  a1[7] = v10;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v10);
  Photon_Pun_MonoBehaviourPun___ctor();
}


