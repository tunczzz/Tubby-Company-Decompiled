// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool Mute(Player player)
// RVA 0x3037BEC-0x3037CCC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__Mute(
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
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E34E65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mu);
    unk_6E34E65 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor_0)(v11, 1, 0);
  BYTE4(a10) = 1;
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v11 != 0 )
  {
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v11,
            StringLiteral_mu,
            v12,
            M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( a1 != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
               a1,
               v11,
               0,
               0,
               0)
           & 1;
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__Unmute(v14);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool Unmute(Player player)
// RVA 0x3037CCC-0x3037DA8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__Unmute(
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
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E34E66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mu);
    unk_6E34E66 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor_0)(v11, 1, 0);
  BYTE4(a10) = 0;
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v11 != 0 )
  {
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v11,
            StringLiteral_mu,
            v12,
            M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( a1 != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
               a1,
               v11,
               0,
               0,
               0)
           & 1;
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleIsRecording(v14);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool SetAEC(Player player, bool value)
// RVA 0x3037EA8-0x3037F8C
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetAEC(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v12; // w21
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v16; // x0
  char v17; // w1

  if ( (unk_6E34E6A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ec);
    unk_6E34E6A = 1;
  }
  v12 = a2 & 1;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor_0)(v13, 1, 0);
  BYTE4(a10) = v12;
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v13 != 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v13,
            StringLiteral_ec,
            v14,
            M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( a1 != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
               a1,
               v13,
               0,
               0,
               0)
           & 1;
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleNoiseSuppression(v16, v17);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool SetAGC(Player player, bool agcEnabled, int gain, int level)
// RVA 0x3038070-0x3038268
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetAGC(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v14; // w24
  __int64 v15; // x20
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x24
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x23
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v25; // x0
  _QWORD *v26; // x0
  char v27; // w1

  if ( (unk_6E34E6B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gc);
    unk_6E34E6B = 1;
  }
  v14 = a2 & 1;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor_0)(v15, 1, 0);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  BYTE4(a10) = v14;
  v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v16 != 0 )
  {
    v18 = v17;
    if ( v17 != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
      if ( v19 == 0 )
        goto LABEL_18;
    }
    if ( *(_DWORD *)(v16 + 24) == 0 )
      goto LABEL_16;
    *(_QWORD *)(v16 + 32) = v18;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v18);
    LODWORD(a10) = a3;
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v21 = v20;
    if ( v20 != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
      if ( v19 == 0 )
        goto LABEL_18;
    }
    if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_16;
    *(_QWORD *)(v16 + 40) = v21;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v21);
    HIDWORD(a9) = a4;
    v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
    v23 = v22;
    if ( v22 != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
      if ( v19 == 0 )
        goto LABEL_18;
    }
    if ( *(_DWORD *)(v16 + 24) > 2u )
    {
      *(_QWORD *)(v16 + 48) = v23;
      v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 48, v23);
      if ( v15 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                v15,
                StringLiteral_gc,
                v16,
                M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
        if ( a1 != 0 )
          return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
                   a1,
                   v15,
                   0,
                   0,
                   0)
               & 1;
      }
    }
    else
    {
LABEL_16:
      v17 = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_18:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
  v26 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v25, 0);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleVAD(v26, v27);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool SetWebRTCVAD(Player player, bool value)
