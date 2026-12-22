// ===== GrahamVR.Company.GrahamVRPunch :: public bool get_Active()
// RVA 0x302B8C0-0x302B8C8
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__get_Active(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 88);
}


// ===== GrahamVR.Company.GrahamVRPunch :: private void set_Active(bool value)
// RVA 0x302B8C8-0x302B8D0
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__set_Active(__int64 result, char a2)
{
  *(_BYTE *)(result + 88) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRPunch :: public void SetActive(bool on)
// RVA 0x302B8D0-0x302B900
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__SetActive(__int64 a1, char a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(a1 + 112);
  *(_BYTE *)(a1 + 88) = a2;
  if ( v2 == 0 )
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) != 0 )
  {
    *(_WORD *)(v2 + 32) = 0;
    return GrahamVR_Company_GrahamVRPunch__Publish();
  }
  ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return GrahamVR_Company_GrahamVRPunch__Publish();
}


// ===== GrahamVR.Company.GrahamVRPunch :: private void Publish()
// RVA 0x302B900-0x302BA18
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__Publish(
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
  __int64 result; // x0
  __int64 v12; // x20
  __int64 v13; // x21
  char v14; // w9
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E34DEB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Punch);
    unk_6E34DEB = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v13, 0);
    v14 = *(_BYTE *)(a1 + 88);
    v15 = StringLiteral_Punch;
    BYTE4(a10) = v14;
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    if ( v13 != 0
      && (v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
                  v13,
                  v15,
                  v16,
                  0),
          v12 != 0) )
    {
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
               v12,
               v13,
               0,
               0,
               0);
    }
    else
    {
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return GrahamVR_Company_GrahamVRPunch__HasPunching(v17);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRPunch :: public static bool HasPunching(Player p)
// RVA 0x302BA18-0x302BAD0
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__HasPunching(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v11; // x0
  int v12; // w8
  int v13; // w9
  __int64 v15; // x0

  if ( (unk_6E34DE9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Punch);
    unk_6E34DE9 = 1;
  }
  a10 = nullptr;
  if ( a1 == 0 )
    goto LABEL_8;
  v11 = *(_QWORD *)(a1 + 56);
  if ( v11 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v11,
            StringLiteral_Punch,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) != 0
      && a10 != nullptr
      && *a10 == unk_6E4F630 )
    {
      v13 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
      v12 = 1;
      return v13 & (unsigned int)v12;
    }
LABEL_8:
    v12 = 0;
    v13 = 0;
    return v13 & (unsigned int)v12;
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRPunch__OnJoinedRoom(v15);
}


