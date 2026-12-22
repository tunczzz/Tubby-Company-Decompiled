// ===== GrahamVR.Bots.GrahamVRAi :: private static bool get_RunsAiHere()
// RVA 0x30A5A68-0x30A5AE8
__int64 GrahamVR_Bots_GrahamVRAi__get_RunsAiHere()
{
  char v0; // w8

  if ( (unk_6E35116 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35116 = 1;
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


// ===== GrahamVR.Bots.GrahamVRAi :: private void Start()
// RVA 0x30A5AE8-0x30A5DF4
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__Start(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x0
  int v5; // s1
  __int64 v6; // x20
  int v7; // s2
  __int64 v8; // x0
  __int64 v9; // x0
  _QWORD *v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x25
  __int64 v16; // x8
  unsigned __int64 v17; // x26
  __int64 v18; // x23
  __int64 v19; // x22
  float v20; // s8
  float v21; // s2
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 result; // x0
  __int64 v29; // x0

  if ( (unk_6E35117 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35117 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_39;
  v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
  v4 = M_UnityEngine_Object_TypeInfo;
  *(float *)(a1 + 136) = v3;
  *(_DWORD *)(a1 + 140) = v5;
  v6 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 144) = v7;
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 56);
    if ( v8 == 0 )
      goto LABEL_39;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_clip)(v8, *(_QWORD *)(a1 + 48), 0);
    v9 = *(_QWORD *)(a1 + 56);
    if ( v9 == 0 )
      goto LABEL_39;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_loop)(v9, 1, 0);
  }
  v10 = (_QWORD *)(a1 + 112);
  v11 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) == 0 )
  {
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a1,
            M_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
    *(_QWORD *)(a1 + 112) = v12;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v12);
  }
  if ( *v10 == 0 )
    goto LABEL_39;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_AI_NavMeshAgent__set_autoBraking)(*v10, 0, 0);
  if ( *v10 == 0 )
    goto LABEL_39;
  ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_AI_NavMeshAgent__set_speed)(*v10, 0, *(float *)(a1 + 84));
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
    v13,
    M_Method_System_Collections_Generic_List_Vector2___ctor__);
  *(_QWORD *)(a1 + 160) = v13;
  v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v13);
  v15 = *(_QWORD *)(a1 + 72);
  if ( v15 == 0 )
    goto LABEL_39;
  v16 = *(_QWORD *)(v15 + 24);
  if ( (int)v16 >= 1 )
  {
    v17 = 0;
    while ( v17 < (unsigned int)v16 )
    {
      v18 = *(_QWORD *)(v15 + 32 + 8 * v17);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0);
      if ( (v14 & 1) != 0 )
      {
        if ( v18 == 0 )
          goto LABEL_39;
        v19 = *(_QWORD *)(a1 + 160);
        v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
        if ( v19 == 0 )
          goto LABEL_39;
        v22 = *(_QWORD *)(v19 + 16);
        v23 = M_Method_System_Collections_Generic_List_Vector2__Add__;
        ++*(_DWORD *)(v19 + 28);
        if ( v22 == 0 )
          goto LABEL_39;
        v24 = *(int *)(v19 + 24);
        if ( (unsigned int)v24 >= *(_DWORD *)(v22 + 24) )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                  v19,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 32) + 192LL) + 112LL),
                  v20,
                  v21);
        }
        else
        {
          v25 = v22 + 8 * v24;
          *(_DWORD *)(v19 + 24) = v24 + 1;
          *(float *)(v25 + 32) = v20;
          *(float *)(v25 + 36) = v21;
        }
      }
      LODWORD(v16) = *(_DWORD *)(v15 + 24);
      if ( (__int64)++v17 >= (int)v16 )
        goto LABEL_30;
    }
    goto LABEL_40;
  }
