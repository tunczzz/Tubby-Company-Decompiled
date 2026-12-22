// ===== GrahamVR.Networking.GrahamVRStaffTag :: public static bool get_LocalShown()
// RVA 0x2F33D6C-0x2F33DC0
bool GrahamVR_Networking_GrahamVRStaffTag__get_LocalShown()
{
  if ( (byte_6E346A5[244] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamVRStaffTagShown);
    byte_6E346A5[244] = 1;
  }
  return (unsigned int)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
                         StringLiteral_GrahamVRStaffTagShown,
                         1,
                         0) == 1;
}


// ===== GrahamVR.Networking.GrahamVRStaffTag :: public static void set_LocalShown(bool value)
// RVA 0x2F33DC0-0x2F33EFC
__int64 __fastcall GrahamVR_Networking_GrahamVRStaffTag__set_LocalShown(
        char a1,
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
  unsigned int v11; // w19
  __int64 result; // x0
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (byte_6E346A5[245] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_staffTag);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamVRStaffTagShown);
    byte_6E346A5[245] = 1;
  }
  v11 = a1 & 1;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
    StringLiteral_GrahamVRStaffTagShown,
    v11,
    0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v14, 0);
    v15 = StringLiteral_staffTag;
    HIDWORD(a10) = v11;
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    if ( v14 != 0
      && (v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
                  v14,
                  v15,
                  v16,
                  0),
          v13 != 0) )
    {
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
               v13,
               v14,
               0,
               0,
               0);
    }
    else
    {
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return GrahamVR_Networking_GrahamVRStaffTag__ShownRole(v17, v18);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRStaffTag :: public static string ShownRole(Player player)
// RVA 0x2F33EFC-0x2F33FEC
__int64 __fastcall GrahamVR_Networking_GrahamVRStaffTag__ShownRole(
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
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (byte_6E346A5[246] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_staffTag);
    byte_6E346A5[246] = 1;
  }
  a10 = nullptr;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = GrahamVR_Networking_GrahamVRModPass__RoleOf(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( v11 == 0 )
    return v11;
  if ( a1 != 0 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    if ( v12 != 0
      && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v12,
            StringLiteral_staffTag,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) != 0
      && a10 != nullptr
      && *a10 == unk_6E4F650
      && *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)() == 0 )
    {
      return 0;
    }
    return v11;
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRValueSaver__SaveDictionary(v14);
}


