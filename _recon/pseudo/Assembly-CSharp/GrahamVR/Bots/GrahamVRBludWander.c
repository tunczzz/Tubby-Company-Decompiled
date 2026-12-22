// ===== GrahamVR.Bots.GrahamVRBludWander :: private static bool get_RunsAiHere()
// RVA 0x30A74B4-0x30A7534
__int64 GrahamVR_Bots_GrahamVRBludWander__get_RunsAiHere()
{
  char v0; // w8

  if ( (unk_6E35127 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35127 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0) & 1) != 0 )
  {
    v0 = 1;
  }
  else
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v0 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) ^ 1;
  }
  return v0 & 1;
}


// ===== GrahamVR.Bots.GrahamVRBludWander :: private void Start()
// RVA 0x30A7534-0x30A7688
__int64 __fastcall GrahamVR_Bots_GrahamVRBludWander__Start(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 result; // x0
  __int64 v9; // x0

  if ( (unk_6E35128 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35128 = 1;
  }
  v2 = (_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) == 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
    *(_QWORD *)(a1 + 32) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v4);
  }
  v5 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) == 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
           a1,
           M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
    *(_QWORD *)(a1 + 40) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v6);
  }
  if ( *v2 != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_AI_NavMeshAgent__set_speed)(*v2, 0, *(float *)(a1 + 48));
    v7 = *(_QWORD *)(a1 + 32);
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AI_NavMeshAgent__set_autoBraking)(v7, 0, 0);
      result = GrahamVR_Bots_GrahamVRBludWander__get_RunsAiHere();
      if ( (result & 1) == 0 )
        return result;
      if ( *v2 != 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(*v2, 0);
        if ( (result & 1) != 0 )
        {
          v9 = a1;
          return GrahamVR_Bots_GrahamVRBludWander__PickNext(v9);
        }
        return result;
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRBludWander__PickNext(v9);
}


