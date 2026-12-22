// ===== GrahamVR.Bots.GrahamVRKill :: public static bool IsDead(int actor)
// RVA 0x30A6DEC-0x30A6EA0
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__IsDead(
        unsigned int a1,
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
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E3512B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    unk_6E3512B = 1;
  }
  v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL);
  if ( v12 != 0 )
  {
    return (((__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_int__float___TryGetValue)(
              v12,
              a1,
              (char *)&a10 + 4,
              M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__)
          & 1) != 0
        && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *((float *)&a10 + 1);
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRAi__OnDrawGizmosSelected(v14);
  }
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static GrahamVRKill.Beat[] BeatsFor(KillStyle style)
// RVA 0x30A79B4-0x30A7D10
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__BeatsFor(int a1)
{
  __int64 result; // x0
  unsigned int v3; // w8
  unsigned int v4; // w8
  unsigned int v5; // w8
  __int64 v6; // x0

  if ( (unk_6E3512A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Beat___TypeInfo);
    unk_6E3512A = 1;
  }
  if ( a1 == 1 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_Bots_GrahamVRKill_Beat___TypeInfo, 5);
    if ( result != 0 )
    {
      v4 = *(_DWORD *)(result + 24);
      if ( v4 != 0 )
      {
        *(_QWORD *)(result + 48) = 0;
        *(_DWORD *)(result + 44) = 0;
        *(_DWORD *)(result + 32) = 1053609165;
        *(_QWORD *)(result + 36) = 0xFFFFFFFF00000000LL;
        if ( v4 != 1 )
        {
          *(_DWORD *)(result + 56) = 1071644672;
          *(_QWORD *)(result + 60) = 0x100000002LL;
          *(_QWORD *)(result + 68) = 0x3F4CCCCD3FC00000LL;
          *(_DWORD *)(result + 76) = 1069547520;
          if ( v4 > 2 )
          {
            *(_DWORD *)(result + 80) = 1075000115;
            *(_QWORD *)(result + 84) = 2;
            *(_QWORD *)(result + 92) = 0x3F4CCCCDBFC00000LL;
            *(_DWORD *)(result + 100) = 1069547520;
            if ( v4 != 3 )
            {
              *(_DWORD *)(result + 104) = 1076677837;
              *(_QWORD *)(result + 108) = 0xFFFFFFFF00000001LL;
              *(_QWORD *)(result + 116) = 0x3F00000000000000LL;
              *(_DWORD *)(result + 124) = 0x40000000;
              if ( v4 > 4 )
              {
                *(_DWORD *)(result + 128) = 1078145843;
                *(_QWORD *)(result + 132) = -4294967291LL;
                *(_QWORD *)(result + 140) = 0x4060000041000000LL;
                *(_DWORD *)(result + 148) = 0x40000000;
                return result;
              }
            }
          }
        }
      }
      goto LABEL_27;
    }
  }
  else if ( a1 != 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_Bots_GrahamVRKill_Beat___TypeInfo, 7);
    if ( result != 0 )
    {
      v5 = *(_DWORD *)(result + 24);
      if ( v5 != 0 )
      {
        *(_QWORD *)(result + 48) = 0;
        *(_DWORD *)(result + 44) = 0;
        *(_DWORD *)(result + 32) = 1048576000;
        *(_QWORD *)(result + 36) = 0xFFFFFFFF00000000LL;
        if ( v5 != 1 )
        {
          *(_DWORD *)(result + 56) = 1060320051;
          *(_QWORD *)(result + 60) = 0xFFFFFFFF00000001LL;
          *(_QWORD *)(result + 68) = 0x3F00000000000000LL;
          *(_DWORD *)(result + 76) = 1077936128;
          if ( v5 > 2 )
          {
            *(_QWORD *)(result + 84) = 0xFFFFFFFF00000001LL;
            *(_DWORD *)(result + 80) = 1065353216;
            *(_QWORD *)(result + 92) = 0x3F000000BF800000LL;
            *(_DWORD *)(result + 100) = 1077936128;
            if ( v5 != 3 )
            {
              *(_DWORD *)(result + 104) = 1067869798;
              *(_QWORD *)(result + 108) = 0x300000002LL;
              *(_QWORD *)(result + 116) = 0x3F800000BF800000LL;
              *(_DWORD *)(result + 124) = 0x40000000;
              if ( v5 > 4 )
              {
                *(_QWORD *)(result + 132) = 0xFFFFFFFF00000001LL;
                *(_DWORD *)(result + 128) = 1070386381;
                *(_QWORD *)(result + 140) = 0x3F80000000000000LL;
                *(_DWORD *)(result + 148) = 1082130432;
                if ( v5 != 5 )
                {
                  *(_DWORD *)(result + 152) = 0x40000000;
                  *(_QWORD *)(result + 156) = -4294967291LL;
                  *(_QWORD *)(result + 164) = 0xBF80000000000000LL;
                  *(_DWORD *)(result + 172) = 1056964608;
                  if ( v5 > 6 )
                  {
                    *(_DWORD *)(result + 176) = 1077726413;
                    *(_QWORD *)(result + 180) = 0xFFFFFFFF00000004LL;
                    *(_QWORD *)(result + 188) = 0xC0C0000000000000LL;
                    *(_DWORD *)(result + 196) = 0;
                    return result;
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_27;
    }
  }
  else
  {
    result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_Bots_GrahamVRKill_Beat___TypeInfo, 4);
    if ( result != 0 )
    {
      v3 = *(_DWORD *)(result + 24);
      if ( v3 != 0 )
      {
        *(_QWORD *)(result + 48) = 0;
        *(_DWORD *)(result + 44) = 0;
        *(_DWORD *)(result + 32) = 1055286886;
        *(_QWORD *)(result + 36) = 0x200000000LL;
        if ( v3 != 1 )
        {
          *(_DWORD *)(result + 56) = 1069966950;
          *(_QWORD *)(result + 60) = 0xFFFFFFFF00000001LL;
          *(_QWORD *)(result + 68) = 0x3FC0000000000000LL;
          *(_DWORD *)(result + 76) = 0;
          if ( v3 > 2 )
          {
            *(_DWORD *)(result + 80) = 1073322394;
            *(_QWORD *)(result + 84) = 0xFFFFFFFF00000003LL;
            *(_QWORD *)(result + 92) = 0xC040000000000000LL;
            *(_DWORD *)(result + 100) = 1065353216;
            if ( v3 != 3 )
            {
              *(_QWORD *)(result + 108) = 0xFFFFFFFF00000001LL;
              *(_DWORD *)(result + 104) = 1078145843;
              *(_QWORD *)(result + 116) = 0x4090000000000000LL;
              *(_DWORD *)(result + 124) = 1091567616;
              return result;
            }
          }
        }
      }
LABEL_27:
      result = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return GrahamVR_Bots_GrahamVRKill_Beat___ctor(v6);
}


// ===== GrahamVRKill.Beat :: public void .ctor(float t, GrahamVRKill.Act a, float x = 0, float y = 0, float z = 0, int l = -1)
// RVA 0x30A7D10-0x30A7D24
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Beat___ctor(
        __int64 result,
        int a2,
        int a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  *(float *)result = a4;
  *(_DWORD *)(result + 4) = a2;
  *(_DWORD *)(result + 8) = a3;
  *(float *)(result + 12) = a5;
  *(float *)(result + 16) = a6;
  *(float *)(result + 20) = a7;
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: public bool get_Playing()
// RVA 0x30A7D24-0x30A7D2C
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__get_Playing(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 176);
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static int get_LocalActor()
// RVA 0x30A7D2C-0x30A7DB0
__int64 GrahamVR_Bots_GrahamVRKill__get_LocalActor()
{
  __int64 v0; // x0
  __int64 v2; // x0

  if ( (unk_6E3512C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3512C = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0xFFFFFFFFLL;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( v0 != 0 )
    return *(unsigned int *)(v0 + 24);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRKill__ResetStatics(v2);
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static void ResetStatics()
// RVA 0x30A7DB0-0x30A7E70
__int64 GrahamVR_Bots_GrahamVRKill__ResetStatics()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (unk_6E3512D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    unk_6E3512D = 1;
  }
  v0 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
      v1,
      M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill__Clear__);
    v2 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL) + 8LL);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float___Clear)(
        v2,
        M_Method_System_Collections_Generic_Dictionary_int__float__Clear__);
      v3 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL);
      *(_QWORD *)(v3 + 56) = 0;
      v3 += 56;
      *(_DWORD *)(v3 - 40) = 0;
      *(_BYTE *)(v3 - 8) = 0;
      JUMPOUT(0x2D838E4);
    }
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRKill__Listen(v4);
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static void Listen()
// RVA 0x30A7E70-0x30A7F64
__int64 GrahamVR_Bots_GrahamVRKill__Listen()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v6; // x0

  if ( (unk_6E3512E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_EventData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Bots_GrahamVRKill_OnEvent__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3512E = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_EventData__TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
         v2,
         0,
         M_Method_GrahamVR_Bots_GrahamVRKill_OnEvent__,
         0);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Realtime_LoadBalancingClient__remove_EventReceived)(
      v1,
      v2,
      0);
    v4 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_EventData__TypeInfo);
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
           v5,
           0,
           M_Method_GrahamVR_Bots_GrahamVRKill_OnEvent__,
           0);
    if ( v4 != 0 )
      JUMPOUT(0x565547C);
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_Bots_GrahamVRKill__OnEvent(v6);
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static void OnEvent(EventData e)
// RVA 0x30A7F64-0x30A8140
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__OnEvent(
        __int64 result,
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
  __int64 v11; // x0
  __int64 v12; // x19
  _QWORD *v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x19
  __int64 v21; // x0

  v10 = result;
  if ( (unk_6E3512F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3512F = 1;
  }
  a10 = 0;
  if ( v10 == 0 )
    goto LABEL_20;
  if ( *(unsigned __int8 *)(v10 + 16) == 181 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_CustomData)(v10, 0);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, M_object___TypeInfo);
    if ( result != 0 )
    {
      v12 = result;
      if ( *(int *)(result + 24) >= 4 )
      {
        v13 = *(_QWORD **)(result + 32);
        if ( v13 != nullptr && *v13 == unk_6E4F698 )
        {
          v14 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v14 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
          }
          v15 = **(_QWORD **)(v14 + 184);
          if ( v15 == 0 )
            goto LABEL_20;
          result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                     v15,
                     v13,
                     &a10,
                     M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill__TryGetValue__);
          if ( (result & 1) != 0 )
          {
            v16 = a10;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
            if ( (result & 1) != 0 )
            {
              if ( *(_DWORD *)(v12 + 24) < 4u )
              {
LABEL_21:
                v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                return GrahamVR_Bots_GrahamVRKill__Play(v21);
              }
              v17 = a10;
              if ( a10 != 0 )
              {
                v18 = *(_QWORD *)(v12 + 40);
                v19 = *(_QWORD *)(v12 + 48);
                v20 = *(_QWORD *)(v12 + 56);
                ((void (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v18, unk_6E4F650);
                ((void (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v19, M_UnityEngine_Vector3_TypeInfo);
                ((void (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v20, unk_6E4F680);
                return GrahamVR_Bots_GrahamVRKill__Play(v17);
              }
LABEL_20:
              result = ((__int64 (*)(void))unk_2D83BE0)();
              goto LABEL_21;
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private void Play(int actor, Vector3 monsterPos, float yaw)
// RVA 0x30A8140-0x30A81CC
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Play(
        __int64 result,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v10; // x19

  if ( *(_BYTE *)(result + 176) == 0 )
  {
    v10 = result;
    result = ((__int64 (*)(void))UnityEngine_Behaviour__get_isActiveAndEnabled)();
    if ( (result & 1) != 0 )
    {
      GrahamVR_Bots_GrahamVRKill__Scene(v10, a2, a3, a4, a5, a6);
      JUMPOUT(0x62F3C2C);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private void Awake()
// RVA 0x30A81CC-0x30A8558
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 *v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x21
  int v9; // w8
  __int64 v10; // x20
  __int64 v11; // x23
  __int64 v12; // x21
  __int64 v13; // x0
  float v14; // s8
  float v15; // s1
  float v16; // s9
  float v17; // s2
  float v18; // s10
  float v19; // s3
  float v20; // s11
  long double v21; // q0
  float v22; // s1
  float v23; // s2
  int v24; // s1
  int v25; // s2
  long double v26; // q0
  float v27; // s8
  float v28; // s0
  __int64 v29; // x20
  int v30; // w8
  __int64 result; // x0
  __int64 v32; // x0

  if ( (unk_6E35130 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRAi___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_head);
    unk_6E35130 = 1;
  }
  v2 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  if ( v3 == 0 )
    goto LABEL_34;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
    v3,
    v4,
    a1,
    M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill__set_Item__);
  *(_QWORD *)(a1 + 160) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponent_GrahamVRAi___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 160);
  *(_QWORD *)(a1 + 168) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 168);
  v5 = (__int64 *)(a1 + 40);
  v6 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
           a1,
           M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
    *(_QWORD *)(a1 + 40) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v7);
  }
  v8 = *v5;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
  {
    v4 = *v5;
    if ( *v5 == 0
      || (v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                 v4,
                 1,
                 M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0)) == 0 )
    {
LABEL_34:
      v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
LABEL_35:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
      return GrahamVR_Bots_GrahamVRKill__Start(v32);
    }
    v9 = *(_DWORD *)(v4 + 24);
    v10 = v4;
    if ( v9 >= 1 )
    {
      v11 = 0;
      while ( (unsigned int)v11 < v9 )
      {
        v12 = *(_QWORD *)(v10 + 32 + 8 * v11);
        if ( v12 == 0 )
          goto LABEL_34;
        v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v10 + 32 + 8 * v11), 0);
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v13, StringLiteral_head, 0);
        if ( (v4 & 1) != 0 )
        {
          *(_QWORD *)(a1 + 232) = v12;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v12);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v12, 0);
          v14 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
          v16 = v15;
          v18 = v17;
          v20 = v19;
          v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v4 == 0 )
            goto LABEL_34;
          v21 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v4, 0);
          *(float *)(a1 + 248) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                   0,
                                   v14,
                                   v16,
                                   v18,
                                   v20,
                                   *(float *)&v21,
                                   v22,
                                   v23);
          *(_DWORD *)(a1 + 252) = v24;
          *(_DWORD *)(a1 + 256) = v25;
          goto LABEL_24;
        }
        v9 = *(_DWORD *)(v10 + 24);
        if ( (int)++v11 >= v9 )
          goto LABEL_24;
      }
      goto LABEL_35;
    }
  }
LABEL_24:
  v26 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v27 = *(float *)&v26;
  v28 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 7.0, 15.0);
  v29 = *(_QWORD *)(a1 + 136);
  v30 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(float *)(a1 + 196) = v27 + v28;
  if ( v30 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 136);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v4, 0, 0);
      v4 = *(_QWORD *)(a1 + 136);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v4, 0, 1.0);
        v4 = *(_QWORD *)(a1 + 136);
        if ( v4 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v4, 1, 0);
          v4 = *(_QWORD *)(a1 + 136);
          if ( v4 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(v4, 0, 1.0);
            v4 = *(_QWORD *)(a1 + 136);
            if ( v4 != 0 )
              JUMPOUT(0x6298588);
          }
        }
      }
    }
    goto LABEL_34;
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private IEnumerator Start()
// RVA 0x30A8558-0x30A85B0
__int64 GrahamVR_Bots_GrahamVRKill__Start()
{
  __int64 v0; // x19

  if ( (unk_6E35131 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill__Start_d__59_TypeInfo);
    unk_6E35131 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRKill__Start_d__59_TypeInfo);
  GrahamVR_Bots_GrahamVRKill__Start_d__59___ctor(v0, 0, 0);
  return v0;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static void LoadPrefab()
// RVA 0x30A85B0-0x30A886C
__int64 GrahamVR_Bots_GrahamVRKill__LoadPrefab()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 result; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0

  if ( (unk_6E35132 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GrahamKill__Resources_Gore_GoreTubby_not_found___no_gore_bo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubby);
    unk_6E35132 = 1;
  }
  v0 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 56LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_Gore_GoreTubby,
           M_Method_UnityEngine_Resources_Load_GameObject___);
    v3 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    v4 = v2;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
      v3 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    }
    v5 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v5 + 56) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 56, v4);
  }
  v6 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 184) + 56LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  v8 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 56LL);
  if ( v9 == 0 )
    goto LABEL_38;
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
          v9,
          M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v10 != 0 )
    {
      v12 = *(_QWORD *)(v10 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
      if ( (result & 1) != 0 )
      {
        v13 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v13 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        v14 = **(_QWORD **)(v13 + 184);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
        if ( (result & 1) != 0 )
        {
          v15 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          v16 = *(_QWORD *)(v10 + 32);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v15 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          }
          **(_QWORD **)(v15 + 184) = v16;
          JUMPOUT(0x2D838E4);
        }
      }
      return result;
    }
LABEL_38:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRKill__OnDestroy(v17);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private void OnDestroy()
// RVA 0x30A886C-0x30A89A0
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__OnDestroy(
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
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 result; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0

  if ( (unk_6E35133 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35133 = 1;
  }
  v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  if ( v12 == 0 )
    goto LABEL_15;
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
             v12,
             v13,
             &a10,
             M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill__TryGetValue__);
  if ( (result & 1) != 0 )
  {
    v15 = a10;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v15, a1, 0);
    if ( (result & 1) != 0 )
    {
      v16 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v16 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
      }
      v17 = **(_QWORD **)(v16 + 184);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      if ( v17 != 0 )
        return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
                 v17,
                 v13,
                 M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill__Remove__);
LABEL_15:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
      return GrahamVR_Bots_GrahamVRKill__Update(v18);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private void Update()
// RVA 0x30A89A0-0x30A8C38
void __fastcall GrahamVR_Bots_GrahamVRKill__Update(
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
        float a18)
{
  __int64 v11; // x0
  __int64 Body; // x20
  char v13; // w8
  __int64 v14; // x0
  float v15; // s0
  __int64 v16; // x8
  int v17; // s1
  int v18; // s2
  __int64 v19; // x0
  float v20; // s0
  __int64 v21; // x8
  int v22; // s1
  int v23; // s2
  int v24; // s3
  float v25; // s0
  __int64 v26; // x0
  float v27; // s8
  __int64 LocalActor; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 Head; // x20
  float v37; // s9
  float v38; // s1
  float v39; // s8
  float v40; // s2
  float v41; // s10
  __int64 v42; // x0
  float v43; // s0
  float v44; // s1
  float v45; // s11
  float v46; // s2
  __int64 v47; // x0

  if ( (unk_6E35134 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35134 = 1;
  }
  a18 = 0.0;
  a17 = 0;
  GrahamVR_Bots_GrahamVRKill__UpdateChaseSound(a1);
  v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v11 + 184) + 48LL) == 0 )
  {
    if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) <= 2.0 )
    {
      v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    }
    else
    {
      Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Body, 0, 0);
      v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
      if ( (v13 & 1) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
        }
        *(_BYTE *)(*(_QWORD *)(v11 + 184) + 48LL) = 1;
        v14 = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
        if ( v14 == 0 )
          goto LABEL_36;
        v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v14, 0);
        v16 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL);
        *(float *)(v16 + 20) = v15;
        *(_DWORD *)(v16 + 24) = v17;
        *(_DWORD *)(v16 + 28) = v18;
        v19 = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
        if ( v19 == 0 )
          goto LABEL_36;
        v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v19, 0);
        v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
        v21 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL);
        *(float *)(v21 + 32) = v20;
        *(_DWORD *)(v21 + 36) = v22;
        *(_DWORD *)(v21 + 40) = v23;
        *(_DWORD *)(v21 + 44) = v24;
      }
    }
  }
  if ( *(_DWORD *)(v11 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v11 + 184) + 64LL) == 0 && *(_BYTE *)(a1 + 176) == 0 )
  {
    v25 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v26 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    v27 = v25;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    }
    if ( v27 >= *(float *)(*(_QWORD *)(v26 + 184) + 16LL) )
    {
      if ( *(_DWORD *)(v26 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LocalActor = GrahamVR_Bots_GrahamVRKill__get_LocalActor();
      if ( (GrahamVR_Bots_GrahamVRKill__IsDead(LocalActor, v29, v30, v31, v32, v33, v34, v35) & 1) == 0 )
      {
        Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Head, 0, 0) & 1) == 0 )
        {
          if ( Head != 0 )
          {
            v37 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
            v39 = v38;
            v41 = v40;
            v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v42 != 0 )
            {
              v43 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
              v45 = v44;
              HIDWORD(a17) = 0;
              *(float *)&a17 = v37 - v43;
              a18 = v41 - v46;
              if ( ((float (__fastcall *)(__int64 *, _QWORD))loc_2F74684)(&a17, 0) <= *(float *)(a1 + 56)
                && (float)(v39 - v45) > -1.0
                && (float)(v39 - v45) < 3.0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
                GrahamVR_Bots_GrahamVRKill__Catch(a1);
              }
              return;
            }
          }
LABEL_36:
          v47 = ((__int64 (*)(void))unk_2D83BE0)();
          GrahamVR_Bots_GrahamVRKill__UpdateChaseSound(v47);
        }
      }
    }
  }
}


// ===== GrahamVR.Bots.GrahamVRKill :: private void UpdateChaseSound()
// RVA 0x30A8C38-0x30A8EC8
void __fastcall GrahamVR_Bots_GrahamVRKill__UpdateChaseSound(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  float v4; // s11
  float v5; // s12
  float v6; // s8
  float v7; // s2
  float v8; // s9
  __int64 v9; // x0
  int v10; // s1
  int v11; // s2
  float v12; // s13
  float v13; // s8
  float v14; // s9
  float v15; // s8
  float v16; // s0
  float v17; // s0
  float v18; // s1
  int v19; // w8
  float v20; // s0
  float v21; // s0
  __int64 v22; // x20
  __int64 v23; // x8
  float v24; // s8
  float v25; // s9
  float v26; // s0
  float v27; // s10
  __int64 v28; // x20
  __int64 v29; // x21
  __int64 v30; // x20
  __int64 v31; // x0
  long double v32; // q0
  bool v33; // cc
  long double v34; // q0
  long double v35; // q1
  float v36; // s8
  __int64 v37; // x0

  if ( (unk_6E35135 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35135 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_36;
  v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
  v4 = *(float *)(a1 + 180);
  v5 = *(float *)(a1 + 188);
  v6 = v3;
  v8 = v7;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v9 == 0 )
    goto LABEL_36;
  *(float *)(a1 + 180) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
  *(_DWORD *)(a1 + 184) = v10;
  *(_DWORD *)(a1 + 188) = v11;
  v12 = 0.0;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) > 0.0 )
  {
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v13 = v6 - v4;
    v14 = v8 - v5;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = sqrtf((float)(v13 * v13) + (float)(v14 * v14))
        / ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  }
  v15 = *(float *)(a1 + 192);
  v16 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v17 = ((float (__fastcall *)(float))expf)(v16 * -4.0);
  v18 = 1.0;
  v19 = *(unsigned __int8 *)(a1 + 176);
  v20 = 1.0 - v17;
  if ( v20 <= 1.0 )
    v18 = v20;
  if ( v20 >= 0.0 )
    v21 = v18;
  else
    v21 = 0.0;
  *(float *)(a1 + 192) = v15 + (float)((float)(v12 - v15) * v21);
  if ( v19 == 0 )
  {
    v22 = *(_QWORD *)(a1 + 136);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0) & 1) == 0 )
    {
      v23 = *(_QWORD *)(a1 + 144);
      if ( v23 != 0 && *(_QWORD *)(v23 + 24) != 0 )
      {
        v24 = *(float *)(a1 + 192);
        v25 = *(float *)(a1 + 152);
        v26 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        v27 = *(float *)(a1 + 196);
        if ( v26 >= v27
          || v24 > v25 && (float)(v27 - ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0)) > 3.0 )
        {
          v28 = *(_QWORD *)(a1 + 136);
          ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.9, 1.1);
          if ( v28 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_pitch)(v28, 0);
            v29 = *(_QWORD *)(a1 + 144);
            if ( v29 != 0 )
            {
              v30 = *(_QWORD *)(a1 + 136);
              v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
                      0,
                      *(unsigned int *)(v29 + 24),
                      0);
              if ( (unsigned int)v31 >= *(_DWORD *)(v29 + 24) )
              {
LABEL_37:
                v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v31);
                GrahamVR_Bots_GrahamVRKill__Catch(v37);
                return;
              }
              if ( v30 != 0 )
              {
                LODWORD(v32) = 1.0;
                if ( v24 <= v25 )
                  *(float *)&v32 = 0.55;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_AudioSource__PlayOneShot_0)(
                  v30,
                  *(_QWORD *)(v29 + 8LL * (int)v31 + 32),
                  0,
                  v32);
                v33 = v24 <= v25;
                v36 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
                if ( v33 )
                {
                  LODWORD(v34) = 7.0;
                  LODWORD(v35) = 15.0;
                }
                else
                {
                  LODWORD(v34) = 1.5;
                  LODWORD(v35) = 3.0;
                }
                *(float *)(a1 + 196) = v36
                                     + ((float (__fastcall *)(_QWORD, long double, long double))UnityEngine_Random__Range)(
                                         0,
                                         v34,
                                         v35);
                return;
              }
            }
          }
LABEL_36:
          v31 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_37;
        }
      }
    }
  }
}


// ===== GrahamVR.Bots.GrahamVRKill :: private void Catch(Vector3 victimPos)
// RVA 0x30A8EC8-0x30A928C
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Catch(
        __int64 a1,
        float a2,
        double a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  __int64 v22; // x0
  float v23; // s0
  float v24; // s2
  long double v25; // q0
  float v26; // s1
  float v27; // s2
  float v28; // s1
  __int64 v29; // x0
  float v30; // s8
  __int64 v31; // x0
  float v32; // s9
  float v33; // s1
  float v34; // s10
  float v35; // s2
  float v36; // s11
  float v37; // s8
  unsigned int LocalActor; // w20
  __int64 v39; // x21
  __int64 v40; // x0
  __int64 v41; // x22
  __int64 v42; // x22
  __int64 v43; // x0
  unsigned int v44; // s1
  unsigned int v45; // s2
  __int64 v46; // x22
  __int64 v47; // x22
  __int64 v48; // x22
  __int64 v49; // x0
  __int64 v50; // x23
  __int64 v51; // x0
  float v52; // s0
  float v53; // s1
  float v54; // s2
  __int64 v56; // x0
  __int64 v57; // x0

  if ( (unk_6E35137 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E35137 = 1;
  }
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v22 == 0 )
    goto LABEL_36;
  v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v22, 0);
  if ( (float)((float)((float)(a2 - v23) * (float)(a2 - v23)) + (float)((float)(a4 - v24) * (float)(a4 - v24))) <= 0.01 )
  {
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v29 == 0 )
      goto LABEL_36;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v29, 0);
  }
  else
  {
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__LookRotation_0)(0);
    v25 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Internal_ToEulerRad)(0);
    ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
      0,
      *(float *)&v25 * 57.296,
      v26 * 57.296,
      v27 * 57.296);
  }
  v30 = v28;
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v31 == 0 )
    goto LABEL_36;
  v32 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
  v34 = v33;
  v36 = v35;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v37 = GrahamVR_Bots_GrahamVRKill__ClearYaw(v32, v34, v36, v30);
  LocalActor = GrahamVR_Bots_GrahamVRKill__get_LocalActor();
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
  {
LABEL_34:
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v51 != 0 )
    {
      v52 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v51, 0);
      return GrahamVR_Bots_GrahamVRKill__Play(a1, LocalActor, v52, v53, v54, v37);
    }
    goto LABEL_36;
  }
  v39 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  if ( v39 == 0 )
    goto LABEL_36;
  v41 = v40;
  if ( v40 != 0 )
  {
    v40 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v40, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
    if ( v40 == 0 )
      goto LABEL_38;
  }
  if ( *(_DWORD *)(v39 + 24) == 0 )
    goto LABEL_37;
  *(_QWORD *)(v39 + 32) = v41;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 32, v41);
  HIDWORD(a19) = LocalActor;
  v40 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a19 + 4);
  v42 = v40;
  if ( v40 != 0 )
  {
    v40 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v40, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
    if ( v40 == 0 )
      goto LABEL_38;
  }
  if ( (*(_DWORD *)(v39 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_37;
  *(_QWORD *)(v39 + 40) = v42;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 40, v42);
  v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v43 == 0 )
    goto LABEL_36;
  HIDWORD(a12) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v43, 0);
  a13 = __PAIR64__(v45, v44);
  v40 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a12 + 4);
  v46 = v40;
  if ( v40 != 0 )
  {
    v40 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v40, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
    if ( v40 == 0 )
      goto LABEL_38;
  }
  if ( *(_DWORD *)(v39 + 24) > 2u )
  {
    *(_QWORD *)(v39 + 48) = v46;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 48, v46);
    *(float *)&a19 = v37;
    v40 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a19);
    v47 = v40;
    if ( v40 != 0 )
    {
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v40, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
      if ( v40 == 0 )
        goto LABEL_38;
    }
    if ( (*(_DWORD *)(v39 + 24) & 0xFFFFFFFC) != 0 )
    {
      *(_QWORD *)(v39 + 56) = v47;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 56, v47);
      v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(v48, 0);
      if ( v48 != 0 )
      {
        *(_BYTE *)(v48 + 32) = 0;
        v49 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
        if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v49 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
        }
        v50 = **(_QWORD **)(v49 + 184);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))Photon_Pun_PhotonNetwork__RaiseEvent)(
          181,
          v39,
          v48,
          v50,
          0);
        goto LABEL_34;
      }