// ===== GrahamVR.Company.GrahamVRPunch :: public override void OnJoinedRoom()
// RVA 0x302BAD0-0x302BAD4
// attributes: thunk
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__OnJoinedRoom(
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
  return GrahamVR_Company_GrahamVRPunch__Publish(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== GrahamVR.Company.GrahamVRPunch :: public override void OnDisable()
// RVA 0x302BAD4-0x302BBFC
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__OnDisable(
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
  __int64 result; // x0
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E34DEA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Punch);
    unk_6E34DEA = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPunCallbacks__OnDisable)(a1, 0);
  if ( *(_BYTE *)(a1 + 88) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( result != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v12 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v13, 0);
      BYTE4(a10) = 0;
      v14 = StringLiteral_Punch;
      v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
      if ( v13 != 0
        && (v15 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
                    v13,
                    v14,
                    v15,
                    0),
            v12 != 0) )
      {
        return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
                 v12,
                 v13,
                 0,
                 0,
                 0);
      }
      else
      {
        v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
        return GrahamVR_Company_GrahamVRPunch__Update(v16);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRPunch :: private void Update()
// RVA 0x302BBFC-0x302BEF4
void __fastcall GrahamVR_Company_GrahamVRPunch__Update(__int64 a1)
{
  __int64 v1; // x19
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  float v7; // s0
  __int64 v8; // x21
  int v9; // w2
  int v10; // w8
  __int64 v11; // x0
  __int64 Body; // x21
  __int64 v13; // x8
  __int64 v14; // x0

  v1 = a1;
  if ( (unk_6E34DEC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__AddRange__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRPhysicsRig___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34DEC = 1;
  }
  if ( *(_BYTE *)(v1 + 88) == 0 )
    goto LABEL_30;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a1 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (a1 & 1) != 0 && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) > 0.0 )
  {
    v2 = (__int64 *)(v1 + 96);
    v3 = *(_QWORD *)(v1 + 96);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRPhysicsRig___);
      *v2 = v4;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 96, v4);
    }
    v5 = *v2;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) == 0 )
    {
      if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(v1 + 136) )
      {
        v7 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
        v8 = *(_QWORD *)(v1 + 120);
        *(float *)(v1 + 136) = v7 + 1.0;
        if ( v8 == 0 )
          goto LABEL_39;
        v9 = *(_DWORD *)(v8 + 24);
        v10 = *(_DWORD *)(v8 + 28) + 1;
        *(_DWORD *)(v8 + 24) = 0;
        *(_DWORD *)(v8 + 28) = v10;
        if ( v9 >= 1 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v8 + 16), 0);
          v8 = *(_QWORD *)(v1 + 120);
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
                0,
                M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
        if ( v8 == 0 )
          goto LABEL_39;
        v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
               v8,
               v11,
               M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__AddRange__);
      }
      Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(v6);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Body, 0, 0) & 1) == 0 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
LABEL_36:
        if ( *v2 != 0 )
        {
          GrahamVR_Company_GrahamVRPunch__CheckHand(v1);
          if ( *(_QWORD *)(v1 + 96) != 0 )
          {
            GrahamVR_Company_GrahamVRPunch__CheckHand(v1);
            return;
          }
        }
        goto LABEL_39;
      }
      if ( Body != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(Body, 0);
        goto LABEL_36;
      }
LABEL_39:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_40;
    }
  }
  else
  {
LABEL_30:
    v13 = *(_QWORD *)(v1 + 112);
    if ( v13 == 0 )
      goto LABEL_39;
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) == 0 )
    {
LABEL_40:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
      GrahamVR_Company_GrahamVRLocalPlayer__get_Body(v14);
      return;
    }
    *(_WORD *)(v13 + 32) = 0;
  }
}


