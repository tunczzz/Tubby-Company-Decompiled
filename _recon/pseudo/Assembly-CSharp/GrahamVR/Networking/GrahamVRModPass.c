// ===== GrahamVR.Networking.GrahamVRModPass :: public static string get_LocalPass()
// RVA 0x30D615C-0x30D61B4
__int64 GrahamVR_Networking_GrahamVRModPass__get_LocalPass()
{
  __int64 v0; // x0

  if ( (unk_6E3525C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E3525C = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  }
  return **(_QWORD **)(v0 + 184);
}


// ===== GrahamVR.Networking.GrahamVRModPass :: private static void set_LocalPass(string value)
// RVA 0x30D61B4-0x30D621C
void __fastcall GrahamVR_Networking_GrahamVRModPass__set_LocalPass(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3525D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E3525D = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  }
  **(_QWORD **)(v2 + 184) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRModPass :: public static string get_LocalRole()
// RVA 0x30D621C-0x30D6274
__int64 GrahamVR_Networking_GrahamVRModPass__get_LocalRole()
{
  __int64 v0; // x0

  if ( (unk_6E3525E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E3525E = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
}


// ===== GrahamVR.Networking.GrahamVRModPass :: private static void set_LocalRole(string value)
// RVA 0x30D6274-0x30D62D4
void __fastcall GrahamVR_Networking_GrahamVRModPass__set_LocalRole(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3525F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E3525F = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRModPass :: public static bool get_LocalIsModerator()
// RVA 0x30D62D4-0x30D63B8
__int64 GrahamVR_Networking_GrahamVRModPass__get_LocalIsModerator()
{
  __int64 v0; // x0
  __int64 v1; // x1
  __int64 v2; // x19

  if ( (unk_6E35260 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35260 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34C0C == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E34C0C = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
  return GrahamVR_Networking_GrahamVRModPass__IsModerator(v2, v1);
}


// ===== GrahamVR.Networking.GrahamVRModPass :: public static bool IsModerator(Player player)
// RVA 0x30D63B8-0x30D6418
bool __fastcall GrahamVR_Networking_GrahamVRModPass__IsModerator(__int64 a1)
{
  if ( (unk_6E35262 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E35262 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRModPass__RoleOf(a1) != 0;
}


// ===== GrahamVR.Networking.GrahamVRModPass :: public static void OnAuthResponse(Dictionary<string, object> data)
// RVA 0x30D6418-0x30D6788
__int64 __fastcall GrahamVR_Networking_GrahamVRModPass__OnAuthResponse(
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
        _QWORD *a12)
{
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  _QWORD *v16; // x19
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x2

  if ( (unk_6E35261 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_staffTag);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_modPass);
    unk_6E35261 = 1;
  }
  a11 = 0;
  a12 = nullptr;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E352B3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E352B3 = 1;
  }
  v13 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  }
  **(_QWORD **)(v13 + 184) = 0;
  ((void (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 184LL),
    0);
  if ( unk_6E352B4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E352B4 = 1;
  }
  v14 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  }
  v15 = *(_QWORD *)(v14 + 184);
  *(_QWORD *)(v15 + 8) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v15 + 8, 0);
  if ( a1 != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a1,
          StringLiteral_modPass,
          &a12,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
      & 1) != 0 )
  {
    v16 = a12;
    if ( a12 != nullptr && *a12 == unk_6E4F698 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v17 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_AuthValues)(0);
      if ( v17 != 0 )
        v18 = *(_QWORD *)(v17 + 48);
      else
        v18 = 0;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (GrahamVR_Networking_GrahamVRModPass__Check(v16, v18, &a11) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E352B3 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
          unk_6E352B3 = 1;
        }
        v19 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v19 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
        }
        **(_QWORD **)(v19 + 184) = v16;
        ((void (__fastcall *)(_QWORD, _QWORD *))unk_2D838E4)(
          *(_QWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 184LL),
          v16);
        v20 = a11;
        if ( unk_6E352B4 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
          unk_6E352B4 = 1;
        }
        v21 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v21 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
        }
        v22 = *(_QWORD *)(v21 + 184);
        *(_QWORD *)(v22 + 8) = v20;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 8, v20);
      }
    }
  }
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v23, 0);
  v24 = StringLiteral_modPass;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E352B5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E352B5 = 1;
  }
  v25 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v25 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  }
  if ( v23 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
      v23,
      v24,
      **(_QWORD **)(v25 + 184),
      0);
    v26 = StringLiteral_staffTag;
    HIDWORD(a10) = GrahamVR_Networking_GrahamVRStaffTag__get_LocalShown(0) & 1;
    v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
      v23,
      v26,
      v27,
      0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v28 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v28 != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
               v28,
               v23,
               0,
               0,
               0);
  }
  v30 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRModPass__Check(v30, v31, v32);
}


