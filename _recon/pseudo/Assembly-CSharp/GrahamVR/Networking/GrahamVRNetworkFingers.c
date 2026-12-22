// ===== GrahamVR.Networking.GrahamVRNetworkFingers :: private void Awake()
// RVA 0x30D757C-0x30D7744
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkFingers__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 *v5; // x20
  __int64 v6; // t1
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x11
  __int64 v11; // x0

  if ( (unk_6E3526A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRFingerPoser___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Component__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3526A = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                           a1,
                           1,
                           M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRFingerPoser___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v2 != 0 )
    {
      v6 = *(_QWORD *)(v2 + 88);
      v5 = (__int64 *)(v2 + 88);
      v4 = v6;
      if ( v6 != 0
        || (v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Component__TypeInfo),
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v7,
              M_Method_System_Collections_Generic_List_Component___ctor__),
            *v5 = v7,
            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v5, v7),
            v4 = *v5,
            *v5 != 0) )
      {
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                   v4,
                   a1,
                   M_Method_System_Collections_Generic_List_Component__Contains__);
        if ( (result & 1) != 0 )
          return result;
        v8 = *v5;
        if ( *v5 != 0 )
        {
          v9 = *(_QWORD *)(v8 + 16);
          ++*(_DWORD *)(v8 + 28);
          if ( v9 != 0 )
          {
            v10 = *(int *)(v8 + 24);
            if ( (unsigned int)v10 < *(_DWORD *)(v9 + 24) )
            {
              *(_DWORD *)(v8 + 24) = v10 + 1;
              *(_QWORD *)(v9 + 8 * v10 + 32) = a1;
              JUMPOUT(0x2D838E4);
            }
            JUMPOUT(0x3B01FFC);
          }
        }
      }
    }
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkFingers__OnEnable(v11);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkFingers :: private void OnEnable()
// RVA 0x30D7744-0x30D7844
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkFingers__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x10
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x9
  _DWORD *v6; // x10
  __int64 v7; // x21
  __int64 v8; // x8
  unsigned __int64 v9; // x22
  __int64 v10; // x20
  __int64 v11; // x0

  v1 = result;
  if ( (unk_6E3526B & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3526B = 1;
  }
  v2 = *(_QWORD *)(v1 + 48);
  if ( v2 == 0 )
    goto LABEL_20;
  v3 = *(_QWORD *)(v2 + 24);
  if ( (int)v3 >= 1 )
  {
    v4 = (unsigned int)v3 & ~((int)v3 >> 31);
    v5 = (unsigned int)*(_QWORD *)(v2 + 24);
    v6 = (_DWORD *)(v2 + 32);
    while ( v5 != 0 )
    {
      --v4;
      --v5;
      *v6++ = 0;
      if ( v4 == 0 )
        goto LABEL_8;
    }
    goto LABEL_19;
  }
LABEL_8:
  v7 = *(_QWORD *)(v1 + 40);
  if ( v7 == 0 )
  {
LABEL_20:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkFingers__Active(v11);
  }
  v8 = *(_QWORD *)(v7 + 24);
  if ( (int)v8 >= 1 )
  {
    v9 = 0;
    while ( v9 < (unsigned int)v8 )
    {
      v10 = *(_QWORD *)(v7 + 32 + 8 * v9);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v10 == 0 )
          goto LABEL_20;
        result = GrahamVR_GrahamVRFingerPoser__SetRemoteCurls(v10, *(_QWORD *)(v1 + 48));
      }
      LODWORD(v8) = *(_DWORD *)(v7 + 24);
      if ( (__int64)++v9 >= (int)v8 )
        return result;
    }
LABEL_19:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_20;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkFingers :: private GrahamVRFingerPoser Active()
// RVA 0x30D7844-0x30D7910
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkFingers__Active(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  unsigned __int64 v4; // x21
  __int64 v5; // x19
  __int64 v7; // x0

  if ( (unk_6E3526C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3526C = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 == 0 )
  {
LABEL_16:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkFingers__OnPhotonSerializeView(v7);
  }
  v3 = *(_QWORD *)(v2 + 24);
  if ( (int)v3 >= 1 )
  {
    v4 = 0;
    while ( v4 < (unsigned int)v3 )
    {
      v5 = *(_QWORD *)(v2 + 32 + 8 * v4);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
      {
        if ( v5 == 0 )
          goto LABEL_16;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(v5, 0) & 1) != 0 )
          return v5;
      }
      LODWORD(v3) = *(_DWORD *)(v2 + 24);
      if ( (__int64)++v4 >= (int)v3 )
        return 0;
    }
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_16;
  }
  return 0;
}


