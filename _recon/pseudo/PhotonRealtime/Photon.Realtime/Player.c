// ===== Photon.Realtime.Player :: public void set_NickName(string value)
// RVA 0x56557B4-0x5655828
__int64 __fastcall Photon_Realtime_Player__set_NickName(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x20
  __int64 result; // x0
  __int64 v6; // x0

  v4 = (_QWORD *)(a1 + 32);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0) & 1) != 0 )
    goto LABEL_4;
  if ( *v4 == 0 )
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingClient__get_UserId(v6);
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Equals_0)(*v4, a2, 0);
  if ( (result & 1) == 0 )
  {
LABEL_4:
    *(_QWORD *)(a1 + 32) = a2;
    result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v4, a2);
    if ( *(_BYTE *)(a1 + 28) != 0 )
      return Photon_Realtime_Player__SetPlayerNameProperty(a1);
  }
  return result;
}


// ===== Photon.Realtime.Player :: public bool SetCustomProperties(Hashtable propertiesToSet, Hashtable expectedValues, WebFlags webFlags)
// RVA 0x56591B4-0x5659378
__int64 __fastcall Photon_Realtime_Player__SetCustomProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x8
  __int64 v25; // x20
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x21
  __int64 v33; // x1
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x8
  __int64 v46; // x8
  __int64 v47; // x0
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  int v54; // w8
  __int64 v55; // x21
  __int64 v56; // x1
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // x4
  __int64 v60; // x5
  __int64 v61; // x6
  __int64 v62; // x7
  __int64 v63; // x0
  __int64 v64; // x5
  __int64 v65; // x6
  __int64 v66; // x7
  __int64 v67; // x8
  __int64 v68; // x3
  __int64 v69; // x0
  unsigned int v70; // w1
  __int64 v71; // x2
  __int64 v72; // x4

  if ( (unk_6E3F7D7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    unk_6E3F7D7 = 1;
  }
  if ( a2 == 0 )
    return 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
             a2,
             M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
  if ( (_DWORD)result == 0 )
    return result;
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = Photon_Realtime_Extensions__StripToStringKeys_0(a2, v9, v10, v11, v12, v13, v14, v15);
  v24 = *(_QWORD *)(a1 + 16);
  v25 = v16;
  if ( v24 == 0 )
  {
    if ( *(_BYTE *)(a1 + 28) != 0 )
    {
      if ( v16 != 0 )
      {
        v54 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                v16,
                M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
        result = 0;
        if ( a4 == 0 && a3 == 0 && v54 != 0 )
        {
          v55 = *(_QWORD *)(a1 + 56);
          if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Realtime_Extensions__Merge(v55, v25, v48, v49, v50, v51, v52, v53);
          Photon_Realtime_Extensions__StripKeysWithNullValues_0(*(_QWORD *)(a1 + 56), v56, v57, v58, v59, v60, v61, v62);
          return 1;
        }
        return result;
      }
LABEL_34:
      v69 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfActor(v69, v70, v71, v68, v72, v64, v65, v66);
    }
    return 0;
  }
  if ( *(_BYTE *)(v24 + 104) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v63 = Photon_Realtime_Extensions__StripToStringKeys_0(a3, v17, v18, v19, v20, v21, v22, v23);
    v67 = *(_QWORD *)(a1 + 16);
    if ( v67 != 0 )
    {
      v68 = v63;
      v69 = *(_QWORD *)(v67 + 96);
      if ( v69 != 0 )
      {
        v70 = *(_DWORD *)(a1 + 24);
        v71 = v25;
        v72 = a4;
        return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfActor(v69, v70, v71, v68, v72, v64, v65, v66);
      }
    }
    goto LABEL_34;
  }
  if ( v16 == 0 )
    goto LABEL_34;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
             v16,
             M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
  if ( (_DWORD)result != 0 )
  {
    v32 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Realtime_Extensions__Merge(v32, v25, v26, v27, v28, v29, v30, v31);
    Photon_Realtime_Extensions__StripKeysWithNullValues_0(*(_QWORD *)(a1 + 56), v33, v34, v35, v36, v37, v38, v39);
    v45 = *(_QWORD *)(a1 + 16);
    if ( v45 != 0 )
    {
      v46 = *(_QWORD *)(v45 + 96);
      if ( v46 != 0 )
      {
        v47 = *(_QWORD *)(v46 + 200);
        if ( v47 != 0 )
        {
          Photon_Realtime_InRoomCallbacksContainer__OnPlayerPropertiesUpdate(v47, a1, v25, v40, v41, v42, v43, v44);
          return 1;
        }
      }
    }
    goto LABEL_34;
  }
  return result;
}


