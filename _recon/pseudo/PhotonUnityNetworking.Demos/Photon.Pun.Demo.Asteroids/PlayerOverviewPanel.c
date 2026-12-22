// ===== Photon.Pun.Demo.Asteroids.PlayerOverviewPanel :: public void Awake()
// RVA 0x56AB19C-0x56AB4AC
__int64 __fastcall Photon_Pun_Demo_Asteroids_PlayerOverviewPanel__Awake(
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
  __int64 v11; // x21
  _QWORD *v12; // x20
  __int64 result; // x0
  int v14; // w8
  __int64 v15; // x21
  unsigned int v16; // w28
  __int64 v17; // x24
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 v20; // x24
  __int64 v21; // x25
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x25
  __int64 v25; // x25
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  int PlayerNumber; // w0
  double Color; // d0
  __int64 v34; // x0
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x25
  __int64 v42; // x26
  __int64 v43; // x27
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0

  if ( (unk_6E3FAC2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__Score___1__Lives___2_);
    unk_6E3FAC2 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v11,
    M_Method_System_Collections_Generic_Dictionary_int__GameObject___ctor__);
  *(_QWORD *)(a1 + 48) = v11;
  v12 = (_QWORD *)(a1 + 48);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v11);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_PlayerList();
  if ( result == 0 )
  {
LABEL_23:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_24:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return Photon_Pun_Demo_Asteroids_PlayerOverviewPanel__OnPlayerLeftRoom(v46);
  }
  v14 = *(_DWORD *)(result + 24);
  v15 = result;
  if ( v14 >= 1 )
  {
    v16 = 0;
    while ( v16 < v14 )
    {
      v17 = *(_QWORD *)(a1 + 40);
      v18 = *(_QWORD *)(v15 + 8LL * (int)v16 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
              v17,
              M_Method_UnityEngine_Object_Instantiate_GameObject___);
      if ( v19 == 0 )
        goto LABEL_23;
      v20 = v19;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v19, 0);
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( v22 == 0 )
        goto LABEL_23;
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v22, 0);
      if ( v21 == 0 )
        goto LABEL_23;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__SetParent)(v21, v23, 0);
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v20, 0);
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( v24 == 0 )
        goto LABEL_23;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v24,
        0,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v20,
              M_Method_UnityEngine_GameObject_GetComponent_Text___);
      PlayerNumber = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
                       v18,
                       0,
                       v26,
                       v27,
                       v28,
                       v29,
                       v30,
                       v31);
      if ( v25 == 0 )
        goto LABEL_23;
      Color = Photon_Pun_Demo_Asteroids_AsteroidsGame__GetColor(PlayerNumber);
      (*(void (__fastcall **)(__int64, _QWORD, double))(*(_QWORD *)v25 + 680LL))(
        v25,
        *(_QWORD *)(*(_QWORD *)v25 + 688LL),
        Color);
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v20,
              M_Method_UnityEngine_GameObject_GetComponent_Text___);
      if ( v18 == 0 )
        goto LABEL_23;
      v41 = v34;
      v42 = *(_QWORD *)(v18 + 32);
      HIDWORD(a10) = Photon_Pun_UtilityScripts_ScoreExtensions__GetScore(v18, 0, v35, v36, v37, v38, v39, v40);
      v43 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      LODWORD(a10) = 3;
      v44 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      v45 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
              StringLiteral__0__Score___1__Lives___2_,
              v42,
              v43,
              v44,
              0);
      if ( v41 == 0 )
        goto LABEL_23;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v41 + 1512LL))(
        v41,
        v45,
        *(_QWORD *)(*(_QWORD *)v41 + 1520LL));
      if ( *v12 == 0 )
        goto LABEL_23;
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
                 *v12,
                 *(unsigned int *)(v18 + 24),
                 v20,
                 M_Method_System_Collections_Generic_Dictionary_int__GameObject__Add__);
      v14 = *(_DWORD *)(v15 + 24);
      if ( (int)++v16 >= v14 )
        return result;
    }
    goto LABEL_24;
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.PlayerOverviewPanel :: public override void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x56AB4AC-0x56AB5A8
__int64 __fastcall Photon_Pun_Demo_Asteroids_PlayerOverviewPanel__OnPlayerLeftRoom(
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
  __int64 result; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E3FAC3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FAC3 = 1;
  }
  a10 = 0;
  if ( a2 != 0 )
  {
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
                 v12,
                 *(unsigned int *)(a2 + 24),
                 &a10,
                 M_Method_System_Collections_Generic_Dictionary_int__GameObject__TryGetValue__);
      if ( (result & 1) == 0 )
        return result;
      v14 = *(_QWORD *)(a1 + 48);
      if ( v14 != 0 )
      {
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
                v14,
                *(unsigned int *)(a2 + 24),
                M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v15, 0);
        v16 = *(_QWORD *)(a1 + 48);
        if ( v16 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
                   v16,
                   *(unsigned int *)(a2 + 24),
                   M_Method_System_Collections_Generic_Dictionary_int__GameObject__Remove__);
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_PlayerOverviewPanel__OnPlayerPropertiesUpdate(v17);
}


// ===== Photon.Pun.Demo.Asteroids.PlayerOverviewPanel :: public override void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x56AB5A8-0x56AB6EC
__int64 __fastcall Photon_Pun_Demo_Asteroids_PlayerOverviewPanel__OnPlayerPropertiesUpdate(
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
  __int64 result; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x8
  __int64 v30; // x19
  __int64 Item; // x0
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E3FAC4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__Score___1__Lives___2_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerLives);
    unk_6E3FAC4 = 1;
  }
  a10 = 0;
  if ( a2 != 0 )
  {
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
                 v12,
                 *(unsigned int *)(a2 + 24),
                 &a10,
                 M_Method_System_Collections_Generic_Dictionary_int__GameObject__TryGetValue__);
      if ( (result & 1) == 0 )
        return result;
      if ( a10 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                a10,
                M_Method_UnityEngine_GameObject_GetComponent_Text___);
        v15 = *(_QWORD *)(a2 + 32);
        v16 = v14;
        HIDWORD(a9) = Photon_Pun_UtilityScripts_ScoreExtensions__GetScore(a2, 0, v17, v18, v19, v20, v21, v22);
        v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
        v29 = *(_QWORD *)(a2 + 56);
        if ( v29 != 0 )
        {
          v30 = v23;
          Item = ExitGames_Client_Photon_Hashtable__get_Item(v29, StringLiteral_PlayerLives, 0, v24, v25, v26, v27, v28);
          v32 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                  StringLiteral__0__Score___1__Lives___2_,
                  v15,
                  v30,
                  Item,
                  0);
          if ( v16 != 0 )
            return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 1512LL))(
                     v16,
                     v32,
                     *(_QWORD *)(*(_QWORD *)v16 + 1520LL));
        }
      }
    }
  }
  v33 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_PlayerOverviewPanel___ctor(v33);
}


// ===== Photon.Pun.Demo.Asteroids.PlayerOverviewPanel :: public void .ctor()
// RVA 0x56AB6EC-0x56AB6F4
void Photon_Pun_Demo_Asteroids_PlayerOverviewPanel___ctor()
{
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