// ===== GrahamVR.Networking.GrahamVRNetworkFingers :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x30D7910-0x30D7C50
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkFingers__OnPhotonSerializeView(
        __int64 a1,
        __int64 a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        double a17,
        double a18,
        double a19,
        double a20)
{
  _DWORD *v20; // x21
  _DWORD *Curls; // x20
  __int64 v22; // x0
  __int64 result; // x0
  float v24; // s0
  __int64 v25; // x10
  __int64 v26; // x9
  __int64 v27; // x8
  __int64 v28; // x10
  __int64 v29; // x22
  __int64 v30; // x8
  unsigned __int64 v31; // x23
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x21
  unsigned __int64 v35; // x23
  float v36; // s0
  float v37; // s1
  float v38; // s1
  float v39; // s15
  double v40; // d8
  double v41; // d0
  double v42; // d0
  __int64 v43; // x8
  double v44; // d1
  int v45; // w8
  unsigned __int64 v46; // x9
  __int64 v47; // x0

  if ( (unk_6E3526D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3526D = 1;
  }
  if ( a2 == 0 )
    goto LABEL_58;
  if ( *(_BYTE *)(a2 + 36) != 0 )
  {
    v20 = (_DWORD *)GrahamVR_Networking_GrahamVRNetworkFingers__Active(a1);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) == 0 )
    {
      Curls = *(_DWORD **)(a1 + 48);
LABEL_28:
      v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 6);
      if ( Curls != nullptr )
      {
        v34 = v33;
        v35 = 0;
        while ( 1 )
        {
          if ( v35 >= (unsigned int)Curls[6] )
            goto LABEL_57;
          v36 = *(float *)&Curls[v35 + 8];
          if ( v36 <= 1.0 )
            v37 = *(float *)&Curls[v35 + 8];
          else
            v37 = 1.0;
          v38 = v37 * 255.0;
          if ( v36 >= 0.0 )
            v39 = v38;
          else
            v39 = 0.0;
          if ( byte_6E346A5[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E346A5[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v40 = v39;
          ((void (__fastcall *)(double *, double))modf)(&a20, v39);
          if ( v39 >= 0.0 )
          {
            if ( v41 != 0.5 )
            {
              v42 = floor(v40 + 0.5);
              goto LABEL_51;
            }
            v42 = a20;
            v43 = (__int64)a20;
            v44 = a20 + 1.0;
          }
          else
          {
            if ( v41 != -0.5 )
            {
              v42 = ceil(v40 + -0.5);
              goto LABEL_51;
            }
            v42 = a20;
            v43 = (__int64)a20;
            v44 = a20 + -1.0;
          }
          if ( (v43 & 1) != 0 )
            v42 = v44;
LABEL_51:
          if ( v34 == 0 )
            goto LABEL_58;
          if ( v35 >= *(unsigned int *)(v34 + 24) )
            goto LABEL_57;
          v45 = (int)v42;
          v46 = v34 + v35++;
          if ( v42 == INFINITY )
            LOBYTE(v45) = 0;
          *(_BYTE *)(v46 + 32) = v45;
          if ( v35 == 6 )
            JUMPOUT(0x5684CD4);
        }
      }
      goto LABEL_58;
    }
    if ( v20 != nullptr )
    {
      Curls = GrahamVR_GrahamVRFingerPoser__GetCurls(v20);
      goto LABEL_28;
    }
LABEL_58:
    v47 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkFingers___ctor(v47);
  }
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, M_byte___TypeInfo);
  if ( result != 0 && *(_DWORD *)(result + 24) == 6 )
  {
    v25 = *(_QWORD *)(a1 + 48);
    if ( v25 == 0 )
      goto LABEL_58;
    v26 = *(unsigned int *)(v25 + 24);
    v27 = 0;
    v28 = v25 + 32;
    do
    {
      if ( v26 == v27 )
        goto LABEL_57;
      LOBYTE(v24) = *(_BYTE *)(result + 32 + v27);
      v24 = (float)LODWORD(v24) / 255.0;
      *(float *)(v28 + 4 * v27++) = v24;
    }
    while ( v27 != 6 );
    v29 = *(_QWORD *)(a1 + 40);
    if ( v29 == 0 )
      goto LABEL_58;
    v30 = *(_QWORD *)(v29 + 24);
    if ( (int)v30 >= 1 )
    {
      v31 = 0;
      while ( v31 < (unsigned int)v30 )
      {
        v32 = *(_QWORD *)(v29 + 32 + 8 * v31);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0);
        if ( (result & 1) != 0 )
        {
          if ( v32 == 0 )
            goto LABEL_58;
          result = GrahamVR_GrahamVRFingerPoser__SetRemoteCurls(v32, *(_QWORD *)(a1 + 48));
        }
        LODWORD(v30) = *(_DWORD *)(v29 + 24);
        if ( (__int64)++v31 >= (int)v30 )
          return result;
      }
LABEL_57:
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_58;
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkFingers :: public void .ctor()
// RVA 0x30D7C50-0x30D7CEC
void __fastcall GrahamVR_Networking_GrahamVRNetworkFingers___ctor(__int64 a1)
{
  if ( (unk_6E3526E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRFingerPoser___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3526E = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_GrahamVR_GrahamVRFingerPoser___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 6);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  JUMPOUT(0x568A750);
}