// ===== Photon.Realtime.Player :: protected internal void ChangeLocalID(int newID)
// RVA 0x565A988-0x565A998
__int64 __fastcall Photon_Realtime_Player__ChangeLocalID(__int64 result, int a2)
{
  if ( *(_BYTE *)(result + 28) != 0 )
    *(_DWORD *)(result + 24) = a2;
  return result;
}


// ===== Photon.Realtime.Player :: internal bool UpdateNickNameOnJoined()
// RVA 0x565AD64-0x565ADF0
__int64 __fastcall Photon_Realtime_Player__UpdateNickNameOnJoined(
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
        __int64 *a14)
{
  __int64 v14; // x8
  __int64 v16; // x0
  _QWORD *Item_0; // x0
  _QWORD *v18; // x1
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7

  v14 = *(_QWORD *)(a1 + 16);
  if ( v14 == 0 || *(_QWORD *)(v14 + 24) == 0 || *(_BYTE *)(a1 + 28) == 0 )
    return 0;
  v16 = *(_QWORD *)(a1 + 56);
  if ( v16 != 0 )
  {
    Item_0 = (_QWORD *)ExitGames_Client_Photon_Hashtable__get_Item_0(v16, 255, 0, a4, a5, a6, a7, a8);
    if ( Item_0 != nullptr )
    {
      if ( *Item_0 == unk_6E4F698 )
        v18 = Item_0;
      else
        v18 = nullptr;
    }
    else
    {
      v18 = nullptr;
    }
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_String__Equals_2)(*(_QWORD *)(a1 + 32), v18, 0) & 1) != 0 )
      return 1;
    else
      return Photon_Realtime_Player__SetPlayerNameProperty(a1);
  }
  else
  {
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_MatchMakingCallbacksContainer__OnCreatedRoom(
             v20,
             v21,
             v22,
             v23,
             v24,
             v25,
             v26,
             v27,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14);
  }
}


// ===== Photon.Realtime.Player :: protected internal void .ctor(string nickName, int actorNumber, bool isLocal, Hashtable playerProperties)
// RVA 0x565B1C0-0x565B2A0
__int64 __fastcall Photon_Realtime_Player___ctor_0(__int64 a1, __int64 a2, int a3, char a4, __int64 a5)
{
  __int64 v10; // x21

  if ( (unk_6E3F7D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F7D1 = 1;
  }
  *(_DWORD *)(a1 + 24) = -1;
  *(_QWORD *)(a1 + 32) = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_BYTE *)(a1 + 28) = a4 & 1;
  *(_DWORD *)(a1 + 24) = a3;
  Photon_Realtime_Player__set_NickName(a1, a2);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  *(_QWORD *)(a1 + 56) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v10);
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 376LL))(
           a1,
           a5,
           *(_QWORD *)(*(_QWORD *)a1 + 384LL));
}