// ===== GrahamVR.Networking.GrahamVRModPass :: private static bool Check(string pass, string userId, out string role)
// RVA 0x30D6788-0x30D6C68
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Networking_GrahamVRModPass__Check(
        __int64 a1,
        __int64 a2,
        void **a3,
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
  char v19; // w8
  __int64 result; // x0
  void *v21; // x1
  __int64 v22; // x23
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x24
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x0
  __int64 v34; // x0
  _QWORD *v35; // x22
  char v36; // w21
  __int64 v37; // x0
  __int64 v38; // x19
  __int64 v39; // x0
  __int64 v40; // x23
  __int64 v41; // x1
  __int64 v42; // x2
  __int64 v43; // x0
  int v44; // w1
  _QWORD **v45; // x19
  int v46; // w20
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // [xsp+0h] [xbp+0h] BYREF
  __int64 v50; // [xsp+8h] [xbp+8h]
  __int64 v51; // [xsp+10h] [xbp+10h]
  int v52; // [xsp+18h] [xbp+18h]
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  if ( (unk_6E35266 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTimeOffset_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ValueTuple_string__long___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ValueTuple_string__long___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRModPass_Claims___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_string__long___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_admin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_moderator);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___60);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_tubby_mod);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_owner);
    unk_6E35266 = 1;
  }
  va_start(va, a16);
  v52 = 0;
  *a3 = nullptr;
  ((void (__fastcall *)(void **, _QWORD))unk_2D838E4)(a3, 0);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0);
  result = 0;
  if ( (v19 & 1) == 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
      return 0;
    if ( a1 != 0 )
    {
      if ( *(int *)(a1 + 16) > 2048 )
        return 0;
      if ( *(_DWORD *)(M_System_DateTimeOffset_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      va[0].__stack = (void *)((__int64 (__fastcall *)(_QWORD))System_DateTimeOffset__get_UtcNow)(0);
      va[0].__gr_top = v21;
      v22 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_DateTimeOffset__ToUnixTimeSeconds)(va, 0);
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
              a2,
              StringLiteral___60,
              a1,
              0);
      v24 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
        v24 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
      }
      v25 = *(_QWORD *)(*(_QWORD *)(v24 + 184) + 24LL);
      if ( v25 == 0 )
        goto LABEL_49;
      if ( (((__int64 (__fastcall *)(__int64, __int64, void **, _QWORD))System_Collections_Generic_Dictionary_object__ValueTuple_object__long____TryGetValue)(
              v25,
              v23,
              &va[0].__vr_top,
              M_Method_System_Collections_Generic_Dictionary_string__ValueTuple_string__long___TryGetValue__)
          & 1) != 0 )
      {
        if ( *(__int64 *)&va[0].__gr_offs > v22 )
        {
          *a3 = va[0].__vr_top;
          ((void (__fastcall *)(void **))unk_2D838E4)(a3);
          return *a3 != nullptr;
        }
        return 0;
      }
      v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Split)(a1, 46, 0, 0);
      if ( v26 == 0 )
        goto LABEL_49;
      v27 = v26;
      if ( *(_DWORD *)(v26 + 24) != 3 )
        goto LABEL_31;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (GrahamVR_Networking_GrahamVRModPass__VerifySignature(v27) & 1) != 0 )
      {
        v28 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
        if ( (*(_DWORD *)(v27 + 24) & 0xFFFFFFFE) == 0 )
        {
LABEL_50:
          v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
LABEL_51:
          v43 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v31, v32);
          if ( v44 == 1 )
          {
            v45 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v43);
            if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(unk_6E4F618, **v45) & 1) == 0 )
            {
              *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v45;
              ((void (__noreturn *)(void))__cxa_throw)();
            }
            v46 = v52;
            *(&v51 + v52) = (__int64)*v45;
            v52 = v46 + 1;
            ((void (*)(void))__cxa_end_catch)();
            v52 = v46;
            return 0;
          }
          else
          {
            v47 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v43);
            v48 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v47);
            return GrahamVR_Networking_GrahamVRModPass__RoleOf(v48);
          }
        }
        v29 = v28;
        v30 = *(_QWORD *)(v27 + 40);
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v31 = GrahamVR_Networking_GrahamVRModPass__B64(v30);
        v32 = v31;
        if ( v29 == 0 )
          goto LABEL_51;
        v33 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 872LL))(
                v29,
                v31,
                *(_QWORD *)(*(_QWORD *)v29 + 880LL));
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_object_)(
                v33,
                M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRModPass_Claims___);
        v35 = (_QWORD *)v34;
        if ( v34 != 0
          && (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                *(_QWORD *)(v34 + 16),
                StringLiteral_tubby_mod,
                0)
            & 1) != 0
          && (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(v35[3], a2, 0) & 1) != 0
          && v35[5] > v22 )
        {
          if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                  v35[4],
                  StringLiteral_moderator,
                  0)
              & 1) != 0
            || (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                  v35[4],
                  StringLiteral_admin,
                  0)
              & 1) != 0 )
          {
            v36 = 1;
          }
          else
          {
            v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                    v35[4],
                    StringLiteral_owner,
                    0);
          }
        }
        else
        {
          v36 = 0;
        }
        v39 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v39 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
        }
        v40 = *(_QWORD *)(*(_QWORD *)(v39 + 184) + 24LL);
        if ( (v36 & 1) != 0 )
        {
          if ( v35 == nullptr )
            goto LABEL_49;
          v41 = v35[4];
          v42 = v35[5];
          v49 = 0;
          v50 = 0;
        }
        else
        {
          v41 = 0;
          v49 = 0;
          v50 = 0;
          v42 = 0x7FFFFFFFFFFFFFFFLL;
        }
        ((void (__fastcall *)(__int64 *, __int64, __int64, _QWORD))System_ValueTuple_object__long____ctor)(
          &v49,
          v41,
          v42,
          M_Method_System_ValueTuple_string__long___ctor__);
        if ( v40 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__ValueTuple_object__long____set_Item)(
            v40,
            v23,
            v49,
            v50,
            M_Method_System_Collections_Generic_Dictionary_string__ValueTuple_string__long___set_Item__);
          if ( (v36 & 1) != 0 )
          {
            if ( v35 != nullptr )
            {
              *a3 = (void *)v35[4];
              ((void (__fastcall *)(void **))unk_2D838E4)(a3);
              return 1;
            }
            goto LABEL_49;
          }
          return 0;
        }
      }
      else
      {
LABEL_31:
        v37 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v37 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
        }
        v38 = *(_QWORD *)(*(_QWORD *)(v37 + 184) + 24LL);
        v49 = 0;
        v50 = 0;
        ((void (__fastcall *)(__int64 *, _QWORD, __int64, _QWORD))System_ValueTuple_object__long____ctor)(
          &v49,
          0,
          0x7FFFFFFFFFFFFFFFLL,
          M_Method_System_ValueTuple_string__long___ctor__);
        if ( v38 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__ValueTuple_object__long____set_Item)(
            v38,
            v23,
            v49,
            v50,
            M_Method_System_Collections_Generic_Dictionary_string__ValueTuple_string__long___set_Item__);
          return 0;
        }
      }
    }
