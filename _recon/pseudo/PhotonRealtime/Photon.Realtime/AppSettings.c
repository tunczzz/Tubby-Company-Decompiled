// ===== Photon.Realtime.AppSettings :: public string get_AppIdVoiceOrVideo()
// RVA 0x5651210-0x5651240
__int64 __fastcall Photon_Realtime_AppSettings__get_AppIdVoiceOrVideo(__int64 a1)
{
  char v2; // w0
  __int64 v3; // x8

  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 40), 0);
  v3 = 40;
  if ( (v2 & 1) != 0 )
    v3 = 48;
  return *(_QWORD *)(a1 + v3);
}


// ===== Photon.Realtime.AppSettings :: public bool get_IsMasterServerAddress()
// RVA 0x5651240-0x5651250
bool __fastcall Photon_Realtime_AppSettings__get_IsMasterServerAddress(__int64 a1)
{
  return *(_BYTE *)(a1 + 64) == 0;
}


// ===== Photon.Realtime.AppSettings :: public bool get_IsBestRegion()
// RVA 0x5651250-0x565126C
__int64 __fastcall Photon_Realtime_AppSettings__get_IsBestRegion(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 64) != 0 )
    JUMPOUT(0x50670A4);
  return 0;
}


// ===== Photon.Realtime.AppSettings :: public bool get_IsDefaultNameServer()
// RVA 0x565126C-0x5651288
__int64 __fastcall Photon_Realtime_AppSettings__get_IsDefaultNameServer(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 64) != 0 )
    JUMPOUT(0x50670A4);
  return 0;
}


// ===== Photon.Realtime.AppSettings :: public bool get_IsDefaultPort()
// RVA 0x5651288-0x5651298
bool __fastcall Photon_Realtime_AppSettings__get_IsDefaultPort(__int64 a1)
{
  return *(_DWORD *)(a1 + 96) < 1;
}


// ===== Photon.Realtime.AppSettings :: public string ToStringFull()
// RVA 0x5651298-0x56517D8
__int64 __fastcall Photon_Realtime_AppSettings__ToStringFull(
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
        __int64 a12)
{
  __int64 v13; // x20
  __int64 appended; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x2
  __int64 v40; // x3

  if ( (unk_6E3F72B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthModeOption_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ConnectionProtocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_DebugLevel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fusion);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Port___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AppId_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Network_Logging___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Enable_Protocol_Fallback___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___AppVersion__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Realtime_PUN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Chat);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Protocol___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Proxy__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Video);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Lobby_Statistics___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___NameServer___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Server__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___AuthMode___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Region__);
    unk_6E3F72B = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  appended = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v13, 0);
  if ( v13 == 0 )
    goto LABEL_6;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v13, StringLiteral_AppId_, 0);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v15,
    M_Method_System_Collections_Generic_List_string___ctor__);
  Photon_Realtime_AppSettings___ToStringFull_g__AppendAppIdIfNotEmpty_27_0(
    a1,
    v15,
    StringLiteral_Realtime_PUN,
    *(_QWORD *)(a1 + 16));
  Photon_Realtime_AppSettings___ToStringFull_g__AppendAppIdIfNotEmpty_27_0(
    a1,
    v15,
    StringLiteral_Fusion,
    *(_QWORD *)(a1 + 24));
  Photon_Realtime_AppSettings___ToStringFull_g__AppendAppIdIfNotEmpty_27_0(
    a1,
    v15,
    StringLiteral_Chat,
    *(_QWORD *)(a1 + 32));
  Photon_Realtime_AppSettings___ToStringFull_g__AppendAppIdIfNotEmpty_27_0(
    a1,
    v15,
    StringLiteral_Voice,
    *(_QWORD *)(a1 + 40));
  appended = Photon_Realtime_AppSettings___ToStringFull_g__AppendAppIdIfNotEmpty_27_0(
               a1,
               v15,
               StringLiteral_Video,
               *(_QWORD *)(a1 + 48));
  if ( v15 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
            v15,
            M_Method_System_Collections_Generic_List_string__ToArray__);
    v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(StringLiteral____54, v16, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v17, 0);
    BYTE4(a12) = *(_BYTE *)(a1 + 64);
    v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a12 + 4);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral___NameServer___0_,
            v18,
            0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v19, 0);
    v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral___Region__,
            *(_QWORD *)(a1 + 72),
            0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v20, 0);
    v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral___AppVersion__,
            *(_QWORD *)(a1 + 56),
            0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v21, 0);
    v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral___Server__,
            *(_QWORD *)(a1 + 88),
            0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v22, 0);
    LODWORD(a12) = *(_DWORD *)(a1 + 96);
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral___Port___0_, v23, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v24, 0);
    v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral___Proxy__,
            *(_QWORD *)(a1 + 104),
            0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v25, 0);
    HIDWORD(a11) = *(_DWORD *)(a1 + 116);
    v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_Photon_Realtime_AuthModeOption_TypeInfo,
            (char *)&a11 + 4);
    v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral___AuthMode___0_,
            v26,
            0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v27, 0);
    LOBYTE(a11) = *(_BYTE *)(a1 + 112);
    v28 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
            M_ExitGames_Client_Photon_ConnectionProtocol_TypeInfo,
            &a11);
    v29 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral___Protocol___0_,
            v28,
            0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v29, 0);
    BYTE4(a10) = *(_BYTE *)(a1 + 113);
    v30 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    v31 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral___Enable_Protocol_Fallback___0_,
            v30,
            0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v31, 0);
    LOBYTE(a10) = *(_BYTE *)(a1 + 120);
    v32 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
    v33 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral___Lobby_Statistics___0_,
            v32,
            0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v33, 0);
    BYTE4(a9) = *(_BYTE *)(a1 + 121);
    v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_ExitGames_Client_Photon_DebugLevel_TypeInfo,
            (char *)&a9 + 4);
    v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral___Network_Logging___0_,
            v34,
            0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v35, 0);
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 360LL))(
             v13,
             *(_QWORD *)(*(_QWORD *)v13 + 368LL));
  }
  else
  {
LABEL_6:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(appended);
    return Photon_Realtime_AppSettings___ToStringFull_g__AppendAppIdIfNotEmpty_27_0(v37, v38, v39, v40);
  }
}