LABEL_30:
  v26 = *(_QWORD *)(a1 + 72);
  if ( v26 != 0 )
  {
    v27 = *(_QWORD *)(v26 + 24);
    if ( v27 != 0 )
      *(_DWORD *)(a1 + 88) = (*(_DWORD *)(a1 + 88) % (int)v27 + (int)v27) % (int)v27;
  }
  result = GrahamVR_Bots_GrahamVRAi__get_RunsAiHere();
  if ( (result & 1) != 0 )
  {
    if ( *v10 != 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(*v10, 0);
      if ( (result & 1) != 0 )
      {
        v29 = a1;
        return GrahamVR_Bots_GrahamVRAi__GotoNextPoint(v29);
      }
      return result;
    }
LABEL_39:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
    return GrahamVR_Bots_GrahamVRAi__GotoNextPoint(v29);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRAi :: private void GotoNextPoint()
// RVA 0x30A5DF4-0x30A5EE8
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__GotoNextPoint(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  int v3; // w22
  signed int v4; // w9
  __int64 v5; // x10
  int v6; // w11
  __int64 v7; // x8
  int v8; // w10
  __int64 v9; // x20
  __int64 v10; // x19
  __int64 v11; // x0

  v1 = result;
  if ( (unk_6E3511F & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3511F = 1;
  }
  v2 = *(_QWORD *)(v1 + 72);
  if ( v2 != 0 && *(_QWORD *)(v2 + 24) != 0 )
  {
    v3 = -1;
    while ( 1 )
    {
      v4 = *(_DWORD *)(v2 + 24);
      if ( ++v3 >= v4 )
        break;
      v5 = *(int *)(v1 + 88);
      if ( (unsigned int)v5 >= v4 )
      {
        v11 = ((__int64 (*)(void))unk_2D83BE8)();
        return GrahamVR_Bots_GrahamVRAi__Update(v11);
      }
      v6 = v5 + 1;
      v7 = v2 + 8 * v5;
      v8 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
      v9 = *(_QWORD *)(v7 + 32);
      *(_DWORD *)(v1 + 88) = v6 % v4;
      if ( v8 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v9 != 0 )
        {
          v10 = *(_QWORD *)(v1 + 112);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
          if ( v10 != 0 )
            JUMPOUT(0x6273D9C);
        }
        return ((__int64 (*)(void))unk_2D83BE0)();
      }
      v2 = *(_QWORD *)(v1 + 72);
      if ( v2 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRAi :: private void Update()
// RVA 0x30A5EE8-0x30A61AC
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  bool v5; // w21
  float v6; // s8
  float v7; // s0
  int v8; // w8
  __int64 v9; // x20
  __int64 v10; // x20
  float v11; // s8
  float v12; // s1
  float v13; // s10
  float v14; // s2
  float v15; // s9
  float v16; // s11
  float v17; // s1
  float v18; // s12
  float v19; // s2
  float v20; // s13
  float v21; // s8
  char IsTargetReachableCached; // w0
  __int64 v23; // x0

  if ( (unk_6E35118 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35118 = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  result = GrahamVR_Bots_GrahamVRAi__get_RunsAiHere();
  if ( v2 == 0 )
    goto LABEL_41;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v2, result & 1, 0);
  result = GrahamVR_Bots_GrahamVRAi__get_RunsAiHere();
  if ( (result & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 112);
    if ( result == 0 )
      goto LABEL_41;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(result, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_BYTE *)(a1 + 80) == 0 )
        goto LABEL_12;
      v4 = *(_QWORD *)(a1 + 160);
      if ( v4 != 0 )
      {
        if ( *(int *)(v4 + 24) < 3 )
          goto LABEL_12;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( result != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
          if ( (GrahamVR_Bots_GrahamVRAi__IsInsideZone(a1) & 1) == 0 )
          {
            if ( *(_BYTE *)(a1 + 148) != 0 )
            {
              v6 = *(float *)(a1 + 152);
            }
            else
            {
              v6 = 0.0;
              *(_DWORD *)(a1 + 152) = 0;
              *(_BYTE *)(a1 + 148) = 1;
            }
            v7 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
            v8 = *(unsigned __int8 *)(a1 + 148);
            *(float *)(a1 + 152) = v6 + v7;
            if ( v8 != 0 )
            {
              v5 = *(float *)(a1 + 152) >= *(float *)(a1 + 104);
              goto LABEL_21;
            }
LABEL_20:
            v5 = false;
            goto LABEL_21;
          }
LABEL_12:
          if ( *(_BYTE *)(a1 + 148) != 0 )
          {
            v5 = false;
            *(_BYTE *)(a1 + 148) = 0;
            *(_DWORD *)(a1 + 152) = 0;
LABEL_21:
            GrahamVR_Bots_GrahamVRAi__FindClosestPlayer(a1);
            v9 = *(_QWORD *)(a1 + 128);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0) & 1) == 0
              && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 40), 0) & 1) == 0 )
            {
              GrahamVR_Bots_GrahamVRAi__FindClosestTargetWithTag(a1, *(_QWORD *)(a1 + 40));
            }
            if ( v5 )
              return GrahamVR_Bots_GrahamVRAi__StopFollowingAndPatrol(a1);
            v10 = *(_QWORD *)(a1 + 128);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0) & 1) == 0 )
              return GrahamVR_Bots_GrahamVRAi__StopFollowingAndPatrol(a1);
            result = *(_QWORD *)(a1 + 128);
            if ( result != 0 )
            {
              v11 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
              v13 = v12;
              v15 = v14;
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( result != 0 )
              {
                v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
                v18 = v17;
                v20 = v19;
                if ( byte_6E343DF[1] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E343DF[1] = 1;
                }
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v21 = sqrtf(
                        (float)((float)(v15 - v20) * (float)(v15 - v20))
                      + (float)((float)((float)(v11 - v16) * (float)(v11 - v16))
                              + (float)((float)(v13 - v18) * (float)(v13 - v18))));
                if ( v21 <= *(float *)(a1 + 64) )
                {
                  IsTargetReachableCached = GrahamVR_Bots_GrahamVRAi__IsTargetReachableCached(a1, *(_QWORD *)(a1 + 128));
                  if ( v21 <= *(float *)(a1 + 64) && (IsTargetReachableCached & 1) != 0 )
                    return GrahamVR_Bots_GrahamVRAi__FollowTarget(a1);
                }
                return GrahamVR_Bots_GrahamVRAi__StopFollowingAndPatrol(a1);
              }
            }
            goto LABEL_41;
          }
          goto LABEL_20;
        }
      }