LABEL_49:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_50;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRModPass :: public static string RoleOf(Player player)
// RVA 0x30D6C68-0x30D6D78
void *__fastcall GrahamVR_Networking_GrahamVRModPass__RoleOf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        void *a10,
        __int64 a11,
        _QWORD *a12)
{
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  char v18; // w8
  double v19; // d0
  double v20; // d1
  double v21; // d2
  double v22; // d3
  double v23; // d4
  double v24; // d5
  double v25; // d6
  double v26; // d7
  void *result; // x0
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x19

  if ( (unk_6E35265 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_modPass);
    unk_6E35265 = 1;
  }
  a12 = nullptr;
  a10 = nullptr;
  if ( a1 == 0 )
    return nullptr;
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 40), 0);
  result = nullptr;
  if ( (v18 & 1) == 0 )
  {
    v28 = *(_QWORD *)(a1 + 56);
    if ( v28 != 0
      && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v28,
            StringLiteral_modPass,
            &a12,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) != 0
      && a12 != nullptr )
    {
      if ( *a12 == unk_6E4F698 )
        v29 = (__int64)a12;
      else
        v29 = 0;
    }
    else
    {
      v29 = 0;
    }
    v30 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_Networking_GrahamVRModPass__Check(
            v29,
            v30,
            &a10,
            v13,
            v14,
            v15,
            v16,
            v17,
            v19,
            v20,
            v21,
            v22,
            v23,
            v24,
            v25,
            v26)
        & 1) != 0 )
      return a10;
    else
      return nullptr;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRModPass :: public static bool IsAdmin(Player player)