// ===== GrahamVR.Company.GrahamVRPunch :: private void CheckHand(int i, Transform hand, Vector3 bodyVel, bool left)
// RVA 0x302BF74-0x302C704
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__CheckHand(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        float a5,
        float a6,
        float a7,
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
        int a24,
        __int64 a25,
        __int128 *a26,
        __int64 a27,
        __int64 a28,
        int a29,
        __int128 a30,
        __int64 a31,
        __int128 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42)
{
  int v47; // w8
  __int64 result; // x0
  long double v49; // q0
  long double v50; // q1
  float v51; // s2
  __int64 v52; // x8
  float v53; // s8
  int v54; // w9
  __int64 v55; // x8
  float32x2_t *v56; // x8
  float v57; // s10
  float32x2_t v58; // d11
  double v59; // d0
  __int64 v60; // x8
  float *v61; // x8
  float v62; // s1
  float v63; // s9
  float v64; // s10
  float32x2_t v65; // d11
  unsigned __int64 v66; // d1
  float v67; // s0
  float v68; // s1
  float v69; // s0
  float v70; // s14
  __int64 v71; // x21
  __int64 v72; // x22
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x1
  __int64 v76; // x2
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  __int64 v82; // x22
  __int64 v83; // x0
  __int64 v84; // x0
  float v85; // s1
  float v86; // s10
  __int64 v87; // x21
  unsigned int v88; // w23
  __int64 v89; // x0
  float v90; // s0
  float v91; // s0
  float v92; // s1
  float v93; // s2
  float v94; // s10
  float v95; // s8
  float v96; // s15
  float v97; // s9
  float v98; // s13
  float v99; // s1
  float v100; // s12
  float v101; // s2
  float v102; // s11
  float v103; // s1
  float v104; // s14
  float v105; // s15
  __int64 v106; // x21
  __int64 v107; // x0
  __int64 v108; // x22
  __int64 v109; // x22
  __int64 v110; // x22
  __int64 v111; // x22
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x23
  __int64 v115; // x1
  __int64 v116; // x8
  __int64 v117; // x8
  __int64 v118; // x0
  __int64 v119; // x19
  int v120; // w1
  __int64 v121; // x19
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x1
  long double v125; // q0
  long double v126; // q1
  float v127; // s2
  float v128; // s3
  long double v129; // [xsp+0h] [xbp+0h]
  long double v130; // [xsp+10h] [xbp+10h]
  float v132; // [xsp+20h] [xbp+20h]
  float v134; // [xsp+30h] [xbp+30h]

  if ( (unk_6E34DED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34DED = 1;
  }
  DWORD2(a32) = 0;
  *(_QWORD *)&a32 = 0;
  v47 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  a30 = 0u;
  a31 = 0;
  HIDWORD(a42) = 0;
  a29 = 0;
  a28 = 0;
  if ( v47 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( a3 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
    v52 = *(_QWORD *)(a1 + 112);
    if ( v52 != 0 )
    {
      if ( *(_DWORD *)(v52 + 24) <= a2 )
        goto LABEL_74;
      v53 = v51;
      v54 = *(unsigned __int8 *)(v52 + (int)a2 + 32);
      v55 = *(_QWORD *)(a1 + 104);
      if ( v54 != 0 )
      {
        if ( v55 != 0 )
        {
          if ( *(_DWORD *)(v55 + 24) <= a2 )
            goto LABEL_74;
          v129 = v49;
          v130 = v50;
          DWORD1(v49) = LODWORD(v50);
          v56 = (float32x2_t *)(v55 + 12LL * (int)a2);
          v57 = v51 - v56[5].n64_f32[0];
          v58.n64_u64[0] = vsub_f32(*(float32x2_t *)&v49, v56[4]).n64_u64[0];
          v59 = ((double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
          v60 = *(_QWORD *)(a1 + 104);
          *((float *)&a32 + 2) = (float)(v57 / *(float *)&v59) - a7;
          *(float32x2_t *)&a32 = vsub_f32(
                                   vdiv_f32(v58, vdup_lane_s32(*(int32x2_t *)&v59, 0)),
                                   (float32x2_t)__PAIR64__(LODWORD(a6), LODWORD(a5)));
          if ( v60 != 0 )
          {
            if ( *(_DWORD *)(v60 + 24) <= a2 )
              goto LABEL_74;
            v61 = (float *)(v60 + 12LL * (int)a2);
            v61[8] = *(float *)&v129;
            v61[9] = *(float *)&v130;
            v61[10] = v53;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a3, 0);
            if ( v62 >= 0.25 )
              v63 = v62;
            else
              v63 = 0.25;
            if ( byte_6E343E2[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343E2[0] = 1;
            }
            v64 = *(float *)&a32;
            v65.n64_u64[0] = *(unsigned __int64 *)((char *)&a32 + 4);
            result = M_System_Math_TypeInfo;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              result = ((__int64 (*)(void))unk_2D83AB4)();
            v66 = vmul_f32(v65, v65).n64_u64[0];
            v67 = (float)((float)(v64 * v64) + *(float *)&v66) + *((float *)&v66 + 1);
            v68 = 1.0;
            v69 = sqrtf(v67);
            if ( v63 >= 1.0 )
              v68 = v63;
            v70 = v69 / v68;
            if ( (float)(v69 / v68) < *(float *)(a1 + 40) )
              return result;
            result = *(_QWORD *)(a1 + 120);
            if ( result != 0 )
            {
              ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                &a25,
                result,
                M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
              a30 = *(_OWORD *)&a25;
              a31 = a27;
              a25 = 0;
              a26 = &a30;
              while ( 1 )
              {
                do
                {
                  if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                          &a30,
                          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__)
                      & 1) == 0 )
                    return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                             &a30,
                             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
                  v71 = a31;
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                }
                while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v71, 0, 0)
                       & 1) != 0 );
                if ( v71 == 0 )
                {
                  result = ((__int64 (*)(void))unk_2D83BE0)();
                  goto LABEL_73;
                }
                v72 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v71, 0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v72, 0, 0) & 1) == 0 )
                {
                  v73 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v71, 0);
                  if ( v73 == 0 )
                    goto LABEL_75;
                  if ( *(_BYTE *)(v73 + 104) == 0 )
                  {
                    v74 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v71, 0);
                    if ( v74 == 0 )
                      goto LABEL_76;
                    v82 = *(_QWORD *)(v74 + 128);
                    if ( v82 != 0
                      && (GrahamVR_Company_GrahamVRPunch__HasPunching(
                            *(_QWORD *)(v74 + 128),
                            v75,
                            v76,
                            v77,
                            v78,
                            v79,
                            v80,
                            v81)
                        & 1) != 0 )
                    {
                      v83 = *(_QWORD *)(a1 + 128);
                      if ( v83 == 0 )
                        goto LABEL_77;
                      if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_int__float___TryGetValue)() & 1) == 0
                        || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *((float *)&a42 + 1) )
                      {
                        v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v71, 0);
                        if ( v84 == 0 )
                          goto LABEL_78;
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v84, 0);
                        v86 = v85 >= 0.25 ? v85 : 0.25;
                        if ( (GrahamVR_Company_GrahamVRPunch__Touches(
                                *(_QWORD *)(v71 + 40),
                                &a28,
                                v129,
                                v130,
                                v53,
                                v86 * *(float *)(a1 + 44))
                            & 1) != 0
                          || (GrahamVR_Company_GrahamVRPunch__Touches(
                                *(_QWORD *)(v71 + 48),
                                &a28,
                                v129,
                                v130,
                                v53,
                                v86 * *(float *)(a1 + 48))
                            & 1) != 0 )
                        {
                          break;
                        }
                      }
                    }
                  }
                }
              }
              v87 = *(_QWORD *)(a1 + 128);
              v88 = *(_DWORD *)(v82 + 24);
              v89 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
              if ( v87 == 0 )
                goto LABEL_79;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_int__float___set_Item)(
                v87,
                v88,
                M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__,
                v90 + *(float *)(a1 + 52));
              v91 = ((float (__fastcall *)(__int128 *, _QWORD))unk_2EC4750)(&a32, 0);
              v132 = v92;
              v134 = v93;
              v94 = v91;
              v95 = *(float *)(a1 + 56);
              v96 = *(float *)(a1 + 60);
              v97 = *(float *)(a1 + 64);
              v98 = ((float (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
              v100 = v99;
              v102 = v101;
              if ( (float)(v70 * v95) <= v97 )
                v103 = v70 * v95;
              else
                v103 = v97;
              if ( (float)(v70 * v95) >= v96 )
                v104 = v103;
              else
                v104 = v96;
              v105 = *(float *)(a1 + 68);
              v106 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
              LODWORD(a42) = *(_DWORD *)(v82 + 24);
              v107 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a42);
              if ( v106 != 0 )
              {
                v108 = v107;
                ((void (__fastcall *)(__int64, __int64))unk_296A450)(v106, v107);
                ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v106, 0, v108);
                a23 = a28;
                a24 = a29;
                v109 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a23);
                ((void (__fastcall *)(__int64, __int64))unk_296A450)(v106, v109);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v106, 1, v109);
                *((float *)&a21 + 1) = (float)(v94 * v104) + (float)(v98 * v105);
                *(float *)&a22 = (float)(v132 * v104) + (float)(v100 * v105);
                *((float *)&a22 + 1) = (float)(v134 * v104) + (float)(v102 * v105);
                v110 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                         M_UnityEngine_Vector3_TypeInfo,
                         (char *)&a21 + 4);
                ((void (__fastcall *)(__int64, __int64))unk_296A450)(v106, v110);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v106, 2, v110);
                v111 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
                v112 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(v111, 0);
                if ( v111 == 0 )
                  goto LABEL_81;
                *(_BYTE *)(v111 + 32) = 1;
                v113 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
                if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v113 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
                }
                v114 = **(_QWORD **)(v113 + 184);
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
                ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))Photon_Pun_PhotonNetwork__RaiseEvent)(
                  155,
                  v106,
                  v111,
                  v114,
                  0);
                if ( (a4 & 1) != 0 )
                  v115 = 4;
                else
                  v115 = 5;
                GrahamVR_Company_GrahamVRPunch__Buzz(a1, v115);
                return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                         &a30,
                         M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
              }
              goto LABEL_80;
            }
          }
        }
      }
      else if ( v55 != 0 )
      {
        if ( *(_DWORD *)(v55 + 24) <= a2 )
          goto LABEL_74;
        v116 = v55 + 12LL * (int)a2;
        *(_DWORD *)(v116 + 32) = LODWORD(v49);
        *(_DWORD *)(v116 + 36) = LODWORD(v50);
        *(float *)(v116 + 40) = v51;
        v117 = *(_QWORD *)(a1 + 112);
        if ( v117 != 0 )
        {
          if ( *(_DWORD *)(v117 + 24) > a2 )
          {
            *(_BYTE *)(v117 + (int)a2 + 32) = 1;
            return result;
          }
          goto LABEL_74;
        }
      }
    }
  }
