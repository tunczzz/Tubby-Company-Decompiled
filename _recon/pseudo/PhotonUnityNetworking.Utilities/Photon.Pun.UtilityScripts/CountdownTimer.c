// ===== Photon.Pun.UtilityScripts.CountdownTimer :: public static void add_OnCountdownTimerHasExpired(CountdownTimer.CountdownTimerHasExpired value)
// RVA 0x56BBC48-0x56BBD00
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer__add_OnCountdownTimerHasExpired(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E3FB4D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_CountdownTimer_TypeInfo);
    unk_6E3FB4D = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_CountdownTimer_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_Photon_Pun_UtilityScripts_CountdownTimer_TypeInfo + 184LL),
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return Photon_Pun_UtilityScripts_CountdownTimer__remove_OnCountdownTimerHasExpired(v6);
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: public static void remove_OnCountdownTimerHasExpired(CountdownTimer.CountdownTimerHasExpired value)
// RVA 0x56BBD00-0x56BBDB8
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer__remove_OnCountdownTimerHasExpired(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E3FB4E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_CountdownTimer_TypeInfo);
    unk_6E3FB4E = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_CountdownTimer_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_Photon_Pun_UtilityScripts_CountdownTimer_TypeInfo + 184LL),
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return Photon_Pun_UtilityScripts_CountdownTimer__Start(v6);
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: public void Start()
// RVA 0x56BBDB8-0x56BBE70
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E3FB4F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Reference_to__Text__is_not_set__Please_set_a_valid_reference);
    unk_6E3FB4F = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A99F8);
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: public override void OnEnable()
// RVA 0x56BBE70-0x56BBEF0
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer__OnEnable(__int64 a1)
{
  if ( (unk_6E3FB50 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnEnable_CountdownTimer);
    unk_6E3FB50 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_OnEnable_CountdownTimer, 0);
  Photon_Pun_MonoBehaviourPunCallbacks__OnEnable(a1, 0);
  return Photon_Pun_UtilityScripts_CountdownTimer__Initialize(a1);
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: private void Initialize()
// RVA 0x56BBEF0-0x56BC14C
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer__Initialize(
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
        __int64 a12)
{
  __int64 result; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  float v21; // s0
  __int64 v22; // x0

  if ( (unk_6E3FB55 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__remain__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Initialize_sets_StartTime_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__server_time_now__);
    unk_6E3FB55 = 1;
  }
  a12 = 0;
  HIDWORD(a10) = 0;
  result = Photon_Pun_UtilityScripts_CountdownTimer__TryGetStartTime((char *)&a12 + 4);
  if ( (result & 1) != 0 )
  {
    v14 = M_string___TypeInfo;
    *(_DWORD *)(a1 + 48) = HIDWORD(a12);
    v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v14, 6);
    if ( v15 != 0 )
    {
      v16 = v15;
      if ( *(_DWORD *)(v15 + 24) != 0 )
      {
        *(_QWORD *)(v15 + 32) = StringLiteral_Initialize_sets_StartTime_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 32);
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 48, 0);
        if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v16 + 40) = v17;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v17);
          if ( *(_DWORD *)(v16 + 24) > 2u )
          {
            *(_QWORD *)(v16 + 48) = StringLiteral__server_time_now__;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            LODWORD(a12) = Photon_Pun_PhotonNetwork__get_ServerTimestamp(0);
            v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a12, 0);
            if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v16 + 56) = v18;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 56, v18);
              if ( *(_DWORD *)(v16 + 24) > 4u )
              {
                *(_QWORD *)(v16 + 64) = StringLiteral__remain__;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 64);
                HIDWORD(a10) = Photon_Pun_UtilityScripts_CountdownTimer__TimeRemaining(a1);
                v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Single__ToString)((char *)&a10 + 4, 0);
                if ( *(_DWORD *)(v16 + 24) > 5u )
                {
                  *(_QWORD *)(v16 + 72) = v19;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 72);
                  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v16, 0);
                  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v20, 0);
                  v21 = Photon_Pun_UtilityScripts_CountdownTimer__TimeRemaining(a1);
                  *(_BYTE *)(a1 + 44) = v21 > 0.0;
                  if ( v21 <= 0.0 )
                    return Photon_Pun_UtilityScripts_CountdownTimer__OnTimerEnds(a1);
                  *(_BYTE *)(a1 + 44) = 1;
                  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(
                           a1,
                           1,
                           0);
                }
              }
            }
          }
        }
      }
      v15 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    return Photon_Pun_UtilityScripts_CountdownTimer__OnDisable(v22);
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: public override void OnDisable()
// RVA 0x56BC14C-0x56BC1C4
void __fastcall Photon_Pun_UtilityScripts_CountdownTimer__OnDisable(__int64 a1)
{
  if ( (unk_6E3FB51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OnDisable_CountdownTimer);
    unk_6E3FB51 = 1;
  }
  Photon_Pun_MonoBehaviourPunCallbacks__OnDisable(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A9188);
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: public void Update()
// RVA 0x56BC1C4-0x56BC294
float __fastcall Photon_Pun_UtilityScripts_CountdownTimer__Update(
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
  float result; // s0
  int v12; // w8
  float v13; // s0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E3FB52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Game_starts_in__0__seconds);
    unk_6E3FB52 = 1;
  }
  v12 = *(unsigned __int8 *)(a1 + 44);
  HIDWORD(a10) = 0;
  if ( v12 != 0 )
  {
    v13 = Photon_Pun_UtilityScripts_CountdownTimer__TimeRemaining(a1);
    v14 = *(_QWORD *)(a1 + 56);
    *((float *)&a10 + 1) = v13;
    v15 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Single__ToString_1)(
            (char *)&a10 + 4,
            StringLiteral_n0,
            0);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Game_starts_in__0__seconds,
            v15,
            0);
    if ( v14 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 1512LL))(
        v14,
        v16,
        *(_QWORD *)(*(_QWORD *)v14 + 1520LL));
      result = *((float *)&a10 + 1);
      if ( *((float *)&a10 + 1) <= 0.0 )
        Photon_Pun_UtilityScripts_CountdownTimer__OnTimerEnds(a1);
    }
    else
    {
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return Photon_Pun_UtilityScripts_CountdownTimer__TimeRemaining(v17);
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: private float TimeRemaining()
// RVA 0x56BC294-0x56BC30C
float __fastcall Photon_Pun_UtilityScripts_CountdownTimer__TimeRemaining(__int64 a1)
{
  if ( (unk_6E3FB56 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB56 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return *(float *)(a1 + 40)
       + (float)((float)(int)(Photon_Pun_PhotonNetwork__get_ServerTimestamp(0) - *(_DWORD *)(a1 + 48)) / -1000.0);
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: private void OnTimerEnds()
// RVA 0x56BC30C-0x56BC404
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer__OnTimerEnds(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x0

  if ( (unk_6E3FB53 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_CountdownTimer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Emptying_info_text_);
    unk_6E3FB53 = 1;
  }
  *(_BYTE *)(a1 + 44) = 0;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(a1, 0, 0);
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__Log_0)(StringLiteral_Emptying_info_text_, v2, 0);
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 1512LL))(
               v3,
               **(_QWORD **)(unk_6E4F698 + 184LL),
               *(_QWORD *)(*(_QWORD *)v3 + 1520LL));
    v5 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_CountdownTimer_TypeInfo + 184LL);
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v5 + 24))(*(_QWORD *)(v5 + 64), *(_QWORD *)(v5 + 40));
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_CountdownTimer__OnTimerRuns(v6);
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: private void OnTimerRuns()
// RVA 0x56BC404-0x56BC418
void __fastcall Photon_Pun_UtilityScripts_CountdownTimer__OnTimerRuns(__int64 a1)
{
  *(_BYTE *)(a1 + 44) = 1;
  JUMPOUT(0x62ECFC4);
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: public override void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x56BC418-0x56BC4E4
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer__OnRoomPropertiesUpdate(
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
        __int64 a12)
{
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7

  if ( (unk_6E3FB54 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CountdownTimer_OnRoomPropertiesUpdate_);
    unk_6E3FB54 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = Photon_Realtime_Extensions__ToStringFull(a2, 0, a3, a4, a5, a6, a7, a8);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_CountdownTimer_OnRoomPropertiesUpdate_,
          v14,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v15, 0);
  return Photon_Pun_UtilityScripts_CountdownTimer__Initialize(a1, v16, v17, v18, v19, v20, v21, v22, a9, a10, a11, a12);
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: public static bool TryGetStartTime(out int startTimestamp)
// RVA 0x56BC4E4-0x56BC5E0
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer__TryGetStartTime(
        _DWORD *a1,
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
  __int64 CurrentRoom; // x0
  __int64 v12; // x0
  char v13; // w20
  __int64 v14; // x0
  __int64 v16; // x0

  if ( (unk_6E3FB57 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StartTime);
    unk_6E3FB57 = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *a1 = Photon_Pun_PhotonNetwork__get_ServerTimestamp(0);
  CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
  if ( CurrentRoom == 0 )
    goto LABEL_12;
  v12 = *(_QWORD *)(CurrentRoom + 24);
  if ( v12 == 0 )
    goto LABEL_12;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v12,
          StringLiteral_StartTime,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
  if ( (v13 & 1) == 0 )
    return v13 & 1;
  v14 = a10;
  if ( a10 != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
    {
      *a1 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
      return v13 & 1;
    }
  }
  else
  {
LABEL_12:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v14);
  return Photon_Pun_UtilityScripts_CountdownTimer__SetStartTime(v16);
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: public static void SetStartTime()
// RVA 0x56BC5E0-0x56BC7DC
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer__SetStartTime(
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
  __int64 v10; // x19
  __int64 CurrentRoom; // x0
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v22; // x0

  if ( (unk_6E3FB58 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StartTime);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__wasSet__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Set_Custom_Props_for_Time__);
    unk_6E3FB58 = 1;
  }
  HIDWORD(a10) = 0;
  LOBYTE(a10) = 0;
  LOBYTE(a10) = Photon_Pun_UtilityScripts_CountdownTimer__TryGetStartTime((__int64)&a10 + 4, a2, a3, a4, a5, a6, a7, a8)
              & 1;
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a9) = Photon_Pun_PhotonNetwork__get_ServerTimestamp(0);
  CurrentRoom = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
  if ( v10 != 0
    && (((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
          v10,
          StringLiteral_StartTime,
          CurrentRoom,
          M_Method_System_Collections_Generic_Dictionary_object__object__Add__),
        (CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0)) != 0) )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)CurrentRoom + 392LL))(
      CurrentRoom,
      v10,
      0,
      0,
      *(_QWORD *)(*(_QWORD *)CurrentRoom + 400LL));
    if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = Photon_Realtime_Extensions__ToStringFull(v10, 0, v12, v13, v14, v15, v16, v17);
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F630);
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Boolean__ToString)(&a10, 0);
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
            StringLiteral_Set_Custom_Props_for_Time__,
            v18,
            StringLiteral__wasSet__,
            v19,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v20, 0);
  }
  else
  {
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(CurrentRoom);
    return Photon_Pun_UtilityScripts_CountdownTimer___ctor(v22);
  }
}


// ===== Photon.Pun.UtilityScripts.CountdownTimer :: public void .ctor()
// RVA 0x56BC7DC-0x56BC7EC
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = 1084227584;
  return Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


// ===== CountdownTimer.CountdownTimerHasExpired :: public void .ctor(object object, IntPtr method)
// RVA 0x56BC7EC-0x56BC888
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 0 )
    {
      a1[3] = &unk_2CF2D8C;
LABEL_6:
      a1[7] = &unk_2CF2D4C;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired__Invoke(v11);
}


// ===== CountdownTimer.CountdownTimerHasExpired :: public virtual void Invoke()
// RVA 0x56BC888-0x56BC89C
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired__Invoke(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 40));
}


// ===== CountdownTimer.CountdownTimerHasExpired :: public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object)
// RVA 0x56BC89C-0x56BC8B8
__int64 __fastcall Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired__BeginInvoke(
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
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a2, a3);
}


// ===== CountdownTimer.CountdownTimerHasExpired :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x56BC8B8-0x56BC8C4
void Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