// RVA 0x30D6D78-0x30D6E38
__int64 __fastcall GrahamVR_Networking_GrahamVRModPass__IsAdmin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7

  if ( (unk_6E35263 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_admin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_owner);
    unk_6E35263 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = GrahamVR_Networking_GrahamVRModPass__RoleOf(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v9, StringLiteral_admin, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRModPass__RoleOf(a1, v10, v11, v12, v13, v14, v15, v16);
    JUMPOUT(0x5059A24);
  }
  return 1;
}


// ===== GrahamVR.Networking.GrahamVRModPass :: public static bool IsOwner(Player player)
// RVA 0x30D6E38-0x30D6EAC
void __fastcall GrahamVR_Networking_GrahamVRModPass__IsOwner(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E35264 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_owner);
    unk_6E35264 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRModPass__RoleOf(a1, a2, a3, a4, a5, a6, a7, a8);
  JUMPOUT(0x5059A24);
}


// ===== GrahamVR.Networking.GrahamVRModPass :: private static bool VerifySignature(string[] parts)
// RVA 0x30D6EAC-0x30D73E8
__int64 __fastcall GrahamVR_Networking_GrahamVRModPass__VerifySignature(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18)
{
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  int v28; // w8
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x19
  __int64 v36; // x22
  __int64 v37; // x0
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 *v44; // x21
  __int64 v45; // x0
  __int64 v46; // x8
  void (__fastcall *v47)(__int64 *, __int128 *, _QWORD); // x9
  __int64 v48; // x0
  __int64 v49; // x19
  int v50; // w1
  _QWORD **v51; // x19
  __int64 v52; // x0
  int v53; // w20
  _QWORD *v54; // x19
  __int64 v55; // x0
  __int64 v56; // x19
  __int64 v57; // x0
  __int64 v58; // x19
  __int64 v59; // x0
  __int64 v60; // x0

  if ( (unk_6E35267 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRModPass_Header___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Security_Cryptography_RSASignaturePadding_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GrahamVRSecureLoginSettings___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RS256);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SecureLogin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Mod_Pass__No_public_key_in_SecureLogin_settings_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    unk_6E35267 = 1;
  }
  a10 = 0;
  a11 = 0u;
  a12 = 0u;
  a13 = 0u;
  a14 = 0u;
  v19 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  if ( a1 == 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  }
  else if ( *(_DWORD *)(a1 + 24) != 0 )
  {
    v20 = v19;
    v21 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v22 = GrahamVR_Networking_GrahamVRModPass__B64(v21);
    v23 = v22;
    if ( v20 == 0 )
      goto LABEL_43;
    v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 872LL))(
            v20,
            v22,
            *(_QWORD *)(*(_QWORD *)v20 + 880LL));
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_object_)(
            v24,
            M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRModPass_Header___);
    if ( v25 == 0 )
      return v25 & 1;
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
            *(_QWORD *)(v25 + 16),
            StringLiteral_RS256,
            0)
        & 1) != 0 )
    {
LABEL_35:
      LOBYTE(v25) = 0;
      return v25 & 1;
    }
    v26 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v26 + 184) + 16LL) != 0 )
    {
LABEL_13:
      v27 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_ASCII)(0);
      v28 = *(_DWORD *)(a1 + 24);
      if ( v28 != 1 )
      {
        if ( v28 != 0 )
        {
          v29 = v27;
          v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
                  *(_QWORD *)(a1 + 32),
                  StringLiteral___44,
                  *(_QWORD *)(a1 + 40),
                  0);
          v31 = v30;
          if ( v29 != 0 )
          {
            v32 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 600LL))(
                    v29,
                    v30,
                    *(_QWORD *)(*(_QWORD *)v29 + 608LL));
            v33 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
            if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v33 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
            }
            if ( *(_DWORD *)(a1 + 24) > 2u )
            {
              v34 = *(_QWORD *)(*(_QWORD *)(v33 + 184) + 16LL);
              v35 = GrahamVR_Networking_GrahamVRModPass__B64(*(_QWORD *)(a1 + 48));
              v36 = ((__int64 (__fastcall *)(_QWORD))System_Security_Cryptography_HashAlgorithmName__get_SHA256)(0);
              if ( *(_DWORD *)(M_System_Security_Cryptography_RSASignaturePadding_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( unk_6E352B6 == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Security_Cryptography_RSASignaturePadding_TypeInfo);
                unk_6E352B6 = 1;
              }
              v37 = M_System_Security_Cryptography_RSASignaturePadding_TypeInfo;
              if ( *(_DWORD *)(M_System_Security_Cryptography_RSASignaturePadding_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v37 = M_System_Security_Cryptography_RSASignaturePadding_TypeInfo;
              }
              if ( v34 != 0 )
              {
                LOBYTE(v25) = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD, _QWORD))System_Security_Cryptography_RSA__VerifyData)(
                                v34,
                                v32,
                                v35,
                                v36,
                                **(_QWORD **)(v37 + 184),
                                0);
                return v25 & 1;
              }
              goto LABEL_48;
            }
