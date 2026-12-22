// ===== Photon.Pun.ServerSettings :: public void UseCloud(string cloudAppid, string code = "")
// RVA 0x56BF414-0x56BF47C
__int64 __fastcall Photon_Pun_ServerSettings__UseCloud(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  char v8; // w0
  __int64 v9; // x1
  __int64 v10; // x0

  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 16);
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 != 0 )
    {
      *(_QWORD *)(v6 + 88) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v6 + 88, 0);
      v7 = *(_QWORD *)(a1 + 24);
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a3, 0);
      if ( v7 != 0 )
      {
        if ( (v8 & 1) != 0 )
          v9 = 0;
        else
          v9 = a3;
        *(_QWORD *)(v7 + 72) = v9;
        JUMPOUT(0x2D838E4);
      }
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_ServerSettings__IsAppId(v10);
}


// ===== Photon.Pun.ServerSettings :: public static bool IsAppId(string val)
// RVA 0x56BF47C-0x56BF544
__int64 __fastcall Photon_Pun_ServerSettings__IsAppId(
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
        int a12)
{
  a12 = 0;
  a9 = 0;
  a10 = 0;
  ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Guid___ctor_3)(&a9, a1, 0);
  return 1;
}


// ===== Photon.Pun.ServerSettings :: public static string get_BestRegionSummaryInPreferences()
// RVA 0x56BF544-0x56BF594
void Photon_Pun_ServerSettings__get_BestRegionSummaryInPreferences()
{
  if ( (unk_6E3FB83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB83 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_BestRegionSummaryInPreferences();
}


// ===== Photon.Pun.ServerSettings :: public static void ResetBestRegionCodeInPreferences()
// RVA 0x56BF594-0x56BF5E8
__int64 Photon_Pun_ServerSettings__ResetBestRegionCodeInPreferences()
{
  if ( (unk_6E3FB84 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB84 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__set_BestRegionSummaryInPreferences(0);
}


// ===== Photon.Pun.ServerSettings :: public override string ToString()
// RVA 0x56BF5E8-0x56BF64C
__int64 __fastcall Photon_Pun_ServerSettings__ToString(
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
  __int64 v10; // x0

  if ( (unk_6E3FB85 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ServerSettings__);
    unk_6E3FB85 = 1;
  }
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 != 0 )
  {
    Photon_Realtime_AppSettings__ToStringFull(v9, 0, a3, a4, a5, a6, a7, a8);
    JUMPOUT(0x505998C);
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_ServerSettings___ctor(v10);
}


// ===== Photon.Pun.ServerSettings :: public void .ctor()
// RVA 0x56BF64C-0x56BF6DC
void __fastcall Photon_Pun_ServerSettings___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E3FB86 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    unk_6E3FB86 = 1;
  }
  v2 = M_System_Collections_Generic_List_string__TypeInfo;
  *(_BYTE *)(a1 + 45) = 1;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_string___ctor__);
  *(_QWORD *)(a1 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
  JUMPOUT(0x62F4A60);
}