LABEL_36:
      v40 = ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
LABEL_37:
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v40);
LABEL_38:
  v56 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v40);
  v57 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v56, 0);
  return GrahamVR_Bots_GrahamVRKill__KillLocalPlayer(v57);
}


// ===== GrahamVR.Bots.GrahamVRKill :: public void KillLocalPlayer()
// RVA 0x30A928C-0x30A9388
float __fastcall GrahamVR_Bots_GrahamVRKill__KillLocalPlayer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  float result; // s0
  __int64 Head; // x20
  __int64 LocalActor; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  float v28; // s0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  double v36; // d1
  float v37; // s2
  float v38; // s0
  float v39; // s1
  float v40; // s2
  float v41; // s3

  if ( (unk_6E35136 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35136 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) != 0 )
  {
    Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Head, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LocalActor = GrahamVR_Bots_GrahamVRKill__get_LocalActor();
      if ( (GrahamVR_Bots_GrahamVRKill__IsDead(LocalActor, v20, v21, v22, v23, v24, v25, v26) & 1) == 0 )
      {
        v27 = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
        if ( v27 != 0 )
        {
          v28 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
          GrahamVR_Bots_GrahamVRKill__Catch(
            a1,
            v28,
            v36,
            v37,
            v29,
            v30,
            v31,
            v32,
            v33,
            v34,
            v35,
            a9,
            a10,
            a11,
            a12,
            a13,
            a14,
            a15,
            a16);
        }
        else
        {
          v38 = ((float (*)(void))unk_2D83BE0)();
          return GrahamVR_Bots_GrahamVRKill__ClearYaw(v38, v39, v40, v41);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static float ClearYaw(Vector3 at, float yaw)
// RVA 0x30A9388-0x30A96FC
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__ClearYaw(float a1, float a2, float a3, float a4)
{
  __int64 result; // x0
  __int64 v5; // x22
  __int64 v6; // x8
  unsigned __int64 v7; // x23
  float v8; // s9
  float v9; // s1
  float v10; // s10
  float v11; // s2
  float v12; // s15
  float v13; // s3
  float v14; // s11
  float v15; // s15
  float v16; // s1
  float v17; // s9
  float v18; // s2
  float v19; // s10
  __int64 v20; // x0
  float *v21; // x8
  float v22; // s11
  float v23; // s12
  float v24; // s13
  __int64 v25; // x20
  unsigned __int64 v26; // x29
  unsigned __int64 v27; // x27
  __int64 v28; // x24
  __int64 v29; // x8
  __int64 v30; // x20
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x1
  float v36; // s0
  float v37; // s1
  float v38; // s2
  float v39; // s3

  if ( (unk_6E35138 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E35138 = 1;
  }
  result = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(result + 184) + 80LL);
  if ( v5 == 0 )
  {
LABEL_40:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_41:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_Bots_GrahamVRKill__Scene(v34, v35, v36, v37, v38, v39);
  }
  v6 = *(_QWORD *)(v5 + 24);
  if ( (int)v6 >= 1 )
  {
    v7 = 0;
LABEL_8:
    if ( v7 >= (unsigned int)v6 )
      goto LABEL_41;
    v8 = ((float (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
           0,
           0.0,
           (float)(*(float *)(v5 + 4 * v7 + 32) + a4) * 0.017453,
           0.0);
    v10 = v9;
    v12 = v11;
    v14 = v13;
    if ( unk_6E343E5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E5 = 1;
    }
    v15 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            v8,
            v10,
            v12,
            v14,
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
    v17 = v16;
    v19 = v18;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v20 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    v21 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v22 = v21[6];
    v23 = v21[7];
    v24 = v21[8];
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v20 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    }
    v25 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 72LL);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_Physics__SphereCastNonAlloc)(
               v25,
               4294967291LL,
               1,
               0,
               a1 + (float)(v22 * 1.2),
               a2 + (float)(v23 * 1.2),
               a3 + (float)(v24 * 1.2),
               0.4,
               v15,
               v17,
               v19,
               1.9);
    if ( (int)result >= 1 )
    {
      v26 = 0;
      v27 = (unsigned int)result;
      v28 = 32;
      while ( 1 )
      {
        result = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          result = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
        }
        v29 = *(_QWORD *)(*(_QWORD *)(result + 184) + 72LL);
        if ( v29 == 0 )
          goto LABEL_40;
        if ( v26 >= *(unsigned int *)(v29 + 24) )
          goto LABEL_41;
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(v29 + v28, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) != 0 )
        {
          result = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            result = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
          }
          v31 = *(_QWORD *)(*(_QWORD *)(result + 184) + 72LL);
          if ( v31 == 0 )
            goto LABEL_40;
          if ( v26 >= *(unsigned int *)(v31 + 24) )
            goto LABEL_41;
          v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(v31 + v28, 0);
          if ( v32 == 0 )
            goto LABEL_40;
          v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v32, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v33, 0, 0);
        }
        else
        {
          result = 0;
        }
        if ( ++v26 < v27 )
        {
          v28 += 44;
          if ( (result & 1) == 0 )
            continue;
        }
        if ( (result & 1) != 0 )
        {
          LODWORD(v6) = *(_DWORD *)(v5 + 24);
          if ( (__int64)++v7 < (int)v6 )
            goto LABEL_8;
        }
        return result;
      }
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private IEnumerator Scene(int actor, Vector3 monsterPos, float yaw)
// RVA 0x30A96FC-0x30A97A8
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Scene(__int64 a1, int a2, float a3, float a4, float a5, float a6)
{
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E35139 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill__Scene_d__71_TypeInfo);
    unk_6E35139 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRKill__Scene_d__71_TypeInfo);
  v13 = GrahamVR_Bots_GrahamVRKill__Scene_d__71___ctor(v12, 0, 0);
  if ( v12 != 0 )
  {
    *(_QWORD *)(v12 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, a1);
    *(_DWORD *)(v12 + 40) = a2;
    *(float *)(v12 + 44) = a3;
    *(float *)(v12 + 48) = a4;
    *(float *)(v12 + 52) = a5;
    *(float *)(v12 + 56) = a6;
    return v12;
  }
  else
  {
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return GrahamVR_Bots_GrahamVRKill__LateUpdate(v15);
  }
}


// ===== GrahamVR.Bots.GrahamVRKill :: private void LateUpdate()
// RVA 0x30A97A8-0x30A97F4
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__LateUpdate(__int64 result)
{
  float *v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  if ( *(_BYTE *)(result + 176) != 0 )
  {
    v1 = (float *)result;
    v2 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
        v2,
        0,
        v1[50],
        v1[51],
        v1[52],
        v1[53],
        v1[54],
        v1[55],
        v1[56]);
      v3 = (__int64)v1;
    }
    else
    {
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    return GrahamVR_Bots_GrahamVRKill__WatchVictim(v3);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private void WatchVictim()
// RVA 0x30A97F4-0x30A9B08
void __fastcall GrahamVR_Bots_GrahamVRKill__WatchVictim(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  float v4; // s8
  float v5; // s0
  float v6; // s0
  __int64 v7; // x0
  float v8; // s2
  float v9; // s2
  float v10; // s0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  __int64 v14; // x0
  float v15; // s8
  float v16; // s9
  float v17; // s10
  float v18; // s0
  float v19; // s1
  float v20; // s2
  __int64 v21; // x0
  float v22; // s12
  float v23; // s13
  long double v24; // q3
  long double v25; // q4
  long double v26; // q5
  float v27; // s11
  float v28; // s1
  float v29; // s12
  float v30; // s2
  float v31; // s13
  float v32; // s14
  float v33; // s0
  _DWORD *v34; // x8
  long double v35; // q0
  __int64 v36; // x20
  float v37; // s1
  float v38; // s2
  __int64 v39; // x0
  __int64 v40; // x0

  if ( (unk_6E3513A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3513A = 1;
  }
  v2 = *(_QWORD *)(a1 + 232);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    goto LABEL_9;
  v3 = *(_QWORD *)(a1 + 240);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
LABEL_9:
    *(_DWORD *)(a1 + 260) = 0;
    return;
  }
  v4 = *(float *)(a1 + 260);
  v5 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v6 = v5 + v5;
  v7 = *(_QWORD *)(a1 + 232);
  if ( (float)(0.65 - v4) >= 0.0 )
    v8 = v6;
  else
    v8 = -v6;
  v9 = v4 + v8;
  if ( vabds_f32(0.65, v4) <= v6 )
    v10 = 0.65;
  else
    v10 = v9;
  *(float *)(a1 + 260) = v10;
  if ( v7 == 0 )
    goto LABEL_32;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v14 = *(_QWORD *)(a1 + 240);
  if ( v14 == 0
    || (v15 = v11,
        v16 = v12,
        v17 = v13,
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0),
        (v21 = *(_QWORD *)(a1 + 232)) == 0) )
  {
LABEL_32:
    v40 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Bots_GrahamVRKill__HoldFor(v40);
    return;
  }
  v22 = v19;
  v23 = v20;
  v27 = v18 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
  v29 = v22 - v28;
  v31 = v23 - v30;
  v32 = (float)(v31 * v31) + (float)((float)(v27 * v27) + (float)(v29 * v29));
  if ( v32 >= 0.01 )
  {
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v33 = sqrtf(v32);
    if ( v33 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v34 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      LODWORD(v24) = *v34;
      LODWORD(v25) = v34[1];
      LODWORD(v26) = v34[2];
    }
    else
    {
      *(float *)&v24 = v27 / v33;
      *(float *)&v25 = v29 / v33;
      *(float *)&v26 = v31 / v33;
    }
    v35 = ((long double (__fastcall *)(_QWORD, float, float, float, long double, long double, long double, float, double))UnityEngine_Vector3__RotateTowards)(
            0,
            v15,
            v16,
            v17,
            v24,
            v25,
            v26,
            *(float *)(a1 + 260) * 0.95993,
            0.0);
    v36 = *(_QWORD *)(a1 + 232);
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
      0,
      v15,
      v16,
      v17,
      *(float *)&v35,
      v37,
      v38);
    v39 = *(_QWORD *)(a1 + 232);
    if ( v39 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v39, 0);
      if ( v36 != 0 )
        JUMPOUT(0x63014D8);
    }
    goto LABEL_32;
  }
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static GrahamVRKill.Hold HoldFor(KillStyle style)
// RVA 0x30A9B08-0x30A9B20
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__HoldFor(int a1)
{
  if ( a1 != 0 )
    return a1 != 1;
  else
    return 2;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private void Fire(GrahamVRKill.Beat beat, GrahamVRKill.Body body)
// RVA 0x30A9B20-0x30A9DA8
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Fire(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  long double v7; // q0
  long double v8; // q1
  int v9; // w8
  __int64 v10; // x20
  __int64 v11; // x1
  unsigned int v12; // w0
  __int64 v13; // x8
  __int64 v14; // x1
  __int64 v15; // x22
  __int64 v16; // x22
  __int64 v17; // x1
  __int64 v18; // x1
  unsigned int v19; // w0
  int v20; // w23
  __int64 v21; // x2
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3

  if ( (unk_6E3513B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3513B = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
             0,
             *(float *)(a1 + 212),
             *(float *)(a1 + 216),
             *(float *)(a1 + 220),
             *(float *)(a1 + 224),
             *(float *)(a2 + 12),
             *(float *)(a2 + 16),
             *(float *)(a2 + 20));
  v9 = *(_DWORD *)(a2 + 4);
  if ( v9 > 2 )
  {
    switch ( v9 )
    {
      case 3:
        if ( a3 != 0 )
          GrahamVR_Bots_GrahamVRKill_Body__SplitInHalf(a3);
        v17 = *(_QWORD *)(a1 + 112);
        LODWORD(v7) = 1062836634;
        break;
      case 4:
        if ( a3 != 0 )
          GrahamVR_Bots_GrahamVRKill_Body__RipHeadOff(a3);
        v17 = *(_QWORD *)(a1 + 112);
        LODWORD(v7) = 1061997773;
        break;
      case 5:
        if ( a3 != 0 )
          GrahamVR_Bots_GrahamVRKill_Body__Release(a3);
        v13 = 112;
        if ( *(_DWORD *)(a1 + 32) == 1 )
          v13 = 120;
        v14 = *(_QWORD *)(a1 + v13);
        goto LABEL_40;
      default:
        return result;
    }
    GrahamVR_Bots_GrahamVRKill__PlaySound(a1, v17, v7);
    v14 = *(_QWORD *)(a1 + 128);
LABEL_40:
    LODWORD(v7) = 1.0;
LABEL_49:
    v22 = a1;
    return GrahamVR_Bots_GrahamVRKill__PlaySound(v22, v14, v7);
  }
  switch ( v9 )
  {
    case 0:
      if ( a3 != 0 )
      {
        v15 = *(_QWORD *)(a1 + 48);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
          v16 = *(_QWORD *)(a1 + 48);
        else
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        v20 = *(_DWORD *)(a1 + 32);
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v20 != 0 )
          v21 = v20 != 1;
        else
          v21 = 2;
        GrahamVR_Bots_GrahamVRKill_Body__Grab(a3, v16, v21, *(unsigned int *)(a2 + 8));
      }
      v14 = *(_QWORD *)(a1 + 88);
      LODWORD(v7) = 1063675494;
      goto LABEL_49;
    case 1:
      if ( a3 != 0 )
        GrahamVR_Bots_GrahamVRKill_Body__Hit(a3);
      v10 = *(_QWORD *)(a1 + 96);
      if ( v10 != 0 )
      {
        v18 = *(_QWORD *)(v10 + 24);
        if ( v18 != 0 )
        {
          v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v18, 0);
          if ( v19 >= *(_DWORD *)(v10 + 24) )
          {
LABEL_56:
            v23 = ((__int64 (*)(void))unk_2D83BE8)();
            return GrahamVR_Bots_GrahamVRKill_Body__Grab(v23, v24, v25, v26);
          }
          v10 = *(_QWORD *)(v10 + 8LL * (int)v19 + 32);
        }
        else
        {
          v10 = 0;
        }
      }
      LODWORD(v7) = 1063675494;
      LODWORD(v8) = 1066192077;
      goto LABEL_54;
    case 2:
      if ( a3 != 0 )
        GrahamVR_Bots_GrahamVRKill_Body__Tear(a3, *(unsigned int *)(a2 + 8));
      v10 = *(_QWORD *)(a1 + 96);
      if ( v10 == 0 )
        goto LABEL_51;
      v11 = *(_QWORD *)(v10 + 24);
      if ( v11 == 0 )
      {
        v10 = 0;
        goto LABEL_51;
      }
      v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v11, 0);
      if ( v12 < *(_DWORD *)(v10 + 24) )
      {
        v10 = *(_QWORD *)(v10 + 8LL * (int)v12 + 32);
LABEL_51:
        LODWORD(v7) = 1061997773;
        LODWORD(v8) = 1064514355;
LABEL_54:
        ((void (__fastcall *)(_QWORD, long double, long double))UnityEngine_Random__Range)(0, v7, v8);
        v22 = a1;
        v14 = v10;
        return GrahamVR_Bots_GrahamVRKill__PlaySound(v22, v14, v7);
      }
      goto LABEL_56;
    default:
      break;
  }
  return result;
}


// ===== GrahamVRKill.Body :: public void Grab(Transform hand, GrahamVRKill.Hold hold, int heldLimb)
// RVA 0x30A9DA8-0x30AA63C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Grab(
        __int64 result,
        _QWORD *a2,
        unsigned int a3,
        int a4,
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
        __int128 a17,
        __int128 a18,
        long double a19,
        __int64 a20,
        __int64 a21,
        __int128 *a22,
        __int64 a23,
        __int128 a24,
        __int64 a25)
{
  __int64 v18; // x24
  __int64 v20; // x19
  int v21; // w8
  __int64 v22; // x23
  __int64 v23; // x0
  __int64 v24; // x8
  int v25; // w2
  int v26; // w9
  __int64 v27; // x26
  __int64 v28; // x8
  unsigned __int64 v29; // x21
  int v30; // s1
  int v31; // s2
  __int64 v32; // x8
  __int64 v33; // x9
  __int64 v34; // x10
  __int64 v35; // x0
  bool v36; // nf
  char v37; // w27
  __int64 v38; // x0
  __int64 v39; // x21
  __int64 v40; // x0
  float v41; // s0
  __int64 v42; // x0
  int v43; // s1
  int v44; // s2
  float v45; // s0
  float v46; // s1
  float v47; // s2
  __int64 v48; // x0
  float v49; // s8
  float v50; // s9
  float v51; // s10
  __int64 v52; // x0
  int8x16_t v53; // q0
  int8x16_t v54; // q1
  float v55; // s3
  int v56; // w8
  float v57; // s2
  __int64 v58; // x8
  int8x16_t v59; // q0
  __int64 v60; // x8
  __int64 v61; // x9
  __int64 v62; // x8
  long double v63; // q0
  int v64; // w9
  __int64 v65; // x10
  _DWORD *v66; // x8
  _DWORD *v67; // x9
  float *v68; // x10
  int v69; // w9
  int v70; // w10
  int v71; // w9
  float v72; // s8
  float v73; // s2
  float v74; // s9
  unsigned __int32 v75; // s1
  float32x2_t v76; // d0
  int32x2_t v77; // d3
  float v78; // s11
  float32x2_t v79; // d10
  float32x2_t v80; // d10
  float v81; // s9
  float v82; // s0
  float v83; // s1
  float v84; // s1
  float32x2_t v85; // d0
  __int64 v86; // x8
  __int64 v87; // x8
  float v88; // s0
  int v89; // s1
  int v90; // s2
  float v91; // s0
  int v92; // s1
  int v93; // s2
  int v94; // s3
  float v95; // s0
  int v96; // w8
  int v97; // s1
  int v98; // s2
  __int64 v99; // x8
  int v100; // s1
  float v101; // s0
  float v102; // s1
  float v103; // s2
  float v104; // s8
  float v105; // s9
  float v106; // s10
  __int64 v107; // x21
  float v108; // s0
  float v109; // s1
  float v110; // s2
  float *v111; // x8
  int v112; // w8
  __int64 v113; // x8
  int v114; // s1
  __int64 v115; // x0
  __int64 v116; // x22
  int v117; // w1
  __int64 v118; // x22
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x1
  long double v122; // q0
  unsigned __int64 v123; // [xsp+0h] [xbp+0h]
  unsigned __int64 v124; // [xsp+0h] [xbp+0h]
  unsigned __int64 v125; // [xsp+0h] [xbp+0h]
  long double v126; // [xsp+10h] [xbp+10h]

  v18 = a3;
  v20 = result;
  if ( (unk_6E35148 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Body_Carried_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__GetEnumerator__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35148 = 1;
  }
  v21 = *(unsigned __int8 *)(v20 + 152);
  a24 = 0u;
  a25 = 0;
  if ( v21 != 0 )
    return result;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  *(_QWORD *)(v20 + 144) = a2;
  v22 = v20 + 144;
  *(_BYTE *)(v20 + 152) = 1;
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v20 + 144, a2);
  v24 = *(_QWORD *)(v20 + 288);
  *(_QWORD *)(v20 + 156) = 0x3F80000000000000LL;
  if ( v24 == 0 )
    goto LABEL_97;
  v25 = *(_DWORD *)(v24 + 24);
  v26 = *(_DWORD *)(v24 + 28);
  LODWORD(a19) = v18;
  *(_DWORD *)(v24 + 24) = 0;
  *(_DWORD *)(v24 + 28) = v26 + 1;
  if ( v25 >= 1 )
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v24 + 16), 0);
  v27 = *(_QWORD *)(v20 + 40);
  if ( v27 == 0 )
    goto LABEL_97;
  v28 = *(_QWORD *)(v27 + 24);
  if ( (int)v28 >= 1 )
  {
    v29 = 0;
    do
    {
      if ( v29 >= (unsigned int)v28 )
        goto LABEL_102;
      a2 = *(_QWORD **)(v27 + 32 + 8 * v29);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v23 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
      if ( (v23 & 1) == 0 )
      {
        v22 = *(_QWORD *)(v20 + 288);
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRKill_Body_Carried_TypeInfo);
        v23 = GrahamVR_Bots_GrahamVRKill_Body_Carried___ctor(v18, 0);
        if ( v18 == 0 )
          goto LABEL_97;
        *(_QWORD *)(v18 + 16) = a2;
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v18 + 16, a2);
        if ( a2 == nullptr )
          goto LABEL_97;
        *(_BYTE *)(v18 + 24) = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(a2, 0)
                             & 1;
        v23 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
        if ( v23 == 0 )
          goto LABEL_97;
        *(float *)(v18 + 28) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
        *(_DWORD *)(v18 + 32) = v30;
        *(_DWORD *)(v18 + 36) = v31;
        if ( v22 == 0 )
          goto LABEL_97;
        v32 = *(_QWORD *)(v22 + 16);
        v33 = M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__Add__;
        ++*(_DWORD *)(v22 + 28);
        if ( v32 == 0 )
          goto LABEL_97;
        v34 = *(int *)(v22 + 24);
        if ( (unsigned int)v34 >= *(_DWORD *)(v32 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v22,
            v18,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 32) + 192LL) + 112LL));
        }
        else
        {
          v35 = v32 + 8 * v34;
          *(_DWORD *)(v22 + 24) = v34 + 1;
          *(_QWORD *)(v35 + 32) = v18;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 32, v18);
        }
        v23 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(a2, 1, 0);
      }
      LODWORD(v28) = *(_DWORD *)(v27 + 24);
      ++v29;
    }
    while ( (__int64)v29 < (int)v28 );
  }
  v23 = *(_QWORD *)(v20 + 136);
  if ( v23 == 0 )
    goto LABEL_97;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a21,
    v23,
    M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__GetEnumerator__);
  v18 = 0;
  a25 = a23;
  a24 = *(_OWORD *)&a21;
  v22 = 115556352;
  a21 = 0;
  a22 = &a24;
  v36 = LODWORD(a19) != 2 || a4 < 0;
  a2 = &M_UnityEngine_Vector3_TypeInfo;
  v37 = v36;
  while ( 1 )
  {
    while ( 1 )
    {
      v38 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a24,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__);
      if ( (v38 & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a24,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
        goto LABEL_50;
      }
      v39 = a25;
      if ( a25 == 0 )
        goto LABEL_100;
      v40 = *(_QWORD *)(a25 + 32);
      *(_BYTE *)(a25 + 137) = 0;
      if ( v40 == 0 )
        goto LABEL_101;
      v41 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
      v42 = *(_QWORD *)(v39 + 32);
      *(float *)(v39 + 76) = v41;
      *(_DWORD *)(v39 + 80) = v43;
      *(_DWORD *)(v39 + 84) = v44;
      if ( v42 == 0 )
        goto LABEL_98;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
      v48 = *(_QWORD *)(v39 + 32);
      if ( v48 == 0 )
        goto LABEL_99;
      v49 = v45;
      v50 = v46;
      v51 = v47;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v48, 0);
      v53.n128_f32[0] = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
      v55 = *(float *)(v39 + 68);
      v56 = byte_6E343DF[0];
      *(float *)(v39 + 88) = v49 + (float)(v53.n128_f32[0] * v55);
      *(float *)(v39 + 92) = v50 + (float)(v54.n128_f32[0] * v55);
      *(float *)(v39 + 96) = v51 + (float)(v57 * v55);
      if ( v56 == 0 )
      {
        v52 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v58 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v53.n128_u32[0] = *(_DWORD *)v58;
      v54.n128_u64[0] = *(_QWORD *)(v58 + 4);
      *(_QWORD *)(v39 + 116) = v54.n128_u64[0];
      v59 = vextq_s8(vextq_s8(v53, v53, 4u), v54, 0xCu);
      v59.n128_u32[3] = v59.n128_u32[0];
      *(int8x16_t *)(v39 + 100) = v59;
      if ( (v37 & 1) == 0 )
      {
        v60 = *(_QWORD *)(v20 + 48);
        if ( v60 == 0 )
          goto LABEL_103;
        if ( *(_DWORD *)(v60 + 24) > a4 )
        {
          v61 = v60 + 8LL * (unsigned int)a4;
          v62 = *(_QWORD *)(v39 + 16);
          if ( v62 == *(_QWORD *)(v61 + 32) )
            break;
        }
      }
    }
    if ( v62 == 0 )
      break;
    if ( *(_BYTE *)(v62 + 80) == 0 )
      v18 = v39;
  }
  while ( 1 )
  {
    v115 = ((__int64 (*)(void))unk_2D83BE0)();
    v116 = v115;
    if ( v117 != 1 )
      goto LABEL_107;
    v118 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v115);
    a21 = v118;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a22,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
    if ( v118 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v118);
LABEL_107:
      ((void (__fastcall *)(__int64 *))unk_296CFC8)(&a21);
      v119 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v116);
      v120 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v119);
      return GrahamVR_Bots_GrahamVRKill__PlaySound(v120, v121, v122);
    }
