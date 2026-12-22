// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public static GrahamVRBtmDismember get_Instance()
// RVA 0x2F4DA74-0x2F4DACC
__int64 GrahamVR_BTM_GrahamVRBtmDismember__get_Instance()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[455] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    byte_6E346A5[455] = 1;
  }
  v0 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static void set_Instance(GrahamVRBtmDismember value)
// RVA 0x2F4DACC-0x2F4DB2C
void __fastcall GrahamVR_BTM_GrahamVRBtmDismember__set_Instance(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E346A5[456] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    byte_6E346A5[456] = 1;
  }
  v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void Awake()
// RVA 0x2F4DB2C-0x2F4DBEC
void __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (byte_6E346A5[457] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmRoundManager___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    byte_6E346A5[457] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E348C1 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    unk_6E348C1 = 1;
  }
  v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v3 = *(_QWORD *)(v2 + 184);
  *(_QWORD *)(v3 + 8) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 8, a1);
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmRoundManager___);
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void OnEnable()
// RVA 0x2F4DBEC-0x2F4DDD4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__OnEnable(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x0

  if ( (byte_6E346A5[458] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int____int____string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmRoundManager___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnKilled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnRoundEnded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnRoundStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[458] = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmRoundManager___);
    *(_QWORD *)(a1 + 56) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v3);
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 56);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__int__TypeInfo);
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int__int____ctor)(
           v7,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnKilled__,
           0);
    if ( v6 == 0 )
      goto LABEL_15;
    GrahamVR_BTM_GrahamVRBtmRoundManager__add_PlayerKilled(v6, v7, 0);
    v9 = *(_QWORD *)(a1 + 56);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
           v10,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnRoundEnded__,
           0);
    if ( v9 == 0 )
      goto LABEL_15;
    GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundEnded(v9, v10, 0);
    v11 = *(_QWORD *)(a1 + 56);
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int____int____string__TypeInfo);
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object__object____ctor)(
           v12,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnRoundStarted__,
           0);
    if ( v11 != 0 )
    {
      return GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundStarted(v11, v12, 0);
    }
    else
    {
LABEL_15:
      v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
      return GrahamVR_BTM_GrahamVRBtmDismember__OnDisable(v13);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void OnDisable()
// RVA 0x2F4DDD4-0x2F4DF58
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0

  if ( (byte_6E346A5[459] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int____int____string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnKilled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnRoundEnded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnRoundStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[459] = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 56);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__int__TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int__int____ctor)(
           v5,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnKilled__,
           0);
    if ( v4 == 0 )
      goto LABEL_11;
    GrahamVR_BTM_GrahamVRBtmRoundManager__remove_PlayerKilled(v4, v5, 0);
    v7 = *(_QWORD *)(a1 + 56);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
           v8,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnRoundEnded__,
           0);
    if ( v7 == 0 )
      goto LABEL_11;
    GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundEnded(v7, v8, 0);
    v9 = *(_QWORD *)(a1 + 56);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int____int____string__TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object__object____ctor)(
           v10,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmDismember_OnRoundStarted__,
           0);
    if ( v9 != 0 )
    {
      return GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundStarted(v9, v10, 0);
    }
    else
    {
LABEL_11:
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
      return GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(v11);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public int MaskOf(int actor)
// RVA 0x2F4DF58-0x2F4DFD0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(
        __int64 a1,
        unsigned int a2,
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
  __int64 v14; // x0

  if ( (byte_6E346A5[460] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__TryGetValue__);
    byte_6E346A5[460] = 1;
  }
  v12 = *(_QWORD *)(a1 + 48);
  HIDWORD(a10) = 0;
  if ( v12 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_int__int___TryGetValue)(
            v12,
            a2,
            (char *)&a10 + 4,
            M_Method_System_Collections_Generic_Dictionary_int__int__TryGetValue__)
        & 1) != 0 )
      return HIDWORD(a10);
    else
      return 0;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmDismember__Has(v14);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public bool Has(int actor, int part)
// RVA 0x2F4DFD0-0x2F4DFEC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Has(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return ((unsigned int)GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(a1, a2, a3, a4, a5, a6, a7, a8) >> a3) & 1;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public static bool IsLethal(int part)
// RVA 0x2F4DFEC-0x2F4DFFC
bool __fastcall GrahamVR_BTM_GrahamVRBtmDismember__IsLethal(int a1)
{
  return (a1 & 0xFFFFFFFE) == 4;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public int DamageOf(int actor)
// RVA 0x2F4DFFC-0x2F4E02C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__DamageOf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // w0
  int8x16_t v9; // q2

  v8 = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(a1, a2, a3, a4, a5, a6, a7, a8);
  v9.n128_u64[0] = 0x100000001LL;
  v9.n128_u64[1] = 0x100000001LL;
  return (unsigned int)vaddvq_s32(vandq_s8(vshlq_u32(vdupq_n_s32(v8), unk_1131510), v9));
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void RequestRip(int victim, int part, int hand = -1)
// RVA 0x2F4E02C-0x2F4E240
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RequestRip(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v16; // x22
  __int64 result; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x23
  __int64 v28; // x20
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (byte_6E346A5[461] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_RequestRip);
    byte_6E346A5[461] = 1;
  }
  v16 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
  if ( (result & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 56);
    if ( result == 0 )
      goto LABEL_23;
    if ( (*(_BYTE *)(result + 120) & 1) != 0 )
    {
      result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster();
      if ( (result & 1) != 0 )
      {
        result = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(a1, a2, v18, v19, v20, v21, v22, v23);
        if ( (((unsigned int)result >> a3) & 1) == 0 )
        {
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
          v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
          HIDWORD(a12) = a2;
          v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
          if ( v25 != 0 )
          {
            v27 = v26;
            if ( v26 != 0 )
            {
              v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
              if ( v26 == 0 )
                goto LABEL_25;
            }
            if ( *(_DWORD *)(v25 + 24) == 0 )
              goto LABEL_24;
            *(_QWORD *)(v25 + 32) = v27;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v27);
            LODWORD(a12) = a3;
            v26 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
            v28 = v26;
            if ( v26 != 0 )
            {
              v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
              if ( v26 == 0 )
                goto LABEL_25;
            }
            if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
              goto LABEL_24;
            *(_QWORD *)(v25 + 40) = v28;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 40, v28);
            HIDWORD(a10) = a4;
            v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
            v29 = v26;
            if ( v26 != 0 )
            {
              v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
              if ( v26 == 0 )
                goto LABEL_25;
            }
            if ( *(_DWORD *)(v25 + 24) <= 2u )
            {
LABEL_24:
              v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
LABEL_25:
              v30 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v26);
              v31 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v30, 0);
              return GrahamVR_BTM_GrahamVRBtmDismember__RPC_RequestRip(v31);
            }
            *(_QWORD *)(v25 + 48) = v29;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 48, v29);
            if ( v24 != 0 )
              return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                       v24,
                       StringLiteral_RPC_RequestRip,
                       2,
                       v25,
                       0);
          }
LABEL_23:
          v26 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_24;
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void RPC_RequestRip(int victim, int part, int hand, PhotonMessageInfo info)
// RVA 0x2F4E240-0x2F4E550
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RPC_RequestRip(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  unsigned int v20; // w22
  __int64 v21; // x24
  int v22; // w24
  _BOOL4 v23; // w27
  int8x16_t v24; // q2
  __int64 v25; // x24
  __int64 v26; // x25
  __int64 v27; // x0
  __int64 v28; // x26
  __int64 v29; // x23
  __int64 v30; // x23
  __int64 v31; // x23
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x1

  if ( (byte_6E346A5[462] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Ripped);
    byte_6E346A5[462] = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  if ( (result & 1) != 0 && a3 <= 5 )
  {
    v18 = *(_QWORD *)(a5 + 8);
    if ( v18 != 0 )
    {
      v19 = *(_QWORD *)(a1 + 56);
      if ( v19 == 0 )
        goto LABEL_24;
      if ( (*(_BYTE *)(v19 + 120) & 1) != 0 )
      {
        v20 = *(_DWORD *)(v18 + 24);
        v21 = *(_QWORD *)(v19 + 152);
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                   *(_QWORD *)(v19 + 160),
                   v20,
                   M_Method_System_Array_IndexOf_int___);
        if ( (result & 0x80000000) == 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                     v21,
                     a2,
                     M_Method_System_Array_IndexOf_int___);
          if ( (result & 0x80000000) == 0 )
          {
            result = GrahamVR_BTM_GrahamVRBtmDismember__ConfirmedMask(a1, a2);
            if ( ((unsigned int)result & (1 << a3)) == 0 )
            {
              v22 = GrahamVR_BTM_GrahamVRBtmDismember__ConfirmedMask(a1, a2);
              if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
              if ( (a3 & 0x7FFFFFFE) == 4 )
              {
                v23 = true;
              }
              else
              {
                v24.n128_u64[0] = 0x100000001LL;
                v24.n128_u64[1] = 0x100000001LL;
                v23 = vaddvq_s32(vandq_s8(vshlq_u32(vdupq_n_s32(v22 | (unsigned int)(1 << a3)), unk_1131510), v24)) >= *(_DWORD *)(a1 + 40);
              }
              v25 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
              v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
              HIDWORD(a12) = a2;
              v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
              if ( v26 != 0 )
              {
                v28 = v27;
                ((void (__fastcall *)(__int64, __int64))unk_296A450)(v26, v27);
                ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v26, 0, v28);
                LODWORD(a12) = a3;
                v29 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
                ((void (__fastcall *)(__int64, __int64))unk_296A450)(v26, v29);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v26, 1, v29);
                HIDWORD(a10) = v20;
                v30 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
                ((void (__fastcall *)(__int64, __int64))unk_296A450)(v26, v30);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v26, 2, v30);
                LOBYTE(a10) = v23;
                v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
                ((void (__fastcall *)(__int64, __int64))unk_296A450)(v26, v31);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v26, 3, v31);
                HIDWORD(a9) = a4;
                v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
                ((void (__fastcall *)(__int64, __int64))unk_296A450)(v26, v32);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v26, 4, v32);
                if ( v25 != 0 )
                {
                  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                             v25,
                             StringLiteral_RPC_Ripped,
                             0,
                             v26,
                             0);
                  if ( !v23 )
                    return result;
                  v33 = *(_QWORD *)(a1 + 56);
                  if ( v33 != 0 )
                    return GrahamVR_BTM_GrahamVRBtmRoundManager__MasterKill(v33, a2, v20, 0);
                }
              }
LABEL_24:
              v34 = ((__int64 (*)(void))unk_2D83BE0)();
              return GrahamVR_BTM_GrahamVRBtmDismember__ConfirmedMask(v34, v35);
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private int ConfirmedMask(int actor)
// RVA 0x2F4E550-0x2F4E5C8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__ConfirmedMask(
        __int64 a1,
        unsigned int a2,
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
  __int64 v14; // x0

  if ( (byte_6E346A5[471] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__TryGetValue__);
    byte_6E346A5[471] = 1;
  }
  v12 = *(_QWORD *)(a1 + 80);
  HIDWORD(a10) = 0;
  if ( v12 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_int__int___TryGetValue)(
            v12,
            a2,
            (char *)&a10 + 4,
            M_Method_System_Collections_Generic_Dictionary_int__int__TryGetValue__)
        & 1) != 0 )
      return HIDWORD(a10);
    else
      return 0;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmDismember__RequestBlastWound(v14);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void RequestBlastWound(int part)
// RVA 0x2F4E5C8-0x2F4E744
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RequestBlastWound(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int LocalActor; // w0
  __int64 v13; // x22
  unsigned int v14; // w21
  __int64 result; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (byte_6E346A5[463] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_RequestBlast);
    byte_6E346A5[463] = 1;
  }
  LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
  v13 = *(_QWORD *)(a1 + 56);
  v14 = LocalActor;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
  if ( (result & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 56);
    if ( result == 0 )
      goto LABEL_17;
    if ( (*(_BYTE *)(result + 120) & 1) != 0 )
    {
      result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor();
      if ( (result & 1) != 0 )
      {
        result = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(a1, v14, v16, v17, v18, v19, v20, v21);
        if ( (((unsigned int)result >> a2) & 1) == 0 )
        {
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
          v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
          HIDWORD(a10) = a2;
          v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          if ( v23 != 0 )
          {
            v25 = v24;
            if ( v24 != 0 )
            {
              v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
              if ( v24 == 0 )
                goto LABEL_19;
            }
            if ( *(_DWORD *)(v23 + 24) == 0 )
            {
LABEL_18:
              v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_19:
              v26 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
              v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v26, 0);
              return GrahamVR_BTM_GrahamVRBtmDismember__RPC_RequestBlast(v27);
            }
            *(_QWORD *)(v23 + 32) = v25;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v25);
            if ( v22 != 0 )
              return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                       v22,
                       StringLiteral_RPC_RequestBlast,
                       2,
                       v23,
                       0);
          }
LABEL_17:
          v24 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_18;
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void RPC_RequestBlast(int part, PhotonMessageInfo info)
// RVA 0x2F4E744-0x2F4EA34
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RPC_RequestBlast(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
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
  __int64 result; // x0
  __int64 v16; // x8
  __int64 v17; // x9
  unsigned int v18; // w20
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  int v31; // w22
  _BOOL4 v32; // w25
  int8x16_t v33; // q2
  __int64 v34; // x22
  __int64 v35; // x23
  __int64 v36; // x0
  __int64 v37; // x24
  __int64 v38; // x21
  __int64 v39; // x21
  __int64 v40; // x21
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (byte_6E346A5[464] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Ripped);
    byte_6E346A5[464] = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  if ( (result & 1) != 0 && a2 <= 5 )
  {
    v16 = *(_QWORD *)(a3 + 8);
    if ( v16 != 0 )
    {
      v17 = *(_QWORD *)(a1 + 56);
      if ( v17 == 0 )
        goto LABEL_23;
      if ( (*(_BYTE *)(v17 + 120) & 1) != 0 )
      {
        v18 = *(_DWORD *)(v16 + 24);
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                   *(_QWORD *)(v17 + 152),
                   v18,
                   M_Method_System_Array_IndexOf_int___);
        if ( (result & 0x80000000) == 0 )
        {
          result = GrahamVR_BTM_GrahamVRBtmDismember__ConfirmedMask(a1, v18, v19, v20, v21, v22, v23, v24);
          if ( ((unsigned int)result & (1 << a2)) == 0 )
          {
            v31 = GrahamVR_BTM_GrahamVRBtmDismember__ConfirmedMask(a1, v18, v25, v26, v27, v28, v29, v30);
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
            if ( (a2 & 0x7FFFFFFE) == 4 )
            {
              v32 = true;
            }
            else
            {
              v33.n128_u64[0] = 0x100000001LL;
              v33.n128_u64[1] = 0x100000001LL;
              v32 = vaddvq_s32(vandq_s8(vshlq_u32(vdupq_n_s32(v31 | (unsigned int)(1 << a2)), unk_1131510), v33)) >= *(_DWORD *)(a1 + 40);
            }
            v34 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
            v35 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
            HIDWORD(a12) = v18;
            v36 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
            if ( v35 != 0 )
            {
              v37 = v36;
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v35, v36);
              ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v35, 0, v37);
              LODWORD(a12) = a2;
              v38 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v35, v38);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v35, 1, v38);
              HIDWORD(a10) = -1;
              v39 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v35, v39);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v35, 2, v39);
              LOBYTE(a10) = v32;
              v40 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v35, v40);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v35, 3, v40);
              HIDWORD(a9) = -1;
              v41 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v35, v41);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v35, 4, v41);
              if ( v34 != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                           v34,
                           StringLiteral_RPC_Ripped,
                           0,
                           v35,
                           0);
                if ( !v32 )
                  return result;
                v42 = *(_QWORD *)(a1 + 56);
                if ( v42 != 0 )
                  return GrahamVR_BTM_GrahamVRBtmRoundManager__MasterKill(v42, v18, 0xFFFFFFFFLL, 0);
              }
            }
LABEL_23:
            v43 = ((__int64 (*)(void))unk_2D83BE0)();
            return GrahamVR_BTM_GrahamVRBtmDismember__RPC_Ripped(v43);
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void RPC_Ripped(int victim, int part, int killer, bool dead, int hand, PhotonMessageInfo info)
// RVA 0x2F4EA34-0x2F4EC7C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RPC_Ripped(
        _QWORD *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x0
  __int64 v17; // x25
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  int v24; // w0
  __int64 v25; // x25
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  int v32; // w0
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x0
  int v36; // w1
  _QWORD **v37; // x21
  __int64 v38; // x0
  _QWORD *v39; // x21
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x1
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5

  if ( (byte_6E346A5[465] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Add__);
    byte_6E346A5[465] = 1;
  }
  v14 = *(_QWORD *)(a7 + 8);
  if ( v14 == 0
    || ((result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Player__get_IsMasterClient)(v14, 0)) & 1) != 0 )
  {
    if ( (a5 & 1) != 0 )
    {
      v16 = a1[9];
      if ( v16 == 0 )
        goto LABEL_17;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Add)(
        v16,
        a2,
        M_Method_System_Collections_Generic_HashSet_int__Add__);
    }
    GrahamVR_BTM_GrahamVRBtmDismember__Effects(a1, a2, a3, a4, a6, a5 & 1);
    v17 = a1[6];
    v24 = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf((__int64)a1, a2, v18, v19, v20, v21, v22, v23);
    if ( v17 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___set_Item)(
        v17,
        a2,
        v24 | (unsigned int)(1 << a3),
        M_Method_System_Collections_Generic_Dictionary_int__int__set_Item__);
      v25 = a1[10];
      v32 = GrahamVR_BTM_GrahamVRBtmDismember__ConfirmedMask((__int64)a1, a2, v26, v27, v28, v29, v30, v31);
      if ( v25 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___set_Item)(
          v25,
          a2,
          v32 | (unsigned int)(1 << a3),
          M_Method_System_Collections_Generic_Dictionary_int__int__set_Item__);
        v33 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v33 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        }
        v34 = *(_QWORD *)(*(_QWORD *)(v33 + 184) + 24LL);
        if ( v34 != 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v34 + 24))(
            *(_QWORD *)(v34 + 64),
            a2,
            a3,
            a5 & 1,
            a6,
            a4,
            *(_QWORD *)(v34 + 40));
LABEL_14:
        result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
        if ( (_DWORD)result == a2 )
          return GrahamVR_BTM_GrahamVRBtmDismember__OnLocalLimbLost();
        return result;
      }
    }
LABEL_17:
    v35 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v36 != 1 )
    {
      v40 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
      v41 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v40);
      return GrahamVR_BTM_GrahamVRBtmDismember__Effects(v41, v42, v43, v44, v45, v46);
    }
    v37 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
    v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v38, **v37) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v37;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v39 = *v37;
    ((void (*)(void))__cxa_end_catch)();
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Debug__LogException)(v39, 0);
    goto LABEL_14;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void Effects(int victim, int part, int killer, int hand, bool dead)
// RVA 0x2F4EC7C-0x2F4F938
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Effects(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v20; // x0
  __int64 v21; // x26
  __int64 PlayerByActorId; // x24
  __int64 result; // x0
  __int64 v24; // x0
  __int64 ActiveIk; // x28
  char v26; // w0
  __int64 v27; // x8
  __int64 v28; // x23
  __int64 v29; // x8
  __int64 v30; // x27
  __int64 v31; // x23
  __int64 v32; // x26
  __int64 v33; // x23
  __int64 v34; // x0
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s9
  float v39; // s10
  float v40; // s8
  float v41; // s1
  float v42; // s9
  float v43; // s2
  float v44; // s10
  unsigned int v45; // w26
  float v46; // s11
  float v47; // s12
  float v48; // s13
  float *v49; // x8
  float v50; // s14
  float v51; // s13
  float v52; // s11
  float v53; // s12
  __int64 v54; // x23
  float v55; // s2
  float v56; // s0
  float v57; // s1
  float v58; // s2
  float v59; // s0
  float v60; // s1
  float v61; // s2
  float *v62; // x8
  float v63; // s0
  float v64; // s8
  float v65; // s9
  float v66; // s10
  float *v67; // x8
  __int64 v68; // x29
  bool v69; // w20
  float v70; // s11
  float v71; // s1
  float v72; // s12
  float v73; // s2
  float v74; // s13
  char v75; // w25
  char v76; // w23
  unsigned int v77; // w20
  __int64 v78; // x19
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x19
  __int64 v82; // x20
  float v83; // s11
  float v84; // s1
  float v85; // s12
  float v86; // s2
  float v87; // s13
  __int64 v88; // x19
  float v89; // s0
  float v90; // s1
  float v91; // s2
  float v92; // s11
  float v93; // s1
  float v94; // s12
  float v95; // s2
  float v96; // s13
  unsigned int v97; // w27
  __int64 v98; // x0
  int v99; // w22
  __int64 v100; // x25
  char HasFist; // w26
  unsigned int v102; // w26
  float v103; // s11
  float v104; // s1
  float v105; // s12
  float v106; // s2
  float v107; // s13
  __int64 v108; // x22
  __int64 v109; // x22
  __int64 v110; // x23
  long double v111; // q0
  float v112; // s11
  float v113; // s1
  float v114; // s12
  float v115; // s2
  float v116; // s13
  long double v117; // q0
  float v118; // s1
  float v119; // s2
  float v120; // s3
  __int64 v121; // x19
  __int64 v122; // x0
  __int64 v123; // x8
  __int64 v124; // x1
  __int64 v125; // x2
  __int64 v126; // x9
  __int64 v127; // x10
  __int64 v128; // x0
  float v129; // s1
  __int64 v130; // x24
  __int64 v131; // x0
  bool v132; // w8
  __int64 v133; // x0
  __int64 v134; // x8
  __int64 v135; // x10
  __int64 v136; // x8
  __int64 v137; // x8
  __int64 v138; // x0
  char v139; // [xsp+0h] [xbp+0h]
  unsigned int v140; // [xsp+4h] [xbp+4h]
  __int64 v141; // [xsp+8h] [xbp+8h]

  if ( (byte_6E346A5[468] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_Piece_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_int__int__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Stump);
    byte_6E346A5[468] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v21 = **(_QWORD **)(v20 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  PlayerByActorId = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) != 0 )
  {
    if ( v21 == 0 )
      goto LABEL_149;
    PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v21, a2, 0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
  if ( (result & 1) == 0 )
    return result;
  v140 = a5;
  HIDWORD(a14) = a2;
  if ( PlayerByActorId == 0 )
    goto LABEL_149;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
  ActiveIk = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(v24, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(ActiveIk, 0);
  LODWORD(a14) = a4;
  if ( (v26 & 1) == 0 )
    goto LABEL_28;
  if ( ActiveIk == 0 )
    goto LABEL_149;
  v27 = *(_QWORD *)(ActiveIk + 64);
  if ( v27 == 0 )
    goto LABEL_149;
  v28 = *(_QWORD *)(v27 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v28, 0) & 1) != 0 )
  {
    v29 = *(_QWORD *)(ActiveIk + 64);
    if ( v29 == 0 )
      goto LABEL_149;
    v30 = *(_QWORD *)(v29 + 24);
  }
  else
  {
LABEL_28:
    v31 = *(_QWORD *)(PlayerByActorId + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v30 = (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0) & 1) != 0
        ? *(_QWORD *)(PlayerByActorId + 48)
        : ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
  }
  v32 = v30;
  if ( a3 != 5 )
  {
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    v32 = GrahamVR_BTM_GrahamVRBtmDismember__VisibleBone(v33, ActiveIk, a3);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0) & 1) != 0 )
    v34 = v32;
  else
    v34 = v30;
  if ( v34 == 0 )
    goto LABEL_149;
  v139 = a6;
  v141 = v34;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v34, 0);
  if ( v30 == 0 )
    goto LABEL_149;
  v38 = v36;
  v39 = v37;
  v40 = v35 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v30, 0);
  v42 = v38 - v41;
  v44 = v39 - v43;
  v45 = a3;
  v46 = v40 * v40;
  v47 = v42 * v42;
  v48 = v44 * v44;
  if ( a3 == 4 || (float)(v48 + (float)(v46 + v47)) < 0.0001 )
  {
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v49 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v50 = v48 + (float)(v46 + v47);
    v51 = v49[8];
    v52 = v49[6];
    v53 = v49[7];
    if ( v50 <= 0.0001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
        v49 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      v59 = *v49;
      v60 = v49[1];
      v61 = v49[2];
      v54 = v141;
    }
    else
    {
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      v54 = v141;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v55 = sqrtf(v50);
      if ( v55 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v62 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v56 = *v62;
        v57 = v62[1];
        v58 = v62[2];
      }
      else
      {
        v56 = v40 / v55;
        v57 = v42 / v55;
        v58 = v44 / v55;
      }
      v59 = v56 * 0.3;
      v60 = v57 * 0.3;
      v61 = v58 * 0.3;
    }
    v40 = v52 + v59;
    v42 = v53 + v60;
    v44 = v51 + v61;
  }
  else
  {
    v54 = v141;
  }
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v63 = sqrtf((float)(v44 * v44) + (float)((float)(v40 * v40) + (float)(v42 * v42)));
  if ( v63 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v67 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v64 = *v67;
    v65 = v67[1];
    v66 = v67[2];
  }
  else
  {
    v64 = v40 / v63;
    v65 = v42 / v63;
    v66 = v44 / v63;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v68 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(HIDWORD(a14), 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v68, 0) & 1) == 0
    && *(_BYTE *)(a1 + 124) == 0 )
  {
    v69 = a3 == 5;
    v70 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0);
    v72 = v71;
    v74 = v73;
    v75 = v140 == 0 || v69;
    v76 = v140 == 1 || v69;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    GrahamVR_BTM_GrahamVRBtmBloodSplash__Splash(a14, HIDWORD(a14), v139 & 1, v75, v76, v70, v72, v74);
    v54 = v141;
    a3 = v45;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v68, 0) & 1) == 0 )
  {
    if ( a3 != 5 )
    {
      result = GrahamVR_BTM_GrahamVRBtmDismember__SpawnPiece(
                 a1,
                 PlayerByActorId,
                 ActiveIk,
                 a3,
                 v54,
                 (unsigned int)a14,
                 v140,
                 v64,
                 v65,
                 v66);
      v102 = HIDWORD(a14);
      if ( (result & 1) == 0 )
      {
        v103 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0);
        v105 = v104;
        v107 = v106;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreFX__Burst(110, 0, 0, v103, v105, v107, v64, v65, v66, 1.4);
        v108 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v108, StringLiteral_BTM_Stump, 0);
        if ( v108 != 0 )
        {
          v109 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v108, 0);
          v110 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v54, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v110, 0) & 1) != 0 )
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v141, 0);
          if ( v109 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v109, v30, 0, 0);
            v111 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v141, 0);
            v112 = *(float *)&v111;
            v114 = v113;
            v116 = v115;
            v117 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
                     0,
                     v64,
                     v65,
                     v66);
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
              v109,
              0,
              v112,
              v114,
              v116,
              *(float *)&v117,
              v118,
              v119,
              v120);
            v121 = *(_QWORD *)(a1 + 104);
            v122 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v109, 0);
            a11 = 0;
            a12 = 0;
            ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, __int64, _QWORD))System_ValueTuple_int__int__object____ctor)(
              &a11,
              v102,
              a3,
              v122,
              M_Method_System_ValueTuple_int__int__GameObject___ctor__);
            if ( v121 != 0 )
            {
              v123 = *(_QWORD *)(v121 + 16);
              v124 = a11;
              v125 = a12;
              v126 = M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___Add__;
              ++*(_DWORD *)(v121 + 28);
              if ( v123 != 0 )
              {
                v127 = *(int *)(v121 + 24);
                if ( (unsigned int)v127 >= *(_DWORD *)(v123 + 24) )
                {
                  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____AddWithResize)(
                    v121,
                    v124,
                    v125,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v126 + 32) + 192LL) + 112LL));
                }
                else
                {
                  v128 = v123 + 16 * v127;
                  *(_DWORD *)(v121 + 24) = v127 + 1;
                  *(_QWORD *)(v128 + 40) = v125;
                  *(_QWORD *)(v128 + 32) = v124;
                  ((void (*)(void))unk_2D838E4)();
                }
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_GrahamVRGoreFX__Spurt(v109, 0, 18.0, 1.5);
                if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0) != 0 )
                {
                  ((void (*)(void))UnityEngine_Transform__get_lossyScale)();
                  return GrahamVR_GrahamVRGoreFX__Wound3D(v109, a3 != 4, 0, v129 * 0.07);
                }
              }
            }
          }
        }
        goto LABEL_149;
      }
      return result;
    }
    v80 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v80 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v81 = **(_QWORD **)(v80 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v81, 0, 0) & 1) != 0 )
    {
      if ( v81 == 0 )
        goto LABEL_149;
      v82 = *(_QWORD *)(v81 + 176);
      v83 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0);
      v85 = v84;
      v87 = v86;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreFX__Sound(v82, 0, v83, v85, v87, 1.0, 0.08, 14.0);
      v88 = *(_QWORD *)(v81 + 192);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0);
      GrahamVR_GrahamVRGoreFX__Sound(v88, 0, v89, v90, v91, 1.0, 0.08, 14.0);
    }
    v92 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0);
    v94 = v93;
    v96 = v95;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRGoreFX__Burst(140, 0, 0, v92, v94, v96, v64, v65, v66, 1.4);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0);
    return GrahamVR_GrahamVRGoreFX__Meat(4, 0, 0);
  }
  if ( a3 == 5 )
  {
    v77 = a14;
    v78 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf((unsigned int)a14, 1, 0);
    v79 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf(v77, 0, 0);
    if ( v68 != 0 )
      return GrahamVR_BTM_GrahamVRBtmGoreBody__Split(v68, v77, v78, v79, 0);
    goto LABEL_149;
  }
  v97 = a14;
  if ( v68 == 0 )
  {
LABEL_149:
    v138 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmDismember__OnLocalLimbLost(v138);
  }
  v98 = GrahamVR_BTM_GrahamVRBtmGoreBody__Rip(v68, a3, 0);
  v99 = HIDWORD(a14);
  v100 = v98;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v100, 0);
  if ( (result & 1) != 0 )
  {
    if ( ((v140 | v97) & 0x80000000) != 0 )
      HasFist = 0;
    else
      HasFist = GrahamVR_BTM_GrahamVRBtmGoreBody__HasFist(v68, v97, v140 == 0, 0);
    v130 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmDismember_Piece_TypeInfo);
    GrahamVR_BTM_GrahamVRBtmDismember_Piece___ctor(v130, 0);
    if ( v100 != 0 )
    {
      v131 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v100, 0);
      if ( v130 != 0 )
      {
        *(_QWORD *)(v130 + 16) = v131;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v130 + 16);
        *(_QWORD *)(v130 + 24) = v100;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v130 + 24, v100);
        *(_DWORD *)(v130 + 32) = v99;
        *(_DWORD *)(v130 + 36) = a3;
        *(_DWORD *)(v130 + 40) = v97;
        *(_BYTE *)(v130 + 44) = v140 == 0;
        *(float *)(v130 + 48) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(a1 + 92);
        v132 = (v97 & 0x80000000) == 0 && (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0) == v97;
        *(_QWORD *)(v130 + 120) = v68;
        *(_BYTE *)(v130 + 81) = v132;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v130 + 120, v68);
        *(_BYTE *)(v130 + 128) = HasFist & 1;
        if ( (HasFist & 1) == 0 )
          *(float *)(v130 + 112) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 6.0;
        v133 = *(_QWORD *)(a1 + 96);
        if ( v133 != 0 )
        {
          v134 = *(_QWORD *)(v133 + 16);
          ++*(_DWORD *)(v133 + 28);
          if ( v134 != 0 )
          {
            v135 = *(int *)(v133 + 24);
            if ( (unsigned int)v135 >= *(_DWORD *)(v134 + 24) )
            {
              result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
            }
            else
            {
              v136 = v134 + 8 * v135;
              *(_DWORD *)(v133 + 24) = v135 + 1;
              *(_QWORD *)(v136 + 32) = v130;
              result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v136 + 32, v130);
            }
            while ( 1 )
            {
              v137 = *(_QWORD *)(a1 + 96);
              if ( v137 == 0 )
                break;
              if ( *(_DWORD *)(v137 + 24) <= *(_DWORD *)(a1 + 88) )
                return result;
              result = GrahamVR_BTM_GrahamVRBtmDismember__SinkPiece(a1, 0);
            }
          }
        }
      }
    }
    goto LABEL_149;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void OnLocalLimbLost(int part)
// RVA 0x2F4F938-0x2F4FAC4
void __fastcall GrahamVR_BTM_GrahamVRBtmDismember__OnLocalLimbLost(__int64 a1, unsigned int a2)
{
  __int64 v3; // x0
  int v4; // w8
  __int64 v5; // x20
  unsigned int v6; // w26
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  int v12; // w8
  __int64 v13; // x0

  if ( (byte_6E346A5[489] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lhand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_left);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_l);
    byte_6E346A5[489] = 1;
  }
  if ( a2 <= 1 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
           0,
           M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics___);
    if ( v3 == 0 )
    {
LABEL_21:
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_22:
      v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
      GrahamVR_BTM_GrahamVRBtmDismember__add_Ripped(v13);
      return;
    }
    v4 = *(_DWORD *)(v3 + 24);
    v5 = v3;
    if ( v4 >= 1 )
    {
      v6 = 0;
      while ( v6 < v4 )
      {
        v7 = v5 + 8LL * (int)v6;
        v8 = *(_QWORD *)(v7 + 32);
        if ( v8 == 0 )
          goto LABEL_21;
        v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v7 + 32), 0);
        if ( v9 == 0 )
          goto LABEL_21;
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v9, 0);
        if ( v10 == 0 )
          goto LABEL_21;
        v11 = v10;
        v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v10, StringLiteral_left, 0);
        if ( (v3 & 1) != 0
          || ((v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(
                      v11,
                      StringLiteral_l,
                      0))
            & 1) != 0 )
        {
          v12 = 1;
        }
        else
        {
          v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v11, StringLiteral_lhand, 0);
          v12 = v3 & 1;
        }
        if ( (v12 ^ a2) == 1 )
          v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v8, 0, 0);
        v4 = *(_DWORD *)(v5 + 24);
        if ( (int)++v6 >= v4 )
          return;
      }
      goto LABEL_22;
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public static void add_Ripped(Action<int, int, bool, int, int> value)
// RVA 0x2F4FAC4-0x2F4FBB8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__add_Ripped(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E346A5[466] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__bool__int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    byte_6E346A5[466] = 1;
  }
  v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_int__int__bool__int__int__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_int__int__bool__int__int__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 24LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_BTM_GrahamVRBtmDismember__remove_Ripped(v10);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public static void remove_Ripped(Action<int, int, bool, int, int> value)
// RVA 0x2F4FBB8-0x2F4FCAC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__remove_Ripped(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 result; // x0

  if ( (byte_6E346A5[467] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__bool__int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    byte_6E346A5[467] = 1;
  }
  v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_int__int__bool__int__int__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_int__int__bool__int__int__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 24LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_BTM_GrahamVRBtmDismember__VisibleBone(v10, v11, v12);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static Transform VisibleBone(Transform root, VRIK ik, int part)
// RVA 0x2F4FCAC-0x2F4FEF4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__VisibleBone(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v22; // x0
  __int64 v23; // x21
  int v24; // w1
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1

  if ( (byte_6E346A5[469] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[469] = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = GrahamVR_BTM_GrahamVRBtmDismember__Bones(a1, a3);
    if ( v17 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v17,
        M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a13,
                  M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
            goto LABEL_19;
          }
          v18 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0) & 1) == 0 );
        if ( a2 == 0 )
          break;
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
        v20 = v19;
        if ( v18 == 0 )
          goto LABEL_24;
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v18, v19, 0) & 1) != 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
          return v18;
        }
      }
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_24:
      v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v19, v20);
    }
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    v23 = v22;
    if ( v24 != 1 )
      goto LABEL_28;
    v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = v25;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    if ( v25 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
LABEL_28:
      ((void (__fastcall *)(__int64 *))unk_296B2E0)(&a10);
      v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
      return GrahamVR_BTM_GrahamVRBtmDismember__SinkPiece(v27, v28);
    }
  }
LABEL_19:
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_BTM_GrahamVRBtmDismember__Bone(a1, a3);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void SinkPiece(int i)
// RVA 0x2F4FEF4-0x2F50020
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__SinkPiece(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x19
  __int64 v8; // x20
  __int64 result; // x0
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  float v17; // s0
  float v18; // s1
  float v19; // s2

  if ( (byte_6E346A5[479] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__RemoveAt__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[479] = 1;
  }
  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 != 0
    && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v4,
               a2,
               M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Item__),
        (v6 = *(_QWORD *)(a1 + 96)) != 0)
    && (v7 = v5,
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
          v6,
          a2,
          M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__RemoveAt__),
        v7 != 0) )
  {
    v8 = *(_QWORD *)(v7 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_BYTE *)(v7 + 45) != 0 || *(_BYTE *)(v7 + 128) != 0 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        GrahamVR_BTM_GrahamVRBtmDismember__Let(
          **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
      }
      return GrahamVR_BTM_GrahamVRBtmCorpseSink__Sink(*(_QWORD *)(v7 + 16), 0.0);
    }
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmDismember__SpawnPiece(v10, v11, v12, v13, v14, v15, v16, v17, v18, v19);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private bool SpawnPiece(GrahamVRNetworkPlayer p, VRIK ik, int part, Transform bone, Vector3 dir, int killer, int hand)
// RVA 0x2F50020-0x2F51754
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__SpawnPiece(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        float a8,
        float a9,
        float a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int128 *a24,
        __int64 a25,
        __int128 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30)
{
  __int64 v37; // x20
  unsigned __int64 Root; // x21
  __int64 v39; // t1
  int v40; // w8
  __int64 v41; // x0
  __int64 v42; // x20
  __int64 v43; // x0
  __int64 v44; // x20
  __int64 v45; // x20
  __int64 v46; // x22
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x20
  __int64 v50; // x0
  float v51; // s11
  float v52; // s1
  float v53; // s12
  float v54; // s2
  float v55; // s13
  __int64 v56; // x0
  float v57; // s14
  float v58; // s1
  float v59; // s15
  float v60; // s2
  float v61; // s8
  float v62; // s3
  float v63; // s9
  __int64 v64; // x0
  __int64 v65; // x20
  __int64 v66; // x8
  __int64 v67; // x8
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x20
  __int64 v71; // x0
  float v72; // s0
  float v73; // s1
  float v74; // s2
  float v75; // s11
  float v76; // s12
  float v77; // s8
  __int64 v78; // x0
  float v79; // s1
  __int64 v80; // x20
  _QWORD *v81; // x27
  __int64 v82; // x20
  __int64 v83; // x20
  __int64 v84; // x20
  __int64 v85; // x20
  __int64 v86; // x20
  _QWORD *v87; // x19
  __int64 v88; // x20
  int v89; // w8
  int v90; // w19
  __int64 v91; // x8
  __int64 v92; // x20
  __int64 v93; // x21
  __int64 v94; // x0
  __int64 v95; // x20
  float v96; // s0
  float v97; // s1
  float v98; // s2
  float v99; // s11
  float v100; // s12
  float v101; // s13
  float v102; // s0
  float v103; // s1
  float v104; // s2
  __int64 v105; // x0
  float v106; // s8
  float v107; // s9
  float v108; // s14
  long double v109; // q0
  float v110; // s1
  float v111; // s2
  __int64 v112; // x20
  char v113; // w0
  __int64 v114; // x20
  __int64 v115; // x0
  int v116; // w8
  __int64 v117; // x22
  __int64 v118; // x0
  __int64 Bone; // x26
  __int64 v120; // x0
  __int64 v121; // x21
  __int64 v122; // x20
  __int64 v123; // x0
  __int64 v124; // x20
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x20
  __int64 v128; // x0
  __int64 v129; // x23
  __int64 v130; // x8
  __int64 v131; // x20
  __int64 v132; // x28
  __int64 v133; // x29
  __int64 v134; // x20
  __int64 v135; // x25
  __int64 v136; // x20
  __int64 v137; // x0
  float v138; // s11
  float v139; // s1
  float v140; // s12
  float v141; // s2
  float v142; // s13
  __int64 v143; // x0
  float v144; // s0
  float v145; // s1
  float v146; // s2
  float v147; // s3
  __int64 v148; // x0
  __int64 v149; // x20
  __int64 v150; // x0
  __int64 v151; // x0
  unsigned int v152; // w22
  __int64 v153; // x23
  __int64 v154; // x0
  __int64 v155; // x0
  __int64 v156; // x20
  __int64 v157; // x8
  __int64 v158; // x1
  __int128 *v159; // x2
  __int64 v160; // x9
  __int64 v161; // x10
  __int64 v162; // x0
  __int64 *v163; // x8
  __int64 v164; // x20
  __int64 v165; // x25
  int v166; // w8
  __int64 v167; // x28
  unsigned int v168; // w26
  __int64 v169; // x8
  __int64 v170; // x20
  __int64 v171; // x0
  __int64 v172; // x0
  __int64 v173; // x0
  __int64 v174; // x0
  __int64 v175; // x0
  __int64 v176; // x0
  __int64 v177; // x20
  __int64 v178; // x9
  __int64 v179; // x8
  __int64 v180; // x20
  int v181; // w8
  __int64 v182; // x20
  __int64 v183; // x25
  __int64 v184; // x0
  __int64 v185; // x20
  __int64 v186; // x0
  __int64 v187; // x20
  __int64 v188; // x0
  __int64 v189; // x21
  __int64 v190; // x0
  __int64 v191; // x0
  __int64 v192; // x20
  __int64 v193; // x0
  __int64 v194; // x26
  int v195; // w8
  unsigned int v196; // w28
  __int64 v197; // x8
  __int64 v198; // x25
  __int64 v199; // x20
  __int64 v200; // x0
  __int64 v201; // x20
  __int64 v202; // x8
  unsigned __int64 v203; // x29
  __int64 v204; // x22
  __int64 v205; // x0
  bool v207; // w8
  int v208; // w9
  __int64 v209; // x0
  float v210; // s0
  float v211; // s8
  float v212; // s9
  float v213; // s10
  float v214; // s0
  float v215; // s1
  float v216; // s2
  __int64 v217; // x20
  __int64 v218; // x22
  __int64 v219; // x0
  __int64 v220; // x0
  __int64 v221; // x0
  __int64 v222; // x25
  int v223; // w1
  __int64 v224; // x0
  __int64 v225; // x8
  __int64 v226; // x0
  __int64 v227; // x0
  __int64 v228; // x1
  float v229; // [xsp+14h] [xbp+14h]
  unsigned int v230; // [xsp+18h] [xbp+18h]
  float v231; // [xsp+1Ch] [xbp+1Ch]
  __int64 v232; // [xsp+20h] [xbp+20h]
  __int64 v233; // [xsp+28h] [xbp+28h]
  __int64 v234; // [xsp+28h] [xbp+28h]
  __int64 v237; // [xsp+38h] [xbp+38h]
  _QWORD *v238; // [xsp+40h] [xbp+40h]
  __int64 v240; // [xsp+50h] [xbp+50h]

  if ( (byte_6E346A5[473] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BtmPieceGlue___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreOwnedMesh___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_Piece_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_int__int__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Stump_Insides);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Head);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubby);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Torn_);
    byte_6E346A5[473] = 1;
  }
  v237 = a1;
  v39 = *(_QWORD *)(a1 + 112);
  Root = a1 + 112;
  v37 = v39;
  a29 = 0;
  a30 = 0;
  v40 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  a26 = 0u;
  a27 = 0;
  if ( v40 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v37, 0) & 1) == 0 )
  {
    v41 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
            StringLiteral_Gore_GoreTubby,
            M_Method_UnityEngine_Resources_Load_GameObject___);
    *(_QWORD *)Root = v41;
    ((void (__fastcall *)(unsigned __int64, __int64))unk_2D838E4)(Root, v41);
  }
  v42 = *(_QWORD *)Root;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0) & 1) == 0 )
    return 0;
  v43 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v43 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v44 = **(_QWORD **)(v43 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v44, 0, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)Root == 0 )
      goto LABEL_266;
    v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            *(_QWORD *)Root,
            M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v45, 0) & 1) != 0 )
    {
      if ( v45 == 0 )
        goto LABEL_266;
      v46 = *(_QWORD *)(v45 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0) & 1) != 0 )
      {
        v47 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        v48 = *(_QWORD *)(v45 + 32);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v47 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        **(_QWORD **)(v47 + 184) = v48;
        ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
          *(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL),
          v48);
      }
    }
  }
  if ( a3 == 0 )
    goto LABEL_266;
  v49 = *(_QWORD *)Root;
  v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
  if ( v50 == 0 )
    goto LABEL_266;
  v231 = a9;
  v229 = a10;
  v51 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v50, 0);
  v53 = v52;
  v55 = v54;
  v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
  if ( v56 == 0 )
    goto LABEL_266;
  v57 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v56, 0);
  v59 = v58;
  v61 = v60;
  v63 = v62;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v64 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
          v49,
          M_Method_UnityEngine_Object_Instantiate_GameObject____2,
          v51,
          v53,
          v55,
          v57,
          v59,
          v61,
          v63);
  v65 = v64;
  v66 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    v64 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    v66 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v67 = **(_QWORD **)(v66 + 184);
  if ( v67 == 0 )
    goto LABEL_266;
  if ( *(_DWORD *)(v67 + 24) > (unsigned int)a4 )
  {
    v68 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral_BTM_Torn_,
            *(_QWORD *)(v67 + 8LL * (int)a4 + 32),
            0);
    if ( v65 == 0 )
      goto LABEL_266;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v65, v68, 0);
    v232 = v65;
    v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v65, 0);
    if ( *(_QWORD *)Root == 0 )
      goto LABEL_266;
    v70 = v69;
    v71 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)Root, 0);
    if ( v71 == 0 )
      goto LABEL_266;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v71, 0);
    if ( a2 == 0 )
      goto LABEL_266;
    v75 = v72;
    v76 = v73;
    v77 = v74;
    v78 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
    if ( v78 == 0 )
      goto LABEL_266;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v78, 0);
    if ( v70 == 0 )
      goto LABEL_266;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      v70,
      0,
      v75 * v79,
      v76 * v79,
      v77 * v79);
    v80 = v232;
    v81 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                      v232,
                      M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v81, 0) & 1) == 0 )
    {
      v205 = M_UnityEngine_Object_TypeInfo;
LABEL_229:
      if ( *(_DWORD *)(v205 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v80, 0);
      return 0;
    }
    v64 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo, 5);
    if ( v81 == nullptr )
      goto LABEL_266;
    Root = v64;
    if ( v64 == 0 )
      goto LABEL_266;
    v82 = v81[5];
    if ( v82 != 0 )
    {
      v64 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v81[5], *(_QWORD *)(*(_QWORD *)v64 + 64LL));
      if ( v64 == 0 )
        goto LABEL_258;
    }
    if ( *(_DWORD *)(Root + 24) != 0 )
    {
      *(_QWORD *)(Root + 32) = v82;
      v64 = ((__int64 (__fastcall *)(unsigned __int64, __int64))unk_2D838E4)(Root + 32, v82);
      v83 = v81[6];
      if ( v83 != 0 )
      {
        v64 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v81[6], *(_QWORD *)(*(_QWORD *)Root + 64LL));
        if ( v64 == 0 )
          goto LABEL_258;
      }
      if ( (*(_DWORD *)(Root + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(Root + 40) = v83;
        v64 = ((__int64 (__fastcall *)(unsigned __int64, __int64))unk_2D838E4)(Root + 40, v83);
        v84 = v81[7];
        if ( v84 != 0 )
        {
          v64 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v81[7], *(_QWORD *)(*(_QWORD *)Root + 64LL));
          if ( v64 == 0 )
            goto LABEL_258;
        }
        if ( *(_DWORD *)(Root + 24) > 2u )
        {
          *(_QWORD *)(Root + 48) = v84;
          v64 = ((__int64 (__fastcall *)(unsigned __int64, __int64))unk_2D838E4)(Root + 48, v84);
          v85 = v81[8];
          if ( v85 != 0 )
          {
            v64 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v81[8], *(_QWORD *)(*(_QWORD *)Root + 64LL));
            if ( v64 == 0 )
              goto LABEL_258;
          }
          if ( (*(_DWORD *)(Root + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(Root + 56) = v85;
            v64 = ((__int64 (__fastcall *)(unsigned __int64, __int64))unk_2D838E4)(Root + 56, v85);
            v86 = v81[9];
            if ( v86 != 0 )
            {
              v64 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v81[9], *(_QWORD *)(*(_QWORD *)Root + 64LL));
              if ( v64 == 0 )
                goto LABEL_258;
            }
            if ( *(_DWORD *)(Root + 24) > 4u )
            {
              *(_QWORD *)(Root + 64) = v86;
              v64 = ((__int64 (__fastcall *)(unsigned __int64, __int64))unk_2D838E4)(Root + 64, v86);
              if ( *(_DWORD *)(Root + 24) > (unsigned int)a4 )
              {
                v87 = *(_QWORD **)(Root + 8LL * (int)a4 + 32);
                if ( v87 != nullptr )
                {
                  v88 = v87[3];
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v88, 0) & 1) != 0 )
                  {
                    v64 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                            v232,
                            1,
                            M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody____0);
                    if ( v64 != 0 )
                    {
                      v89 = *(_DWORD *)(v64 + 24);
                      v238 = v87;
                      v240 = v64;
                      if ( v89 >= 1 )
                      {
                        v90 = 0;
                        while ( v90 < (unsigned int)v89 )
                        {
                          v91 = v64 + 8LL * v90;
                          Root = *(_QWORD *)(v91 + 32);
                          if ( Root == 0 )
                            goto LABEL_266;
                          ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
                            *(_QWORD *)(v91 + 32),
                            1,
                            0);
                          if ( byte_6E343DF[0] == 0 )
                          {
                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                            byte_6E343DF[0] = 1;
                          }
                          ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                            Root,
                            0,
                            **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
                          v64 = v240;
                          ++v90;
                          v89 = *(_DWORD *)(v240 + 24);
                          if ( v90 >= v89 )
                            goto LABEL_75;
                        }
                        goto LABEL_251;
                      }
LABEL_75:
                      v92 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v232, 0);
                      v93 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
                      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
                      GrahamVR_BTM_GrahamVRBtmDismember__CopyPose(v92, v93);
                      v94 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v232, 0);
                      if ( v94 != 0 )
                      {
                        v95 = v94;
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v94, 0);
                        if ( a5 != 0 )
                        {
                          v99 = v96;
                          v100 = v97;
                          v101 = v98;
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a5, 0);
                          v105 = v238[3];
                          if ( v105 != 0 )
                          {
                            v106 = v102;
                            v107 = v103;
                            v108 = v104;
                            v109 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(
                                     v105,
                                     0);
                            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                              v95,
                              0,
                              v99 + (float)(v106 - *(float *)&v109),
                              v100 + (float)(v107 - v110),
                              v101 + (float)(v108 - v111));
                            if ( (GrahamVR_BTM_GrahamVRBtmDismember__TryColour(a2, &a29) & 1) != 0 )
                              GrahamVR_GrahamVRGoreRagdoll__Paint(
                                v81,
                                0,
                                *(float *)&a29,
                                *((float *)&a29 + 1),
                                *(float *)&a30,
                                *((float *)&a30 + 1));
                            if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
                            v112 = v238[5];
                            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            v113 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v112, 0);
                            v114 = 0;
                            if ( (v113 & 1) != 0 )
                            {
                              v115 = v238[5];
                              if ( v115 == 0 )
                                goto LABEL_266;
                              v114 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(
                                       v115,
                                       0);
                            }
                            GrahamVR_GrahamVRGoreRagdoll__Sever(v81, v238, 0, 0);
                            v64 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                                    v232,
                                    1,
                                    M_Method_UnityEngine_GameObject_GetComponentsInChildren_SkinnedMeshRenderer___);
                            if ( v64 != 0 )
                            {
                              v116 = *(_DWORD *)(v64 + 24);
                              Root = v64;
                              if ( v116 >= 1 )
                              {
                                v117 = 0;
                                while ( (unsigned int)v117 < v116 )
                                {
                                  v118 = *(_QWORD *)(Root + 32 + 8 * v117);
                                  if ( v118 == 0 )
                                    goto LABEL_266;
                                  v64 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
                                          v118,
                                          1,
                                          0);
                                  v116 = *(_DWORD *)(Root + 24);
                                  if ( (int)++v117 >= v116 )
                                    goto LABEL_95;
                                }
                                goto LABEL_251;
                              }
LABEL_95:
                              ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(
                                v81,
                                0,
                                0);
                              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                ((void (*)(void))unk_2D83AB4)();
                              Bone = 0;
                              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v114, 0)
                                  & 1) != 0 )
                              {
                                v120 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                         a3,
                                         0);
                                if ( v114 == 0 )
                                  goto LABEL_266;
                                v121 = v120;
                                v122 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v114, 0);
                                if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
                                Bone = GrahamVR_BTM_GrahamVRBtmDismember__FindBone(v121, v122);
                              }
                              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                ((void (*)(void))unk_2D83AB4)();
                              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Bone, 0)
                                  & 1) == 0 )
                                Bone = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(
                                         a5,
                                         0);
                              v123 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(
                                       a2,
                                       0);
                              if ( v123 == 0 )
                                goto LABEL_266;
                              v230 = *(_DWORD *)(v123 + 136);
                              v124 = v238[5];
                              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                              v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v124, 0);
                              if ( (v64 & 1) != 0 )
                              {
                                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(
                                        Bone,
                                        0);
                                if ( (v64 & 1) != 0 )
                                {
                                  v125 = v238[5];
                                  if ( v125 == 0 )
                                    goto LABEL_266;
                                  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
                                    v125,
                                    Bone,
                                    1,
                                    0);
                                  v126 = v238[5];
                                  if ( v126 == 0 )
                                    goto LABEL_266;
                                  v127 = *(_QWORD *)(v237 + 104);
                                  v128 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                           v126,
                                           0);
                                  a23 = 0;
                                  a24 = nullptr;
                                  ((void (__fastcall *)(__int64 *, _QWORD, __int64, __int64, _QWORD))System_ValueTuple_int__int__object____ctor)(
                                    &a23,
                                    v230,
                                    a4,
                                    v128,
                                    M_Method_System_ValueTuple_int__int__GameObject___ctor__);
                                  if ( v127 == 0 )
                                    goto LABEL_266;
                                  v64 = ((__int64 (__fastcall *)(__int64, __int64, __int128 *, _QWORD))unk_296B430)(
                                          v127,
                                          a23,
                                          a24,
                                          M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___Add__);
                                }
                              }
                              v129 = v238[7];
                              if ( v129 != 0 )
                              {
                                v130 = *(_QWORD *)(v129 + 24);
                                if ( (int)v130 >= 1 )
                                {
                                  Root = 0;
                                  v233 = v238[7];
                                  while ( Root < (unsigned int)v130 )
                                  {
                                    v131 = *(_QWORD *)(v129 + 8 * Root + 32);
                                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                      ((void (*)(void))unk_2D83AB4)();
                                    v132 = 0;
                                    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(
                                            v131,
                                            0)
                                        & 1) != 0 )
                                    {
                                      if ( v131 == 0 )
                                        goto LABEL_266;
                                      v132 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                                               v131,
                                               M_Method_UnityEngine_GameObject_GetComponent_SkinnedMeshRenderer___);
                                    }
                                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                      ((void (*)(void))unk_2D83AB4)();
                                    v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(
                                            v132,
                                            0);
                                    if ( (v64 & 1) != 0 )
                                    {
                                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                        ((void (*)(void))unk_2D83AB4)();
                                      v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(
                                              Bone,
                                              0);
                                      if ( (v64 & 1) != 0 )
                                      {
                                        v133 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
                                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v133, 0);
                                        if ( v132 == 0 )
                                          goto LABEL_266;
                                        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__BakeMesh)(
                                          v132,
                                          v133,
                                          1,
                                          0);
                                        if ( v131 == 0 )
                                          goto LABEL_266;
                                        v134 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(
                                                 v131,
                                                 0);
                                        v135 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(
                                          v135,
                                          v134,
                                          0);
                                        if ( v135 == 0 )
                                          goto LABEL_266;
                                        v136 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                                 v135,
                                                 0);
                                        v137 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                 v132,
                                                 0);
                                        if ( v137 == 0 )
                                          goto LABEL_266;
                                        v138 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                 v137,
                                                 0);
                                        v140 = v139;
                                        v142 = v141;
                                        v143 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                 v132,
                                                 0);
                                        if ( v143 == 0 )
                                          goto LABEL_266;
                                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                          v143,
                                          0);
                                        if ( v136 == 0 )
                                          goto LABEL_266;
                                        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                                          v136,
                                          0,
                                          v138,
                                          v140,
                                          v142,
                                          v144,
                                          v145,
                                          v146,
                                          v147);
                                        v148 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                                 v135,
                                                 M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
                                        if ( v148 == 0 )
                                          goto LABEL_266;
                                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(
                                          v148,
                                          v133,
                                          0);
                                        v149 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                                 v135,
                                                 M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
                                        v150 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(
                                                 v132,
                                                 0);
                                        if ( v149 == 0 )
                                          goto LABEL_266;
                                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(
                                          v149,
                                          v150,
                                          0);
                                        v151 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(
                                                 v132,
                                                 0);
                                        if ( v151 == 0 )
                                          goto LABEL_266;
                                        v152 = 0;
                                        while ( (signed int)v152 < *(_DWORD *)(v151 + 24) )
                                        {
                                          v153 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
                                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(
                                            v153,
                                            0);
                                          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__GetPropertyBlock_0)(
                                            v132,
                                            v153,
                                            v152,
                                            0);
                                          if ( v153 != 0 )
                                          {
                                            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock__get_isEmpty)(
                                                    v153,
                                                    0)
                                                & 1) == 0 )
                                              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock_0)(
                                                v149,
                                                v153,
                                                v152,
                                                0);
                                            ++v152;
                                            v151 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(
                                                     v132,
                                                     0);
                                            if ( v151 != 0 )
                                              continue;
                                          }
                                          goto LABEL_266;
                                        }
                                        v154 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                                 v135,
                                                 0);
                                        if ( v154 == 0 )
                                          goto LABEL_266;
                                        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
                                          v154,
                                          Bone,
                                          1,
                                          0);
                                        v155 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                                 v135,
                                                 M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreOwnedMesh___);
                                        if ( v155 == 0 )
                                          goto LABEL_266;
                                        *(_QWORD *)(v155 + 32) = v133;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v155 + 32, v133);
                                        v156 = *(_QWORD *)(v237 + 104);
                                        a23 = 0;
                                        a24 = nullptr;
                                        ((void (__fastcall *)(__int64 *, _QWORD, __int64, __int64, _QWORD))System_ValueTuple_int__int__object____ctor)(
                                          &a23,
                                          v230,
                                          a4,
                                          v135,
                                          M_Method_System_ValueTuple_int__int__GameObject___ctor__);
                                        v129 = v233;
                                        if ( v156 == 0 )
                                          goto LABEL_266;
                                        v157 = *(_QWORD *)(v156 + 16);
                                        v158 = a23;
                                        v159 = a24;
                                        v160 = M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___Add__;
                                        ++*(_DWORD *)(v156 + 28);
                                        if ( v157 == 0 )
                                          goto LABEL_266;
                                        v161 = *(int *)(v156 + 24);
                                        if ( (unsigned int)v161 >= *(_DWORD *)(v157 + 24) )
                                        {
                                          v64 = ((__int64 (__fastcall *)(__int64, __int64, __int128 *, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____AddWithResize)(
                                                  v156,
                                                  v158,
                                                  v159,
                                                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v160 + 32) + 192LL) + 112LL));
                                        }
                                        else
                                        {
                                          v162 = v157 + 16 * v161;
                                          *(_DWORD *)(v156 + 24) = v161 + 1;
                                          *(_QWORD *)(v162 + 40) = v159;
                                          *(_QWORD *)(v162 + 32) = v158;
                                          v64 = ((__int64 (*)(void))unk_2D838E4)();
                                        }
                                      }
                                    }
                                    LODWORD(v130) = *(_DWORD *)(v129 + 24);
                                    if ( (__int64)++Root >= (int)v130 )
                                      goto LABEL_156;
                                  }
                                  goto LABEL_251;
                                }
LABEL_156:
                                v163 = v238 == (_QWORD *)v81[9] ? &StringLiteral_Head : v238 + 2;
                                Root = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                                         StringLiteral_Gore_,
                                         *v163,
                                         0);
                                v164 = v238[8];
                                v165 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_GameObject__TypeInfo);
                                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object____ctor_2)(
                                  v165,
                                  v164,
                                  M_Method_System_Collections_Generic_HashSet_GameObject___ctor___0);
                                v64 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                                        v232,
                                        1,
                                        M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer____0);
                                if ( v64 != 0 )
                                {
                                  v166 = *(_DWORD *)(v64 + 24);
                                  v167 = v64;
                                  if ( v166 >= 1 )
                                  {
                                    v168 = 0;
                                    while ( v168 < v166 )
                                    {
                                      v169 = v167 + 8LL * (int)v168;
                                      v170 = *(_QWORD *)(v169 + 32);
                                      if ( v170 == 0 )
                                        goto LABEL_266;
                                      v171 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(
                                               *(_QWORD *)(v169 + 32),
                                               0);
                                      if ( v171 == 0 )
                                        goto LABEL_266;
                                      v64 = ((__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))System_String__StartsWith)(
                                              v171,
                                              Root,
                                              0);
                                      if ( (v64 & 1) == 0 )
                                      {
                                        v172 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                                 v170,
                                                 0);
                                        if ( v165 == 0 )
                                          goto LABEL_266;
                                        v64 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                                                v165,
                                                v172,
                                                M_Method_System_Collections_Generic_HashSet_GameObject__Contains__);
                                        if ( (v64 & 1) == 0 )
                                        {
                                          v173 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                   v170,
                                                   0);
                                          if ( v173 == 0 )
                                            goto LABEL_266;
                                          v174 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(
                                                   v173,
                                                   0);
                                          if ( v174 == 0 )
                                            goto LABEL_266;
                                          v175 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(
                                                   v174,
                                                   0);
                                          v64 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
                                                  v175,
                                                  StringLiteral_Gore_Stump_Insides,
                                                  0);
                                          if ( (v64 & 1) != 0 )
                                            v64 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(
                                                    v170,
                                                    0,
                                                    0);
                                        }
                                      }
                                      v166 = *(_DWORD *)(v167 + 24);
                                      if ( (int)++v168 >= v166 )
                                        goto LABEL_173;
                                    }
                                    goto LABEL_251;
                                  }
LABEL_173:
                                  v176 = v238[3];
                                  if ( v176 != 0 )
                                  {
                                    v177 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                                             v176,
                                             1,
                                             M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
                                    v234 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
                                    v64 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object____ctor_2)(
                                            v234,
                                            v177,
                                            M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor___0);
                                    v178 = v240;
                                    v179 = *(_QWORD *)(v240 + 24);
                                    if ( (int)v179 >= 1 )
                                    {
                                      Root = 0;
                                      while ( Root < (unsigned int)v179 )
                                      {
                                        if ( v234 == 0 )
                                          goto LABEL_266;
                                        v180 = *(_QWORD *)(v178 + 8 * Root + 32);
                                        v64 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                                                v234,
                                                v180,
                                                M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
                                        if ( (v64 & 1) == 0 )
                                        {
                                          if ( v180 == 0 )
                                            goto LABEL_266;
                                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
                                            v180,
                                            1,
                                            0);
                                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_detectCollisions)(
                                            v180,
                                            0,
                                            0);
                                          v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
                                                  v180,
                                                  M_Method_UnityEngine_Component_GetComponents_Collider___);
                                          if ( v64 == 0 )
                                            goto LABEL_266;
                                          v181 = *(_DWORD *)(v64 + 24);
                                          v182 = v64;
                                          if ( v181 >= 1 )
                                          {
                                            v183 = 0;
                                            while ( (unsigned int)v183 < v181 )
                                            {
                                              v184 = *(_QWORD *)(v182 + 32 + 8 * v183);
                                              if ( v184 == 0 )
                                                goto LABEL_266;
                                              v64 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(
                                                      v184,
                                                      0,
                                                      0);
                                              v181 = *(_DWORD *)(v182 + 24);
                                              if ( (int)++v183 >= v181 )
                                                goto LABEL_186;
                                            }
                                            goto LABEL_251;
                                          }
                                        }
LABEL_186:
                                        v178 = v240;
                                        ++Root;
                                        LODWORD(v179) = *(_DWORD *)(v240 + 24);
                                        if ( (__int64)Root >= (int)v179 )
                                          goto LABEL_187;
                                      }
                                      goto LABEL_251;
                                    }
LABEL_187:
                                    v185 = v81[10];
                                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                      ((void (*)(void))unk_2D83AB4)();
                                    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(
                                            v185,
                                            0)
                                        & 1) != 0 )
                                    {
                                      v186 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                               v232,
                                               M_Method_UnityEngine_GameObject_AddComponent_BtmPieceGlue___);
                                      if ( v81[10] == 0 )
                                        goto LABEL_266;
                                      v187 = v186;
                                      v188 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                               v81[10],
                                               0);
                                      if ( v238[3] == 0 )
                                        goto LABEL_266;
                                      v189 = v188;
                                      v190 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                               v238[3],
                                               0);
                                      if ( v187 == 0 )
                                        goto LABEL_266;
                                      GrahamVR_BTM_BtmPieceGlue__Init(v187, v189, v190);
                                    }
                                    Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
                                    if ( v234 != 0 )
                                    {
                                      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_HashSet_object___GetEnumerator)(
                                        &a23,
                                        v234,
                                        M_Method_System_Collections_Generic_HashSet_Rigidbody__GetEnumerator__);
                                      a26 = *(_OWORD *)&a23;
                                      a27 = a25;
                                      a23 = 0;
                                      a24 = &a26;
LABEL_196:
                                      while ( 1 )
                                      {
                                        v191 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___MoveNext)(
                                                 &a26,
                                                 M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__MoveNext__);
                                        if ( (v191 & 1) == 0 )
                                          break;
                                        v192 = a27;
                                        if ( a27 == 0 )
                                          goto LABEL_255;
                                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(
                                          a27,
                                          1,
                                          0);
                                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(
                                          v192,
                                          2,
                                          0);
                                        v193 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
                                                 v192,
                                                 M_Method_UnityEngine_Component_GetComponents_Collider___);
                                        v194 = v193;
                                        if ( v193 == 0 )
                                          goto LABEL_256;
                                        v195 = *(_DWORD *)(v193 + 24);
                                        if ( v195 >= 1 )
                                        {
                                          v196 = 0;
                                          while ( v196 < v195 )
                                          {
                                            v197 = v194 + 8LL * (int)v196;
                                            v198 = *(_QWORD *)(v197 + 32);
                                            if ( v198 == 0 )
                                              goto LABEL_249;
                                            v199 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponent_object_)(
                                                     *(_QWORD *)(v197 + 32),
                                                     M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
                                            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                              ((void (*)(void))unk_2D83AB4)();
                                            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(
                                                    v199,
                                                    0)
                                                & 1) != 0 )
                                            {
                                              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                                ((void (*)(void))unk_2D83AB4)();
                                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(
                                                v199,
                                                0);
                                            }
                                            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                              ((void (*)(void))unk_2D83AB4)();
                                            v193 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Object__op_Implicit)(
                                                     Root,
                                                     0);
                                            if ( (v193 & 1) != 0 )
                                            {
                                              if ( Root == 0 )
                                                goto LABEL_252;
                                              v200 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_root)(
                                                       Root,
                                                       0);
                                              if ( v200 == 0 )
                                                goto LABEL_253;
                                              v193 = ((__int64 (*)(void))UnityEngine_Component__GetComponentsInChildren_object_)();
                                              v201 = v193;
                                              if ( v193 == 0 )
                                                goto LABEL_254;
                                              v202 = *(_QWORD *)(v193 + 24);
                                              if ( (int)v202 >= 1 )
                                              {
                                                v203 = 0;
                                                while ( v203 < (unsigned int)v202 )
                                                {
                                                  v204 = *(_QWORD *)(v201 + 32 + 8 * v203);
                                                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                                    ((void (*)(void))unk_2D83AB4)();
                                                  v193 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(
                                                           v204,
                                                           0);
                                                  if ( (v193 & 1) != 0 )
                                                  {
                                                    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                                                      ((void (*)(void))unk_2D83AB4)();
                                                    v193 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                                                             v198,
                                                             v204,
                                                             1,
                                                             0);
                                                  }
                                                  LODWORD(v202) = *(_DWORD *)(v201 + 24);
                                                  if ( (__int64)++v203 >= (int)v202 )
                                                    goto LABEL_225;
                                                }
                                                v193 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_249:
                                                v193 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v193);
                                                break;
                                              }
                                            }
LABEL_225:
                                            v195 = *(_DWORD *)(v194 + 24);
                                            if ( (int)++v196 >= v195 )
                                              goto LABEL_196;
                                          }
                                          v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v193);
                                          goto LABEL_251;
                                        }
                                      }
                                      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
                                        &a26,
                                        M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__Dispose__);
                                      Root = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmDismember_Piece_TypeInfo);
                                      GrahamVR_BTM_GrahamVRBtmDismember_Piece___ctor(Root, 0);
                                      if ( Root == 0 )
                                        goto LABEL_266;
                                      *(_QWORD *)(Root + 16) = v232;
                                      ((void (__fastcall *)(unsigned __int64))unk_2D838E4)(Root + 16);
                                      *(_QWORD *)(Root + 24) = v238[3];
                                      ((void (__fastcall *)(unsigned __int64))unk_2D838E4)(Root + 24);
                                      *(_DWORD *)(Root + 32) = v230;
                                      *(_DWORD *)(Root + 36) = a4;
                                      *(_DWORD *)(Root + 40) = a6;
                                      *(_BYTE *)(Root + 44) = a7 == 0;
                                      *(_BYTE *)(Root + 45) = ~(a7 | a6) < 0;
                                      *(float *)(Root + 48) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0)
                                                            + *(float *)(v237 + 92);
                                      v207 = (a6 & 0x80000000) == 0
                                          && (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0) == a6;
                                      v208 = *(unsigned __int8 *)(Root + 45);
                                      *(_BYTE *)(Root + 81) = v207;
                                      if ( v208 != 0 )
                                      {
                                        v209 = v238[3];
                                        if ( v209 == 0 )
                                          goto LABEL_266;
                                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
                                          v209,
                                          1,
                                          0);
                                      }
                                      else
                                      {
                                        v210 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(
                                                 0,
                                                 1.2,
                                                 2.2);
                                        v211 = a8 * v210;
                                        v212 = v231 * v210;
                                        v213 = v229 * v210;
                                        v214 = ((float (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
                                        GrahamVR_BTM_GrahamVRBtmDismember__Let(v211 + v214, v212 + v215, v213 + v216);
                                      }
                                      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_HashSet_object___GetEnumerator)(
                                        &a23,
                                        v234,
                                        M_Method_System_Collections_Generic_HashSet_Rigidbody__GetEnumerator__);
                                      a27 = a25;
                                      a26 = *(_OWORD *)&a23;
                                      a23 = 0;
                                      a24 = &a26;
                                      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___MoveNext)(
                                                 &a26,
                                                 M_Method_System_Collections_Generic_HashSet_Enumerator_Rigidbody__MoveNext__)
                                             & 1) != 0 )
                                      {
                                        v217 = a27;
                                        v218 = v238[3];
                                        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                          ((void (*)(void))unk_2D83AB4)();
                                        v219 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(
                                                 v217,
                                                 v218,
                                                 0);
                                        if ( (v219 & 1) != 0 )
                                        {
                                          if ( v217 == 0 )
                                            goto LABEL_257;
                                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
                                            v217,
                                            0,
                                            0);
                                        }
                                      }
                                      goto LABEL_260;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LABEL_266:
                    v222 = ((__int64 (*)(void))unk_2D83BE0)();
                    goto LABEL_267;
                  }
                }
                v205 = M_UnityEngine_Object_TypeInfo;
                v80 = v232;
                goto LABEL_229;
              }
            }
          }
        }
      }
    }
  }
LABEL_251:
  v193 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v64);
LABEL_252:
  v200 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v193);
LABEL_253:
  v193 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v200);
LABEL_254:
  v191 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v193);
LABEL_255:
  v193 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v191);
LABEL_256:
  v219 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v193);
LABEL_257:
  v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v219);
LABEL_258:
  v220 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v64);
  v221 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v220, 0);
  v222 = v221;
  if ( v223 == 1 )
  {
    a23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v221);
    ((void (*)(void))__cxa_end_catch)();
LABEL_260:
    ((void (__fastcall *)(__int64 *))unk_296B494)(&a23);
    v224 = *(_QWORD *)(v237 + 96);
    if ( v224 != 0 )
    {
      ((void (__fastcall *)(__int64, unsigned __int64, _QWORD))unk_296AE3C)(
        v224,
        Root,
        M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__Add__);
      while ( 1 )
      {
        v225 = *(_QWORD *)(v237 + 96);
        if ( v225 == 0 )
          break;
        if ( *(_DWORD *)(v225 + 24) <= *(_DWORD *)(v237 + 88) )
          return 1;
        GrahamVR_BTM_GrahamVRBtmDismember__SinkPiece(v237, 0);
      }
    }
    goto LABEL_266;
  }
LABEL_267:
  ((void (__fastcall *)(__int64 *))unk_296B494)(&a23);
  v226 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v222);
  v227 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v226);
  return GrahamVR_BTM_GrahamVRBtmDismember__Bones(v227, v228);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static List<Transform> Bones(Transform root, int part)
// RVA 0x2F51754-0x2F51B84
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Bones(
        __int64 a1,
        unsigned int a2,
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
  __int64 v15; // x8
  __int64 v16; // x21
  unsigned __int64 v17; // x29
  unsigned int *v18; // x19
  __int64 v19; // x22
  unsigned int *v20; // x0
  int v21; // w8
  unsigned int v22; // w19
  __int64 v23; // x22
  __int64 v24; // x8
  __int64 v25; // x23
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x10
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 *v35; // x8
  __int64 v36; // x21
  __int64 v37; // x22
  __int64 v38; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x1

  if ( (byte_6E346A5[486] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__List_Transform_____TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__List_Transform_____set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmDismember___c__Bones_b__60_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember___c_TypeInfo);
    byte_6E346A5[486] = 1;
  }
  v12 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 40LL);
  if ( v13 == 0 )
  {
LABEL_48:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_49;
  }
  v14 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v13,
          a1,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_Transform__List_Transform_____TryGetValue__);
  if ( (v14 & 1) == 0 || (v15 = a10, a10 == 0) )
  {
    a10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
            M_System_Collections_Generic_List_Transform____TypeInfo,
            5);
    if ( a1 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
              a1,
              1,
              M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
      v17 = 0;
      while ( 1 )
      {
        v18 = (unsigned int *)a10;
        v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
                v19,
                M_Method_System_Collections_Generic_List_Transform___ctor__);
        if ( v18 == nullptr )
          break;
        if ( v19 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
          if ( v14 == 0 )
            goto LABEL_50;
        }
        if ( v17 >= v18[6] )
          goto LABEL_49;
        v20 = &v18[2 * v17];
        *((_QWORD *)v20 + 4) = v19;
        v14 = ((__int64 (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(v20 + 8, v19);
        if ( v16 == 0 )
          break;
        v21 = *(_DWORD *)(v16 + 24);
        if ( v21 >= 1 )
        {
          v22 = 0;
          while ( v22 < v21 )
          {
            v14 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
            v23 = *(_QWORD *)(v16 + 8LL * (int)v22 + 32);
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v14 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
            }
            v24 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 16LL);
            if ( v24 == 0 )
              goto LABEL_48;
            if ( v17 >= *(unsigned int *)(v24 + 24) )
              goto LABEL_49;
            if ( v23 == 0 )
              goto LABEL_48;
            v25 = *(_QWORD *)(v24 + 8 * v17 + 32);
            v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v23, 0);
            v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                    v25,
                    v26,
                    M_Method_System_Array_IndexOf_string___);
            if ( (v14 & 0x80000000) == 0 )
            {
              if ( a10 == 0 )
                goto LABEL_48;
              if ( v17 >= *(unsigned int *)(a10 + 24) )
                goto LABEL_49;
              v27 = *(_QWORD *)(a10 + 8 * v17 + 32);
              if ( v27 == 0 )
                goto LABEL_48;
              v28 = *(_QWORD *)(v27 + 16);
              ++*(_DWORD *)(v27 + 28);
              if ( v28 == 0 )
                goto LABEL_48;
              v29 = *(int *)(v27 + 24);
              if ( (unsigned int)v29 >= *(_DWORD *)(v28 + 24) )
              {
                v14 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
              }
              else
              {
                v30 = v28 + 8 * v29;
                *(_DWORD *)(v27 + 24) = v29 + 1;
                *(_QWORD *)(v30 + 32) = v23;
                v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 32, v23);
              }
            }
            v21 = *(_DWORD *)(v16 + 24);
            if ( (int)++v22 >= v21 )
              goto LABEL_32;
          }
          goto LABEL_49;
        }
LABEL_32:
        if ( ++v17 == 5 )
        {
          v31 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v31 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
          }
          v32 = *(_QWORD *)(*(_QWORD *)(v31 + 184) + 40LL);
          if ( v32 == 0 )
            goto LABEL_48;
          v14 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                  v32,
                  a1,
                  a10,
                  M_Method_System_Collections_Generic_Dictionary_Transform__List_Transform_____set_Item__);
          v15 = a10;
          if ( a10 == 0 )
            goto LABEL_48;
          goto LABEL_37;
        }
      }
    }
    goto LABEL_48;
  }
LABEL_37:
  if ( *(_DWORD *)(v15 + 24) <= a2 )
    goto LABEL_49;
  v33 = M_GrahamVR_BTM_GrahamVRBtmDismember___c_TypeInfo;
  v34 = *(_QWORD *)(v15 + 8LL * (int)a2 + 32);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v33 = M_GrahamVR_BTM_GrahamVRBtmDismember___c_TypeInfo;
  }
  v35 = *(__int64 **)(v33 + 184);
  v36 = v35[1];
  if ( v36 == 0 )
  {
    if ( *(_DWORD *)(v33 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v35 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmDismember___c_TypeInfo + 184LL);
    }
    v37 = *v35;
    v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_Transform__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
      v36,
      v37,
      M_Method_GrahamVR_BTM_GrahamVRBtmDismember___c__Bones_b__60_0__,
      0);
    v38 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember___c_TypeInfo + 184LL);
    *(_QWORD *)(v38 + 8) = v36;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 8, v36);
  }
  if ( v34 == 0 )
    goto LABEL_48;
  v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
          v34,
          v36,
          M_Method_System_Collections_Generic_List_Transform__RemoveAll__);
  if ( a10 == 0 )
    goto LABEL_48;
  if ( *(_DWORD *)(a10 + 24) > a2 )
    return *(_QWORD *)(a10 + 8LL * (int)a2 + 32);
LABEL_49:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
LABEL_50:
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v40, 0);
  return GrahamVR_BTM_GrahamVRBtmDismember__Bone(v41, v42);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public static Transform Bone(Transform root, int part)
// RVA 0x2F51B84-0x2F51DAC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Bone(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v26; // x0
  __int64 v27; // x21
  int v28; // w1
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (byte_6E346A5[487] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    byte_6E346A5[487] = 1;
  }
  v16 = 0;
  a13 = 0u;
  a14 = 0;
  if ( a2 <= 4 )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = GrahamVR_BTM_GrahamVRBtmDismember__Bones(a1, a2, a3, a4, a5, a6, a7, a8);
    if ( v17 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v17,
        M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
          goto LABEL_14;
        }
        v16 = a14;
        if ( a14 == 0 )
        {
          v18 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_22:
          v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
          goto LABEL_23;
        }
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a14, 0);
        if ( v18 == 0 )
          goto LABEL_22;
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v18, 0) & 1) == 0 );
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a13,
        M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    }
    else
    {
      do
      {
LABEL_23:
        v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
        v27 = v26;
        if ( v28 != 1 )
          goto LABEL_26;
        v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
        a10 = v29;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          a11,
          M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
        if ( v29 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_26:
          ((void (__fastcall *)(__int64 *))unk_296B2E0)(&a10);
          v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
          v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
          return GrahamVR_BTM_GrahamVRBtmDismember__Doomed(v31);
        }
LABEL_14:
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v17 = GrahamVR_BTM_GrahamVRBtmDismember__Bones(a1, a2, v19, v20, v21, v22, v23, v24);
      }
      while ( v17 == 0 );
      if ( *(int *)(v17 + 24) <= 0 )
        return 0;
      else
        return ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    }
  }
  return v16;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public bool Doomed(int actor)
// RVA 0x2F51DAC-0x2F51E04
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Doomed(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E346A5[470] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Contains__);
    byte_6E346A5[470] = 1;
  }
  if ( *(_QWORD *)(a1 + 72) != 0 )
    JUMPOUT(0x4DBF0E4);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmDismember__AddStumps(v2);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void AddStumps(int victim)
// RVA 0x2F51E04-0x2F5251C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__AddStumps(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 PlayerByActorId; // x21
  __int64 result; // x0
  __int64 v20; // x0
  __int64 ActiveIk; // x26
  __int64 v22; // x8
  __int64 v23; // x23
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x8
  unsigned int v31; // w24
  __int64 v32; // x27
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 v38; // x27
  __int64 v39; // x27
  __int64 v40; // x28
  __int64 v41; // x28
  char v42; // w0
  __int64 v43; // x28
  float v44; // s0
  float v45; // s1
  float v46; // s2
  float v47; // s10
  float v48; // s11
  float v49; // s9
  float v50; // s1
  float v51; // s10
  float v52; // s2
  float v53; // s11
  float *v54; // x8
  float v55; // s0
  float v56; // s9
  float v57; // s10
  float v58; // s11
  float *v59; // x8
  __int64 v60; // x29
  __int64 v61; // x0
  __int64 v62; // x29
  long double v63; // q0
  float v64; // s12
  float v65; // s1
  float v66; // s13
  float v67; // s2
  float v68; // s14
  long double v69; // q0
  float v70; // s1
  float v71; // s2
  float v72; // s3
  float v73; // s9
  float v74; // s1
  float v75; // s10
  float v76; // s2
  __int64 v77; // x27
  __int64 v78; // x0
  __int64 v79; // x8
  __int64 v80; // x1
  __int64 v81; // x2
  __int64 v82; // x9
  __int64 v83; // x10
  __int64 v84; // x0
  __int64 v85; // x0
  float v86; // s1
  float v87; // s9
  __int64 v88; // x0
  __int64 v89; // x1
  __int64 v90; // [xsp+18h] [xbp+18h]

  if ( (byte_6E346A5[472] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int___Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_int__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_int__int__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Stump);
    byte_6E346A5[472] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v16 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v17 = **(_QWORD **)(v16 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  PlayerByActorId = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
  {
    if ( v17 == 0 )
      goto LABEL_72;
    PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v17, a2, 0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
  if ( (result & 1) != 0 )
  {
    if ( PlayerByActorId != 0 )
    {
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
      ActiveIk = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(v20, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(ActiveIk, 0) & 1) == 0 )
        goto LABEL_28;
      if ( ActiveIk != 0 )
      {
        v22 = *(_QWORD *)(ActiveIk + 64);
        if ( v22 != 0 )
        {
          v23 = *(_QWORD *)(v22 + 24);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0) & 1) != 0 )
          {
            v30 = *(_QWORD *)(ActiveIk + 64);
            if ( v30 != 0 )
            {
              v90 = *(_QWORD *)(v30 + 24);
LABEL_29:
              v31 = 0;
              while ( 1 )
              {
                result = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(a1, a2, v24, v25, v26, v27, v28, v29);
                if ( (((unsigned int)result >> v31) & 1) != 0 )
                {
                  v32 = *(_QWORD *)(a1 + 64);
                  a13 = 0;
                  ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, _QWORD))System_ValueTuple_int__int____ctor)(
                    &a13,
                    a2,
                    v31,
                    M_Method_System_ValueTuple_int__int___ctor__);
                  if ( v32 == 0 )
                    goto LABEL_72;
                  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_ValueTuple_int__int____Contains)(
                             v32,
                             a13,
                             M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int___Contains__);
                  if ( (result & 1) == 0 )
                  {
                    v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                            PlayerByActorId,
                            0);
                    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
                    v39 = GrahamVR_BTM_GrahamVRBtmDismember__VisibleBone(v38, ActiveIk, v31, v33, v34, v35, v36, v37);
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v39, 0);
                    if ( (result & 1) != 0 )
                    {
                      v40 = *(_QWORD *)(a1 + 64);
                      a13 = 0;
                      ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, _QWORD))System_ValueTuple_int__int____ctor)(
                        &a13,
                        a2,
                        v31,
                        M_Method_System_ValueTuple_int__int___ctor__);
                      if ( v40 == 0 )
                        goto LABEL_72;
                      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_ValueTuple_int__int____Add)(
                        v40,
                        a13,
                        M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int___Add__);
                      if ( v39 == 0 )
                        goto LABEL_72;
                      v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v39, 0);
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0);
                      v43 = v90;
                      if ( (v42 & 1) != 0 )
                        v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v39, 0);
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v39, 0);
                      if ( v90 == 0 )
                        goto LABEL_72;
                      v47 = v45;
                      v48 = v46;
                      v49 = v44 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v90, 0);
                      v51 = v47 - v50;
                      v53 = v48 - v52;
                      if ( (float)((float)(v53 * v53) + (float)((float)(v49 * v49) + (float)(v51 * v51))) < 0.0001 )
                      {
                        if ( byte_6E343E6[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E343E6[0] = 1;
                        }
                        v54 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        v49 = v54[6];
                        v51 = v54[7];
                        v53 = v54[8];
                      }
                      if ( byte_6E3446D[0] == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                        byte_6E3446D[0] = 1;
                      }
                      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v55 = sqrtf((float)(v53 * v53) + (float)((float)(v49 * v49) + (float)(v51 * v51)));
                      if ( v55 <= 0.00001 )
                      {
                        if ( byte_6E343DF[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E343DF[0] = 1;
                        }
                        v59 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        v56 = *v59;
                        v57 = v59[1];
                        v58 = v59[2];
                      }
                      else
                      {
                        v56 = v49 / v55;
                        v57 = v51 / v55;
                        v58 = v53 / v55;
                      }
                      v60 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                        v60,
                        StringLiteral_BTM_Stump,
                        0);
                      if ( v60 == 0 )
                        goto LABEL_72;
                      v61 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v60, 0);
                      if ( v61 == 0 )
                        goto LABEL_72;
                      v62 = v61;
                      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                        v61,
                        v43,
                        0,
                        0);
                      v63 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v39, 0);
                      v64 = *(float *)&v63;
                      v66 = v65;
                      v68 = v67;
                      v69 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
                              0,
                              v56,
                              v57,
                              v58);
                      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                        v62,
                        0,
                        v64,
                        v66,
                        v68,
                        *(float *)&v69,
                        v70,
                        v71,
                        v72);
                      if ( v43 == 0 )
                        goto LABEL_72;
                      v73 = fmaxf(
                              ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v43, 0),
                              0.0001);
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v43, 0);
                      v75 = fmaxf(v74, 0.0001);
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v43, 0);
                      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                        v62,
                        0,
                        1.0 / v73,
                        1.0 / v75,
                        1.0 / fmaxf(v76, 0.0001));
                      v77 = *(_QWORD *)(a1 + 104);
                      v78 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v62, 0);
                      a13 = 0;
                      a14 = 0;
                      ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, __int64, _QWORD))System_ValueTuple_int__int__object____ctor)(
                        &a13,
                        a2,
                        v31,
                        v78,
                        M_Method_System_ValueTuple_int__int__GameObject___ctor__);
                      if ( v77 == 0 )
                        goto LABEL_72;
                      v79 = *(_QWORD *)(v77 + 16);
                      v80 = a13;
                      v81 = a14;
                      v82 = M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___Add__;
                      ++*(_DWORD *)(v77 + 28);
                      if ( v79 == 0 )
                        goto LABEL_72;
                      v83 = *(int *)(v77 + 24);
                      if ( (unsigned int)v83 >= *(_DWORD *)(v79 + 24) )
                      {
                        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____AddWithResize)(
                          v77,
                          v80,
                          v81,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 32) + 192LL) + 112LL));
                      }
                      else
                      {
                        v84 = v79 + 16 * v83;
                        *(_DWORD *)(v77 + 24) = v83 + 1;
                        *(_QWORD *)(v84 + 40) = v81;
                        *(_QWORD *)(v84 + 32) = v80;
                        ((void (*)(void))unk_2D838E4)();
                      }
                      v85 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                              PlayerByActorId,
                              0);
                      if ( v85 == 0 )
                        goto LABEL_72;
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v85, 0);
                      v87 = v86;
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      GrahamVR_GrahamVRGoreFX__Wound3D(v62, 1, 0, v87 * 0.07);
                      result = GrahamVR_GrahamVRGoreFX__Spurt(v62, 0, 8.0, 1.2);
                    }
                  }
                }
                if ( ++v31 == 4 )
                  return result;
              }
            }
            goto LABEL_72;
          }
LABEL_28:
          v90 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
          goto LABEL_29;
        }
      }
    }
LABEL_72:
    v88 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmDismember__CopyPose(v88, v89);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static void CopyPose(Transform gore, Transform avatar)
// RVA 0x2F5251C-0x2F52808
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__CopyPose(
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
  __int64 v12; // x20
  __int64 result; // x0
  int v14; // w8
  __int64 v15; // x21
  unsigned int v16; // w26
  __int64 v17; // x8
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x21
  unsigned __int64 v22; // x23
  __int64 v23; // x22
  __int64 v24; // x0
  char v25; // w8
  float v26; // s0
  float v27; // s1
  float v28; // s2
  float v29; // s8
  float v30; // s9
  float v31; // s10
  long double v32; // q0
  float v33; // s1
  float v34; // s2
  float v35; // s3
  __int64 v36; // x0
  __int64 v37; // x1

  if ( (byte_6E346A5[474] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Transform__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Transform__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Transform__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bone);
    byte_6E346A5[474] = 1;
  }
  a10 = 0;
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__Transform__TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
             v12,
             M_Method_System_Collections_Generic_Dictionary_string__Transform___ctor__);
  if ( a2 == 0 )
    goto LABEL_32;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
             a2,
             1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
  if ( result == 0 )
    goto LABEL_32;
  v14 = *(_DWORD *)(result + 24);
  v15 = result;
  if ( v14 >= 1 )
  {
    v16 = 0;
    while ( v16 < v14 )
    {
      v17 = v15 + 8LL * (int)v16;
      v18 = *(_QWORD *)(v17 + 32);
      if ( v18 == 0 )
        goto LABEL_32;
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v17 + 32), 0);
      if ( v12 == 0 )
        goto LABEL_32;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
                 v12,
                 result,
                 M_Method_System_Collections_Generic_Dictionary_string__Transform__ContainsKey__);
      if ( (result & 1) == 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v18, 0);
        result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                   v12,
                   v19,
                   v18,
                   M_Method_System_Collections_Generic_Dictionary_string__Transform__set_Item__);
      }
      v14 = *(_DWORD *)(v15 + 24);
      if ( (int)++v16 >= v14 )
        goto LABEL_13;
    }
    goto LABEL_33;
  }
LABEL_13:
  if ( a1 == 0
    || (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                   a1,
                   1,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0)) == 0 )
  {
LABEL_32:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_33:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmDismember__TryColour(v36, v37);
  }
  v20 = *(_QWORD *)(result + 24);
  v21 = result;
  if ( (int)v20 >= 1 )
  {
    v22 = 0;
    while ( v22 < (unsigned int)v20 )
    {
      v23 = *(_QWORD *)(v21 + 32 + 8 * v22);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v23, a1, 0);
      if ( (result & 1) == 0 )
      {
        if ( v23 == 0 )
          goto LABEL_32;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v23, 0);
        if ( v12 == 0 )
          goto LABEL_32;
        result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                   v12,
                   result,
                   &a10,
                   M_Method_System_Collections_Generic_Dictionary_string__Transform__TryGetValue__);
        if ( (result & 1) != 0 )
        {
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v23, 0);
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v24,
                  StringLiteral_Bone,
                  0);
          result = a10;
          if ( (v25 & 1) != 0 )
          {
            if ( a10 == 0 )
              goto LABEL_32;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a10, 0);
            result = a10;
            if ( a10 == 0 )
              goto LABEL_32;
            v29 = v26;
            v30 = v27;
            v31 = v28;
            v32 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a10, 0);
            result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                       v23,
                       0,
                       v29,
                       v30,
                       v31,
                       *(float *)&v32,
                       v33,
                       v34,
                       v35);
          }
          else
          {
            if ( a10 == 0 )
              goto LABEL_32;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(a10, 0);
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v23, 0);
          }
        }
      }
      LODWORD(v20) = *(_DWORD *)(v21 + 24);
      if ( (__int64)++v22 >= (int)v20 )
        return result;
    }
    goto LABEL_33;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static bool TryColour(GrahamVRNetworkPlayer p, out Color c)
// RVA 0x2F52808-0x2F529DC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__TryColour(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        _QWORD *a12)
{
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 result; // x0
  int v24; // s1
  int v25; // s2
  __int64 v26; // x0
  int v27; // w1
  _QWORD **v28; // x19
  int v29; // w20
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1

  if ( (byte_6E346A5[483] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_Color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    byte_6E346A5[483] = 1;
  }
  __asm { FMOV            V0.4S, #1.0 }
  a12 = nullptr;
  a11 = 0;
  *(_OWORD *)a2 = _Q0;
  if ( a1 == 0 )
    goto LABEL_16;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) == 0 )
    return 0;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v20 == 0 )
    goto LABEL_16;
  v21 = *(_QWORD *)(v20 + 128);
  if ( v21 == 0 )
    return 0;
  v22 = *(_QWORD *)(v21 + 56);
  if ( v22 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v22,
            StringLiteral_Colour,
            &a12,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) != 0 )
    {
      result = (__int64)a12;
      if ( a12 == nullptr )
        return result;
      if ( *a12 == unk_6E4F698 )
      {
        *(float *)a2 = ((float (*)(void))UnityEngine_JsonUtility__FromJson_Color_)();
        *(_DWORD *)(a2 + 4) = v24;
        *(_DWORD *)(a2 + 8) = v25;
        *(_DWORD *)(a2 + 12) = 1065353216;
        return 1;
      }
    }
    return 0;
  }
LABEL_16:
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v27 == 1 )
  {
    v28 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(*(_QWORD *)(a1 + 16), **v28) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v28;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v29 = a11;
    *(&a10 + a11) = (__int64)*v28;
    a11 = v29 + 1;
    ((void (*)(void))__cxa_end_catch)();
    a11 = v29;
    return 0;
  }
  else
  {
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return GrahamVR_BTM_GrahamVRBtmDismember__FindBone(v31, v32);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static Transform FindBone(Transform root, string name)
// RVA 0x2F529DC-0x2F52AA4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__FindBone(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  int v5; // w8
  __int64 v6; // x20
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2

  if ( (byte_6E346A5[475] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    byte_6E346A5[475] = 1;
  }
  if ( a1 == 0
    || (v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
               a1,
               1,
               M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0)) == 0 )
  {
LABEL_13:
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_14:
    v11 = ((float (__fastcall *)(__int64))unk_2D83BE8)(v4);
    return GrahamVR_BTM_GrahamVRBtmDismember__Let(v11, v12, v13);
  }
  v5 = *(_DWORD *)(v4 + 24);
  v6 = v4;
  if ( v5 >= 1 )
  {
    v7 = 0;
    while ( (unsigned int)v7 < v5 )
    {
      v8 = *(_QWORD *)(v6 + 32 + 8 * v7);
      if ( v8 == 0 )
        goto LABEL_13;
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v6 + 32 + 8 * v7), 0);
      v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v9, a2, 0);
      if ( (v4 & 1) != 0 )
        return v8;
      v5 = *(_DWORD *)(v6 + 24);
      if ( (int)++v7 >= v5 )
        return 0;
    }
    goto LABEL_14;
  }
  return 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void Let(GrahamVRBtmDismember.Piece pc, Vector3 velocity)
// RVA 0x2F52AA4-0x2F52D44
void __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Let(float a1, float a2, float a3, __int64 a4, __int64 a5)
{
  int v9; // w8
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  int v16; // w8
  __int64 v17; // x20
  unsigned int v18; // w24
  float v19; // s11
  float v20; // s0
  float v21; // s12
  float v22; // s13
  float v23; // s14
  __int64 v24; // x8
  __int64 v25; // x23
  long double v26; // q0
  long double v27; // q1
  long double v28; // q2
  __int64 v29; // x0

  if ( (byte_6E346A5[480] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[480] = 1;
  }
  if ( a5 == 0 )
    goto LABEL_29;
  v9 = *(unsigned __int8 *)(a5 + 128);
  *(_BYTE *)(a5 + 45) = 0;
  if ( v9 != 0 )
  {
    v10 = M_UnityEngine_Object_TypeInfo;
    v11 = *(_QWORD *)(a5 + 120);
    *(_BYTE *)(a5 + 128) = 0;
    if ( *(_DWORD *)(v10 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) != 0 )
    {
      v12 = *(_QWORD *)(a5 + 120);
      if ( v12 == 0 )
        goto LABEL_29;
      GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(
        v12,
        *(unsigned int *)(a5 + 40),
        *(unsigned __int8 *)(a5 + 44),
        1,
        0,
        a1,
        a2,
        a3);
    }
  }
  v13 = *(_QWORD *)(a5 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) == 0 )
    return;
  v14 = *(_QWORD *)(a5 + 24);
  if ( v14 == 0
    || (v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                v14,
                M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___)) == 0 )
  {
LABEL_29:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_30:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
    GrahamVR_BTM_GrahamVRBtmDismember__DropPiece(v29);
    return;
  }
  v16 = *(_DWORD *)(v15 + 24);
  v17 = v15;
  if ( v16 >= 1 )
  {
    v18 = 0;
    v19 = (float)(a3 * a3) + (float)((float)(a1 * a1) + (float)(a2 * a2));
    v20 = sqrtf(v19);
    v21 = (float)(a1 / v20) * 14.0;
    v22 = (float)(a2 / v20) * 14.0;
    v23 = (float)(a3 / v20) * 14.0;
    while ( v18 < v16 )
    {
      v24 = v17 + 8LL * (int)v18;
      v25 = *(_QWORD *)(v24 + 32);
      if ( v25 == 0 )
        goto LABEL_29;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(*(_QWORD *)(v24 + 32), 0, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_useGravity)(v25, 1, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_detectCollisions)(v25, 1, 0);
      if ( byte_6E3446D[5] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[5] = 1;
      }
      *(float *)&v27 = a2;
      *(float *)&v28 = a3;
      *(float *)&v26 = a1;
      if ( v19 > 196.0 )
      {
        *(float *)&v26 = v21;
        *(float *)&v27 = v22;
        *(float *)&v28 = v23;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(float, float, float))unk_2D83AB4)(v21, v22, v23);
          *(float *)&v26 = v21;
          *(float *)&v27 = v22;
          *(float *)&v28 = v23;
        }
      }
      ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Rigidbody__set_linearVelocity)(
        v25,
        0,
        v26,
        v27,
        v28);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
              v25,
              0,
              **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
      v16 = *(_DWORD *)(v17 + 24);
      if ( (int)++v18 >= v16 )
        goto LABEL_27;
    }
    goto LABEL_30;
  }
LABEL_27:
  *(float *)(a5 + 112) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 6.0;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void DropPiece(bool left, Vector3 velocity)
// RVA 0x2F52D44-0x2F52F50
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__DropPiece(
        __int64 a1,
        char a2,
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
        __int64 a19,
        __int64 a20,
        unsigned __int64 a21,
        float a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26)
{
  char v24; // w22
  __int64 v25; // x19
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x21
  int32x2_t v29; // d0
  float32x2_t v30; // d2
  float v31; // s9
  float32x2_t v32; // d1
  __int64 v38; // x21
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (byte_6E346A5[476] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_DropPiece);
    byte_6E346A5[476] = 1;
  }
  v24 = a2 & 1;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  BYTE4(a26) = v24;
  v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a26 + 4);
  if ( v26 == 0 )
  {
LABEL_18:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
    goto LABEL_19;
  }
  v28 = v27;
  if ( v27 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
    if ( v27 == 0 )
      goto LABEL_20;
  }
  if ( *(_DWORD *)(v26 + 24) != 0 )
  {
    *(_QWORD *)(v26 + 32) = v28;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 32, v28);
    if ( byte_6E3446D[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[5] = 1;
    }
    v30.n64_u64[0] = __PAIR64__(LODWORD(a4), LODWORD(a3));
    v31 = (float)(a5 * a5) + (float)((float)(v30.n64_f32[0] * v30.n64_f32[0]) + (float)(a4 * a4));
    if ( v31 > 196.0 )
    {
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v30.n64_u64[0] = __PAIR64__(LODWORD(a4), LODWORD(a3));
      }
      v29.n64_f32[0] = sqrtf(v31);
      v32.n64_u64[0] = vdiv_f32(v30, vdup_lane_s32(v29, 0)).n64_u64[0];
      __asm { FMOV            V2.2S, #14.0 }
      v30.n64_u64[0] = vmul_f32(v32, _D2).n64_u64[0];
      a5 = (float)(a5 / v29.n64_f32[0]) * 14.0;
    }
    a21 = v30.n64_u64[0];
    a22 = a5;
    v27 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a21);
    v38 = v27;
    if ( v27 != 0 )
    {
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
      if ( v27 == 0 )
        goto LABEL_20;
    }
    if ( (*(_DWORD *)(v26 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v26 + 40) = v38;
      v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 40, v38);
      if ( v25 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                 v25,
                 StringLiteral_RPC_DropPiece,
                 0,
                 v26,
                 0);
      goto LABEL_18;
    }
  }
LABEL_19:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v27);
LABEL_20:
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v27);
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v40, 0);
  return GrahamVR_BTM_GrahamVRBtmDismember__RPC_DropPiece(v41);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void RPC_DropPiece(bool left, Vector3 velocity, PhotonMessageInfo info)
// RVA 0x2F52F50-0x2F531C0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RPC_DropPiece(
        __int64 result,
        char a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int128 *a14,
        __int64 a15,
        __int128 a16,
        __int64 a17)
{
  _QWORD *v17; // x23
  _QWORD *v18; // x24
  __int64 v21; // x22
  __int64 v25; // x21
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  int v30; // w8
  __int64 v31; // x21
  __int64 v32; // x8
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x21
  int v36; // w1
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x0

  v21 = 115556352;
  v25 = result;
  if ( (byte_6E346A5[477] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRBtmGoreBody___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[477] = 1;
  }
  v26 = *(_QWORD *)(a3 + 8);
  a16 = 0u;
  a17 = 0;
  if ( v26 != 0 )
  {
    v27 = *(_QWORD *)(v25 + 96);
    if ( v27 != 0 )
    {
      v17 = &M_UnityEngine_Object_TypeInfo;
      v21 = (__int64)&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRBtmGoreBody___;
      v18 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a13,
        v27,
        M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__GetEnumerator__);
      a17 = a15;
      a16 = *(_OWORD *)&a13;
      a13 = 0;
      a14 = &a16;
      while ( 1 )
      {
        v28 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a16,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__MoveNext__);
        if ( (v28 & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a16,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__Dispose__);
          goto LABEL_15;
        }
        if ( a17 == 0 )
          break;
        if ( *(_BYTE *)(a17 + 45) != 0 || *(_BYTE *)(a17 + 128) != 0 )
        {
          v29 = *(_QWORD *)(a3 + 8);
          if ( v29 == 0 )
            goto LABEL_27;
          if ( *(_DWORD *)(a17 + 40) == *(_DWORD *)(v29 + 24) && *(_BYTE *)(a17 + 44) == (a2 & 1) )
            GrahamVR_BTM_GrahamVRBtmDismember__Let(a4, a5, a6, v28, a17);
        }
      }
    }
    else
    {
LABEL_25:
      v28 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_27:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    while ( 1 )
    {
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      v35 = v34;
      if ( v36 != 1 )
        break;
      v37 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
      a13 = v37;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a14, *v18);
      if ( v37 != 0 )
      {
        v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v37);
        break;
      }
LABEL_15:
      if ( *(_DWORD *)(*v17 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
                 0,
                 *(_QWORD *)v21);
      if ( result == 0 )
        goto LABEL_25;
      v30 = *(_DWORD *)(result + 24);
      v31 = result;
      if ( v30 < 1 )
        return result;
      v21 = 0;
      v17 = (_QWORD *)(result + 32);
      while ( (unsigned int)v21 < v30 )
      {
        v32 = *(_QWORD *)(a3 + 8);
        if ( v32 == 0 )
          goto LABEL_25;
        v33 = v17[v21];
        if ( v33 == 0 )
          goto LABEL_25;
        result = GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(
                   v33,
                   *(unsigned int *)(v32 + 24),
                   a2 & 1,
                   1,
                   0,
                   a4,
                   a5,
                   a6);
        v30 = *(_DWORD *)(v31 + 24);
        if ( (int)++v21 >= v30 )
          return result;
      }
    }
    ((void (__fastcall *)(__int64 *))unk_296B4C4)(&a13);
    v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
    v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
    return GrahamVR_BTM_GrahamVRBtmDismember__RPC_PiecePose(v39);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void RPC_PiecePose(int victim, int part, Vector3 pos, Quaternion rot, bool final, PhotonMessageInfo info)
// RVA 0x2F531C0-0x2F53468
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RPC_PiecePose(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        __int64 a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int128 *a18,
        __int64 a19,
        __int128 a20,
        __int64 a21)
{
  _QWORD *v23; // x24
  __int64 v34; // x0
  __int64 v35; // x28
  __int64 v36; // x23
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 result; // x0
  __int64 v42; // x0
  __int64 v43; // x19
  int v44; // w1
  __int64 v45; // x19
  __int64 v46; // x0
  __int64 v47; // x0

  v23 = (_QWORD *)&unk_6E34000;
  if ( (byte_6E346A5[478] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[478] = 1;
  }
  v34 = *(_QWORD *)(a1 + 96);
  a20 = 0u;
  a21 = 0;
  if ( v34 != 0 )
  {
    v23 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a17,
      v34,
      M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__GetEnumerator__);
    a21 = a19;
    a20 = *(_OWORD *)&a17;
    a17 = 0;
    a18 = &a20;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a20,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a20,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__Dispose__);
      v35 = a21;
      if ( a21 == 0 )
        break;
      if ( *(_DWORD *)(a21 + 32) == a2 && *(_DWORD *)(a21 + 36) == a3 && *(_BYTE *)(a21 + 81) == 0 )
      {
        v36 = *(_QWORD *)(a21 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1) != 0 )
        {
          v37 = *(_QWORD *)(a5 + 8);
          if ( v37 == 0 || *(_DWORD *)(v37 + 24) != *(_DWORD *)(v35 + 40) )
            return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &a20,
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__Dispose__);
          v38 = *(_QWORD *)(v35 + 24);
          *(_BYTE *)(v35 + 45) = 0;
          *(_BYTE *)(v35 + 82) = 1;
          *(float *)(v35 + 84) = a6;
          *(float *)(v35 + 88) = a7;
          *(float *)(v35 + 92) = a8;
          *(float *)(v35 + 96) = a9;
          *(float *)(v35 + 100) = a10;
          *(float *)(v35 + 104) = a11;
          *(float *)(v35 + 108) = a12;
          if ( v38 == 0 )
            goto LABEL_23;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v38, 1, 0);
          if ( (a4 & 1) != 0 )
          {
            v39 = *(_QWORD *)(v35 + 24);
            if ( v39 == 0 )
              goto LABEL_26;
            v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
            if ( v40 == 0 )
              goto LABEL_25;
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
              v40,
              0,
              a6,
              a7,
              a8,
              a9,
              a10,
              a11,
              a12);
          }
        }
      }
    }
    v38 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
  }
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_25:
  v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_26:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
  v43 = v42;
  if ( v44 != 1 )
    goto LABEL_29;
  v45 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
  a17 = v45;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a18,
             *v23);
  if ( v45 != 0 )
  {
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v45);
LABEL_29:
    ((void (__fastcall *)(__int64 *))unk_296B4C4)(&a17);
    v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v43);
    v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
    return GrahamVR_BTM_GrahamVRBtmDismember__WearBodies(v47);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void WearBodies()
// RVA 0x2F53468-0x2F538B8
void __fastcall GrahamVR_BTM_GrahamVRBtmDismember__WearBodies(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12)
{
  __int64 v13; // x20
  __int64 v14; // x0
  float v15; // s0
  __int64 v16; // x8
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x23
  __int64 v22; // x22
  unsigned int v23; // w23
  __int64 v24; // x22
  __int64 v25; // x0
  __int64 v26; // x22
  int v27; // w1
  __int64 v28; // x8
  unsigned __int64 v29; // x26
  unsigned int v30; // w22
  __int64 v31; // x23
  __int64 v32; // x2
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 PlayerByActorId; // x23
  __int64 v39; // x0
  __int64 v40; // x0

  if ( (byte_6E346A5[481] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_int__GrahamVRBtmGoreBody___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_int__GrahamVRBtmGoreBody___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_int__GrahamVRBtmGoreBody___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__GrahamVRBtmGoreBody__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__GrahamVRBtmGoreBody__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_int__GrahamVRBtmGoreBody___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_int__GrahamVRBtmGoreBody____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_KeyValuePair_int__GrahamVRBtmGoreBody___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[481] = 1;
  }
  a11 = 0u;
  a12 = 0u;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 120) )
    return;
  v13 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) == 0 )
    return;
  v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v16 = *(_QWORD *)(a1 + 56);
  *(float *)(a1 + 120) = v15 + 0.5;
  if ( v16 == 0 )
    goto LABEL_57;
  if ( (*(_BYTE *)(v16 + 120) & 1) == 0 )
    return;
  v17 = *(_QWORD *)(v16 + 152);
  if ( v17 == 0 )
    return;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v19 = **(_QWORD **)(v18 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0) & 1) != 0 )
    return;
  v20 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  }
  v21 = **(_QWORD **)(v20 + 184);
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_KeyValuePair_int__GrahamVRBtmGoreBody___TypeInfo);
  v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__object_____ctor_1)(
          v22,
          v21,
          M_Method_System_Collections_Generic_List_KeyValuePair_int__GrahamVRBtmGoreBody____ctor__);
  if ( v22 == 0 )
    goto LABEL_57;
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__object____GetEnumerator)(
    &a9,
    v22,
    M_Method_System_Collections_Generic_List_KeyValuePair_int__GrahamVRBtmGoreBody___GetEnumerator__);
  a11 = a9;
  a12 = a10;
  *(_QWORD *)&a9 = 0;
  *((_QWORD *)&a9 + 1) = &a11;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_int__object____MoveNext)(
             &a11,
             M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_int__GrahamVRBtmGoreBody___MoveNext__)
         & 1) != 0 )
  {
    v23 = a12;
    if ( (a12 & 0x80000000) == 0 )
    {
      v24 = *((_QWORD *)&a12 + 1);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0) & 1) != 0
        && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_int_)(
              v17,
              v23,
              M_Method_System_Array_IndexOf_int___)
          & 0x80000000) != 0 )
      {
        if ( v24 == 0 )
        {
          v25 = ((__int64 (*)(void))unk_2D83BE0)();
          v26 = v25;
          if ( v27 != 1 )
            goto LABEL_58;
          *(_QWORD *)&a9 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
          ((void (*)(void))__cxa_end_catch)();
          break;
        }
        GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(v24, 0);
      }
    }
  }
  v14 = ((__int64 (__fastcall *)(__int128 *))unk_296B4F4)(&a9);
  v28 = *(_QWORD *)(v17 + 24);
  if ( (int)v28 >= 1 )
  {
    v29 = 0;
    while ( v29 < (unsigned int)v28 )
    {
      v30 = *(_DWORD *)(v17 + 32 + 4 * v29);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v31 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(v30, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0);
      if ( (v14 & 1) == 0 )
      {
        v14 = GrahamVR_BTM_GrahamVRBtmDismember__ConfirmedMask(a1, v30, v32, v33, v34, v35, v36, v37);
        if ( (_DWORD)v14 == 0 )
        {
          v14 = *(_QWORD *)(a1 + 72);
          if ( v14 == 0 )
            goto LABEL_57;
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Contains)(
                  v14,
                  v30,
                  M_Method_System_Collections_Generic_HashSet_int__Contains__);
          if ( (v14 & 1) == 0 )
          {
            if ( v19 == 0 )
              goto LABEL_57;
            PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v19, v30, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
            if ( (v14 & 1) != 0 )
            {
              if ( PlayerByActorId == 0 )
                goto LABEL_57;
              v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(
                      PlayerByActorId,
                      0);
              if ( v14 == 0 )
                goto LABEL_57;
              if ( *(_BYTE *)(v14 + 104) == 0 )
              {
                if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v14 = GrahamVR_BTM_GrahamVRBtmGoreBody__Wear(PlayerByActorId, v30, 0);
              }
            }
          }
        }
      }
      LODWORD(v28) = *(_DWORD *)(v17 + 24);
      if ( (__int64)++v29 >= (int)v28 )
        return;
    }
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
LABEL_57:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
LABEL_58:
    ((void (__fastcall *)(__int128 *))unk_296B4F4)(&a9);
    v39 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v40 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v39);
    GrahamVR_BTM_GrahamVRBtmDismember__Update(v40);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void Update()
// RVA 0x2F538B8-0x2F54318
void __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        unsigned __int64 a23,
        __int64 a24,
        unsigned __int64 a25,
        __int64 a26)
{
  __int64 v27; // x0
  __int64 v28; // x8
  signed int v29; // w20
  float v30; // s15
  float v31; // s14
  __int64 v32; // x22
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x24
  __int64 v36; // x25
  __int64 v37; // x0
  __int64 PlayerByActorId; // x26
  __int64 v39; // x25
  __int64 *v40; // x8
  __int64 v41; // x25
  float v42; // s0
  float v43; // s0
  __int64 v44; // x0
  float v45; // s8
  __int64 v46; // x0
  __int64 v47; // x25
  float v48; // s12
  long double v49; // q0
  float v50; // s2
  float v51; // s8
  __int64 v52; // x0
  float v53; // s9
  long double v54; // q1
  float v55; // s11
  float v56; // s14
  float v57; // s15
  float v58; // s13
  float v59; // s10
  float v60; // s0
  float v61; // s1
  float v62; // s2
  float v63; // s3
  __int64 v64; // x25
  float v65; // s0
  __int64 v66; // x0
  _BOOL4 v67; // w8
  __int64 v68; // x0
  long double v69; // q0
  __int64 v70; // x0
  unsigned __int32 v71; // s1
  unsigned int v72; // s2
  float v73; // s3
  int32x4_t v74; // q0
  int32x4_t v75; // q4
  unsigned __int32 v76; // s1
  int32x4_t v77; // q1
  unsigned __int32 v78; // s2
  float32x4_t v79; // q2
  int32x4_t v80; // q3
  int32x4_t v81; // q5
  int32x4_t v82; // q3
  float32x4_t v83; // q2
  int32x4_t v84; // q1
  float32x4_t v85; // q4
  int32x4_t v86; // q6
  int8x16_t v87; // q0
  float32x4_t v88; // q3
  float32x4_t v89; // q7
  int8x16_t v90; // q5
  float32x4_t v91; // q2
  float32x4_t v92; // q4
  float v93; // s0
  float v94; // s1
  float v95; // s2
  float v96; // s3
  __int64 v97; // x0
  float v98; // s8
  float v99; // s9
  float v100; // s10
  float v101; // s11
  float v102; // s12
  float v103; // s1
  float v104; // s13
  float v105; // s2
  float v106; // s14
  long double v107; // q0
  float v108; // s1
  float v109; // s2
  int32x2_t v110; // d0
  float v111; // s1
  float32x2_t v112; // d3
  float v113; // s2
  float v114; // s8
  int v115; // w8
  float v116; // s9
  __int64 v117; // x0
  __int64 v118; // x0
  __int64 v119; // x26
  float v120; // s8
  float v121; // s1
  float v122; // s9
  float v123; // s2
  float v124; // s10
  float v125; // s11
  float v126; // s1
  float v127; // s12
  float v128; // s2
  float v129; // s13
  float v130; // s0
  float v131; // s1
  float v132; // s2
  float v133; // s3
  float v134; // s4
  float v135; // s7
  float v136; // s5
  float v137; // s6
  __int64 v138; // x25
  __int64 v139; // x26
  __int64 v140; // x0
  __int64 v141; // x27
  __int64 v142; // x27
  __int64 v143; // x0
  unsigned int v144; // s1
  unsigned int v145; // s2
  __int64 v146; // x27
  __int64 v147; // x0
  unsigned int v148; // s1
  unsigned int v149; // s2
  int v150; // s3
  __int64 v151; // x27
  __int64 v152; // x27
  __int64 v153; // x0
  __int64 v154; // x0
  unsigned __int32 v155; // [xsp+10h] [xbp+10h]
  unsigned int v156; // [xsp+20h] [xbp+20h]
  unsigned int v157; // [xsp+30h] [xbp+30h]
  float v158; // [xsp+30h] [xbp+30h]
  float v159; // [xsp+40h] [xbp+40h]
  unsigned __int32 v160; // [xsp+40h] [xbp+40h]
  unsigned __int64 v161; // [xsp+40h] [xbp+40h]
  _BOOL4 v162; // [xsp+40h] [xbp+40h]
  int32x2_t v163; // [xsp+58h] [xbp+58h]

  if ( (byte_6E346A5[482] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_PiecePose);
    byte_6E346A5[482] = 1;
  }
  GrahamVR_BTM_GrahamVRBtmDismember__WearBodies(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v27 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v27 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v28 = *(_QWORD *)(a1 + 96);
  if ( v28 != 0 )
  {
    v29 = *(_DWORD *)(v28 + 24);
    if ( v29 - 1 < 0 )
      return;
    v30 = -14.0;
    v31 = 20.0;
    v32 = **(_QWORD **)(v27 + 184);
    v163.n64_u64[0] = vdup_n_s32(0x3DF5C28Fu).n64_u64[0];
    while ( 1 )
    {
      v33 = *(_QWORD *)(a1 + 96);
      if ( v33 == 0 )
        break;
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v33,
              (unsigned int)--v29,
              M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Item__);
      if ( v34 == 0 )
        break;
      v35 = v34;
      v36 = *(_QWORD *)(v34 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1) != 0 )
      {
        if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) <= *(float *)(v35 + 48) )
        {
          if ( *(_BYTE *)(v35 + 45) != 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            PlayerByActorId = 0;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0 )
            {
              if ( v32 == 0 )
                break;
              PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                                  v32,
                                  *(unsigned int *)(v35 + 40),
                                  0);
            }
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v39 = 0;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0) & 1) != 0 )
            {
              if ( *(_BYTE *)(v35 + 44) != 0 )
              {
                if ( PlayerByActorId == 0 )
                  break;
                v40 = (__int64 *)(PlayerByActorId + 56);
              }
              else
              {
                if ( PlayerByActorId == 0 )
                  break;
                v40 = (__int64 *)(PlayerByActorId + 64);
              }
              v39 = *v40;
            }
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v39, 0);
            if ( (v68 & 1) != 0
              && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) <= (float)((float)(*(float *)(v35 + 48)
                                                                                                - *(float *)(a1 + 92))
                                                                                        + v31) )
            {
              if ( *(_BYTE *)(v35 + 80) == 0 )
              {
                *(_BYTE *)(v35 + 80) = 1;
                if ( v39 == 0 )
                  break;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v39, 0);
                v69 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                v70 = *(_QWORD *)(v35 + 24);
                v155 = v71;
                v156 = v72;
                v157 = LODWORD(v69);
                v159 = v73;
                if ( v70 == 0 )
                  break;
                *(long double *)&v74 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(
                                         v70,
                                         0);
                v75 = v74;
                v75.n128_u32[1] = v76;
                v77 = v75;
                v77.n128_u32[2] = v78;
                v79 = v77;
                v79.n128_u32[3] = v80.n128_u32[0];
                v80.n128_u32[1] = v155;
                v81.n128_u64[0] = v80.n128_u64[0];
                v81.n128_u64[1] = __PAIR64__(v157, v156);
                v82 = vzip1q_s32(vtrn2q_s32(v80, v75), v75);
                v83 = vmulq_n_f32(v79, v159);
                v84 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v81, v77), v81));
                v85 = vmulq_f32(v81, vextq_s8(v81, vzip1q_s32(vzip1q_s32(v81, v74), v81), 0xCu));
                v86 = vuzp1q_s32(v82, v82);
                v87 = vzip1q_s32(v74, v84);
                v88 = vmulq_f32(v84, v82);
                v89 = vaddq_f32(v83, v85);
                v90 = vzip2q_s32(v86, v81);
                v91 = vsubq_f32(v83, v85);
                v92 = vaddq_f32(v89, v88);
                v92.n128_u32[3] = vsubq_f32(v91, v88).n128_u32[3];
                *(float32x4_t *)(v35 + 52) = vsubq_f32(
                                               v92,
                                               vmulq_f32(
                                                 vextq_s8(v90, v90, 8u),
                                                 vextq_s8(vzip1q_s32(v84, v87), v87, 8u)));
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v39, 0);
                ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                v97 = *(_QWORD *)(v35 + 24);
                if ( v97 == 0 )
                  break;
                v98 = v93;
                v99 = v94;
                v100 = v95;
                v101 = v96;
                v102 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v97, 0);
                v104 = v103;
                v106 = v105;
                v107 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v39, 0);
                v112.n64_u32[0] = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                    0,
                                    v98,
                                    v99,
                                    v100,
                                    v101,
                                    v102 - *(float *)&v107,
                                    v104 - v108,
                                    v106 - v109);
                v114 = v113;
                v115 = byte_6E3446D[5];
                *(_DWORD *)(v35 + 68) = v112.n64_u32[0];
                *(float *)(v35 + 72) = v111;
                *(float *)(v35 + 76) = v113;
                if ( v115 == 0 )
                {
                  v158 = v111;
                  v160 = v112.n64_u32[0];
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  v111 = v158;
                  v112.n64_u32[0] = v160;
                  byte_6E3446D[5] = 1;
                }
                v112.n64_f32[1] = v111;
                v31 = 20.0;
                v116 = (float)(v114 * v114) + (float)((float)(v112.n64_f32[0] * v112.n64_f32[0]) + (float)(v111 * v111));
                if ( v116 > 0.0144 )
                {
                  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  {
                    v161 = v112.n64_u64[0];
                    ((void (*)(void))unk_2D83AB4)();
                    v112.n64_u64[0] = v161;
                  }
                  v110.n64_f32[0] = sqrtf(v116);
                  v112.n64_u64[0] = vmul_f32(vdiv_f32(v112, vdup_lane_s32(v110, 0)), v163).n64_u64[0];
                  v114 = (float)(v114 / v110.n64_f32[0]) * 0.12;
                }
                *(float32x2_t *)(v35 + 68) = v112;
                *(float *)(v35 + 76) = v114;
              }
              v117 = *(_QWORD *)(v35 + 24);
              if ( v117 == 0 )
                break;
              v118 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v117, 0);
              if ( v39 == 0 )
                break;
              v119 = v118;
              v120 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v39, 0);
              v122 = v121;
              v124 = v123;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v39, 0);
              v125 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
              v127 = v126;
              v129 = v128;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v39, 0);
              if ( v119 == 0 )
                break;
              v134 = *(float *)(v35 + 52);
              v135 = *(float *)(v35 + 56);
              v137 = *(float *)(v35 + 60);
              v136 = *(float *)(v35 + 64);
              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                v119,
                0,
                v120 + v125,
                v122 + v127,
                v124 + v129,
                (float)((float)((float)(v130 * v136) + (float)(v133 * v134)) + (float)(v131 * v137))
              - (float)(v132 * v135),
                (float)((float)(v132 * v134) + (float)((float)(v131 * v136) + (float)(v133 * v135)))
              - (float)(v130 * v137),
                (float)((float)(v130 * v135) + (float)((float)(v132 * v136) + (float)(v133 * v137)))
              - (float)(v131 * v134),
                (float)((float)((float)(v133 * v136) - (float)(v130 * v134)) - (float)(v131 * v135))
              - (float)(v132 * v137));
            }
            else
            {
              if ( byte_6E343DF[0] == 0 )
              {
                v68 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              GrahamVR_BTM_GrahamVRBtmDismember__Let(
                **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL),
                v68,
                v35);
            }
          }
          else
          {
            if ( *(_BYTE *)(v35 + 82) == 0 )
              goto LABEL_58;
            v41 = *(_QWORD *)(v35 + 24);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0) & 1) != 0 )
            {
              v42 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
              ((void (__fastcall *)(float))expf)(v42 * v30);
              v44 = *(_QWORD *)(v35 + 24);
              if ( v44 == 0 )
                break;
              v45 = v43;
              v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v44, 0);
              if ( *(_QWORD *)(v35 + 24) == 0 )
                break;
              v47 = v46;
              v48 = 1.0 - v45;
              v51 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(
                      *(_QWORD *)(v35 + 24),
                      0);
              v52 = *(_QWORD *)(v35 + 24);
              v53 = *(float *)&v54;
              *(_QWORD *)&v54 = 0;
              *(float *)&v49 = v48 <= 1.0 ? v48 : 1.0;
              v55 = v48 >= 0.0 ? *(float *)&v49 : 0.0;
              if ( v52 == 0 )
                break;
              v57 = *(float *)(v35 + 84);
              v56 = *(float *)(v35 + 88);
              v58 = *(float *)(v35 + 92);
              v59 = v50;
              ((void (__fastcall *)(__int64, _QWORD, long double, long double))UnityEngine_Rigidbody__get_rotation)(
                v52,
                0,
                v49,
                v54);
              ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
              if ( v47 == 0 )
                break;
              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                v47,
                0,
                v51 + (float)(v55 * (float)(v57 - v51)),
                v53 + (float)(v55 * (float)(v56 - v53)),
                v59 + (float)(v55 * (float)(v58 - v59)),
                v60,
                v61,
                v62,
                v63);
              v30 = -14.0;
              v31 = 20.0;
            }
            else
            {
LABEL_58:
              if ( *(_BYTE *)(v35 + 81) != 0 )
              {
                v64 = *(_QWORD *)(v35 + 24);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v64, 0) & 1) != 0
                  && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(v35 + 112)
                  && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(v35 + 116) )
                {
                  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
                  {
                    v65 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
                    v66 = *(_QWORD *)(v35 + 24);
                    *(float *)(v35 + 116) = v65 + 0.1;
                    if ( v66 == 0 )
                      break;
                    v67 = (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__IsSleeping)(v66, 0) & 1) != 0
                       || (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 0.1) >= *(float *)(v35 + 112);
                    v162 = v67;
                    v138 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
                    v139 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
                    HIDWORD(a26) = *(_DWORD *)(v35 + 32);
                    v140 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a26 + 4);
                    if ( v139 == 0 )
                      break;
                    v141 = v140;
                    if ( v140 != 0 )
                    {
                      v140 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                               v140,
                               *(_QWORD *)(*(_QWORD *)v139 + 64LL));
                      if ( v140 == 0 )
                        goto LABEL_112;
                    }
                    if ( *(_DWORD *)(v139 + 24) == 0 )
                      goto LABEL_111;
                    *(_QWORD *)(v139 + 32) = v141;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v139 + 32, v141);
                    LODWORD(a26) = *(_DWORD *)(v35 + 36);
                    v140 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a26);
                    v142 = v140;
                    if ( v140 != 0 )
                    {
                      v140 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                               v140,
                               *(_QWORD *)(*(_QWORD *)v139 + 64LL));
                      if ( v140 == 0 )
                        goto LABEL_112;
                    }
                    if ( (*(_DWORD *)(v139 + 24) & 0xFFFFFFFE) == 0 )
                      goto LABEL_111;
                    *(_QWORD *)(v139 + 40) = v142;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v139 + 40, v142);
                    v143 = *(_QWORD *)(v35 + 24);
                    if ( v143 == 0 )
                      break;
                    HIDWORD(a24) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v143, 0);
                    a25 = __PAIR64__(v145, v144);
                    v140 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                             M_UnityEngine_Vector3_TypeInfo,
                             (char *)&a24 + 4);
                    v146 = v140;
                    if ( v140 != 0 )
                    {
                      v140 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                               v140,
                               *(_QWORD *)(*(_QWORD *)v139 + 64LL));
                      if ( v140 == 0 )
                        goto LABEL_112;
                    }
                    if ( *(_DWORD *)(v139 + 24) <= 2u )
                      goto LABEL_111;
                    *(_QWORD *)(v139 + 48) = v146;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v139 + 48, v146);
                    v147 = *(_QWORD *)(v35 + 24);
                    if ( v147 == 0 )
                      break;
                    HIDWORD(a22) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v147, 0);
                    a23 = __PAIR64__(v149, v148);
                    LODWORD(a24) = v150;
                    v140 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                             M_UnityEngine_Quaternion_TypeInfo,
                             (char *)&a22 + 4);
                    v151 = v140;
                    if ( v140 != 0 )
                    {
                      v140 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                               v140,
                               *(_QWORD *)(*(_QWORD *)v139 + 64LL));
                      if ( v140 == 0 )
                        goto LABEL_112;
                    }
                    if ( (*(_DWORD *)(v139 + 24) & 0xFFFFFFFC) == 0 )
                      goto LABEL_111;
                    *(_QWORD *)(v139 + 56) = v151;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v139 + 56, v151);
                    LOBYTE(a22) = v162;
                    v140 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a22);
                    v152 = v140;
                    if ( v140 != 0 )
                    {
                      v140 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                               v140,
                               *(_QWORD *)(*(_QWORD *)v139 + 64LL));
                      if ( v140 == 0 )
                        goto LABEL_112;
                    }
                    if ( *(_DWORD *)(v139 + 24) <= 4u )
                      goto LABEL_111;
                    *(_QWORD *)(v139 + 64) = v152;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v139 + 64, v152);
                    if ( v138 == 0 )
                      break;
                    ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                      v138,
                      StringLiteral_RPC_PiecePose,
                      1,
                      v139,
                      0);
                    if ( v162 )
                      *(_DWORD *)(v35 + 112) = 0;
                  }
                }
              }
            }
          }
        }
        else
        {
          GrahamVR_BTM_GrahamVRBtmDismember__SinkPiece(a1, v29);
        }
      }
      else
      {
        v37 = *(_QWORD *)(a1 + 96);
        if ( v37 == 0 )
          break;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
          v37,
          (unsigned int)v29,
          M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__RemoveAt__);
      }
      if ( v29 <= 0 )
        return;
    }
  }
  v140 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_111:
  v140 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v140);
LABEL_112:
  v153 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v140);
  v154 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v153, 0);
  GrahamVR_BTM_GrahamVRBtmDismember__LateUpdate(v154);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void LateUpdate()
// RVA 0x2F54318-0x2F54648
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__LateUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12)
{
  _QWORD *v12; // x24
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x20
  __int128 v17; // q0
  unsigned int v18; // w21
  unsigned int v19; // w22
  __int64 PlayerByActorId; // x23
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 Root; // x23
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (byte_6E346A5[484] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__int__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__int__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__int__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__int__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__int__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[484] = 1;
  }
  a11 = 0u;
  a12 = 0u;
  GrahamVR_BTM_GrahamVRBtmDismember__TickRegrow(a1);
  v14 = *(_QWORD *)(a1 + 48);
  if ( v14 == 0 )
    goto LABEL_36;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__int___get_Count)(
             v14,
             M_Method_System_Collections_Generic_Dictionary_int__int__get_Count__);
  if ( (_DWORD)result == 0 )
    return result;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v14 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_36;
  v12 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__int__Dispose__;
  v16 = **(_QWORD **)(v14 + 184);
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___GetEnumerator)(
    &a9,
    *(_QWORD *)(a1 + 48),
    M_Method_System_Collections_Generic_Dictionary_int__int__GetEnumerator__);
  v17 = a9;
  *(_QWORD *)&a9 = 0;
  *((_QWORD *)&a9 + 1) = &a11;
  a11 = v17;
  a12 = a10;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__int___MoveNext)(
            &a11,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_int__int__MoveNext__)
        & 1) == 0 )
      return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__int___Dispose)(
               &a11,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_int__int__Dispose__);
    v18 = a12;
    v19 = DWORD1(a12);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) != 0 )
      break;
    PlayerByActorId = 0;
LABEL_20:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
    if ( (v21 & 1) != 0 )
    {
      if ( PlayerByActorId == 0 )
        goto LABEL_34;
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
      GrahamVR_BTM_GrahamVRBtmDismember__HideBones(a1, v22, v18, v19);
    }
    if ( (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0) == v18 )
    {
      Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) != 0 )
      {
        v24 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
        if ( v24 == 0 )
          goto LABEL_35;
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v24, 0);
        GrahamVR_BTM_GrahamVRBtmDismember__HideBones(a1, v25, v18, v19);
      }
    }
  }
  if ( v16 != 0 )
  {
    PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v16, v18, 0);
    goto LABEL_20;
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_34:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_35:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_36:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  v27 = v26;
  if ( v28 == 1 )
  {
    v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    *(_QWORD *)&a9 = v29;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__int___Dispose)(
               *((_QWORD *)&a9 + 1),
               *v12);
    if ( v29 != 0 )
    {
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
      goto LABEL_39;
    }
  }
  else
  {
LABEL_39:
    ((void (__fastcall *)(__int128 *))unk_296B524)(&a9);
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return GrahamVR_BTM_GrahamVRBtmDismember__TickRegrow(v31);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void TickRegrow()
// RVA 0x2F54648-0x2F54CE8
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_BTM_GrahamVRBtmDismember__TickRegrow(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 *a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int128 a19,
        __int128 a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v23; // x8
  int v24; // w20
  float v25; // s15
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x0
  float v29; // s0
  float v30; // s0
  float v31; // s1
  float v32; // s12
  __int64 v33; // x0
  __int64 v34; // x24
  __int64 v35; // x23
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  int v42; // w24
  float v43; // s10
  unsigned int v44; // w24
  __int64 v45; // x24
  float v46; // s1
  float v47; // s11
  __int64 v48; // x0
  __int64 v49; // x24
  float v50; // s0
  float v51; // s1
  float v52; // s11
  __int64 v53; // x0
  float v54; // s1
  __int64 v55; // x0
  __int64 v56; // kr00_8
  __int64 v57; // x24
  float v58; // s14
  __int64 v59; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 *v63; // x8
  __int64 v64; // x0
  __int64 v65; // x24
  __int64 v66; // x24
  float v67; // s10
  float v68; // s1
  float v69; // s11
  float v70; // s2
  float v71; // s12
  long double v72; // q0
  float v73; // s10
  float v74; // s0
  __int64 v75; // x8
  float v76; // s10
  float v77; // s11
  float v78; // s12
  float v79; // s1
  float v80; // s2
  float v81; // s9
  float *v82; // x8
  float v83; // s13
  float v84; // s14
  float v85; // s15
  __int64 v86; // x19
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x1
  __int64 v90; // x2
  __int64 v91; // x3

  if ( (byte_6E346A5[510] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Vector3___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Vector3___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Vector3___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[510] = 1;
  }
  v23 = *(_QWORD *)(a1 + 128);
  a21 = 0;
  a22 = 0;
  a19 = 0u;
  a20 = 0u;
  if ( v23 == 0 )
  {
LABEL_90:
    v86 = ((__int64 (*)(void))unk_2D83BE0)();
    ((void (__fastcall *)(__int64 *))unk_296B608)(&a14);
    v87 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v86);
    v88 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v87);
    GrahamVR_BTM_GrahamVRBtmDismember__HideBones(v88, v89, v90, v91);
    return;
  }
  v24 = *(_DWORD *)(v23 + 24) - 1;
  if ( v24 >= 0 )
  {
    v25 = 0.72;
    while ( 1 )
    {
      v26 = *(_QWORD *)(a1 + 128);
      if ( v26 == 0 )
        goto LABEL_90;
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v26,
              (unsigned int)v24,
              M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__get_Item__);
      v28 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      if ( v27 == 0 )
        goto LABEL_90;
      v30 = (float)(v29 - *(float *)(v27 + 24)) / *(float *)(v27 + 28);
      if ( v30 <= 1.0 )
        v31 = v30;
      else
        v31 = 1.0;
      if ( v30 >= 0.0 )
        v32 = v31;
      else
        v32 = 0.0;
      v33 = GrahamVR_BTM_GrahamVRBtmDismember__RegrowBone(
              v28,
              *(unsigned int *)(v27 + 16),
              *(unsigned int *)(v27 + 20),
              &a22);
      v34 = a22;
      v35 = v33;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v34, 0) & 1) == 0 )
        goto LABEL_56;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0) & 1) != 0
        && (v42 = *(_DWORD *)(v27 + 20),
            (((unsigned int)GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(
                              a1,
                              *(unsigned int *)(v27 + 16),
                              v36,
                              v37,
                              v38,
                              v39,
                              v40,
                              v41) >> v42)
           & 1) != 0) )
      {
        if ( v32 >= 1.0 )
        {
          v61 = *(_QWORD *)(a1 + 128);
          if ( v61 == 0 )
            goto LABEL_90;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
            v61,
            (unsigned int)v24,
            M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__RemoveAt__);
          GrahamVR_BTM_GrahamVRBtmDismember__FinishRegrow(a1, v27, v35);
        }
        else
        {
          v43 = GrahamVR_BTM_GrahamVRBtmDismember__Grow(a1, *(unsigned int *)(v27 + 16), *(unsigned int *)(v27 + 20));
          if ( v32 >= v25 )
          {
            v44 = *(_DWORD *)(v27 + 16);
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v45 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(v44, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v45, 0) & 1) != 0 )
            {
              if ( v45 == 0 )
                goto LABEL_90;
              GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(v45, 0);
            }
          }
          if ( (float)(v32 / 0.38) <= 1.0 )
            v46 = v32 / 0.38;
          else
            v46 = 1.0;
          if ( (float)(v32 / 0.38) >= 0.0 )
            v47 = v46;
          else
            v47 = 0.0;
          if ( a22 == 0 )
            goto LABEL_90;
          v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a22, 0);
          if ( v48 == 0 )
            goto LABEL_90;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v48, 0);
          GrahamVR_BTM_GrahamVRBtmDismember__PoseBones(a1, v27, v35, v47);
          if ( v43 > 0.0 )
          {
            v49 = a22;
            v50 = (float)(v32 + -0.72) / 0.28;
            if ( v50 <= 1.0 )
              v51 = (float)(v32 + -0.72) / 0.28;
            else
              v51 = 1.0;
            if ( v50 >= 0.0 )
              v52 = v51;
            else
              v52 = 0.0;
            if ( a22 == 0 )
              goto LABEL_90;
            v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a22, 0);
            if ( v53 == 0 )
              goto LABEL_90;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v53, 0);
            GrahamVR_BTM_GrahamVRBtmDismember__CoverLimb(a1, v27, v49, v35, v43, v52, v54);
          }
          v55 = *(_QWORD *)(v27 + 40);
          if ( v55 == 0 )
            goto LABEL_90;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__Vector3____GetEnumerator)(
            &a14,
            v55,
            M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3___GetEnumerator__);
          a21 = a18;
          a19 = *(_OWORD *)&a14;
          a20 = *(_OWORD *)&a16;
          a14 = 0;
          a15 = &a19;
          while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__Vector3____MoveNext)(
                     &a19,
                     M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Vector3___MoveNext__)
                 & 1) != 0 )
          {
            v56 = *((_QWORD *)&a20 + 1);
            v57 = a20;
            v58 = *(float *)&a21;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v57, 0) & 1) != 0 )
            {
              if ( v57 == 0 )
                goto LABEL_90;
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                v57,
                0,
                (float)(1.0 - v43) * *(float *)&v56,
                (float)(1.0 - v43) * *((float *)&v56 + 1),
                (float)(1.0 - v43) * v58);
            }
          }
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__Vector3____Dispose)(
            &a19,
            M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Vector3___Dispose__);
          v62 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v62 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          }
          if ( v43 > 0.0 && *(_BYTE *)(v27 + 36) == 0 )
          {
            v63 = *(__int64 **)(v62 + 184);
            v64 = M_UnityEngine_Object_TypeInfo;
            v65 = *v63;
            *(_BYTE *)(v27 + 36) = 1;
            if ( *(_DWORD *)(v64 + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v65, 0, 0) & 1) != 0 )
            {
              if ( v65 == 0 || v35 == 0 )
                goto LABEL_90;
              v66 = *(_QWORD *)(v65 + 192);
              v67 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v35, 0);
              v69 = v68;
              v71 = v70;
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              GrahamVR_GrahamVRGoreFX__Sound(v66, 0, v67, v69, v71, 0.9, 0.08, 14.0);
            }
          }
          if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(v27 + 32) )
          {
            v72 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
            v73 = *(float *)&v72;
            v74 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.25, 0.5);
            v75 = *(_QWORD *)(v27 + 48);
            *(float *)(v27 + 32) = v73 + v74;
            if ( v75 == 0 )
              goto LABEL_90;
            if ( *(int *)(v75 + 24) <= 0 )
            {
              if ( v35 == 0 )
                goto LABEL_90;
              v76 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v35, 0);
              v77 = v79;
              v78 = v80;
            }
            else
            {
              v76 = *(float *)(v27 + 56);
              v77 = *(float *)(v27 + 60);
              v78 = *(float *)(v27 + 64);
            }
            v81 = v25;
            if ( byte_6E3446D[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E3446D[2] = 1;
            }
            v82 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v83 = v82[9];
            v84 = v82[10];
            v85 = v82[11];
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            GrahamVR_GrahamVRGoreFX__Burst(5, 0, 0, v76, v77, v78, v83, v84, v85, 0.25);
            v25 = v81;
          }
        }
      }
      else
      {
LABEL_56:
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_BTM_GrahamVRBtmDismember__KillBones(v27);
        v59 = *(_QWORD *)(a1 + 128);
        if ( v59 == 0 )
          goto LABEL_90;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
          v59,
          (unsigned int)v24,
          M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__RemoveAt__);
      }
      if ( v24-- <= 0 )
        return;
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void HideBones(Transform root, int actor, int mask)
// RVA 0x2F54CE8-0x2F54FF8
// local variable allocation has failed, the output may be wrong!
float __fastcall GrahamVR_BTM_GrahamVRBtmDismember__HideBones(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        float result,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 *a12,
        __int64 a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  unsigned int v21; // w23
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  float v28; // s8
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x24
  __int64 v32; // x0
  __int64 v33; // x25
  __int64 v34; // x0
  __int64 v35; // x0
  float v36; // s0
  float v37; // s1
  float v38; // s2
  __int64 v39; // x0
  __int64 v40; // x24
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x1
  __int64 v44; // x2

  HIDWORD(a18) = a3;
  if ( (byte_6E346A5[485] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__ContainsKey__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    byte_6E346A5[485] = 1;
  }
  v21 = 0;
  a14 = 0u;
  a15 = 0;
  while ( ((a4 >> v21) & 1) == 0 )
  {
LABEL_25:
    if ( ++v21 == 5 )
      return result;
  }
  v28 = GrahamVR_BTM_GrahamVRBtmDismember__Grow(a1, HIDWORD(a18), v21);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v29 = GrahamVR_BTM_GrahamVRBtmDismember__Bones(a2, v21, v22, v23, v24, v25, v26, v27);
  if ( v29 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a11,
      v29,
      M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    a15 = a13;
    a14 = *(_OWORD *)&a11;
    a11 = 0;
    a12 = &a14;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a14,
              M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a14,
          M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
        goto LABEL_25;
      }
      v30 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      v31 = a15;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v30 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v30 + 184) + 32LL) == 0 )
        break;
      if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_object__Vector3___ContainsKey)() & 1) == 0 )
      {
        v32 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v32 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        }
        if ( v31 == 0 )
          break;
        v33 = *(_QWORD *)(*(_QWORD *)(v32 + 184) + 32LL);
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v31, 0);
        if ( v33 == 0 )
        {
LABEL_27:
          v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
          goto LABEL_33;
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__Vector3___set_Item)(
          v33,
          v31,
          M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__set_Item__);
      }
      v35 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v35 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v35 + 184) + 32LL) == 0 )
        break;
      v34 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__Vector3___get_Item)();
      if ( v31 == 0 )
        goto LABEL_27;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v31,
        0,
        v28 * v36,
        v28 * v37,
        v28 * v38);
    }
  }
  v39 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_33:
  v40 = v39;
  ((void (__fastcall *)(__int64 *))unk_296B2E0)(&a11);
  v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
  v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
  return GrahamVR_BTM_GrahamVRBtmDismember__Grow(v42, v43, v44);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private float Grow(int actor, int part)
// RVA 0x2F54FF8-0x2F551D0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Grow(
        _QWORD *a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w1
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (byte_6E346A5[507] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__GetEnumerator__);
    byte_6E346A5[507] = 1;
  }
  v17 = a1[16];
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    a1 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__);
      if ( a14 == 0 )
        break;
      if ( *(_DWORD *)(a14 + 16) == a2 && *(_DWORD *)(a14 + 20) == a3 )
      {
        ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__);
      }
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v20 = v19;
  if ( v21 != 1 )
    goto LABEL_16;
  v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
  a10 = v22;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *a1);
  if ( v22 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_16:
    ((void (__fastcall *)(__int64 *))unk_296B584)(&a10);
    v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
    return GrahamVR_BTM_GrahamVRBtmDismember__GrabPoint(v24);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public static Nullable<Vector3> GrabPoint(Transform root, int part)
// RVA 0x2F551D0-0x2F553D4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__GrabPoint(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x19
  long double v13; // q0
  long double v14; // q1
  long double v15; // q2
  float v16; // s8
  float v17; // s9
  float v18; // s10
  float *v19; // x8
  char v20; // w8
  __int64 v21; // x20
  char v22; // w21
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s9
  float v27; // s10
  __int64 v29; // x0

  if ( (byte_6E346A5[488] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[488] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = GrahamVR_BTM_GrahamVRBtmDismember__Bone(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0) & 1) == 0 )
  {
    a9 = 0;
    a10 = 0;
    return a9;
  }
  if ( a2 == 4 )
  {
    if ( v12 != 0 )
    {
      v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
      v17 = *(float *)&v14;
      v18 = *(float *)&v15;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v19 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      *(float *)&v13 = v16 + (float)(v19[6] * 0.12);
      *(float *)&v14 = v17 + (float)(v19[7] * 0.12);
      *(float *)&v15 = v18 + (float)(v19[8] * 0.12);
LABEL_21:
      a9 = 0;
      a10 = 0;
      ((void (__fastcall *)(__int64 *, _QWORD, long double, long double, long double))System_Nullable_Vector3____ctor)(
        &a9,
        M_Method_System_Nullable_Vector3___ctor__,
        v13,
        v14,
        v15);
      return a9;
    }
  }
  else
  {
    v20 = 1;
    v21 = v12;
    while ( v21 != 0 )
    {
      v22 = v20;
      if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v21, 0) > 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v21, 0, 0);
        v20 = 0;
        if ( (v22 & 1) != 0 )
          continue;
      }
      if ( v12 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
        if ( v21 != 0 )
        {
          v26 = v24;
          v27 = v25;
          *(float *)&v13 = v23
                         + (float)((float)(((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                             v21,
                                             0)
                                         - v23)
                                 * 0.75);
          *(float *)&v14 = v26 + (float)((float)(*(float *)&v14 - v26) * 0.75);
          *(float *)&v15 = v27 + (float)((float)(*(float *)&v15 - v27) * 0.75);
          goto LABEL_21;
        }
      }
      break;
    }
  }
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmDismember__RestoreLocal(v29);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void RestoreLocal()
// RVA 0x2F553D4-0x2F55494
__int64 GrahamVR_BTM_GrahamVRBtmDismember__RestoreLocal()
{
  __int64 result; // x0
  int v1; // w8
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E346A5[490] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[490] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
             1,
             0,
             M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
  if ( result == 0 )
  {
LABEL_12:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_13:
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmDismember__Restore(v5);
  }
  v1 = *(_DWORD *)(result + 24);
  v2 = result;
  if ( v1 >= 1 )
  {
    v3 = 0;
    while ( (unsigned int)v3 < v1 )
    {
      v4 = *(_QWORD *)(v2 + 32 + 8 * v3);
      if ( v4 == 0 )
        goto LABEL_12;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v4, 1, 0);
      v1 = *(_DWORD *)(v2 + 24);
      if ( (int)++v3 >= v1 )
        return result;
    }
    goto LABEL_13;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void Restore(int actor)
// RVA 0x2F55494-0x2F55954
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Restore(_QWORD *a1, unsigned int a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x8
  int v7; // w21
  __int64 v8; // x22
  __int64 result; // x0
  __int64 v10; // x8
  unsigned int v11; // w21
  __int64 v12; // x1
  __int64 v13; // x22
  __int64 v14; // x1
  __int64 v15; // x22
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 PlayerByActorId; // x20
  __int64 v21; // x20
  int v22; // w19
  __int64 Root; // x19
  __int64 v24; // x19
  __int64 v25; // x0

  if ( (byte_6E346A5[491] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int___RemoveWhere__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___RemoveAt__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_ValueTuple_int__int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmDismember___c__DisplayClass65_0__Restore_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember___c__DisplayClass65_0_TypeInfo);
    byte_6E346A5[491] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmDismember___c__DisplayClass65_0_TypeInfo);
  v5 = GrahamVR_BTM_GrahamVRBtmDismember___c__DisplayClass65_0___ctor(v4, 0);
  if ( v4 == 0 )
    goto LABEL_63;
  v5 = a1[10];
  *(_DWORD *)(v4 + 16) = a2;
  if ( v5 == 0 )
    goto LABEL_63;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___Remove)(
         v5,
         a2,
         M_Method_System_Collections_Generic_Dictionary_int__int__Remove__);
  v6 = a1[16];
  if ( v6 == 0 )
    goto LABEL_63;
  v7 = *(_DWORD *)(v6 + 24);
  if ( v7 - 1 >= 0 )
  {
    do
    {
      v5 = a1[16];
      if ( v5 == 0 )
        goto LABEL_63;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v5,
             (unsigned int)--v7,
             M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__get_Item__);
      if ( v5 == 0 )
        goto LABEL_63;
      if ( *(_DWORD *)(v5 + 16) == *(_DWORD *)(v4 + 16) )
      {
        v5 = a1[16];
        if ( v5 == 0 )
          goto LABEL_63;
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v5,
               (unsigned int)v7,
               M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__get_Item__);
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
        GrahamVR_BTM_GrahamVRBtmDismember__KillBones(v8);
        v5 = a1[16];
        if ( v5 == 0 )
          goto LABEL_63;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
          v5,
          (unsigned int)v7,
          M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__RemoveAt__);
      }
    }
    while ( v7 > 0 );
  }
  v5 = a1[6];
  if ( v5 == 0 )
    goto LABEL_63;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___ContainsKey)(
             v5,
             *(unsigned int *)(v4 + 16),
             M_Method_System_Collections_Generic_Dictionary_int__int__ContainsKey__);
  if ( (result & 1) != 0 )
  {
    v5 = a1[6];
    if ( v5 == 0 )
      goto LABEL_63;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___Remove)(
           v5,
           *(unsigned int *)(v4 + 16),
           M_Method_System_Collections_Generic_Dictionary_int__int__Remove__);
    v10 = a1[13];
    if ( v10 == 0 )
      goto LABEL_63;
    v11 = *(_DWORD *)(v10 + 24);
    if ( (int)(v11 - 1) >= 0 )
    {
      do
      {
        v5 = a1[13];
        if ( v5 == 0 )
          goto LABEL_63;
        if ( *(_DWORD *)(v4 + 16) == (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____get_Item)(
                                                     v5,
                                                     --v11,
                                                     M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Item__) )
        {
          v5 = a1[13];
          if ( v5 == 0 )
            goto LABEL_63;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____get_Item)(
            v5,
            v11,
            M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Item__);
          v13 = v12;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) != 0 )
          {
            v5 = a1[13];
            if ( v5 == 0 )
              goto LABEL_63;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____get_Item)(
              v5,
              v11,
              M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Item__);
            v15 = v14;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v15, 0);
          }
          v5 = a1[13];
          if ( v5 == 0 )
            goto LABEL_63;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____RemoveAt)(
            v5,
            v11,
            M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___RemoveAt__);
        }
      }
      while ( (int)v11 > 0 );
    }
    v16 = a1[8];
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_ValueTuple_int__int___TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_ValueTuple_int__int_____ctor)(
           v17,
           v4,
           M_Method_GrahamVR_BTM_GrahamVRBtmDismember___c__DisplayClass65_0__Restore_b__0__,
           0);
    if ( v16 == 0 )
      goto LABEL_63;
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_ValueTuple_int__int____RemoveWhere)(
      v16,
      v17,
      M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int___RemoveWhere__);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v19 = **(_QWORD **)(v18 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
    PlayerByActorId = 0;
    if ( (v5 & 1) != 0 )
    {
      if ( v19 == 0 )
        goto LABEL_63;
      PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                          v19,
                          *(unsigned int *)(v4 + 16),
                          0);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
    if ( (v5 & 1) != 0 )
    {
      if ( PlayerByActorId == 0 )
        goto LABEL_63;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
      GrahamVR_BTM_GrahamVRBtmDismember__ShowBones(v21);
    }
    v22 = *(_DWORD *)(v4 + 16);
    result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
    if ( v22 == (_DWORD)result )
    {
      Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) == 0 )
        return GrahamVR_BTM_GrahamVRBtmDismember__RestoreLocal();
      v5 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
      if ( v5 != 0 )
      {
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v5, 0);
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
        GrahamVR_BTM_GrahamVRBtmDismember__ShowBones(v24);
        return GrahamVR_BTM_GrahamVRBtmDismember__RestoreLocal();
      }
LABEL_63:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      return GrahamVR_BTM_GrahamVRBtmDismember__KillBones(v25);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static void KillBones(GrahamVRBtmDismember.Regrow g)
// RVA 0x2F55954-0x2F55CCC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__KillBones(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x8
  int v20; // w2
  int v21; // w9
  __int64 v22; // x0
  __int128 v23; // q0
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 result; // x0
  __int64 v28; // x8
  int v29; // w2
  int v30; // w9
  __int64 v31; // x0
  __int64 v32; // x20
  int v33; // w1
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (byte_6E346A5[525] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__Renderer__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[525] = 1;
  }
  a13 = 0u;
  a14 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( a1 != 0 )
  {
    v16 = *(_QWORD *)(a1 + 48);
    if ( v16 != 0 )
    {
      v14 = &M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___Dispose__;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a9,
        v16,
        M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
      a14 = a10;
      a13 = a9;
      *(_QWORD *)&a9 = 0;
      *((_QWORD *)&a9 + 1) = &a13;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
             & 1) != 0 )
      {
        v17 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0) & 1) != 0 )
        {
          if ( v17 == 0 )
          {
            v25 = ((__int64 (*)(void))unk_2D83BE0)();
            goto LABEL_33;
          }
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v18, 0);
        }
      }
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a13,
        M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
      v19 = *(_QWORD *)(a1 + 48);
      if ( v19 == 0 )
        goto LABEL_34;
      v20 = *(_DWORD *)(v19 + 24);
      v21 = *(_DWORD *)(v19 + 28) + 1;
      *(_DWORD *)(v19 + 24) = 0;
      *(_DWORD *)(v19 + 28) = v21;
      if ( v20 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v19 + 16), 0);
      v22 = *(_QWORD *)(a1 + 72);
      if ( v22 == 0 )
        goto LABEL_34;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object____GetEnumerator)(
        &a9,
        v22,
        M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___GetEnumerator__);
      v23 = a9;
      *(_QWORD *)&a9 = 0;
      *((_QWORD *)&a9 + 1) = &a11;
      a11 = v23;
      a12 = a10;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____MoveNext)(
                  &a11,
                  M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___MoveNext__)
              & 1) == 0 )
          {
            result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____Dispose)(
                       &a11,
                       M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___Dispose__);
            goto LABEL_28;
          }
          v24 = *((_QWORD *)&a12 + 1);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0);
        }
        while ( (v25 & 1) == 0 );
        if ( v24 == 0 )
          break;
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v24, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v26, 0);
      }
LABEL_33:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v25);
      goto LABEL_34;
    }
  }
  do
  {
LABEL_34:
    v31 = ((__int64 (*)(void))unk_2D83BE0)();
    v32 = v31;
    if ( v33 != 1 )
    {
      ((void (__fastcall *)(__int128 *))unk_296B6E0)(&a9);
      goto LABEL_38;
    }
    v34 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
    *(_QWORD *)&a9 = v34;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____Dispose)(
               *((_QWORD *)&a9 + 1),
               *v14);
    if ( v34 != 0 )
    {
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v34);
      ((void (__fastcall *)(__int128 *))unk_296B2E0)(&a9);
LABEL_38:
      v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
      v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
      return GrahamVR_BTM_GrahamVRBtmDismember__ShowBones(v36);
    }
LABEL_28:
    v28 = *(_QWORD *)(a1 + 72);
  }
  while ( v28 == 0 );
  v29 = *(_DWORD *)(v28 + 24);
  v30 = *(_DWORD *)(v28 + 28) + 1;
  *(_DWORD *)(v28 + 24) = 0;
  *(_DWORD *)(v28 + 28) = v30;
  if ( v29 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v28 + 16), 0);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static void ShowBones(Transform root)
// RVA 0x2F55CCC-0x2F55F34
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__ShowBones(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        __int128 *a19,
        __int64 a20,
        __int64 a21,
        float a22,
        __int128 a23,
        __int64 a24)
{
  unsigned int v17; // w20
  __int64 v18; // x0
  __int128 v19; // q0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (byte_6E346A5[492] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    byte_6E346A5[492] = 1;
  }
  a23 = 0u;
  a24 = 0;
  v17 = 0;
  a22 = 0.0;
  a21 = 0;
  while ( 1 )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = GrahamVR_BTM_GrahamVRBtmDismember__Bones(a1, v17, a3, a4, a5, a6, a7, a8);
    if ( v18 == 0 )
      break;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a18,
      v18,
      M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    v19 = *(_OWORD *)&a18;
    a18 = 0;
    a19 = &a23;
    a23 = v19;
    a24 = a20;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a23,
               M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
           & 1) != 0 )
    {
      v20 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      v21 = a24;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v20 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v20 + 184) + 32LL) == 0 )
        goto LABEL_20;
      if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_object__Vector3___TryGetValue)() & 1) != 0 )
      {
        if ( v21 == 0 )
          goto LABEL_20;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v21,
          0,
          *(float *)&a21,
          *((float *)&a21 + 1),
          a22);
        v22 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v22 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v22 + 184) + 32LL) == 0 )
          goto LABEL_20;
        ((void (*)(void))System_Collections_Generic_Dictionary_object__Vector3___Remove)();
      }
    }
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               &a23,
               M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    if ( ++v17 == 5 )
      return result;
  }
LABEL_20:
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
  ((void (__fastcall *)(__int64 *))unk_296B2E0)(&a18);
  v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
  v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
  return GrahamVR_BTM_GrahamVRBtmDismember__OnKilled(v26);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void OnKilled(int victim, int killer)
// RVA 0x2F55F34-0x2F55FA8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__OnKilled(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E346A5[493] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Add__);
    byte_6E346A5[493] = 1;
  }
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Add)(
      v4,
      a2,
      M_Method_System_Collections_Generic_HashSet_int__Add__);
    GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame(a1);
    JUMPOUT(0x62F3C2C);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame(v5);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private IEnumerator RestoreNextFrame(int victim)
// RVA 0x2F55FA8-0x2F5602C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame(__int64 a1, int a2)
{
  __int64 v4; // x21
  __int64 Frame_d__68___ctor; // x0
  __int64 v7; // x0

  if ( (byte_6E346A5[494] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68_TypeInfo);
    byte_6E346A5[494] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68_TypeInfo);
  Frame_d__68___ctor = GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68___ctor(v4, 0, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a1);
    *(_DWORD *)(v4 + 40) = a2;
    return v4;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Frame_d__68___ctor);
    return GrahamVR_BTM_GrahamVRBtmDismember__OnRoundEnded(v7);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void OnRoundEnded(string winner)
// RVA 0x2F5602C-0x2F56030
// attributes: thunk
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__OnRoundEnded(__int64 a1)
{
  return GrahamVR_BTM_GrahamVRBtmDismember__RestoreAll(a1);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void RestoreAll()
// RVA 0x2F56030-0x2F5674C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RestoreAll(
        _QWORD *Root,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19)
{
  _QWORD *v19; // x21
  _QWORD *v20; // x22
  __int64 v22; // x0
  __int64 v23; // x20
  __int128 v24; // q0
  __int64 v25; // x20
  __int64 v26; // x8
  int v27; // w2
  int v28; // w9
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x20
  __int64 v37; // x8
  int v38; // w2
  int v39; // w9
  __int64 v40; // x23
  __int64 v41; // x20
  __int64 v42; // x20
  __int64 v43; // x8
  int v44; // w2
  int v45; // w9
  __int64 result; // x0
  __int64 v47; // x1
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  __int64 v54; // x19
  __int64 v55; // x0
  __int64 v56; // x20
  int v57; // w1
  __int64 v58; // x20
  __int64 v59; // x0
  __int64 v60; // x0

  if ( (byte_6E346A5[495] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_int__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_int__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_int__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int___Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[495] = 1;
  }
  v22 = Root[6];
  a18 = 0u;
  a19 = 0;
  a14 = 0u;
  a15 = 0;
  a16 = 0u;
  a17 = 0u;
  a12 = 0u;
  a13 = 0;
  if ( v22 != 0 )
  {
    v20 = &M_Method_System_Collections_Generic_List_int___ctor___0;
    v19 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__int___get_Keys)(
                      v22,
                      M_Method_System_Collections_Generic_Dictionary_int__int__get_Keys__);
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_List_int____ctor_1)(
            v23,
            v19,
            M_Method_System_Collections_Generic_List_int___ctor___0);
    if ( v23 != 0 )
    {
      v20 = &M_UnityEngine_Object_TypeInfo;
      v19 = &M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_int___GetEnumerator)(
        &a10,
        v23,
        M_Method_System_Collections_Generic_List_int__GetEnumerator__);
      a19 = a11;
      a18 = a10;
      *(_QWORD *)&a10 = 0;
      *((_QWORD *)&a10 + 1) = &a18;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_int___MoveNext)(
                 &a18,
                 M_Method_System_Collections_Generic_List_Enumerator_int__MoveNext__)
             & 1) != 0 )
        GrahamVR_BTM_GrahamVRBtmDismember__Restore(Root, a19);
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_int___Dispose)(
        &a18,
        M_Method_System_Collections_Generic_List_Enumerator_int__Dispose__);
      v22 = Root[6];
      if ( v22 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__int___Clear)(
          v22,
          M_Method_System_Collections_Generic_Dictionary_int__int__Clear__);
        v22 = Root[10];
        if ( v22 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__int___Clear)(
            v22,
            M_Method_System_Collections_Generic_Dictionary_int__int__Clear__);
          GrahamVR_BTM_GrahamVRBtmDismember__RestoreLocal();
          v22 = Root[13];
          if ( v22 != 0 )
          {
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____GetEnumerator)(
              &a10,
              v22,
              M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___GetEnumerator__);
            v24 = a10;
            *(_QWORD *)&a10 = 0;
            *((_QWORD *)&a10 + 1) = &a16;
            a16 = v24;
            a17 = a11;
            while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_int__int__object____MoveNext)(
                       &a16,
                       M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___MoveNext__)
                   & 1) != 0 )
            {
              v25 = *((_QWORD *)&a17 + 1);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0) & 1) != 0 )
              {
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v25, 0);
              }
            }
            v22 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_int__int__object____Dispose)(
                    &a16,
                    M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___Dispose__);
            v26 = Root[13];
            if ( v26 != 0 )
            {
              v27 = *(_DWORD *)(v26 + 24);
              v28 = *(_DWORD *)(v26 + 28) + 1;
              *(_DWORD *)(v26 + 24) = 0;
              *(_DWORD *)(v26 + 28) = v28;
              if ( v27 >= 1 )
                ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v26 + 16), 0);
              v22 = Root[16];
              if ( v22 != 0 )
              {
                ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                  &a10,
                  v22,
                  M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__GetEnumerator__);
                a15 = a11;
                a14 = a10;
                *(_QWORD *)&a10 = 0;
                *((_QWORD *)&a10 + 1) = &a14;
                while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                           &a14,
                           M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__MoveNext__)
                       & 1) != 0 )
                {
                  v36 = a15;
                  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  GrahamVR_BTM_GrahamVRBtmDismember__KillBones(v36, v29, v30, v31, v32, v33, v34, v35);
                }
                v22 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                        &a14,
                        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__);
                v37 = Root[16];
                if ( v37 != 0 )
                {
                  v38 = *(_DWORD *)(v37 + 24);
                  v39 = *(_DWORD *)(v37 + 28) + 1;
                  *(_DWORD *)(v37 + 24) = 0;
                  *(_DWORD *)(v37 + 28) = v39;
                  if ( v38 >= 1 )
                    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v37 + 16), 0);
                  v22 = Root[8];
                  if ( v22 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_ValueTuple_int__int____Clear)(
                      v22,
                      M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int___Clear__);
                    v22 = Root[9];
                    if ( v22 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int___Clear)(
                        v22,
                        M_Method_System_Collections_Generic_HashSet_int__Clear__);
                      v22 = Root[12];
                      if ( v22 != 0 )
                      {
                        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                          &a10,
                          v22,
                          M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__GetEnumerator__);
                        a13 = a11;
                        a12 = a10;
                        *(_QWORD *)&a10 = 0;
                        *((_QWORD *)&a10 + 1) = &a12;
                        while ( 1 )
                        {
                          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                                  &a12,
                                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__MoveNext__)
                              & 1) == 0 )
                          {
                            v22 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                                    &a12,
                                    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__Dispose__);
                            goto LABEL_44;
                          }
                          v40 = a13;
                          if ( a13 == 0 )
                            break;
                          v41 = *(_QWORD *)(a13 + 16);
                          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0) & 1) != 0 )
                          {
                            v42 = *(_QWORD *)(v40 + 16);
                            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v42, 0);
                          }
                        }
                        v22 = ((__int64 (*)(void))unk_2D83BE0)();
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  while ( 1 )
  {
    v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    v56 = v55;
    if ( v57 != 1 )
    {
      ((void (__fastcall *)(__int128 *))unk_296B4C4)(&a10);
      goto LABEL_62;
    }
    v58 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v55);
    *(_QWORD *)&a10 = v58;
    ((void (*)(void))__cxa_end_catch)();
    v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            *((_QWORD *)&a10 + 1),
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Piece__Dispose__);
    if ( v58 != 0 )
    {
      v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v58);
      ((void (__fastcall *)(__int128 *))unk_296B584)(&a10);
LABEL_62:
      v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v56);
      v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
      return GrahamVR_BTM_GrahamVRBtmDismember__OnRoundStarted(v60);
    }
LABEL_44:
    v43 = Root[12];
    if ( v43 != 0 )
    {
      v44 = *(_DWORD *)(v43 + 24);
      v45 = *(_DWORD *)(v43 + 28) + 1;
      *(_DWORD *)(v43 + 24) = 0;
      *(_DWORD *)(v43 + 28) = v45;
      if ( v44 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v43 + 16), 0);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_BTM_GrahamVRBtmGoreBody__RemoveAll(0);
      Root = (_QWORD *)GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
      if ( *(_DWORD *)(*v20 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v20);
      result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0);
      if ( (result & 1) == 0 )
        return result;
      v22 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
      if ( v22 != 0 )
        break;
    }
  }
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v22, 0);
  if ( *(_DWORD *)(*v19 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v19);
  return GrahamVR_BTM_GrahamVRBtmDismember__ShowBones(v54, v47, v48, v49, v50, v51, v52, v53);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void OnRoundStarted(int[] s, int[] m, string map)
// RVA 0x2F5674C-0x2F56750
// attributes: thunk
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__OnRoundStarted(
        _QWORD *Root,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19)
{
  return GrahamVR_BTM_GrahamVRBtmDismember__RestoreAll(
           Root,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public static void add_Regrown(Action<int, int> value)
// RVA 0x2F56750-0x2F56844
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__add_Regrown(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E346A5[496] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    byte_6E346A5[496] = 1;
  }
  v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 48LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_int__int__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_int__int__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 48LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_BTM_GrahamVRBtmDismember__remove_Regrown(v10);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public static void remove_Regrown(Action<int, int> value)
// RVA 0x2F56844-0x2F56938
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__remove_Regrown(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E346A5[497] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    byte_6E346A5[497] = 1;
  }
  v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 48LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_int__int__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_int__int__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 48LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_BTM_GrahamVRBtmDismember__EnsureAssets(v10);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void EnsureAssets()
// RVA 0x2F56938-0x2F56B18
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__EnsureAssets(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0
  __int64 *v5; // x19
  __int64 v6; // x20
  __int64 v7; // t1
  __int64 v8; // x0
  __int64 v9; // x20
  char v10; // w0
  __int64 v11; // x20
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x0

  if ( (byte_6E346A5[498] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubby);
    byte_6E346A5[498] = 1;
  }
  v2 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 112);
    v5 = (__int64 *)(a1 + 112);
    v6 = v7;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) == 0 )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
             StringLiteral_Gore_GoreTubby,
             M_Method_UnityEngine_Resources_Load_GameObject___);
      *v5 = v8;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v5, v8);
    }
    v9 = *v5;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0);
    v11 = 0;
    if ( (v10 & 1) != 0 )
    {
      if ( *v5 == 0 )
        goto LABEL_28;
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              *v5,
              M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
    if ( (result & 1) != 0 )
    {
      if ( v11 != 0 )
      {
        v12 = *(_QWORD *)(v11 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0);
        if ( (result & 1) != 0 )
        {
          v13 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          v14 = *(_QWORD *)(v11 + 32);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v13 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          }
          **(_QWORD **)(v13 + 184) = v14;
          JUMPOUT(0x2D838E4);
        }
        return result;
      }
LABEL_28:
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmDismember__SelfRip(v15);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public bool SelfRip(int actor, int part, int hand)
// RVA 0x2F56B18-0x2F56F98
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__SelfRip(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  unsigned int v14; // w21
  unsigned int v15; // w19
  char v18; // w8
  __int64 v20; // x0
  _QWORD *v21; // x23
  __int64 PlayerByActorId; // x24
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x24
  __int64 v26; // x0
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x0
  int v34; // w9
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x21
  int v38; // w0
  __int64 LocalActor; // x0
  __int64 v40; // x0
  __int64 v41; // x21
  int v42; // w1
  _QWORD **v43; // x21
  __int64 v44; // x0
  int v45; // w22
  _QWORD *v46; // x21
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1

  v14 = a4;
  v15 = a3;
  a14 = a1;
  if ( (byte_6E346A5[499] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[499] = 1;
  }
  v18 = 0;
  a13 = 0;
  if ( v15 > 3 )
    return v18 & 1;
  if ( ((unsigned int)GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(a1, a2, a3, a4, a5, a6, a7, a8) & (1 << v15)) == 0
    && (GrahamVR_BTM_GrahamVRBtmDismember__RegrowingAny(a1, a2) & 1) == 0 )
  {
    GrahamVR_BTM_GrahamVRBtmDismember__EnsureAssets(a1);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v21 = **(_QWORD ***)(v20 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    PlayerByActorId = 0;
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) != 0 )
    {
      if ( v21 == nullptr )
        goto LABEL_51;
      PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v21, a2, 0);
    }
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v21 = (_QWORD *)GrahamVR_BTM_GrahamVRBtmGoreBody__Get(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v21 = (_QWORD *)GrahamVR_BTM_GrahamVRBtmGoreBody__Wear(PlayerByActorId, a2, 0);
      }
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) != 0 )
    {
      if ( (v14 & 0x80000000) != 0 )
        v25 = 0;
      else
        v25 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf(a2, v14 == 0, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0) & 1) != 0 )
      {
        if ( v21 == nullptr )
          goto LABEL_51;
        GrahamVR_BTM_GrahamVRBtmGoreBody__Grip(v21, a2, v14 == 0, v25, v15, 0);
      }
    }
    v21 = &M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
    *(_BYTE *)(a1 + 124) = 1;
    v26 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo;
    }
    *(_BYTE *)(*(_QWORD *)(v26 + 184) + 20LL) = 1;
    a10 = 0;
    a11 = &a14;
    GrahamVR_BTM_GrahamVRBtmDismember__Effects(a1, a2, v15, a2, v14, 0, v23, v24);
    while ( 1 )
    {
      v33 = *v21;
      v34 = *(_DWORD *)(*v21 + 228LL);
      *(_BYTE *)(*a11 + 124) = 0;
      if ( v34 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v33 = *v21;
      }
      v35 = *(_QWORD *)(v33 + 184);
      v36 = a10;
      *(_BYTE *)(v35 + 20) = 0;
      if ( v36 == 0 )
      {
        v37 = *(_QWORD *)(a14 + 48);
        v38 = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(a14, a2, v27, v28, v29, v30, v31, v32);
        if ( v37 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___set_Item)(
            v37,
            a2,
            v38 | (unsigned int)(1 << v15),
            M_Method_System_Collections_Generic_Dictionary_int__int__set_Item__);
          LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
          if ( (_DWORD)LocalActor == a2 )
            GrahamVR_BTM_GrahamVRBtmDismember__OnLocalLimbLost(LocalActor, v15);
          v18 = 1;
          return v18 & 1;
        }
LABEL_51:
        v36 = ((__int64 (*)(void))unk_2D83BE0)();
      }
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v36);
      v41 = v40;
      if ( v42 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_296B5B4)(&a10);
        v47 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v41);
        v48 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v47);
        return GrahamVR_BTM_GrahamVRBtmDismember__RegrowingAny(v48, v49);
      }
      v43 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
      v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v44, **v43) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v43;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v45 = a13;
      v46 = *v43;
      *(&a12 + a13) = (__int64)v46;
      a13 = v45 + 1;
      ((void (*)(void))__cxa_end_catch)();
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Debug__LogException)(v46, 0);
      a13 = v45;
    }
  }
  v18 = 0;
  return v18 & 1;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public bool RegrowingAny(int actor)
// RVA 0x2F56F98-0x2F570E0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RegrowingAny(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  __int64 v17; // x0
  char v18; // w20
  __int64 v20; // x0
  __int64 v21; // x19
  int v22; // w1
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0

  v14 = (_QWORD *)&unk_6E34000;
  if ( (byte_6E346A5[505] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__GetEnumerator__);
    byte_6E346A5[505] = 1;
  }
  v17 = *(_QWORD *)(a1 + 128);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__MoveNext__);
      if ( (v18 & 1) == 0 )
      {
LABEL_8:
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a12,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__);
        return v18 & 1;
      }
      if ( a14 == 0 )
        break;
      if ( *(_DWORD *)(a14 + 16) == a2 )
        goto LABEL_8;
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v21 = v20;
  if ( v22 != 1 )
    goto LABEL_15;
  v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
  a10 = v23;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v23 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
LABEL_15:
    ((void (__fastcall *)(__int64 *))unk_296B584)(&a10);
    v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
    v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
    return GrahamVR_BTM_GrahamVRBtmDismember__SelfGrab(v25);
  }
  v18 = 0;
  return v18 & 1;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void SelfGrab(int actor, int part, int hand)
// RVA 0x2F570E0-0x2F5731C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__SelfGrab(
        __int64 result,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // w21
  unsigned int v9; // w19
  __int64 v11; // x22
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x22
  __int64 PlayerByActorId; // x23
  __int64 v20; // x22
  __int64 v21; // x23
  __int64 v22; // x0

  v8 = a4;
  v9 = a3;
  v11 = result;
  if ( (byte_6E346A5[500] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[500] = 1;
  }
  if ( v9 <= 3 && v8 <= 1 )
  {
    result = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(v11, a2, a3, a4, a5, a6, a7, a8);
    if ( (((unsigned int)result >> v9) & 1) == 0 )
    {
      result = GrahamVR_BTM_GrahamVRBtmDismember__RegrowingAny(v11, a2, v12, v13, v14, v15, v16, v17);
      if ( (result & 1) == 0 )
      {
        GrahamVR_BTM_GrahamVRBtmDismember__EnsureAssets(v11);
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v18 = ((__int64 (__fastcall *)(_QWORD))loc_2F3BEE4)(0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        PlayerByActorId = 0;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0 )
        {
          if ( v18 == 0 )
          {
LABEL_34:
            v22 = ((__int64 (*)(void))unk_2D83BE0)();
            return GrahamVR_BTM_GrahamVRBtmDismember__SelfLetGo(v22);
          }
          PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v18, a2, 0);
        }
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v20 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(a2, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) == 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0) & 1) != 0 )
          {
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v20 = GrahamVR_BTM_GrahamVRBtmGoreBody__Wear(PlayerByActorId, a2, 0);
          }
        }
        v21 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf(a2, v8 == 0, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0);
        if ( (result & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0);
          if ( (result & 1) != 0 )
          {
            if ( v20 != 0 )
              return GrahamVR_BTM_GrahamVRBtmGoreBody__Grip(v20, a2, v8 == 0, v21, v9, 0);
            goto LABEL_34;
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void SelfLetGo(int actor, int hand)
// RVA 0x2F5731C-0x2F574B4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__SelfLetGo(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // x22
  __int64 result; // x0
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (byte_6E346A5[501] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[501] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0);
  if ( (result & 1) != 0 )
  {
    if ( v6 == 0 )
      goto LABEL_18;
    v8 = GrahamVR_BTM_GrahamVRBtmGoreBody__FistHolds(v6, a2, a3 == 0, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) == 0 )
    {
LABEL_14:
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(
        v6,
        a2,
        a3 == 0,
        0,
        0,
        **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
      GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole(a1);
      JUMPOUT(0x62F3C2C);
    }
    v9 = GrahamVR_BTM_GrahamVRBtmGoreBody__FistHolds(v6, a2, a3 == 0, 0);
    if ( v9 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v9, 0);
      if ( (result & 1) != 0 )
        goto LABEL_14;
    }
    else
    {
LABEL_18:
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole(v10);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private IEnumerator UnwearIfWhole(int actor)
// RVA 0x2F574B4-0x2F57538
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole(__int64 a1, int a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E346A5[502] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80_TypeInfo);
    byte_6E346A5[502] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80_TypeInfo);
  v5 = GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80___ctor(v4, 0, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 40) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
    *(_DWORD *)(v4 + 32) = a2;
    return v4;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_BTM_GrahamVRBtmDismember__SelfMask(v7);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void SelfMask(int actor, int part)
// RVA 0x2F57538-0x2F575F8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__SelfMask(
        __int64 result,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v14; // w21
  __int64 v16; // x20
  int v17; // w22
  __int64 v18; // x21
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0

  v14 = a3;
  v16 = result;
  if ( (byte_6E346A5[503] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__set_Item__);
    byte_6E346A5[503] = 1;
  }
  if ( v14 <= 3 )
  {
    result = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(v16, a2, a3, a4, a5, a6, a7, a8);
    v17 = 1 << v14;
    if ( ((unsigned int)result & (1 << v14)) == 0 )
    {
      GrahamVR_BTM_GrahamVRBtmDismember__EnsureAssets(v16);
      v18 = *(_QWORD *)(v16 + 48);
      v25 = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(v16, a2, v19, v20, v21, v22, v23, v24);
      if ( v18 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___set_Item)(
          v18,
          a2,
          (unsigned int)v25 | v17,
          M_Method_System_Collections_Generic_Dictionary_int__int__set_Item__);
        return GrahamVR_BTM_GrahamVRBtmDismember__AddStumps(
                 v16,
                 a2,
                 v26,
                 v27,
                 v28,
                 v29,
                 v30,
                 v31,
                 a9,
                 a10,
                 a11,
                 a12,
                 a13,
                 a14);
      }
      else
      {
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
        return GrahamVR_BTM_GrahamVRBtmDismember__Forget(v32);
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void Forget(int actor)
// RVA 0x2F575F8-0x2F576B8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Forget(_QWORD *a1, unsigned int a2)
{
  __int64 v4; // x21
  __int64 v6; // x0

  if ( (byte_6E346A5[504] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[504] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) == 0 )
    return GrahamVR_BTM_GrahamVRBtmDismember__Restore(a1, a2);
  if ( v4 != 0 )
  {
    GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(v4, 0);
    return GrahamVR_BTM_GrahamVRBtmDismember__Restore(a1, a2);
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmDismember__ForgetAll(v6);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void ForgetAll()
// RVA 0x2F576B8-0x2F576BC
// attributes: thunk
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__ForgetAll(
        _QWORD *Root,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19)
{
  return GrahamVR_BTM_GrahamVRBtmDismember__RestoreAll(
           Root,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public bool Regrowing(int actor, int part)
// RVA 0x2F576BC-0x2F57814
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Regrowing(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  __int64 v18; // x0
  char v19; // w21
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0

  v14 = (_QWORD *)&unk_6E34000;
  if ( (byte_6E346A5[506] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__GetEnumerator__);
    byte_6E346A5[506] = 1;
  }
  v18 = *(_QWORD *)(a1 + 128);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v18 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v18,
      M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__MoveNext__);
      if ( (v19 & 1) == 0 )
      {
LABEL_9:
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a12,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmDismember_Regrow__Dispose__);
        return v19 & 1;
      }
      if ( a14 == 0 )
        break;
      if ( *(_DWORD *)(a14 + 16) == a2 && *(_DWORD *)(a14 + 20) == a3 )
        goto LABEL_9;
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  v22 = v21;
  if ( v23 != 1 )
    goto LABEL_16;
  v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
  a10 = v24;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v24 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_16:
    ((void (__fastcall *)(__int64 *))unk_296B584)(&a10);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
    v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
    return GrahamVR_BTM_GrahamVRBtmDismember__StartRegrow(v26);
  }
  v19 = 0;
  return v19 & 1;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void StartRegrow(int actor, int part, float seconds)
// RVA 0x2F57814-0x2F57D48
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__StartRegrow(
        __int64 result,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 *a15,
        __int128 a16,
        __int128 a17,
        __int64 a18,
        __int64 a19,
        __int128 a20,
        __int128 a21)
{
  _QWORD *v21; // x26
  __int64 v23; // x19
  __int64 v24; // x20
  _QWORD *v25; // x21
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x22
  int v32; // s0
  float v33; // s1
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x23
  __int64 v37; // x25
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x9
  unsigned int v42; // w10
  __int128 v43; // q0
  __int64 v44; // x8
  unsigned int v45; // w9
  __int64 v46; // x10
  __int64 v47; // x2
  __int64 v48; // x8
  __int64 v49; // x8
  __int64 v50; // x21
  float v51; // s8
  float v52; // s1
  float v53; // s9
  float v54; // s2
  float v55; // s10
  __int64 v56; // x20
  float v57; // s0
  float v58; // s1
  float v59; // s2
  __int64 v60; // x0
  __int64 v61; // x23
  int v62; // w1
  __int64 v63; // x23
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x1
  __int64 v67; // x2
  __int64 v68; // x3

  LODWORD(v23) = a3;
  LODWORD(v24) = a2;
  v25 = (_QWORD *)result;
  if ( (byte_6E346A5[508] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_Regrow_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_Transform__Vector3___ctor__);
    byte_6E346A5[508] = 1;
  }
  a19 = 0;
  a20 = 0u;
  a21 = 0u;
  if ( (unsigned int)v23 <= 3 )
  {
    result = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf((__int64)v25, (unsigned int)v24, a3, a4, a5, a6, a7, a8);
    if ( (((unsigned int)result >> v23) & 1) != 0 )
    {
      result = GrahamVR_BTM_GrahamVRBtmDismember__Regrowing(
                 (__int64)v25,
                 (unsigned int)v24,
                 (unsigned int)v23,
                 v26,
                 v27,
                 v28,
                 v29,
                 v30);
      if ( (result & 1) == 0 )
      {
        GrahamVR_BTM_GrahamVRBtmDismember__EnsureAssets((__int64)v25);
        v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmDismember_Regrow_TypeInfo);
        result = GrahamVR_BTM_GrahamVRBtmDismember_Regrow___ctor(v31, 0);
        if ( v31 == 0 )
          goto LABEL_50;
        *(_DWORD *)(v31 + 16) = v24;
        *(_DWORD *)(v31 + 20) = v23;
        ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        v33 = 0.5;
        if ( a9 >= 0.5 )
          v33 = a9;
        *(_DWORD *)(v31 + 24) = v32;
        *(float *)(v31 + 28) = v33;
        result = v25[13];
        if ( result == 0 )
          goto LABEL_50;
        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____GetEnumerator)(
          &a16,
          result,
          M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___GetEnumerator__);
        v21 = &M_UnityEngine_Object_TypeInfo;
        a20 = a16;
        a21 = a17;
        a14 = 0;
        a15 = &a20;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_int__int__object____MoveNext)(
                    &a20,
                    M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___MoveNext__)
                & 1) == 0 )
            {
              ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_int__int__object____Dispose)(
                &a20,
                M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___Dispose__);
              goto LABEL_25;
            }
            if ( (_DWORD)a21 == (_DWORD)v24 && DWORD1(a21) == (_DWORD)v23 )
            {
              v34 = *((_QWORD *)&a21 + 1);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v34, 0);
              if ( (v35 & 1) != 0 )
                break;
            }
          }
          if ( v34 == 0 )
            goto LABEL_52;
          v36 = *(_QWORD *)(v31 + 40);
          v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v34, 0);
          v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v34, 0);
          if ( v38 == 0 )
            goto LABEL_53;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v38, 0);
          a11 = 0;
          a12 = 0;
          a13 = 0;
          v39 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))System_ValueTuple_object__Vector3____ctor)(
                  &a11,
                  v37,
                  M_Method_System_ValueTuple_Transform__Vector3___ctor__);
          if ( v36 == 0 )
            break;
          v40 = *(_QWORD *)(v36 + 16);
          v41 = M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3___Add__;
          ++*(_DWORD *)(v36 + 28);
          if ( v40 == 0 )
            break;
          v42 = *(_DWORD *)(v36 + 24);
          if ( v42 >= *(_DWORD *)(v40 + 24) )
          {
            v47 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 32) + 192LL) + 112LL);
            a16 = *(_OWORD *)&a11;
            *(_QWORD *)&a17 = a13;
            ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ValueTuple_object__Vector3____AddWithResize)(
              v36,
              &a16,
              v47);
          }
          else
          {
            v43 = *(_OWORD *)&a11;
            v44 = v40 + 24LL * (int)v42;
            v45 = v42 + 1;
            v46 = a13;
            *(_DWORD *)(v36 + 24) = v45;
            *(_QWORD *)(v44 + 48) = v46;
            *(_OWORD *)(v44 + 32) = v43;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v44 + 32, 0);
          }
        }
        while ( 1 )
        {
          v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_52:
          v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_53:
          v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
          v61 = v60;
          if ( v62 != 1 )
            goto LABEL_56;
          v63 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v60);
          a14 = v63;
          ((void (*)(void))__cxa_end_catch)();
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_int__int__object____Dispose)(
            a15,
            M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__GameObject___Dispose__);
          if ( v63 != 0 )
          {
            v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v63);
LABEL_56:
            ((void (__fastcall *)(__int64 *))unk_296B554)(&a14);
            v64 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v61);
            v65 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v64);
            return GrahamVR_BTM_GrahamVRBtmDismember__RegrowBone(v65, v66, v67, v68);
          }
LABEL_25:
          result = v25[16];
          if ( result != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_296AE3C)(
                       result,
                       v31,
                       M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__Add__);
            v48 = v25[12];
            if ( v48 != 0 )
            {
              v31 = *(unsigned int *)(v48 + 24);
              if ( (int)v31 - 1 < 0 )
              {
LABEL_36:
                v23 = GrahamVR_BTM_GrahamVRBtmDismember__RegrowBone(result, (unsigned int)v24, (unsigned int)v23, &a19);
                v31 = (__int64)&M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                v49 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                {
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
                  v49 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                }
                v24 = **(_QWORD **)(v49 + 184);
                if ( *(_DWORD *)(*v21 + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0);
                if ( (result & 1) == 0 )
                  return result;
                if ( *(_DWORD *)(*v21 + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0);
                if ( (result & 1) == 0 )
                  return result;
                if ( v24 != 0 && v23 != 0 )
                {
                  v50 = *(_QWORD *)(v24 + 184);
                  v51 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
                  v53 = v52;
                  v55 = v54;
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  GrahamVR_GrahamVRGoreFX__Sound(v50, 0, v51, v53, v55, 0.8, 0.08, 14.0);
                  v56 = *(_QWORD *)(v24 + 192);
                  v57 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
                  return GrahamVR_GrahamVRGoreFX__Sound(v56, 0, v57, v58, v59, 0.7, 0.08, 14.0);
                }
              }
              else
              {
                while ( 1 )
                {
                  result = v25[12];
                  if ( result == 0 )
                    break;
                  v31 = (unsigned int)(v31 - 1);
                  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                             result,
                             (unsigned int)v31,
                             M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Item__);
                  if ( result == 0 )
                    break;
                  if ( *(_DWORD *)(result + 32) == (_DWORD)v24 )
                  {
                    result = v25[12];
                    if ( result == 0 )
                      break;
                    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                               result,
                               (unsigned int)v31,
                               M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__get_Item__);
                    if ( result == 0 )
                      break;
                    if ( *(_DWORD *)(result + 36) == (_DWORD)v23 )
                      result = GrahamVR_BTM_GrahamVRBtmDismember__SinkPiece((__int64)v25, v31);
                  }
                  if ( (int)v31 <= 0 )
                    goto LABEL_36;
                }
              }
            }
          }
LABEL_50:
          v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private Transform RegrowBone(int actor, int part, out GrahamVRNetworkPlayer p)
// RVA 0x2F57D48-0x2F57EEC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RegrowBone(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 v7; // x0
  __int64 v8; // x22
  char v9; // w0
  __int64 PlayerByActorId; // x1
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 ActiveIk; // x21
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2

  if ( (byte_6E346A5[509] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[509] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v8 = **(_QWORD **)(v7 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
  PlayerByActorId = 0;
  if ( (v9 & 1) != 0 )
  {
    if ( v8 == 0 )
    {
LABEL_23:
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmDismember__FinishRegrow(v23, v24, v25);
    }
    PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v8, a2, 0);
  }
  *a4 = PlayerByActorId;
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(a4);
  v11 = *a4;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) == 0 )
    return 0;
  if ( *a4 == 0 )
    goto LABEL_23;
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(*a4, 0);
  v13 = *a4;
  if ( *a4 == 0 )
    goto LABEL_23;
  v14 = v12;
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v13, 0);
  ActiveIk = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(v15, 0);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
  return GrahamVR_BTM_GrahamVRBtmDismember__VisibleBone(v14, ActiveIk, a3, v16, v17, v18, v19, v20);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void FinishRegrow(GrahamVRBtmDismember.Regrow g, Transform bone)
// RVA 0x2F57EEC-0x2F58544
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__FinishRegrow(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12)
{
  __int64 v15; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  int v22; // w27
  int v23; // w8
  unsigned int v24; // w21
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  unsigned int v31; // w24
  __int64 v32; // x23
  __int64 v33; // x8
  unsigned int v34; // w23
  __int64 v35; // x1
  __int64 v36; // x24
  __int64 v37; // x1
  __int64 v38; // x24
  __int64 v39; // x22
  __int64 v40; // x0
  __int64 v41; // x23
  __int64 PlayerByActorId; // x22
  __int64 v43; // x0
  unsigned int v44; // w22
  __int64 v45; // x23
  int v46; // w22
  __int64 v47; // x1
  __int64 Root; // x22
  __int64 v49; // x0
  unsigned int v50; // w22
  __int64 v51; // x23
  __int64 v52; // x0
  char v53; // w8
  char v54; // w22
  __int64 v55; // x0
  __int64 v56; // x21
  __int64 v57; // x21
  float v58; // s8
  float v59; // s1
  float v60; // s9
  float v61; // s2
  float v62; // s10
  __int64 result; // x0
  __int64 v64; // x8
  __int64 v65; // x0
  int v66; // w1
  _QWORD **v67; // x19
  __int64 v68; // x0
  int v69; // w20
  _QWORD *v70; // x19
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x1
  __int64 v74; // x2
  float v75; // s0

  if ( (byte_6E346A5[526] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int___Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_int__int___ctor__);
    byte_6E346A5[526] = 1;
  }
  a12 = 0;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = GrahamVR_BTM_GrahamVRBtmDismember__KillBones(a2, a2, a3, a4, a5, a6, a7, a8);
  if ( a2 == 0 )
    goto LABEL_81;
  v22 = 1 << *(_DWORD *)(a2 + 20);
  v23 = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf((__int64)a1, *(unsigned int *)(a2 + 16), v16, v17, v18, v19, v20, v21);
  v15 = a1[6];
  v24 = v23 & ~v22;
  if ( v24 != 0 )
  {
    if ( v15 == 0 )
      goto LABEL_81;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___set_Item)(
      v15,
      *(unsigned int *)(a2 + 16),
      v24,
      M_Method_System_Collections_Generic_Dictionary_int__int__set_Item__);
  }
  else
  {
    if ( v15 == 0 )
      goto LABEL_81;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___Remove)(
      v15,
      *(unsigned int *)(a2 + 16),
      M_Method_System_Collections_Generic_Dictionary_int__int__Remove__);
  }
  v15 = a1[10];
  if ( v15 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___ContainsKey)(
            v15,
            *(unsigned int *)(a2 + 16),
            M_Method_System_Collections_Generic_Dictionary_int__int__ContainsKey__);
    if ( (v15 & 1) != 0 )
    {
      v31 = *(_DWORD *)(a2 + 16);
      v32 = a1[10];
      v15 = GrahamVR_BTM_GrahamVRBtmDismember__ConfirmedMask((__int64)a1, v31, v25, v26, v27, v28, v29, v30);
      if ( v32 == 0 )
        goto LABEL_81;
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__int___set_Item)(
              v32,
              v31,
              (unsigned int)v15 & ~v22,
              M_Method_System_Collections_Generic_Dictionary_int__int__set_Item__);
    }
    v33 = a1[13];
    if ( v33 != 0 )
    {
      v34 = *(_DWORD *)(v33 + 24);
      if ( (int)(v34 - 1) >= 0 )
      {
        do
        {
          v15 = a1[13];
          if ( v15 == 0 )
            goto LABEL_81;
          if ( *(_DWORD *)(a2 + 16) == (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____get_Item)(
                                                       v15,
                                                       --v34,
                                                       M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Item__) )
          {
            v15 = a1[13];
            if ( v15 == 0 )
              goto LABEL_81;
            if ( *(_DWORD *)(a2 + 20) == (unsigned __int64)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____get_Item)(
                                                             v15,
                                                             v34,
                                                             M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Item__) >> 32 )
            {
              v15 = a1[13];
              if ( v15 == 0 )
                goto LABEL_81;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____get_Item)(
                v15,
                v34,
                M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Item__);
              v36 = v35;
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1) != 0 )
              {
                v15 = a1[13];
                if ( v15 == 0 )
                  goto LABEL_81;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____get_Item)(
                  v15,
                  v34,
                  M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___get_Item__);
                v38 = v37;
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v38, 0);
              }
              v15 = a1[13];
              if ( v15 == 0 )
                goto LABEL_81;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object____RemoveAt)(
                v15,
                v34,
                M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject___RemoveAt__);
            }
          }
        }
        while ( (int)v34 > 0 );
      }
      v39 = a1[8];
      a10 = 0;
      v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, _QWORD))System_ValueTuple_int__int____ctor)(
              &a10,
              *(unsigned int *)(a2 + 16),
              *(unsigned int *)(a2 + 20),
              M_Method_System_ValueTuple_int__int___ctor__);
      if ( v39 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_ValueTuple_int__int____Remove)(
          v39,
          a10,
          M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int___Remove__);
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( byte_6E346A5[302] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
          byte_6E346A5[302] = 1;
        }
        v40 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v40 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        }
        v41 = **(_QWORD **)(v40 + 184);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0);
        PlayerByActorId = 0;
        if ( (v15 & 1) != 0 )
        {
          if ( v41 == 0 )
            goto LABEL_81;
          PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                              v41,
                              *(unsigned int *)(a2 + 16),
                              0);
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
        if ( (v15 & 1) != 0 )
        {
          if ( PlayerByActorId == 0 )
            goto LABEL_81;
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
          v44 = *(_DWORD *)(a2 + 20);
          v45 = v43;
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
          GrahamVR_BTM_GrahamVRBtmDismember__ShowPart(v45, v44);
        }
        v46 = *(_DWORD *)(a2 + 16);
        if ( v46 == (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0) )
        {
          Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) != 0 )
          {
            v15 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
            if ( v15 == 0 )
              goto LABEL_81;
            v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v15, 0);
            v50 = *(_DWORD *)(a2 + 20);
            v51 = v49;
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
            GrahamVR_BTM_GrahamVRBtmDismember__ShowPart(v51, v50);
          }
          v52 = GrahamVR_BTM_GrahamVRBtmDismember__RestoreLocal();
          LODWORD(v47) = 0;
          v53 = 1;
          do
          {
            v54 = v53;
            if ( ((v24 >> v47) & 1) != 0 )
              GrahamVR_BTM_GrahamVRBtmDismember__OnLocalLimbLost(v52, v47);
            v53 = 0;
            v47 = 1;
          }
          while ( (v54 & 1) != 0 );
        }
        v55 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v55 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        v56 = **(_QWORD **)(v55 + 184);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD, __int64))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo, v47);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0) & 1) == 0 )
          goto LABEL_76;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v56, 0, 0);
        if ( (v15 & 1) == 0 )
          goto LABEL_76;
        if ( v56 != 0 && a3 != 0 )
        {
          v57 = *(_QWORD *)(v56 + 192);
          v58 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
          v60 = v59;
          v62 = v61;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_GrahamVRGoreFX__Sound(v57, 0, v58, v60, v62, 0.8, 0.08, 14.0);
LABEL_76:
          result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
          }
          v64 = *(_QWORD *)(*(_QWORD *)(result + 184) + 48LL);
          if ( v64 != 0 )
            return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v64 + 24))(
                     *(_QWORD *)(v64 + 64),
                     *(unsigned int *)(a2 + 16),
                     *(unsigned int *)(a2 + 20),
                     *(_QWORD *)(v64 + 40));
          return result;
        }
      }
    }
  }
LABEL_81:
  v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  if ( v66 == 1 )
  {
    v67 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v65);
    v68 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v68, **v67) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v67;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v69 = a12;
    v70 = *v67;
    *(&a11 + a12) = (__int64)v70;
    a12 = v69 + 1;
    ((void (*)(void))__cxa_end_catch)();
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Debug__LogException)(v70, 0);
    a12 = v69;
  }
  else
  {
    v71 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v65);
    v72 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v71);
    return GrahamVR_BTM_GrahamVRBtmDismember__PoseBones(v72, v73, v74, v75);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void PoseBones(GrahamVRBtmDismember.Regrow g, Transform bone, float grown, float size)
// RVA 0x2F58544-0x2F59608
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_BTM_GrahamVRBtmDismember__PoseBones(
        __int64 a1,
        unsigned int *gr_top,
        _QWORD *a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v16; // x24
  float v17; // s11
  float v18; // s13
  float v19; // s14
  _QWORD *v21; // x26
  int v25; // w8
  __int64 result; // x0
  __int64 v27; // x20
  __int64 v28; // x22
  float v29; // s8
  float v30; // s1
  float v31; // s9
  float v32; // s2
  float v33; // s12
  float v34; // s3
  float v35; // s10
  float v36; // s15
  float v37; // s0
  float v38; // s3
  float v39; // s2
  float v40; // s1
  float v41; // s12
  float v42; // s8
  float v43; // s9
  float v44; // s0
  float v45; // s3
  float v46; // s2
  float v47; // s1
  __int64 v48; // x0
  __int64 v49; // x0
  float *v50; // x8
  char v51; // w0
  float v52; // s1
  __int64 v53; // x0
  int v54; // w27
  unsigned int v55; // s1
  unsigned int v56; // s2
  long double v57; // q0
  long double v58; // q1
  long double v59; // q2
  long double v60; // q3
  int gr_offs; // s10
  void *vr_top; // kr00_8
  float v63; // s15
  unsigned int v64; // w23
  __int64 v65; // x0
  __int64 v66; // x0
  float v67; // s1
  float v68; // s2
  float v69; // s11
  float v70; // s12
  float v71; // s13
  float v72; // s10
  float v73; // s0
  float v74; // s2
  float v75; // s13
  float v76; // s1
  float v77; // s8
  float v78; // s1
  float v79; // s14
  float v80; // s15
  __n128 v81; // q0
  float v82; // s10
  float v83; // s12
  float v84; // s11
  float v85; // s13
  float v86; // s12
  int v87; // w20
  float v88; // s1
  float v89; // s2
  float v90; // s8
  float v91; // s1
  float v92; // s9
  float v93; // s2
  float v94; // s10
  unsigned int v95; // s0
  float v96; // s2
  unsigned int v97; // s1
  float *v98; // x8
  float v99; // s0
  float v100; // s1
  float v101; // s2
  float v102; // s9
  float v103; // s10
  float v104; // s14
  float v105; // s11
  float v106; // s2
  float v107; // s0
  float v108; // s1
  float v109; // s2
  __int64 v110; // x8
  __int64 v111; // x9
  int *v112; // x10
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x8
  __int64 v116; // x9
  _DWORD *v117; // x10
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x9
  __int64 v121; // x0
  __int64 v122; // x0
  float v123; // s2
  float v124; // s9
  void **v125; // x8
  __va_list_tag *i; // x25
  __int64 v127; // x0
  __int64 v128; // x8
  __int64 v129; // x22
  __int64 v130; // x9
  int *v131; // x10
  __int64 v132; // x0
  float *v133; // x8
  unsigned int v134; // w8
  float v135; // s10
  float v136; // s14
  float v137; // s6
  float v138; // s1
  float v139; // s2
  float v140; // s8
  float v141; // s12
  __int64 v142; // x0
  __int64 v143; // x21
  int v144; // w1
  __int64 v145; // x0
  __int64 v146; // x0
  __int64 v147; // x1
  __int64 v148; // x2
  __int64 v149; // x3
  float v150; // s0
  float v151; // s1
  float v152; // s2
  float v153; // [xsp+44h] [xbp+44h]
  float v154; // [xsp+48h] [xbp+48h]
  float v155; // [xsp+4Ch] [xbp+4Ch]
  __int64 v156; // [xsp+50h] [xbp+50h]
  float v157; // [xsp+58h] [xbp+58h]
  float v158; // [xsp+5Ch] [xbp+5Ch]
  float v159; // [xsp+60h] [xbp+60h]
  float v160; // [xsp+64h] [xbp+64h]
  float v161; // [xsp+68h] [xbp+68h]
  float v162; // [xsp+6Ch] [xbp+6Ch]
  float v163; // [xsp+70h] [xbp+70h]
  float v164; // [xsp+74h] [xbp+74h]
  float v165; // [xsp+78h] [xbp+78h]
  float v166; // [xsp+7Ch] [xbp+7Ch]
  float v167; // [xsp+7Ch] [xbp+7Ch]
  float v168; // [xsp+80h] [xbp+80h]
  float v169; // [xsp+80h] [xbp+80h]
  float v170; // [xsp+80h] [xbp+80h]
  float v171; // [xsp+84h] [xbp+84h]
  float v172; // [xsp+84h] [xbp+84h]
  unsigned __int64 v173; // [xsp+88h] [xbp+88h]
  unsigned __int64 v174; // [xsp+90h] [xbp+90h]
  unsigned int *v175; // [xsp+98h] [xbp+98h] BYREF
  void **p_gr_top; // [xsp+A0h] [xbp+A0h]
  __va_list_tag *v177; // [xsp+A8h] [xbp+A8h]
  gcc_va_list va; // [xsp+B0h] [xbp+B0h] OVERLAPPED BYREF
  gcc_va_list va1; // [xsp+D0h] [xbp+D0h] OVERLAPPED BYREF

  va_start(va, a16);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  LODWORD(v155) = va_arg(va, _QWORD) >> 32;
  v156 = va_arg(va, _QWORD);
  LODWORD(v157) = va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  v173 = va_arg(va, _QWORD);
  v174 = va_arg(va, _QWORD);
  va_end(va);
  v21 = &M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( (byte_6E346A5[512] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_thumb);
    byte_6E346A5[512] = 1;
  }
  v25 = *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL);
  va_start(va1, a16);
  va_start(va, a16);
  if ( v25 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_BTM_GrahamVRBtmDismember__LimbLine(
             a3,
             &va1[0].__vr_top,
             (char *)&va1[0].__gr_top + 4,
             va1,
             &va[0].__vr_offs);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = GrahamVR_BTM_GrahamVRBtmDismember__Longest(a3);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v28 = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v28 = GrahamVR_BTM_GrahamVRBtmDismember__Longest(v27);
    }
    if ( a3 == nullptr )
      goto LABEL_163;
    *((float *)&v174 + 1) = a4;
    v29 = ((float (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_rotation)(a3, 0);
    v31 = v30;
    v33 = v32;
    v18 = v34;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v35 = v18;
    v17 = v33;
    v36 = v31;
    v19 = v29;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0) & 1) != 0 )
    {
      if ( v27 == 0 )
        goto LABEL_163;
      v37 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v27, 0);
      v19 = (float)((float)(v31 * v39) + (float)((float)(v18 * v37) + (float)(v29 * v38))) - (float)(v33 * v40);
      v36 = (float)((float)(v33 * v37) + (float)((float)(v18 * v40) + (float)(v31 * v38))) - (float)(v29 * v39);
      v17 = (float)((float)(v29 * v40) + (float)((float)(v18 * v39) + (float)(v33 * v38))) - (float)(v31 * v37);
      v35 = (float)((float)((float)(v18 * v38) - (float)(v29 * v37)) - (float)(v31 * v40)) - (float)(v33 * v39);
    }
    v164 = v18;
    v165 = v33;
    v166 = v31;
    v168 = v29;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v41 = v35;
    v18 = v17;
    v42 = v36;
    v43 = v19;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v28, 0) & 1) != 0 )
    {
      if ( v28 == 0 )
        goto LABEL_163;
      v44 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v28, 0);
      v43 = (float)((float)(v36 * v46) + (float)((float)(v35 * v44) + (float)(v19 * v45))) - (float)(v17 * v47);
      v42 = (float)((float)(v17 * v44) + (float)((float)(v35 * v47) + (float)(v36 * v45))) - (float)(v19 * v46);
      v18 = (float)((float)(v19 * v47) + (float)((float)(v35 * v46) + (float)(v17 * v45))) - (float)(v36 * v44);
      v41 = (float)((float)((float)(v35 * v45) - (float)(v19 * v44)) - (float)(v36 * v47)) - (float)(v17 * v46);
    }
    v48 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v48 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    }
    v49 = *(_QWORD *)(*(_QWORD *)(v48 + 184) + 32LL);
    if ( v49 == 0 )
      goto LABEL_163;
    v163 = v19;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD *, void **, _QWORD))System_Collections_Generic_Dictionary_object__Vector3___TryGetValue)(
            v49,
            a3,
            &va[0].__vr_top,
            M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__TryGetValue__)
        & 1) != 0 )
    {
      v50 = (float *)&va[0].__vr_top + 1;
    }
    else
    {
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      v50 = (float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL);
    }
    v19 = *v50;
    v16 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_parent)(a3, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
    v52 = 1.0;
    if ( (v51 & 1) != 0 )
    {
      v53 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_parent)(a3, 0);
      if ( v53 == 0 )
        goto LABEL_163;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v53, 0);
    }
    v154 = v52;
    v160 = v36;
    v161 = v17;
    v162 = v35;
    *((float *)&v156 + 1) = v42;
    v157 = v43;
    if ( gr_top == nullptr )
    {
LABEL_163:
      ((void (*)(void))unk_2D83BE0)();
LABEL_164:
      ((void (__fastcall *)(unsigned int *))unk_2D83F60)(gr_top);
LABEL_165:
      v114 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_166:
      v121 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v114);
LABEL_167:
      v122 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v121);
LABEL_168:
      v119 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v122);
LABEL_169:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v119);
      goto LABEL_170;
    }
    v54 = gr_top[5];
    *(_QWORD *)(a1 + 152) = gr_top;
    v16 = a1 + 152;
    ((void (__fastcall *)(__int64, unsigned int *))unk_2D838E4)(a1 + 152, gr_top);
    *(_DWORD *)(a1 + 160) = 0;
    *(_DWORD *)(a1 + 164) = HIDWORD(v174);
    *((float *)gr_top + 14) = ((float (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
    gr_top[15] = v55;
    gr_top[16] = v56;
    *(float *)&v57 = ((float (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
    v174 = __PAIR64__(LODWORD(v57), LODWORD(v58));
    v17 = *((float *)gr_top + 17);
    gr_offs = va1[0].__gr_offs;
    vr_top = va1[0].__vr_top;
    v158 = *((float *)&va1[0].__stack + 1);
    v159 = *(float *)&va1[0].__stack;
    v63 = *((float *)&va1[0].__gr_top + 1);
    v171 = *(float *)&va1[0].__gr_top;
    v173 = __PAIR64__(LODWORD(v59), va[0].__vr_offs);
    if ( v17 < 0.0 )
    {
      v64 = gr_top[4];
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a3 = (_QWORD *)GrahamVR_BTM_GrahamVRBtmGoreBody__Get(v64, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v17 = 0.0;
      if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0) & 1) != 0 )
      {
        if ( a3 == nullptr )
          goto LABEL_163;
        v65 = GrahamVR_BTM_GrahamVRBtmGoreBody__LimbOf(a3, gr_top[5], 0);
        if ( v65 != 0 )
        {
          a3 = (_QWORD *)v65;
          v16 = *(_QWORD *)(v65 + 40);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) != 0 )
          {
            v66 = a3[5];
            if ( v66 == 0 )
              goto LABEL_163;
            *(float *)&v57 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v66, 0);
            *(float *)&v57 = (float)(*(float *)&gr_offs * (float)(*(float *)&v59 - *((float *)&v173 + 1)))
                           + (float)((float)(*(float *)&vr_top * (float)(*(float *)&v57 - *((float *)&v174 + 1)))
                                   + (float)(*((float *)&vr_top + 1) * (float)(*(float *)&v58 - *(float *)&v174)));
            *(float *)&v58 = v63 * 0.6;
            DWORD1(v59) = 0;
            if ( *(float *)&v57 <= (float)(v63 * 0.6) )
              *(float *)&v58 = *(float *)&v57;
            if ( *(float *)&v57 >= 0.0 )
              v17 = *(float *)&v58;
            else
              v17 = 0.0;
          }
        }
      }
      *((float *)gr_top + 17) = v17;
    }
    v67 = *((float *)&vr_top + 1) * v17;
    v68 = *(float *)&gr_offs * v17;
    v153 = v19;
    v155 = v18;
    *(float *)&v156 = v41;
    v69 = *((float *)&v174 + 1) + (float)(*(float *)&vr_top * v17);
    v70 = *(float *)&v174 + v67;
    v71 = *((float *)&v173 + 1) + v68;
    if ( unk_6E343E5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E5 = 1;
    }
    *(float *)&v58 = v166;
    *(float *)&v57 = v168;
    *(float *)&v60 = v164;
    *(float *)&v59 = v165;
    ((void (__fastcall *)(_QWORD, long double, long double, long double, long double, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
      0,
      v57,
      v58,
      v59,
      v60,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
    GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(
      a1,
      v69,
      v70,
      v71,
      *(float *)&vr_top,
      *((float *)&vr_top + 1),
      *(float *)&gr_offs);
    if ( unk_6E343E5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E5 = 1;
    }
    v72 = *(float *)&gr_offs * v63;
    v73 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            v163,
            v160,
            v161,
            v162,
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
    v75 = v74;
    v167 = v73;
    v169 = v76;
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
    }
    v77 = *((float *)&v174 + 1) + (float)(*(float *)&vr_top * v63);
    v78 = *(float *)&v174 + (float)(*((float *)&vr_top + 1) * v63);
    *(float *)&v174 = *((float *)&v173 + 1) + v72;
    *((float *)&v174 + 1) = v78;
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
      0,
      v163,
      v160,
      v161,
      v162,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 64LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 68LL));
    if ( v54 < 2 )
    {
      v82 = v77;
      v80 = v158;
      v79 = v159;
      v83 = (float)(*(float *)&v173 * 0.05) * v167;
      v84 = (float)(*(float *)&v173 * 0.05) * v169;
      v85 = (float)(*(float *)&v173 * 0.05) * v75;
      GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(
        a1,
        v77 + v83,
        *((float *)&v174 + 1) + v84,
        *(float *)&v174 + v85,
        v159,
        v158,
        v171);
      v81 = GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(
              a1,
              v77 - v83,
              *((float *)&v174 + 1) - v84,
              *(float *)&v174 - v85,
              v159,
              v158,
              v171);
    }
    else
    {
      v80 = v158;
      v79 = v159;
      GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(
        a1,
        v77 + (float)((float)(*(float *)&v173 * 0.015) * v167),
        *((float *)&v174 + 1) + (float)((float)(*(float *)&v173 * 0.015) * v169),
        *(float *)&v174 + (float)((float)(*(float *)&v173 * 0.015) * v75),
        v159,
        v158,
        v171);
      v81 = GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(
              a1,
              (float)(v79 * (float)(*(float *)&v173 * 0.04))
            + (float)(v77 - (float)((float)(*(float *)&v173 * 0.085) * v167)),
              (float)(v80 * (float)(*(float *)&v173 * 0.04))
            + (float)(*((float *)&v174 + 1) - (float)((float)(*(float *)&v173 * 0.085) * v169)),
              (float)(v171 * (float)(*(float *)&v173 * 0.04))
            + (float)(*(float *)&v174 - (float)((float)(*(float *)&v173 * 0.085) * v75)),
              v79,
              v80,
              v171);
      v82 = v77;
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(long double))unk_2D83AB4)(*(long double *)&v81);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Object__op_Implicit)(
               v28,
               0,
               *(long double *)&v81);
    if ( (result & 1) != 0 )
    {
      HIDWORD(v173) = v54;
      v86 = 0.0;
      v87 = 4;
      v16 = v28;
      v88 = v80 * *(float *)&v173;
      v89 = v171 * *(float *)&v173;
      v18 = v153 * v154;
      *(float *)&v173 = v82 + (float)(v79 * *(float *)&v173);
      a3 = &M_System_Math_TypeInfo;
      v19 = *((float *)&v174 + 1) + v88;
      v17 = *(float *)&v174 + v89;
      do
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) == 0 )
          break;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v16 = GrahamVR_BTM_GrahamVRBtmDismember__Longest(v16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) != 0 )
        {
          if ( v16 == 0 )
            goto LABEL_163;
          v90 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v16, 0);
          v92 = v91;
          v94 = v93;
          if ( byte_6E343E2[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343E2[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v86 = v86 + (float)(v18 * sqrtf((float)(v94 * v94) + (float)((float)(v90 * v90) + (float)(v92 * v92))));
        }
        --v87;
      }
      while ( v87 != 0 );
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      *(float *)&v95 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                         0,
                         v157,
                         *((float *)&v156 + 1),
                         v155,
                         *(float *)&v156,
                         *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                         *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                         *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
      v18 = v96;
      v21 = (_QWORD *)&unk_6E34000;
      v16 = 18014208;
      v174 = __PAIR64__(v97, v95);
      if ( v54 >= 2 )
      {
        v170 = v19;
        v172 = v17;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v98 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v99 = v98[7];
        v100 = v98[8];
        v101 = v98[6];
        v102 = (float)(v18 * v99) - (float)(*((float *)&v174 + 1) * v100);
        v103 = (float)(*(float *)&v174 * v100) - (float)(v18 * v101);
        v104 = (float)(*((float *)&v174 + 1) * v101) - (float)(*(float *)&v174 * v99);
        v105 = (float)(v104 * v104) + (float)((float)(v102 * v102) + (float)(v103 * v103));
        if ( v105 <= 0.0001 )
        {
          if ( unk_6E343DE == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E343DE = 1;
            v98 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          }
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            v157,
            *((float *)&v156 + 1),
            v155,
            *(float *)&v156,
            v98[15],
            v98[16],
            v98[17]);
        }
        else
        {
          if ( byte_6E3446D[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v106 = sqrtf(v105);
          if ( v106 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v133 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v107 = *v133;
            v108 = v133[1];
            v109 = v133[2];
          }
          else
          {
            v107 = v102 / v106;
            v108 = v103 / v106;
            v109 = v104 / v106;
          }
        }
        v134 = gr_top[5];
        if ( v134 == 2 )
          v135 = -v108;
        else
          v135 = v108;
        if ( v134 == 2 )
          v136 = -v107;
        else
          v136 = v107;
        if ( v134 == 2 )
          v137 = -v109;
        else
          v137 = v109;
LABEL_152:
        v140 = *((float *)&v174 + 1) * v137;
        v141 = *(float *)&v174 * v137;
        if ( *((_BYTE *)v21 + 1133) == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          *((_BYTE *)v21 + 1133) = 1;
        }
        if ( *(_DWORD *)(*a3 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( sqrtf(
               (float)((float)((float)(*(float *)&v174 * v135) - (float)(*((float *)&v174 + 1) * v136))
                     * (float)((float)(*(float *)&v174 * v135) - (float)(*((float *)&v174 + 1) * v136)))
             + (float)((float)((float)(v140 - (float)(v18 * v135)) * (float)(v140 - (float)(v18 * v135)))
                     + (float)((float)((float)(v18 * v136) - v141) * (float)((float)(v18 * v136) - v141)))) <= *(float *)(v16 + 2044)
          && byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        if ( v54 <= 1 )
          return GrahamVR_BTM_GrahamVRBtmDismember__HandBones(
                   a1,
                   *(float *)&v173,
                   v170,
                   v172,
                   *(float *)&v174,
                   *((float *)&v174 + 1),
                   v18);
        else
          return GrahamVR_BTM_GrahamVRBtmDismember__Foot(
                   a1,
                   *(float *)&v173,
                   v170,
                   v172,
                   *(float *)&v174,
                   *((float *)&v174 + 1),
                   v18);
      }
      if ( v28 != 0 )
      {
        va[0].__gr_top = (void *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(v28, 0);
        v175 = nullptr;
        p_gr_top = &va[0].__gr_top;
        v177 = va;
        do
        {
          gr_top = (unsigned int *)va[0].__gr_top;
          if ( va[0].__gr_top == nullptr )
            goto LABEL_165;
          v110 = *(_QWORD *)va[0].__gr_top;
          v111 = *(unsigned __int16 *)(*(_QWORD *)va[0].__gr_top + 302LL);
          if ( *(_WORD *)(*(_QWORD *)va[0].__gr_top + 302LL) != 0 )
          {
            v112 = (int *)(*(_QWORD *)(v110 + 176) + 8LL);
            while ( *((_QWORD *)v112 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v111;
              v112 += 4;
              if ( v111 == 0 )
                goto LABEL_104;
            }
            v113 = v110 + 16LL * *v112 + 312;
          }
          else
          {
LABEL_104:
            v113 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))unk_2DBCD4C)(
                     va[0].__gr_top,
                     M_System_Collections_IEnumerator_TypeInfo,
                     0);
          }
          v114 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD))v113)(gr_top, *(_QWORD *)(v113 + 8));
          if ( (v114 & 1) == 0 )
          {
            v124 = 1.0;
            gr_top = nullptr;
            goto LABEL_124;
          }
          gr_top = (unsigned int *)va[0].__gr_top;
          if ( va[0].__gr_top == nullptr )
            goto LABEL_166;
          v115 = *(_QWORD *)va[0].__gr_top;
          v116 = *(unsigned __int16 *)(*(_QWORD *)va[0].__gr_top + 302LL);
          if ( *(_WORD *)(*(_QWORD *)va[0].__gr_top + 302LL) != 0 )
          {
            v117 = (_DWORD *)(*(_QWORD *)(v115 + 176) + 8LL);
            while ( *((_QWORD *)v117 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v116;
              v117 += 4;
              if ( v116 == 0 )
                goto LABEL_112;
            }
            v118 = v115 + 16LL * (*v117 + 1) + 312;
          }
          else
          {
LABEL_112:
            v118 = ((__int64 (__fastcall *)(void *, _QWORD, __int64))unk_2DBCD4C)(
                     va[0].__gr_top,
                     M_System_Collections_IEnumerator_TypeInfo,
                     1);
          }
          v119 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD))v118)(gr_top, *(_QWORD *)(v118 + 8));
          gr_top = (unsigned int *)v119;
          if ( v119 == 0 )
            goto LABEL_169;
          v120 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)v119 + 304LL) < (unsigned int)v120
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v119 + 200LL) + 8 * v120 - 8) != M_UnityEngine_Transform_TypeInfo )
          {
            goto LABEL_164;
          }
          v121 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v119, 0);
          if ( v121 == 0 )
            goto LABEL_167;
          v122 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v121, 0);
          if ( v122 == 0 )
            goto LABEL_168;
        }
        while ( (((__int64 (*)(void))System_String__Contains)() & 1) == 0 );
        ((void (__fastcall *)(unsigned int *, _QWORD))UnityEngine_Transform__get_localPosition)(gr_top, 0);
        gr_top = nullptr;
        if ( v123 >= 0.0 )
          v124 = 1.0;
        else
          v124 = -1.0;
LABEL_124:
        v125 = &va[0].__gr_top;
        for ( i = va; ; i = v177 )
        {
          v127 = ((__int64 (__fastcall *)(void *, _QWORD))unk_2D83AB8)(*v125, M_System_IDisposable_TypeInfo);
          i->__stack = (void *)v127;
          if ( v127 != 0 )
          {
            v128 = *(_QWORD *)v127;
            v129 = v127;
            v130 = *(unsigned __int16 *)(*(_QWORD *)v127 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v127 + 302LL) != 0 )
            {
              v131 = (int *)(*(_QWORD *)(v128 + 176) + 8LL);
              while ( *((_QWORD *)v131 - 1) != M_System_IDisposable_TypeInfo )
              {
                --v130;
                v131 += 4;
                if ( v130 == 0 )
                  goto LABEL_130;
              }
              v132 = v128 + 16LL * *v131 + 312;
            }
            else
            {
LABEL_130:
              v132 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                       v127,
                       M_System_IDisposable_TypeInfo,
                       0);
            }
            (*(void (__fastcall **)(__int64, _QWORD))v132)(v129, *(_QWORD *)(v132 + 8));
          }
          v54 = HIDWORD(v173);
          if ( gr_top == nullptr )
            break;
LABEL_170:
          v142 = ((__int64 (__fastcall *)(unsigned int *))unk_2D83BD8)(gr_top);
          v143 = v142;
          if ( v144 != 1 )
          {
            ((void (__fastcall *)(unsigned int **))unk_296B638)(&v175);
            v145 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v143);
            v146 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v145);
            return GrahamVR_BTM_GrahamVRBtmDismember__CoverLimb(v146, v147, v148, v149, v150, v151, v152);
          }
          gr_top = *(unsigned int **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v142);
          v175 = gr_top;
          ((void (*)(void))__cxa_end_catch)();
          v124 = 1.0;
          v125 = p_gr_top;
        }
        v170 = v19;
        if ( unk_6E343E5 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E343E5 = 1;
        }
        v172 = v17;
        v136 = v124
             * ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                 0,
                 v157,
                 *((float *)&v156 + 1),
                 v155,
                 *(float *)&v156,
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
        v135 = v124 * v138;
        v137 = v124 * v139;
        goto LABEL_152;
      }
      goto LABEL_163;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void CoverLimb(GrahamVRBtmDismember.Regrow g, GrahamVRNetworkPlayer p, Transform bone, float flesh, float heal, float size)
// RVA 0x2F59608-0x2F59D34
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__CoverLimb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int64 a23,
        float a24,
        __int64 a25,
        float a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36)
{
  __int64 v38; // x0
  int v39; // w8
  __int64 v40; // x23
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x23
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x23
  __int64 result; // x0
  float v48; // s0
  __int64 v49; // x0
  int v50; // w22
  __int64 Root; // x22
  __int64 v52; // x0
  float v53; // s10
  float v54; // s11
  float v55; // s1
  float v56; // s12
  float v57; // s2
  float v58; // s13
  __int64 v59; // kr00_8
  float v60; // s15
  long double v61; // q0
  float v62; // s8
  __int64 *v63; // x19
  __int64 v64; // x21
  __int64 v65; // t1
  _BOOL4 v66; // w22
  __int64 v67; // x21
  float v68; // s11
  float v69; // s12
  float v70; // s13
  unsigned int v71; // w21
  __int64 v72; // x9
  __int64 v73; // x20
  __int128 v74; // kr10_16
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  int v79; // w22
  __int64 v80; // x0
  __int64 v81; // x19
  int v82; // w1
  __int64 v83; // x19
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x1
  __int64 v87; // x2
  __int64 v88; // x3
  __int64 v89; // x4
  float v90; // [xsp+8h] [xbp+8h]
  float v91; // [xsp+Ch] [xbp+Ch]
  float v92; // [xsp+10h] [xbp+10h]
  float v93; // [xsp+14h] [xbp+14h]
  float v94; // [xsp+1Ch] [xbp+1Ch]

  if ( (byte_6E346A5[519] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__Renderer__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__Renderer__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_Material___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreRegrow);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__LOD);
    byte_6E346A5[519] = 1;
  }
  v38 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  a26 = 0.0;
  a25 = 0;
  a36 = 0;
  v39 = *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL);
  a24 = 0.0;
  a23 = 0;
  a21 = 0u;
  a22 = 0u;
  if ( v39 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v38 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v40 = *(_QWORD *)(*(_QWORD *)(v38 + 184) + 56LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v40, 0) & 1) == 0 )
  {
    v41 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
            StringLiteral_Gore_GoreRegrow,
            M_Method_UnityEngine_Resources_Load_Material___);
    v42 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    v43 = v41;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
      v42 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    }
    v44 = *(_QWORD *)(v42 + 184);
    *(_QWORD *)(v44 + 56) = v43;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 56, v43);
  }
  v45 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v45 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v46 = *(_QWORD *)(*(_QWORD *)(v45 + 184) + 56LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0);
  if ( (result & 1) == 0 )
    return result;
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  if ( a2 != 0 )
  {
    if ( v48 < *(float *)(a2 + 80) )
    {
LABEL_25:
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = GrahamVR_BTM_GrahamVRBtmDismember__LimbLine(a4, &a25, (char *)&a36 + 4, &a23, &a36);
      if ( (result & 1) == 0 )
        return result;
      v94 = a7;
      if ( a4 != 0 )
      {
        v53 = a5;
        v54 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a4, 0);
        v56 = v55;
        v58 = v57;
        v59 = a25;
        v60 = a26;
        v92 = *((float *)&a23 + 1);
        v93 = *(float *)&a23;
        v62 = *((float *)&a36 + 1);
        LODWORD(v61) = a36;
        v65 = *(_QWORD *)(a1 + 136);
        v63 = (__int64 *)(a1 + 136);
        v64 = v65;
        v66 = *(_DWORD *)(a2 + 20) > 1;
        v90 = *(float *)&a36;
        v91 = a24;
        if ( v65 == 0 )
        {
          v67 = ((__int64 (__fastcall *)(_QWORD, long double))unk_2D83BD0)(
                  M_UnityEngine_MaterialPropertyBlock_TypeInfo,
                  v61);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v67, 0);
          *v63 = v67;
          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v63, v67);
          v64 = *v63;
        }
        result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          result = ((__int64 (__fastcall *)(long double))unk_2D83AB4)(v61);
        if ( v64 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, double))UnityEngine_MaterialPropertyBlock__SetVector_0)(
            v64,
            *(unsigned int *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 72LL),
            0,
            v54,
            v56,
            v58,
            0.0);
          result = *v63;
          if ( *v63 != 0 )
          {
            v68 = v54 + (float)(*(float *)&v59 * (float)(v62 * v53));
            v69 = v56 + (float)(*((float *)&v59 + 1) * (float)(v62 * v53));
            v70 = v58 + (float)(v60 * (float)(v62 * v53));
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, double))UnityEngine_MaterialPropertyBlock__SetVector_0)(
              result,
              *(unsigned int *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 76LL),
              0,
              v68,
              v69,
              v70,
              0.0);
            result = *v63;
            if ( *v63 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetVector_0)(
                result,
                *(unsigned int *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 80LL),
                0,
                v68 + (float)(v93 * (float)((float)((float)(v94 * 0.22) + v90) * v53)),
                v69 + (float)(v92 * (float)((float)((float)(v94 * 0.22) + v90) * v53)),
                v70 + (float)(v91 * (float)((float)((float)(v94 * 0.22) + v90) * v53)),
                fmaxf(v53, 0.35) * (float)(flt_112ECE0[v66] * v94));
              result = *v63;
              if ( *v63 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
                  result,
                  *(unsigned int *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 84LL),
                  0,
                  a6);
                result = *v63;
                if ( *v63 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
                    result,
                    *(unsigned int *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 88LL),
                    0,
                    v53 * v53);
                  v71 = *(_DWORD *)(a2 + 16);
                  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  result = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(v71, 0);
                  v72 = *(_QWORD *)(a2 + 72);
                  if ( v72 != 0 )
                  {
                    v73 = result;
                    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object____GetEnumerator)(
                      &a19,
                      v72,
                      M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___GetEnumerator__);
                    a21 = a19;
                    a22 = a20;
                    *(_QWORD *)&a19 = 0;
                    *((_QWORD *)&a19 + 1) = &a21;
                    while ( 1 )
                    {
                      while ( 1 )
                      {
                        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____MoveNext)(
                                &a21,
                                M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___MoveNext__)
                            & 1) == 0 )
                          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____Dispose)(
                                   &a21,
                                   M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___Dispose__);
                        v74 = a22;
                        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__op_Implicit)(v74, 0) & 1) != 0 )
                        {
                          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          v75 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__op_Implicit)(
                                  *((_QWORD *)&v74 + 1),
                                  0);
                          if ( (v75 & 1) != 0 )
                            break;
                        }
                      }
                      if ( (_QWORD)v74 == 0 )
                        goto LABEL_70;
                      v76 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(v74, 0);
                      if ( v76 == 0 )
                        goto LABEL_71;
                      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(
                              v76,
                              0)
                          & 1) == 0 )
                        goto LABEL_61;
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v73, 0);
                      if ( (v77 & 1) == 0 )
                        break;
                      if ( v73 == 0 )
                        goto LABEL_73;
                      if ( (GrahamVR_BTM_GrahamVRBtmGoreBody__Hides(v73, v74, 0) & 1) == 0 )
                        break;
                      v78 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(v74, 0);
                      if ( v78 == 0 )
                        goto LABEL_74;
                      v79 = ((__int64 (*)(void))System_String__Contains)() ^ 1;
LABEL_62:
                      if ( *((_QWORD *)&v74 + 1) == 0 )
                        goto LABEL_72;
                      if ( (((unsigned int)v74
                           ^ (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_enabled)(
                                             *((_QWORD *)&v74 + 1),
                                             0))
                          & 1) != 0 )
                        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(
                          *((_QWORD *)&v74 + 1),
                          v74 & 1,
                          0);
                      if ( (v79 & 1) != 0 )
                        ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                          *((_QWORD *)&v74 + 1),
                          *v63,
                          0);
                    }
                    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_enabled)(v74, 0) & 1) != 0 )
                    {
                      LOBYTE(v79) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_isVisible)(
                                      v74,
                                      0);
                      goto LABEL_62;
                    }
LABEL_61:
                    LOBYTE(v79) = 0;
                    goto LABEL_62;
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_69;
    }
    *(float *)(a2 + 80) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 1.0;
    if ( a3 != 0 )
    {
      v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
      GrahamVR_BTM_GrahamVRBtmDismember__CoverSkins(v49, a2, v49);
      v50 = *(_DWORD *)(a2 + 16);
      if ( v50 != (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0) )
        goto LABEL_25;
      Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) == 0 )
        goto LABEL_25;
      result = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
      if ( result != 0 )
      {
        v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(result, 0);
        GrahamVR_BTM_GrahamVRBtmDismember__CoverSkins(v52, a2, v52);
        goto LABEL_25;
      }
    }
  }
LABEL_69:
  v75 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_70:
  v76 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v75);
LABEL_71:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v76);
LABEL_72:
  v77 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_73:
  v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v77);
LABEL_74:
  v80 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v78);
  v81 = v80;
  if ( v82 != 1 )
    goto LABEL_77;
  v83 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v80);
  *(_QWORD *)&a19 = v83;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____Dispose)(
             *((_QWORD *)&a19 + 1),
             M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___Dispose__);
  if ( v83 != 0 )
  {
    v81 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v83);
LABEL_77:
    ((void (__fastcall *)(__int128 *))unk_296B6E0)(&a19);
    v84 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v81);
    v85 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v84);
    return GrahamVR_BTM_GrahamVRBtmDismember__LimbLine(v85, v86, v87, v88, v89);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static bool LimbLine(Transform bone, out Vector3 d1, out float len1, out Vector3 d2, out float len2)
// RVA 0x2F59D34-0x2F5A394
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__LimbLine(
        __int64 a1,
        float *a2,
        float *a3,
        float *a4,
        float *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        int a16)
{
  _DWORD *v21; // x8
  int v22; // s0
  int v23; // s1
  int v24; // s2
  __int64 v25; // x0
  __int64 v26; // x23
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x0
  float *v30; // x8
  float v31; // s12
  __int64 v32; // x26
  float v33; // s8
  __int64 v34; // x0
  float v35; // s1
  float v36; // s9
  float v37; // s1
  float v38; // s10
  float v39; // s2
  float v40; // s11
  float v41; // s12
  int v42; // w8
  char v43; // w0
  float v44; // s0
  float v45; // s8
  float v46; // s1
  float v47; // s9
  float v48; // s2
  float v49; // s10
  float v50; // s1
  float v51; // s8
  float v52; // s1
  float v53; // s9
  float v54; // s2
  float v55; // s10
  float v56; // s3
  float v57; // s11
  long double v58; // q4
  long double v59; // q5
  long double v60; // q6
  float v61; // s12
  float v62; // s1
  float v63; // s13
  float v64; // s2
  float v65; // s14
  float v66; // s0
  _DWORD *v68; // x8
  int v69; // s1
  __int64 v70; // x0
  int v71; // s2
  float v72; // s10
  float v73; // s1
  float v74; // s9
  float v75; // s2
  float v76; // s8
  float v77; // s3
  float v78; // s14
  float v79; // s0
  float v80; // s1
  float v81; // s2
  float v82; // s3
  float v83; // s11
  float v84; // s13
  float v85; // s12
  float v86; // s15
  float v87; // s0
  float v88; // s1
  float v89; // s2
  long double v90; // q4
  long double v91; // q5
  long double v92; // q6
  float v93; // s3
  float v94; // s13
  float v95; // s10
  float v96; // s11
  float v97; // s8
  float v98; // s15
  float v99; // s9
  float v100; // s12
  float v101; // s13
  float v102; // s6
  float v103; // s0
  int v104; // s1
  int v105; // s2
  _DWORD *v106; // x8
  __int64 v107; // x0
  float v108; // [xsp+8h] [xbp+8h]
  float v109; // [xsp+Ch] [xbp+Ch]
  float v110; // [xsp+Ch] [xbp+Ch]
  float v111; // [xsp+10h] [xbp+10h]
  float v112; // [xsp+10h] [xbp+10h]
  float v113; // [xsp+14h] [xbp+14h]
  float v114; // [xsp+18h] [xbp+18h]
  float v115; // [xsp+1Ch] [xbp+1Ch]
  float v116; // [xsp+20h] [xbp+20h]
  float v117; // [xsp+24h] [xbp+24h]
  float v118; // [xsp+28h] [xbp+28h]
  int v119; // [xsp+28h] [xbp+28h]

  if ( (byte_6E346A5[511] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[511] = 1;
  }
  a16 = 0;
  a15 = 0;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v21 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v22 = v21[6];
  v23 = v21[7];
  v24 = v21[8];
  *((_DWORD *)a4 + 2) = v24;
  *(_DWORD *)a4 = v22;
  *((_DWORD *)a4 + 1) = v23;
  *(_DWORD *)a2 = v22;
  *((_DWORD *)a2 + 1) = v23;
  v25 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  *((_DWORD *)a2 + 2) = v24;
  LODWORD(v21) = *(_DWORD *)(v25 + 228);
  *a5 = 0.0;
  *a3 = 0.0;
  if ( (_DWORD)v21 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = GrahamVR_BTM_GrahamVRBtmDismember__Longest(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v27 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = GrahamVR_BTM_GrahamVRBtmDismember__Longest(v26);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0) & 1) != 0 )
  {
    v28 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v28 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 32LL);
    if ( v29 == 0 )
      goto LABEL_71;
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__Vector3___TryGetValue)(
            v29,
            a1,
            &a15,
            M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__TryGetValue__)
        & 1) != 0 )
    {
      v30 = (float *)&a15 + 1;
    }
    else
    {
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      v30 = (float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL);
    }
    if ( a1 == 0 )
      goto LABEL_71;
    v31 = *v30;
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v33 = 1.0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0) & 1) != 0 )
    {
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
      if ( v34 == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v34, 0);
      v33 = v35;
    }
    if ( v26 == 0 )
      goto LABEL_71;
    v36 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v26, 0);
    v38 = v37;
    v40 = v39;
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v41 = v31 * v33;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v42 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *a3 = v41 * sqrtf((float)(v40 * v40) + (float)((float)(v36 * v36) + (float)(v38 * v38)));
    if ( v42 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0);
    v44 = 0.0;
    if ( (v43 & 1) != 0 )
    {
      if ( v27 == 0 )
        goto LABEL_71;
      v45 = ((float (__fastcall *)(__int64, _QWORD, double))UnityEngine_Transform__get_localPosition)(v27, 0, 0.0);
      v47 = v46;
      v49 = v48;
      if ( byte_6E343E2[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v26, 0);
      v44 = (float)(v41 * sqrtf((float)(v49 * v49) + (float)((float)(v45 * v45) + (float)(v47 * v47)))) * v50;
    }
    *a5 = v44;
    if ( *a3 >= 0.0001 )
    {
      v51 = ((float (__fastcall *)(__int64, _QWORD, float))UnityEngine_Transform__get_rotation)(a1, 0, *a3);
      v53 = v52;
      v55 = v54;
      v57 = v56;
      v61 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v26, 0);
      v63 = v62;
      v65 = v64;
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v66 = sqrtf((float)(v65 * v65) + (float)((float)(v61 * v61) + (float)(v63 * v63)));
      if ( v66 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v68 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        LODWORD(v58) = *v68;
        LODWORD(v59) = v68[1];
        LODWORD(v60) = v68[2];
      }
      else
      {
        *(float *)&v58 = v61 / v66;
        *(float *)&v59 = v63 / v66;
        *(float *)&v60 = v65 / v66;
      }
      *a2 = ((float (__fastcall *)(_QWORD, float, float, float, float, long double, long double, long double))UnityEngine_Quaternion__op_Multiply_0)(
              0,
              v51,
              v53,
              v55,
              v57,
              v58,
              v59,
              v60);
      *((_DWORD *)a2 + 1) = v69;
      v70 = M_UnityEngine_Object_TypeInfo;
      *((_DWORD *)a2 + 2) = v71;
      if ( *(_DWORD *)(v70 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0) & 1) == 0 )
      {
        v103 = *a2;
        v104 = *((_DWORD *)a2 + 1);
        v105 = *((_DWORD *)a2 + 2);
LABEL_70:
        *a4 = v103;
        *((_DWORD *)a4 + 1) = v104;
        *((_DWORD *)a4 + 2) = v105;
        return 1;
      }
      v72 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
      v74 = v73;
      v76 = v75;
      v78 = v77;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v26, 0);
      if ( v27 != 0 )
      {
        v83 = v79;
        v84 = v80;
        v85 = v81;
        v86 = v76 * v79;
        v116 = (float)(v78 * v79) + (float)(v72 * v82);
        v114 = (float)(v78 * v81) + (float)(v76 * v82);
        v115 = (float)(v78 * v80) + (float)(v74 * v82);
        v113 = v72 * v80;
        v117 = v74 * v80;
        v118 = (float)(v78 * v82) - (float)(v72 * v79);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v27, 0);
        v93 = v88;
        if ( byte_6E3446D[0] == 0 )
        {
          v109 = v89;
          v111 = v87;
          v108 = v88;
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          v93 = v108;
          v89 = v109;
          v87 = v111;
          byte_6E3446D[0] = 1;
        }
        v94 = v76 * v84;
        v95 = v72 * v85;
        v96 = v74 * v83;
        v97 = v76 * v85;
        *(float *)&v91 = (float)(v74 * v85) + v116;
        v98 = v86 + v115;
        v99 = v118 - v117;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        {
          v110 = v89;
          v112 = v87;
          v100 = v93;
          v119 = LODWORD(v91);
          ((void (*)(void))unk_2D83AB4)();
          v93 = v100;
          v89 = v110;
          v87 = v112;
          LODWORD(v91) = v119;
        }
        v101 = *(float *)&v91 - v94;
        v102 = sqrtf((float)(v89 * v89) + (float)((float)(v87 * v87) + (float)(v93 * v93)));
        if ( v102 <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v106 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          LODWORD(v90) = *v106;
          LODWORD(v91) = v106[1];
          LODWORD(v92) = v106[2];
        }
        else
        {
          *(float *)&v90 = v87 / v102;
          *(float *)&v91 = v93 / v102;
          *(float *)&v92 = v89 / v102;
        }
        v103 = ((float (__fastcall *)(_QWORD, float, float, float, float, long double, long double, long double))UnityEngine_Quaternion__op_Multiply_0)(
                 0,
                 v101,
                 v98 - v95,
                 (float)(v113 + v114) - v96,
                 v99 - v97,
                 v90,
                 v91,
                 v92);
        goto LABEL_70;
      }
LABEL_71:
      v107 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmDismember__Longest(v107);
    }
  }
  return 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static Transform Longest(Transform t)
// RVA 0x2F5A394-0x2F5A900
__n128 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Longest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x21
  _QWORD *v15; // x23
  __int64 *v16; // x24
  _QWORD *v17; // x25
  _QWORD *v18; // x26
  float v19; // s8
  __int64 v20; // x19
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x9
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x9
  float v34; // s0
  float v35; // s1
  float v36; // s2
  float v37; // s9
  __int64 *v38; // x8
  __int64 *v39; // x27
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x1
  __int64 v43; // x22
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  __n128 result; // q0
  float v48; // s9
  __int64 v49; // x8
  __int64 v50; // x1
  __int64 v51; // x9
  int *v52; // x10
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x8
  __int64 v56; // x1
  __int64 v57; // x9
  _DWORD *v58; // x10
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x9
  float v62; // s0
  float v63; // s1
  float v64; // s2
  __int64 v65; // x0
  __int64 v66; // x8
  __int64 v67; // x1
  __int64 v68; // x21
  __int64 v69; // x9
  int *v70; // x10
  __int64 v71; // x0
  __int64 v72; // x0
  int v73; // w1
  __int64 v74; // x19
  __int64 v75; // x0
  __int64 v76; // x0
  float v77; // s0
  float v78; // s1
  float v79; // s2
  float v80; // s3
  float v81; // s4
  float v82; // s5

  v20 = 115556352;
  if ( (byte_6E346A5[521] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    byte_6E346A5[521] = 1;
  }
  a13 = 0;
  a14 = 0;
  if ( a1 == 0 )
    goto LABEL_79;
  v16 = &M_System_Collections_IEnumerator_TypeInfo;
  v17 = &M_UnityEngine_Transform_TypeInfo;
  v15 = &M_System_IDisposable_TypeInfo;
  v18 = &M_UnityEngine_Object_TypeInfo;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(a1, 0);
  v20 = 0;
  a10 = 0;
  a11 = &a14;
  v19 = 0.000001;
  a14 = v22;
  a12 = &a13;
  while ( 1 )
  {
    v14 = a14;
    if ( a14 == 0 )
      break;
    v23 = *(_QWORD *)a14;
    v24 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
    {
      v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_System_Collections_IEnumerator_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_10;
      }
      v26 = v23 + 16LL * *v25 + 312;
    }
    else
    {
LABEL_10:
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              a14,
              M_System_Collections_IEnumerator_TypeInfo,
              0);
    }
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))v26)(v14, *(_QWORD *)(v26 + 8));
    if ( (v27 & 1) == 0 )
    {
      v14 = 0;
      v38 = &a14;
      v39 = &a13;
      goto LABEL_28;
    }
    v14 = a14;
    if ( a14 == 0 )
      goto LABEL_74;
    v28 = *(_QWORD *)a14;
    v29 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
    {
      v30 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
      while ( *((_QWORD *)v30 - 1) != M_System_Collections_IEnumerator_TypeInfo )
      {
        --v29;
        v30 += 4;
        if ( v29 == 0 )
          goto LABEL_18;
      }
      v31 = v28 + 16LL * (*v30 + 1) + 312;
    }
    else
    {
LABEL_18:
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              a14,
              M_System_Collections_IEnumerator_TypeInfo,
              1);
    }
    v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))v31)(v14, *(_QWORD *)(v31 + 8));
    v14 = v32;
    if ( v32 == 0 )
      goto LABEL_75;
    v33 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v32 + 304LL) < (unsigned int)v33
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v32 + 200LL) + 8 * v33 - 8) != M_UnityEngine_Transform_TypeInfo )
    {
      ((void (__fastcall *)(__int64))unk_2D83F60)(v32);
      break;
    }
    v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v32, 0);
    v37 = (float)(v36 * v36) + (float)((float)(v34 * v34) + (float)(v35 * v35));
    if ( v37 > v19 && (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v14, 0) >= 1 )
    {
      v19 = v37;
      v20 = v14;
    }
  }
  ((void (*)(void))unk_2D83BE0)();
LABEL_73:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v20);
LABEL_74:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_75:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v32);
  while ( 1 )
  {
    v54 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_77:
    v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_78:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v60);
LABEL_79:
    ((void (*)(void))unk_2D83BE0)();
    do
    {
      ((void (__fastcall *)(__int64))unk_2D83BD8)(v14);
      v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
      if ( v73 != 1 )
      {
        v74 = v72;
        ((void (__fastcall *)(__int64 *))unk_296B638)(&a10);
        v75 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v74);
        v76 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v75);
        return GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(v76, v77, v78, v79, v80, v81, v82);
      }
      v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v72);
      a10 = v14;
      ((void (*)(void))__cxa_end_catch)();
      v38 = a11;
      v39 = a12;
LABEL_28:
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v38, *v15);
      *v39 = v40;
      if ( v40 != 0 )
      {
        v41 = *(_QWORD *)v40;
        v42 = *v15;
        v43 = v40;
        v44 = *(unsigned __int16 *)(*(_QWORD *)v40 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v40 + 302LL) != 0 )
        {
          v45 = (int *)(*(_QWORD *)(v41 + 176) + 8LL);
          while ( *((_QWORD *)v45 - 1) != v42 )
          {
            --v44;
            v45 += 4;
            if ( v44 == 0 )
              goto LABEL_33;
          }
          v46 = v41 + 16LL * *v45 + 312;
        }
        else
        {
LABEL_33:
          v46 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v40, v42, 0);
        }
        (*(void (__fastcall **)(__int64, _QWORD))v46)(v43, *(_QWORD *)(v46 + 8));
      }
    }
    while ( v14 != 0 );
    if ( *(_DWORD *)(*v18 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) != 0 )
      return result;
    a14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(a1, 0);
    a10 = 0;
    a11 = &a14;
    a12 = &a13;
LABEL_41:
    v48 = v19;
    a1 = v20;
    while ( 1 )
    {
      v20 = a14;
      if ( a14 == 0 )
        break;
      v49 = *(_QWORD *)a14;
      v50 = *v16;
      v51 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v52 = (int *)(*(_QWORD *)(v49 + 176) + 8LL);
        while ( *((_QWORD *)v52 - 1) != v50 )
        {
          --v51;
          v52 += 4;
          if ( v51 == 0 )
            goto LABEL_47;
        }
        v53 = v49 + 16LL * *v52 + 312;
      }
      else
      {
LABEL_47:
        v53 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(a14, v50, 0);
      }
      v54 = (*(__int64 (__fastcall **)(__int64, _QWORD))v53)(v20, *(_QWORD *)(v53 + 8));
      if ( (v54 & 1) == 0 )
      {
        v65 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a14, *v15);
        a13 = v65;
        if ( v65 != 0 )
        {
          v66 = *(_QWORD *)v65;
          v67 = *v15;
          v68 = v65;
          v69 = *(unsigned __int16 *)(*(_QWORD *)v65 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v65 + 302LL) != 0 )
          {
            v70 = (int *)(*(_QWORD *)(v66 + 176) + 8LL);
            while ( *((_QWORD *)v70 - 1) != v67 )
            {
              --v69;
              v70 += 4;
              if ( v69 == 0 )
                goto LABEL_67;
            }
            v71 = v66 + 16LL * *v70 + 312;
          }
          else
          {
LABEL_67:
            v71 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v65, v67, 0);
          }
          (*(void (__fastcall **)(__int64, _QWORD))v71)(v68, *(_QWORD *)(v71 + 8));
        }
        return result;
      }
      v20 = a14;
      if ( a14 == 0 )
        goto LABEL_77;
      v55 = *(_QWORD *)a14;
      v56 = *v16;
      v57 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v58 = (_DWORD *)(*(_QWORD *)(v55 + 176) + 8LL);
        while ( *((_QWORD *)v58 - 1) != v56 )
        {
          --v57;
          v58 += 4;
          if ( v57 == 0 )
            goto LABEL_55;
        }
        v59 = v55 + 16LL * (*v58 + 1) + 312;
      }
      else
      {
LABEL_55:
        v59 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBCD4C)(a14, v56, 1);
      }
      v60 = (*(__int64 (__fastcall **)(__int64, _QWORD))v59)(v20, *(_QWORD *)(v59 + 8));
      v20 = v60;
      if ( v60 == 0 )
        goto LABEL_78;
      v61 = *(unsigned __int8 *)(*v17 + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v60 + 304LL) < (unsigned int)v61
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v60 + 200LL) + 8 * v61 - 8) != *v17 )
      {
        goto LABEL_73;
      }
      v62 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v60, 0);
      v19 = (float)(v64 * v64) + (float)((float)(v62 * v62) + (float)(v63 * v63));
      if ( v19 > v48 )
        goto LABEL_41;
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void SkeletonBone(Vector3 from, Vector3 dir, Vector3 front, float full, float thick, float t0, float t1)
// RVA 0x2F5A900-0x2F5AB64
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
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
        double a20,
        double a21,
        double a22,
        double a23,
        double a24,
        double a25,
        double a26,
        double a27,
        double a28,
        double a29,
        double a30,
        double a31,
        float a32,
        double a33,
        float a34,
        float a35)
{
  __int64 v46; // x8
  __int64 v47; // x20
  __int64 Bone; // x0
  __int64 v49; // x8
  __int64 v50; // x9
  __int64 v51; // x10
  __int64 v52; // x1
  __int64 v53; // x0
  float v54; // s1
  float v55; // s0
  float v56; // s14
  __int64 v57; // x8
  __int64 v58; // x0
  __int64 v59; // x0
  float v60; // s15
  __int64 result; // x0
  float *v62; // x8
  __int64 v63; // x0
  float v64; // s0
  float v65; // s1
  float v66; // s2
  float v67; // s3
  float v68; // s4
  float v69; // s5

  if ( (byte_6E346A5[516] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Regrowing_Bone);
    byte_6E346A5[516] = 1;
  }
  v46 = *(_QWORD *)(a1 + 152);
  if ( v46 == 0 )
    goto LABEL_26;
  v47 = *(_QWORD *)(v46 + 48);
  if ( v47 == 0 )
    goto LABEL_26;
  if ( *(_DWORD *)(v47 + 24) <= *(_DWORD *)(a1 + 160) )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Bone = GrahamVR_BTM_GrahamVRBtmDismember__MakeBone(StringLiteral_Regrowing_Bone);
    v49 = *(_QWORD *)(v47 + 16);
    v50 = M_Method_System_Collections_Generic_List_Transform__Add__;
    ++*(_DWORD *)(v47 + 28);
    if ( v49 == 0 )
      goto LABEL_26;
    v51 = *(int *)(v47 + 24);
    v52 = Bone;
    if ( (unsigned int)v51 >= *(_DWORD *)(v49 + 24) )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
        v47,
        Bone,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v50 + 32) + 192LL) + 112LL));
    }
    else
    {
      v53 = v49 + 8 * v51;
      *(_DWORD *)(v47 + 24) = v51 + 1;
      *(_QWORD *)(v53 + 32) = v52;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v53 + 32);
    }
  }
  if ( a34 == a35 )
  {
    v56 = 0.0;
  }
  else
  {
    v54 = 1.0;
    v55 = (float)(*(float *)(a1 + 164) - a34) / (float)(a35 - a34);
    if ( v55 <= 1.0 )
      v54 = (float)(*(float *)(a1 + 164) - a34) / (float)(a35 - a34);
    if ( v55 >= 0.0 )
      v56 = v54;
    else
      v56 = 0.0;
  }
  v57 = *(_QWORD *)(a1 + 152);
  if ( v57 == 0 || (v58 = *(_QWORD *)(v57 + 48), ++*(_DWORD *)(a1 + 160), v58 == 0) )
  {
LABEL_26:
    v63 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmDismember__Foot(v63, v64, v65, v66, v67, v68, v69);
  }
  v59 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
  v60 = v56 * a32;
  result = GrahamVR_BTM_GrahamVRBtmDismember__PoseBone(a1, v59, a2, a3, a4, a5, a6, a7);
  if ( v56 > 0.0 && v56 < 1.0 )
  {
    v62 = *(float **)(a1 + 152);
    if ( v62 != nullptr )
    {
      v62[14] = a2 + (float)(a5 * v60);
      v62[15] = a3 + (float)(a6 * v60);
      v62[16] = a4 + (float)(a7 * v60);
      return result;
    }
    goto LABEL_26;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void Foot(Vector3 w, Vector3 f, Vector3 s, Vector3 up, float len)
// RVA 0x2F5AB64-0x2F5B0D4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__Foot(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13,
        float a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        float a52,
        __int64 a53,
        float a54,
        float a55)
{
  float v57; // s6
  float v59; // s5
  __int64 v62; // x1
  __int64 v63; // x2
  __int64 v64; // x3
  __int64 v65; // x4
  __int64 v66; // x5
  __int64 v67; // x6
  __int64 v68; // x7
  __int64 v69; // x1
  __int64 v70; // x2
  __int64 v71; // x3
  __int64 v72; // x4
  __int64 v73; // x5
  __int64 v74; // x6
  __int64 v75; // x7
  int i; // w21
  long double v77; // q0
  long double v78; // q1
  long double v79; // q2
  long double v80; // q3
  __int64 result; // x0
  unsigned __int64 v82; // x21
  __int64 v83; // x8
  __int64 v84; // x1
  __int64 v85; // x2
  __int64 v86; // x3
  __int64 v87; // x4
  __int64 v88; // x5
  __int64 v89; // x6
  __int64 v90; // x7
  __int64 v91; // x8
  float v92; // s13
  float v93; // s8
  float v94; // s12
  unsigned __int64 v95; // x26
  float v96; // s0
  float v97; // s11
  float v98; // s9
  float v99; // s10
  float v100; // s14
  __int64 v101; // x8
  __int64 v102; // x9
  __int64 v103; // x8
  float v104; // s15
  __int64 v105; // x0
  float v106; // s0
  float v107; // s1
  float v108; // s2
  float v109; // s3
  float v110; // s4
  float v111; // s5
  float v112; // [xsp+38h] [xbp+38h]
  float v113; // [xsp+40h] [xbp+40h]
  float v114; // [xsp+44h] [xbp+44h]
  float v115; // [xsp+48h] [xbp+48h]
  float v116; // [xsp+5Ch] [xbp+5Ch]
  float v117; // [xsp+60h] [xbp+60h]
  float v118; // [xsp+70h] [xbp+70h]

  v57 = a54;
  v59 = a9;
  if ( (byte_6E346A5[518] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    v57 = a54;
    v59 = a9;
    byte_6E346A5[518] = 1;
  }
  v118 = v57;
  v117 = a11;
  v114 = v59;
  v115 = a10;
  GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(a1, a2, a3, a4, a5, a6, a7, a8);
  GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(a1, v62, v63, v64, v65, v66, v67, v68);
  v116 = a13;
  for ( i = 0; i != 3; ++i )
    GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(a1, v69, v70, v71, v72, v73, v74, v75);
  result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  v82 = 0;
  v113 = a12 * 0.27;
  v112 = a14 * 0.27;
  LODWORD(v77) = 1060823368;
LABEL_6:
  if ( *(_DWORD *)(result + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  LODWORD(v79) = HIDWORD(a53);
  LODWORD(v78) = a53;
  v83 = *(_QWORD *)(*(_QWORD *)(result + 184) + 136LL);
  if ( v83 == 0 )
    goto LABEL_28;
  if ( v82 >= *(unsigned int *)(v83 + 24) )
    goto LABEL_29;
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
    0,
    *(float *)(v83 + 4 * v82 + 32),
    *(float *)&a53,
    *((float *)&a53 + 1),
    v118);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  v91 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 128LL);
  if ( v91 == 0 )
  {
LABEL_28:
    v77 = ((long double (*)(void))unk_2D83BE0)();
    goto LABEL_29;
  }
  v92 = *(float *)&v78;
  v93 = *(float *)&v79;
  LODWORD(v79) = HIDWORD(a51);
  *(float *)&v80 = a52;
  LODWORD(v78) = a51;
  if ( v82 < *(unsigned int *)(v91 + 24) )
  {
    v94 = *(float *)&v77;
    v95 = 0;
    v96 = *(float *)(v91 + 4 * v82 + 32);
    v97 = 0.73;
    *(float *)&v79 = (float)((float)(v116 * 0.27) + (float)(*((float *)&a51 + 1) * v96)) * a55;
    v98 = v114 + (float)((float)(v113 + (float)(*(float *)&a51 * v96)) * a55);
    v99 = v115 + *(float *)&v79;
    *(float *)&v78 = v117;
    v100 = v117 + (float)((float)(v112 + (float)(a52 * v96)) * a55);
    LODWORD(v77) = dword_112F3E8[v82 == 0];
    while ( 1 )
    {
      if ( *(_DWORD *)(result + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      }
      LODWORD(v80) = 1036831949;
      v101 = *(_QWORD *)(*(_QWORD *)(result + 184) + 144LL);
      if ( v101 == 0 )
        goto LABEL_28;
      if ( v82 >= *(unsigned int *)(v101 + 24) )
        break;
      v102 = *(_QWORD *)(v101 + 8 * v82 + 32);
      if ( v102 == 0 )
        goto LABEL_28;
      if ( (__int64)v95 >= *(int *)(v102 + 24) )
      {
        if ( ++v82 != 5 )
          goto LABEL_6;
        return result;
      }
      if ( *(_DWORD *)(result + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        LODWORD(v80) = 1036831949;
        v101 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 144LL);
        if ( v101 == 0 )
          goto LABEL_28;
      }
      if ( v82 >= *(unsigned int *)(v101 + 24) )
        break;
      v103 = *(_QWORD *)(v101 + 8 * v82 + 32);
      if ( v103 == 0 )
        goto LABEL_28;
      if ( v95 >= *(unsigned int *)(v103 + 24) )
        break;
      if ( a1 == 0 )
        goto LABEL_28;
      v104 = *(float *)(v103 + 4 * v95 + 32) * a55;
      GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(a1, v84, v85, v86, v87, v88, v89, v90);
      ++v95;
      result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      v97 = v97 + 0.065;
      *(float *)&v78 = v94 * (float)(v104 * 1.03);
      *(float *)&v79 = v92 * (float)(v104 * 1.03);
      *(float *)&v77 = v93 * (float)(v104 * 1.03);
      v98 = v98 + *(float *)&v78;
      v99 = v99 + *(float *)&v79;
      v100 = v100 + *(float *)&v77;
    }
  }
LABEL_29:
  v105 = ((__int64 (__fastcall *)(long double, long double, long double, long double))unk_2D83BE8)(v77, v78, v79, v80);
  return GrahamVR_BTM_GrahamVRBtmDismember__HandBones(v105, v106, v107, v108, v109, v110, v111);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void HandBones(Vector3 w, Vector3 f, Vector3 s, Vector3 up, float len)
// RVA 0x2F5B0D4-0x2F5B634
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__HandBones(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13,
        float a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        float a54,
        __int64 a55,
        float a56,
        float a57)
{
  int v59; // w21
  int v60; // w22
  int v61; // w24
  long double v62; // q1
  long double v63; // q2
  long double v64; // q3
  float v65; // s9
  float v66; // s15
  float v67; // s10
  __int64 result; // x0
  unsigned __int64 v69; // x21
  __int64 v70; // x8
  __int64 v71; // x1
  __int64 v72; // x2
  __int64 v73; // x3
  __int64 v74; // x4
  __int64 v75; // x5
  __int64 v76; // x6
  __int64 v77; // x7
  float v78; // s12
  float v79; // s13
  float v80; // s8
  __int64 v81; // x8
  float v82; // s0
  unsigned __int64 v83; // x23
  float v84; // s1
  float v85; // s3
  float v86; // s9
  float v87; // s15
  float v88; // s14
  __int64 v89; // x8
  __int64 v90; // x9
  __int64 v91; // x8
  float v92; // s11
  __int64 v93; // x0
  float v97; // [xsp+80h] [xbp+80h]
  float v98; // [xsp+84h] [xbp+84h]
  float v99; // [xsp+88h] [xbp+88h]
  float v100; // [xsp+9Ch] [xbp+9Ch]

  if ( (byte_6E346A5[517] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    byte_6E346A5[517] = 1;
  }
  v59 = 0;
  v60 = 4;
  v98 = a13;
  v99 = a14;
  v97 = a12;
  do
  {
    v61 = 0;
    do
    {
      GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(a1, a2, a3, a4, a5, a6, a7, a8);
      ++v61;
    }
    while ( v60 != v61 );
    v65 = v98;
    v66 = v99;
    ++v59;
    v67 = v97;
    --v60;
  }
  while ( v59 != 2 );
  result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  v69 = 0;
LABEL_8:
  if ( *(_DWORD *)(result + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  LODWORD(v62) = a55;
  *(float *)&v64 = a56;
  LODWORD(v63) = HIDWORD(a55);
  v70 = *(_QWORD *)(*(_QWORD *)(result + 184) + 112LL);
  if ( v70 == 0 )
    goto LABEL_32;
  if ( v69 >= *(unsigned int *)(v70 + 24) )
    goto LABEL_33;
  ((void (__fastcall *)(_QWORD, float, long double, long double, long double))UnityEngine_Quaternion__AngleAxis)(
    0,
    *(float *)(v70 + 4 * v69 + 32),
    v62,
    v63,
    v64);
  v78 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v79 = *(float *)&v62;
  result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  v80 = *(float *)&v63;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v81 = *(_QWORD *)(*(_QWORD *)(result + 184) + 104LL);
  if ( v81 == 0 )
  {
LABEL_32:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_33;
  }
  if ( v69 < *(unsigned int *)(v81 + 24) )
  {
    v82 = flt_112EC28[v69 == 0];
    v83 = 0;
    v84 = *(float *)(v81 + 4 * v69 + 32);
    v85 = v65 * v82;
    v86 = 0.71;
    v87 = a11 + (float)((float)((float)(v66 * v82) + (float)(a54 * v84)) * a57);
    v100 = a10 + (float)((float)(v85 + (float)(*((float *)&a53 + 1) * v84)) * a57);
    v88 = a9 + (float)((float)((float)(v67 * v82) + (float)(*(float *)&a53 * v84)) * a57);
    while ( 1 )
    {
      if ( *(_DWORD *)(result + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      }
      v89 = *(_QWORD *)(*(_QWORD *)(result + 184) + 120LL);
      if ( v89 == 0 )
        goto LABEL_32;
      if ( v69 >= *(unsigned int *)(v89 + 24) )
        break;
      v90 = *(_QWORD *)(v89 + 8 * v69 + 32);
      if ( v90 == 0 )
        goto LABEL_32;
      if ( (__int64)v83 >= *(int *)(v90 + 24) )
      {
        v65 = v98;
        v66 = v99;
        ++v69;
        v67 = v97;
        if ( v69 != 5 )
          goto LABEL_8;
        return result;
      }
      if ( *(_DWORD *)(result + 228) == 0 )
      {
        result = ((__int64 (*)(void))unk_2D83AB4)();
        v89 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 120LL);
        if ( v89 == 0 )
          goto LABEL_32;
      }
      if ( v69 >= *(unsigned int *)(v89 + 24) )
        break;
      v91 = *(_QWORD *)(v89 + 8 * v69 + 32);
      if ( v91 == 0 )
        goto LABEL_32;
      if ( v83 >= *(unsigned int *)(v91 + 24) )
        break;
      if ( a1 == 0 )
        goto LABEL_32;
      v92 = *(float *)(v91 + 4 * v83 + 32) * a57;
      GrahamVR_BTM_GrahamVRBtmDismember__SkeletonBone(a1, v71, v72, v73, v74, v75, v76, v77);
      v88 = v88 + (float)(v78 * (float)(v92 * 1.02));
      v87 = v87 + (float)(v80 * (float)(v92 * 1.02));
      v100 = v100 + (float)(v79 * (float)(v92 * 1.02));
      ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
        0,
        7.0,
        (float)(a56 * v79) - (float)(*((float *)&a55 + 1) * v80),
        (float)(*(float *)&a55 * v80) - (float)(a56 * v78),
        (float)(*((float *)&a55 + 1) * v78) - (float)(*(float *)&a55 * v79));
      v78 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
      v79 = *(float *)&v62;
      v80 = *(float *)&v63;
      result = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      ++v83;
      v86 = v86 + 0.07;
    }
  }
LABEL_33:
  v93 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_BTM_GrahamVRBtmDismember__MonsterRegrowBegin(v93);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public object MonsterRegrowBegin(int part, float socket)
// RVA 0x2F5B634-0x2F5B6CC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__MonsterRegrowBegin(__int64 a1, int a2, float a3)
{
  __int64 v6; // x20
  __int64 v7; // x0
  float v8; // s0
  __int64 result; // x0
  __int64 v10; // x0

  if ( (byte_6E346A5[513] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_Regrow_TypeInfo);
    byte_6E346A5[513] = 1;
  }
  GrahamVR_BTM_GrahamVRBtmDismember__EnsureAssets(a1);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmDismember_Regrow_TypeInfo);
  v7 = GrahamVR_BTM_GrahamVRBtmDismember_Regrow___ctor(v6, 0);
  if ( v6 != 0 )
  {
    v8 = 0.0;
    *(_DWORD *)(v6 + 16) = -777;
    *(_DWORD *)(v6 + 20) = a2;
    result = v6;
    if ( a3 >= 0.0 )
      v8 = a3;
    *(float *)(v6 + 68) = v8;
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return GrahamVR_BTM_GrahamVRBtmDismember__MonsterRegrowPose(v10);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public Vector3 MonsterRegrowPose(object handle, Transform bone, float grown, float size)
// RVA 0x2F5B6CC-0x2F5B81C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__MonsterRegrowPose(
        __int64 a1,
        unsigned int *a2,
        _QWORD *a3,
        float a4)
{
  __int64 v8; // x10
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  double v14; // d1
  double v15; // d2
  double v16; // d3
  double v17; // d4
  double v18; // d5
  double v19; // d6
  double v20; // d7
  __int64 result; // x0
  __int64 v22; // x0

  if ( (byte_6E346A5[514] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_Regrow_TypeInfo);
    byte_6E346A5[514] = 1;
  }
  if ( a2 != nullptr )
  {
    v8 = *(unsigned __int8 *)(M_GrahamVR_BTM_GrahamVRBtmDismember_Regrow_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) >= (unsigned int)v8
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v8 - 8) == M_GrahamVR_BTM_GrahamVRBtmDismember_Regrow_TypeInfo )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0) & 1) != 0 )
        return GrahamVR_BTM_GrahamVRBtmDismember__PoseBones(
                 a1,
                 a2,
                 a3,
                 a4,
                 v9,
                 v10,
                 v11,
                 v12,
                 v13,
                 v14,
                 v15,
                 v16,
                 v17,
                 v18,
                 v19,
                 v20);
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0);
  if ( (result & 1) != 0 )
  {
    if ( a3 != nullptr )
    {
      return ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
    }
    else
    {
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmDismember__MonsterRegrowEnd(v22);
    }
  }
  else if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void MonsterRegrowEnd(object handle)
// RVA 0x2F5B81C-0x2F5B8C0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__MonsterRegrowEnd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0
  __int64 v10; // x10

  if ( (byte_6E346A5[515] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_Regrow_TypeInfo);
    byte_6E346A5[515] = 1;
  }
  if ( a2 != 0 )
  {
    v10 = *(unsigned __int8 *)(M_GrahamVR_BTM_GrahamVRBtmDismember_Regrow_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) >= (unsigned int)v10
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v10 - 8) == M_GrahamVR_BTM_GrahamVRBtmDismember_Regrow_TypeInfo )
    {
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return GrahamVR_BTM_GrahamVRBtmDismember__KillBones(a2, a2, a3, a4, a5, a6, a7, a8);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static Transform MakeBone(string name)
// RVA 0x2F5B8C0-0x2F5BB74
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__MakeBone(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 *v16; // x8
  char v17; // w0
  __int64 v18; // x1
  __int64 v19; // x22
  char v20; // w0
  __int64 v21; // x0
  __int64 v22; // x1
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s3
  float v27; // s4
  float v28; // s5

  if ( (byte_6E346A5[522] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_Material___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreRegrowBone);
    byte_6E346A5[522] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v2, a1, 0);
  v3 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 64LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) == 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_Gore_GoreRegrowBone,
           M_Method_UnityEngine_Resources_Load_Material___);
    v6 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    v7 = v5;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
      v6 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    }
    v8 = *(_QWORD *)(v6 + 184);
    *(_QWORD *)(v8 + 64) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 64, v7);
  }
  v9 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  if ( v2 != 0 )
  {
    v10 = **(_QWORD **)(v9 + 184);
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v2,
            M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    v12 = GrahamVR_BTM_GrahamVRBtmDismember__BoneMesh();
    if ( v11 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v11, v12, 0);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v2,
              M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
      v14 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 64LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) != 0 )
      {
        v15 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v15 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        }
        v16 = (__int64 *)(*(_QWORD *)(v15 + 184) + 64LL);
      }
      else
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
        v18 = 0;
        if ( (v17 & 1) == 0 )
          goto LABEL_32;
        if ( v10 == 0 )
          goto LABEL_34;
        v19 = *(_QWORD *)(v10 + 80);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0);
        v16 = (__int64 *)(v10 + 104);
        if ( (v20 & 1) != 0 )
          v16 = (__int64 *)(v10 + 80);
      }
      v18 = *v16;
LABEL_32:
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v13, v18, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v13, 0, 0);
        JUMPOUT(0x62F17D0);
      }
    }
  }
LABEL_34:
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmDismember__PoseBone(v21, v22, v23, v24, v25, v26, v27, v28);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void PoseBone(Transform seg, Vector3 from, Vector3 dir, Vector3 front, float length, float full, float thick)
// RVA 0x2F5BB74-0x2F5BF9C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__PoseBone(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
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
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        float a36,
        float a37,
        float a38,
        float a39)
{
  __int64 result; // x0
  bool v44; // w21
  __int64 v45; // x0
  long double v46; // q0
  long double v47; // q1
  long double v48; // q2
  __int64 v49; // x0
  float v50; // s2
  float v51; // s0
  float v52; // s0
  float v53; // s5
  float v54; // s10
  float v55; // s0
  float v56; // s10
  float v57; // s2
  float v58; // s1
  float v59; // s3
  float v60; // s0
  bool v61; // nf
  float v62; // s2
  float v63; // s3
  float v64; // s14
  float *v65; // x8
  float v66; // s8
  float v67; // s9
  float v68; // s15
  float *v69; // x8
  float *v70; // x8
  float v71; // s0
  float v72; // s2
  float v73; // s4
  long double v74; // q0
  float v75; // s1
  float v76; // s2
  float v77; // s3
  __int64 *v78; // x20
  __int64 v79; // x21
  __int64 v80; // t1
  __int64 v81; // x21
  __int64 v82; // x0
  __int64 v83; // x1
  __int64 v84; // x2
  float v85; // [xsp+4h] [xbp+4h]

  if ( (byte_6E346A5[523] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[523] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0);
  if ( (result & 1) == 0 )
    return result;
  v44 = a38 > 0.0001 && a37 > 0.004;
  if ( a2 == 0 )
    goto LABEL_59;
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
  if ( v45 == 0 )
    goto LABEL_59;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v45, 0);
  if ( v44 != (result & 1) )
  {
    v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
    if ( v49 == 0 )
    {
LABEL_59:
      v82 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmDismember__CoverSkins(v82, v83, v84);
    }
    result = ((__int64 (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(v49, v44, 0);
  }
  if ( v44 )
  {
    if ( (float)(a37 / a38) <= 1.0 )
      v50 = a37 / a38;
    else
      v50 = 1.0;
    if ( (float)(a37 / a38) >= 0.0 )
      v51 = v50;
    else
      v51 = 0.0;
    v85 = v51;
    v52 = v51 / 0.36;
    if ( v52 <= 1.0 )
      v53 = v52;
    else
      v53 = 1.0;
    if ( byte_6E346A5[1] == 0 )
    {
      v54 = v53;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      v53 = v54;
      byte_6E346A5[1] = 1;
    }
    v55 = (float)(a8 * a36) + (float)((float)(a6 * *(float *)&a35) + (float)(a7 * *((float *)&a35 + 1)));
    v56 = (float)(a8 * a8) + (float)((float)(a6 * a6) + (float)(a7 * a7));
    v57 = a7 * v55;
    v58 = *(float *)&a35 - (float)((float)(a6 * v55) / v56);
    v59 = (float)(a8 * v55) / v56;
    v60 = **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
    v61 = v56 < v60;
    v62 = *((float *)&a35 + 1) - (float)(v57 / v56);
    if ( v56 >= v60 )
      *(float *)&v46 = v58;
    else
      *(float *)&v46 = *(float *)&a35;
    if ( v61 )
      *(float *)&v47 = *((float *)&a35 + 1);
    else
      *(float *)&v47 = v62;
    v63 = a36 - v59;
    if ( v61 )
      *(float *)&v48 = a36;
    else
      *(float *)&v48 = v63;
    v64 = v53 * a38;
    if ( (float)((float)((float)(*(float *)&v46 * *(float *)&v46) + (float)(*(float *)&v47 * *(float *)&v47))
               + (float)(*(float *)&v48 * *(float *)&v48)) < 0.000001 )
    {
      if ( unk_6E343DE != 0 )
      {
        v65 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v66 = v65[15];
        v67 = v65[16];
        v68 = v65[17];
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343DE = 1;
        v69 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v66 = v69[15];
        v67 = v69[16];
        v68 = v69[17];
        if ( byte_6E346A5[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
          byte_6E346A5[1] = 1;
        }
      }
      v70 = *(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
      v71 = (float)(a8 * v68) + (float)((float)(a6 * v66) + (float)(a7 * v67));
      v72 = v67 - (float)((float)(a7 * v71) / v56);
      v73 = v68 - (float)((float)(a8 * v71) / v56);
      if ( v56 >= *v70 )
        *(float *)&v46 = v66 - (float)((float)(a6 * v71) / v56);
      else
        *(float *)&v46 = v66;
      if ( v56 >= *v70 )
        *(float *)&v47 = v72;
      else
        *(float *)&v47 = v67;
      if ( v56 >= *v70 )
        *(float *)&v48 = v73;
      else
        *(float *)&v48 = v68;
    }
    v74 = ((long double (__fastcall *)(_QWORD, long double, long double, long double, float, float, float))UnityEngine_Quaternion__LookRotation)(
            0,
            v46,
            v47,
            v48,
            a6,
            a7,
            a8);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      a2,
      0,
      a3,
      a4,
      a5,
      *(float *)&v74,
      v75,
      v76,
      v77);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      a2,
      0,
      v64 * a39,
      v64,
      v64 * a39);
    v80 = *(_QWORD *)(a1 + 144);
    v78 = (__int64 *)(a1 + 144);
    v79 = v80;
    if ( v80 == 0 )
    {
      v81 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v81, 0);
      *v78 = v81;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v78, v81);
      v79 = *v78;
    }
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v79 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
        v79,
        *(unsigned int *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 92LL),
        0,
        fmaxf(v85, 0.36));
      if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
             a2,
             M_Method_UnityEngine_Component_GetComponent_MeshRenderer___) != 0 )
        JUMPOUT(0x62BB0D4);
    }
    goto LABEL_59;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private void CoverSkins(GrahamVRBtmDismember.Regrow g, Transform root)
// RVA 0x2F5BF9C-0x2F5C5F8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__CoverSkins(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  __int64 result; // x0
  int v18; // w8
  __int64 v19; // x20
  int v20; // w26
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v24; // x22
  __int64 v25; // x22
  __int64 v26; // x0
  __int128 v27; // q0
  __int64 v28; // x22
  __int64 v29; // x22
  __int64 v30; // x0
  unsigned int v31; // w0
  __int64 v32; // x23
  __int64 v33; // x0
  __int64 v34; // x22
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  char v38; // w0
  unsigned int v39; // w0
  __int64 v40; // x0
  int v41; // w0
  __int64 v42; // x1
  __int64 v43; // x0
  unsigned int *v44; // x23
  unsigned __int64 v45; // x19
  _QWORD *v46; // x28
  __int64 v47; // x0
  __int64 v48; // x25
  __int64 v49; // x0
  __int64 v50; // x23
  __int64 v51; // x8
  __int128 v52; // kr00_16
  __int64 v53; // x10
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x22
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // [xsp+8h] [xbp+8h]

  if ( (byte_6E346A5[520] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BtmBloodOverlay___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BtmBloodOverlay___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__Renderer___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__Renderer__get_Key__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Regrow);
    byte_6E346A5[520] = 1;
  }
  a14 = 0u;
  a15 = 0u;
  if ( a3 == 0
    || (result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                   a3,
                   0,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___)) == 0 )
  {
LABEL_51:
    v49 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_52;
  }
  v18 = *(_DWORD *)(result + 24);
  v19 = result;
  if ( v18 >= 1 )
  {
    v20 = 0;
    v59 = a2;
    do
    {
      if ( v20 >= (unsigned int)v18 )
      {
LABEL_50:
        ((void (*)(void))unk_2D83BE8)();
        goto LABEL_51;
      }
      v21 = v19 + 8LL * v20;
      v22 = *(_QWORD *)(v21 + 32);
      if ( v22 == 0 )
        goto LABEL_51;
      v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
              *(_QWORD *)(v21 + 32),
              0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0);
      if ( (result & 1) != 0 )
      {
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v22,
                M_Method_UnityEngine_Component_GetComponent_BtmBloodOverlay___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0);
        if ( (result & 1) == 0 )
        {
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                  v22,
                  M_Method_UnityEngine_Component_GetComponentInParent_Canvas___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0);
          if ( (result & 1) == 0 )
          {
            if ( a2 == 0 )
              goto LABEL_51;
            v26 = *(_QWORD *)(a2 + 72);
            if ( v26 == 0 )
              goto LABEL_51;
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object____GetEnumerator)(
              &a12,
              v26,
              M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___GetEnumerator__);
            v27 = a12;
            *(_QWORD *)&a12 = 0;
            *((_QWORD *)&a12 + 1) = &a14;
            a14 = v27;
            a15 = a13;
            while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____MoveNext)(
                       &a14,
                       M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___MoveNext__)
                   & 1) != 0 )
            {
              v28 = a15;
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v28, v22, 0) & 1) != 0 )
              {
                result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____Dispose)(
                           &a14,
                           M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___Dispose__);
                goto LABEL_48;
              }
            }
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____Dispose)(
              &a14,
              M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_Renderer__Renderer___Dispose__);
            v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v29, StringLiteral_Regrow, 0);
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v22, 0);
            if ( v30 == 0 )
              goto LABEL_51;
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v30, 0);
            if ( v29 == 0 )
              goto LABEL_51;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v29, v31, 0);
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v29, 0);
            v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v22, 0);
            if ( v32 == 0 )
              goto LABEL_51;
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v32, v33, 0, 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v29,
              M_Method_UnityEngine_GameObject_AddComponent_BtmBloodOverlay___);
            v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v29,
                    M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
            v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v22, 0);
            if ( v34 == 0 )
              goto LABEL_51;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(
              v34,
              v35,
              0);
            v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v22, 0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_bones)(v34, v36, 0);
            v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_rootBone)(v22, 0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_rootBone)(v34, v37, 0);
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_localBounds)(
              &a12,
              v22,
              0);
            a10 = a12;
            a11 = a13;
            ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Renderer__set_localBounds)(v34, &a10, 0);
            v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_updateWhenOffscreen)(
                    v22,
                    0);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
              v34,
              v38 & 1,
              0);
            v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_quality)(v22, 0);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_quality)(v34, v39, 0);
            v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v22, 0);
            if ( v40 == 0 )
              goto LABEL_51;
            v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(v40, 0);
            v42 = v41 <= 1 ? 1LL : (unsigned int)v41;
            v43 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Material___TypeInfo, v42);
            if ( v43 == 0 )
              goto LABEL_51;
            v44 = (unsigned int *)v43;
            if ( *(int *)(v43 + 24) >= 1 )
            {
              v45 = 0;
              v46 = (_QWORD *)(v43 + 32);
              while ( 1 )
              {
                v47 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
                if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v47 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
                }
                v48 = *(_QWORD *)(*(_QWORD *)(v47 + 184) + 56LL);
                if ( v48 != 0 )
                {
                  v49 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v48, *(_QWORD *)(*(_QWORD *)v44 + 64LL));
                  if ( v49 == 0 )
                    break;
                }
                if ( v45 >= v44[6] )
                  goto LABEL_50;
                *v46 = v48;
                ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v46++, v48);
                if ( (__int64)++v45 >= (int)v44[6] )
                  goto LABEL_43;
              }
LABEL_52:
              v55 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v49);
              v56 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v55, 0);
              ((void (__fastcall *)(__int128 *))unk_296B6E0)(&a12);
              v57 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v56);
              v58 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v57);
              return GrahamVR_BTM_GrahamVRBtmDismember__BoneMesh(v58);
            }
LABEL_43:
            ((void (__fastcall *)(__int64, unsigned int *, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(
              v34,
              v44,
              0);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v34, 0, 0);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v34, 0, 0);
            a2 = v59;
            v50 = *(_QWORD *)(v59 + 72);
            a12 = 0u;
            ((void (__fastcall *)(__int128 *, __int64, __int64, _QWORD))System_Collections_Generic_KeyValuePair_object__object____ctor)(
              &a12,
              v22,
              v34,
              M_Method_System_Collections_Generic_KeyValuePair_Renderer__Renderer___ctor__);
            if ( v50 == 0 )
              goto LABEL_51;
            v51 = *(_QWORD *)(v50 + 16);
            v52 = a12;
            ++*(_DWORD *)(v50 + 28);
            if ( v51 == 0 )
              goto LABEL_51;
            v53 = *(int *)(v50 + 24);
            if ( (unsigned int)v53 >= *(_DWORD *)(v51 + 24) )
            {
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object____AddWithResize)(
                         v50,
                         v52,
                         *((_QWORD *)&v52 + 1),
                         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___Add__
                                                           + 32LL)
                                               + 192LL)
                                   + 112LL));
            }
            else
            {
              v54 = v51 + 16 * v53;
              *(_DWORD *)(v50 + 24) = v53 + 1;
              *(_OWORD *)(v54 + 32) = v52;
              result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v54 + 32, 0);
            }
          }
        }
      }
LABEL_48:
      v18 = *(_DWORD *)(v19 + 24);
      ++v20;
    }
    while ( v20 < v18 );
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: internal static Mesh BoneMesh()
// RVA 0x2F5C5F8-0x2F5CE88
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__BoneMesh(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int128 a27,
        __int64 a28)
{
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x21
  float *v33; // x22
  __int64 v34; // x19
  __int64 v35; // x24
  __int64 v36; // x25
  float *v37; // x26
  float v38; // s10
  __int64 v39; // x0
  long double v40; // q0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  float v44; // s4
  float v45; // s1
  float v46; // s4
  float v47; // s1
  float v48; // s5
  bool v49; // nf
  float v50; // s3
  float v51; // s4
  float v52; // s2
  float v53; // s5
  float v54; // s4
  float v55; // s0
  float v56; // s1
  float v57; // s2
  float v58; // s15
  float v59; // s13
  float v60; // s8
  float v61; // s0
  __int64 v62; // x27
  float *v63; // x28
  float *v64; // x29
  float v65; // s14
  float v66; // s13
  __int64 v67; // x0
  float v68; // s9
  float v69; // s12
  long double v70; // q0
  float v71; // s8
  float v72; // s9
  long double v73; // q0
  float v74; // s12
  long double v75; // q0
  float v76; // s8
  float v77; // s9
  float v78; // s0
  unsigned int v79; // w10
  int v80; // w8
  int v81; // w9
  int v82; // w11
  int v83; // w12
  int v84; // w13
  int v85; // w15
  int v86; // w17
  int v87; // w14
  int v88; // w15
  __int64 v89; // x22
  __int64 v90; // x0
  __int64 v91; // x0
  int32x2_t v92; // d3
  __int64 v93; // x19
  unsigned __int64 v94; // x22
  float *v95; // x24
  unsigned __int64 v96; // x8
  float v97; // s9
  float32x2_t v98; // d10
  float32x2_t v99; // d11
  float v100; // s12
  float32x2_t v101; // d0
  float v102; // s2
  float32x2_t v103; // d1
  float v104; // s0
  __int64 v105; // x8
  __int64 v106; // x0
  __int64 v108; // x0
  __int64 v109; // x1
  float v110; // [xsp+58h] [xbp+58h]
  float v111; // [xsp+5Ch] [xbp+5Ch]
  float v112; // [xsp+60h] [xbp+60h]
  float v113; // [xsp+64h] [xbp+64h]
  float v114; // [xsp+68h] [xbp+68h]
  float v115; // [xsp+6Ch] [xbp+6Ch]
  float v116; // [xsp+70h] [xbp+70h]
  float v117; // [xsp+74h] [xbp+74h]
  float v118; // [xsp+78h] [xbp+78h]
  float v119; // [xsp+7Ch] [xbp+7Ch]

  if ( (byte_6E346A5[524] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Regrowing_Bone);
    byte_6E346A5[524] = 1;
  }
  v28 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v28 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v29 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 96LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v29, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 96LL);
  }
  else
  {
    v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 1197);
    if ( v30 != 0 )
    {
      v31 = v30;
      v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_UnityEngine_Vector2___TypeInfo,
              *(unsigned int *)(v30 + 24));
      v33 = (float *)(v32 + 36);
      v34 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 6720);
      v35 = 0;
      v36 = 0;
      v37 = (float *)(v31 + 40);
      while ( 2 )
      {
        v38 = (float)(int)v36 / 56.0;
        v39 = ((__int64 (__fastcall *)(float))expf)(-(float)((float)((float)(v38 + -0.07) / 0.055)
                                                           * (float)((float)(v38 + -0.07) / 0.055)));
        v41 = (float)(v38 + -0.66) / 0.27;
        v42 = v38 / 0.06;
        v43 = (float)(1.0 - v38) / 0.06;
        if ( v41 <= 1.0 )
          v44 = (float)(v38 + -0.66) / 0.27;
        else
          v44 = 1.0;
        if ( v41 >= 0.0 )
          v45 = v44;
        else
          v45 = 0.0;
        if ( v42 <= 1.0 )
          v46 = v38 / 0.06;
        else
          v46 = 1.0;
        v47 = v45 * v45;
        if ( v43 <= 1.0 )
          v48 = (float)(1.0 - v38) / 0.06;
        else
          v48 = 1.0;
        v49 = v43 < 0.0;
        v50 = 1.0 - v46;
        if ( v49 )
          v51 = 0.0;
        else
          v51 = v48;
        if ( v42 >= 0.0 )
          v52 = v50;
        else
          v52 = 1.0;
        v118 = 1.0 - v51;
        v119 = v51;
        v53 = (float)(v38 + -0.74) / 0.21;
        v54 = fabsf(v38 + -0.5);
        v55 = (float)((float)(*(float *)&v40 * 0.075)
                    + (float)((float)((float)((float)(v54 + v54) * (float)(v54 + v54)) * 0.012) + 0.044))
            + (float)(v47 * 0.042);
        v56 = sqrtf(1.0 - (float)(v52 * v52)) * sqrtf(1.0 - (float)(v118 * v118));
        if ( v53 <= 1.0 )
          v57 = (float)(v38 + -0.74) / 0.21;
        else
          v57 = 1.0;
        v58 = v55 * v56;
        if ( v53 >= 0.0 )
          v59 = v57;
        else
          v59 = 0.0;
        *(float *)&v40 = -(float)((float)((float)(v38 + -0.05) / 0.07) * (float)((float)(v38 + -0.05) / 0.07));
        v60 = ((float (__fastcall *)(__int64, long double))expf)(v39, v40);
        v61 = ((float (__fastcall *)(float))sinf)(v38 * 3.1416);
        v62 = 0;
        v63 = v33;
        v64 = v37;
        v115 = 1.0 - v60;
        v116 = 1.0 - v59;
        v117 = v59 * 0.32;
        v113 = (float)(v59 * -0.12) + 1.0;
        v114 = v61 * 0.008;
        v111 = v59 * 0.022;
        v112 = (float)(v61 * 0.012) + (float)(v60 * 0.045);
        v110 = (float)(v59 * 0.32) + 1.0;
        v65 = v59 * 0.16;
        do
        {
          if ( v35 + v62 >= (unsigned __int64)*(unsigned int *)(v31 + 24) )
            goto LABEL_83;
          v66 = (float)(int)v62 / 20.0;
          v67 = ((__int64 (__fastcall *)(char *, __int64 *, float))sincosf)(
                  (char *)&a26 + 4,
                  &a26,
                  (float)(v66 * 3.1416) + (float)(v66 * 3.1416));
          v68 = *((float *)&a26 + 1);
          v69 = v58 * *((float *)&a26 + 1);
          v70 = ((long double (__fastcall *)(__int64, float))cosf)(
                  v67,
                  (float)((float)(v66 * 3.1416) + (float)(v66 * 3.1416)) * 3.0);
          v71 = fabsf(v68);
          v72 = (float)(v115 * (float)(v116 * (float)(*(float *)&v70 * 0.07))) + 1.0;
          v73 = ((long double (__fastcall *)(float, float))powf)(v71, 6.0);
          v74 = (float)(v113 * (float)((float)(1.0 - (float)(v117 * *(float *)&v73)) * (float)(v69 * v72))) - v114;
          v75 = ((long double (__fastcall *)(float, float))powf)(v71, 4.0);
          v76 = v110 * (float)((float)(v58 * *(float *)&a26) * v72);
          v77 = v38 - (float)(v119 * (float)(v118 * (float)(v111 * *(float *)&v75)));
          v78 = ((float (__fastcall *)(float, float))powf)(fabsf(*(float *)&a26), 3.0);
          *v64 = v74;
          *(v64 - 2) = v112 + (float)((float)((float)(v65 * v78) + 1.0) * v76);
          *(v64 - 1) = v77;
          if ( v32 == 0 )
            goto LABEL_84;
          if ( v35 + v62 >= (unsigned __int64)*(unsigned int *)(v32 + 24) )
            goto LABEL_83;
          ++v62;
          *(v63 - 1) = v66;
          *v63 = v38;
          v64 += 3;
          v63 += 2;
        }
        while ( v62 != 21 );
        ++v36;
        v35 += 21;
        v37 += 63;
        v33 += 42;
        if ( v36 != 57 )
          continue;
        break;
      }
      if ( v34 != 0 )
      {
        v79 = *(_DWORD *)(v34 + 24);
        v80 = 0;
        v81 = 0;
        v82 = 22;
LABEL_44:
        v83 = 0;
        v84 = v82;
        while ( 1 )
        {
          v85 = v80 + v83;
          if ( v80 + v83 >= v79 )
            break;
          *(_DWORD *)(v34 + 4LL * v85 + 32) = v84 - 22;
          if ( v85 + 1 >= v79 )
            break;
          *(_DWORD *)(v34 + 4LL * (v85 + 1) + 32) = v84 - 21;
          if ( v85 + 2 >= v79 )
            break;
          v86 = v85 + 3;
          v87 = v84 - 1;
          *(_DWORD *)(v34 + 4LL * (v80 + v83 + 2) + 32) = v84 - 1;
          if ( v85 + 3 >= v79 )
            break;
          *(_DWORD *)(v34 + 4LL * (v80 + v83 + 3) + 32) = v84 - 21;
          if ( v85 + 4 >= v79 )
            break;
          v88 = v80 + v83;
          *(_DWORD *)(v34 + 4LL * (v80 + v83 + 4) + 32) = v84;
          if ( v86 + 2 >= v79 )
            break;
          v83 += 6;
          ++v84;
          *(_DWORD *)(v34 + 4LL * (v88 + 5) + 32) = v87;
          if ( v83 == 120 )
          {
            ++v81;
            v80 += 120;
            v82 += 21;
            if ( v81 != 56 )
              goto LABEL_44;
            v89 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v89, 0);
            if ( v89 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
                v89,
                StringLiteral_Regrowing_Bone,
                0);
              v90 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v90 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
              }
              v91 = *(_QWORD *)(v90 + 184);
              *(_QWORD *)(v91 + 96) = v89;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v91 + 96, v89);
              v30 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 96LL);
              if ( v30 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_vertices)(v30, v31, 0);
                v30 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 96LL);
                if ( v30 != 0 )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_uv)(v30, v32, 0);
                  v30 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 96LL);
                  if ( v30 != 0 )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_triangles)(v30, v34, 0);
                    v30 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 96LL);
                    if ( v30 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateNormals)(v30, 0);
                      v30 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 96LL);
                      if ( v30 != 0 )
                      {
                        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_normals)(v30, 0);
                        if ( v30 != 0 )
                        {
                          v93 = v30;
                          v94 = 0;
                          v95 = (float *)(v30 + 280);
                          while ( 1 )
                          {
                            v96 = *(unsigned int *)(v93 + 24);
                            if ( v94 >= v96 || v94 + 20 >= v96 )
                              goto LABEL_83;
                            v97 = *(v95 - 60);
                            v98.n64_u64[0] = *(_QWORD *)(v95 - 62);
                            v99.n64_u64[0] = *(_QWORD *)(v95 - 2);
                            v100 = *v95;
                            if ( byte_6E3446D[0] == 0 )
                            {
                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                              byte_6E3446D[0] = 1;
                            }
                            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            v101.n64_u64[0] = vadd_f32(v98, v99).n64_u64[0];
                            v102 = v97 + v100;
                            v92.n64_f32[0] = sqrtf((float)(v102 * v102) + vaddv_f32(vmul_f32(v101, v101)));
                            if ( v92.n64_f32[0] <= 0.00001 )
                            {
                              if ( byte_6E343DF[0] == 0 )
                              {
                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                byte_6E343DF[0] = 1;
                              }
                              v105 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                              v103.n64_u64[0] = *(unsigned __int64 *)v105;
                              v104 = *(float *)(v105 + 8);
                            }
                            else
                            {
                              v103.n64_u64[0] = vdiv_f32(v101, vdup_lane_s32(v92, 0)).n64_u64[0];
                              v104 = v102 / v92.n64_f32[0];
                            }
                            if ( v94 >= *(unsigned int *)(v93 + 24) )
                              goto LABEL_83;
                            *((float32x2_t *)v95 - 31) = v103;
                            *(v95 - 60) = v104;
                            if ( v94 + 20 >= *(unsigned int *)(v93 + 24) )
                              goto LABEL_83;
                            v94 += 21LL;
                            *((float32x2_t *)v95 - 1) = v103;
                            *v95 = v104;
                            v95 += 63;
                            if ( v94 == 1197 )
                            {
                              v106 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
                              if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                              {
                                ((void (*)(void))unk_2D83AB4)();
                                v106 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
                              }
                              v30 = *(_QWORD *)(*(_QWORD *)(v106 + 184) + 96LL);
                              if ( v30 != 0 )
                              {
                                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_normals)(
                                  v30,
                                  v93,
                                  0);
                                v30 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL)
                                                + 96LL);
                                if ( v30 != 0 )
                                {
                                  a27 = unk_1134700;
                                  a28 = 0x3E99999A3F0CCCCDLL;
                                  ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Mesh__set_bounds)(
                                    v30,
                                    &a27,
                                    0);
                                  return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL)
                                                   + 96LL);
                                }
                              }
                              goto LABEL_84;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_84;
          }
        }
LABEL_83:
        v30 = ((__int64 (*)(void))unk_2D83BE8)();
      }
    }
LABEL_84:
    v108 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
    return GrahamVR_BTM_GrahamVRBtmDismember__ShowPart(v108, v109);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static void ShowPart(Transform root, int part)
// RVA 0x2F5CE88-0x2F5D0C0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__ShowPart(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        __int128 *a19,
        __int64 a20,
        __int64 a21,
        float a22,
        __int128 a23,
        __int64 a24)
{
  int v18; // w8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 result; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (byte_6E346A5[527] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Vector3__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    byte_6E346A5[527] = 1;
  }
  a23 = 0u;
  a24 = 0;
  v18 = *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL);
  a22 = 0.0;
  a21 = 0;
  if ( v18 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = GrahamVR_BTM_GrahamVRBtmDismember__Bones((__int64)a1, a2, a3, a4, a5, a6, a7, a8);
  if ( v19 != 0 )
  {
    a1 = &M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a18,
      v19,
      M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    a24 = a20;
    a23 = *(_OWORD *)&a18;
    a18 = 0;
    a19 = &a23;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a23,
              M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a23,
                 M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
      v20 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      v21 = a24;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v20 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v20 + 184) + 32LL) == 0 )
        break;
      v22 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__Vector3___TryGetValue)();
      if ( (v22 & 1) != 0 )
      {
        if ( v21 == 0 )
          goto LABEL_20;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v21,
          0,
          *(float *)&a21,
          *((float *)&a21 + 1),
          a22);
        v23 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v23 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
        }
        v24 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 32LL);
        if ( v24 == 0 )
          goto LABEL_21;
        ((void (*)(void))System_Collections_Generic_Dictionary_object__Vector3___Remove)();
      }
    }
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_21:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
  }
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  v27 = v26;
  if ( v28 != 1 )
    goto LABEL_25;
  v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
  a18 = v29;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a19,
             *a1);
  if ( v29 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_25:
    ((void (__fastcall *)(__int64 *))unk_296B2E0)(&a18);
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return GrahamVR_BTM_GrahamVRBtmDismember___ctor(v31);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: public void .ctor()
// RVA 0x2F5D0C0-0x2F5D314
void __fastcall GrahamVR_BTM_GrahamVRBtmDismember___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20

  if ( (byte_6E346A5[528] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_ValueTuple_int__int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ValueTuple_int__int__GameObject___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__TypeInfo);
    byte_6E346A5[528] = 1;
  }
  v2 = M_System_Collections_Generic_Dictionary_int__int__TypeInfo;
  *(_DWORD *)(a1 + 40) = 3;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__int____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_int__int___ctor__);
  *(_QWORD *)(a1 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_ValueTuple_int__int___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_ValueTuple_int__int_____ctor)(
    v4,
    M_Method_System_Collections_Generic_HashSet_ValueTuple_int__int____ctor__);
  *(_QWORD *)(a1 + 64) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int____ctor)(
    v5,
    M_Method_System_Collections_Generic_HashSet_int___ctor__);
  *(_QWORD *)(a1 + 72) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__int____ctor)(
    v6,
    M_Method_System_Collections_Generic_Dictionary_int__int___ctor__);
  *(_QWORD *)(a1 + 80) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v6);
  v7 = M_System_Collections_Generic_List_GrahamVRBtmDismember_Piece__TypeInfo;
  *(_QWORD *)(a1 + 88) = 0x41F0000000000008LL;
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Piece___ctor__);
  *(_QWORD *)(a1 + 96) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ValueTuple_int__int__GameObject___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__object_____ctor)(
    v9,
    M_Method_System_Collections_Generic_List_ValueTuple_int__int__GameObject____ctor__);
  *(_QWORD *)(a1 + 104) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v10,
    M_Method_System_Collections_Generic_List_GrahamVRBtmDismember_Regrow___ctor__);
  *(_QWORD *)(a1 + 128) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v10);
  JUMPOUT(0x568A750);
}


// ===== GrahamVR.BTM.GrahamVRBtmDismember :: private static void .cctor()
// RVA 0x2F5D314-0x2F5E130
__int64 GrahamVR_BTM_GrahamVRBtmDismember___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 v10; // x0
  __int64 v11; // x19
  __int64 v12; // x0
  int v13; // w0
  __int64 v14; // x8
  int v15; // w0
  __int64 v16; // x8
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x20
  __int64 v23; // x20
  __int64 v24; // x20
  __int64 v25; // x20
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v33; // x20
  __int64 v34; // x20
  __int64 v35; // x20
  __int64 v36; // x20
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 v39; // x1

  if ( (byte_6E346A5[529] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__List_Transform______ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Transform__Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Transform__List_Transform_____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float_____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string_____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__021850524DF9ED861C9F486910DA9DA546DEF63FF6735F0AC2A978CA12FBD975);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__05E9110D6A48D5D607FB5B403A23276B7E38C95192CF826868274014677B3D7E);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__14050B3A45F00ACC413A7AFAD3D421C8EAAFF70FA1E541F80B0D450E02102466);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__1BD2AB3EC245D22C0156C51A568C11E5222171B83CCCDA0F68C34E0F6F8F94BB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__1BF23E52C422A2BD3FF20607A0EA756076BDD6C4145F2F83DD40F40525984B83);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__20A17B5DD0B7A8CE3D08DAF5D40488270F169D6F397E8F26FD6BD1421C1B686E);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__471FB1BA6DC3F03D889C8502F2F954D6F88B7BC88B388150B9D5D15B0E596806);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__5BF38472D627632097864B53DC0C9904287CBDBCC0455558458B14E52EC66B7C);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__64D4F9619CB1CF081FE59E0F91ECB2B687D6FB264C297E578D2065EF758BA6D1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__72E42040F232B2BEDF06D6F93F16DC24DD1A84079AC5CFC848A5BCE229647573);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__7861F8A34EF151911083690024EEB4538A0EAFE2E0E50A10452323EEB8EA1CA3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__8DE83194D983CE8B31C6E86F7B940A6A945CC32D8C79D3848D3037DD3DAB17E2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__926F3D011F2D0856D6B591AF9021E69FA14850D5CAD2ABA9699B88EA8EF714AA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__AA63DC5B29F4C4F62E642890B597E27DBE6C90250D14F292D83C213658163215);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_upperleg_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mixamorig_RightArm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RightUpLeg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RegrowM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RegrowA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_neck);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RightArm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Thigh_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_right_arm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_upperarm_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_upperleg_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Neck);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_thigh_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mixamorig_RightUpLeg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LeftArm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_head);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RegrowHeal);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mixamorig_LeftUpLeg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BoneGrown);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UpperArm_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_right_leg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_thigh_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RegrowDense);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mixamorig_LeftArm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_left_leg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_torso);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_uparm_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LeftUpLeg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_left_arm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mixamorig_Neck);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bone_004);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RegrowB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_uparm_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_upperarm_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Thigh_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UpperArm_L);
    byte_6E346A5[529] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v0 + 32) = StringLiteral_left_arm;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v1 + 40) = StringLiteral_right_arm;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
    if ( *(_DWORD *)(v1 + 24) <= 2u )
      goto LABEL_58;
    *(_QWORD *)(v1 + 48) = StringLiteral_left_leg;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v1 + 56) = StringLiteral_right_leg;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
    if ( *(_DWORD *)(v1 + 24) <= 4u )
      goto LABEL_58;
    *(_QWORD *)(v1 + 64) = StringLiteral_head;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 64);
    if ( *(_DWORD *)(v1 + 24) <= 5u )
      goto LABEL_58;
    *(_QWORD *)(v1 + 72) = StringLiteral_torso;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 72);
    **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL),
      v1);
    v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string_____TypeInfo, 5);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v0 == 0 )
      goto LABEL_59;
    v3 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v0 + 32) = StringLiteral_uparm_L;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v3 + 40) = StringLiteral_upperarm_L;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 40);
    if ( *(_DWORD *)(v3 + 24) <= 2u )
      goto LABEL_58;
    *(_QWORD *)(v3 + 48) = StringLiteral_UpperArm_L;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 48);
    if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v3 + 56) = StringLiteral_LeftArm;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 56);
    if ( *(_DWORD *)(v3 + 24) <= 4u )
      goto LABEL_58;
    *(_QWORD *)(v3 + 64) = StringLiteral_mixamorig_LeftArm;
    v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v3 + 64);
    if ( v2 == 0 )
      goto LABEL_59;
    if ( *(_DWORD *)(v2 + 24) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v2 + 32) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, v3);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v0 == 0 )
      goto LABEL_59;
    v4 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v0 + 32) = StringLiteral_uparm_R;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v4 + 40) = StringLiteral_upperarm_R;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 40);
    if ( *(_DWORD *)(v4 + 24) <= 2u )
      goto LABEL_58;
    *(_QWORD *)(v4 + 48) = StringLiteral_UpperArm_R;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 48);
    if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v4 + 56) = StringLiteral_RightArm;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 56);
    if ( *(_DWORD *)(v4 + 24) <= 4u )
      goto LABEL_58;
    *(_QWORD *)(v4 + 64) = StringLiteral_mixamorig_RightArm;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 64);
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v2 + 40) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 40, v4);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v0 == 0 )
      goto LABEL_59;
    v5 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v0 + 32) = StringLiteral_thigh_L;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v5 + 40) = StringLiteral_Thigh_L;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 40);
    if ( *(_DWORD *)(v5 + 24) <= 2u )
      goto LABEL_58;
    *(_QWORD *)(v5 + 48) = StringLiteral_upperleg_L;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 48);
    if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v5 + 56) = StringLiteral_LeftUpLeg;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 56);
    if ( *(_DWORD *)(v5 + 24) <= 4u )
      goto LABEL_58;
    *(_QWORD *)(v5 + 64) = StringLiteral_mixamorig_LeftUpLeg;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 64);
    if ( *(_DWORD *)(v2 + 24) <= 2u )
      goto LABEL_58;
    *(_QWORD *)(v2 + 48) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 48, v5);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v0 == 0 )
      goto LABEL_59;
    v6 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v0 + 32) = StringLiteral_thigh_R;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v6 + 40) = StringLiteral_Thigh_R;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 40);
    if ( *(_DWORD *)(v6 + 24) <= 2u )
      goto LABEL_58;
    *(_QWORD *)(v6 + 48) = StringLiteral_upperleg_R;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 48);
    if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v6 + 56) = StringLiteral_RightUpLeg;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 56);
    if ( *(_DWORD *)(v6 + 24) <= 4u )
      goto LABEL_58;
    *(_QWORD *)(v6 + 64) = StringLiteral_mixamorig_RightUpLeg;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 64);
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v2 + 56) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 56, v6);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
    if ( v0 == 0 )
      goto LABEL_59;
    v7 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v0 + 32) = StringLiteral_Bone_004;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v7 + 40) = StringLiteral_neck;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 40);
    if ( *(_DWORD *)(v7 + 24) <= 2u )
      goto LABEL_58;
    *(_QWORD *)(v7 + 48) = StringLiteral_Neck;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 48);
    if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v7 + 56) = StringLiteral_mixamorig_Neck;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 56);
    if ( *(_DWORD *)(v2 + 24) <= 4u )
      goto LABEL_58;
    *(_QWORD *)(v2 + 64) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 64, v7);
    v8 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL);
    *(_QWORD *)(v8 + 16) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 16, v2);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Transform__Vector3__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__Vector3____ctor)(
      v9,
      M_Method_System_Collections_Generic_Dictionary_Transform__Vector3___ctor__);
    v10 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL);
    *(_QWORD *)(v10 + 32) = v9;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 32, v9);
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Transform__List_Transform_____TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
      v11,
      M_Method_System_Collections_Generic_Dictionary_Transform__List_Transform______ctor__);
    v12 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL);
    *(_QWORD *)(v12 + 40) = v11;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 40, v11);
    v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__RegrowA, 0);
    v14 = StringLiteral__RegrowM;
    *(_DWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 72LL) = v13;
    *(_DWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 76LL) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                                                              v14,
                                                                                              0);
    *(_DWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 80LL) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                                                              StringLiteral__RegrowB,
                                                                                              0);
    *(_DWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 84LL) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                                                              StringLiteral__RegrowHeal,
                                                                                              0);
    *(_DWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 88LL) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                                                              StringLiteral__RegrowDense,
                                                                                              0);
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__BoneGrown, 0);
    v16 = M_float___TypeInfo;
    *(_DWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 92LL) = v15;
    v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v16, 5);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
      v17,
      M_Field__PrivateImplementationDetails__1BF23E52C422A2BD3FF20607A0EA756076BDD6C4145F2F83DD40F40525984B83,
      0);
    v18 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL);
    *(_QWORD *)(v18 + 104) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 104, v17);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 5);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
      v19,
      M_Field__PrivateImplementationDetails__64D4F9619CB1CF081FE59E0F91ECB2B687D6FB264C297E578D2065EF758BA6D1,
      0);
    v20 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL);
    *(_QWORD *)(v20 + 112) = v19;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 112, v19);
    v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float_____TypeInfo, 5);
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 3);
    v0 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
           v22,
           M_Field__PrivateImplementationDetails__8DE83194D983CE8B31C6E86F7B940A6A945CC32D8C79D3848D3037DD3DAB17E2,
           0);
    if ( v21 == 0 )
      goto LABEL_59;
    if ( *(_DWORD *)(v21 + 24) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v21 + 32) = v22;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v22);
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
      v23,
      M_Field__PrivateImplementationDetails__1BD2AB3EC245D22C0156C51A568C11E5222171B83CCCDA0F68C34E0F6F8F94BB,
      0);
    if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_58;
    *(_QWORD *)(v21 + 40) = v23;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v23);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
      v24,
      M_Field__PrivateImplementationDetails__021850524DF9ED861C9F486910DA9DA546DEF63FF6735F0AC2A978CA12FBD975,
      0);
    if ( *(_DWORD *)(v21 + 24) <= 2u )
      goto LABEL_58;
    *(_QWORD *)(v21 + 48) = v24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 48, v24);
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
      v25,
      M_Field__PrivateImplementationDetails__AA63DC5B29F4C4F62E642890B597E27DBE6C90250D14F292D83C213658163215,
      0);
    if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFC) == 0
      || (*(_QWORD *)(v21 + 56) = v25,
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 56, v25),
          v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4),
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
            v26,
            M_Field__PrivateImplementationDetails__72E42040F232B2BEDF06D6F93F16DC24DD1A84079AC5CFC848A5BCE229647573,
            0),
          *(_DWORD *)(v21 + 24) <= 4u) )
    {
LABEL_58:
      v0 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_59;
    }
    *(_QWORD *)(v21 + 64) = v26;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 64, v26);
    v27 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL);
    *(_QWORD *)(v27 + 120) = v21;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 120, v21);
    v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 5);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
      v28,
      M_Field__PrivateImplementationDetails__20A17B5DD0B7A8CE3D08DAF5D40488270F169D6F397E8F26FD6BD1421C1B686E,
      0);
    v29 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL);
    *(_QWORD *)(v29 + 128) = v28;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 128, v28);
    v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 5);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
      v30,
      M_Field__PrivateImplementationDetails__926F3D011F2D0856D6B591AF9021E69FA14850D5CAD2ABA9699B88EA8EF714AA,
      0);
    v31 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL);
    *(_QWORD *)(v31 + 136) = v30;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 136, v30);
    v32 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float_____TypeInfo, 5);
    v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 3);
    v0 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
           v33,
           M_Field__PrivateImplementationDetails__7861F8A34EF151911083690024EEB4538A0EAFE2E0E50A10452323EEB8EA1CA3,
           0);
    if ( v32 != 0 )
    {
      if ( *(_DWORD *)(v32 + 24) != 0 )
      {
        *(_QWORD *)(v32 + 32) = v33;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 32, v33);
        v34 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
          v34,
          M_Field__PrivateImplementationDetails__471FB1BA6DC3F03D889C8502F2F954D6F88B7BC88B388150B9D5D15B0E596806,
          0);
        if ( (*(_DWORD *)(v32 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v32 + 40) = v34;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 40, v34);
          v35 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
            v35,
            M_Field__PrivateImplementationDetails__5BF38472D627632097864B53DC0C9904287CBDBCC0455558458B14E52EC66B7C,
            0);
          if ( *(_DWORD *)(v32 + 24) > 2u )
          {
            *(_QWORD *)(v32 + 48) = v35;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 48, v35);
            v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
              v36,
              M_Field__PrivateImplementationDetails__14050B3A45F00ACC413A7AFAD3D421C8EAAFF70FA1E541F80B0D450E02102466,
              0);
            if ( (*(_DWORD *)(v32 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v32 + 56) = v36;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 56, v36);
              v37 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
                v37,
                M_Field__PrivateImplementationDetails__05E9110D6A48D5D607FB5B403A23276B7E38C95192CF826868274014677B3D7E,
                0);
              if ( *(_DWORD *)(v32 + 24) > 4u )
              {
                *(_QWORD *)(v32 + 64) = v37;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 64, v37);
                *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 184LL) + 144LL) = v32;
                JUMPOUT(0x2D838E4);
              }
            }
          }
        }
      }
      goto LABEL_58;
    }
  }
LABEL_59:
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_BTM_GrahamVRBtmDismember_Piece___ctor(v38, v39);
}


// ===== GrahamVRBtmDismember.Piece :: public void .ctor()
// RVA 0x2F5E130-0x2F5E138
void GrahamVR_BTM_GrahamVRBtmDismember_Piece___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmDismember.Regrow :: public void .ctor()
// RVA 0x2F5E138-0x2F5E270
void __fastcall GrahamVR_BTM_GrahamVRBtmDismember_Regrow___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20

  if ( (unk_6E348C2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ValueTuple_Transform__Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    unk_6E348C2 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ValueTuple_Transform__Vector3___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__Vector3_____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3____ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Transform___ctor__);
  *(_QWORD *)(a1 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
  v4 = M_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer___TypeInfo;
  *(_DWORD *)(a1 + 68) = -1082130432;
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object_____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_KeyValuePair_Renderer__Renderer____ctor__);
  *(_QWORD *)(a1 + 72) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v5);
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmDismember.<> :: private static void .cctor()
// RVA 0x2F5E270-0x2F5E2D8
void GrahamVR_BTM_GrahamVRBtmDismember___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E348C3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember___c_TypeInfo);
    unk_6E348C3 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmDismember___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmDismember___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRBtmDismember.<> :: public void .ctor()
// RVA 0x2F5E2D8-0x2F5E2E0
void GrahamVR_BTM_GrahamVRBtmDismember___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmDismember.<> :: internal bool <Bones>b__60_0(Transform t)
// RVA 0x2F5E2E0-0x2F5E344
bool __fastcall GrahamVR_BTM_GrahamVRBtmDismember___c___Bones_b__60_0(__int64 a1, __int64 a2)
{
  if ( (unk_6E348C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348C4 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0) & 1) == 0;
}


// ===== GrahamVRBtmDismember.<> :: public void .ctor()
// RVA 0x2F5E344-0x2F5E34C
void GrahamVR_BTM_GrahamVRBtmDismember___c__DisplayClass65_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmDismember.<> :: internal bool <Restore>b__0(ValueTuple<int, int> k)
// RVA 0x2F5E34C-0x2F5E35C
bool __fastcall GrahamVR_BTM_GrahamVRBtmDismember___c__DisplayClass65_0___Restore_b__0(__int64 a1, int a2)
{
  return *(_DWORD *)(a1 + 16) == a2;
}


// ===== GrahamVRBtmDismember.<RestoreNextFrame> :: public void .ctor(int <>1__state)
// RVA 0x2F5E35C-0x2F5E384
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRBtmDismember.<RestoreNextFrame> :: private void System.IDisposable.Dispose()
// RVA 0x2F5E384-0x2F5E388
void GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRBtmDismember.<RestoreNextFrame> :: private bool MoveNext()
// RVA 0x2F5E388-0x2F5E3FC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68__MoveNext(__int64 a1)
{
  int v1; // w20
  _QWORD *v3; // x0
  __int64 v4; // x19
  __int64 v6; // x0

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 == 0 )
  {
    *(_QWORD *)(a1 + 24) = 0;
    v4 = a1 + 24;
    *(_DWORD *)(a1 + 16) = -1;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
    *(_DWORD *)(v4 - 8) = 1;
    return v1 == 0;
  }
  if ( v1 != 1 )
    return v1 == 0;
  v3 = *(_QWORD **)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != nullptr )
  {
    GrahamVR_BTM_GrahamVRBtmDismember__Restore(v3, *(_DWORD *)(a1 + 40));
    return v1 == 0;
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68__System_Collections_Generic_IEnumerator_System_Object__get_Current(v6);
}


// ===== GrahamVRBtmDismember.<RestoreNextFrame> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F5E3FC-0x2F5E404
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmDismember.<RestoreNextFrame> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F5E404-0x2F5E43C
__int64 GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRBtmDismember.<RestoreNextFrame> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F5E43C-0x2F5E444
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__RestoreNextFrame_d__68__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmDismember.<UnwearIfWhole> :: public void .ctor(int <>1__state)
// RVA 0x2F5E444-0x2F5E46C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRBtmDismember.<UnwearIfWhole> :: private void System.IDisposable.Dispose()
// RVA 0x2F5E46C-0x2F5E470
void GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRBtmDismember.<UnwearIfWhole> :: private bool MoveNext()
// RVA 0x2F5E470-0x2F5E5EC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80__MoveNext(__int64 a1, __int64 a2)
{
  int v3; // w22
  __int64 v4; // x21
  unsigned int v5; // w20
  __int64 v6; // x20
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x3
  __int64 v18; // x3
  __int64 v19; // x1
  __int64 v20; // x20
  __int64 v22; // x0
  __int64 v23; // x1

  if ( (unk_6E348C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E348C5 = 1;
  }
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v20, 0, 0.6);
    *(_QWORD *)(a1 + 24) = v20;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v20);
    *(_DWORD *)(a1 + 16) = 1;
    return v3 == 0;
  }
  if ( v3 != 1 )
    return v3 == 0;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(v5, a2);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) == 0 )
    return v3 == 0;
  if ( v4 != 0 )
  {
    if ( (unsigned int)GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(
                         v4,
                         *(unsigned int *)(a1 + 32),
                         0,
                         v7,
                         v8,
                         v9,
                         v10,
                         v11) != 0
      || (GrahamVR_BTM_GrahamVRBtmDismember__RegrowingAny(v4, *(unsigned int *)(a1 + 32), 0, v12, v13, v14, v15, v16) & 1) != 0 )
    {
      return v3 == 0;
    }
    if ( v6 != 0 )
    {
      if ( (GrahamVR_BTM_GrahamVRBtmGoreBody__HasFist(v6, *(unsigned int *)(a1 + 32), 1, v17) & 1) == 0
        && (GrahamVR_BTM_GrahamVRBtmGoreBody__HasFist(v6, *(unsigned int *)(a1 + 32), 0, v18) & 1) == 0 )
      {
        GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(v6, v19);
      }
      return v3 == 0;
    }
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGoreBody__Get(v22, v23);
}


// ===== GrahamVRBtmDismember.<UnwearIfWhole> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F5E9DC-0x2F5E9E4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmDismember.<UnwearIfWhole> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F5E9E4-0x2F5EA1C
__int64 GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRBtmDismember.<UnwearIfWhole> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F5EA1C-0x2F5EA24
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