LABEL_41:
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Bots_GrahamVRAi__IsInsideZone(v23);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRAi :: private bool IsInsideZone(Vector3 pos)
// RVA 0x30A61AC-0x30A62BC
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__IsInsideZone(__int64 a1, float a2, double a3, float a4)
{
  char v4; // w22
  __int64 v8; // x0
  int v9; // w8
  int v10; // w20
  unsigned int v11; // w21
  float v12; // s0
  float v13; // s1
  __int64 v14; // x0
  float v15; // s10
  float v16; // s11
  float v17; // s0
  float v18; // s1

  if ( (unk_6E35120 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Item__);
    unk_6E35120 = 1;
  }
  v8 = *(_QWORD *)(a1 + 160);
  if ( v8 != 0 )
  {
    v4 = 0;
    v9 = 0;
    v10 = *(_DWORD *)(v8 + 24) - 1;
    while ( v9 < *(_DWORD *)(v8 + 24) )
    {
      v11 = v10;
      v10 = v9;
      ((void (*)(void))System_Collections_Generic_List_Vector2___get_Item)();
      v14 = *(_QWORD *)(a1 + 160);
      if ( v14 != 0 )
      {
        v15 = v12;
        v16 = v13;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
          v14,
          v11,
          M_Method_System_Collections_Generic_List_Vector2__get_Item__);
        if ( v16 > a4 == v18 <= a4
          && a2 < (float)(v15 + (float)((float)((float)(a4 - v16) * (float)(v17 - v15)) / (float)(v18 - v16))) )
        {
          v4 ^= 1u;
        }
        v8 = *(_QWORD *)(a1 + 160);
        v9 = v10 + 1;
        if ( v8 != 0 )
          continue;
      }
      goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    ((void (*)(void))unk_2D83BE0)();
  }
  return v4 & 1;
}