// ===== GrahamVR.Bots.GrahamVRBludWander :: private void PickNext()
// RVA 0x30A7688-0x30A77C0
void __fastcall GrahamVR_Bots_GrahamVRBludWander__PickNext(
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
        int a11)
{
  float v12; // s0
  float v13; // s14
  float v14; // s8
  float v15; // s1
  float v16; // s9
  unsigned int v17; // w20
  float v18; // s0
  float v19; // s2
  float v20; // s2
  bool v21; // nf
  long double v23; // q0
  long double v24; // q1
  long double v25; // q2
  __int64 v26; // x0
  float v27; // s0
  float v28; // s1

  *(_DWORD *)(a1 + 60) = 0;
  a11 = 0;
  a9 = 0u;
  a10 = 0u;
  v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
  v13 = *(float *)(a1 + 52);
  v14 = v12;
  v16 = v15;
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0) != 0 )
  {
    v17 = 0;
    while ( 1 )
    {
      v18 = (float)(v14 * v13) + ((float (*)(void))UnityEngine_Transform__get_position)();
      v20 = (float)(v16 * v13) + v19;
      v21 = v18 > -19.0 && v18 < 19.0;
      if ( (!v21 || v20 <= 36.0)
        && (((__int64 (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_AI_NavMesh__SamplePosition)(
              &a9,
              0xFFFFFFFFLL,
              0)
          & 1) != 0 )
      {
        LODWORD(v24) = DWORD1(a9);
        LODWORD(v23) = a9;
        LODWORD(v25) = DWORD2(a9);
        if ( *(float *)&a9 <= -19.0 || *(float *)&a9 >= 19.0 || *((float *)&a9 + 2) <= 36.0 )
        {
          v26 = *(_QWORD *)(a1 + 32);
          if ( v26 == 0 )
            goto LABEL_19;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_AI_NavMeshAgent__SetDestination)(
                  v26,
                  0,
                  v23,
                  v24,
                  v25)
              & 1) != 0 )
            break;
        }
      }
      if ( v17 > 0x12 )
        break;
      ++v17;
      v27 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
      v13 = *(float *)(a1 + 52);
      v14 = v27;
      v16 = v28;
      if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0) == 0 )
        goto LABEL_19;
    }
  }
  else
  {
LABEL_19:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== GrahamVR.Bots.GrahamVRBludWander :: private void Update()
// RVA 0x30A77C0-0x30A7964
void __fastcall GrahamVR_Bots_GrahamVRBludWander__Update(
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
        int a11)
{
  __int64 v12; // x20
  __int64 RunsAiHere; // x0
  __int64 v14; // x20
  long double v15; // q0
  long double v16; // q1
  long double v17; // q2
  float v18; // s0
  float v19; // s0
  float v20; // s0
  float v21; // s1
  float v22; // s2
  float v23; // s1
  float v24; // s0
  float v25; // s8
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x0

  if ( (unk_6E35129 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35129 = 1;
  }
  v12 = *(_QWORD *)(a1 + 32);
  RunsAiHere = GrahamVR_Bots_GrahamVRBludWander__get_RunsAiHere();
  if ( v12 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v12, RunsAiHere & 1, 0);
  v14 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) != 0 )
  {
    RunsAiHere = *(_QWORD *)(a1 + 40);
    if ( RunsAiHere == 0 )
      goto LABEL_31;
    v18 = *(float *)(a1 + 56);
    LODWORD(v17) = 0.5;
    if ( v18 < 0.01 )
      v18 = 0.01;
    v19 = *(float *)(a1 + 48) / v18;
    LODWORD(v16) = 2.0;
    if ( v19 <= 2.0 )
      *(float *)&v16 = v19;
    if ( v19 >= 0.5 )
      *(float *)&v15 = *(float *)&v16;
    else
      *(float *)&v15 = 0.5;
    ((void (__fastcall *)(long double, long double, long double))UnityEngine_Animator__set_speed)(v15, v16, v17);
  }
  if ( (GrahamVR_Bots_GrahamVRBludWander__get_RunsAiHere() & 1) == 0 )
    return;
  RunsAiHere = *(_QWORD *)(a1 + 32);
  if ( RunsAiHere == 0 )
    goto LABEL_31;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(RunsAiHere, 0) & 1) == 0 )
    return;
  RunsAiHere = *(_QWORD *)(a1 + 32);
  if ( RunsAiHere == 0 )
    goto LABEL_31;
  v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_velocity)(RunsAiHere, 0);
  v23 = (float)(v22 * v22) + (float)((float)(v20 * v20) + (float)(v21 * v21));
  v24 = 0.0;
  if ( v23 < 0.01 )
  {
    v25 = *(float *)(a1 + 60);
    v24 = v25 + ((float (__fastcall *)(_QWORD, double))UnityEngine_Time__get_deltaTime)(0, 0.0);
  }
  RunsAiHere = *(_QWORD *)(a1 + 32);
  *(float *)(a1 + 60) = v24;
  if ( RunsAiHere == 0 )
    goto LABEL_31;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_pathPending)(RunsAiHere, 0) & 1) != 0 )
    return;
  RunsAiHere = *(_QWORD *)(a1 + 32);
  if ( RunsAiHere == 0 )
    goto LABEL_31;
  if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_remainingDistance)(RunsAiHere, 0) < 0.6
    || *(float *)(a1 + 60) > 1.5 )
  {
    goto LABEL_30;
  }
  RunsAiHere = *(_QWORD *)(a1 + 32);
  if ( RunsAiHere == 0 )
  {
LABEL_31:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(RunsAiHere);
    GrahamVR_Bots_GrahamVRBludWander__InMall(v33);
    return;
  }
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_pathStatus)(
                       RunsAiHere,
                       0) != 0 )
LABEL_30:
    GrahamVR_Bots_GrahamVRBludWander__PickNext(a1, v26, v27, v28, v29, v30, v31, v32, a9, a10, a11);
}


// ===== GrahamVR.Bots.GrahamVRBludWander :: private static bool InMall(Vector3 p)
// RVA 0x30A7964-0x30A7994
bool __fastcall GrahamVR_Bots_GrahamVRBludWander__InMall(float a1, double a2, float a3)
{
  return a1 > -19.0 && a1 < 19.0 && a3 > 36.0;
}


// ===== GrahamVR.Bots.GrahamVRBludWander :: public void .ctor()
// RVA 0x30A7994-0x30A79B4
void __fastcall GrahamVR_Bots_GrahamVRBludWander___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 48) = 0x419000003F8CCCCDLL;
  *(_DWORD *)(a1 + 56) = 1066192077;
  JUMPOUT(0x62F49EC);
}