LABEL_50:
    if ( v18 != 0 )
    {
      v64 = *(_DWORD *)(v18 + 132);
      v65 = *(_QWORD *)(v18 + 124);
      *(_BYTE *)(v18 + 137) = 1;
      v66 = (_DWORD *)(v20 + 100);
      *(_DWORD *)(v20 + 172) = v64;
      v67 = (_DWORD *)(v20 + 104);
      *(_QWORD *)(v20 + 164) = v65;
      v68 = (float *)(v20 + 108);
    }
    else if ( LODWORD(a19) == 1 )
    {
      v69 = *(_DWORD *)(v20 + 108);
      v70 = *(unsigned __int8 *)(v22 + 991);
      *(_QWORD *)(v20 + 164) = *(_QWORD *)(v20 + 100);
      *(_DWORD *)(v20 + 172) = v69;
      if ( v70 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        *(_BYTE *)(v22 + 991) = 1;
      }
      v66 = *(_DWORD **)(*a2 + 184LL);
      v67 = v66 + 1;
      v68 = (float *)(v66 + 2);
    }
    else
    {
      v71 = *(_DWORD *)(v20 + 96);
      v68 = (float *)(v20 + 120);
      *(_QWORD *)(v20 + 164) = *(_QWORD *)(v20 + 88);
      v66 = (_DWORD *)(v20 + 112);
      *(_DWORD *)(v20 + 172) = v71;
      v67 = (_DWORD *)(v20 + 116);
    }
    v23 = *(_QWORD *)(v20 + 80);
    if ( v23 == 0 )
      goto LABEL_97;
    LODWORD(v63) = *v66;
    v72 = *v68;
    v126 = v63;
    LODWORD(v63) = *v67;
    a19 = v63;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v23, 0);
    v74 = v73;
    v76.n64_u32[1] = v75;
    v77.n64_u64[0] = *(unsigned __int64 *)(v20 + 164);
    v78 = v72 - *(float *)(v20 + 172);
    v79.n64_u64[0] = vsub_f32((float32x2_t)__PAIR64__(LODWORD(a19), LODWORD(v126)), v77).n64_u64[0];
    if ( byte_6E343E2[0] == 0 )
    {
      v123 = v76.n64_u64[0];
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v76.n64_u64[0] = v123;
      byte_6E343E2[0] = 1;
    }
    v80.n64_u64[0] = vmul_f32(v76, v79).n64_u64[0];
    v81 = v74 * v78;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v82 = vaddv_f32(vmul_f32(v80, v80)) + (float)(v81 * v81);
    v83 = 0.1;
    v77.n64_f32[0] = sqrtf(v82);
    if ( v77.n64_f32[0] >= 0.1 )
      v83 = v77.n64_f32[0];
    *(float *)(v20 + 188) = v83;
    if ( v82 <= 0.000001 )
    {
      if ( byte_6E3446D[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E3446D[2] = 1;
      }
      v86 = *(_QWORD *)(*a2 + 184LL);
      v85.n64_u64[0] = *(unsigned __int64 *)(v86 + 36);
      v84 = *(float *)(v86 + 44);
    }
    else
    {
      if ( byte_6E3446D[0] == 0 )
      {
        v124 = v77.n64_u64[0];
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v77.n64_u64[0] = v124;
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        v125 = v77.n64_u64[0];
        ((void (*)(void))unk_2D83AB4)();
        v77.n64_u64[0] = v125;
      }
      if ( v77.n64_f32[0] <= 0.00001 )
      {
        if ( *(_BYTE *)(v22 + 991) == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          *(_BYTE *)(v22 + 991) = 1;
        }
        v87 = *(_QWORD *)(*a2 + 184LL);
        v85.n64_u64[0] = *(unsigned __int64 *)v87;
        v84 = *(float *)(v87 + 8);
      }
      else
      {
        v84 = v81 / v77.n64_f32[0];
        v85.n64_u64[0] = vdiv_f32(v80, vdup_lane_s32(v77, 0)).n64_u64[0];
      }
    }
    v23 = *(_QWORD *)(v20 + 80);
    *(float32x2_t *)(v20 + 176) = v85;
    *(float *)(v20 + 184) = v84;
    if ( v23 == 0 )
      goto LABEL_97;
    v88 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
    v23 = *(_QWORD *)(v20 + 80);
    *(float *)(v20 + 248) = v88;
    *(_DWORD *)(v20 + 252) = v89;
    *(_DWORD *)(v20 + 256) = v90;
    if ( v23 == 0 )
      goto LABEL_97;
    v91 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
    v23 = *(_QWORD *)(v20 + 80);
    *(float *)(v20 + 216) = v91;
    *(_DWORD *)(v20 + 220) = v92;
    *(_DWORD *)(v20 + 224) = v93;
    *(_DWORD *)(v20 + 228) = v94;
    *(float *)(v20 + 232) = v91;
    *(_DWORD *)(v20 + 236) = v92;
    *(_DWORD *)(v20 + 240) = v93;
    *(_DWORD *)(v20 + 244) = v94;
    if ( v23 == 0 )
      goto LABEL_97;
    v95 = ((float (__fastcall *)(__int64, _QWORD, long double, long double, float))UnityEngine_Transform__TransformPoint)(
            v23,
            0,
            v126,
            a19,
            v72);
    v96 = *(unsigned __int8 *)(v22 + 991);
    *(float *)(v20 + 192) = v95;
    *(_DWORD *)(v20 + 196) = v97;
    *(_DWORD *)(v20 + 200) = v98;
    if ( v96 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      *(_BYTE *)(v22 + 991) = 1;
    }
    v23 = *(_QWORD *)(v20 + 24);
    v99 = *(_QWORD *)(*a2 + 184LL);
    v100 = *(_DWORD *)(v99 + 8);
    *(_QWORD *)(v20 + 204) = *(_QWORD *)v99;
    *(_DWORD *)(v20 + 212) = v100;
    if ( v23 == 0 )
      goto LABEL_97;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
    v23 = *(_QWORD *)(v20 + 24);
    if ( v23 == 0 )
      goto LABEL_97;
    v104 = v101;
    v105 = v102;
    v106 = v103;
    v107 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v23, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v107, 0, 0);
    if ( (result & 1) == 0 )
      break;
    v23 = *(_QWORD *)(v20 + 24);
    if ( v23 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v23, 0);
      if ( v23 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
        result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
        goto LABEL_93;
      }
    }
LABEL_97:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_98:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_99:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_100:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
LABEL_101:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_102:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_103:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v52);
  }
  if ( byte_6E343E6[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v111 = *(float **)(*a2 + 184LL);
  v108 = v111[6];
  v109 = v111[7];
  v110 = v111[8];
LABEL_93:
  v112 = *(unsigned __int8 *)(v22 + 991);
  *(float *)(v20 + 260) = v104 + (float)(v108 * 0.2);
  *(float *)(v20 + 264) = v105 + (float)(v109 * 0.2);
  *(float *)(v20 + 268) = v106 + (float)(v110 * 0.2);
  if ( v112 == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    *(_BYTE *)(v22 + 991) = 1;
  }
  v113 = *(_QWORD *)(*a2 + 184LL);
  v114 = *(_DWORD *)(v113 + 8);
  *(_QWORD *)(v20 + 272) = *(_QWORD *)v113;
  *(_DWORD *)(v20 + 280) = v114;
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private void PlaySound(AudioClip clip, float pitch)
// RVA 0x30AA63C-0x30AA71C
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__PlaySound(__int64 a1, __int64 a2, float a3)
{
  __int64 result; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3513C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3513C = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
    if ( (result & 1) == 0 )
    {
      v8 = *(_QWORD *)(a1 + 80);
      if ( v8 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v8, 0, a3);
        if ( *(_QWORD *)(a1 + 80) != 0 )
          JUMPOUT(0x6297488);
      }
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRKill_Body__Hit(v9);
    }
  }
  return result;
}


// ===== GrahamVRKill.Body :: public void Hit(Vector3 push)
// RVA 0x30AA71C-0x30AAFC0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Hit(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        _QWORD *a21,
        __int128 *a22,
        __int64 a23,
        __int128 a24,
        __int64 a25,
        __int128 a26,
        __int128 a27,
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
        __int64 a39)
{
  _QWORD *v39; // x21
  __int64 v42; // x8
  __int64 v43; // x20
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 *v46; // x8
  int v47; // w9
  __int64 v48; // x20
  float v49; // s11
  float32x2_t v50; // d12
  unsigned __int64 v51; // d0
  float32x2_t v52; // d0
  __int64 v58; // x0
  unsigned __int32 v59; // s1
  float v60; // s2
  float v61; // s12
  float32x2_t v62; // d11
  float v63; // s10
  float32x2_t v64; // d13
  __int64 v66; // x25
  float32x2_t v67; // d9
  float v68; // s15
  float32x2_t v69; // d0
  unsigned __int32 v70; // s1
  float v71; // s2
  float v72; // s1
  float v73; // s15
  unsigned __int64 v74; // d0
  float32x2_t v75; // d9
  float32x2_t v76; // d0
  unsigned __int32 v77; // s1
  float v78; // s2
  __int64 v79; // x0
  __int64 v80; // x21
  int v81; // w1
  __int64 v82; // x25
  __int64 v83; // x8
  unsigned __int64 v84; // x26
  __int64 v85; // x8
  __int64 v86; // x22
  float v87; // s2
  __int64 v88; // x8
  __int64 v89; // x8
  __int64 v90; // x0
  __int64 v91; // x8
  float v92; // s8
  float v93; // s1
  float v94; // s9
  float v95; // s2
  float v96; // s10
  float v97; // s0
  __int64 result; // x0
  float v99; // s12
  float v100; // s1
  float v101; // s10
  float v102; // s2
  float v103; // s11
  float v104; // s9
  float v105; // s1
  float v106; // s3
  float v107; // s1
  float v108; // s2
  float v109; // s14
  float v110; // s8
  float v111; // s13
  float v112; // s13
  float v113; // s0
  float v114; // s13
  float v115; // s11
  float v116; // s10
  float v117; // s8
  float v118; // s15
  float v119; // s12
  float v120; // s8
  float *v121; // x8
  float v122; // s8
  float *v123; // x8
  __int64 v124; // x8
  __int64 v125; // x20
  float v126; // s9
  float v127; // s10
  float v128; // s11
  __int64 v129; // x8
  __int64 v130; // x8
  __int64 v131; // x20
  __int64 v132; // x8
  __int64 v133; // x8
  __int64 v134; // x19
  int v135; // s1
  float v136; // s2
  float v137; // s10
  long double v138; // q0
  float v139; // s11
  float v140; // s1
  float v141; // s12
  float v142; // s2
  float v143; // s13
  float v144; // s14
  __int64 v145; // x0
  __int64 v146; // x0
  __int64 v147; // x1
  float v148; // [xsp+10h] [xbp+10h]

  if ( (unk_6E35150 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35150 = 1;
  }
  v42 = *(_QWORD *)(a1 + 16);
  a24 = 0u;
  a25 = 0;
  *(__int128 *)((char *)&a27 + 12) = 0u;
  a26 = 0u;
  a27 = 0u;
  if ( v42 == 0 )
    goto LABEL_89;
  v43 = *(_QWORD *)(v42 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v44 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v43, 0, 0);
  v45 = *(_QWORD *)(a1 + 16);
  if ( (v44 & 1) != 0 )
  {
    if ( v45 == 0 )
      goto LABEL_89;
    v46 = (__int64 *)(v45 + 96);
  }
  else
  {
    if ( v45 == 0 )
      goto LABEL_89;
    v46 = (__int64 *)(v45 + 80);
  }
  v47 = *(unsigned __int8 *)(a1 + 152);
  v48 = *v46;
  *((float *)&a39 + 1) = a4;
  if ( v47 != 0 )
  {
    v49 = *(float *)(a1 + 280);
    v50.n64_u64[0] = *(unsigned __int64 *)(a1 + 272);
    v51 = vadd_f32(
            vmul_f32((float32x2_t)__PAIR64__(LODWORD(a3), LODWORD(a2)), vdup_n_s32(0x3F333333u)),
            *(float32x2_t *)(a1 + 204)).n64_u64[0];
    *(float *)(a1 + 212) = (float)(a4 * 0.7) + *(float *)(a1 + 212);
    *(_QWORD *)(a1 + 204) = v51;
    v52.n64_f32[0] = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
    __asm { FMOV            V8.2S, #1.5 }
    v58 = *(_QWORD *)(a1 + 136);
    v52.n64_u32[1] = v59;
    *(float *)(a1 + 280) = v49 + (float)((float)(a4 * 0.8) + (float)(v60 * 1.5));
    *(float32x2_t *)(a1 + 272) = vadd_f32(
                                   v50,
                                   vadd_f32(
                                     vmul_f32(
                                       (float32x2_t)__PAIR64__(LODWORD(a3), LODWORD(a2)),
                                       vdup_n_s32(0x3F4CCCCDu)),
                                     vmul_f32(v52, _D8)));
    if ( v58 == 0 )
      goto LABEL_89;
    v39 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__;
    ((void (__fastcall *)(_QWORD **__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a21,
      v58,
      M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__GetEnumerator__);
    a24 = *(_OWORD *)&a21;
    v61 = a4 * 0.9;
    v62.n64_u64[0] = vmul_f32((float32x2_t)__PAIR64__(LODWORD(a3), LODWORD(a2)), vdup_n_s32(0x3F19999Au)).n64_u64[0];
    a25 = a23;
    v63 = a4 * 0.6;
    v64.n64_u64[0] = vmul_f32((float32x2_t)__PAIR64__(LODWORD(a3), LODWORD(a2)), vdup_n_s32(0x3F666666u)).n64_u64[0];
    __asm { FMOV            V14.2S, #2.5 }
    a21 = nullptr;
    a22 = &a24;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a24,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a24,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
        a4 = *((float *)&a39 + 1);
        goto LABEL_52;
      }
      v66 = a25;
      if ( a25 == 0 )
        break;
      v67.n64_u64[0] = *(unsigned __int64 *)(a25 + 100);
      v68 = *(float *)(a25 + 108);
      v69.n64_f32[0] = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
      v69.n64_u32[1] = v70;
      v72 = v68 + (float)(v63 + (float)(v71 * 1.5));
      v73 = *(float *)(v66 + 120);
      v74 = vadd_f32(v67, vadd_f32(v62, vmul_f32(v69, _D8))).n64_u64[0];
      v75.n64_u64[0] = *(unsigned __int64 *)(v66 + 112);
      *(float *)(v66 + 108) = v72;
      *(_QWORD *)(v66 + 100) = v74;
      v76.n64_f32[0] = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
      v76.n64_u32[1] = v77;
      *(float *)(v66 + 120) = v73 + (float)(v61 + (float)(v78 * 2.5));
      *(float32x2_t *)(v66 + 112) = vadd_f32(v75, vadd_f32(v64, vmul_f32(v76, _D14)));
    }
    v79 = ((__int64 (*)(void))unk_2D83BE0)();
    v80 = v79;
    if ( v81 != 1 )
      goto LABEL_92;
    v39 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v79);
    a21 = v39;
    ((void (*)(void))__cxa_end_catch)();
    v44 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            a22,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
    if ( v39 != nullptr )
    {
LABEL_91:
      v80 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(v39);
LABEL_92:
      ((void (__fastcall *)(_QWORD **))unk_296CFC8)(&a21);
      v145 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v80);
      v146 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v145);
      return GrahamVR_Bots_GrahamVRKill_Body__Tear(v146, v147);
    }
    a4 = *((float *)&a39 + 1);
  }
  v82 = *(_QWORD *)(a1 + 40);
  if ( v82 == 0 )
    goto LABEL_89;
  v83 = *(_QWORD *)(v82 + 24);
  if ( (int)v83 >= 1 )
  {
    v84 = 0;
    while ( v84 < (unsigned int)v83 )
    {
      v39 = *(_QWORD **)(v82 + 32 + 8 * v84);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v44 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v39, 0, 0);
      if ( (v44 & 1) == 0 )
      {
        if ( v39 == nullptr )
          goto LABEL_89;
        v44 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v39, 0);
        if ( (v44 & 1) == 0 )
        {
          v85 = *(_QWORD *)(a1 + 16);
          if ( v85 == 0 )
            goto LABEL_89;
          v86 = *(_QWORD *)(v85 + 80);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Object__op_Equality)(v39, v86, 0) & 1) != 0 )
            v87 = 0.6;
          else
            v87 = 1.0;
          v44 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
                  v39,
                  2,
                  0,
                  a2 * v87,
                  a3 * v87,
                  a4 * v87);
        }
      }
      LODWORD(v83) = *(_DWORD *)(v82 + 24);
      if ( (__int64)++v84 >= (int)v83 )
        goto LABEL_38;
    }
    goto LABEL_90;
  }
LABEL_38:
  v88 = *(_QWORD *)(a1 + 16);
  if ( v88 == 0 )
  {
LABEL_89:
    v44 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_90:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v44);
    goto LABEL_91;
  }
  v39 = *(_QWORD **)(v88 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v39, 0, 0) & 1) != 0 )
  {
    v89 = *(_QWORD *)(a1 + 16);
    if ( v89 == 0 )
      goto LABEL_89;
    v90 = *(_QWORD *)(v89 + 96);
    if ( v90 == 0 )
      goto LABEL_89;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v90, 0) & 1) == 0 )
    {
      v91 = *(_QWORD *)(a1 + 16);
      if ( v91 == 0 )
        goto LABEL_89;
      v39 = *(_QWORD **)(v91 + 96);
      v92 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_onUnitSphere)(0);
      v94 = v93;
      v96 = v95;
      if ( byte_6E343E2[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v39 == nullptr )
        goto LABEL_89;
      v97 = fminf(sqrtf((float)(a4 * a4) + (float)((float)(a2 * a2) + (float)(a3 * a3))) * 0.25, 2.0);
      ((void (__fastcall *)(_QWORD *, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddTorque)(
        v39,
        2,
        0,
        v97 * v92,
        v97 * v94,
        v97 * v96);
    }
  }
LABEL_52:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v48, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( v48 != 0 )
    {
      v99 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v48, 0);
      v101 = v100;
      v103 = v102;
      v104 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
      v106 = v105;
      v107 = a4 * a4;
      v109 = v108;
      v110 = v107 + (float)((float)(a2 * a2) + (float)(a3 * a3));
      if ( v110 <= 0.01 )
      {
        v114 = v103;
        v115 = v101;
        v116 = v99;
        if ( byte_6E343E6[0] == 0 )
        {
          v120 = v106;
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          v106 = v120;
          byte_6E343E6[0] = 1;
        }
        v121 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v118 = v121[6];
        v117 = v121[7];
        v119 = v121[8];
      }
      else
      {
        if ( byte_6E3446D[0] == 0 )
        {
          v111 = v106;
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          v106 = v111;
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        {
          v112 = v106;
          ((void (*)(void))unk_2D83AB4)();
          v106 = v112;
        }
        v113 = sqrtf(v110);
        v114 = v103;
        v115 = v101;
        v116 = v99;
        if ( v113 <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            v122 = v106;
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            v106 = v122;
            byte_6E343DF[0] = 1;
          }
          v123 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v118 = *v123;
          v117 = v123[1];
          v119 = v123[2];
        }
        else
        {
          v117 = a3 / v113;
          v118 = a2 / v113;
          v119 = *((float *)&a39 + 1) / v113;
        }
      }
      v124 = *(_QWORD *)(a1 + 16);
      if ( v124 != 0 )
      {
        v39 = &M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        v125 = *(_QWORD *)(v124 + 336);
        v126 = v116 + (float)(v104 * 0.15);
        v127 = v115 + (float)(v106 * 0.15);
        v128 = v114 + (float)(v109 * 0.15);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreFX__Burst(28, v125, 0, v126, v127, v114 + (float)(v109 * 0.15), v118, v117, v119, 0.9);
        v129 = *(_QWORD *)(a1 + 16);
        if ( v129 != 0 )
        {
          GrahamVR_GrahamVRGoreFX__Meat(1, *(_QWORD *)(v129 + 336), 0);
          v130 = *(_QWORD *)(a1 + 16);
          if ( v130 != 0 )
          {
            v131 = *(_QWORD *)(v130 + 32);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v131, 0, 0) & 1) == 0 )
              goto LABEL_82;
            v132 = *(_QWORD *)(a1 + 16);
            if ( v132 != 0 )
            {
              v133 = *(_QWORD *)(v132 + 32);
              if ( v133 != 0 )
              {
                v134 = *(_QWORD *)(v133 + 192);
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_GrahamVRGoreFX__Sound(v134, 0, v126, v127, v128, 0.7, 0.08, 14.0);
LABEL_82:
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                result = GrahamVR_GrahamVRGoreFX__Floor(&a26, 0, v126, v127, v128);
                if ( (result & 1) != 0 )
                {
                  v148 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a26, 0);
                  LODWORD(a39) = v135;
                  v137 = v136;
                  v138 = ((long double (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a26, 0);
                  v139 = *(float *)&v138;
                  v141 = v140;
                  v143 = v142;
                  v144 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.35, 0.7);
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  return GrahamVR_GrahamVRGoreFX__Decal(0, 0, v148, *(float *)&a39, v137, v139, v141, v143, v144);
                }
                return result;
              }
            }
          }
        }
      }
    }
    goto LABEL_89;
  }
  return result;
}


// ===== GrahamVRKill.Body :: public void Tear(int index, Vector3 push)
// RVA 0x30AAFC0-0x30AB584
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Tear(
        __int64 result,
        unsigned int a2,
        long double a3,
        long double a4,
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
        float a19,
        long double a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int128 *a27,
        __int64 a28,
        __int128 a29,
        __int64 a30,
        __int128 a31,
        __int64 a32)
{
  __int64 v29; // x19
  __int64 v30; // x8
  __int64 v31; // x20
  __int64 v32; // x0
  long double v33; // q0
  __int64 v34; // x8
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x25
  __int64 v39; // x21
  __int64 v40; // x22
  long double v41; // q0
  __int64 v42; // x0
  __int64 v43; // x21
  int v44; // w1
  __int64 v45; // x0
  __int64 v46; // x22
  __int64 v47; // x8
  unsigned __int64 v48; // x23
  long double v49; // q0
  float32x2_t v50; // d1
  float32x2_t v56; // d9
  float v57; // s10
  __int64 v58; // x21
  long double v59; // q2
  long double v60; // q0
  unsigned __int64 v61; // d0
  unsigned __int64 v62; // d2
  float v63; // s3
  __int64 v64; // x8
  __int64 v65; // x20
  __int64 v66; // x8
  __int64 v67; // x0
  __int64 v68; // x8
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  long double v72; // [xsp+0h] [xbp+0h]

  v29 = result;
  if ( (unk_6E35151 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__GetEnumerator__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35151 = 1;
  }
  a31 = 0u;
  a32 = 0;
  a29 = 0u;
  a30 = 0;
  if ( (a2 & 0x80000000) == 0 )
  {
    v30 = *(_QWORD *)(v29 + 48);
    if ( v30 != 0 )
    {
      if ( *(_DWORD *)(v30 + 24) <= (signed int)a2 )
        return result;
      v31 = *(_QWORD *)(v30 + 8LL * a2 + 32);
      if ( v31 == 0 || *(_BYTE *)(v31 + 80) != 0 )
        return result;
      v32 = *(_QWORD *)(v29 + 136);
      if ( v32 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a26,
          v32,
          M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__GetEnumerator__);
        a31 = *(_OWORD *)&a26;
        a32 = a28;
        a26 = 0;
        a27 = &a31;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a31,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__)
               & 1) != 0 )
        {
          if ( a32 == 0 )
          {
            v37 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_30:
            v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
            v43 = v42;
            if ( v44 != 1 )
              goto LABEL_65;
            a26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
            ((void (*)(void))__cxa_end_catch)();
            goto LABEL_32;
          }
          if ( *(_QWORD *)(a32 + 16) == v31 && *(_BYTE *)(a32 + 137) != 0 )
            GrahamVR_Bots_GrahamVRKill_Body__LetGo(v29);
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a31,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v34 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        *(_QWORD *)&v33 = *(_QWORD *)v34;
        a20 = v33;
        a19 = *(float *)(v34 + 8);
        if ( *(_BYTE *)(v29 + 152) != 0 )
        {
          v35 = *(_QWORD *)(v31 + 24);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0) & 1) != 0 )
          {
            v36 = *(_QWORD *)(v29 + 288);
            if ( v36 == 0 )
              goto LABEL_63;
            ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
              &a26,
              v36,
              M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__GetEnumerator__);
            a29 = *(_OWORD *)&a26;
            a30 = a28;
            a26 = 0;
            a27 = &a29;
            while ( 1 )
            {
              v37 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                      &a29,
                      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__MoveNext__);
              if ( (v37 & 1) == 0 )
                break;
              v38 = a30;
              if ( a30 == 0 )
                goto LABEL_30;
              v39 = *(_QWORD *)(a30 + 16);
              v40 = *(_QWORD *)(v31 + 24);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v39, v40, 0) & 1) != 0 )
              {
                *(_QWORD *)&v41 = *(_QWORD *)(v38 + 40);
                a20 = v41;
                a19 = *(float *)(v38 + 48);
              }
            }
LABEL_32:
            ((void (__fastcall *)(__int64 *))unk_296D028)(&a26);
          }
        }
        v45 = *(_QWORD *)(v29 + 16);
        if ( v45 == 0 )
          goto LABEL_63;
        GrahamVR_GrahamVRGoreRagdoll__ForceSever(v45, v31, 1, 0);
        result = GrahamVR_Bots_GrahamVRKill_Body__DropFromGrip(v29, *(_QWORD *)(v31 + 32));
        v46 = *(_QWORD *)(v31 + 32);
        if ( v46 != 0 )
        {
          v47 = *(_QWORD *)(v46 + 24);
          if ( (int)v47 >= 1 )
          {
            v48 = 0;
            v49 = a20;
            v50.n64_u64[0] = vmul_f32(*(float32x2_t *)&v49, *(float32x2_t *)&v49).n64_u64[0];
            *(float *)&v49 = a19;
            *(float32x2_t *)&v49 = vmul_f32(*(float32x2_t *)&v49, *(float32x2_t *)&v49);
            __asm { FMOV            V2.2S, #6.0 }
            *(float32x2_t *)&v49 = vadd_f32(*(float32x2_t *)&v49, vadd_f32(vdup_lane_s32(*(int32x2_t *)&v49, 1), v50));
            v72 = v49;
            *(float *)&v49 = sqrtf(*(float *)&v49);
            v56.n64_u64[0] = vmul_f32(vdiv_f32(*(float32x2_t *)&a20, vdup_lane_s32(*(int32x2_t *)&v49, 0)), _D2).n64_u64[0];
            v57 = (float)(a19 / *(float *)&v49) * 6.0;
            while ( v48 < (unsigned int)v47 )
            {
              v58 = *(_QWORD *)(v46 + 32 + 8 * v48);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v58, 0, 0);
              if ( (result & 1) != 0 )
              {
                if ( v58 == 0 )
                  goto LABEL_63;
                result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v58, 0);
                if ( (result & 1) == 0 )
                {
                  if ( byte_6E3446D[5] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                    byte_6E3446D[5] = 1;
                  }
                  *(float *)&v59 = a19;
                  v60 = a20;
                  if ( *(float *)&v72 > 36.0 )
                  {
                    *(float *)&v59 = v57;
                    *(float32x2_t *)&v60 = v56;
                    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                    {
                      ((void (__fastcall *)(double, long double, float))unk_2D83AB4)(v56.n64_f64[0], v72, v57);
                      *(float *)&v59 = v57;
                      *(float32x2_t *)&v60 = v56;
                    }
                  }
                  ((void (__fastcall *)(__int64, _QWORD, long double, float, long double))UnityEngine_Rigidbody__set_linearVelocity)(
                    v58,
                    0,
                    v60,
                    *((float *)&v60 + 1),
                    v59);
                  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, long double, long double, float))UnityEngine_Rigidbody__AddForce)(
                             v58,
                             2,
                             0,
                             a3,
                             a4,
                             a5);
                }
              }
              LODWORD(v47) = *(_DWORD *)(v46 + 24);
              if ( (__int64)++v48 >= (int)v47 )
                goto LABEL_50;
            }
            goto LABEL_64;
          }
        }