// ===== GrahamVR.Bots.GrahamVRAi :: private void FindClosestPlayer()
// RVA 0x30A62BC-0x30A6714
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__FindClosestPlayer(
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
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 Head; // x20
  __int64 v18; // x0
  float v19; // s14
  __int64 v20; // x22
  __int64 v21; // x23
  __int64 v22; // x23
  __int64 v23; // x0
  unsigned int v24; // w23
  __int64 v25; // x0
  float v26; // s8
  float v27; // s1
  float v28; // s10
  float v29; // s2
  float v30; // s9
  __int64 v31; // x0
  float v32; // s11
  float v33; // s1
  float v34; // s13
  float v35; // s2
  float v36; // s12
  float v37; // s0
  __int64 v38; // x0
  __int64 v39; // x21
  int v40; // w1
  __int64 v41; // x21
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x1

  if ( (unk_6E3511C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3511C = 1;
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
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  Head = 0;
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
    Head = 0;
    if ( (v18 & 1) != 0 )
    {
      if ( v16 != 0 )
      {
        v18 = *(_QWORD *)(v16 + 128);
        if ( v18 != 0 )
        {
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a10,
            v18,
            M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
          a13 = *(_OWORD *)&a10;
          Head = 0;
          v19 = INFINITY;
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
                ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                  &a13,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
                goto LABEL_52;
              }
              v20 = a14;
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
            }
            while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0) & 1) != 0 );
            if ( v20 == 0 )
              break;
            v21 = *(_QWORD *)(v20 + 40);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0) & 1) == 0 )
            {
              v22 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v20, 0);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0) & 1) == 0 )
              {
                v23 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v20, 0);
                if ( v23 == 0 )
                  goto LABEL_43;
                v24 = *(_DWORD *)(v23 + 136);
                if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo);
                if ( (GrahamVR_Bots_GrahamVRKill__IsDead(v24) & 1) == 0 )
                {
                  v25 = *(_QWORD *)(v20 + 40);
                  if ( v25 == 0 )
                    goto LABEL_46;
                  v26 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
                  v28 = v27;
                  v30 = v29;
                  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                  if ( v31 == 0 )
                    goto LABEL_45;
                  v32 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
                  v34 = v33;
                  v36 = v35;
                  if ( byte_6E343DF[1] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                    byte_6E343DF[1] = 1;
                  }
                  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v37 = sqrtf(
                          (float)((float)(v30 - v36) * (float)(v30 - v36))
                        + (float)((float)((float)(v26 - v32) * (float)(v26 - v32))
                                + (float)((float)(v28 - v34) * (float)(v28 - v34))));
                  if ( v37 < v19 )
                  {
                    v19 = v37;
                    Head = *(_QWORD *)(v20 + 40);
                  }
                }
              }
            }
          }
          v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_43:
          v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
        }
      }
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_45:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_46:
      v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
      v39 = v38;
      if ( v40 == 1 )
      {
        v41 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
        a10 = v41;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          a11,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
        if ( v41 == 0 )
          goto LABEL_48;
        v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v41);
      }
      ((void (__fastcall *)(__int64 *))unk_296B2B0)(&a10);
      v43 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
      v44 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v43);
      return GrahamVR_Bots_GrahamVRAi__FindClosestTargetWithTag(v44, v45);
    }
  }
LABEL_48:
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRKill_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_Bots_GrahamVRKill__IsDead(0xFFFFFFFFLL) & 1) == 0 )
    Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
LABEL_52:
  *(_QWORD *)(a1 + 128) = Head;
  return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, Head);
}


