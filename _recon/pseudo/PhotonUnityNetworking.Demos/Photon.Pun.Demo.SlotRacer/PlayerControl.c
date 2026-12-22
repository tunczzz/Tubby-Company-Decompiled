// ===== Photon.Pun.Demo.SlotRacer.PlayerControl :: private void Photon.Pun.IPunObservable.OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56A2830-0x56A2990
_DWORD *__fastcall Photon_Pun_Demo_SlotRacer_PlayerControl__Photon_Pun_IPunObservable_OnPhotonSerializeView(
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
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  _DWORD *result; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( a2 == 0 )
    goto LABEL_14;
  if ( *(_BYTE *)(a2 + 36) != 0 )
  {
    HIDWORD(a10) = *(_DWORD *)(a1 + 60);
    v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
    Photon_Pun_PhotonStream__SendNext(a2, v12);
    LODWORD(a10) = *(_DWORD *)(a1 + 56);
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a10);
    Photon_Pun_PhotonStream__SendNext(a2, v13);
    HIDWORD(a9) = *(_DWORD *)(a1 + 84);
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a9 + 4);
    return (_DWORD *)Photon_Pun_PhotonStream__SendNext(a2, v14);
  }
  if ( *(_BYTE *)(a1 + 80) != 0 )
    *(_BYTE *)(a1 + 80) = 0;
  v16 = Photon_Pun_PhotonStream__ReceiveNext(a2);
  if ( v16 == 0 )
    goto LABEL_14;
  if ( *(_QWORD *)(*(_QWORD *)v16 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
    goto LABEL_15;
  *(_DWORD *)(a1 + 60) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v16 = Photon_Pun_PhotonStream__ReceiveNext(a2);
  if ( v16 == 0 )
  {
LABEL_14:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  if ( *(_QWORD *)(*(_QWORD *)v16 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
  {
LABEL_15:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v16);
    return (_DWORD *)Photon_Pun_Demo_SlotRacer_PlayerControl__SetupCarOnTrack(v17);
  }
  *(_DWORD *)(a1 + 56) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v16 = Photon_Pun_PhotonStream__ReceiveNext(a2);
  if ( v16 == 0 )
    goto LABEL_14;
  if ( *(_QWORD *)(*(_QWORD *)v16 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
    goto LABEL_15;
  result = (_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  *(_DWORD *)(a1 + 84) = *result;
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.PlayerControl :: private void SetupCarOnTrack(int gridStartIndex)
// RVA 0x56A2990-0x56A2C0C
void __fastcall Photon_Pun_Demo_SlotRacer_PlayerControl__SetupCarOnTrack(__int64 a1, unsigned int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 v14; // x0
  float v15; // s8
  float v16; // s1
  float v17; // s9
  float v18; // s2
  float v19; // s10
  __int64 v20; // x0
  float v21; // s11
  float v22; // s1
  float v23; // s12
  float v24; // s2
  float v25; // s13
  float v26; // s3
  float v27; // s14
  __int64 v28; // x0
  _QWORD *v29; // x20
  __int64 photonView; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0

  v3 = a1;
  if ( (unk_6E3FA74 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_SlotRacer_SlotLanes_TypeInfo);
    unk_6E3FA74 = 1;
  }
  v4 = **(_QWORD **)(M_Photon_Pun_Demo_SlotRacer_SlotLanes_TypeInfo + 184LL);
  if ( v4 == 0 )
    goto LABEL_30;
  v5 = *(_QWORD *)(v4 + 32);
  if ( v5 == 0 )
    goto LABEL_30;
  if ( *(_DWORD *)(v5 + 24) > a2 )
  {
    v6 = *(_QWORD *)(v5 + 8LL * (int)a2 + 32);
    if ( v6 == 0 )
      goto LABEL_30;
    v7 = *(_QWORD *)(v3 + 72);
    if ( v7 == 0 )
      goto LABEL_30;
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(v6 + 32);
    a1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v7 + 32);
    v8 = **(_QWORD **)(M_Photon_Pun_Demo_SlotRacer_SlotLanes_TypeInfo + 184LL);
    if ( v8 == 0 )
      goto LABEL_30;
    v9 = *(_QWORD *)(v8 + 32);
    if ( v9 == 0 )
      goto LABEL_30;
    if ( *(_DWORD *)(v9 + 24) > a2 )
    {
      v10 = *(_QWORD *)(v9 + 8LL * (int)a2 + 32);
      if ( v10 == 0 )
        goto LABEL_30;
      v11 = *(_QWORD *)(v3 + 72);
      if ( v11 == 0 )
        goto LABEL_30;
      *(_DWORD *)(v11 + 52) = *(_DWORD *)(v10 + 44);
      Photon_Pun_Demo_SlotRacer_Utils_SplineWalker__ExecutePositioning(v11);
      v12 = *(_QWORD *)(v3 + 40);
      if ( v12 == 0 )
        goto LABEL_30;
      if ( *(_DWORD *)(v12 + 24) > a2 )
      {
        v13 = *(_QWORD *)(v12 + 8LL * (int)a2 + 32);
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
        if ( v14 == 0 )
          goto LABEL_30;
        v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
        v17 = v16;
        v19 = v18;
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
        if ( v20 == 0 )
          goto LABEL_30;
        v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v20, 0);
        v23 = v22;
        v25 = v24;
        v27 = v26;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
                v13,
                M_Method_UnityEngine_Object_Instantiate_GameObject____2,
                v15,
                v17,
                v19,
                v21,
                v23,
                v25,
                v27);
        *(_QWORD *)(v3 + 64) = v28;
        v29 = (_QWORD *)(v3 + 64);
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 64, v28);
        photonView = Photon_Pun_MonoBehaviourPun__get_photonView(v3);
        if ( photonView == 0 )
          goto LABEL_30;
        if ( *(_BYTE *)(photonView + 104) != 0 )
          goto LABEL_23;
        if ( *v29 != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(*v29, 0, 0);
LABEL_23:
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Pun_PhotonNetwork__get_CurrentRoom();
          if ( v31 != 0 )
          {
            if ( (unsigned int)Photon_Realtime_Room__get_PlayerCount(v31) == 1 )
              *(_BYTE *)(v3 + 80) = 0;
            if ( *v29 != 0 )
            {
              v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v29, 0);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
              if ( v32 != 0 )
                JUMPOUT(0x6301C88);
            }
          }
        }
LABEL_30:
        a1 = ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
  }
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  Photon_Pun_Demo_SlotRacer_Utils_SplineWalker__ExecutePositioning(v33);
}


// ===== Photon.Pun.Demo.SlotRacer.PlayerControl :: private void Awake()
// RVA 0x56A2D28-0x56A2D8C
__int64 __fastcall Photon_Pun_Demo_SlotRacer_PlayerControl__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 result; // x0

  if ( (unk_6E3FA75 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_SplineWalker___);
    unk_6E3FA75 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_SplineWalker___);
  *(_QWORD *)(a1 + 72) = v2;
  v3 = a1 + 72;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3, v2);
  *(_BYTE *)(v3 + 8) = 1;
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.PlayerControl :: private IEnumerator Start()
// RVA 0x56A2D8C-0x56A2DF8
__int64 __fastcall Photon_Pun_Demo_SlotRacer_PlayerControl__Start(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12_TypeInfo);
    unk_6E3FA76 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== PlayerControl.<Start> :: public void .ctor(int <>1__state)
// RVA 0x56A2DF8-0x56A2E20
__int64 __fastcall Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.PlayerControl :: private void OnDestroy()
// RVA 0x56A2E20-0x56A2E7C
void Photon_Pun_Demo_SlotRacer_PlayerControl__OnDestroy()
{
  if ( (unk_6E3FA77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA77 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F80BC);
}


// ===== Photon.Pun.Demo.SlotRacer.PlayerControl :: private void Update()
// RVA 0x56A2E7C-0x56A309C
void __fastcall Photon_Pun_Demo_SlotRacer_PlayerControl__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 photonView; // x0
  long double v5; // q0
  long double v6; // q1
  float v7; // s0
  float v8; // s8
  float v9; // s0
  float v10; // s8
  __int64 v11; // x20
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float v15; // s1
  __int64 v16; // x8
  float v17; // s0
  int v18; // s1
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  int v22; // s1
  __int64 v23; // x0
  float v24; // s0

  if ( (unk_6E3FA78 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vertical);
    unk_6E3FA78 = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) == 0 )
    {
      photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
      if ( photonView != 0 )
      {
        if ( *(_BYTE *)(photonView + 104) != 0 )
        {
          v7 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxis)(StringLiteral_Vertical, 0);
          v8 = *(float *)(a1 + 56);
          *(float *)(a1 + 84) = v7;
          if ( v7 == 0.0 )
            v9 = v8 - (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * *(float *)(a1 + 52));
          else
            v9 = v7 + v8;
          v15 = *(float *)(a1 + 48);
          v16 = *(_QWORD *)(a1 + 72);
          if ( v9 <= v15 )
            v15 = v9;
          if ( v9 >= 0.0 )
            v17 = v15;
          else
            v17 = 0.0;
          *(float *)(a1 + 56) = v17;
          if ( v16 == 0 )
            goto LABEL_39;
          v18 = *(_DWORD *)(v16 + 52);
          *(float *)(v16 + 40) = v17;
          *(_DWORD *)(a1 + 60) = v18;
        }
        else
        {
          v10 = *(float *)(a1 + 56);
          if ( *(float *)(a1 + 84) == 0.0 )
          {
            v10 = v10
                - (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * *(float *)(a1 + 52));
            *(float *)(a1 + 56) = v10;
          }
          LODWORD(v5) = *(_DWORD *)(a1 + 48);
          *(_QWORD *)&v6 = 0;
          v11 = *(_QWORD *)(a1 + 72);
          if ( v10 <= *(float *)&v5 )
            *(float *)&v5 = v10;
          if ( v10 >= 0.0 )
            v12 = *(float *)&v5;
          else
            v12 = 0.0;
          *(float *)(a1 + 56) = v12;
          if ( v11 == 0 )
            goto LABEL_39;
          v13 = *(float *)(a1 + 60);
          *(float *)(v11 + 40) = v12;
          if ( v13 != 0.0 )
          {
            v14 = *(float *)(v11 + 52);
            if ( v14 != v13 )
              *(float *)(v11 + 40) = v12
                                   + (float)((float)((float)(v13 - v14)
                                                   * ((float (__fastcall *)(_QWORD, long double, long double))UnityEngine_Time__get_deltaTime)(
                                                       0,
                                                       v5,
                                                       v6))
                                           * 50.0);
          }
        }
        if ( *(_BYTE *)(a1 + 80) != 0 )
          return;
        v19 = *(_QWORD *)(a1 + 64);
        if ( v19 != 0 )
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v19, 0) & 1) != 0 )
            return;
          v20 = *(_QWORD *)(a1 + 64);
          if ( v20 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v20, 1, 0);
            v21 = *(_QWORD *)(a1 + 72);
            if ( v21 != 0 )
            {
              v22 = *(_DWORD *)(a1 + 60);
              *(_DWORD *)(v21 + 40) = *(_DWORD *)(a1 + 56);
              *(_DWORD *)(v21 + 52) = v22;
              Photon_Pun_Demo_SlotRacer_Utils_SplineWalker__ExecutePositioning(v21);
              return;
            }
          }
        }
      }