LABEL_50:
        if ( *(_BYTE *)(v29 + 152) != 0 )
        {
          v61 = vadd_f32(
                  *(float32x2_t *)(v29 + 272),
                  vmul_f32((float32x2_t)__PAIR64__(LODWORD(a4), LODWORD(a3)), (float32x2_t)0xBF000000BF000000LL)).n64_u64[0];
          v62 = vadd_f32(
                  *(float32x2_t *)(v29 + 204),
                  vmul_f32((float32x2_t)__PAIR64__(LODWORD(a4), LODWORD(a3)), vdup_n_s32(0xBF19999A))).n64_u64[0];
          v63 = *(float *)(v29 + 280) + (float)(a5 * -0.5);
          *(float *)(v29 + 212) = *(float *)(v29 + 212) + (float)(a5 * -0.6);
          *(_QWORD *)(v29 + 272) = v61;
          *(_QWORD *)(v29 + 204) = v62;
          *(float *)(v29 + 280) = v63;
          return result;
        }
        v64 = *(_QWORD *)(v29 + 16);
        if ( v64 != 0 )
        {
          v65 = *(_QWORD *)(v64 + 96);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v65, 0, 0);
          if ( (result & 1) == 0 )
            return result;
          v66 = *(_QWORD *)(v29 + 16);
          if ( v66 != 0 )
          {
            v67 = *(_QWORD *)(v66 + 96);
            if ( v67 != 0 )
            {
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v67, 0);
              if ( (result & 1) != 0 )
                return result;
              v68 = *(_QWORD *)(v29 + 16);
              if ( v68 != 0 )
              {
                v69 = *(_QWORD *)(v68 + 96);
                if ( v69 != 0 )
                  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
                           v69,
                           2,
                           0,
                           *(float *)&a3 * -0.25,
                           *(float *)&a4 * -0.25,
                           a5 * -0.25);
              }
            }
          }
        }
      }
    }
LABEL_63:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_64:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_65:
    ((void (__fastcall *)(__int64 *))unk_296D028)(&a26);
    v70 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v43);
    v71 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v70);
    return GrahamVR_Bots_GrahamVRKill_Body__SplitInHalf(v71);
  }
  return result;
}


// ===== GrahamVRKill.Body :: public void SplitInHalf(Vector3 push)
// RVA 0x30AB584-0x30AB5F8
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__SplitInHalf(
        __int64 result,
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        _QWORD *a21,
        __int128 *a22,
        __int64 a23,
        __int128 a24,
        __int64 a25,
        __int128 a26,
        __int128 a27,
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
        __int64 a39)
{
  __int64 v39; // x8
  __int64 v42; // x19
  __int64 v44; // x0
  __int64 v45; // x1
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x0

  v39 = *(_QWORD *)(result + 16);
  if ( v39 == 0 )
    goto LABEL_5;
  if ( *(_BYTE *)(v39 + 276) != 0 )
    return result;
  v42 = result;
  GrahamVR_Bots_GrahamVRKill_Body__LetGo(result);
  v44 = *(_QWORD *)(v42 + 16);
  if ( v44 != 0 )
  {
    GrahamVR_GrahamVRGoreRagdoll__ForceSplitTorso(v44, 0);
    return GrahamVR_Bots_GrahamVRKill_Body__Hit(
             v42,
             a2,
             a3,
             a4,
             v45,
             v46,
             v47,
             v48,
             v49,
             v50,
             v51,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39);
  }
  else
  {
LABEL_5:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRKill_Body__RipHeadOff(v52);
  }
}


// ===== GrahamVRKill.Body :: public void RipHeadOff(Vector3 push)
// RVA 0x30AB5F8-0x30AB77C
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__RipHeadOff(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        _QWORD *a21,
        __int128 *a22,
        __int64 a23,
        __int128 a24,
        __int64 a25,
        __int128 a26,
        __int128 a27,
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
        __int64 a39)
{
  __int64 v43; // x8
  __int64 v44; // x8
  float v45; // s0
  float v46; // s1
  __int64 v47; // x0
  float v48; // s2
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x8
  __int64 v53; // x21
  __int64 v54; // x8
  unsigned __int64 v55; // x22
  float v56; // s11
  __int64 v57; // x20
  __int64 v59; // x0

  if ( (unk_6E35152 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35152 = 1;
  }
  v43 = *(_QWORD *)(a1 + 16);
  if ( v43 == 0 )
    goto LABEL_23;
  v44 = *(_QWORD *)(v43 + 72);
  if ( v44 == 0 || *(_BYTE *)(v44 + 80) != 0 )
  {
    v45 = a9;
    v46 = a10;
    v47 = a1;
    v48 = a11;
    return GrahamVR_Bots_GrahamVRKill_Body__Hit(
             v47,
             v45,
             v46,
             v48,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39);
  }
  GrahamVR_Bots_GrahamVRKill_Body__LetGo(a1);
  v49 = *(_QWORD *)(a1 + 16);
  if ( v49 != 0
    && (v50 = GrahamVR_GrahamVRGoreRagdoll__ForceSever(v49, *(_QWORD *)(v49 + 72), 1, 0),
        (v51 = *(_QWORD *)(a1 + 16)) != 0)
    && (v52 = *(_QWORD *)(v51 + 72)) != 0 )
  {
    v53 = *(_QWORD *)(v52 + 32);
    if ( v53 == 0 || (int)(v54 = *(_QWORD *)(v53 + 24)) < 1 )
    {
LABEL_21:
      v47 = a1;
      v45 = a9 * 0.5;
      v46 = a10 * 0.5;
      v48 = a11 * 0.5;
      return GrahamVR_Bots_GrahamVRKill_Body__Hit(
               v47,
               v45,
               v46,
               v48,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a12,
               a13,
               a14,
               a15,
               a16,
               a17,
               a18,
               a19,
               a20,
               a21,
               a22,
               a23,
               a24,
               a25,
               a26,
               a27,
               a28,
               a29,
               a30,
               a31,
               a32,
               a33,
               a34,
               a35,
               a36,
               a37,
               a38,
               a39);
    }
    v55 = 0;
    v56 = fabsf(a10) * 0.4;
    while ( v55 < (unsigned int)v54 )
    {
      v57 = *(_QWORD *)(v53 + 32 + 8 * v55);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v57, 0, 0);
      if ( (v50 & 1) != 0 )
      {
        if ( v57 == 0 )
          goto LABEL_23;
        v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v57, 0);
        if ( (v50 & 1) == 0 )
          v50 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
                  v57,
                  2,
                  0,
                  a9,
                  v56,
                  a11);
      }
      LODWORD(v54) = *(_DWORD *)(v53 + 24);
      if ( (__int64)++v55 >= (int)v54 )
        goto LABEL_21;
    }
  }
  else
  {
LABEL_23:
    v50 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v50);
  return GrahamVR_Bots_GrahamVRKill_Body__Release(v59);
}


// ===== GrahamVRKill.Body :: public void Release(Vector3 push)
// RVA 0x30AB77C-0x30AB840
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Release(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        _QWORD *a21,
        __int128 *a22,
        __int64 a23,
        __int128 a24,
        __int64 a25,
        __int128 a26,
        __int128 a27,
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
        __int64 a39)
{
  __int64 result; // x0
  __int64 v44; // x1
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  float *v51; // x8

  result = GrahamVR_Bots_GrahamVRKill_Body__LetGo(a1);
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v51 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(a4 - v51[2]) * (float)(a4 - v51[2]))
             + (float)((float)((float)(a2 - *v51) * (float)(a2 - *v51))
                     + (float)((float)(a3 - v51[1]) * (float)(a3 - v51[1])))) >= 1.0e-10 )
    return GrahamVR_Bots_GrahamVRKill_Body__Hit(
             a1,
             a2,
             a3,
             a4,
             v44,
             v45,
             v46,
             v47,
             v48,
             v49,
             v50,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39);
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: private Pose RespawnPose()
// RVA 0x30AB840-0x30AB968
__int64 __usercall GrahamVR_Bots_GrahamVRKill__RespawnPose@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E3513D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3513D = 1;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
LABEL_11:
    *(_QWORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 24) = 0;
    *(_QWORD *)(a2 + 16) = 0;
    JUMPOUT(0x62FEFA8);
  }
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
    v6 = *(_QWORD *)(a1 + 64);
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v6, 0);
      goto LABEL_11;
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRKill__FindPlayer(v7);
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static GrahamVRNetworkPlayer FindPlayer(int actor)
// RVA 0x30AB968-0x30ABBF8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__FindPlayer(
        int a1,
        __int64 a2,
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
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E3513E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3513E = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v15 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v16 = **(_QWORD **)(v15 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
  v18 = 0;
  if ( a1 == -1 || (v17 & 1) != 0 )
    return v18;
  if ( v16 != 0 )
  {
    v17 = *(_QWORD *)(v16 + 128);
    if ( v17 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v17,
        M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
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
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__)
              & 1) == 0 )
          {
            v18 = 0;
LABEL_28:
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
            return v18;
          }
          v18 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) == 0 );
        if ( v18 == 0 )
          break;
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v18, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v18, 0);
          if ( v20 == 0 )
            goto LABEL_31;
          if ( *(_DWORD *)(v20 + 136) == a1 )
            goto LABEL_28;
        }
      }
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    }
  }
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v23 = v22;
  if ( v24 == 1 )
  {
    v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = v25;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    if ( v25 == 0 )
      return 0;
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
  }
  ((void (__fastcall *)(__int64 *))unk_296B2B0)(&a10);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return GrahamVR_Bots_GrahamVRKill__HideAvatar(v27);
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static List<Renderer> HideAvatar(GrahamVRNetworkPlayer player)
// RVA 0x30ABBF8-0x30ABDA4
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__HideAvatar(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  int v4; // w8
  __int64 v5; // x20
  unsigned int v6; // w23
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E3513F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Renderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3513F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Renderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Renderer___ctor__);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
    return v2;
  if ( a1 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
           a1,
           1,
           M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    if ( v3 != 0 )
    {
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
            goto LABEL_20;
          v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_forceRenderingOff)(
                 *(_QWORD *)(v7 + 32),
                 0);
          if ( (v3 & 1) == 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_forceRenderingOff)(v8, 1, 0);
            if ( v2 == 0 )
              goto LABEL_20;
            v9 = *(_QWORD *)(v2 + 16);
            v10 = M_Method_System_Collections_Generic_List_Renderer__Add__;
            ++*(_DWORD *)(v2 + 28);
            if ( v9 == 0 )
              goto LABEL_20;
            v11 = *(int *)(v2 + 24);
            if ( (unsigned int)v11 >= *(_DWORD *)(v9 + 24) )
            {
              v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                     v2,
                     v8,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 192LL) + 112LL));
            }
            else
            {
              v12 = v9 + 8 * v11;
              *(_DWORD *)(v2 + 24) = v11 + 1;
              *(_QWORD *)(v12 + 32) = v8;
              v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, v8);
            }
          }
          v4 = *(_DWORD *)(v5 + 24);
          if ( (int)++v6 >= v4 )
            return v2;
        }
        goto LABEL_21;
      }
      return v2;
    }
  }
LABEL_20:
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return GrahamVR_Bots_GrahamVRKill__ShowAvatar(v14);
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static void ShowAvatar(List<Renderer> hidden)
// RVA 0x30ABDA4-0x30ABF24
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__ShowAvatar(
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
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x20
  __int64 v16; // x19
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  int v20; // w1
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0

  v14 = (_QWORD *)&unk_6E35000;
  if ( (unk_6E35140 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35140 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( a1 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
        v16 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) == 0 );
      if ( v16 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_forceRenderingOff)(v16, 0, 0);
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  v19 = v18;
  if ( v20 != 1 )
    goto LABEL_17;
  v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
  a10 = v21;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v21 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_17:
    ((void (__fastcall *)(__int64 *))unk_296B400)(&a10);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
    v23 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v22);
    return GrahamVR_Bots_GrahamVRKill___ctor(v23);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRKill :: public void .ctor()
// RVA 0x30ABF24-0x30ABF48
void __fastcall GrahamVR_Bots_GrahamVRKill___ctor(_DWORD *a1)
{
  a1[18] = 1094713344;
  a1[14] = 1066611507;
  a1[38] = 1077936128;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Bots.GrahamVRKill :: private static void .cctor()
// RVA 0x30ABF48-0x30AC110
void GrahamVR_Bots_GrahamVRKill___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x19

  if ( (unk_6E35141 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__GrahamVRKill__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RaycastHit___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__C1D500EC078422615FA88469A79A4CCAAD4CA7ADBD1BFD50B410EF0C4F4B5120);
    unk_6E35141 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__GrahamVRKill__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_string__GrahamVRKill___ctor__);
  **(_QWORD **)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL), v0);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float____ctor)(
    v1,
    M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
  v2 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 8) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 8, v1);
  if ( unk_6E343E4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  v3 = M_UnityEngine_RaycastHit___TypeInfo;
  *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL) + 32LL) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v3, 16);
  v5 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL);
  *(_QWORD *)(v5 + 72) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 72, v4);
  v6 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v6,
    M_Field__PrivateImplementationDetails__C1D500EC078422615FA88469A79A4CCAAD4CA7ADBD1BFD50B410EF0C4F4B5120,
    0);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL) + 80LL) = v6;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRKill.Body :: public Transform get_Chest()
// RVA 0x30AC110-0x30AC1D0
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__get_Chest(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v7; // x0

  if ( (unk_6E35142 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35142 = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 96);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 16);
      if ( v5 != 0 && *(_QWORD *)(v5 + 96) != 0 )
        JUMPOUT(0x62ED7D0);
      goto LABEL_14;
    }
    return *(_QWORD *)(a1 + 24);
  }
LABEL_14:
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRKill_Body___ctor(v7);
}


// ===== GrahamVRKill.Body :: private void .ctor(GameObject go, GrahamVRGoreRagdoll rag)
// RVA 0x30AC1D0-0x30AD090
void __fastcall GrahamVR_Bots_GrahamVRKill_Body___ctor(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // x19
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x25
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 *v17; // x20
  __int64 v18; // x8
  __int64 v19; // x25
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x19
  __int64 v23; // x8
  unsigned __int64 v24; // x21
  __int64 v25; // x28
  __int64 v26; // x27
  __int64 v27; // x26
  int v28; // s1
  int v29; // s2
  int v30; // s1
  int v31; // s2
  int v32; // s3
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x10
  __int64 v36; // x0
  __int64 v37; // x22
  __int64 *v38; // x21
  __int64 v39; // x22
  _QWORD *v40; // x29
  float v41; // s8
  float v42; // s1
  float v43; // s9
  float v44; // s2
  float v45; // s10
  float v46; // s8
  float v47; // s1
  float v48; // s9
  float v49; // s2
  float v50; // s10
  float *v51; // x8
  __int64 v52; // x24
  float v53; // s0
  int v54; // s1
  int v55; // s2
  float v56; // s0
  __int64 v57; // x24
  int v58; // s1
  int v59; // s2
  long double v60; // q0
  float v61; // s1
  float v62; // s2
  float v63; // s0
  int v64; // s1
  int v65; // s2
  float v66; // s0
  float v67; // s1
  float v68; // s2
  float v69; // s11
  float v70; // s12
  float v71; // s13
  __int64 v72; // x24
  __int64 v73; // x28
  float v74; // s8
  float v75; // s9
  float v76; // s10
  float v77; // s11
  __int64 v78; // x25
  long double v79; // q0
  long double v80; // q1
  long double v81; // q2
  float v82; // s2
  __int64 v83; // x8
  float v84; // s0
  int v85; // s1
  int v86; // s2
  _DWORD *v87; // x8
  unsigned __int64 v88; // x22
  __int64 v89; // x8
  __int64 v90; // x25
  __int64 v91; // x8
  __int64 v92; // x23
  __int64 v93; // x8
  __int64 v94; // x23
  __int64 v95; // x8
  __int64 v96; // x8
  __int64 v97; // x26
  __int64 v98; // x8
  __int64 v99; // x23
  __int64 v100; // x27
  __int64 v101; // x27
  __int64 v102; // x8
  float v103; // s0
  float v104; // s1
  float v105; // s2
  float v106; // s8
  float v107; // s9
  float v108; // s10
  float v109; // s11
  float v110; // s1
  float v111; // s12
  float v112; // s2
  float v113; // s13
  float v114; // s15
  float v115; // s14
  float v116; // s8
  float v117; // s9
  float v118; // s0
  float v119; // s2
  float v120; // s10
  float v121; // s1
  float v122; // s11
  float v123; // s1
  float v124; // s12
  float v125; // s2
  float v126; // s10
  float v127; // s0
  float v128; // s1
  float v129; // s2
  float *v130; // x8
  float v131; // s11
  float v132; // s1
  float v133; // s12
  float v134; // s2
  float v135; // s13
  float v136; // s11
  _QWORD *v137; // x19
  __int64 v138; // x29
  __int64 v139; // x27
  __int64 v140; // x28
  long double v141; // q0
  long double v142; // q1
  long double v143; // q2
  _DWORD *v144; // x8
  int v145; // s1
  int v146; // s2
  long double v147; // q0
  long double v148; // q1
  long double v149; // q2
  float v150; // s11
  float v151; // s12
  float v152; // s13
  float v153; // s2
  float v154; // s0
  float v155; // s1
  float v156; // s3
  _DWORD *v157; // x8
  int v158; // s1
  int v159; // s2
  int v160; // s0
  int v161; // s1
  int v162; // s2
  __int64 v163; // x8
  __int64 v164; // x9
  __int64 v165; // x10
  __int64 v166; // x0
  __int64 v167; // x0
  __int64 v168; // x0
  __int64 *v169; // [xsp+8h] [xbp+8h]
  __int64 *v170; // [xsp+18h] [xbp+18h]
  float v171; // [xsp+18h] [xbp+18h]
  __int64 v172; // [xsp+20h] [xbp+20h]
  float v173; // [xsp+20h] [xbp+20h]
  _QWORD *v174; // [xsp+28h] [xbp+28h]

  if ( (unk_6E35143 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Body_Dangle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Rest__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Rest___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRKill_Body_Carried__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRKill_Body_Rest__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Body_Rest_TypeInfo);
    unk_6E35143 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRKill_Body_Rest__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Rest___ctor__);
  *(_QWORD *)(a1 + 72) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle___ctor__);
  *(_QWORD *)(a1 + 136) = v7;
  v169 = (__int64 *)(a1 + 136);
  ((void (*)(void))unk_2D838E4)();
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRKill_Body_Carried__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried___ctor__);
  *(_QWORD *)(a1 + 288) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v8);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a2);
  *(_QWORD *)(a1 + 16) = a3;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 16, a3);
  if ( a2 == 0 )
    goto LABEL_172;
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                           a2,
                           1,
                           M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody____0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo, 5);
  if ( a3 == nullptr )
    goto LABEL_172;
  v11 = v9;
  if ( v9 == 0 )
    goto LABEL_172;
  v12 = a3[5];
  if ( v12 != 0 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a3[5], *(_QWORD *)(*(_QWORD *)v9 + 64LL));
    if ( v9 == 0 )
      goto LABEL_174;
  }
  if ( *(_DWORD *)(v11 + 24) != 0 )
  {
    *(_QWORD *)(v11 + 32) = v12;
    v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, v12);
    v13 = a3[6];
    if ( v13 != 0 )
    {
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a3[6], *(_QWORD *)(*(_QWORD *)v11 + 64LL));
      if ( v9 == 0 )
        goto LABEL_174;
    }
    if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v11 + 40) = v13;
      v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 40, v13);
      v14 = a3[7];
      if ( v14 != 0 )
      {
        v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a3[7], *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v9 == 0 )
          goto LABEL_174;
      }
      if ( *(_DWORD *)(v11 + 24) > 2u )
      {
        *(_QWORD *)(v11 + 48) = v14;
        v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 48, v14);
        v15 = a3[8];
        if ( v15 != 0 )
        {
          v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a3[8], *(_QWORD *)(*(_QWORD *)v11 + 64LL));
          if ( v9 == 0 )
            goto LABEL_174;
        }
        if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v11 + 56) = v15;
          v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 56, v15);
          v16 = a3[9];
          if ( v16 != 0 )
          {
            v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a3[9], *(_QWORD *)(*(_QWORD *)v11 + 64LL));
            if ( v9 == 0 )
              goto LABEL_174;
          }
          if ( *(_DWORD *)(v11 + 24) > 4u )
          {
            *(_QWORD *)(v11 + 64) = v16;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 64, v16);
            *(_QWORD *)(a1 + 48) = v11;
            v17 = (__int64 *)(a1 + 48);
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v11);
            v18 = a3[9];
            if ( v18 == 0 )
              goto LABEL_28;
            v19 = *(_QWORD *)(v18 + 24);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
            if ( (v9 & 1) != 0 )
            {
              v20 = a3[9];
              if ( v20 == 0 )
                goto LABEL_172;
              v9 = *(_QWORD *)(v20 + 24);
              if ( v9 == 0 )
                goto LABEL_172;
              v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
            }
            else
            {
LABEL_28:
              v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(a2, 0);
            }
            v172 = a2;
            v174 = a3;
            *(_QWORD *)(a1 + 24) = v21;
            v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v21);
            v170 = (__int64 *)(a1 + 24);
            v22 = *(_QWORD *)(a1 + 40);
            if ( v22 != 0 )
            {
              v23 = *(_QWORD *)(v22 + 24);
              if ( (int)v23 >= 1 )
              {
                v24 = 0;
                while ( v24 < (unsigned int)v23 )
                {
                  v25 = *(_QWORD *)(v22 + 32 + 8 * v24);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
                  if ( (v9 & 1) != 0 )
                  {
                    v26 = *(_QWORD *)(a1 + 72);
                    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRKill_Body_Rest_TypeInfo);
                    v9 = GrahamVR_Bots_GrahamVRKill_Body_Rest___ctor(v27, 0);
                    if ( v25 == 0 )
                      goto LABEL_172;
                    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v25, 0);
                    if ( v27 == 0 )
                      goto LABEL_172;
                    *(_QWORD *)(v27 + 16) = v9;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v27 + 16);
                    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v25, 0);
                    if ( v9 == 0 )
                      goto LABEL_172;
                    *(float *)(v27 + 24) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                             v9,
                                             0);
                    *(_DWORD *)(v27 + 28) = v28;
                    *(_DWORD *)(v27 + 32) = v29;
                    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v25, 0);
                    if ( v9 == 0 )
                      goto LABEL_172;
                    *(float *)(v27 + 36) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                             v9,
                                             0);
                    *(_DWORD *)(v27 + 40) = v30;
                    *(_DWORD *)(v27 + 44) = v31;
                    *(_DWORD *)(v27 + 48) = v32;
                    if ( v26 == 0 )
                      goto LABEL_172;
                    v33 = *(_QWORD *)(v26 + 16);
                    v34 = M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Rest__Add__;
                    ++*(_DWORD *)(v26 + 28);
                    if ( v33 == 0 )
                      goto LABEL_172;
                    v35 = *(int *)(v26 + 24);
                    if ( (unsigned int)v35 >= *(_DWORD *)(v33 + 24) )
                    {
                      v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                             v26,
                             v27,
                             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 32) + 192LL) + 112LL));
                    }
                    else
                    {
                      v36 = v33 + 8 * v35;
                      *(_DWORD *)(v26 + 24) = v35 + 1;
                      *(_QWORD *)(v36 + 32) = v27;
                      v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 32, v27);
                    }
                  }
                  LODWORD(v23) = *(_DWORD *)(v22 + 24);
                  if ( (__int64)++v24 >= (int)v23 )
                    goto LABEL_46;
                }
                goto LABEL_173;
              }