// ===== GrahamVR.Bots.GrahamVRAi :: private void FindClosestTargetWithTag(string tag)
// RVA 0x30A6714-0x30A68E8
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__FindClosestTargetWithTag(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  float v7; // s14
  __int64 v8; // x21
  unsigned __int64 v9; // x24
  __int64 v10; // x23
  __int64 v11; // x0
  float v12; // s8
  float v13; // s1
  float v14; // s10
  float v15; // s2
  float v16; // s9
  __int64 v17; // x0
  float v18; // s11
  float v19; // s1
  float v20; // s12
  float v21; // s2
  float v22; // s13
  float v23; // s8
  __int64 v24; // x0
  __int64 v25; // x1

  if ( (unk_6E3511D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3511D = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__FindGameObjectsWithTag)(a2, 0);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 24);
    v6 = v4;
    if ( (int)v5 < 1 )
    {
      v8 = 0;
LABEL_22:
      *(_QWORD *)(a1 + 128) = v8;
      JUMPOUT(0x2D838E4);
    }
    v7 = INFINITY;
    v8 = 0;
    v9 = 0;
    while ( v9 < (unsigned int)v5 )
    {
      v10 = *(_QWORD *)(v6 + 32 + 8 * v9);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0);
      if ( (v4 & 1) != 0 )
      {
        if ( v10 == 0 )
          goto LABEL_23;
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v10, 0);
        if ( v11 == 0 )
          goto LABEL_23;
        v12 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
        v14 = v13;
        v16 = v15;
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v17 == 0 )
          goto LABEL_23;
        v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
        v20 = v19;
        v22 = v21;
        if ( byte_6E343DF[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[1] = 1;
        }
        v4 = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          v4 = ((__int64 (*)(void))unk_2D83AB4)();
        v23 = sqrtf(
                (float)((float)(v16 - v22) * (float)(v16 - v22))
              + (float)((float)((float)(v12 - v18) * (float)(v12 - v18))
                      + (float)((float)(v14 - v20) * (float)(v14 - v20))));
        if ( v23 < v7 )
        {
          v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v10, 0);
          v7 = v23;
          v8 = v4;
        }
      }
      LODWORD(v5) = *(_DWORD *)(v6 + 24);
      if ( (__int64)++v9 >= (int)v5 )
        goto LABEL_22;
    }
  }
  else
  {
LABEL_23:
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  return GrahamVR_Bots_GrahamVRAi__IsTargetReachableCached(v24, v25);
}


// ===== GrahamVR.Bots.GrahamVRAi :: private bool IsTargetReachableCached(Transform target)
// RVA 0x30A68E8-0x30A69D0
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__IsTargetReachableCached(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  char IsTargetReachable; // w0
  __int64 v7; // x0

  if ( (unk_6E35119 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35119 = 1;
  }
  v4 = *(_QWORD *)(a1 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(a2, v4, 0) & 1) == 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 196) )
  {
    IsTargetReachable = *(_BYTE *)(a1 + 192) != 0;
    return IsTargetReachable & 1;
  }
  *(_QWORD *)(a1 + 184) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, a2);
  *(float *)(a1 + 196) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 0.25;
  if ( a2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
    IsTargetReachable = GrahamVR_Bots_GrahamVRAi__IsTargetReachable(a1);
    *(_BYTE *)(a1 + 192) = IsTargetReachable & 1;
    return IsTargetReachable & 1;
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRAi__FollowTarget(v7);
}