// ===== Photon.Realtime.Player :: protected internal Room get_RoomReference()
// RVA 0x5665ACC-0x5665AD4
__int64 __fastcall Photon_Realtime_Player__get_RoomReference(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Realtime.Player :: protected internal void set_RoomReference(Room value)
// RVA 0x5665AD4-0x5665ADC
void __fastcall Photon_Realtime_Player__set_RoomReference(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.Player :: public int get_ActorNumber()
// RVA 0x5665ADC-0x5665AE4
__int64 __fastcall Photon_Realtime_Player__get_ActorNumber(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== Photon.Realtime.Player :: public bool get_HasRejoined()
// RVA 0x5665AE4-0x5665AEC
__int64 __fastcall Photon_Realtime_Player__get_HasRejoined(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 29);
}


// ===== Photon.Realtime.Player :: internal void set_HasRejoined(bool value)
// RVA 0x5665AEC-0x5665AF4
__int64 __fastcall Photon_Realtime_Player__set_HasRejoined(__int64 result, char a2)
{
  *(_BYTE *)(result + 29) = a2;
  return result;
}


// ===== Photon.Realtime.Player :: public string get_NickName()
// RVA 0x5665AF4-0x5665AFC
__int64 __fastcall Photon_Realtime_Player__get_NickName(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Realtime.Player :: private bool SetPlayerNameProperty()
// RVA 0x5665AFC-0x5665BAC
__int64 __fastcall Photon_Realtime_Player__SetPlayerNameProperty(__int64 a1)
{
  __int64 v2; // x8
  __int64 v4; // x20
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E3F7D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F7D8 = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 || *(_BYTE *)(v2 + 104) != 0 )
    return 0;
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( v4 != 0 )
  {
    ExitGames_Client_Photon_Hashtable__set_Item_0(v4, 0xFFu);
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 != 0 )
    {
      v9 = *(_QWORD *)(v8 + 96);
      if ( v9 != 0 )
        return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfActor(
                 v9,
                 *(_DWORD *)(a1 + 24),
                 v4,
                 0,
                 0,
                 v5,
                 v6,
                 v7);
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_Player__get_UserId(v10);
}


// ===== Photon.Realtime.Player :: public string get_UserId()
// RVA 0x5665BAC-0x5665BB4
__int64 __fastcall Photon_Realtime_Player__get_UserId(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Realtime.Player :: internal void set_UserId(string value)
// RVA 0x5665BB4-0x5665BBC
void __fastcall Photon_Realtime_Player__set_UserId(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.Player :: public bool get_IsMasterClient()
// RVA 0x5665BBC-0x5665BE0
bool __fastcall Photon_Realtime_Player__get_IsMasterClient(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(a1 + 16);
  return v1 != 0 && *(_DWORD *)(a1 + 24) == *(_DWORD *)(v1 + 72);
}


// ===== Photon.Realtime.Player :: public bool get_IsInactive()
// RVA 0x5665BE0-0x5665BE8
__int64 __fastcall Photon_Realtime_Player__get_IsInactive(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 48);
}


// ===== Photon.Realtime.Player :: protected internal void set_IsInactive(bool value)
// RVA 0x5665BE8-0x5665BF0
__int64 __fastcall Photon_Realtime_Player__set_IsInactive(__int64 result, char a2)
{
  *(_BYTE *)(result + 48) = a2;
  return result;
}


// ===== Photon.Realtime.Player :: public Hashtable get_CustomProperties()
// RVA 0x5665BF0-0x5665BF8
__int64 __fastcall Photon_Realtime_Player__get_CustomProperties(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== Photon.Realtime.Player :: public void set_CustomProperties(Hashtable value)
// RVA 0x5665BF8-0x5665C00
void __fastcall Photon_Realtime_Player__set_CustomProperties(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.Player :: protected internal void .ctor(string nickName, int actorNumber, bool isLocal)
// RVA 0x5665C00-0x5665C08
__int64 __fastcall Photon_Realtime_Player___ctor(__int64 a1, __int64 a2, int a3, char a4)
{
  return Photon_Realtime_Player___ctor_0(a1, a2, a3, a4, 0);
}


// ===== Photon.Realtime.Player :: public Player Get(int id)
// RVA 0x5665C08-0x5665C24
__int64 __fastcall Photon_Realtime_Player__Get(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 16);
  if ( result != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)result + 472LL))(
             result,
             a2,
             0,
             *(_QWORD *)(*(_QWORD *)result + 480LL));
  return result;
}


// ===== Photon.Realtime.Player :: public Player GetNext()
// RVA 0x5665C24-0x5665C2C
__int64 __fastcall Photon_Realtime_Player__GetNext(__int64 a1)
{
  return Photon_Realtime_Player__GetNextFor_0(a1, *(unsigned int *)(a1 + 24));
}


// ===== Photon.Realtime.Player :: public Player GetNextFor(int currentPlayerId)
// RVA 0x5665C2C-0x5665E10
__int64 __fastcall Photon_Realtime_Player__GetNextFor_0(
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
  int v14; // w22
  int v15; // w21
  __int64 v18; // x8
  __int64 result; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v23; // x1
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  v15 = 115601408;
  if ( (unk_6E3F7D2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__Player__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__Player__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__Player__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_int__Player__GetEnumerator__);
    unk_6E3F7D2 = 1;
  }
  v18 = *(_QWORD *)(a1 + 16);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v18 != 0 )
  {
    result = *(_QWORD *)(v18 + 112);
    if ( result == 0 )
      return result;
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Count)(
                result,
                M_Method_System_Collections_Generic_Dictionary_int__Player__get_Count__) >= 2 )
    {
      v20 = *(_QWORD *)(a1 + 16);
      if ( v20 != 0 )
      {
        a1 = *(_QWORD *)(v20 + 112);
        if ( a1 != 0 )
        {
          v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Keys)(
                  *(_QWORD *)(v20 + 112),
                  M_Method_System_Collections_Generic_Dictionary_int__Player__get_Keys__);
          if ( v21 != 0 )
          {
            ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_int__object___GetEnumerator)(
              &a12,
              v21,
              M_Method_System_Collections_Generic_Dictionary_KeyCollection_int__Player__GetEnumerator__);
            v15 = 0x7FFFFFFF;
            a10 = 0;
            a11 = &a12;
            v14 = a2;
            while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__object___MoveNext)(
                       &a12,
                       M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__Player__MoveNext__)
                   & 1) != 0 )
            {
              if ( (int)a14 < v14 )
              {
                v14 = a14;
              }
              else if ( (int)a14 < v15 && (int)a14 > a2 )
              {
                v15 = a14;
              }
            }
            ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__object___Dispose)(
              &a12,
              M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__Player__Dispose__);
            goto LABEL_21;
          }
        }
      }
      v24 = ((__int64 (*)(void))unk_2D83BE0)();
      v25 = v24;
      if ( v26 != 1 )
      {
LABEL_29:
        ((void (__fastcall *)(__int64 *))unk_2CF2048)(&a10);
        v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
        v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
        return Photon_Realtime_Player__GetNextFor(v29);
      }
      v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
      a10 = v27;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__object___Dispose)(
        a11,
        M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__Player__Dispose__);
      if ( v27 != 0 )
      {
        v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
        goto LABEL_29;
      }