LABEL_73:
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_74:
  v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_75:
  v74 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v73);
LABEL_76:
  v83 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v74);
LABEL_77:
  v84 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v83);
LABEL_78:
  v89 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v84);
LABEL_79:
  v107 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v89);
LABEL_80:
  v112 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v107);
LABEL_81:
  v118 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v112);
  v119 = v118;
  if ( v120 != 1 )
    goto LABEL_84;
  v121 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v118);
  a25 = v121;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a26,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
  if ( v121 != 0 )
  {
    v119 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v121);
LABEL_84:
    ((void (__fastcall *)(__int64 *))unk_296B2B0)(&a25);
    v122 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v119);
    v123 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v122);
    return GrahamVR_Company_GrahamVRPunch__Touches(v123, v124, v125, v126, v127, v128);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRPunch :: private static bool Touches(Vector3 hand, Transform part, float radius, out Vector3 point)
// RVA 0x302C704-0x302C830
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__Touches(
        __int64 a1,
        float *a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v10; // x0
  float v11; // s0
  float v12; // s2
  float v13; // s1
  float32x2_t v14; // d0
  float v15; // s2
  unsigned __int32 v16; // s1
  __int64 v18; // x0
  __int64 v19; // x1
  float v20; // [xsp+0h] [xbp+0h]
  float v21; // [xsp+10h] [xbp+10h]

  v20 = a4;
  v21 = a3;
  if ( (unk_6E34DEE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    a4 = v20;
    a3 = v21;
    unk_6E34DEE = 1;
  }
  *a2 = a3;
  a2[1] = a4;
  v10 = M_UnityEngine_Object_TypeInfo;
  a2[2] = a5;
  if ( *(_DWORD *)(v10 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
    return 0;
  if ( a1 != 0 )
  {
    v11 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    if ( (float)((float)((float)(a5 - v12) * (float)(a5 - v12))
               + (float)((float)((float)(v21 - v11) * (float)(v21 - v11))
                       + (float)((float)(v20 - v13) * (float)(v20 - v13)))) <= (float)(a6 * a6) )
    {
      v14.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
      v14.n64_u32[1] = v16;
      *(float32x2_t *)a2 = vadd_f32(
                             (float32x2_t)__PAIR64__(LODWORD(v20), LODWORD(v21)),
                             vmul_f32(
                               vsub_f32(v14, (float32x2_t)__PAIR64__(LODWORD(v20), LODWORD(v21))),
                               (float32x2_t)0x3F0000003F000000LL));
      a2[2] = a5 + (float)((float)(v15 - a5) * 0.5);
      return 1;
    }
    return 0;
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRPunch__Buzz(v18, v19);
}


// ===== GrahamVR.Company.GrahamVRPunch :: private void Buzz(XRNode node)
// RVA 0x302C830-0x302C884
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__Buzz(
        __int64 result,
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
  float v10; // s0
  __int64 v11; // x19
  __int64 v12; // x0
  float v13; // s0
  __int64 v14; // x1

  v10 = *(float *)(result + 84);
  a9 = 0;
  a10 = 0;
  if ( v10 > 0.0 )
  {
    v11 = result;
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(a2, 0);
    v13 = *(float *)(v11 + 84);
    a9 = v12;
    a10 = v14;
    return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
             &a9,
             0,
             0,
             v13,
             0.08);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRPunch :: public void OnEvent(EventData e)
// RVA 0x302C884-0x302CBE8
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__OnEvent(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x21
  _QWORD *v13; // x8
  float v14; // w22
  _QWORD *v15; // x8
  float v16; // s8
  float v17; // s9
  float v18; // s10
  __int64 v19; // x0
  int v20; // w8
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x21
  unsigned int v30; // w0
  __int64 Body; // x20
  unsigned __int64 v32; // d1
  float v33; // s8
  float v34; // s1
  float v35; // s2
  __int64 v36; // x0
  float v37; // s2
  float v38; // s0
  float v39; // s1
  __int64 Movement; // x20
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  __int64 v53; // x0
  float v54; // s0
  float v55; // s1
  float v56; // s2

  v10 = result;
  if ( (unk_6E34DEF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34DEF = 1;
  }
  DWORD2(a9) = 0;
  *(_QWORD *)&a9 = 0;
  if ( a2 == 0 )
    goto LABEL_45;
  if ( *(unsigned __int8 *)(a2 + 16) != 155 )
    return result;
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_CustomData)(a2, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, M_object___TypeInfo);
  if ( result == 0 )
    return result;
  v12 = result;
  if ( *(int *)(result + 24) < 3 )
    return result;
  result = *(_QWORD *)(result + 32);
  if ( result == 0 || *(_QWORD *)result != unk_6E4F650 )
    return result;
  result = ((__int64 (*)(void))unk_2D83AC0)();
  if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_46;
  v13 = *(_QWORD **)(v12 + 40);
  if ( v13 == nullptr || *v13 != M_UnityEngine_Vector3_TypeInfo )
    return result;
  v14 = *(float *)result;
  result = ((__int64 (__fastcall *)(_QWORD))unk_296BFE8)(*(_QWORD *)(v12 + 40));
  if ( *(_DWORD *)(v12 + 24) <= 2u )
  {
LABEL_46:
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_Company_GrahamVRPunch__PlaySound(v53, v54, v55, v56);
  }
  v15 = *(_QWORD **)(v12 + 48);
  if ( v15 == nullptr || *v15 != M_UnityEngine_Vector3_TypeInfo )
    return result;
  v16 = *(float *)result;
  v17 = *(float *)(result + 4);
  v18 = *(float *)(result + 8);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_296BFE8)(*(_QWORD *)(v12 + 48));
  v20 = *(_DWORD *)(v19 + 8);
  *(_QWORD *)&a9 = *(_QWORD *)v19;
  DWORD2(a9) = v20;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v21 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( v21 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_Sender)(a2, 0);
    if ( v29 == 0 )
      goto LABEL_45;
    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v29 + 472LL))(
            v29,
            v30,
            0,
            *(_QWORD *)(*(_QWORD *)v29 + 480LL));
  }
  result = GrahamVR_Company_GrahamVRPunch__HasPunching(v21, v22, v23, v24, v25, v26, v27, v28);
  if ( (result & 1) == 0 )
    return result;
  GrahamVR_Company_GrahamVRPunch__PlaySound(v10, v16, v17, v18);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( result == 0 )
    return result;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( result == 0 )
  {
LABEL_45:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_46;
  }
  if ( LODWORD(v14) == *(_DWORD *)(result + 24) && *(_BYTE *)(v10 + 88) != 0 )
  {
    Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(result);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Body, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( Body != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(Body, 0);
        if ( (result & 1) != 0 )
          return result;
        v32 = vmul_f32(*(float32x2_t *)((char *)&a9 + 4), *(float32x2_t *)((char *)&a9 + 4)).n64_u64[0];
        v33 = *(float *)(v10 + 64) + *(float *)(v10 + 68);
        if ( (float)((float)((float)(*(float *)&a9 * *(float *)&a9) + *(float *)&v32) + *((float *)&v32 + 1)) > (float)(v33 * v33) )
        {
          *(float *)&a9 = v33 * ((float (__fastcall *)(__int128 *, _QWORD))unk_2EC4750)(&a9, 0);
          *((float *)&a9 + 1) = v33 * v34;
          *((float *)&a9 + 2) = v33 * v35;
        }
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(Body, 0);
        GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(
          v36,
          v38 + *(float *)&a9,
          v39 + *((float *)&a9 + 1),
          v37 + *((float *)&a9 + 2));
        Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Movement, 0, 0) & 1) == 0 )
        {
LABEL_44:
          GrahamVR_Company_GrahamVRPunch__Buzz(v10, 4, v41, v42, v43, v44, v45, v46);
          return GrahamVR_Company_GrahamVRPunch__Buzz(v10, 5, v47, v48, v49, v50, v51, v52);
        }
        if ( Movement != 0 )
        {
          GrahamVR_GrahamVRContinuousMovementPhysics__AddKnockback(Movement, 0, 0.5);
          goto LABEL_44;
        }
      }
      goto LABEL_45;
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRPunch :: private void PlaySound(Vector3 point)
// RVA 0x302CBE8-0x302CCCC
__int64 __fastcall GrahamVR_Company_GrahamVRPunch__PlaySound(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x1
  unsigned int v4; // w0
  __int64 v5; // x20
  __int64 v6; // x0
  float v7; // s0
  float v8; // s1
  float v9; // s2

  v1 = result;
  if ( (unk_6E34DF0 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DF0 = 1;
  }
  v2 = *(_QWORD *)(v1 + 72);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 24);
    if ( v3 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v3, 0);
      if ( v4 >= *(_DWORD *)(v2 + 24) )
      {
        v6 = ((__int64 (*)(void))unk_2D83BE8)();
        return GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(v6, v7, v8, v9);
      }
      else
      {
        v5 = *(_QWORD *)(v2 + 8LL * (int)v4 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
        if ( (result & 1) != 0 )
          JUMPOUT(0x6297790);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRPunch :: public void .ctor()
// RVA 0x302CEF8-0x302D060
void __fastcall GrahamVR_Company_GrahamVRPunch___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E34DF1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRNetworkPlayer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34DF1 = 1;
  }
  v2 = M_UnityEngine_Vector3___TypeInfo;
  *(_OWORD *)(a1 + 40) = unk_1130530;
  *(long double *)(a1 + 56) = byte_1132210[5];
  *(_QWORD *)(a1 + 80) = 0x3F3333333F666666LL;
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 2);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  *(_QWORD *)(a1 + 112) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_bool___TypeInfo, 2);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRNetworkPlayer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer___ctor__);
  *(_QWORD *)(a1 + 120) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float____ctor)(
    v4,
    M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
  *(_QWORD *)(a1 + 128) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v4);
  JUMPOUT(0x568A860);
}


