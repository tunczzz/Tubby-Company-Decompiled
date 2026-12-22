// ===== Photon.Pun.UtilityScripts.PunTeams :: public void Start()
// RVA 0x56B8A64-0x56B8E40
__int64 __fastcall Photon_Pun_UtilityScripts_PunTeams__Start(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  _QWORD *v15; // x20
  __int64 v16; // x19
  __int64 v17; // x19
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x9
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x0
  unsigned __int8 *v31; // x0
  __int64 *v32; // x8
  __int64 *v33; // x21
  __int64 result; // x0
  __int64 v35; // x8
  __int64 v36; // x1
  __int64 v37; // x20
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x19
  int v43; // w1
  __int64 v44; // x0
  __int64 v45; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  v15 = &M_Photon_Pun_UtilityScripts_PunTeams_Team_var;
  if ( (unk_6E3FB2E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_PunTeams_Team__List_Player____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Player__TypeInfo_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PunTeams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PunTeams_Team_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PunTeams_Team_TypeInfo);
    unk_6E3FB2E = 1;
  }
  a14 = 0;
  a12 = 0;
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object____ctor)(
    v16,
    M_Method_System_Collections_Generic_Dictionary_PunTeams_Team__List_Player____ctor__);
  **(_QWORD **)(M_Photon_Pun_UtilityScripts_PunTeams_TypeInfo + 184LL) = v16;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_Photon_Pun_UtilityScripts_PunTeams_TypeInfo + 184LL),
    v16);
  v17 = M_Photon_Pun_UtilityScripts_PunTeams_Team_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
  if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Enum__GetValues)(v18, 0);
  if ( v19 != 0 )
  {
    v14 = &M_System_IDisposable_TypeInfo;
    a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__GetEnumerator)(v19, 0);
    a9 = 0;
    a10 = &a14;
    a11 = &a12;
    while ( 1 )
    {
      v18 = a14;
      if ( a14 == 0 )
        break;
      v20 = *(_QWORD *)a14;
      v21 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
        while ( *((_QWORD *)v22 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v21;
          v22 += 4;
          if ( v21 == 0 )
            goto LABEL_14;
        }
        v23 = v20 + 16LL * *v22 + 312;
      }
      else
      {
LABEL_14:
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))v23)(v18, *(_QWORD *)(v23 + 8));
      if ( (v24 & 1) == 0 )
      {
        v18 = 0;
        v32 = &a14;
        v33 = &a12;
        goto LABEL_29;
      }
      v18 = a14;
      if ( a14 == 0 )
        goto LABEL_41;
      v25 = *(_QWORD *)a14;
      v26 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v27 = (_DWORD *)(*(_QWORD *)(v25 + 176) + 8LL);
        while ( *((_QWORD *)v27 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v26;
          v27 += 4;
          if ( v26 == 0 )
            goto LABEL_22;
        }
        v28 = v25 + 16LL * (*v27 + 1) + 312;
      }
      else
      {
LABEL_22:
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v15 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))v28)(v18, *(_QWORD *)(v28 + 8));
      v18 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PunTeams_TypeInfo + 184LL);
      v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Player__TypeInfo_0);
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v29,
              M_Method_System_Collections_Generic_List_Player___ctor___0);
      if ( v18 == 0 || v15 == nullptr )
        goto LABEL_42;
      if ( *(_QWORD *)(*v15 + 64LL) != *(_QWORD *)(M_Photon_Pun_UtilityScripts_PunTeams_Team_TypeInfo + 64LL) )
        goto LABEL_40;
      v31 = (unsigned __int8 *)((__int64 (__fastcall *)(_QWORD *))unk_2D83AC0)(v15);
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object___set_Item)(
        v18,
        *v31,
        v29,
        M_Method_System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___set_Item__);
    }
    ((void (*)(void))unk_2D83BE0)();
LABEL_40:
    v24 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v15);
LABEL_41:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_42:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
  while ( 1 )
  {
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
    v42 = v41;
    if ( v43 != 1 )
      break;
    v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v41);
    a9 = v18;
    ((void (*)(void))__cxa_end_catch)();
    v32 = a10;
    v33 = a11;
LABEL_29:
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v32, *v14);
    *v33 = result;
    if ( result != 0 )
    {
      v35 = *(_QWORD *)result;
      v36 = *v14;
      v37 = result;
      v38 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v39 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v39 - 1) != v36 )
        {
          --v38;
          v39 += 4;
          if ( v38 == 0 )
            goto LABEL_34;
        }
        v40 = v35 + 16LL * *v39 + 312;
      }
      else
      {
LABEL_34:
        v40 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(result, v36, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v40)(v37, *(_QWORD *)(v40 + 8));
    }
    if ( v18 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a9);
  v44 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v42);
  v45 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v44);
  return Photon_Pun_UtilityScripts_PunTeams__OnDisable(v45);
}