LABEL_46:
              v37 = v174[10];
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v37, 0, 0) & 1) != 0 )
              {
                v9 = v174[10];
                if ( v9 == 0 )
                  goto LABEL_172;
                v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
              }
              else
              {
                v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v172, 0);
              }
              v10 = v9;
              if ( a1 != 0 )
              {
                *(_QWORD *)(a1 + 80) = v9;
                v38 = (__int64 *)(a1 + 80);
                ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
                v39 = v174[12];
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v40 = &M_UnityEngine_Vector3_TypeInfo;
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v39, 0, 0) & 1) != 0 )
                {
                  v9 = v174[12];
                  if ( v9 == 0 )
                    goto LABEL_172;
                  v41 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v9, 0);
                  v43 = v42;
                  v45 = v44;
                }
                else
                {
                  v9 = *v38;
                  if ( *v38 == 0 )
                    goto LABEL_172;
                  v46 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
                  v48 = v47;
                  v50 = v49;
                  if ( byte_6E343E6[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    byte_6E343E6[0] = 1;
                  }
                  v51 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v41 = v46 + (float)(v51[6] * 0.45);
                  v43 = v48 + (float)(v51[7] * 0.45);
                  v45 = v50 + (float)(v51[8] * 0.45);
                }
                v9 = *v170;
                if ( *v170 != 0 )
                {
                  v52 = *v38;
                  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
                  if ( v52 != 0 )
                  {
                    v53 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v52, 0);
                    v9 = *(_QWORD *)(a1 + 80);
                    *(float *)(a1 + 88) = v53;
                    *(_DWORD *)(a1 + 92) = v54;
                    *(_DWORD *)(a1 + 96) = v55;
                    if ( v9 != 0 )
                    {
                      v56 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                              v9,
                              0,
                              v41,
                              v43,
                              v45);
                      v57 = *(_QWORD *)(a1 + 80);
                      *(float *)(a1 + 100) = v56;
                      *(_DWORD *)(a1 + 104) = v58;
                      *(_DWORD *)(a1 + 108) = v59;
                      if ( v57 != 0 )
                      {
                        v60 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v57, 0);
                        v63 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                                v57,
                                0,
                                *(float *)&v60 + (float)((float)(v41 - *(float *)&v60) * 0.5),
                                v61 + (float)((float)(v43 - v61) * 0.5),
                                v62 + (float)((float)(v45 - v62) * 0.5));
                        v9 = *(_QWORD *)(a1 + 24);
                        *(float *)(a1 + 112) = v63;
                        *(_DWORD *)(a1 + 116) = v64;
                        *(_DWORD *)(a1 + 120) = v65;
                        if ( v9 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
                          v9 = *v170;
                          if ( *v170 != 0 )
                          {
                            v69 = v66;
                            v70 = v67;
                            v71 = v68;
                            v72 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v9, 0);
                            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                            v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                   v72,
                                   0,
                                   0);
                            v73 = 115556352;
                            if ( (v9 & 1) == 0
                              || (v74 = v69 - v41,
                                  v75 = v70 - v43,
                                  v76 = v71 - v45,
                                  (v77 = (float)(v76 * v76) + (float)((float)(v74 * v74) + (float)(v75 * v75))) <= 0.000001) )
                            {
                              if ( byte_6E343E6[0] == 0 )
                              {
                                v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                byte_6E343E6[0] = 1;
                              }
                              v83 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                              v84 = *(float *)(v83 + 24);
                              v85 = *(_DWORD *)(v83 + 28);
                              v86 = *(_DWORD *)(v83 + 32);
LABEL_87:
                              *(float *)(a1 + 124) = v84;
                              *(_DWORD *)(a1 + 128) = v85;
                              v88 = 0;
                              *(_DWORD *)(a1 + 132) = v86;
                              while ( 1 )
                              {
                                v89 = *v17;
                                if ( *v17 == 0 )
                                  goto LABEL_172;
                                if ( v88 >= *(unsigned int *)(v89 + 24) )
                                  goto LABEL_173;
                                v90 = *(_QWORD *)(v89 + 8 * v88 + 32);
                                if ( v90 != 0 )
                                {
                                  v91 = *(_QWORD *)(v90 + 32);
                                  if ( v91 != 0 && *(int *)(v91 + 24) >= 2 )
                                  {
                                    v92 = *(_QWORD *)(v91 + 32);
                                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                      ((void (*)(void))unk_2D83AB4)();
                                    v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                                           v92,
                                           0,
                                           0);
                                    if ( (v9 & 1) == 0 )
                                    {
                                      v93 = *(_QWORD *)(v90 + 32);
                                      if ( v93 == 0 )
                                        goto LABEL_172;
                                      if ( (*(_DWORD *)(v93 + 24) & 0xFFFFFFFE) == 0 )
                                        goto LABEL_173;
                                      v94 = *(_QWORD *)(v93 + 40);
                                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                        ((void (*)(void))unk_2D83AB4)();
                                      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                                             v94,
                                             0,
                                             0);
                                      if ( (v9 & 1) == 0 )
                                      {
                                        v95 = *(_QWORD *)(v90 + 32);
                                        if ( v95 == 0 )
                                          goto LABEL_172;
                                        if ( *(_DWORD *)(v95 + 24) == 0 )
                                          goto LABEL_173;
                                        v9 = *(_QWORD *)(v95 + 32);
                                        if ( v9 == 0 )
                                          goto LABEL_172;
                                        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                               v9,
                                               0);
                                        v96 = *(_QWORD *)(v90 + 32);
                                        if ( v96 == 0 )
                                          goto LABEL_172;
                                        if ( (*(_DWORD *)(v96 + 24) & 0xFFFFFFFE) == 0 )
                                          goto LABEL_173;
                                        v97 = v9;
                                        v9 = *(_QWORD *)(v96 + 40);
                                        if ( v9 == 0 )
                                          goto LABEL_172;
                                        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                               v9,
                                               0);
                                        v98 = *(_QWORD *)(v90 + 32);
                                        if ( v98 == 0 )
                                          goto LABEL_172;
                                        v99 = v9;
                                        if ( *(int *)(v98 + 24) >= 3 )
                                        {
                                          v101 = *(_QWORD *)(v98 + 48);
                                          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                            ((void (*)(void))unk_2D83AB4)();
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                                 v101,
                                                 0,
                                                 0);
                                          v100 = 0;
                                          if ( (v9 & 1) != 0 )
                                          {
                                            v102 = *(_QWORD *)(v90 + 32);
                                            if ( v102 == 0 )
                                              goto LABEL_172;
                                            if ( *(_DWORD *)(v102 + 24) <= 2u )
                                              goto LABEL_173;
                                            v9 = *(_QWORD *)(v102 + 48);
                                            if ( v9 == 0 )
                                              goto LABEL_172;
                                            v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                   v9,
                                                   0);
                                            v100 = v9;
                                          }
                                        }
                                        else
                                        {
                                          v100 = 0;
                                        }
                                        if ( v99 == 0 )
                                          goto LABEL_172;
                                        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                               v99,
                                               0);
                                        if ( v97 == 0 )
                                          goto LABEL_172;
                                        v106 = v103;
                                        v107 = v104;
                                        v108 = v105;
                                        v109 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                 v97,
                                                 0);
                                        v111 = v110;
                                        v113 = v112;
                                        if ( byte_6E343E2[0] == 0 )
                                        {
                                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                          byte_6E343E2[0] = 1;
                                        }
                                        v9 = M_System_Math_TypeInfo;
                                        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                          v9 = ((__int64 (*)(void))unk_2D83AB4)();
                                        v114 = v106 - v109;
                                        v115 = v107 - v111;
                                        v116 = v108 - v113;
                                        v117 = sqrtf(
                                                 (float)(v116 * v116)
                                               + (float)((float)(v114 * v114) + (float)(v115 * v115)));
                                        if ( v117 >= 0.01 )
                                        {
                                          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                            ((void (*)(void))unk_2D83AB4)();
                                          v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                                 v100,
                                                 0,
                                                 0);
                                          if ( (v9 & 1) != 0 )
                                          {
                                            if ( v100 == 0 )
                                              goto LABEL_172;
                                            v118 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                     v100,
                                                     0);
                                            v120 = v119;
                                            v173 = v118;
                                            v171 = v121;
                                          }
                                          else
                                          {
                                            v122 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                     v99,
                                                     0);
                                            v124 = v123;
                                            v126 = v125;
                                            if ( byte_6E3446D[0] == 0 )
                                            {
                                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                              byte_6E3446D[0] = 1;
                                            }
                                            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                              ((void (*)(void))unk_2D83AB4)();
                                            if ( v117 <= 0.00001 )
                                            {
                                              if ( *(_BYTE *)(v73 + 991) == 0 )
                                              {
                                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(v40);
                                                *(_BYTE *)(v73 + 991) = 1;
                                              }
                                              v130 = *(float **)(*v40 + 184LL);
                                              v127 = *v130;
                                              v128 = v130[1];
                                              v129 = v130[2];
                                            }
                                            else
                                            {
                                              v127 = v114 / v117;
                                              v128 = v115 / v117;
                                              v129 = v116 / v117;
                                            }
                                            v120 = v126 + (float)((float)(v117 * v129) * 0.9);
                                            v173 = v122 + (float)((float)(v117 * v127) * 0.9);
                                            v171 = v124 + (float)((float)(v117 * v128) * 0.9);
                                          }
                                          v131 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                   v99,
                                                   0);
                                          v133 = v132;
                                          v135 = v134;
                                          if ( byte_6E343DF[1] == 0 )
                                          {
                                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                            byte_6E343DF[1] = 1;
                                          }
                                          v9 = M_System_Math_TypeInfo;
                                          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                            v9 = ((__int64 (*)(void))unk_2D83AB4)();
                                          v136 = sqrtf(
                                                   (float)((float)(v135 - v120) * (float)(v135 - v120))
                                                 + (float)((float)((float)(v131 - v173) * (float)(v131 - v173))
                                                         + (float)((float)(v133 - v171) * (float)(v133 - v171))));
                                          if ( v136 >= 0.01 )
                                          {
                                            v137 = v40;
                                            v138 = v73;
                                            v139 = *v169;
                                            v140 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRKill_Body_Dangle_TypeInfo);
                                            v9 = GrahamVR_Bots_GrahamVRKill_Body_Dangle___ctor(v140, 0);
                                            if ( v140 == 0 )
                                              goto LABEL_172;
                                            *(_QWORD *)(v140 + 16) = v90;
                                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v140 + 16, v90);
                                            *(_QWORD *)(v140 + 24) = v97;
                                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v140 + 24, v97);
                                            *(_QWORD *)(v140 + 32) = v99;
                                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v140 + 32, v99);
                                            *(float *)(v140 + 64) = v117;
                                            *(float *)(v140 + 68) = v136;
                                            if ( byte_6E3446D[0] == 0 )
                                            {
                                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                              byte_6E3446D[0] = 1;
                                            }
                                            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                              ((void (*)(void))unk_2D83AB4)();
                                            if ( v117 <= 0.00001 )
                                            {
                                              if ( *(_BYTE *)(v138 + 991) == 0 )
                                              {
                                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(v137);
                                                *(_BYTE *)(v138 + 991) = 1;
                                              }
                                              v144 = *(_DWORD **)(*v137 + 184LL);
                                              LODWORD(v141) = *v144;
                                              LODWORD(v142) = v144[1];
                                              LODWORD(v143) = v144[2];
                                            }
                                            else
                                            {
                                              *(float *)&v141 = v114 / v117;
                                              *(float *)&v142 = v115 / v117;
                                              *(float *)&v143 = v116 / v117;
                                            }
                                            *(float *)(v140 + 40) = ((float (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Transform__InverseTransformDirection)(
                                                                      v97,
                                                                      0,
                                                                      v141,
                                                                      v142,
                                                                      v143);
                                            *(_DWORD *)(v140 + 44) = v145;
                                            *(_DWORD *)(v140 + 48) = v146;
                                            v150 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                     v99,
                                                     0);
                                            v151 = *(float *)&v148;
                                            v152 = *(float *)&v149;
                                            if ( byte_6E3446D[0] == 0 )
                                            {
                                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                              byte_6E3446D[0] = 1;
                                            }
                                            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                              ((void (*)(void))unk_2D83AB4)();
                                            v153 = v120 - v152;
                                            v154 = v173 - v150;
                                            v155 = v171 - v151;
                                            v156 = sqrtf(
                                                     (float)(v153 * v153)
                                                   + (float)((float)(v154 * v154) + (float)(v155 * v155)));
                                            if ( v156 <= 0.00001 )
                                            {
                                              if ( *(_BYTE *)(v138 + 991) == 0 )
                                              {
                                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(v137);
                                                *(_BYTE *)(v138 + 991) = 1;
                                              }
                                              v157 = *(_DWORD **)(*v137 + 184LL);
                                              LODWORD(v147) = *v157;
                                              LODWORD(v148) = v157[1];
                                              LODWORD(v149) = v157[2];
                                            }
                                            else
                                            {
                                              *(float *)&v147 = v154 / v156;
                                              *(float *)&v148 = v155 / v156;
                                              *(float *)&v149 = v153 / v156;
                                            }
                                            *(float *)(v140 + 52) = ((float (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Transform__InverseTransformDirection)(
                                                                      v99,
                                                                      0,
                                                                      v147,
                                                                      v148,
                                                                      v149);
                                            *(_DWORD *)(v140 + 56) = v158;
                                            *(_DWORD *)(v140 + 60) = v159;
                                            v9 = *v38;
                                            if ( *v38 == 0 )
                                              goto LABEL_172;
                                            v9 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                                                   v9,
                                                   0,
                                                   v173,
                                                   v171,
                                                   v120);
                                            *(_DWORD *)(v140 + 124) = v160;
                                            *(_DWORD *)(v140 + 128) = v161;
                                            *(_DWORD *)(v140 + 132) = v162;
                                            *(_BYTE *)(v140 + 136) = v88 > 1;
                                            *(float *)(v140 + 72) = (float)(int)v88 * 1.7;
                                            if ( v139 == 0 )
                                              goto LABEL_172;
                                            v163 = *(_QWORD *)(v139 + 16);
                                            v164 = M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__Add__;
                                            ++*(_DWORD *)(v139 + 28);
                                            if ( v163 == 0 )
                                              goto LABEL_172;
                                            v165 = *(int *)(v139 + 24);
                                            if ( (unsigned int)v165 >= *(_DWORD *)(v163 + 24) )
                                            {
                                              v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                                                     v139,
                                                     v140,
                                                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v164 + 32) + 192LL) + 112LL));
                                            }
                                            else
                                            {
                                              v166 = v163 + 8 * v165;
                                              *(_DWORD *)(v139 + 24) = v165 + 1;
                                              *(_QWORD *)(v166 + 32) = v140;
                                              v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                     v166 + 32,
                                                     v140);
                                            }
                                            v73 = v138;
                                            v40 = v137;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( ++v88 == 4 )
                                  return;
                              }
                            }
                            v9 = *v170;
                            if ( *v170 != 0 )
                            {
                              v78 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v9, 0);
                              if ( byte_6E3446D[0] == 0 )
                              {
                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                byte_6E3446D[0] = 1;
                              }
                              v9 = M_System_Math_TypeInfo;
                              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                v9 = ((__int64 (*)(void))unk_2D83AB4)();
                              v82 = sqrtf(v77);
                              if ( v82 <= 0.00001 )
                              {
                                if ( byte_6E343DF[0] == 0 )
                                {
                                  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                  byte_6E343DF[0] = 1;
                                }
                                v87 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                                LODWORD(v79) = *v87;
                                LODWORD(v80) = v87[1];
                                LODWORD(v81) = v87[2];
                              }
                              else
                              {
                                *(float *)&v79 = v74 / v82;
                                *(float *)&v80 = v75 / v82;
                                *(float *)&v81 = v76 / v82;
                              }
                              if ( v78 != 0 )
                              {
                                v84 = ((float (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Transform__InverseTransformDirection)(
                                        v78,
                                        0,
                                        v79,
                                        v80,
                                        v81);
                                goto LABEL_87;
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
LABEL_172:
            v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v9, v10);
          }
        }
      }
    }
  }
LABEL_173:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
LABEL_174:
  v167 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v9);
  v168 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v167, 0);
  GrahamVR_Bots_GrahamVRKill_Body__Spawn(v168);
}


// ===== GrahamVRKill.Body :: public static GrahamVRKill.Body Spawn(Vector3 hips, Quaternion facing, GrahamVRNetworkPlayer victim, float floor)
// RVA 0x30AD090-0x30AD394
float __fastcall GrahamVR_Bots_GrahamVRKill_Body__Spawn(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v18; // x20
  float result; // s0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x22
  int v25; // s12
  __int64 v26; // x0
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s3
  __int64 v31; // x21
  __int64 v32; // x0
  _QWORD *v33; // x0
  __int64 v34; // x1
  __int64 v35; // x9
  __int64 v36; // x9
  __int64 v37; // x0

  if ( (unk_6E35144 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRKill_Body_Ticker___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Body_Ticker_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Monster_Kill_Body);
    unk_6E35144 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Bots_GrahamVRKill__LoadPrefab();
  v18 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL) + 56LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) == 0 )
  {
    v20 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v20 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    }
    v21 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 56LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
            v21,
            M_Method_UnityEngine_Object_Instantiate_GameObject____2,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8);
    if ( v22 == 0 )
      goto LABEL_27;
    v23 = v22;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
      v22,
      StringLiteral_Monster_Kill_Body,
      0);
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            v23,
            M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v24, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v23, 0);
      return result;
    }
    if ( v24 == 0 )
      goto LABEL_27;
    *(_BYTE *)(v24 + 288) = 1;
    v25 = *(_DWORD *)(v24 + 260);
    *(_BYTE *)(v24 + 256) = 0;
    v26 = M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo;
    *(_DWORD *)(v24 + 260) = 0;
    if ( *(_DWORD *)(v26 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = GrahamVR_Bots_GrahamVRKill_Body__ColourOf(a1);
    GrahamVR_GrahamVRGoreRagdoll__Paint(v24, 0, v27, v28, v29, v30);
    v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo);
    GrahamVR_Bots_GrahamVRKill_Body___ctor(v31, v23, (_QWORD *)v24);
    if ( v31 == 0 )
      goto LABEL_27;
    *(_DWORD *)(v31 + 64) = v25;
    *(float *)(v31 + 68) = a9;
    GrahamVR_Bots_GrahamVRKill_Body__PlaceHips(v31, a2, a3, a4);
    GrahamVR_Bots_GrahamVRKill_Body__IgnoreLocalRig(v31);
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v23,
            M_Method_UnityEngine_GameObject_AddComponent_GrahamVRKill_Body_Ticker___);
    *(_QWORD *)(v31 + 56) = v32;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 56, v32);
    v33 = *(_QWORD **)(v31 + 56);
    if ( v33 != nullptr )
    {
      v34 = M_GrahamVR_Bots_GrahamVRKill_Body_Ticker_TypeInfo;
      v35 = *(unsigned __int8 *)(M_GrahamVR_Bots_GrahamVRKill_Body_Ticker_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*v33 + 304LL) >= (unsigned int)v35 )
      {
        v36 = *(_QWORD *)(*v33 + 200LL) + 8 * v35;
        if ( *(_QWORD *)(v36 - 8) == M_GrahamVR_Bots_GrahamVRKill_Body_Ticker_TypeInfo )
        {
          v33[4] = v31;
          if ( *(_QWORD *)(v36 - 8) == v34 )
          {
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v33 + 4, v31);
            return result;
          }
        }
      }
    }
    else
    {
LABEL_27:
      v33 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
    }
    v37 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v33);
    return GrahamVR_Bots_GrahamVRKill_Body__ColourOf(v37);
  }
  return result;
}


// ===== GrahamVRKill.Body :: private static Color ColourOf(GrahamVRNetworkPlayer victim)
// RVA 0x30AD394-0x30AD610
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__ColourOf(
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
  __int64 v12; // x20
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 result; // x0
  __int64 v20; // x0
  int v21; // w1
  _QWORD **v22; // x19
  int v23; // w20
  __int64 v24; // x0
  __int64 v25; // x0
  float v26; // s0
  float v27; // s1
  float v28; // s2

  v12 = 115560448;
  if ( (unk_6E35147 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_Color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    unk_6E35147 = 1;
  }
  a12 = nullptr;
  a11 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0) & 1) != 0 )
  {
    if ( a1 == 0 )
      goto LABEL_28;
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
    {
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      if ( v14 == 0 )
        goto LABEL_28;
      v15 = *(_QWORD *)(v14 + 128);
      if ( v15 != 0 )
      {
        v16 = *(_QWORD *)(v15 + 56);
        if ( v16 == 0 )
          goto LABEL_28;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                v16,
                StringLiteral_Colour,
                &a12,
                M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
            & 1) != 0
          && a12 != nullptr
          && *a12 == unk_6E4F698 )
        {
          return ((__int64 (*)(void))UnityEngine_JsonUtility__FromJson_Color_)();
        }
      }
    }
  }
  while ( 1 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = 115556352;
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v17 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v18 = **(_QWORD **)(v17 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0);
    if ( (result & 1) == 0 || v18 != 0 )
      break;
LABEL_28:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v21 != 1 )
    {
      v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
      v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
      return GrahamVR_Bots_GrahamVRKill_Body__PlaceHips(v25, v26, v27, v28);
    }
    v22 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(*(_QWORD *)(v12 + 16), **v22) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v22;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v23 = a11;
    *(&a10 + a11) = (__int64)*v22;
    a11 = v23 + 1;
    ((void (*)(void))__cxa_end_catch)();
    a11 = v23;
  }
  return result;
}


// ===== GrahamVRKill.Body :: private void PlaceHips(Vector3 hips)
// RVA 0x30AD610-0x30AD83C
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__PlaceHips(_QWORD *a1, float a2, float a3, float a4)
{
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x20
  float v13; // s0
  float v14; // s1
  float v15; // s2
  __int64 v16; // x8
  __int64 v17; // x0
  float v18; // s11
  float v19; // s12
  float v20; // s13
  long double v21; // q0
  float v22; // s1
  float v23; // s2
  __int64 result; // x0
  __int64 v25; // x22
  __int64 v26; // x8
  unsigned __int64 v27; // x23
  __int64 v28; // x20
  __int64 v29; // x0

  if ( (unk_6E35145 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E35145 = 1;
  }
  v8 = a1[2];
  if ( v8 == 0 )
    goto LABEL_31;
  v9 = *(_QWORD *)(v8 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
  {
    v10 = a1[4];
    if ( v10 == 0
      || (v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v10, 0)) == 0
      || (v12 = v11,
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0),
          (v16 = a1[2]) == 0)
      || (v17 = *(_QWORD *)(v16 + 80)) == 0 )
    {
LABEL_31:
      v29 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRKill_Body__IgnoreLocalRig(v29);
    }
    v18 = v13;
    v19 = v14;
    v20 = v15;
    v21 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v17, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v12,
      0,
      v18 + (float)(a2 - *(float *)&v21),
      v19 + (float)(a3 - v22),
      v20 + (float)(a4 - v23));
  }
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
  v25 = a1[5];
  if ( v25 == 0 )
    goto LABEL_31;
  v26 = *(_QWORD *)(v25 + 24);
  if ( (int)v26 >= 1 )
  {
    v27 = 0;
    while ( v27 < (unsigned int)v26 )
    {
      v28 = *(_QWORD *)(v25 + 32 + 8 * v27);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v28, 0, 0);
      if ( (result & 1) == 0 )
      {
        if ( v28 == 0 )
          goto LABEL_31;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v28, 0);
        if ( (result & 1) == 0 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
            v28,
            0,
            **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
                     v28,
                     0,
                     **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
        }
      }
      LODWORD(v26) = *(_DWORD *)(v25 + 24);
      if ( (__int64)++v27 >= (int)v26 )
        return result;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_31;
  }
  return result;
}


// ===== GrahamVRKill.Body :: private void IgnoreLocalRig()
// RVA 0x30AD83C-0x30ADA18
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__IgnoreLocalRig(__int64 a1)
{
  __int64 Root; // x20
  __int64 result; // x0
  __int64 v4; // x19
  __int64 v5; // x8
  __int64 v6; // x20
  unsigned __int64 v7; // x24
  __int64 v8; // x26
  __int64 v9; // x8
  unsigned __int64 v10; // x27
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 v13; // x0

  if ( (unk_6E35146 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E35146 = 1;
  }
  Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Root, 0, 0);
  if ( (result & 1) == 0 )
  {
    result = *(_QWORD *)(a1 + 32);
    if ( result == 0
      || (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                     result,
                     1,
                     M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider____0),
          Root == 0)
      || (v4 = result,
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                     Root,
                     1,
                     M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0),
          v4 == 0) )
    {
LABEL_29:
      v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Bots_GrahamVRKill_Body__GripPoint(v13);
    }
    v5 = *(_QWORD *)(v4 + 24);
    if ( (int)v5 >= 1 )
    {
      v6 = result;
      v7 = 0;
      v8 = result + 32;
      while ( v7 < (unsigned int)v5 )
      {
        if ( v6 == 0 )
          goto LABEL_29;
        v9 = *(_QWORD *)(v6 + 24);
        if ( (int)v9 >= 1 )
        {
          v10 = 0;
          v11 = *(_QWORD *)(v4 + 8 * v7 + 32);
          while ( v10 < (unsigned int)v9 )
          {
            v12 = *(_QWORD *)(v8 + 8 * v10);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
            if ( (result & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
              if ( (result & 1) != 0 )
              {
                if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                           v11,
                           v12,
                           1,
                           0);
              }
            }
            LODWORD(v9) = *(_DWORD *)(v6 + 24);
            if ( (__int64)++v10 >= (int)v9 )
              goto LABEL_26;
          }
          break;
        }
LABEL_26:
        LODWORD(v5) = *(_DWORD *)(v4 + 24);
        if ( (__int64)++v7 >= (int)v5 )
          return result;
      }
      result = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_29;
    }
  }
  return result;
}


// ===== GrahamVRKill.Body :: private static Vector3 GripPoint(Transform hand)
// RVA 0x30ADA18-0x30ADB28
void __fastcall GrahamVR_Bots_GrahamVRKill_Body__GripPoint(__int64 a1)
{
  int v2; // w0
  int v3; // w20
  float *v4; // x8
  float v5; // s9
  float v6; // s10
  float v7; // s8
  unsigned int v8; // w21
  __int64 v9; // x0
  float v10; // s1
  float v11; // s2
  __int64 v12; // x0

  if ( a1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(a1, 0);
    if ( v2 == 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
      return;
    }
    v3 = v2;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v4 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v6 = *v4;
    v5 = v4[1];
    v7 = v4[2];
    if ( v3 < 1 )
    {
LABEL_9:
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
      return;
    }
    v8 = 0;
    while ( 1 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(a1, v8, 0);
      if ( v9 == 0 )
        break;
      v6 = v6 + ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
      v5 = v5 + v10;
      ++v8;
      v7 = v7 + v11;
      if ( v3 == v8 )
        goto LABEL_9;
    }
  }
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Bots_GrahamVRKill_Body__Swing(v12);
}


// ===== GrahamVRKill.Body :: private static void Swing(ref Vector3 p, ref Vector3 v, Vector3 push, float drag, float dt)
// RVA 0x30ADB28-0x30ADCCC
float32x2_t __fastcall GrahamVR_Bots_GrahamVRKill_Body__Swing(
        float32x2_t *a1,
        __int64 a2,
        float32x2_t a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v11; // x0
  float32x2_t v12; // d11
  float v13; // s10
  __int64 v14; // x8
  float v15; // s6
  float32x2_t v16; // d2
  float v17; // s3
  int v18; // w8
  float v19; // s3
  float32x2_t v20; // d2
  float v21; // s1
  float32x2_t v22; // d0
  float v23; // s2
  float32x2_t v24; // d9
  float v25; // s8
  float32x2_t v26; // d0
  float v27; // s10
  float32x2_t result; // d0
  float v34; // s1
  float v35; // [xsp+0h] [xbp+0h]
  float v36; // [xsp+0h] [xbp+0h]
  unsigned __int32 v37; // [xsp+10h] [xbp+10h]
  unsigned __int32 v38; // [xsp+10h] [xbp+10h]
  float v39; // [xsp+20h] [xbp+20h]

  v39 = a7;
  if ( (unk_6E35149 & 1) == 0 )
  {
    v35 = a4;
    v37 = a3.n64_u32[0];
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo);
    a4 = v35;
    a3.n64_u32[0] = v37;
    a7 = v39;
    unk_6E35149 = 1;
  }
  v11 = M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo;
  v12.n64_u64[0] = *(unsigned __int64 *)a2;
  v13 = *(float *)(a2 + 8);
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo + 228LL) == 0 )
  {
    v36 = a4;
    v38 = a3.n64_u32[0];
    ((void (*)(void))unk_2D83AB4)();
    a4 = v36;
    a3.n64_u32[0] = v38;
    a7 = v39;
    v11 = M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo;
  }
  v14 = *(_QWORD *)(v11 + 184);
  a3.n64_f32[1] = a4;
  v15 = 1.0 - (float)(a6 * a7);
  v16.n64_u64[0] = *(unsigned __int64 *)v14;
  v17 = a5 + *(float *)(v14 + 8);
  v18 = byte_6E3446D[5];
  v19 = v17 * a7;
  v20.n64_u64[0] = vmul_n_f32(vadd_f32(a3, v16), a7).n64_u64[0];
  if ( v15 <= 1.0 )
    v21 = 1.0 - (float)(a6 * a7);
  else
    v21 = 1.0;
  v22.n64_u64[0] = vadd_f32(v12, v20).n64_u64[0];
  v23 = v13 + v19;
  if ( v15 < 0.0 )
    v21 = 0.0;
  v24.n64_u64[0] = vmul_n_f32(v22, v21).n64_u64[0];
  v25 = v21 * v23;
  *(float32x2_t *)a2 = v24;
  *(float *)(a2 + 8) = v21 * v23;
  if ( v18 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    a7 = v39;
    byte_6E3446D[5] = 1;
  }
  v26.n64_u64[0] = vmul_f32(v24, v24).n64_u64[0];
  v27 = (float)(v25 * v25) + vaddv_f32(v26);
  if ( v27 > 256.0 )
  {
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      a7 = v39;
    }
    v26.n64_f32[0] = sqrtf(v27);
    __asm { FMOV            V2.2S, #16.0 }
    v24.n64_u64[0] = vmul_f32(vdiv_f32(v24, vdup_lane_s32(v26, 0)), _D2).n64_u64[0];
    v25 = (float)(v25 / v26.n64_f32[0]) * 16.0;
  }
  *(float32x2_t *)a2 = v24;
  *(float *)(a2 + 8) = v25;
  result.n64_u64[0] = vadd_f32(vmul_n_f32(v24, a7), (float32x2_t)a1->n64_u64[0]).n64_u64[0];
  v34 = (float)(v25 * a7) + a1[1].n64_f32[0];
  a1->n64_u64[0] = result.n64_u64[0];
  a1[1].n64_f32[0] = v34;
  return result;
}


// ===== GrahamVRKill.Body :: private void KeepOut(ref Vector3 p, Vector3 centre, float radius)
// RVA 0x30ADCCC-0x30ADDA8
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__KeepOut(
        float32x2_t a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6)
{
  float32x2_t v8; // d10
  float v9; // s11
  float32x2_t v11; // d10
  float v12; // s11
  __int64 result; // x0
  float v14; // s2
  float v15; // s2
  float32x2_t v16; // [xsp+0h] [xbp+0h]
  float32x2_t v17; // [xsp+0h] [xbp+0h]

  a1.n64_f32[1] = a2;
  v8.n64_u64[0] = *(unsigned __int64 *)a6;
  v9 = *(float *)(a6 + 8);
  if ( byte_6E343E2[0] == 0 )
  {
    v16.n64_u64[0] = a1.n64_u64[0];
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    a1.n64_u64[0] = v16.n64_u64[0];
    byte_6E343E2[0] = 1;
  }
  v11.n64_u64[0] = vsub_f32(v8, a1).n64_u64[0];
  v12 = v9 - a3;
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    v17.n64_u64[0] = a1.n64_u64[0];
    result = ((__int64 (*)(void))unk_2D83AB4)();
    a1.n64_u64[0] = v17.n64_u64[0];
  }
  v14 = sqrtf(vaddv_f32(vmul_f32(v11, v11)) + (float)(v12 * v12));
  if ( v14 < a4 && v14 > 0.00001 )
  {
    v15 = a4 / v14;
    *(float32x2_t *)a6 = vadd_f32(a1, vmul_n_f32(v11, v15));
    *(float *)(a6 + 8) = a3 + (float)(v12 * v15);
  }
  return result;
}