// ===== Photon.Realtime.AppSettings :: private void <ToStringFull>g__AppendAppIdIfNotEmpty|27_0(List<string> list, string label, string value)
// RVA 0x56517D8-0x56518DC
__int64 __fastcall Photon_Realtime_AppSettings___ToStringFull_g__AppendAppIdIfNotEmpty_27_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x10
  __int64 v12; // x0

  if ( (unk_6E3F72D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    unk_6E3F72D = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a4, 0);
  if ( (result & 1) == 0 )
  {
    v8 = Photon_Realtime_AppSettings__HideAppId();
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
           a3,
           StringLiteral____73,
           v8,
           0);
    if ( a2 != 0 )
    {
      v10 = *(_QWORD *)(a2 + 16);
      ++*(_DWORD *)(a2 + 28);
      if ( v10 != 0 )
      {
        v11 = *(int *)(a2 + 24);
        if ( (unsigned int)v11 < *(_DWORD *)(v10 + 24) )
        {
          *(_DWORD *)(a2 + 24) = v11 + 1;
          *(_QWORD *)(v10 + 8 * v11 + 32) = v9;
          JUMPOUT(0x2D838E4);
        }
        JUMPOUT(0x3B01FFC);
      }
    }
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
    return Photon_Realtime_AppSettings__IsAppId(v12);
  }
  return result;
}


// ===== Photon.Realtime.AppSettings :: public static bool IsAppId(string val)
// RVA 0x56518DC-0x56519A4
__int64 __fastcall Photon_Realtime_AppSettings__IsAppId(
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


// ===== Photon.Realtime.AppSettings :: private string HideAppId(string appId)
// RVA 0x56519A4-0x5651A34
__int64 __fastcall Photon_Realtime_AppSettings__HideAppId(__int64 a1, __int64 a2)
{
  __int64 v4; // x0

  if ( (unk_6E3F72C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_____49);
    unk_6E3F72C = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
    return a2;
  if ( a2 != 0 )
  {
    if ( *(int *)(a2 + 16) >= 8 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Substring_0)(a2, 0, 8, 0);
      JUMPOUT(0x505998C);
    }
    return a2;
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_AppSettings__CopyTo(v4);
}


// ===== Photon.Realtime.AppSettings :: public AppSettings CopyTo(AppSettings d)
// RVA 0x5651A34-0x5651B2C
__int64 __fastcall Photon_Realtime_AppSettings__CopyTo(__int64 a1, __int64 a2)
{
  __int64 v4; // x1
  __int64 v5; // x1
  char v7; // w9
  char v8; // w10
  __int64 v9; // x0

  if ( a2 != 0 )
  {
    *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 16);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 16);
    *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 24);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 32);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 32);
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 40);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 40);
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 48);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 48);
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(a1 + 56);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 56);
    v4 = *(_QWORD *)(a1 + 72);
    *(_BYTE *)(a2 + 64) = *(_BYTE *)(a1 + 64);
    *(_QWORD *)(a2 + 72) = v4;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 72);
    *(_QWORD *)(a2 + 80) = *(_QWORD *)(a1 + 80);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 80);
    *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 88);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 88);
    v5 = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(a2 + 96) = *(_DWORD *)(a1 + 96);
    *(_QWORD *)(a2 + 104) = v5;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 104);
    *(_WORD *)(a2 + 112) = *(_WORD *)(a1 + 112);
    v7 = *(_BYTE *)(a1 + 120);
    v8 = *(_BYTE *)(a1 + 121);
    *(_DWORD *)(a2 + 116) = *(_DWORD *)(a1 + 116);
    *(_BYTE *)(a2 + 120) = v7;
    *(_BYTE *)(a2 + 121) = v8;
    return a2;
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_AppSettings___ctor(v9);
  }
}


// ===== Photon.Realtime.AppSettings :: public void .ctor()
// RVA 0x5651B2C-0x5651B44
void __fastcall Photon_Realtime_AppSettings___ctor(_BYTE *a1)
{
  a1[64] = 1;
  a1[113] = 1;
  a1[121] = 1;
  JUMPOUT(0x5238978);
}