// RVA 0x30382C8-0x30383AC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetWebRTCVAD(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v12; // w21
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7

  if ( (unk_6E34E69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_wv);
    unk_6E34E69 = 1;
  }
  v12 = a2 & 1;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor_0)(v13, 1, 0);
  BYTE4(a10) = v12;
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v13 != 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v13,
            StringLiteral_wv,
            v14,
            M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( a1 != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
               a1,
               v13,
               0,
               0,
               0)
           & 1;
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleHighPass(v16, v17, v18, v19, v20, v21, v22, v23, a9);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool SetPhotonVAD(Player player, bool value)
// RVA 0x30387B8-0x303889C
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetPhotonVAD(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v12; // w21
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v16; // x0
  char v17; // w1

  if ( (unk_6E34E68 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pv);
    unk_6E34E68 = 1;
  }
  v12 = a2 & 1;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor_0)(v13, 1, 0);
  BYTE4(a10) = v12;
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v13 != 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v13,
            StringLiteral_pv,
            v14,
            M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( a1 != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
               a1,
               v13,
               0,
               0,
               0)
           & 1;
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAecHighPass(v16, v17);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool SetMic(Player player, Recorder.MicType type)
// RVA 0x3038DAC-0x3038EA0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetMic(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x21
  __int64 v13; // x0
  _QWORD *v15; // x0

  if ( (unk_6E34E6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Recorder_MicType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_m);
    unk_6E34E6C = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor_0)(v12, 1, 0);
  HIDWORD(a10) = a2;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Photon_Voice_Unity_Recorder_MicType_TypeInfo,
          (char *)&a10 + 4);
  if ( v12 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v12,
            StringLiteral_m,
            v13,
            M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( a1 != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
               a1,
               v12,
               0,
               0,
               0)
           & 1;
  }
  v15 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnAndroidMicSettingsChanged(v15);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool IsMuted(Player player)
// RVA 0x3039CA4-0x3039CEC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__IsMuted(__int64 a1)
{
  if ( (unk_6E34E67 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mu);
    unk_6E34E67 = 1;
  }
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasBoolProperty(a1, StringLiteral_mu);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: private static bool HasBoolProperty(Player player, string prop)
// RVA 0x303B918-0x303B9D0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasBoolProperty(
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
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E34E74 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    unk_6E34E74 = 1;
  }
  a10 = 0;
  if ( a1 == 0 )
    goto LABEL_11;
  v12 = *(_QWORD *)(a1 + 56);
  if ( v12 == 0 )
    goto LABEL_11;
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v12,
          a2,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
      & 1) != 0 )
  {
    v13 = a10;
    if ( a10 != 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) == *(_QWORD *)(unk_6E4F630 + 64LL) )
        return *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)() != 0;
      goto LABEL_12;
    }
LABEL_11:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v13);
    return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasPhotonVAD(v15);
  }
  return 0;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool HasPhotonVAD(Player player)