// ===== GrahamVRKill.Body :: internal void Tick(float dt)
// RVA 0x30ADDA8-0x30AF4F8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Tick(
        __int64 result,
        float a2,
        __int64 a3,
        __int64 a4,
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
        __int64 a54,
        __int128 *a55,
        __int64 a56,
        __int128 a57,
        __int64 a58,
        __int128 a59,
        __int64 a60,
        __int64 a61,
        unsigned __int64 a62,
        float a63,
        __int128 a64)
{
  __int64 a65; // [xsp+1A0h] [xbp+1A0h]
  __int64 a67; // [xsp+1B0h] [xbp+1B0h] BYREF
  float a68; // [xsp+1B8h] [xbp+1B8h]
  __int64 v62; // x19
  int v63; // w8
  __int64 v64; // x20
  unsigned __int64 v65; // d0
  __int64 v66; // x20
  float v67; // s0
  float v68; // s1
  float v69; // s2
  float v70; // s8
  float v71; // s0
  float v72; // s15
  __n128 v73; // q0
  float v74; // s1
  float32x2_t v75; // d13
  int v76; // w8
  float v77; // s0
  float v78; // s14
  float v79; // s2
  float v80; // s0
  float v81; // s8
  float *v82; // x8
  float v83; // s9
  float v84; // s10
  float v85; // s11
  float v86; // s12
  float32x2_t v87; // d2
  float32x2_t v88; // d8
  float v89; // s9
  float32x2_t v90; // d0
  float v91; // s10
  float v92; // s9
  float32x2_t v93; // d3
  __int64 v94; // x8
  __int64 v95; // x8
  float v96; // s1
  float32x2_t v97; // d4
  float v98; // s1
  float v99; // s1
  float32x2_t v100; // d0
  float v101; // s4
  float v102; // s5
  float v103; // s6
  float v104; // s2
  float v105; // s3
  int32x4_t v106; // q0
  int32x4_t v107; // q4
  int8x16_t v108; // q6
  __int64 v109; // x0
  float32x4_t v110; // q7
  float v111; // s3
  float32x4_t v112; // q3
  unsigned __int32 v113; // s1
  unsigned __int32 v114; // s2
  float32x4_t v115; // q5
  float32x4_t v116; // q16
  float32x4_t v117; // q2
  int8x16_t v118; // q0
  float32x4_t v119; // q1
  int8x16_t v120; // q4
  float32x4_t v121; // q2
  float v122; // s10
  float v123; // s8
  float v124; // s9
  float v125; // s0
  float v126; // s13
  float v127; // s0
  float v128; // s1
  float v129; // s2
  long double v130; // q0
  float v131; // s2
  float v132; // s11
  float v133; // s1
  float v134; // s10
  __int64 v135; // x22
  float v136; // s8
  float v137; // s14
  float v138; // s15
  float v139; // s0
  float v140; // s1
  float v141; // s2
  float v142; // s3
  float v143; // s5
  float v144; // s6
  float v145; // s1
  float v146; // s2
  __int64 v147; // x0
  float v148; // s0
  float v149; // s11
  __int64 v150; // x26
  __int64 v151; // x22
  __int64 v152; // x22
  __int64 v153; // x23
  __int64 v154; // x0
  __int64 v155; // x22
  __int64 v156; // x23
  __int64 v157; // x22
  __int64 v158; // x8
  __int64 v159; // x22
  __int64 v160; // x8
  float v161; // s0
  float v162; // s1
  float v163; // s2
  unsigned __int32 v164; // s0
  float v165; // s1
  float v166; // s2
  float v167; // s10
  float v168; // s13
  __int64 v169; // x22
  float v170; // s1
  float v171; // s2
  __n128 v172; // q0
  float v173; // s8
  float v174; // s1
  float v175; // s9
  float v176; // s2
  float v177; // s15
  float v178; // s14
  float32x2_t v179; // d0
  float v180; // s8
  float v181; // s9
  float v182; // s11
  float v183; // s0
  float v184; // s5
  float v185; // s1
  float v186; // s2
  float v187; // s4
  float v188; // s3
  float v189; // s1
  float v190; // s2
  long double v191; // q0
  float v192; // s2
  long double v193; // q1
  float v194; // s11
  float32x2_t v195; // d0
  unsigned __int32 v196; // s1
  float32x2_t v197; // d0
  float v198; // s2
  float v199; // s1
  float v200; // s8
  float v201; // s1
  float v202; // s9
  float v203; // s2
  float v204; // s14
  float v205; // s3
  float v206; // s15
  long double v207; // q0
  float v208; // s1
  float v209; // s2
  float v210; // s3
  __int64 v211; // x22
  float v212; // s0
  __int64 v213; // x0
  __int64 v214; // x27
  __int64 v215; // x8
  __int64 v216; // x22
  __int64 v217; // x22
  __int64 v218; // x0
  __int64 v219; // x22
  float v220; // s14
  float v221; // s1
  float v222; // s15
  float v223; // s2
  float v224; // s8
  float v225; // s3
  float v226; // s9
  long double v227; // q0
  float v228; // s1
  float v229; // s2
  float v230; // s3
  __int64 v231; // x0
  __int64 v232; // x22
  float v233; // s8
  float v234; // s1
  float v235; // s9
  float v236; // s2
  float v237; // s14
  float v238; // s3
  float v239; // s15
  long double v240; // q0
  float v241; // s1
  float v242; // s2
  float v243; // s3
  float v244; // s14
  float v245; // s0
  float v246; // s11
  float v247; // s9
  float v248; // s15
  float v249; // s8
  float v250; // s0
  float v251; // s1
  float v252; // s8
  float v253; // s9
  float v254; // s14
  float *v255; // x8
  __int64 v256; // x0
  long double v257; // q1
  float v258; // s2
  float v259; // s15
  __n128 v260; // q0
  float32x2_t v261; // d0
  __int64 v262; // x0
  char v263; // w8
  int32x2_t v264; // d1
  char v265; // w28
  float32x2_t v266; // d8
  float v267; // s14
  float v268; // s9
  float32x2_t v269; // d0
  float v270; // s1
  float32x2_t v271; // d0
  __int64 v272; // x8
  __int64 v273; // x8
  float v274; // s2
  float32x2_t v275; // d0
  __int64 v276; // x0
  float32x2_t v277; // d0
  __int64 v278; // x0
  float v279; // s0
  float v280; // s8
  int32x2_t v281; // d1
  float32x2_t v282; // d14
  float v283; // s9
  float v284; // s11
  float32x2_t v285; // d0
  float v286; // s1
  float32x2_t v287; // d0
  __int64 v288; // x8
  __int64 v289; // x8
  float v290; // s2
  float32x2_t v291; // d0
  __int64 v292; // x0
  float32x2_t v293; // d0
  float v294; // s8
  long double v295; // q0
  __int64 v296; // x22
  float v297; // s0
  float v298; // s1
  float v299; // s2
  float v300; // s3
  __int64 v301; // x0
  float v302; // s14
  float v303; // s15
  float v304; // s8
  float v305; // s9
  long double v306; // q0
  float v307; // s1
  float v308; // s2
  float v309; // s3
  __int64 v310; // x0
  float v311; // s11
  float v312; // s9
  __int64 v313; // x0
  float v314; // s14
  float v315; // s1
  float v316; // s2
  __int64 v317; // x22
  float v318; // s0
  float v319; // s1
  float v320; // s2
  float v321; // s3
  __int64 v322; // x0
  float v323; // s14
  float v324; // s15
  float v325; // s8
  float v326; // s9
  long double v327; // q0
  float v328; // s1
  float v329; // s2
  float v330; // s3
  __int64 v331; // x0
  float v332; // s0
  __int64 v333; // x0
  int v334; // s1
  int v335; // s2
  float v336; // s0
  float v337; // s1
  float v338; // s2
  __int64 v339; // x0
  float v340; // s15
  float v341; // s14
  float v342; // s8
  float v343; // s0
  float v344; // s3
  float32x4_t v345; // q5
  float v346; // s1
  float v347; // s2
  float v348; // s1
  float v349; // s2
  __int64 v350; // x0
  __int64 v351; // x21
  __int64 v352; // x0
  __int64 v353; // x0
  long double v354; // q0
  float v355; // s3
  float32x2_t v356; // d5
  float32x2_t v357; // d6
  unsigned int v358; // s1
  float v359; // s2
  __int64 v360; // x0
  __int64 v361; // x22
  int v362; // w1
  __int64 v363; // x20
  __int64 v364; // x0
  __int64 v365; // x0
  float v366; // [xsp+1Ch] [xbp+1Ch]
  float32x4_t v367; // [xsp+20h] [xbp+20h]
  float v368; // [xsp+34h] [xbp+34h]
  float32x2_t v369; // [xsp+48h] [xbp+48h]
  float v370; // [xsp+48h] [xbp+48h]
  float v371; // [xsp+50h] [xbp+50h]
  int32x4_t v372; // [xsp+50h] [xbp+50h]
  long double v373; // [xsp+60h] [xbp+60h]
  float v374; // [xsp+7Ch] [xbp+7Ch]
  float v375; // [xsp+7Ch] [xbp+7Ch]
  long double v376; // [xsp+80h] [xbp+80h]
  float v377; // [xsp+80h] [xbp+80h]
  float v378; // [xsp+90h] [xbp+90h]
  long double v379; // [xsp+90h] [xbp+90h]
  int32x2_t v380; // [xsp+A8h] [xbp+A8h]
  int32x2_t v381; // [xsp+B0h] [xbp+B0h]
  float v382; // [xsp+C0h] [xbp+C0h]
  float32x2_t v383; // [xsp+C0h] [xbp+C0h]
  float v384; // [xsp+D0h] [xbp+D0h]
  float32x4_t v385; // [xsp+E0h] [xbp+E0h]
  float v386; // [xsp+E0h] [xbp+E0h]
  unsigned __int32 v387; // [xsp+E0h] [xbp+E0h]
  float v388; // [xsp+FCh] [xbp+FCh]
  float v389; // [xsp+FCh] [xbp+FCh]
  float v390; // [xsp+100h] [xbp+100h]
  float v391; // [xsp+100h] [xbp+100h]
  float v392; // [xsp+110h] [xbp+110h]
  float v393; // [xsp+110h] [xbp+110h]

  v62 = result;
  if ( (unk_6E3514A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Rest__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__GetEnumerator__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3514A = 1;
  }
  v63 = *(unsigned __int8 *)(v62 + 152);
  a68 = 0.0;
  a67 = 0;
  a64 = 0u;
  a65 = 0;
  a63 = 0.0;
  a62 = 0;
  a59 = 0u;
  a60 = 0;
  a57 = 0u;
  a58 = 0;
  if ( v63 == 0 )
    return result;
  v64 = *(_QWORD *)(v62 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v64, 0, 0);
  if ( a2 <= 0.0 || (result & 1) != 0 )
    return result;
  v66 = *(_QWORD *)(v62 + 144);
  *(float *)&v65 = fminf(a2, 0.033333);
  v381.n64_u64[0] = v65;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Bots_GrahamVRKill_Body__GripPoint(v66);
  v390 = v68;
  v392 = v67;
  v388 = v69;
  v70 = *(float *)(v62 + 160);
  v71 = (float)(v381.n64_f32[0] / 0.22) + *(float *)(v62 + 156);
  if ( v71 > 1.0 )
    v71 = 1.0;
  *(float *)(v62 + 156) = v71;
  if ( v71 >= 0.0 )
    v72 = v71;
  else
    v72 = 0.0;
  if ( (GrahamVR_Bots_GrahamVRKill_Body__get_AnythingTorn(v62) & 1) != 0 )
    v74 = 0.0;
  else
    v74 = 1.0;
  v75.n64_u64[0] = *(unsigned __int64 *)(v62 + 192);
  v76 = byte_6E343DF[0];
  v77 = -(float)(v381.n64_f32[0] * 2.5);
  v78 = *(float *)(v62 + 200);
  v79 = vabds_f32(v74, v70);
  if ( (float)(v74 - v70) >= 0.0 )
    v77 = v381.n64_f32[0] * 2.5;
  v80 = v70 + v77;
  v81 = *(float *)(v62 + 68);
  if ( v79 <= (float)(v381.n64_f32[0] * 2.5) )
    v80 = v74;
  *(float *)(v62 + 160) = v80;
  if ( v76 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v82 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v83 = *v82;
  v84 = v82[1];
  v85 = v82[2];
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo + 228LL) == 0 )
    v73 = ((__n128 (*)(void))unk_2D83AB4)();
  v73.n128_f32[0] = v83;
  v86 = v81 + 0.1;
  GrahamVR_Bots_GrahamVRKill_Body__Swing(
    (float32x2_t *)(v62 + 192),
    v62 + 204,
    (float32x2_t)v73.n128_u64[0],
    v84,
    v85,
    2.2,
    v381.n64_f32[0]);
  v87.n64_u64[0] = __PAIR64__(LODWORD(v390), LODWORD(v392));
  v88.n64_u64[0] = vsub_f32(*(float32x2_t *)(v62 + 192), (float32x2_t)__PAIR64__(LODWORD(v390), LODWORD(v392))).n64_u64[0];
  v89 = *(float *)(v62 + 200) - v388;
  v90.n64_u64[0] = vmul_f32(v88, v88).n64_u64[0];
  v91 = vaddv_f32(v90) + (float)(v89 * v89);
  if ( v91 <= 0.00000001 )
  {
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v87.n64_u64[0] = __PAIR64__(LODWORD(v390), LODWORD(v392));
      byte_6E3446D[2] = 1;
    }
    v94 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v93.n64_u64[0] = *(unsigned __int64 *)(v94 + 36);
    v92 = *(float *)(v94 + 44);
  }
  else
  {
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v87.n64_u64[0] = __PAIR64__(LODWORD(v390), LODWORD(v392));
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v87.n64_u64[0] = __PAIR64__(LODWORD(v390), LODWORD(v392));
    }
    v90.n64_f32[0] = sqrtf(v91);
    if ( v90.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v87.n64_u64[0] = __PAIR64__(LODWORD(v390), LODWORD(v392));
        byte_6E343DF[0] = 1;
      }
      v95 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v93.n64_u64[0] = *(unsigned __int64 *)v95;
      v92 = *(float *)(v95 + 8);
    }
    else
    {
      v92 = v89 / v90.n64_f32[0];
      v93.n64_u64[0] = vdiv_f32(v88, vdup_lane_s32(v90, 0)).n64_u64[0];
    }
  }
  v96 = *(float *)(v62 + 188);
  v97.n64_u64[0] = vadd_f32(v87, vmul_n_f32(v93, v96)).n64_u64[0];
  v98 = v388 + (float)(v92 * v96);
  *(float32x2_t *)(v62 + 192) = v97;
  *(float *)(v62 + 200) = v98;
  if ( v97.n64_f32[1] < v86 )
  {
    v99 = v98 - v388;
    *(float *)(v62 + 196) = v86;
    a68 = v99;
    *(float *)&a67 = v97.n64_f32[0] - v392;
    *((float *)&a67 + 1) = v86 - v390;
    if ( (float)((float)(v99 * v99)
               + (float)((float)(*((float *)&a67 + 1) * *((float *)&a67 + 1)) + (float)(*(float *)&a67 * *(float *)&a67))) <= 0.00000001 )
    {
      ((void (__fastcall *)(_QWORD))loc_2F0D2A4)(0);
    }
    else
    {
      *(float *)&a67 = v97.n64_f32[0] - v392;
      *((float *)&a67 + 1) = v86 - v390;
      a68 = v99;
      ((void (__fastcall *)(__int64 *, _QWORD))unk_2EC4750)(&a67, 0);
    }
    v97.n64_u64[0] = *(unsigned __int64 *)(v62 + 192);
    v98 = *(float *)(v62 + 200);
  }
  v100.n64_u64[0] = vsub_f32(v97, v75).n64_u64[0];
  v101 = *(float *)(v62 + 176);
  v102 = *(float *)(v62 + 180);
  v103 = *(float *)(v62 + 184);
  v380.n64_u64[0] = vdup_lane_s32(v381, 0).n64_u64[0];
  v104 = *(float *)(v62 + 224);
  v105 = *(float *)(v62 + 228);
  *(float *)(v62 + 212) = (float)(v98 - v78) / v381.n64_f32[0];
  *(float32x2_t *)(v62 + 204) = vdiv_f32(v100, v380);
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    *(float *)(v62 + 216),
    *(float *)(v62 + 220),
    v104,
    v105,
    v101,
    v102,
    v103);
  *(long double *)&v106 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
  v107 = v106;
  v108 = *(int8x16_t *)(v62 + 216);
  v109 = *(_QWORD *)(v62 + 80);
  v110 = v108;
  v112 = vmulq_n_f32(v108, v111);
  v107.n128_u32[1] = v113;
  v110.n128_u32[3] = HIDWORD(*(_QWORD *)(v62 + 216));
  v107.n128_u32[2] = v114;
  v115 = vzip1q_s32(v107, v107);
  v116 = vuzp1q_s32(v107, v107);
  v107.n128_u32[3] = v106.n128_u32[0];
  v115.n128_u32[0] = v114;
  v116.n128_u32[0] = v113;
  v117 = vextq_s8(vdupq_laneq_s32(v108, 3), v108, 4u);
  v108.n128_u32[3] = *(_QWORD *)(v62 + 224);
  v118 = vmulq_f32(v115, v110);
  v119 = vmulq_f32(v107, v117);
  v120 = vmulq_f32(v116, v108);
  v121 = vaddq_f32(vaddq_f32(v112, v119), vuzp2q_s32(vextq_s8(v118, v118, 4u), v118));
  v121.n128_u32[3] = vsubq_f32(vsubq_f32(v112, v119), v118).n128_u32[3];
  v385 = vsubq_f32(v121, vzip2q_s32(vzip1q_s32(v120, vextq_s8(v120, v120, 0xCu)), v120));
  *(float32x4_t *)(v62 + 216) = v385;
  if ( v109 == 0 )
    goto LABEL_191;
  v122 = *(float *)(v62 + 164);
  v124 = *(float *)(v62 + 168);
  v123 = *(float *)(v62 + 172);
  v125 = (float)(v72 * (float)(v72 * 3.0)) - (float)(v72 * (float)(v72 * (float)(v72 + v72)));
  v126 = v125 + (float)((float)(1.0 - v125) * 0.0);
  v127 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v109, 0);
  v130 = ((long double (__fastcall *)(_QWORD, long double, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
           0,
           *(long double *)&v385,
           v385.n128_f32[1],
           v385.n128_f32[2],
           v385.n128_f32[3],
           v122 * v127,
           v124 * v128,
           v123 * v129);
  v132 = v131;
  v386 = *(float *)&v130;
  v134 = v133;
  v135 = *(_QWORD *)(v62 + 80);
  v136 = *(float *)(v62 + 256);
  v137 = *(float *)(v62 + 248);
  v138 = *(float *)(v62 + 252);
  v109 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
           0,
           *(float *)(v62 + 232),
           *(float *)(v62 + 236),
           *(float *)(v62 + 240),
           *(float *)(v62 + 244),
           *(float *)(v62 + 216),
           *(float *)(v62 + 220),
           *(float *)(v62 + 224),
           *(float *)(v62 + 228));
  if ( v135 == 0 )
    goto LABEL_191;
  v143 = v140;
  v144 = v141;
  v145 = 0.0;
  if ( v126 <= 1.0 )
    v146 = v126;
  else
    v146 = 1.0;
  if ( v126 >= 0.0 )
    v145 = v146;
  v147 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
           v135,
           0,
           v137 + (float)(v145 * (float)((float)(v392 - v386) - v137)),
           v138 + (float)(v145 * (float)((float)(v390 - v134) - v138)),
           v136 + (float)(v145 * (float)((float)(v388 - v132) - v136)),
           v139,
           v143,
           v144,
           v142);
  ((void (__fastcall *)(__int64, float))expf)(v147, v381.n64_f32[0] * -12.0);
  v109 = *(_QWORD *)(v62 + 72);
  if ( v109 == 0 )
    goto LABEL_191;
  v149 = 1.0 - v148;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a54,
    v109,
    M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Rest__GetEnumerator__);
  a64 = *(_OWORD *)&a54;
  a65 = a56;
  a54 = 0;
  a55 = &a64;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a64,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__MoveNext__)
          & 1) == 0 )
      {
        v109 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a64,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__Dispose__);
        v158 = *(_QWORD *)(v62 + 16);
        if ( v158 == 0 )
          goto LABEL_191;
        v159 = *(_QWORD *)(v158 + 96);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v109 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v159, 0, 0);
        if ( (v109 & 1) != 0 )
        {
          v160 = *(_QWORD *)(v62 + 16);
          if ( v160 == 0 )
            goto LABEL_191;
          v109 = *(_QWORD *)(v160 + 96);
          if ( v109 == 0 )
            goto LABEL_191;
          v109 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v109, 0);
          if ( v109 == 0 )
            goto LABEL_191;
        }
        else
        {
          v109 = *(_QWORD *)(v62 + 80);
          if ( v109 == 0 )
            goto LABEL_191;
        }
        v161 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v109, 0);
        v109 = *(_QWORD *)(v62 + 80);
        v393 = v161;
        v389 = v163;
        v391 = v162;
        if ( v109 == 0 )
          goto LABEL_191;
        *(float *)&v164 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v109, 0);
        v109 = *(_QWORD *)(v62 + 24);
        v387 = v164;
        if ( v109 == 0 )
          goto LABEL_191;
        v167 = v165;
        v168 = v166;
        v169 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v109, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v169, 0, 0) & 1) != 0
          && (GrahamVR_Bots_GrahamVRKill_Body__Carrying(v62, *(_QWORD *)(v62 + 24)) & 1) != 0 )
        {
          v109 = *(_QWORD *)(v62 + 24);
          if ( v109 == 0 )
            goto LABEL_191;
          v109 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v109, 0);
          if ( v109 == 0 )
            goto LABEL_191;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v109, 0);
          v384 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
          v382 = v170;
          v378 = v171;
          v369.n64_u64[0] = *(unsigned __int64 *)(v62 + 260);
          v371 = *(float *)(v62 + 268);
          v173 = ((float (__fastcall *)(_QWORD))unk_2EB189C)(0);
          v175 = v174;
          v177 = v176;
          if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo + 228LL) == 0 )
            v172 = ((__n128 (*)(void))unk_2D83AB4)();
          v172.n128_f32[0] = v173;
          v178 = v149;
          v179.n64_u64[0] = GrahamVR_Bots_GrahamVRKill_Body__Swing(
                              (float32x2_t *)(v62 + 260),
                              v62 + 272,
                              (float32x2_t)v172.n128_u64[0],
                              v175,
                              v177,
                              3.0,
                              v381.n64_f32[0]).n64_u64[0];
          v109 = *(_QWORD *)(v62 + 24);
          if ( v109 == 0 )
            goto LABEL_191;
          v180 = *(float *)(v62 + 268);
          v181 = *(float *)(v62 + 264);
          v182 = *(float *)(v62 + 260);
          v183 = v182
               - ((float (__fastcall *)(__int64, _QWORD, double))UnityEngine_Transform__get_position)(
                   v109,
                   0,
                   v179.n64_f64[0]);
          v184 = v378;
          *(float *)&a62 = v183;
          *((float *)&a62 + 1) = v181 - v185;
          a63 = v180 - v186;
          v187 = v382;
          v188 = v384;
          if ( (float)((float)(a63 * a63)
                     + (float)((float)(v183 * v183) + (float)(*((float *)&a62 + 1) * *((float *)&a62 + 1)))) > 0.00000001 )
          {
            v188 = ((float (__fastcall *)(unsigned __int64 *, _QWORD))unk_2EC4750)(&a62, 0);
            v187 = v189;
            v184 = v190;
          }
          a62 = __PAIR64__(LODWORD(v187), LODWORD(v188));
          a63 = v184;
          v191 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Vector3__RotateTowards)(
                   0,
                   v384,
                   v382,
                   v378);
          v109 = *(_QWORD *)(v62 + 24);
          v373 = v191;
          v376 = v193;
          v374 = v178;
          if ( v109 == 0 )
            goto LABEL_191;
          v194 = v192;
          v195.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v109, 0);
          v109 = *(_QWORD *)(v62 + 24);
          v195.n64_u32[1] = v196;
          v197.n64_u64[0] = vadd_f32(
                              vmul_f32((float32x2_t)__PAIR64__(LODWORD(v376), LODWORD(v373)), vdup_n_s32(0x3E4CCCCDu)),
                              v195).n64_u64[0];
          *(float32x2_t *)(v62 + 260) = v197;
          v199 = (float)(v194 * 0.2) + v198;
          *(float *)(v62 + 268) = v199;
          *(float32x2_t *)(v62 + 272) = vdiv_f32(vsub_f32(v197, v369), v380);
          *(float *)(v62 + 280) = (float)(v199 - v371) / v381.n64_f32[0];
          if ( v109 == 0 )
            goto LABEL_191;
          v109 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v109, 0);
          if ( v109 == 0 )
            goto LABEL_191;
          v200 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v109, 0);
          v202 = v201;
          v204 = v203;
          v206 = v205;
          v207 = GrahamVR_Bots_GrahamVRKill_Body__RestOf(v62, *(_QWORD *)(v62 + 24));
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))unk_2E9DD90)(
            0,
            v200,
            v202,
            v204,
            v206,
            *(float *)&v207,
            v208,
            v209,
            v210);
          v211 = *(_QWORD *)(v62 + 24);
          ((void (__fastcall *)(_QWORD, float, float, float, long double, long double, float))UnityEngine_Quaternion__FromToRotation)(
            0,
            v384,
            v382,
            v378,
            v373,
            v376,
            v194);
          v109 = ((__int64 (__fastcall *)(_QWORD))unk_2E9DD90)(0);
          if ( v211 == 0 )
            goto LABEL_191;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v211, 0);
          v149 = v374;
        }
        v212 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        v109 = *(_QWORD *)(v62 + 136);
        v370 = v212;
        if ( v109 == 0 )
          goto LABEL_191;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a54,
          v109,
          M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__GetEnumerator__);
        a59 = *(_OWORD *)&a54;
        a60 = a56;
        a54 = 0;
        a55 = &a59;
        v372 = vdupq_lane_s32(v381, 0);
        while ( 1 )
        {
          v213 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a59,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__);
          if ( (v213 & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a59,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
            goto LABEL_173;
          }
          v214 = a60;
          if ( a60 == 0 )
            break;
          v215 = *(_QWORD *)(a60 + 16);
          if ( v215 == 0 )
            goto LABEL_188;
          if ( *(_BYTE *)(v215 + 80) == 0 )
          {
            v216 = *(_QWORD *)(a60 + 24);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v216, 0, 0) & 1) == 0 )
            {
              v217 = *(_QWORD *)(v214 + 32);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v217, 0, 0) & 1) == 0 )
              {
                v218 = GrahamVR_Bots_GrahamVRKill_Body__Carrying(v62, *(_QWORD *)(v214 + 24));
                if ( (v218 & 1) != 0 )
                {
                  if ( *(_BYTE *)(v214 + 137) != 0 )
                  {
                    v219 = *(_QWORD *)(v214 + 24);
                    if ( v219 == 0 )
                      goto LABEL_194;
                    v220 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(
                             *(_QWORD *)(v214 + 24),
                             0);
                    v222 = v221;
                    v224 = v223;
                    v226 = v225;
                    v227 = GrahamVR_Bots_GrahamVRKill_Body__RestOf(v62, *(_QWORD *)(v214 + 24));
                    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                      0,
                      v220,
                      v222,
                      v224,
                      v226,
                      *(float *)&v227,
                      v228,
                      v229,
                      v230);
                    v231 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v219, 0);
                    v232 = *(_QWORD *)(v214 + 32);
                    if ( v232 == 0 )
                      goto LABEL_195;
                    v233 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(
                             *(_QWORD *)(v214 + 32),
                             0);
                    v235 = v234;
                    v237 = v236;
                    v239 = v238;
                    v240 = GrahamVR_Bots_GrahamVRKill_Body__RestOf(v62, *(_QWORD *)(v214 + 32));
                    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                      0,
                      v233,
                      v235,
                      v237,
                      v239,
                      *(float *)&v240,
                      v241,
                      v242,
                      v243);
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v232, 0);
                  }
                  else
                  {
                    if ( byte_6E343DF[0] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      byte_6E343DF[0] = 1;
                    }
                    v244 = *(float *)(v62 + 160);
                    v375 = v149;
                    if ( v244 <= 0.01 )
                    {
                      v255 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                      v252 = *v255;
                      v253 = v255[1];
                      v254 = v255[2];
                    }
                    else
                    {
                      v245 = 11.0;
                      v246 = *(float *)(v214 + 72);
                      if ( *(_BYTE *)(v214 + 136) == 0 )
                        v245 = 8.0;
                      v247 = v370 * v245;
                      if ( *(_BYTE *)(v214 + 136) != 0 )
                        v248 = 38.0;
                      else
                        v248 = 30.0;
                      v249 = ((float (__fastcall *)(float))sinf)(v246 + v247);
                      v250 = ((float (__fastcall *)(float))sinf)((float)(v246 * 2.1) + (float)(v247 * 0.73));
                      v251 = v247 * 1.31;
                      v252 = v249 * (float)(v244 * v248);
                      v253 = v250 * (float)(v244 * v248);
                      v254 = ((float (__fastcall *)(float))sinf)((float)(v246 * 0.6) + v251) * (float)(v244 * v248);
                    }
                    v256 = *(_QWORD *)(v214 + 24);
                    if ( v256 == 0 )
                      goto LABEL_199;
                    LODWORD(v377) = COERCE_UNSIGNED_INT128(
                                      ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                        v256,
                                        0));
                    v379 = v257;
                    v259 = v258;
                    v260 = *(__n128 *)(v214 + 76);
                    v367 = v260;
                    v366 = *(float *)(v214 + 92);
                    v368 = *(float *)(v214 + 96);
                    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo + 228LL) == 0 )
                      v260 = ((__n128 (*)(void))unk_2D83AB4)();
                    v260.n128_f32[0] = v252 * 0.5;
                    v261.n64_u32[1] = GrahamVR_Bots_GrahamVRKill_Body__Swing(
                                        (float32x2_t *)(v214 + 76),
                                        v214 + 100,
                                        (float32x2_t)v260.n128_u64[0],
                                        v253 * 0.5,
                                        v254 * 0.5,
                                        3.5,
                                        v381.n64_f32[0]).n64_u32[1];
                    v261.n64_f32[0] = v252;
                    GrahamVR_Bots_GrahamVRKill_Body__Swing(
                      (float32x2_t *)(v214 + 88),
                      v214 + 112,
                      v261,
                      v253,
                      v254,
                      3.5,
                      v381.n64_f32[0]);
                    v263 = 1;
                    do
                    {
                      v264.n64_u32[1] = LODWORD(v379);
                      v265 = v263;
                      v266.n64_u64[0] = vsub_f32(
                                          *(float32x2_t *)(v214 + 76),
                                          (float32x2_t)__PAIR64__(LODWORD(v379), LODWORD(v377))).n64_u64[0];
                      v267 = *(float *)(v214 + 84) - v259;
                      v268 = vaddv_f32(vmul_f32(v266, v266)) + (float)(v267 * v267);
                      if ( v268 <= 0.00000001 )
                      {
                        if ( byte_6E3446D[2] == 0 )
                        {
                          v262 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E3446D[2] = 1;
                        }
                        v272 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        v271.n64_u64[0] = *(unsigned __int64 *)(v272 + 36);
                        v270 = *(float *)(v272 + 44);
                      }
                      else
                      {
                        if ( byte_6E3446D[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                          byte_6E3446D[0] = 1;
                        }
                        v262 = M_System_Math_TypeInfo;
                        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                          v262 = ((__int64 (*)(void))unk_2D83AB4)();
                        v264.n64_f32[0] = sqrtf(v268);
                        if ( v264.n64_f32[0] <= 0.00001 )
                        {
                          if ( byte_6E343DF[0] == 0 )
                          {
                            v262 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                            byte_6E343DF[0] = 1;
                          }
                          v273 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                          v271.n64_u64[0] = *(unsigned __int64 *)v273;
                          v270 = *(float *)(v273 + 8);
                        }
                        else
                        {
                          v269.n64_u64[0] = vdup_lane_s32(v264, 0).n64_u64[0];
                          v270 = v267 / v264.n64_f32[0];
                          v271.n64_u64[0] = vdiv_f32(v266, v269).n64_u64[0];
                        }
                      }
                      v274 = *(float *)(v214 + 64);
                      v275.n64_u64[0] = vadd_f32(
                                          (float32x2_t)__PAIR64__(LODWORD(v379), LODWORD(v377)),
                                          vmul_n_f32(v271, v274)).n64_u64[0];
                      *(float32x2_t *)(v214 + 76) = v275;
                      *(float *)(v214 + 84) = v259 + (float)(v270 * v274);
                      v275.n64_f32[0] = v393;
                      v276 = GrahamVR_Bots_GrahamVRKill_Body__KeepOut(v275, v391, v389, 0.17, v262, v214 + 76);
                      v277.n64_u32[0] = v387;
                      v278 = GrahamVR_Bots_GrahamVRKill_Body__KeepOut(v277, v167, v168, 0.17, v276, v214 + 76);
                      v279 = *(float *)(v214 + 80);
                      if ( v279 < v86 )
                      {
                        v279 = v86;
                        *(float *)(v214 + 80) = v86;
                      }
                      v281.n64_u32[0] = *(_DWORD *)(v214 + 76);
                      v280 = *(float *)(v214 + 84);
                      v281.n64_f32[1] = v279;
                      v282.n64_u64[0] = vsub_f32(*(float32x2_t *)(v214 + 88), v281).n64_u64[0];
                      v383.n64_u64[0] = v281.n64_u64[0];
                      v283 = *(float *)(v214 + 96) - v280;
                      v284 = vaddv_f32(vmul_f32(v282, v282)) + (float)(v283 * v283);
                      if ( v284 <= 0.00000001 )
                      {
                        if ( byte_6E3446D[2] == 0 )
                        {
                          v278 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E3446D[2] = 1;
                        }
                        v288 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        v287.n64_u64[0] = *(unsigned __int64 *)(v288 + 36);
                        v286 = *(float *)(v288 + 44);
                      }
                      else
                      {
                        if ( byte_6E3446D[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                          byte_6E3446D[0] = 1;
                        }
                        v278 = M_System_Math_TypeInfo;
                        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                          v278 = ((__int64 (*)(void))unk_2D83AB4)();
                        v281.n64_f32[0] = sqrtf(v284);
                        if ( v281.n64_f32[0] <= 0.00001 )
                        {
                          if ( byte_6E343DF[0] == 0 )
                          {
                            v278 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                            byte_6E343DF[0] = 1;
                          }
                          v289 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                          v287.n64_u64[0] = *(unsigned __int64 *)v289;
                          v286 = *(float *)(v289 + 8);
                        }
                        else
                        {
                          v285.n64_u64[0] = vdup_lane_s32(v281, 0).n64_u64[0];
                          v286 = v283 / v281.n64_f32[0];
                          v287.n64_u64[0] = vdiv_f32(v282, v285).n64_u64[0];
                        }
                      }
                      v290 = *(float *)(v214 + 68);
                      v291.n64_u64[0] = vadd_f32(v383, vmul_n_f32(v287, v290)).n64_u64[0];
                      *(float32x2_t *)(v214 + 88) = v291;
                      *(float *)(v214 + 96) = v280 + (float)(v286 * v290);
                      v291.n64_f32[0] = v393;
                      v292 = GrahamVR_Bots_GrahamVRKill_Body__KeepOut(v291, v391, v389, 0.2, v278, v214 + 88);
                      v293.n64_u32[0] = v387;
                      v262 = GrahamVR_Bots_GrahamVRKill_Body__KeepOut(v293, v167, v168, 0.2, v292, v214 + 88);
                      v294 = *(float *)(v214 + 92);
                      if ( v294 < v86 )
                      {
                        v294 = v86;
                        *(float *)(v214 + 92) = v86;
                      }
                      v263 = 0;
                    }
                    while ( (v265 & 1) != 0 );
                    v295 = v379;
                    *(float *)&v295 = (float)((float)((float)(*(float *)(v214 + 76) - v377)
                                                    * (float)(*(float *)(v214 + 76) - v377))
                                            + (float)((float)(*(float *)(v214 + 80) - *(float *)&v379)
                                                    * (float)(*(float *)(v214 + 80) - *(float *)&v379)))
                                    + (float)((float)(*(float *)(v214 + 84) - v259)
                                            * (float)(*(float *)(v214 + 84) - v259));
                    if ( *(float *)&v295 > 0.00000001 )
                    {
                      v296 = *(_QWORD *)(v214 + 24);
                      if ( v296 == 0 )
                        goto LABEL_203;
                      ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_Transform__get_rotation)(
                        *(_QWORD *)(v214 + 24),
                        0,
                        *(float *)&v295);
                      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
                      v301 = *(_QWORD *)(v214 + 24);
                      if ( v301 == 0 )
                        goto LABEL_201;
                      v302 = v297;
                      v303 = v298;
                      v304 = v299;
                      v305 = v300;
                      v306 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v301, 0);
                      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))unk_2E9DD90)(
                        0,
                        v302,
                        v303,
                        v304,
                        v305,
                        *(float *)&v306,
                        v307,
                        v308,
                        v309);
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v296, 0);
                      v294 = *(float *)(v214 + 92);
                    }
                    v310 = *(_QWORD *)(v214 + 32);
                    if ( v310 == 0 )
                      goto LABEL_198;
                    v311 = *(float *)(v214 + 88);
                    v312 = *(float *)(v214 + 96);
                    v314 = v311
                         - ((float (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Transform__get_position)(
                             v310,
                             0,
                             v295);
                    v149 = v375;
                    if ( (float)((float)((float)(v312 - v316) * (float)(v312 - v316))
                               + (float)((float)(v314 * v314) + (float)((float)(v294 - v315) * (float)(v294 - v315)))) > 0.00000001 )
                    {
                      v317 = *(_QWORD *)(v214 + 32);
                      if ( v317 == 0 )
                        goto LABEL_202;
                      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(
                        *(_QWORD *)(v214 + 32),
                        0);
                      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
                      v322 = *(_QWORD *)(v214 + 32);
                      if ( v322 == 0 )
                        goto LABEL_204;
                      v323 = v318;
                      v324 = v319;
                      v325 = v320;
                      v326 = v321;
                      v327 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v322, 0);
                      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))unk_2E9DD90)(
                        0,
                        v323,
                        v324,
                        v325,
                        v326,
                        *(float *)&v327,
                        v328,
                        v329,
                        v330);
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v317, 0);
                    }
                    v331 = *(_QWORD *)(v214 + 32);
                    if ( v331 == 0 )
                      goto LABEL_196;
                    v332 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v331, 0);
                    v333 = *(_QWORD *)(v214 + 32);
                    *(float *)(v214 + 76) = v332;
                    *(_DWORD *)(v214 + 80) = v334;
                    *(_DWORD *)(v214 + 84) = v335;
                    if ( v333 == 0 )
                      goto LABEL_197;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v333, 0);
                    v339 = *(_QWORD *)(v214 + 32);
                    if ( v339 == 0 )
                      goto LABEL_200;
                    v340 = v336;
                    v341 = v337;
                    v342 = v338;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v339, 0);
                    v343 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                    v344 = *(float *)(v214 + 68);
                    v345.n128_u64[0] = *(_QWORD *)(v214 + 76);
                    v345.n128_u32[2] = *(_DWORD *)(v214 + 84);
                    v348 = v341 + (float)(v346 * v344);
                    v349 = v342 + (float)(v347 * v344);
                    v345.n128_f32[3] = v340 + (float)(v343 * v344);
                    *(_DWORD *)(v214 + 88) = v345.n128_u32[3];
                    *(float *)(v214 + 92) = v348;
                    *(float *)(v214 + 96) = v349;
                    *(float32x4_t *)(v214 + 100) = vdivq_f32(vsubq_f32(v345, v367), v372);
                    *(float *)(v214 + 116) = (float)(v348 - v366) / v381.n64_f32[0];
                    *(float *)(v214 + 120) = (float)(v349 - v368) / v381.n64_f32[0];
                  }
                }
              }
            }
          }
        }