// ===== Photon.Pun.UtilityScripts.PunTeams :: public override void OnDisable()
// RVA 0x56B8E40-0x56B8E54
__int64 __fastcall Photon_Pun_UtilityScripts_PunTeams__OnDisable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7

  v14 = Photon_Pun_MonoBehaviourPunCallbacks__OnDisable(a1, 0);
  return Photon_Pun_UtilityScripts_PunTeams__Start(v14, v15, v16, v17, v18, v19, v20, v21, a9, a10, a11, a12, a13, a14);
}


// ===== Photon.Pun.UtilityScripts.PunTeams :: public override void OnJoinedRoom()
// RVA 0x56B8E54-0x56B8E58
// attributes: thunk
__int64 Photon_Pun_UtilityScripts_PunTeams__OnJoinedRoom()
{
  return Photon_Pun_UtilityScripts_PunTeams__UpdateTeams();
}


// ===== Photon.Pun.UtilityScripts.PunTeams :: public void UpdateTeams()
// RVA 0x56B8E58-0x56B92D8
__int64 __fastcall Photon_Pun_UtilityScripts_PunTeams__UpdateTeams(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  _QWORD *v15; // x22
  __int64 v16; // x19
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  unsigned __int8 *v31; // x0
  int v32; // w2
  int v33; // w8
  __int64 *v34; // x8
  __int64 *i; // x23
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x20
  __int64 v39; // x9
  int *v40; // x10
  __int64 v41; // x0
  unsigned __int64 j; // x24
  __int64 result; // x0
  __int64 PlayerList; // x0
  unsigned int Team; // w0
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x10
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 v51; // x19
  int v52; // w1
  __int64 v53; // x0
  __int64 v54; // x0

  if ( (unk_6E3FB2F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__Add___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PunTeams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PunTeams_Team_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PunTeams_Team_TypeInfo);
    unk_6E3FB2F = 1;
  }
  v16 = M_Photon_Pun_UtilityScripts_PunTeams_Team_var;
  a14 = 0;
  a12 = 0;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v16, 0);
  if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Enum__GetValues)(v17, 0);
  if ( v18 == 0 )
    goto LABEL_59;
  v14 = &M_Photon_Pun_UtilityScripts_PunTeams_TypeInfo;
  v15 = &M_Method_System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___get_Item__;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__GetEnumerator)(v18, 0);
  a14 = v19;
  a9 = 0;
  a10 = &a14;
  a11 = &a12;
  if ( v19 != 0 )
  {
    v20 = v19;
    while ( 1 )
    {
      v21 = *(_QWORD *)v20;
      v22 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
      {
        v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v22;
          v23 += 4;
          if ( v22 == 0 )
            goto LABEL_14;
        }
        v24 = v21 + 16LL * *v23 + 312;
      }
      else
      {
LABEL_14:
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v20,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))v24)(v20, *(_QWORD *)(v24 + 8));
      if ( (v25 & 1) == 0 )
        break;
      v17 = a14;
      if ( a14 == 0 )
        goto LABEL_64;
      v26 = *(_QWORD *)a14;
      v27 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v28 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v27;
          v28 += 4;
          if ( v27 == 0 )
            goto LABEL_22;
        }
        v29 = v26 + 16LL * (*v28 + 1) + 312;
      }
      else
      {
LABEL_22:
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))v29)(v17, *(_QWORD *)(v29 + 8));
      v17 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PunTeams_TypeInfo + 184LL);
      if ( v17 == 0 )
        goto LABEL_62;
      if ( v30 == 0 )
        goto LABEL_60;
      if ( *(_QWORD *)(*(_QWORD *)v30 + 64LL) != *(_QWORD *)(M_Photon_Pun_UtilityScripts_PunTeams_Team_TypeInfo + 64LL) )
        goto LABEL_63;
      v31 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object___get_Item)(
              v17,
              *v31,
              M_Method_System_Collections_Generic_Dictionary_PunTeams_Team__List_Player___get_Item__);
      if ( v30 == 0 )
        goto LABEL_60;
      v32 = *(_DWORD *)(v30 + 24);
      v33 = *(_DWORD *)(v30 + 28) + 1;
      *(_DWORD *)(v30 + 24) = 0;
      *(_DWORD *)(v30 + 28) = v33;
      if ( v32 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v30 + 16), 0);
      v20 = a14;
      if ( a14 == 0 )
        goto LABEL_31;
    }
  }
  else
  {
LABEL_31:
    ((void (*)(void))unk_2D83BE0)();
  }
  v17 = 0;
  v34 = &a14;
  for ( i = &a12; ; i = a11 )
  {
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v34, M_System_IDisposable_TypeInfo);
    *i = v36;
    if ( v36 != 0 )
    {
      v37 = *(_QWORD *)v36;
      v38 = v36;
      v39 = *(unsigned __int16 *)(*(_QWORD *)v36 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v36 + 302LL) != 0 )
      {
        v40 = (int *)(*(_QWORD *)(v37 + 176) + 8LL);
        while ( *((_QWORD *)v40 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v39;
          v40 += 4;
          if ( v39 == 0 )
            goto LABEL_38;
        }
        v41 = v37 + 16LL * *v40 + 312;
      }
      else
      {
LABEL_38:
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v36, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v41)(v38, *(_QWORD *)(v41 + 8));
    }
    if ( v17 == 0 )
    {
      for ( j = 0; ; ++j )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = Photon_Pun_PhotonNetwork__get_PlayerList(0);
        if ( result == 0 )
          break;
        if ( (__int64)j >= *(int *)(result + 24) )
          return result;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        PlayerList = Photon_Pun_PhotonNetwork__get_PlayerList(0);
        if ( PlayerList == 0 )
          break;
        if ( j >= *(unsigned int *)(PlayerList + 24) )
          goto LABEL_61;
        v17 = *(_QWORD *)(PlayerList + 8 * j + 32);
        Team = Photon_Pun_UtilityScripts_TeamExtensions__GetTeam(v17);
        if ( **(_QWORD **)(*v14 + 184LL) == 0 )
          break;
        v46 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object___get_Item)(
                **(_QWORD **)(*v14 + 184LL),
                Team,
                *v15);
        if ( v46 == 0 )
          break;
        v47 = *(_QWORD *)(v46 + 16);
        ++*(_DWORD *)(v46 + 28);
        if ( v47 == 0 )
          break;
        v48 = *(int *)(v46 + 24);
        if ( (unsigned int)v48 >= *(_DWORD *)(v47 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v49 = v47 + 8 * v48;
          *(_DWORD *)(v46 + 24) = v48 + 1;
          *(_QWORD *)(v49 + 32) = v17;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 32, v17);
        }
      }