// ===== GrahamVR.Bots.GrahamVRAi :: private void FollowTarget()
// RVA 0x30A69D0-0x30A6B10
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__FollowTarget(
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
  __int64 v12; // x0
  __int64 v13; // kr00_8
  float v14; // s10
  float v15; // s0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3511B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3511B = 1;
  }
  if ( *(_BYTE *)(a1 + 120) == 0
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 200) )
  {
    v12 = *(_QWORD *)(a1 + 128);
    if ( v12 == 0 )
      goto LABEL_17;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
    a11 = 0;
    a9 = 0u;
    a10 = 0u;
    if ( (((__int64 (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_AI_NavMesh__SamplePosition)(
            &a9,
            0xFFFFFFFFLL,
            0)
        & 1) != 0 )
    {
      v13 = a9;
      v14 = *((float *)&a9 + 2);
      v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v16 = *(_QWORD *)(a1 + 112);
      *(float *)(a1 + 200) = v15 + 0.1;
      if ( v16 == 0 )
        goto LABEL_17;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_AI_NavMeshAgent__SetDestination)(
        v16,
        0,
        *(float *)&v13,
        *((float *)&v13 + 1),
        v14);
    }
  }
  v17 = *(_QWORD *)(a1 + 112);
  if ( v17 == 0 )
    goto LABEL_17;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_AI_NavMeshAgent__set_speed)(
             v17,
             0,
             *(float *)(a1 + 68));
  if ( *(_BYTE *)(a1 + 120) == 0 )
  {
    v19 = *(_QWORD *)(a1 + 56);
    *(_BYTE *)(a1 + 120) = 1;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0);
    if ( (result & 1) != 0 )
    {
      v20 = *(_QWORD *)(a1 + 56);
      if ( v20 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v20, 0);
LABEL_17:
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRAi__StopFollowingAndPatrol(v21);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRAi :: private void StopFollowingAndPatrol()
// RVA 0x30A6B10-0x30A6C84
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__StopFollowingAndPatrol(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  float v6; // s0
  float v7; // s1
  float v8; // s2
  float v9; // s1
  float v10; // s0
  float v11; // s8
  __int64 v12; // x0
  int v13; // w0
  int v14; // w20
  __int64 result; // x0
  __int64 v16; // x0
  float v17; // s0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E3511E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3511E = 1;
  }
  if ( *(_BYTE *)(a1 + 120) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 56);
    *(_BYTE *)(a1 + 120) = 0;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 56);
      if ( v3 == 0 )
        goto LABEL_24;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v3, 0);
    }
  }
  v4 = *(_QWORD *)(a1 + 112);
  if ( v4 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AI_NavMeshAgent__set_speed)(v4, 0, *(float *)(a1 + 84));
  v5 = *(_QWORD *)(a1 + 112);
  if ( v5 == 0 )
    goto LABEL_24;
  v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_velocity)(v5, 0);
  v9 = (float)(v8 * v8) + (float)((float)(v6 * v6) + (float)(v7 * v7));
  v10 = 0.0;
  if ( v9 < 0.04 )
  {
    v11 = *(float *)(a1 + 168);
    v10 = v11 + ((float (__fastcall *)(_QWORD, double))UnityEngine_Time__get_deltaTime)(0, 0.0);
  }
  v12 = *(_QWORD *)(a1 + 112);
  *(float *)(a1 + 168) = v10;
  if ( v12 == 0 )
    goto LABEL_24;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_pathStatus)(v12, 0);
  if ( *(_QWORD *)(a1 + 112) == 0 )
    goto LABEL_24;
  v14 = v13;
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AI_NavMeshAgent__get_pathPending)(
             *(_QWORD *)(a1 + 112),
             0);
  if ( (result & 1) != 0 )
    return result;
  v16 = *(_QWORD *)(a1 + 112);
  if ( v16 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_remainingDistance)(v16, 0);
  if ( v14 != 0 || v17 < 1.5 )
    goto LABEL_23;
  v18 = *(_QWORD *)(a1 + 112);
  if ( v18 == 0 )
  {
LABEL_24:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRAi__FloorUnder(v19);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_hasPath)(v18, 0);
  if ( (result & 1) == 0 || *(float *)(a1 + 168) > 1.0 )
  {
LABEL_23:
    *(_DWORD *)(a1 + 168) = 0;
    return GrahamVR_Bots_GrahamVRAi__GotoNextPoint(a1);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRAi :: private static bool FloorUnder(Vector3 position, out Vector3 floor)
// RVA 0x30A6C84-0x30A6CD0
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__FloorUnder(
        __int64 a1,
        long double a2,
        long double a3,
        long double a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        int a14)
{
  char v15; // w0
  int v16; // s1

  a14 = 0;
  a12 = 0u;
  a13 = 0u;
  v15 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, long double, long double, long double, float))UnityEngine_AI_NavMesh__SamplePosition)(
          &a12,
          0xFFFFFFFFLL,
          0,
          a2,
          a3,
          a4,
          2.5);
  v16 = DWORD2(a12);
  *(_QWORD *)a1 = a12;
  *(_DWORD *)(a1 + 8) = v16;
  return v15 & 1;
}