LABEL_187:
        v213 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v213);
LABEL_188:
        v352 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v213);
LABEL_189:
        v353 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v352);
LABEL_190:
        v109 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v353);
        goto LABEL_191;
      }
      v150 = a65;
      if ( a65 == 0 )
      {
        v350 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_186:
        v213 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v350);
        goto LABEL_187;
      }
      v151 = *(_QWORD *)(a65 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v151, 0, 0) & 1) == 0 )
      {
        v152 = *(_QWORD *)(v150 + 16);
        v153 = *(_QWORD *)(v62 + 80);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v152, v153, 0) & 1) == 0
          && (GrahamVR_Bots_GrahamVRKill_Body__Carrying(v62, *(_QWORD *)(v150 + 16)) & 1) != 0 )
        {
          v154 = *(_QWORD *)(v150 + 16);
          if ( v154 == 0 )
            goto LABEL_192;
          ((void (__fastcall *)(float, float, float))UnityEngine_Transform__set_localPosition)(
            *(float *)(v150 + 24),
            *(float *)(v150 + 28),
            *(float *)(v150 + 32));
          v155 = *(_QWORD *)(v150 + 16);
          v156 = *(_QWORD *)(v62 + 24);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v155, v156, 0) & 1) == 0
            && (GrahamVR_Bots_GrahamVRKill_Body__IsDangling(v62, *(_QWORD *)(v150 + 16)) & 1) == 0 )
          {
            break;
          }
        }
      }
    }
    v157 = *(_QWORD *)(v150 + 16);
    if ( v157 == 0 )
      break;
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(*(_QWORD *)(v150 + 16), 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v157, 0);
  }
  while ( 1 )
  {
    v218 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_194:
    v231 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v218);
LABEL_195:
    v331 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v231);
LABEL_196:
    v333 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v331);
LABEL_197:
    v310 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v333);
LABEL_198:
    v256 = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE0)(v310, v295);
LABEL_199:
    v339 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v256);
LABEL_200:
    v301 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v339);
LABEL_201:
    v313 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v301);
LABEL_202:
    v262 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v313);
LABEL_203:
    v322 = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE0)(v262, v295);
LABEL_204:
    v360 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v322);
    v361 = v360;
    if ( v362 != 1 )
      goto LABEL_207;
    v363 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v360);
    a54 = v363;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a55,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
    if ( v363 != 0 )
    {
      v361 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v363);
LABEL_207:
      ((void (__fastcall *)(__int64 *))unk_296CFC8)(&a54);
      v364 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v361);
      v365 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v364);
      return GrahamVR_Bots_GrahamVRKill_Body__get_AnythingTorn(v365);
    }
LABEL_173:
    v109 = *(_QWORD *)(v62 + 288);
    if ( v109 != 0 )
      break;
LABEL_191:
    v154 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v109);
LABEL_192:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v154);
  }
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a54,
    v109,
    M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__GetEnumerator__);
  a57 = *(_OWORD *)&a54;
  a58 = a56;
  a54 = 0;
  a55 = &a57;
  while ( 1 )
  {
    v350 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a57,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__MoveNext__);
    if ( (v350 & 1) == 0 )
      return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               &a57,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__Dispose__);
    v351 = a58;
    if ( a58 == 0 )
      goto LABEL_186;
    v62 = *(_QWORD *)(a58 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v62, 0, 0) & 1) == 0 )
    {
      v352 = *(_QWORD *)(v351 + 16);
      if ( v352 == 0 )
        goto LABEL_189;
      v353 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v352, 0);
      if ( v353 == 0 )
        goto LABEL_190;
      v354 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v353, 0);
      v355 = *(float *)(v351 + 36);
      v356.n64_u64[0] = *(unsigned __int64 *)(v351 + 28);
      v357.n64_u64[0] = *(unsigned __int64 *)(v351 + 40);
      *(_DWORD *)(v351 + 28) = LODWORD(v354);
      *(_DWORD *)(v351 + 32) = v358;
      *(float *)(v351 + 36) = v359;
      *(float *)(v351 + 48) = *(float *)(v351 + 48)
                            + (float)((float)((float)((float)(v359 - v355) / v381.n64_f32[0]) - *(float *)(v351 + 48))
                                    * 0.5);
      *(float32x2_t *)(v351 + 40) = vadd_f32(
                                      v357,
                                      vmul_f32(
                                        vsub_f32(
                                          vdiv_f32(vsub_f32((float32x2_t)__PAIR64__(v358, LODWORD(v354)), v356), v380),
                                          v357),
                                        (float32x2_t)0x3F0000003F000000LL));
    }
  }
}


// ===== GrahamVRKill.Body :: private bool get_AnythingTorn()
// RVA 0x30AF4F8-0x30AF56C
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__get_AnythingTorn(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x10
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x0
  __int64 v9; // x1

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
  {
    if ( *(_BYTE *)(v1 + 276) != 0 )
      return 1;
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v3 + 24);
      if ( (int)v4 < 1 )
        return 0;
      v5 = (unsigned int)v4 & ~((int)v4 >> 31);
      v6 = (unsigned int)*(_QWORD *)(v3 + 24);
      v7 = v3 + 32;
      while ( v6 != 0 )
      {
        if ( *(_QWORD *)v7 != 0 && *(_BYTE *)(*(_QWORD *)v7 + 80LL) != 0 )
          return 1;
        --v5;
        v7 += 8;
        --v6;
        if ( v5 == 0 )
          return 0;
      }
      a1 = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return GrahamVR_Bots_GrahamVRKill_Body__Carrying(v8, v9);
}


// ===== GrahamVRKill.Body :: private bool Carrying(Transform t)
// RVA 0x30AF56C-0x30AF750
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Carrying(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  __int64 v17; // x0
  char v18; // w20
  __int64 v19; // x25
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x1

  if ( (unk_6E3514B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3514B = 1;
  }
  v17 = *(_QWORD *)(a1 + 288);
  a13 = 0u;
  a14 = 0;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      v18 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__MoveNext__);
      if ( (v18 & 1) == 0 )
      {
LABEL_14:
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__Dispose__);
        return v18 & 1;
      }
      v19 = a14;
      if ( a14 == 0 )
        break;
      v20 = *(_QWORD *)(a14 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
      {
        v21 = *(_QWORD *)(v19 + 16);
        if ( v21 == 0 )
          goto LABEL_17;
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v21, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v22, a2, 0) & 1) != 0 )
          goto LABEL_14;
      }
    }
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v25 = v24;
  if ( v26 != 1 )
    goto LABEL_22;
  v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
  a10 = v27;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v27 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_22:
    ((void (__fastcall *)(__int64 *))unk_296D028)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return GrahamVR_Bots_GrahamVRKill_Body__IsDangling(v29, v30);
  }
  v18 = 0;
  return v18 & 1;
}


// ===== GrahamVRKill.Body :: private bool IsDangling(Transform t)
// RVA 0x30AF750-0x30AF908
long double __fastcall GrahamVR_Bots_GrahamVRKill_Body__IsDangling(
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
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  __int64 v17; // x0
  __int64 v18; // x25
  __int64 v19; // x21
  __int64 v20; // x21
  long double result; // q0
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1

  if ( (unk_6E3514C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3514C = 1;
  }
  v17 = *(_QWORD *)(a1 + 136);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Dangle__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__MoveNext__)
          & 1) == 0 )
      {
LABEL_13:
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a12,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Dangle__Dispose__);
        return result;
      }
      v18 = a14;
      if ( a14 == 0 )
        break;
      v19 = *(_QWORD *)(a14 + 24);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v19, a2, 0) & 1) == 0 )
      {
        v20 = *(_QWORD *)(v18 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v20, a2, 0) & 1) == 0 )
          continue;
      }
      goto LABEL_13;
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v23 = v22;
  if ( v24 == 1 )
  {
    v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = v25;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
    if ( v25 == 0 )
      return result;
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
  }
  ((void (__fastcall *)(__int64 *))unk_296CFC8)(&a10);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return GrahamVR_Bots_GrahamVRKill_Body__RestOf(v27, v28);
}


// ===== GrahamVRKill.Body :: private Quaternion RestOf(Transform t)
// RVA 0x30AF908-0x30AFAD8
void __fastcall GrahamVR_Bots_GrahamVRKill_Body__RestOf(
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
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x20
  int v21; // w1
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1

  v14 = (_QWORD *)&unk_6E35000;
  if ( (unk_6E3514D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Rest__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3514D = 1;
  }
  v17 = *(_QWORD *)(a1 + 72);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Rest__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    do
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__MoveNext__)
          & 1) == 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__Dispose__);
        goto LABEL_12;
      }
      if ( a14 == 0 )
      {
        v17 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_15;
      }
      v18 = *(_QWORD *)(a14 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
    }
    while ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v18, a2, 0) & 1) == 0 );
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a12,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Rest__Dispose__);
  }
  else
  {
LABEL_15:
    while ( 1 )
    {
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
      v20 = v19;
      if ( v21 != 1 )
        break;
      v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
      a10 = v22;
      ((void (*)(void))__cxa_end_catch)();
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              a11,
              *v14);
      if ( v22 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
        break;
      }
LABEL_12:
      if ( a2 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(a2, 0);
        return;
      }
    }
    ((void (__fastcall *)(__int64 *))unk_296CFF8)(&a10);
    v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
    GrahamVR_Bots_GrahamVRKill_Body__DropFromGrip(v24, v25);
  }
}


// ===== GrahamVRKill.Body :: private void DropFromGrip(Rigidbody[] parts)
// RVA 0x30AFAD8-0x30AFC70
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__DropFromGrip(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 v5; // x24
  __int64 v6; // x21
  __int64 v7; // x8
  int v8; // w22
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x23
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  v3 = result;
  if ( (unk_6E3514E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__get_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3514E = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( (int)v4 >= 1 )
    {
      v5 = 0;
      while ( v5 < (unsigned int)v4 )
      {
        v6 = *(_QWORD *)(a2 + 8 * v5 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
        if ( (result & 1) == 0 )
        {
          v7 = *(_QWORD *)(v3 + 288);
          if ( v7 == 0 )
            goto LABEL_25;
          v8 = *(_DWORD *)(v7 + 24);
          if ( v8 - 1 >= 0 )
          {
            while ( 1 )
            {
              v9 = *(_QWORD *)(v3 + 288);
              if ( v9 == 0 )
                break;
              v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                      v9,
                      (unsigned int)--v8,
                      M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__get_Item__);
              if ( v10 == 0 )
                break;
              v11 = *(_QWORD *)(v10 + 16);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v11, v6, 0);
              if ( (result & 1) != 0 )
              {
                v12 = *(_QWORD *)(v3 + 288);
                if ( v12 == 0 )
                  break;
                v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                        v12,
                        (unsigned int)v8,
                        M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__get_Item__);
                if ( v13 == 0 )
                  break;
                if ( v6 == 0 )
                  break;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
                  v6,
                  *(unsigned __int8 *)(v13 + 24),
                  0);
                v14 = *(_QWORD *)(v3 + 288);
                if ( v14 == 0 )
                  break;
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                           v14,
                           (unsigned int)v8,
                           M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__RemoveAt__);
              }
              if ( v8 <= 0 )
                goto LABEL_23;
            }
LABEL_25:
            result = ((__int64 (*)(void))unk_2D83BE0)();
            break;
          }
        }
LABEL_23:
        LODWORD(v4) = *(_DWORD *)(a2 + 24);
        if ( (__int64)++v5 >= (int)v4 )
          return result;
      }
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Bots_GrahamVRKill_Body__LetGo(v15);
    }
  }
  return result;
}


// ===== GrahamVRKill.Body :: private void LetGo()
// RVA 0x30AFC70-0x30AFFEC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__LetGo(
        __int64 result,
        __int64 a2,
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
  __int64 v14; // x19
  int v15; // w8
  __int64 v16; // x23
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x0
  float v20; // s8
  float v21; // s9
  __int64 v22; // x22
  float v23; // s10
  float v24; // s12
  float v25; // s0
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x8
  int v29; // w2
  int v30; // w9
  __int64 v31; // x0
  __int64 v32; // x20
  int v33; // w1
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0

  v14 = result;
  if ( (unk_6E3514F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3514F = 1;
  }
  v15 = *(unsigned __int8 *)(v14 + 152);
  a13 = 0u;
  a14 = 0;
  if ( v15 != 0 )
  {
    *(_QWORD *)(v14 + 144) = 0;
    *(_BYTE *)(v14 + 152) = 0;
    ((void (*)(void))unk_2D838E4)();
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
    result = *(_QWORD *)(v14 + 288);
    if ( result != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        result,
        M_Method_System_Collections_Generic_List_GrahamVRKill_Body_Carried__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__MoveNext__)
            & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &a13,
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__Dispose__);
          goto LABEL_28;
        }
        v16 = a14;
        if ( a14 == 0 )
          break;
        v17 = *(_QWORD *)(a14 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) == 0 )
        {
          v18 = *(_QWORD *)(v16 + 16);
          if ( v18 == 0 )
            goto LABEL_33;
          ((void (*)(void))UnityEngine_Rigidbody__set_isKinematic)();
          v19 = *(_QWORD *)(v16 + 16);
          if ( v19 == 0 )
            goto LABEL_34;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v19, 0) & 1) == 0 )
          {
            v20 = *(float *)(v16 + 40);
            v21 = *(float *)(v16 + 44);
            v22 = *(_QWORD *)(v16 + 16);
            v23 = *(float *)(v16 + 48);
            if ( byte_6E3446D[5] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[5] = 1;
            }
            v24 = (float)(v23 * v23) + (float)((float)(v20 * v20) + (float)(v21 * v21));
            if ( v24 > 81.0 )
            {
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v25 = sqrtf(v24);
              v20 = (float)(v20 / v25) * 9.0;
              v21 = (float)(v21 / v25) * 9.0;
              v23 = (float)(v23 / v25) * 9.0;
            }
            if ( v22 == 0 )
              goto LABEL_36;
            v26 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                    v22,
                    0,
                    v20,
                    v21,
                    v23);
            v27 = *(_QWORD *)(v16 + 16);
            if ( byte_6E343DF[0] == 0 )
            {
              v26 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            if ( v27 == 0 )
              goto LABEL_35;
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
              v27,
              0,
              **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
          }
        }
      }
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_33:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_34:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_35:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_36:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_37;
    }
    do
    {
LABEL_37:
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      v32 = v31;
      if ( v33 != 1 )
        goto LABEL_40;
      v34 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
      a10 = v34;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 a11,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRKill_Body_Carried__Dispose__);
      if ( v34 != 0 )
      {
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v34);
LABEL_40:
        ((void (__fastcall *)(__int64 *))unk_296D028)(&a10);
        v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
        v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
        return GrahamVR_Bots_GrahamVRKill_Body__HandBack(v36);
      }
LABEL_28:
      v28 = *(_QWORD *)(v14 + 288);
    }
    while ( v28 == 0 );
    v29 = *(_DWORD *)(v28 + 24);
    v30 = *(_DWORD *)(v28 + 28) + 1;
    *(_DWORD *)(v28 + 24) = 0;
    *(_DWORD *)(v28 + 28) = v30;
    if ( v29 >= 1 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v28 + 16), 0);
  }
  return result;
}


// ===== GrahamVRKill.Body :: public void HandBack()
// RVA 0x30AFFEC-0x30B006C
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__HandBack(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  int v5; // s0
  __int64 v6; // x0

  if ( (unk_6E35153 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35153 = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 != 0 )
    {
      v5 = *(_DWORD *)(a1 + 64);
      *(_BYTE *)(v4 + 288) = 0;
      *(_DWORD *)(v4 + 260) = v5;
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRKill_Body__DisposeAfter(v6);
    }
  }
  return result;
}


