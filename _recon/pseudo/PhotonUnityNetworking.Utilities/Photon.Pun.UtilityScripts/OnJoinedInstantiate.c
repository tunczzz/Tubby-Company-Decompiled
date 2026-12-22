// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void OnEnable()
// RVA 0x56BB130-0x56BB188
__int64 __fastcall Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnEnable(__int64 a1)
{
  if ( (unk_6E3FB44 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB44 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__AddCallbackTarget(a1, 0);
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void OnDisable()
// RVA 0x56BB188-0x56BB1E0
__int64 __fastcall Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnDisable(__int64 a1)
{
  if ( (unk_6E3FB45 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB45 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__RemoveCallbackTarget(a1, 0);
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void OnJoinedRoom()
// RVA 0x56BB1E0-0x56BB26C
__int64 __fastcall Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnJoinedRoom(__int64 result)
{
  _BYTE *v1; // x19
  __int64 v2; // x0

  v1 = (_BYTE *)result;
  if ( (unk_6E3FB46 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB46 = 1;
  }
  if ( v1[80] != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonNetwork__get_LocalPlayer(0);
    if ( result != 0 )
    {
      if ( *(_BYTE *)(result + 29) == 0 )
        return (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v1 + 536LL))(
                 v1,
                 *(_QWORD *)(*(_QWORD *)v1 + 544LL));
    }
    else
    {
      v2 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_UtilityScripts_OnJoinedInstantiate__SpawnObjects(v2);
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void SpawnObjects()
// RVA 0x56BB26C-0x56BB4EC
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_UtilityScripts_OnJoinedInstantiate__SpawnObjects(
        _QWORD *a1,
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
        ...)
{
  __int64 result; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x20
  int gr_offs; // s10
  void *vr_top; // kr00_8
  void *stack; // kr08_8
  void *gr_top; // kr10_8
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x19
  int v29; // w1
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF
  __int128 *v34; // [xsp+10h] [xbp+10h]
  __int64 v35; // [xsp+18h] [xbp+18h]
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF
  __int128 v37; // [xsp+40h] [xbp+40h] BYREF
  __int64 v38; // [xsp+50h] [xbp+50h]

  if ( (unk_6E3FB47 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_GameObject__Push__);
    unk_6E3FB47 = 1;
  }
  result = a1[9];
  v37 = 0u;
  v38 = 0;
  va_start(va, a16);
  if ( result != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &v33,
      result,
      M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    v38 = v35;
    v37 = *(_OWORD *)&v33;
    v33 = 0;
    v34 = &v37;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &v37,
                M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &v37,
                   M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
        v18 = v38;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) != 0 );
      v19 = (*(__int64 (__fastcall **)(_QWORD *, void **, __va_list_tag *, _QWORD))(*a1 + 664LL))(
              a1,
              &va[0].__vr_top,
              va,
              *(_QWORD *)(*a1 + 672LL));
      if ( v18 == 0 )
        break;
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v18, 0);
      gr_offs = va[0].__gr_offs;
      vr_top = va[0].__vr_top;
      stack = va[0].__stack;
      gr_top = va[0].__gr_top;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v25 = Photon_Pun_PhotonNetwork__Instantiate(
              v20,
              0,
              0,
              0,
              *(float *)&vr_top,
              *((float *)&vr_top + 1),
              *(float *)&gr_offs,
              *(float *)&stack,
              *((float *)&stack + 1),
              *(float *)&gr_top,
              *((float *)&gr_top + 1));
      v26 = a1[11];
      if ( v26 == 0 )
        goto LABEL_17;
      ((void (*)(void))System_Collections_Generic_Stack_object___Push)();
    }
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_17:
    v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v26, v25);
    v28 = v27;
    if ( v29 != 1 )
      goto LABEL_20;
    v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
    v33 = v30;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               v34,
               M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    if ( v30 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
LABEL_20:
      ((void (__fastcall *)(__int64 *))unk_296B7B0)(&v33);
      v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
      v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
      return Photon_Pun_UtilityScripts_OnJoinedInstantiate__DespawnObjects(v32);
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void DespawnObjects(bool localOnly)
// RVA 0x56BB4EC-0x56BB604
__int64 __fastcall Photon_Pun_UtilityScripts_OnJoinedInstantiate__DespawnObjects(__int64 a1, char a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  if ( (unk_6E3FB48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_GameObject__Pop__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_GameObject__get_Count__);
    unk_6E3FB48 = 1;
  }
  result = *(_QWORD *)(a1 + 88);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  while ( *(int *)(result + 24) > 0 )
  {
    v5 = ((__int64 (*)(void))System_Collections_Generic_Stack_object___Pop)();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
    {
      if ( (a2 & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v5, 0);
      }
      else
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__Destroy_0(v5, 0);
      }
    }
    result = *(_QWORD *)(a1 + 88);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x56BB604-0x56BB608
void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnFriendListUpdate()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void OnCreatedRoom()
// RVA 0x56BB608-0x56BB60C
void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnCreatedRoom()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x56BB60C-0x56BB610
void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnCreateRoomFailed()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x56BB610-0x56BB614
void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnJoinRoomFailed()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x56BB614-0x56BB618
void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnJoinRandomFailed()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void OnLeftRoom()
// RVA 0x56BB618-0x56BB61C
void Photon_Pun_UtilityScripts_OnJoinedInstantiate__OnLeftRoom()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public virtual void GetSpawnPoint(out Vector3 spawnPos, out Quaternion spawnRot)
// RVA 0x56BB61C-0x56BB76C
void __fastcall Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetSpawnPoint(_BYTE *a1, __int64 a2, float *a3)
{
  __int64 v6; // x22
  int v7; // s1
  int v8; // s2
  int v9; // s0
  int v10; // s1
  int v11; // s2
  float v12; // s3
  float v13; // s0
  __int64 v14; // x0
  float v15; // s8
  float32x2_t v16; // d9
  float32x2_t v17; // d0
  unsigned __int32 v18; // s1
  float v19; // s2
  __int64 v20; // x0

  if ( (unk_6E3FB49 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB49 = 1;
  }
  v6 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 680LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 688LL));
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
  {
    if ( v6 == 0 )
    {
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetSpawnPoint_0(v20);
      return;
    }
    *(float *)a2 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
    *(_DWORD *)(a2 + 4) = v7;
    *(_DWORD *)(a2 + 8) = v8;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v6, 0);
  }
  else
  {
    v9 = 0;
    v10 = 0;
    *(_QWORD *)a2 = 0;
    v11 = 0;
    v12 = 1.0;
    *(_DWORD *)(a2 + 8) = 0;
  }
  *(_DWORD *)a3 = v9;
  *((_DWORD *)a3 + 1) = v10;
  *((_DWORD *)a3 + 2) = v11;
  a3[3] = v12;
  if ( a1[56] != 0 )
  {
    v13 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) * 10000.0;
    if ( v13 == INFINITY )
      v14 = 0x80000000LL;
    else
      v14 = (unsigned int)(int)v13;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Random__InitState)(v14, 0);
    v15 = *(float *)(a2 + 8);
    v16.n64_u64[0] = *(unsigned __int64 *)a2;
    v17.n64_f32[0] = (*(float (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 696LL))(
                       a1,
                       *(_QWORD *)(*(_QWORD *)a1 + 704LL));
    v17.n64_u32[1] = v18;
    *(float *)(a2 + 8) = v15 + v19;
    *(float32x2_t *)a2 = vadd_f32(v16, v17);
  }
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: protected virtual Transform GetSpawnPoint()
// RVA 0x56BB76C-0x56BB898
__int64 __fastcall Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetSpawnPoint_0(__int64 a1)
{
  __int64 v2; // x20
  int v3; // w1
  int v4; // w8
  __int64 LocalPlayer; // x0
  int v6; // w8
  __int64 v7; // x0
  int v9; // w8
  int v10; // w1
  __int64 v11; // x0

  if ( (unk_6E3FB4A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(int *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB4A = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 == 0 )
    return 0;
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 == 0 )
    return 0;
  v4 = *(_DWORD *)(a1 + 40);
  if ( v4 == 2 )
  {
    v9 = *(_DWORD *)(a1 + 100);
    if ( v9 + 1 < v3 )
      v10 = v9 + 1;
    else
      v10 = 0;
    *(_DWORD *)(a1 + 100) = v10;
System_Collections_Generic_List_object_$$get_Item:
    JUMPOUT(0x3B01D2C);
  }
  if ( v4 == 1 )
  {
    ((void (__fastcall *)(_QWORD))UnityEngine_Random__Range_0)(0);
    goto System_Collections_Generic_List_object_$$get_Item;
  }
  if ( v4 != 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer(0);
  if ( LocalPlayer != 0 )
  {
    v6 = *(_DWORD *)(LocalPlayer + 24);
    v7 = *(_QWORD *)(a1 + 48);
    if ( v6 == -1 )
    {
      if ( v7 != 0 )
        goto System_Collections_Generic_List_object_$$get_Item;
    }
    else if ( v7 != 0 )
    {
      goto System_Collections_Generic_List_object_$$get_Item;
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetRandomOffset(v11);
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: protected virtual Vector3 GetRandomOffset()
// RVA 0x56BB898-0x56BB998
float __fastcall Photon_Pun_UtilityScripts_OnJoinedInstantiate__GetRandomOffset(__int64 a1)
{
  float v2; // s1
  float v3; // s8
  float v4; // s2
  float v5; // s9
  float v6; // s10
  float v7; // s11
  float v8; // s2
  float v9; // s0

  v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
  v5 = v4;
  v6 = *(float *)(a1 + 60);
  if ( *(_BYTE *)(a1 + 64) != 0 )
    v7 = 0.0;
  else
    v7 = v2;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v8 = sqrtf((float)(v5 * v5) + (float)((float)(v3 * v3) + (float)(v7 * v7)));
  if ( v8 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v9 = **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  else
  {
    v9 = v3 / v8;
  }
  return v6 * v9;
}


// ===== Photon.Pun.UtilityScripts.OnJoinedInstantiate :: public void .ctor()
// RVA 0x56BB998-0x56BBBD4
__int64 __fastcall Photon_Pun_UtilityScripts_OnJoinedInstantiate___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0

  if ( (unk_6E3FB4B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Stack_GameObject__TypeInfo);
    unk_6E3FB4B = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_0)(
         v2,
         1,
         M_Method_System_Collections_Generic_List_Transform___ctor___1);
  if ( v2 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 16);
    v5 = M_Method_System_Collections_Generic_List_Transform__Add__;
    ++*(_DWORD *)(v2 + 28);
    if ( v4 != 0 )
    {
      v6 = *(int *)(v2 + 24);
      if ( (unsigned int)v6 >= *(_DWORD *)(v4 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
          v2,
          0,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 192LL) + 112LL));
      }
      else
      {
        v7 = v4 + 8 * v6;
        *(_DWORD *)(v2 + 24) = v6 + 1;
        *(_QWORD *)(v7 + 32) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v7 + 32, 0);
      }
      *(_QWORD *)(a1 + 48) = v2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v2);
      v8 = M_System_Collections_Generic_List_GameObject__TypeInfo;
      *(_BYTE *)(a1 + 56) = 1;
      *(_DWORD *)(a1 + 60) = 0x40000000;
      *(_BYTE *)(a1 + 64) = 1;
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
      v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_0)(
             v9,
             1,
             M_Method_System_Collections_Generic_List_GameObject___ctor___0);
      if ( v9 != 0 )
      {
        v10 = *(_QWORD *)(v9 + 16);
        v11 = M_Method_System_Collections_Generic_List_GameObject__Add__;
        ++*(_DWORD *)(v9 + 28);
        if ( v10 != 0 )
        {
          v12 = *(int *)(v9 + 24);
          if ( (unsigned int)v12 >= *(_DWORD *)(v10 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              v9,
              0,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 192LL) + 112LL));
          }
          else
          {
            v13 = v10 + 8 * v12;
            *(_DWORD *)(v9 + 24) = v12 + 1;
            *(_QWORD *)(v13 + 32) = 0;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v13 + 32, 0);
          }
          *(_QWORD *)(a1 + 72) = v9;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v9);
          v14 = M_System_Collections_Generic_Stack_GameObject__TypeInfo;
          *(_BYTE *)(a1 + 80) = 1;
          v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v14);
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object____ctor)(
            v15,
            M_Method_System_Collections_Generic_Stack_GameObject___ctor__);
          *(_QWORD *)(a1 + 88) = v15;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v15);
          *(_DWORD *)(a1 + 100) = -1;
          JUMPOUT(0x62F49EC);
        }
      }
    }
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Photon_Pun_UtilityScripts_OnStartDelete__Start(v16);
}