LABEL_39:
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_Demo_SlotRacer_Utils_SplineWalker__SetPositionOnSpline(v23, v24);
    }
  }
}


// ===== Photon.Pun.Demo.SlotRacer.PlayerControl :: public void .ctor()
// RVA 0x56A30A4-0x56A30C0
void __fastcall Photon_Pun_Demo_SlotRacer_PlayerControl___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 48) = 0x40A0000041A00000LL;
  Photon_Pun_MonoBehaviourPun___ctor();
}


// ===== Photon.Pun.Demo.SlotRacer.PlayerControl :: private bool <Start>b__12_0()
// RVA 0x56A30C0-0x56A30F0
__int64 __fastcall Photon_Pun_Demo_SlotRacer_PlayerControl___Start_b__12_0(__int64 a1)
{
  __int64 photonView; // x0
  __int64 v2; // x2
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  __int64 v9; // x0

  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( photonView != 0 )
    return (int)Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
                  *(_QWORD *)(photonView + 128),
                  0,
                  v2,
                  v3,
                  v4,
                  v5,
                  v6,
                  v7) >= 0;
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12__System_IDisposable_Dispose(v9);
}


// ===== PlayerControl.<Start> :: private void System.IDisposable.Dispose()
// RVA 0x56A30F0-0x56A30F4
void Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12__System_IDisposable_Dispose()
{
  ;
}