// ===== GrahamVRKill.Body :: public void DisposeAfter(float seconds)
// RVA 0x30B006C-0x30B0114
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__DisposeAfter(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  float v9; // s0

  if ( (unk_6E35154 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35154 = 1;
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 56);
    v7 = GrahamVR_Bots_GrahamVRKill_Body__Dispose(a1, a2);
    if ( v6 != 0 )
      JUMPOUT(0x62F3C2C);
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return GrahamVR_Bots_GrahamVRKill_Body__Dispose(v8, v9);
  }
  return result;
}


// ===== GrahamVRKill.Body :: private IEnumerator Dispose(float seconds)
// RVA 0x30B0114-0x30B0198
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Dispose(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (unk_6E35155 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60_TypeInfo);
    unk_6E35155 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60_TypeInfo);
  v5 = GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60___ctor(v4, 0, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 40) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
    *(float *)(v4 + 32) = a2;
    return v4;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_Bots_GrahamVRKill_Body___cctor(v7);
  }
}


// ===== GrahamVRKill.Body :: private static void .cctor()
// RVA 0x30B0198-0x30B01EC
double GrahamVR_Bots_GrahamVRKill_Body___cctor()
{
  __int64 v1; // x8

  if ( (unk_6E35156 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo);
    unk_6E35156 = 1;
  }
  v1 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo + 184LL);
  *(_QWORD *)v1 = 0xC160000000000000LL;
  *(_DWORD *)(v1 + 8) = 0;
  return -8388608.0;
}


// ===== GrahamVRKill.Body.Rest :: public void .ctor()
// RVA 0x30B01EC-0x30B01F4
void GrahamVR_Bots_GrahamVRKill_Body_Rest___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRKill.Body.Dangle :: public void .ctor()
// RVA 0x30B01F4-0x30B01FC
void GrahamVR_Bots_GrahamVRKill_Body_Dangle___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRKill.Body.Carried :: public void .ctor()
// RVA 0x30B01FC-0x30B0204
void GrahamVR_Bots_GrahamVRKill_Body_Carried___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRKill.Body.Ticker :: private void LateUpdate()
// RVA 0x30B0204-0x30B0230
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body_Ticker__LateUpdate(
        __int64 result,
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
        __int64 a54,
        __int128 *a55,
        __int64 a56,
        __int128 a57,
        __int64 a58,
        __int128 a59,
        __int64 a60,
        __int64 a61,
        unsigned __int64 a62,
        float a63,
        __int128 a64)
{
  __int64 v56; // x19
  float v57; // s0
  __int64 v58; // x2
  __int64 v59; // x3
  __int64 v60; // x4
  __int64 v61; // x5
  __int64 v62; // x6
  __int64 v63; // x7
  double v64; // d1
  double v65; // d2
  double v66; // d3
  double v67; // d4
  double v68; // d5
  double v69; // d6
  double v70; // d7

  v56 = *(_QWORD *)(result + 32);
  if ( v56 != 0 )
  {
    v57 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    return GrahamVR_Bots_GrahamVRKill_Body__Tick(
             v56,
             v57,
             0,
             v58,
             v59,
             v60,
             v61,
             v62,
             v63,
             v64,
             v65,
             v66,
             v67,
             v68,
             v69,
             v70,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39,
             a40,
             a41,
             a42,
             a43,
             a44,
             a45,
             a46,
             a47,
             a48,
             a49,
             a50,
             a51,
             a52,
             a53,
             a54,
             a55,
             a56,
             a57,
             a58,
             a59,
             a60,
             a61,
             a62,
             a63,
             a64);
  }
  return result;
}


// ===== GrahamVRKill.Body.Ticker :: private void OnDestroy()
// RVA 0x30B0230-0x30B0244
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body_Ticker__OnDestroy(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 32);
  if ( result != 0 )
    return GrahamVR_Bots_GrahamVRKill_Body__LetGo(result, 0, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
  return result;
}


// ===== GrahamVRKill.Body.Ticker :: public void .ctor()
// RVA 0x30B0244-0x30B024C
void GrahamVR_Bots_GrahamVRKill_Body_Ticker___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRKill.Body.<Dispose> :: public void .ctor(int <>1__state)
// RVA 0x30B024C-0x30B0274
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRKill.Body.<Dispose> :: private void System.IDisposable.Dispose()
// RVA 0x30B0274-0x30B0278
void GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRKill.Body.<Dispose> :: private bool MoveNext()
// RVA 0x30B0278-0x30B0390
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x20
  __int64 v4; // x19
  __int64 v5; // x19
  float v6; // s8
  __int64 v7; // x20
  __int64 v9; // x0

  if ( (unk_6E3515F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E3515F = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    v6 = *(float *)(a1 + 32);
    *(_DWORD *)(a1 + 16) = -1;
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v7, 0, v6);
    *(_QWORD *)(a1 + 24) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v7);
    *(_DWORD *)(a1 + 16) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  v3 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
    {
      v5 = *(_QWORD *)(v3 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v5, 0);
    }
    return v2 == 0;
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60__System_Collections_Generic_IEnumerator_System_Object__get_Current(v9);
}


// ===== GrahamVRKill.Body.<Dispose> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30B0390-0x30B0398
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRKill.Body.<Dispose> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30B0398-0x30B03D0
__int64 GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRKill.Body.<Dispose> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30B03D0-0x30B03D8
__int64 __fastcall GrahamVR_Bots_GrahamVRKill_Body__Dispose_d__60__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRKill.<Scene> :: public void .ctor(int <>1__state)
// RVA 0x30B03D8-0x30B0400
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Scene_d__71___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRKill.<Scene> :: private void System.IDisposable.Dispose()
// RVA 0x30B0400-0x30B0404
void GrahamVR_Bots_GrahamVRKill__Scene_d__71__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRKill.<Scene> :: private bool MoveNext()
// RVA 0x30B0404-0x30B1008
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Scene_d__71__MoveNext(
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
        __int64 a12,
        __int128 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int128 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  int v23; // w8
  float32x2_t *v24; // x20
  int v25; // w21
  int LocalActor; // w0
  __int64 v27; // x8
  unsigned int v28; // w22
  __int64 v29; // x21
  float v30; // s0
  unsigned __int64 v31; // x21
  unsigned __int64 v32; // x0
  unsigned __int64 v33; // x21
  unsigned __int64 v34; // x0
  unsigned __int64 v35; // x0
  unsigned __int64 v36; // x0
  unsigned __int64 v37; // x21
  unsigned __int64 v38; // x9
  float v39; // s0
  __int64 v40; // x0
  unsigned __int32 v41; // s1
  unsigned __int32 v42; // s2
  unsigned __int32 v43; // s3
  unsigned __int64 v44; // x21
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  unsigned __int64 v51; // x0
  unsigned __int64 v52; // x0
  unsigned __int64 v53; // x0
  unsigned int v54; // w21
  _QWORD *Player; // x21
  __int64 v56; // x23
  __int64 *v57; // x22
  __int64 v58; // x0
  int v59; // w8
  __int64 v60; // x23
  unsigned int v61; // w28
  __int64 v62; // x8
  __int64 v63; // x24
  __int64 v64; // x0
  __int64 v65; // x8
  __int64 v66; // x10
  __int64 v67; // x8
  float v68; // s8
  float v69; // s9
  float v70; // s10
  float v71; // s11
  long double v72; // q0
  float v73; // s1
  float v74; // s2
  float v75; // s8
  float32x2_t v76; // d9
  float v77; // s10
  float32x2_t *v78; // x8
  unsigned __int64 v79; // d3
  float v80; // s9
  float v81; // s8
  float v82; // s1
  float v83; // s10
  float v84; // s2
  float v85; // s11
  float v86; // s3
  float v87; // s13
  float v88; // s12
  float v89; // s0
  __int64 v90; // x0
  __int64 v91; // x21
  __int64 Chest; // x1
  float v93; // s8
  float v94; // s0
  __int64 v95; // x2
  __int64 v96; // x3
  __int64 v97; // x4
  __int64 v98; // x5
  __int64 v99; // x6
  __int64 v100; // x7
  __int64 v101; // x21
  __int64 v102; // x0
  __int64 v103; // x0
  float v104; // s8
  __int64 v105; // x0
  unsigned __int64 v106; // x21
  unsigned __int64 v107; // x0
  unsigned __int64 v108; // x0
  unsigned __int64 v109; // x21
  unsigned __int64 v110; // x0
  unsigned __int64 v111; // x0
  unsigned __int64 v112; // x0
  unsigned __int64 v113; // x21
  unsigned __int64 v114; // x0
  __int64 v115; // x20
  __int64 v116; // x19
  __int64 v118; // x20
  __int64 v119; // x0
  __int64 v120; // x20
  __int64 v121; // x0
  float v122; // s0
  __int64 v123; // x8
  float v124; // s8
  __int64 v125; // x21
  int v126; // w21
  __int64 v127; // x0
  __int64 v128; // x8
  unsigned int v129; // w9
  unsigned int v130; // w10
  __int64 v131; // x8
  __int64 v132; // x2
  __int128 v133; // q0
  __int64 v134; // x8
  __int64 v135; // x19
  __int64 v136; // x0
  __int64 v137; // x20
  int v138; // w1
  __int64 v139; // x20
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 v142; // x1
  float v143; // s0
  float v144; // s1
  float v145; // s2
  int v146; // [xsp+0h] [xbp+0h]
  float v147; // [xsp+10h] [xbp+10h]
  unsigned __int64 v148; // [xsp+10h] [xbp+10h]

  if ( (unk_6E35160 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Canvas__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Canvas__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Canvas__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Canvas__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Canvas__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Canvas___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Canvas__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_kill);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Locomotion);
    unk_6E35160 = 1;
  }
  v23 = *(_DWORD *)(a1 + 16);
  a20 = 0;
  a21 = 0;
  a22 = 0;
  if ( v23 == 2 )
  {
    Player = &M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    *(_DWORD *)(a1 + 16) = -1;
    v118 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Bots_GrahamVRKill__ShowAvatar(v118, 0, a3, a4, a5, a6, a7, a8);
    v119 = *(_QWORD *)(a1 + 80);
    if ( v119 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a20,
        v119,
        M_Method_System_Collections_Generic_List_Canvas__GetEnumerator__);
      a17 = 0;
      *(_QWORD *)&a18 = &a20;
      while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a20,
                 M_Method_System_Collections_Generic_List_Enumerator_Canvas__MoveNext__)
             & 1) != 0 )
      {
        v120 = a22;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v121 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v120, 0, 0);
        if ( (v121 & 1) != 0 )
        {
          if ( v120 == 0 )
            goto LABEL_134;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v120, 1, 0);
        }
      }
      ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a20,
        M_Method_System_Collections_Generic_List_Enumerator_Canvas__Dispose__);
      goto LABEL_106;
    }
    goto LABEL_131;
  }
  v24 = *(float32x2_t **)(a1 + 32);
  if ( v23 == 1 )
  {
    v93 = *(float *)(a1 + 108);
    *(_DWORD *)(a1 + 16) = -1;
    v94 = v93 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(float *)(a1 + 108) = v94;
    if ( v94 >= 4.2 )
    {
      if ( v24 != nullptr )
      {
        v24[30].n64_u64[0] = 0;
        ((void (__fastcall *)(float32x2_t *, _QWORD))unk_2D838E4)(&v24[30], 0);
        v101 = *(_QWORD *)(a1 + 88);
        if ( v101 != 0 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          GrahamVR_Bots_GrahamVRKill_Body__Release(v101, 0, v95, v96, v97, v98, v99, v100);
          v102 = *(_QWORD *)(a1 + 88);
          if ( v102 == 0 )
            goto LABEL_131;
          GrahamVR_Bots_GrahamVRKill_Body__HandBack(v102);
          v103 = *(_QWORD *)(a1 + 88);
          if ( v103 == 0 )
            goto LABEL_131;
          GrahamVR_Bots_GrahamVRKill_Body__DisposeAfter(v103, v24[9].n64_f32[0]);
        }
        if ( *(_BYTE *)(a1 + 60) != 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Bots_GrahamVRMonsterAura__SetKilling(0);
          v104 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          v105 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v105 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
          }
          *(float *)(*(_QWORD *)(v105 + 184) + 16LL) = (float)((float)(v104 + 0.6) + 0.5) + 4.0;
        }
        v106 = v24[5].n64_u64[0];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v106, 0, 0)
            & 1) != 0 )
        {
          v107 = v24[5].n64_u64[0];
          if ( v107 == 0 )
            goto LABEL_131;
          ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD, float))UnityEngine_Animator__CrossFadeInFixedTime)(
            v107,
            StringLiteral_Locomotion,
            0,
            0.3);
          v108 = v24[5].n64_u64[0];
          if ( v108 == 0 )
            goto LABEL_131;
          ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Animator__set_cullingMode)(
            v108,
            *(unsigned int *)(a1 + 64),
            0);
        }
        v109 = v24[21].n64_u64[0];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v109, 0, 0)
            & 1) != 0 )
        {
          v110 = v24[21].n64_u64[0];
          if ( v110 == 0 )
            goto LABEL_131;
          if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v110, 0) & 1) != 0 )
          {
            v111 = v24[21].n64_u64[0];
            if ( v111 == 0 )
              goto LABEL_131;
            if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(
                    v111,
                    0)
                & 1) != 0 )
            {
              v112 = v24[21].n64_u64[0];
              if ( v112 == 0 )
                goto LABEL_131;
              ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_AI_NavMeshAgent__set_isStopped)(
                v112,
                0,
                0);
            }
          }
        }
        v113 = v24[20].n64_u64[0];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v113, 0, 0)
            & 1) != 0 )
        {
          v114 = v24[20].n64_u64[0];
          if ( v114 == 0 )
            goto LABEL_131;
          ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v114, 1, 0);
        }
        v24[22].n64_u8[0] = 0;
        v115 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v115, 0, 1.1);
        *(_QWORD *)(a1 + 24) = v115;
        v116 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v116, v115);
        *(_DWORD *)(v116 - 8) = 2;
        return 1;
      }
LABEL_131:
      ((void (*)(void))unk_2D83BE0)();
LABEL_132:
      *(_QWORD *)(a1 + 24) = 0;
      v135 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v135, 0);
      *(_DWORD *)(v135 - 8) = 1;
      return 1;
    }
LABEL_124:
    v128 = *(_QWORD *)(a1 + 96);
    if ( v128 != 0 )
    {
      Player = &qword_18;
      while ( 1 )
      {
        v129 = *(_DWORD *)(a1 + 104);
        v130 = *(_DWORD *)(v128 + 24);
        if ( (int)v129 >= (int)v130 )
          goto LABEL_132;
        if ( v129 >= v130 )
          goto LABEL_133;
        if ( *(float *)(a1 + 108) < *(float *)(v128 + 24LL * (int)v129 + 32) )
          goto LABEL_132;
        *(_DWORD *)(a1 + 104) = v129 + 1;
        if ( v24 != nullptr )
        {
          v131 = v128 + 24LL * (int)v129;
          v132 = *(_QWORD *)(a1 + 88);
          v133 = *(_OWORD *)(v131 + 32);
          v134 = *(_QWORD *)(v131 + 48);
          a11 = v133;
          a12 = v134;
          GrahamVR_Bots_GrahamVRKill__Fire((__int64)v24, (__int64)&a11, v132);
          v128 = *(_QWORD *)(a1 + 96);
          if ( v128 != 0 )
            continue;
        }
        goto LABEL_131;
      }
    }
    goto LABEL_131;
  }
  if ( v23 != 0 )
    return 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v24 == nullptr )
    goto LABEL_131;
  v24[22].n64_u8[0] = 1;
  v25 = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalActor = GrahamVR_Bots_GrahamVRKill__get_LocalActor();
  v27 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  v28 = *(_DWORD *)(a1 + 40);
  *(_BYTE *)(a1 + 60) = v25 == LocalActor;
  v29 = *(_QWORD *)(*(_QWORD *)(v27 + 184) + 8LL);
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  if ( v29 == 0 )
    goto LABEL_131;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_int__float___set_Item)(
    v29,
    v28,
    M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__,
    v30 + 5.3);
  v31 = v24[20].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) != 0 )
  {
    v32 = v24[20].n64_u64[0];
    if ( v32 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v32, 0, 0);
  }
  v33 = v24[21].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0) & 1) != 0 )
  {
    v34 = v24[21].n64_u64[0];
    if ( v34 == 0 )
      goto LABEL_131;
    if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v34, 0) & 1) != 0 )
    {
      v35 = v24[21].n64_u64[0];
      if ( v35 == 0 )
        goto LABEL_131;
      if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(v35, 0) & 1) != 0 )
      {
        v36 = v24[21].n64_u64[0];
        if ( v36 == 0 )
          goto LABEL_131;
        ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_AI_NavMeshAgent__set_isStopped)(v36, 1, 0);
        v37 = v24[21].n64_u64[0];
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        if ( v37 == 0 )
          goto LABEL_131;
        ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_AI_NavMeshAgent__set_velocity)(
          v37,
          0,
          **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
      }
    }
  }
  v38 = *(_QWORD *)(a1 + 44);
  v24[26].n64_u32[0] = *(_DWORD *)(a1 + 52);
  v24[25].n64_u64[0] = v38;
  v39 = ((float (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          0.0,
          *(float *)(a1 + 56) * 0.017453,
          0.0);
  v40 = M_UnityEngine_Object_TypeInfo;
  v24[26].n64_f32[1] = v39;
  v24[27].n64_u32[0] = v41;
  v24[27].n64_u32[1] = v42;
  v24[28].n64_u32[0] = v43;
  *(_DWORD *)(a1 + 64) = 0;
  v44 = v24[5].n64_u64[0];
  if ( *(_DWORD *)(v40 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v44, 0, 0) & 1) != 0 )
  {
    v51 = v24[5].n64_u64[0];
    if ( v51 == 0 )
      goto LABEL_131;
    *(_DWORD *)(a1 + 64) = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Animator__get_cullingMode)(
                             v51,
                             0);
    v52 = v24[5].n64_u64[0];
    if ( v52 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Animator__set_cullingMode)(v52, 0, 0);
    v53 = v24[5].n64_u64[0];
    if ( v53 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD, float))UnityEngine_Animator__CrossFadeInFixedTime)(
      v53,
      StringLiteral_kill,
      0,
      0.12);
  }
  v54 = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Player = (_QWORD *)GrahamVR_Bots_GrahamVRKill__FindPlayer(v54, 0, v45, v46, v47, v48, v49, v50);
  *(_QWORD *)(a1 + 72) = GrahamVR_Bots_GrahamVRKill__HideAvatar((__int64)Player);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  v56 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Canvas__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v56,
    M_Method_System_Collections_Generic_List_Canvas___ctor__);
  *(_QWORD *)(a1 + 80) = v56;
  v57 = (__int64 *)(a1 + 80);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Player, 0, 0) & 1) == 0 )
    goto LABEL_52;
  if ( Player == nullptr )
    goto LABEL_131;
  v58 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          Player,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Canvas___);
  if ( v58 == 0 )
    goto LABEL_131;
  v59 = *(_DWORD *)(v58 + 24);
  v60 = v58;
  if ( v59 < 1 )
  {
LABEL_52:
    v68 = v24[26].n64_f32[1];
    v69 = v24[27].n64_f32[0];
    v70 = v24[27].n64_f32[1];
    v71 = v24[28].n64_f32[0];
    if ( unk_6E343E5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E5 = 1;
    }
    v72 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            v68,
            v69,
            v70,
            v71,
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
    v75 = v74;
    v76.n64_u64[0] = vadd_f32(
                       v24[25],
                       vmul_f32((float32x2_t)__PAIR64__(LODWORD(v73), LODWORD(v72)), vdup_n_s32(0x3F733333u))).n64_u64[0];
    v77 = (float)(v74 * 0.95) + v24[26].n64_f32[0];
    if ( byte_6E343E6[0] == 0 )
    {
      v146 = LODWORD(v72);
      v147 = v73;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      LODWORD(v72) = v146;
      v73 = v147;
      byte_6E343E6[0] = 1;
    }
    v78 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v79 = vadd_f32(v76, vmul_f32(v78[3], vdup_n_s32(0x3F4CCCCDu))).n64_u64[0];
    v80 = v77 + (float)(v78[4].n64_f32[0] * 0.8);
    v148 = v79;
    v81 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
            0,
            -*(float *)&v72,
            -v73,
            -v75);
    v83 = v82;
    v85 = v84;
    v87 = v86;
    v88 = v24[25].n64_f32[1];
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_Body_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v89 = GrahamVR_Bots_GrahamVRKill_Body__Spawn(
            (__int64)Player,
            *(float *)&v148,
            *((float *)&v148 + 1),
            v80,
            v81,
            v83,
            v85,
            v87,
            v88);
    *(_QWORD *)(a1 + 88) = v90;
    v91 = a1 + 88;
    ((void (__fastcall *)(__int64, __int64, float))unk_2D838E4)(a1 + 88, v90, v89);
    if ( *(_QWORD *)(a1 + 88) != 0 )
      Chest = GrahamVR_Bots_GrahamVRKill_Body__get_Chest(*(_QWORD *)(a1 + 88));
    else
      Chest = 0;
    v24[30].n64_u64[0] = Chest;
    ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(&v24[30]);
    if ( *(_BYTE *)(a1 + 60) != 0 )
    {
      if ( *(_QWORD *)v91 != 0 )
        v125 = *(_QWORD *)(*(_QWORD *)v91 + 24LL);
      else
        v125 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(v24, 0);
      GrahamVR_Bots_GrahamVRKill__RespawnPose((__int64)v24, (__int64)&a17);
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a13 = *(_OWORD *)&a17;
      *(__int128 *)((char *)&a13 + 12) = *(__int128 *)((char *)&a18 + 4);
      GrahamVR_Bots_GrahamVRMonsterDeathView__Begin(v125, &a13, 4.2, 0.6, 0.5);
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Bots_GrahamVRMonsterAura__SetKilling(1);
    }
    GrahamVR_Bots_GrahamVRKill__PlaySound((__int64)v24, v24[13].n64_i64[0], 1.0);
    v126 = v24[4].n64_i32[0];
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v127 = GrahamVR_Bots_GrahamVRKill__BeatsFor(v126);
    *(_QWORD *)(a1 + 96) = v127;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v127);
    *(_QWORD *)(a1 + 104) = 0;
    goto LABEL_124;
  }
  v61 = 0;
  while ( v61 < v59 )
  {
    v62 = v60 + 8LL * (int)v61;
    v63 = *(_QWORD *)(v62 + 32);
    if ( v63 == 0 )
      goto LABEL_131;
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Behaviour__get_enabled)(*(_QWORD *)(v62 + 32), 0) & 1) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v63, 0, 0);
      v64 = *v57;
      if ( *v57 == 0 )
        goto LABEL_131;
      v65 = *(_QWORD *)(v64 + 16);
      ++*(_DWORD *)(v64 + 28);
      if ( v65 == 0 )
        goto LABEL_131;
      v66 = *(int *)(v64 + 24);
      if ( (unsigned int)v66 >= *(_DWORD *)(v65 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v67 = v65 + 8 * v66;
        *(_DWORD *)(v64 + 24) = v66 + 1;
        *(_QWORD *)(v67 + 32) = v63;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v67 + 32, v63);
      }
    }
    v59 = *(_DWORD *)(v60 + 24);
    if ( (int)++v61 >= v59 )
      goto LABEL_52;
  }
LABEL_133:
  v121 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_134:
  v136 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v121);
  v137 = v136;
  if ( v138 != 1 )
    goto LABEL_137;
  v139 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v136);
  a17 = v139;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    a18,
    M_Method_System_Collections_Generic_List_Enumerator_Canvas__Dispose__);
  if ( v139 != 0 )
  {
    v137 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v139);
LABEL_137:
    ((void (__fastcall *)(__int64 *))unk_296D058)(&a17);
    v140 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v137);
    v141 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v140);
    return GrahamVR_Bots_GrahamVRMonsterDeathView__Begin(v141, v142, v143, v144, v145);
  }
LABEL_106:
  if ( *(_BYTE *)(a1 + 60) == 0 )
    return 0;
  v122 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v123 = *Player;
  v124 = v122;
  if ( *(_DWORD *)(*Player + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*Player);
    v123 = *Player;
  }
  *(float *)(*(_QWORD *)(v123 + 184) + 16LL) = v124 + 4.0;
  return 0;
}


// ===== GrahamVRKill.<Scene> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30B1304-0x30B130C
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Scene_d__71__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRKill.<Scene> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30B130C-0x30B1344
__int64 GrahamVR_Bots_GrahamVRKill__Scene_d__71__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Bots_GrahamVRKill__Scene_d__71_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Bots_GrahamVRKill__Scene_d__71__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRKill.<Scene> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30B1344-0x30B134C
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Scene_d__71__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRKill.<Start> :: public void .ctor(int <>1__state)
// RVA 0x30B134C-0x30B1374
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Start_d__59___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRKill.<Start> :: private void System.IDisposable.Dispose()
// RVA 0x30B1374-0x30B1378
void GrahamVR_Bots_GrahamVRKill__Start_d__59__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRKill.<Start> :: private bool MoveNext()
// RVA 0x30B1378-0x30B1568
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Start_d__59__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x0
  __int64 Body; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  float v7; // s0
  __int64 v8; // x8
  int v9; // s1
  int v10; // s2
  __int64 v11; // x0
  float v12; // s0
  __int64 v13; // x8
  int v14; // s1
  int v15; // s2
  int v16; // s3
  __int64 v17; // x0
  float v18; // s8
  float v19; // s0
  float v20; // s8
  __int64 v21; // x20
  __int64 v22; // x19
  __int64 v24; // x0

  if ( (unk_6E35161 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E35161 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v17 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
    }
    v18 = *(float *)(*(_QWORD *)(v17 + 184) + 16LL);
    v19 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 3.0;
    if ( v18 > v19 )
      v19 = v18;
    *(float *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL) + 16LL) = v19;
    GrahamVR_Bots_GrahamVRKill__LoadPrefab();
    v20 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 2.0, 4.0);
    v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v21, 0, v20);
    *(_QWORD *)(a1 + 24) = v21;
    v22 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22, v21);
    *(_DWORD *)(v22 - 8) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  *(_DWORD *)(a1 + 16) = -1;
  v3 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v3 + 184) + 48LL) != 0 )
    return v2 == 0;
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Body, 0, 0) & 1) == 0 )
    return v2 == 0;
  v5 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v5 = M_GrahamVR_Bots_GrahamVRKill_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(v5 + 184) + 48LL) = 1;
  v6 = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
  if ( v6 != 0 )
  {
    v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v6, 0);
    v8 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL);
    *(float *)(v8 + 20) = v7;
    *(_DWORD *)(v8 + 24) = v9;
    *(_DWORD *)(v8 + 28) = v10;
    v11 = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
    if ( v11 != 0 )
    {
      v12 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v11, 0);
      v13 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 184LL);
      *(float *)(v13 + 32) = v12;
      *(_DWORD *)(v13 + 36) = v14;
      *(_DWORD *)(v13 + 40) = v15;
      *(_DWORD *)(v13 + 44) = v16;
      return v2 == 0;
    }
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRKill__Start_d__59__System_Collections_Generic_IEnumerator_System_Object__get_Current(v24);
}


// ===== GrahamVRKill.<Start> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30B1568-0x30B1570
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Start_d__59__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRKill.<Start> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30B1570-0x30B15A8
__int64 GrahamVR_Bots_GrahamVRKill__Start_d__59__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Bots_GrahamVRKill__Start_d__59_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Bots_GrahamVRKill__Start_d__59__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRKill.<Start> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30B15A8-0x30B15B0
__int64 __fastcall GrahamVR_Bots_GrahamVRKill__Start_d__59__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