// RVA 0x303B9D0-0x303BA18
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasPhotonVAD(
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
  if ( (unk_6E34E6D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pv);
    unk_6E34E6D = 1;
  }
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasBoolProperty(
           a1,
           StringLiteral_pv,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool HasWebRTCVAD(Player player)
// RVA 0x303BA18-0x303BA60
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasWebRTCVAD(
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
  if ( (unk_6E34E6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_wv);
    unk_6E34E6E = 1;
  }
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasBoolProperty(
           a1,
           StringLiteral_wv,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool HasAEC(Player player)
// RVA 0x303BA60-0x303BAA8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasAEC(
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
  if ( (unk_6E34E6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ec);
    unk_6E34E6F = 1;
  }
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasBoolProperty(
           a1,
           StringLiteral_ec,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static bool HasAGC(Player player)
// RVA 0x303BAA8-0x303BB74
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasAGC(__int64 a1)
{
  __int64 ObjectProperty; // x0
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (unk_6E34E70 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gc);
    unk_6E34E70 = 1;
  }
  ObjectProperty = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetObjectProperty(a1, StringLiteral_gc);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(ObjectProperty, M_object___TypeInfo);
  if ( result != 0 )
  {
    v4 = *(_QWORD *)(result + 24);
    if ( v4 != 0 )
    {
      if ( (_DWORD)v4 != 0 )
      {
        v5 = *(_QWORD *)(result + 32);
        if ( v5 != 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v5 + 64LL) == *(_QWORD *)(unk_6E4F630 + 64LL) )
            return *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)() != 0;
          goto LABEL_13;
        }
      }
      else
      {
        v5 = ((__int64 (*)(void))unk_2D83BE8)();
      }
      v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
LABEL_13:
      v6 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v5);
      return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetObjectProperty(v6, v7);
    }
    return 0;
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: private static object GetObjectProperty(Player player, string prop)
// RVA 0x303BB74-0x303BBF0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetObjectProperty(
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
  __int64 v14; // x0

  if ( (unk_6E34E76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    unk_6E34E76 = 1;
  }
  a10 = 0;
  if ( a1 != 0 && (v12 = *(_QWORD *)(a1 + 56)) != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v12,
            a2,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) != 0 )
      return a10;
    else
      return 0;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetAGCGain(v14);
  }
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static int GetAGCGain(Player player)
// RVA 0x303BBF0-0x303BCB0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetAGCGain(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 ObjectProperty; // x0
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E34E71 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gc);
    unk_6E34E71 = 1;
  }
  ObjectProperty = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetObjectProperty(
                     a1,
                     StringLiteral_gc,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(ObjectProperty, M_object___TypeInfo);
  if ( result != 0 )
  {
    if ( *(int *)(result + 24) < 2 )
    {
      return 0;
    }
    else
    {
      v11 = *(_QWORD *)(result + 40);
      if ( v11 != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v11 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
          return *(unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
      }
      else
      {
        v11 = ((__int64 (*)(void))unk_2D83BE0)();
      }
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v11);
      return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetAGCLevel(v12);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static int GetAGCLevel(Player player)
// RVA 0x303BCB0-0x303BD70
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetAGCLevel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 ObjectProperty; // x0
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E34E72 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gc);
    unk_6E34E72 = 1;
  }
  ObjectProperty = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetObjectProperty(
                     a1,
                     StringLiteral_gc,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(ObjectProperty, M_object___TypeInfo);
  if ( result != 0 )
  {
    if ( *(int *)(result + 24) < 3 )
    {
      return 0;
    }
    else
    {
      v11 = *(_QWORD *)(result + 48);
      if ( v11 != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v11 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
          return *(unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
      }
      else
      {
        v11 = ((__int64 (*)(void))unk_2D83BE0)();
      }
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v11);
      return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetMic(v12);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: public static Nullable<Recorder.MicType> GetMic(Player player)
// RVA 0x303BD70-0x303BEC4
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetMic(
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
  __int64 ObjectProperty; // x0
  unsigned int *v14; // x0
  __int64 v16; // x0
  int v17; // w1
  _QWORD **v18; // x19
  int v19; // w20
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E34E73 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Recorder_MicType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Recorder_MicType___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_m);
    unk_6E34E73 = 1;
  }
  a12 = 0;
  ObjectProperty = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetObjectProperty(
                     a1,
                     StringLiteral_m,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8);
  a10 = 0;
  if ( ObjectProperty != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)ObjectProperty + 64LL) == *(_QWORD *)(M_Photon_Voice_Unity_Recorder_MicType_TypeInfo
                                                                    + 64LL) )
    {
      v14 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
      ((void (__fastcall *)(__int64 *, _QWORD, _QWORD))System_Nullable_Int32Enum____ctor)(
        &a10,
        *v14,
        M_Method_System_Nullable_Recorder_MicType___ctor__);
      return a10;
    }
  }
  else
  {
    ObjectProperty = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(ObjectProperty);
  if ( v17 == 1 )
  {
    v18 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v16);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(unk_6E4F618, **v18) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v18;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v19 = a12;
    *(&a11 + a12) = (__int64)*v18;
    a12 = v19 + 1;
    ((void (*)(void))__cxa_end_catch)();
    a12 = v19;
    return 0;
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v16);
    v21 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v20);
    return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetIntProperty(v21);
  }
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.PhotonDemoExtensions :: private static Nullable<int> GetIntProperty(Player player, string prop)
// RVA 0x303BEC4-0x303BFA0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetIntProperty(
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
  __int64 v13; // x0
  unsigned int *v14; // x0
  __int64 result; // x0
  __int64 v16; // x0

  if ( (unk_6E34E75 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_int___ctor__);
    unk_6E34E75 = 1;
  }
  a9 = 0;
  if ( a1 == 0 )
    goto LABEL_11;
  v12 = *(_QWORD *)(a1 + 56);
  if ( v12 == 0 )
    goto LABEL_11;
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v12,
          a2,
          &a9,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
      & 1) != 0 )
  {
    v13 = a9;
    a10 = 0;
    if ( a9 != 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)a9 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
      {
        v14 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
        ((void (__fastcall *)(__int64 *, _QWORD, _QWORD))System_Nullable_int____ctor)(
          &a10,
          *v14,
          M_Method_System_Nullable_int___ctor__);
        return a10;
      }
      goto LABEL_12;
    }
LABEL_11:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v13);
    return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor(v16);
  }
  result = 0;
  a10 = 0;
  return result;
}