LABEL_47:
            ((void (__fastcall *)(__int64))unk_2D83BE8)(v33);
LABEL_48:
            v39 = ((__int64 (*)(void))unk_2D83BE0)();
            goto LABEL_49;
          }
LABEL_46:
          v33 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v30, v31);
          goto LABEL_47;
        }
LABEL_45:
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v27);
        goto LABEL_46;
      }
LABEL_44:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v27);
      goto LABEL_45;
    }
    v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
            StringLiteral_SecureLogin,
            M_Method_UnityEngine_Resources_Load_GrahamVRSecureLoginSettings___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v38, 0, 0);
    if ( (v39 & 1) == 0 )
    {
      if ( v38 == 0 )
      {
LABEL_49:
        v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
        goto LABEL_50;
      }
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v38 + 32), 0) & 1) == 0 )
      {
        v41 = ((__int64 (__fastcall *)(_QWORD))System_Security_Cryptography_RSA__Create)(0);
        v42 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v42 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
        }
        v43 = *(_QWORD *)(v42 + 184);
        *(_QWORD *)(v43 + 16) = v41;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 16, v41);
        v44 = *(__int64 **)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 184LL) + 16LL);
        a11 = 0u;
        a12 = 0u;
        a13 = 0u;
        a14 = 0u;
        *((_QWORD *)&a11 + 1) = GrahamVR_Networking_GrahamVRModPass__B64(*(_QWORD *)(v38 + 32));
        ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a11 + 8);
        *(_QWORD *)&a11 = GrahamVR_Networking_GrahamVRModPass__B64(*(_QWORD *)(v38 + 40));
        v45 = ((__int64 (__fastcall *)(__int128 *))unk_2D838E4)(&a11);
        if ( v44 != nullptr )
        {
          v46 = *v44;
          v47 = *(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(*v44 + 904);
          a15 = a11;
          a16 = a12;
          a17 = a13;
          a18 = a14;
          v47(v44, &a15, *(_QWORD *)(v46 + 912));
          goto LABEL_13;
        }
LABEL_50:
        v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
        v49 = v48;
        if ( v50 == 1 )
        {
          v51 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v48);
          v52 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v52, **v51) & 1) == 0 )
          {
            *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v51;
            ((void (__noreturn *)(void))__cxa_throw)();
          }
          v53 = a10;
          v54 = *v51;
          *(&a9 + a10) = (__int64)v54;
          a10 = v53 + 1;
          v55 = ((__int64 (*)(void))__cxa_end_catch)();
          if ( v54 != nullptr )
          {
            v56 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v54 + 392LL))(v54, *(_QWORD *)(*v54 + 400LL));
            v57 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__Mod_Pass__);
            v58 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v57, v56, 0);
            if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v58, 0);
            LOBYTE(v25) = 0;
            a10 = v53;
            return v25 & 1;
          }
          v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v55);
          ((void (*)(void))__cxa_end_catch)();
        }
        v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v49);
        v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
        return GrahamVR_Networking_GrahamVRModPass__B64(v60);
      }
    }
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
      StringLiteral__Mod_Pass__No_public_key_in_SecureLogin_settings_,
      0);
    goto LABEL_35;
  }
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_43:
  v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v22, v23);
  goto LABEL_44;
}