LABEL_59:
      v30 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_60:
      PlayerList = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_61:
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(PlayerList);
LABEL_62:
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_63:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v30);
LABEL_64:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v25);
    }
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v17);
    v51 = v50;
    if ( v52 != 1 )
      break;
    v17 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v50);
    a9 = v17;
    ((void (*)(void))__cxa_end_catch)();
    v34 = a10;
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a9);
  v53 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v51);
  v54 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v53);
  return Photon_Pun_UtilityScripts_PunTeams__OnLeftRoom(v54);
}


// ===== Photon.Pun.UtilityScripts.PunTeams :: public override void OnLeftRoom()
// RVA 0x56B92D8-0x56B92DC
// attributes: thunk
__int64 __fastcall Photon_Pun_UtilityScripts_PunTeams__OnLeftRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  return Photon_Pun_UtilityScripts_PunTeams__Start(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}


// ===== Photon.Pun.UtilityScripts.PunTeams :: public override void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x56B92DC-0x56B92E0
// attributes: thunk
__int64 __fastcall Photon_Pun_UtilityScripts_PunTeams__OnPlayerPropertiesUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  return Photon_Pun_UtilityScripts_PunTeams__UpdateTeams(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}


// ===== Photon.Pun.UtilityScripts.PunTeams :: public override void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x56B92E0-0x56B92E4
// attributes: thunk
__int64 __fastcall Photon_Pun_UtilityScripts_PunTeams__OnPlayerLeftRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  return Photon_Pun_UtilityScripts_PunTeams__UpdateTeams(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}


// ===== Photon.Pun.UtilityScripts.PunTeams :: public override void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x56B92E4-0x56B92E8
// attributes: thunk
__int64 __fastcall Photon_Pun_UtilityScripts_PunTeams__OnPlayerEnteredRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  return Photon_Pun_UtilityScripts_PunTeams__UpdateTeams(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}


// ===== Photon.Pun.UtilityScripts.PunTeams :: public void .ctor()
// RVA 0x56B93AC-0x56B93B4
__int64 __fastcall Photon_Pun_UtilityScripts_PunTeams___ctor(__int64 a1)
{
  return Photon_Pun_MonoBehaviourPunCallbacks___ctor(a1, 0);
}