// ===== GrahamVR.Bots.GrahamVRAi :: private bool IsTargetReachable(Vector3 targetPosition)
// RVA 0x30A6CD0-0x30A6DEC
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__IsTargetReachable(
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
        __int128 a12,
        __int128 a13,
        int a14)
{
  char v18; // w8
  __int64 result; // x0
  __int64 v20; // kr00_8
  __int64 *v21; // x20
  float v22; // s10
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3511A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AI_NavMeshPath_TypeInfo);
    unk_6E3511A = 1;
  }
  a14 = 0;
  a12 = 0u;
  a13 = 0u;
  v18 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, float, float, float, float))UnityEngine_AI_NavMesh__SamplePosition)(
          &a12,
          0xFFFFFFFFLL,
          0,
          a2,
          a3,
          a4,
          2.5);
  result = 0;
  if ( (v18 & 1) != 0 )
  {
    v20 = a12;
    v21 = (__int64 *)(a1 + 176);
    v22 = *((float *)&a12 + 2);
    if ( *(_QWORD *)(a1 + 176) == 0 )
    {
      v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AI_NavMeshPath_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshPath___ctor)(v23, 0);
      *v21 = v23;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v23);
    }
    v24 = *(_QWORD *)(a1 + 112);
    if ( v24 == 0 )
    {
LABEL_12:
      v25 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRKill__IsDead(v25);
    }
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_AI_NavMeshAgent__CalculatePath)(
            v24,
            *v21,
            0,
            *(float *)&v20,
            *((float *)&v20 + 1),
            v22)
        & 1) != 0 )
    {
      if ( *v21 != 0 )
        return (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshPath__get_status)(*v21, 0) == 0;
      goto LABEL_12;
    }
    return 0;
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRAi :: private void OnDrawGizmosSelected()
// RVA 0x30A6EA0-0x30A7030
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__OnDrawGizmosSelected(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x8
  unsigned __int64 i; // x23
  __int64 v5; // x9
  int v6; // w10
  __int64 v7; // x21
  __int64 v8; // x20
  float v9; // s0
  float v10; // s1
  float v11; // s2
  float v12; // s9
  float v13; // s10
  float v14; // s11
  long double v15; // q0
  float v16; // s1
  float v17; // s2
  __int64 v18; // x0

  v1 = result;
  if ( (unk_6E35121 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35121 = 1;
  }
  v2 = *(_QWORD *)(v1 + 72);
  if ( v2 != 0 && *(_QWORD *)(v2 + 24) != 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, double, float, float, float))UnityEngine_Gizmos__set_color)(
               0,
               0.0,
               1.0,
               1.0,
               1.0);
    v3 = *(_QWORD *)(v1 + 72);
    if ( v3 != 0 )
    {
      for ( i = 0; ; ++i )
      {
        v5 = *(_QWORD *)(v3 + 24);
        if ( (__int64)i >= (int)v5 )
          break;
        if ( i >= (unsigned int)v5 || (v6 = ((int)i + 1) % (int)v5) >= (unsigned int)v5 )
        {
          v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
          return GrahamVR_Bots_GrahamVRAi__OnJoinedRoom(v18);
        }
        v7 = *(_QWORD *)(v3 + 8 * i + 32);
        v8 = *(_QWORD *)(v3 + 8LL * v6 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
        if ( (result & 1) == 0 )
        {
          if ( v7 == 0 )
            return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
          ((void (__fastcall *)(_QWORD))UnityEngine_Gizmos__DrawWireSphere)(0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
          if ( (result & 1) != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
            if ( v8 == 0 )
              return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
            v12 = v9;
            v13 = v10;
            v14 = v11;
            v15 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
            result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Gizmos__DrawLine)(
                       0,
                       v12,
                       v13,
                       v14,
                       *(float *)&v15,
                       v16,
                       v17);
          }
        }
        v3 = *(_QWORD *)(v1 + 72);
        if ( v3 == 0 )
          return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
      }
    }
    else
    {
      return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRAi :: public override void OnJoinedRoom()
// RVA 0x30A7030-0x30A70CC
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__OnJoinedRoom(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E35122 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35122 = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 112);
    if ( v4 == 0 )
    {
LABEL_11:
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRAi__OnLeftRoom(v5);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(v4, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 112) != 0 )
        JUMPOUT(0x62743B4);
      goto LABEL_11;
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRAi :: public override void OnLeftRoom()
// RVA 0x30A70CC-0x30A7168
__int64 __fastcall GrahamVR_Bots_GrahamVRAi__OnLeftRoom(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E35123 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35123 = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 112);
    if ( v4 == 0 )
    {
LABEL_11:
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRAi___ctor(v5);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(v4, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 112) != 0 )
        JUMPOUT(0x62743B4);
      goto LABEL_11;
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRAi :: public void .ctor()
// RVA 0x30A7168-0x30A718C
void __fastcall GrahamVR_Bots_GrahamVRAi___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 84) = 1080033280;
  *(_DWORD *)(a1 + 104) = 1114636288;
  *(_QWORD *)(a1 + 64) = 0x40C0000041C80000LL;
  JUMPOUT(0x568A860);
}