// ===== PlayerControl.<Start> :: private bool MoveNext()
// RVA 0x56A30F4-0x56A3210
__int64 __fastcall Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12__MoveNext(__int64 a1)
{
  int v2; // w22
  __int64 v3; // x20
  __int64 photonView; // x0
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  unsigned int PlayerNumber; // w0
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v15; // x0

  if ( (unk_6E3FA79 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_SlotRacer_PlayerControl__Start_b__12_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitUntil_TypeInfo);
    unk_6E3FA79 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_bool____ctor)(
      v12,
      v3,
      M_Method_Photon_Pun_Demo_SlotRacer_PlayerControl__Start_b__12_0__,
      0);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitUntil_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_WaitUntil___ctor)(v13, v12, 0);
    *(_QWORD *)(a1 + 24) = v13;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v13);
    *(_DWORD *)(a1 + 16) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != 0 )
  {
    photonView = Photon_Pun_MonoBehaviourPun__get_photonView(v3);
    if ( photonView != 0 )
    {
      PlayerNumber = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
                       *(_QWORD *)(photonView + 128),
                       0,
                       v5,
                       v6,
                       v7,
                       v8,
                       v9,
                       v10);
      Photon_Pun_Demo_SlotRacer_PlayerControl__SetupCarOnTrack(v3, PlayerNumber);
      return v2 == 0;
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12__System_Collections_Generic_IEnumerator_System_Object__get_Current(v15);
}


// ===== PlayerControl.<Start> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x56A3210-0x56A3218
__int64 __fastcall Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PlayerControl.<Start> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56A3218-0x56A3250
__int64 Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PlayerControl.<Start> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x56A3250-0x56A3258
__int64 __fastcall Photon_Pun_Demo_SlotRacer_PlayerControl__Start_d__12__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


