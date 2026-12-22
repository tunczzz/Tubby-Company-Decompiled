// ===== GrahamVR.GrahamVRGunData :: private void Awake()
// RVA 0x30979C4-0x3097A6C
__int64 __fastcall GrahamVR_GrahamVRGunData__Awake(__int64 a1)
{
  if ( (unk_6E3509B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    unk_6E3509B = 1;
  }
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  *(_QWORD *)(a1 + 112) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  *(float *)(a1 + 124) = 1.0 / *(float *)(a1 + 76);
  return GrahamVR_GrahamVRGunData__se(a1);
}


// ===== GrahamVR.GrahamVRGunData :: private void se()
// RVA 0x3097A6C-0x3097BAC
__int64 __fastcall GrahamVR_GrahamVRGunData__se(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x1
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3509F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice__get_Count___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice__get_Item___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____60);
    unk_6E3509F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_InputDevice____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_XR_InputDevices__GetDevicesWithCharacteristics)(
             576,
             v2,
             0);
  if ( v2 != 0 )
  {
    if ( *(int *)(v2 + 24) >= 1 )
    {
      *(_QWORD *)(a1 + 128) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_InputDevice___get_Item)(
                                v2,
                                0,
                                M_Method_System_Collections_Generic_List_InputDevice__get_Item___0);
      *(_QWORD *)(a1 + 136) = v4;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_name)(a1 + 128, 0);
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_____60, v5, 0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      JUMPOUT(0x62A9188);
    }
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRGunData__OnEnable(v6);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGunData :: private void OnEnable()
// RVA 0x3097BAC-0x3097C04
void GrahamVR_GrahamVRGunData__OnEnable()
{
  if ( (unk_6E3509C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3509C = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5670338);
}


// ===== GrahamVR.GrahamVRGunData :: private void OnDisable()
// RVA 0x3097C04-0x3097C5C
void GrahamVR_GrahamVRGunData__OnDisable()
{
  if ( (unk_6E3509D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3509D = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x567071C);
}


// ===== GrahamVR.GrahamVRGunData :: private void Update()
// RVA 0x3097C5C-0x3097DB0
__int64 __fastcall GrahamVR_GrahamVRGunData__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x20
  __int64 result; // x0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3509E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3509E = 1;
  }
  v11 = *(_QWORD *)(a1 + 112);
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
  if ( (result & 1) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 112);
    if ( v13 != 0 )
    {
      if ( *(_BYTE *)(v13 + 104) != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(a1 + 128, 0);
        if ( (result & 1) != 0 && *(_BYTE *)(a1 + 33) != 0 )
        {
          HIDWORD(a10) = 0;
          v14 = M_UnityEngine_XR_CommonUsages_TypeInfo;
          if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v14 = M_UnityEngine_XR_CommonUsages_TypeInfo;
          }
          result = ((__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_1)(
                     a1 + 128,
                     *(_QWORD *)(*(_QWORD *)(v14 + 184) + 120LL),
                     (char *)&a10 + 4,
                     0);
          if ( (result & 1) != 0 && *((float *)&a10 + 1) >= *(float *)(a1 + 84) )
          {
            if ( *(_BYTE *)(a1 + 72) != 0 )
            {
              return GrahamVR_GrahamVRGunData__sf(a1);
            }
            else if ( *(_BYTE *)(a1 + 120) != 0 )
            {
              result = GrahamVR_GrahamVRGunData__sf(a1);
              *(_BYTE *)(a1 + 120) = 0;
            }
          }
          else if ( *(_BYTE *)(a1 + 72) == 0 && *((float *)&a10 + 1) < *(float *)(a1 + 84) )
          {
            *(_BYTE *)(a1 + 120) = 1;
          }
        }
      }
      else
      {
        return GrahamVR_GrahamVRGunData__se(a1);
      }
    }
    else
    {
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGunData__sf(v15);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGunData :: private void sf()
// RVA 0x3097DB0-0x3097DF8
float __fastcall GrahamVR_GrahamVRGunData__sf(__int64 a1)
{
  float result; // s0

  result = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  if ( result >= *(float *)(a1 + 96) )
  {
    GrahamVR_GrahamVRGunData__sh(a1);
    GrahamVR_GrahamVRGunData__sg(a1);
    result = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(a1 + 124);
    *(float *)(a1 + 96) = result;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGunData :: private void sh()
// RVA 0x3097DF8-0x3097FB0
__int64 __fastcall GrahamVR_GrahamVRGunData__sh(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  float v6; // s0
  float v7; // s1
  float v8; // s2
  __int64 v9; // x0
  float v10; // s8
  float v11; // s9
  float v12; // s10
  float v13; // s11
  float v14; // s1
  float v15; // s12
  float v16; // s2
  float v17; // s13
  float v18; // s3
  float v19; // s14
  __int64 v20; // x20
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E350A0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E350A0 = 1;
  }
  v2 = a1[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = a1[7];
    if ( v4 == 0
      || (v5 = a1[8],
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0),
          (v9 = a1[7]) == 0) )
    {
LABEL_20:
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGunData__sg(v23);
    }
    v10 = v6;
    v11 = v7;
    v12 = v8;
    v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v9, 0);
    v15 = v14;
    v17 = v16;
    v19 = v18;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, float, float, float, float, float, float, float))Photon_Pun_PhotonNetwork__Instantiate)(
      v5,
      0,
      0,
      0,
      v10,
      v11,
      v12,
      v13,
      v15,
      v17,
      v19);
    v20 = a1[13];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
    if ( (result & 1) != 0 )
    {
      v21 = a1[7];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
      if ( (result & 1) != 0 )
      {
        v22 = a1[7];
        if ( v22 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v22, 0);
          if ( a1[13] != 0 )
            JUMPOUT(0x637EB04);
        }
        goto LABEL_20;
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGunData :: private void sg()
// RVA 0x3097FB0-0x3097FE8
__int64 __fastcall GrahamVR_GrahamVRGunData__sg(__int64 a1)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(a1 + 128, 0);
  if ( (result & 1) != 0 )
    JUMPOUT(0x65FCE08);
  return result;
}


// ===== GrahamVR.GrahamVRGunData :: public void OnOwnershipRequest(PhotonView targetView, Player requestingPlayer)
// RVA 0x3097FE8-0x3097FEC
void GrahamVR_GrahamVRGunData__OnOwnershipRequest()
{
  ;
}


// ===== GrahamVR.GrahamVRGunData :: public void OnOwnershipTransfered(PhotonView targetView, Player previousOwner)
// RVA 0x3097FEC-0x3097FF0
void GrahamVR_GrahamVRGunData__OnOwnershipTransfered()
{
  ;
}


// ===== GrahamVR.GrahamVRGunData :: public void OnOwnershipTransferFailed(PhotonView targetView, Player senderOfFailedRequest)
// RVA 0x3097FF0-0x3097FF4
void GrahamVR_GrahamVRGunData__OnOwnershipTransferFailed()
{
  ;
}


// ===== GrahamVR.GrahamVRGunData :: public void .ctor()
// RVA 0x3097FF4-0x3097FFC
void GrahamVR_GrahamVRGunData___ctor()
{
  GrahamVR_GrahamVRGrabData___ctor();
}