// ===== GrahamVR.Networking.GrahamVRModPass :: private static byte[] B64(string s)
// RVA 0x30D73E8-0x30D74DC
__int64 __fastcall GrahamVR_Networking_GrahamVRModPass__B64(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  int v4; // w8
  _QWORD *v5; // x8
  __int64 v6; // x0

  if ( (unk_6E35268 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___49);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____87);
    unk_6E35268 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Replace)(a1, 45, 43, 0);
    if ( v2 != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Replace)(v2, 95, 47, 0);
      if ( v3 != 0 )
      {
        v4 = *(_DWORD *)(v3 + 16) & 3;
        if ( *(int *)(v3 + 16) <= 0 )
          v4 = -(-*(_BYTE *)(v3 + 16) & 3);
        if ( v4 == 2 )
        {
          v5 = &StringLiteral____87;
        }
        else
        {
          if ( v4 != 3 )
            goto LABEL_13;
          v5 = &StringLiteral___49;
        }
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v3, *v5, 0);
LABEL_13:
        if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x51669B0);
      }
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRModPass___cctor(v6);
}


// ===== GrahamVR.Networking.GrahamVRModPass :: private static void .cctor()
// RVA 0x30D74DC-0x30D756C
void GrahamVR_Networking_GrahamVRModPass___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E35269 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ValueTuple_string__long____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__ValueTuple_string__long___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E35269 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__ValueTuple_string__long___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__ValueTuple_object__long_____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_string__ValueTuple_string__long____ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 184LL) + 24LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRModPass.Header :: public void .ctor()
// RVA 0x30D756C-0x30D7574
void GrahamVR_Networking_GrahamVRModPass_Header___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRModPass.Claims :: public void .ctor()
// RVA 0x30D7574-0x30D757C
void GrahamVR_Networking_GrahamVRModPass_Claims___ctor()
{
  JUMPOUT(0x5238978);
}