LABEL_21:
      if ( v15 == 0x7FFFFFFF )
        v23 = (unsigned int)v14;
      else
        v23 = (unsigned int)v15;
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
               a1,
               v23,
               M_Method_System_Collections_Generic_Dictionary_int__Player__get_Item__);
    }
  }
  return 0;
}


// ===== Photon.Realtime.Player :: public Player GetNextFor(Player currentPlayer)
// RVA 0x5665E10-0x5665E24
__int64 __fastcall Photon_Realtime_Player__GetNextFor(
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
  if ( a2 != 0 )
    return Photon_Realtime_Player__GetNextFor_0(
             a1,
             *(_DWORD *)(a2 + 24),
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
             a14);
  else
    return 0;
}


// ===== Photon.Realtime.Player :: protected internal virtual void InternalCacheProperties(Hashtable properties)
// RVA 0x5665E24-0x5665FE8
__int64 __fastcall Photon_Realtime_Player__InternalCacheProperties(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  _QWORD *Item_0; // x0
  _QWORD *v11; // x8
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  _QWORD *v17; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x0

  v3 = result;
  if ( (unk_6E3F7D3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    unk_6E3F7D3 = 1;
  }
  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
               a2,
               M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    if ( (_DWORD)result != 0 )
    {
      v4 = *(_QWORD *)(v3 + 56);
      if ( v4 != 0 )
      {
        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 312LL))(
                   v4,
                   a2,
                   *(_QWORD *)(*(_QWORD *)v4 + 320LL));
        if ( (result & 1) != 0 )
          return result;
        if ( *(_BYTE *)(v3 + 28) == 0 && (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xFFu) & 1) != 0 )
        {
          Item_0 = (_QWORD *)ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 255, 0, v5, v6, v7, v8, v9);
          v11 = Item_0;
          if ( Item_0 != nullptr && *Item_0 != unk_6E4F698 )
            goto LABEL_25;
          Photon_Realtime_Player__set_NickName(v3, (__int64)Item_0);
        }
        if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xFDu) & 1) != 0 )
        {
          v17 = (_QWORD *)ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 253, 0, v12, v13, v14, v15, v16);
          v11 = v17;
          if ( v17 != nullptr && *v17 != unk_6E4F698 )
            goto LABEL_25;
          *(_QWORD *)(v3 + 40) = v17;
          ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v3 + 40, v17);
        }
        if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xFEu) & 1) == 0 )
        {
LABEL_21:
          v25 = *(_QWORD *)(v3 + 56);
          if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Realtime_Extensions__MergeStringKeys(v25, a2, v18, v19, v20, v21, v22, v23);
          return Photon_Realtime_Extensions__StripKeysWithNullValues_0(
                   *(_QWORD *)(v3 + 56),
                   v26,
                   v27,
                   v28,
                   v29,
                   v30,
                   v31,
                   v32);
        }
        v24 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 254, 0, v19, v20, v21, v22, v23);
        if ( v24 != 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v24 + 64LL) == *(_QWORD *)(unk_6E4F630 + 64LL) )
          {
            *(_BYTE *)(v3 + 48) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
            goto LABEL_21;
          }
LABEL_26:
          v33 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v24);
          return Photon_Realtime_Player__ToString(v33);
        }
      }
      ((void (*)(void))unk_2D83BE0)();
LABEL_25:
      v24 = (__int64)v11;
      goto LABEL_26;
    }
  }
  return result;
}


// ===== Photon.Realtime.Player :: public override string ToString()
// RVA 0x5665FE8-0x5666064
__int64 __fastcall Photon_Realtime_Player__ToString(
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

  if ( (unk_6E3F7D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0_00____1__);
    unk_6E3F7D4 = 1;
  }
  HIDWORD(a10) = *(_DWORD *)(a1 + 24);
  v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
           StringLiteral___0_00____1__,
           v11,
           *(_QWORD *)(a1 + 32),
           0);
}


// ===== Photon.Realtime.Player :: public string ToStringFull()
// RVA 0x5666064-0x5666260
__int64 __fastcall Photon_Realtime_Player__ToStringFull(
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
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x21
  __int64 *v17; // x8
  __int64 v18; // x22
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (unk_6E3F7D5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0_00____1___2___3_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___inactive_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F7D5 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  HIDWORD(a10) = *(_DWORD *)(a1 + 24);
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v11 == 0 )
    goto LABEL_24;
  v13 = v12;
  if ( v12 == 0
    || (v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v11 + 24) != 0 )
    {
      *(_QWORD *)(v11 + 32) = v13;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, v13);
      v15 = *(_QWORD *)(a1 + 32);
      if ( v15 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 32),
                *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v14 == 0 )
          goto LABEL_23;
      }
      if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v11 + 40) = v15;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 40, v15);
        v16 = StringLiteral___0_00____1___2___3_;
        if ( *(_BYTE *)(a1 + 48) != 0 )
          v17 = (__int64 *)&StringLiteral___inactive_;
        else
          v17 = &StringLiteral_;
        v18 = *v17;
        if ( *v17 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
          if ( v14 == 0 )
            goto LABEL_23;
        }
        if ( *(_DWORD *)(v11 + 24) > 2u )
        {
          *(_QWORD *)(v11 + 48) = v18;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 48, v18);
          v26 = *(_QWORD *)(a1 + 56);
          if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v27 = Photon_Realtime_Extensions__ToStringFull(v26, v19, v20, v21, v22, v23, v24, v25);
          v28 = v27;
          if ( v27 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
            if ( v14 == 0 )
              goto LABEL_23;
          }
          if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v11 + 56) = v28;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 56, v28);
            return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v16, v11, 0);
          }
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_23:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v30, 0);
LABEL_24:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
  return Photon_Realtime_Player__Equals(v31);
}


// ===== Photon.Realtime.Player :: public override bool Equals(object p)
// RVA 0x5666260-0x5666308
bool __fastcall Photon_Realtime_Player__Equals(__int64 a1, __int64 a2)
{
  __int64 v4; // x10
  int v6; // w20

  if ( (unk_6E3F7D6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Player_TypeInfo);
    unk_6E3F7D6 = 1;
  }
  if ( a2 == 0 )
    return false;
  v4 = *(unsigned __int8 *)(M_Photon_Realtime_Player_TypeInfo + 304LL);
  if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) < (unsigned int)v4
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v4 - 8) != M_Photon_Realtime_Player_TypeInfo )
  {
    return false;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 344LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 352LL));
  return v6 == (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 344LL))(
                 a2,
                 *(_QWORD *)(*(_QWORD *)a2 + 352LL));
}


// ===== Photon.Realtime.Player :: public override int GetHashCode()
// RVA 0x5666308-0x5666310
__int64 __fastcall Photon_Realtime_Player__GetHashCode(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


