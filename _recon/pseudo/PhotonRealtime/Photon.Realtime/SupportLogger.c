// ===== Photon.Realtime.SupportLogger :: public LoadBalancingClient get_Client()
// RVA 0x566B970-0x566B978
__int64 __fastcall Photon_Realtime_SupportLogger__get_Client(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Realtime.SupportLogger :: public void set_Client(LoadBalancingClient value)
// RVA 0x566B978-0x566B9E0
__int64 __fastcall Photon_Realtime_SupportLogger__set_Client(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 *v4; // x20

  v4 = (__int64 *)(a1 + 40);
  result = *(_QWORD *)(a1 + 40);
  if ( result != a2 )
  {
    if ( result != 0 )
      Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget(result, a1);
    *v4 = a2;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v4, a2);
    result = *v4;
    if ( *v4 != 0 )
      return Photon_Realtime_LoadBalancingClient__AddCallbackTarget(result, a1);
  }
  return result;
}


// ===== Photon.Realtime.SupportLogger :: protected void OnDestroy()
// RVA 0x566B9E0-0x566B9E8
__int64 __fastcall Photon_Realtime_SupportLogger__OnDestroy(__int64 a1)
{
  return Photon_Realtime_SupportLogger__set_Client(a1, 0);
}


// ===== Photon.Realtime.SupportLogger :: protected void OnApplicationPause(bool pause)
// RVA 0x566B9E8-0x566BB28
__int64 __fastcall Photon_Realtime_SupportLogger__OnApplicationPause(
        __int64 result,
        char a2,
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
  __int64 v13; // x19
  char v14; // w23
  __int64 FormattedTimestamp; // x20
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x21
  __int64 v19; // x19
  __int64 v20; // x3
  __int64 v21; // x19

  v13 = result;
  if ( (unk_6E3F80A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__SupportLogger_OnApplicationPause__1____Client___2__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    unk_6E3F80A = 1;
  }
  if ( *(_BYTE *)(v13 + 56) != 0 )
  {
    v14 = a2 & 1;
    FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(v13);
    LOBYTE(a10) = v14;
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
    v17 = *(_QWORD *)(v13 + 40);
    v18 = StringLiteral__0__SupportLogger_OnApplicationPause__1____Client___2__;
    v19 = v16;
    if ( v17 != 0 )
    {
      a12 = *(_DWORD *)(v17 + 156);
      a10 = M_Photon_Realtime_ClientState_TypeInfo;
      a11 = -1;
      v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    }
    else
    {
      v20 = StringLiteral_null;
    }
    v21 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            v18,
            FormattedTimestamp,
            v19,
            v20,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v21, 0);
  }
  else
  {
    *(_BYTE *)(v13 + 56) = 1;
  }
  return result;
}


// ===== Photon.Realtime.SupportLogger :: private string GetFormattedTimestamp()
// RVA 0x566BB28-0x566BD44
__int64 __fastcall Photon_Realtime_SupportLogger__GetFormattedTimestamp(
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
  __int64 v13; // x0
  __int64 *v14; // x19
  __int64 v15; // t1
  __int64 v16; // x20
  bool v17; // cc
  int v18; // w8
  __int64 v19; // x19
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3F828 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___1___1_000__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___1_000__);
    unk_6E3F828 = 1;
  }
  v15 = *(_QWORD *)(a1 + 48);
  v14 = (__int64 *)(a1 + 48);
  v13 = v15;
  a12 = 0;
  if ( v15 != 0
    || (v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Diagnostics_Stopwatch_TypeInfo),
        ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch___ctor)(v16, 0),
        *v14 = v16,
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v14, v16),
        *v14 != 0)
    && (((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Start)(*v14, 0), v13 = *v14, *v14 != 0) )
  {
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_Elapsed)(v13, 0);
    if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
    v17 = (int)((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Minutes)(&a12, 0) < 1;
    v18 = *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL);
    if ( v17 )
    {
      if ( v18 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      HIDWORD(a10) = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Seconds)(&a12, 0);
      v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      LODWORD(a10) = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Milliseconds)(&a12, 0);
      v24 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
               StringLiteral___0___1_000__,
               v23,
               v24,
               0);
    }
    else
    {
      if ( v18 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      HIDWORD(a10) = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Minutes)(&a12, 0);
      v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      LODWORD(a10) = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Seconds)(&a12, 0);
      v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      HIDWORD(a9) = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Milliseconds)(&a12, 0);
      v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
      return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
               StringLiteral___0___1___1_000__,
               v19,
               v20,
               v21,
               0);
    }
  }
  else
  {
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_SupportLogger__OnApplicationQuit(v25);
  }
}


// ===== Photon.Realtime.SupportLogger :: protected void OnApplicationQuit()
// RVA 0x566BD44-0x566BD4C
void Photon_Realtime_SupportLogger__OnApplicationQuit()
{
  JUMPOUT(0x62F31D4);
}


// ===== Photon.Realtime.SupportLogger :: public void StartLogStats()
// RVA 0x566BD4C-0x566BDA0
void Photon_Realtime_SupportLogger__StartLogStats()
{
  if ( (unk_6E3F80B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LogStats);
    unk_6E3F80B = 1;
  }
  JUMPOUT(0x62F3470);
}


// ===== Photon.Realtime.SupportLogger :: public void StopLogStats()
// RVA 0x566BDA0-0x566BDEC
void Photon_Realtime_SupportLogger__StopLogStats()
{
  if ( (unk_6E3F80C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LogStats);
    unk_6E3F80C = 1;
  }
  JUMPOUT(0x62F354C);
}


// ===== Photon.Realtime.SupportLogger :: private void StartTrackValues()
// RVA 0x566BDEC-0x566BE40
void Photon_Realtime_SupportLogger__StartTrackValues()
{
  if ( (unk_6E3F80D & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TrackValues);
    unk_6E3F80D = 1;
  }
  JUMPOUT(0x62F3470);
}


// ===== Photon.Realtime.SupportLogger :: private void StopTrackValues()
// RVA 0x566BE40-0x566BE8C
void Photon_Realtime_SupportLogger__StopTrackValues()
{
  if ( (unk_6E3F80E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TrackValues);
    unk_6E3F80E = 1;
  }
  JUMPOUT(0x62F354C);
}


// ===== Photon.Realtime.SupportLogger :: private void TrackValues()
// RVA 0x566BE8C-0x566BED8
__int64 __fastcall Photon_Realtime_SupportLogger__TrackValues(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x8
  __int64 v9; // x19
  __int64 v10; // x0
  __int64 v11; // x0

  v8 = *(_QWORD *)(result + 40);
  if ( v8 != 0 )
  {
    v9 = result;
    v10 = *(_QWORD *)(v8 + 16);
    if ( v10 != 0 )
    {
      result = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(v10, 0, a3, a4, a5, a6, a7, a8);
      if ( (int)result > *(_DWORD *)(v9 + 60) )
        *(_DWORD *)(v9 + 60) = result;
      if ( (int)result < *(_DWORD *)(v9 + 64) )
        *(_DWORD *)(v9 + 64) = result;
    }
    else
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_SupportLogger__LogStats(v11);
    }
  }
  return result;
}


// ===== Photon.Realtime.SupportLogger :: public void LogStats()
// RVA 0x566BED8-0x566C0EC
__int64 __fastcall Photon_Realtime_SupportLogger__LogStats(
        __int64 result,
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
  __int64 v10; // x20
  __int64 v11; // x8
  __int64 v12; // x19
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 FormattedTimestamp; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 v35; // x19
  __int64 v36; // x0
  __int64 v37; // x0

  v10 = result;
  if ( (unk_6E3F80F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__SupportLogger__1__Ping_min_max___2___3_);
    unk_6E3F80F = 1;
  }
  v11 = *(_QWORD *)(v10 + 40);
  if ( v11 != 0 && *(_DWORD *)(v11 + 156) != 0 && *(_BYTE *)(v10 + 32) != 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
    FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(v10, v13, v14, v15, v16, v17, v18, v19);
    if ( v12 != 0 )
    {
      v21 = FormattedTimestamp;
      if ( FormattedTimestamp != 0 )
      {
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                FormattedTimestamp,
                *(_QWORD *)(*(_QWORD *)v12 + 64LL));
        if ( v22 == 0 )
          goto LABEL_27;
      }
      if ( *(_DWORD *)(v12 + 24) != 0 )
      {
        *(_QWORD *)(v12 + 32) = v21;
        FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, v21);
        v28 = *(_QWORD *)(v10 + 40);
        if ( v28 == 0 )
          goto LABEL_26;
        FormattedTimestamp = *(_QWORD *)(v28 + 16);
        if ( FormattedTimestamp == 0 )
          goto LABEL_26;
        v29 = ExitGames_Client_Photon_PhotonPeer__VitalStatsToString(FormattedTimestamp, 0, 0, v23, v24, v25, v26, v27);
        v30 = v29;
        if ( v29 != 0 )
        {
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
          if ( v22 == 0 )
            goto LABEL_27;
        }
        if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v12 + 40) = v30;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 40, v30);
          HIDWORD(a10) = *(_DWORD *)(v10 + 64);
          v31 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v32 = v31;
          if ( v31 != 0 )
          {
            v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
            if ( v22 == 0 )
              goto LABEL_27;
          }
          if ( *(_DWORD *)(v12 + 24) > 2u )
          {
            *(_QWORD *)(v12 + 48) = v32;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 48, v32);
            LODWORD(a10) = *(_DWORD *)(v10 + 60);
            v33 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
            v34 = v33;
            if ( v33 != 0 )
            {
              v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v33, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
              if ( v22 == 0 )
                goto LABEL_27;
            }
            if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v12 + 56) = v34;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 56, v34);
              v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                      StringLiteral__0__SupportLogger__1__Ping_min_max___2___3_,
                      v12,
                      0);
              if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
              return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v35, 0);
            }
          }
        }
      }
      FormattedTimestamp = ((__int64 (*)(void))unk_2D83BE8)();
    }
LABEL_26:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(FormattedTimestamp);
LABEL_27:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
    v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v36, 0);
    return Photon_Realtime_SupportLogger__LogBasics(v37);
  }
  return result;
}


// ===== Photon.Realtime.SupportLogger :: private void LogBasics()
// RVA 0x566C0EC-0x566CC38
__int64 __fastcall Photon_Realtime_SupportLogger__LogBasics(
        __int64 result,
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
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x19
  __int64 v15; // x8
  __int64 v16; // x21
  __int64 FormattedTimestamp; // x0
  __int64 v18; // x1
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x10
  __int64 v22; // x1
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x1
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x10
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x10
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x9
  __int64 v39; // x10
  __int64 v40; // x0
  __int64 v41; // x20
  __int64 v42; // x8
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 v49; // x8
  __int64 v50; // x23
  __int64 v51; // x0
  __int64 v52; // x22
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x23
  __int64 v56; // x1
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // x4
  __int64 v60; // x5
  __int64 v61; // x6
  __int64 v62; // x7
  __int64 Version; // x0
  __int64 v64; // x23
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x21
  __int64 v68; // x8
  __int64 v69; // x8
  __int64 v70; // x0
  __int64 v71; // x21
  __int64 v72; // x8
  __int64 v73; // x8
  __int64 v74; // x21
  __int64 v75; // x8
  __int64 v76; // x8
  __int64 v77; // x0
  __int64 v78; // x21
  __int64 v79; // x22
  __int64 v80; // x8
  __int64 v81; // x8
  __int64 v82; // x22
  __int64 v83; // x23
  __int64 v84; // x8
  __int64 v85; // x0
  __int64 v86; // x23
  __int64 v87; // x8
  __int64 v88; // x0
  __int64 v89; // x23
  __int64 v90; // x8
  __int64 v91; // x0
  __int64 v92; // x2
  __int64 v93; // x3
  __int64 v94; // x4
  __int64 v95; // x5
  __int64 v96; // x6
  __int64 v97; // x7
  __int64 v98; // x8
  __int64 PeerID; // x0
  __int64 v100; // x8
  __int64 v101; // x21
  __int64 v102; // x22
  __int64 v103; // x2
  __int64 v104; // x3
  __int64 v105; // x4
  __int64 v106; // x5
  __int64 v107; // x6
  __int64 v108; // x7
  __int64 CurrentServerAddress; // x0
  __int64 v110; // x22
  __int64 v111; // x8
  __int64 ServerIpAddress; // x0
  __int64 v113; // x22
  __int64 v114; // x8
  __int64 v115; // x19
  __int64 v116; // x0
  __int64 v117; // x0
  __int64 v118; // x19
  __int64 v119; // x0
  __int64 v120; // x0

  v14 = result;
  if ( (unk_6E3F810 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthModeOption_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_CustomAuthenticationType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EncryptionMode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RuntimePlatform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_TargetFrameworks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N_A);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Socket___0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PeerID___0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NET_STANDARD_2_1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UserId____0___AuthType___1__AuthMode___2___3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_State___0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ENABLE_IL2CPP);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NET_STANDARD_2_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AppID____0___AppVersion____1___Client__v_2____4___Build___3_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____49);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__SupportLogger_Info__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NameServer___0__Current_Server___1__IP___2__Region___3__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__UTC);
    unk_6E3F810 = 1;
  }
  v15 = *(_QWORD *)(v14 + 40);
  a14 = 0;
  if ( v15 == 0 )
    return result;
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_0)(
    v16,
    10,
    M_Method_System_Collections_Generic_List_string___ctor___1);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  FormattedTimestamp = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_unityVersion)(0);
  if ( v16 == 0 )
    goto LABEL_116;
  v19 = *(_QWORD *)(v16 + 16);
  v20 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v16 + 28);
  if ( v19 == 0 )
    goto LABEL_116;
  v21 = *(int *)(v16 + 24);
  v22 = FormattedTimestamp;
  if ( (unsigned int)v21 >= *(_DWORD *)(v19 + 24) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
      v16,
      FormattedTimestamp,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 32) + 192LL) + 112LL));
  }
  else
  {
    v23 = v19 + 8 * v21;
    *(_DWORD *)(v16 + 24) = v21 + 1;
    *(_QWORD *)(v23 + 32) = v22;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 32);
  }
  a12 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  a10 = M_UnityEngine_RuntimePlatform_TypeInfo;
  a11 = -1;
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v24 = *(_QWORD *)(v16 + 16);
  v25 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v16 + 28);
  if ( v24 == 0 )
    goto LABEL_116;
  v26 = *(int *)(v16 + 24);
  v27 = FormattedTimestamp;
  if ( (unsigned int)v26 >= *(_DWORD *)(v24 + 24) )
  {
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                           v16,
                           FormattedTimestamp,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 32) + 192LL) + 112LL));
  }
  else
  {
    v28 = v24 + 8 * v26;
    *(_DWORD *)(v16 + 24) = v26 + 1;
    *(_QWORD *)(v28 + 32) = v27;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v28 + 32);
  }
  v29 = *(_QWORD *)(v16 + 16);
  v18 = StringLiteral_ENABLE_IL2CPP;
  v30 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v16 + 28);
  if ( v29 == 0 )
    goto LABEL_116;
  v31 = *(int *)(v16 + 24);
  if ( (unsigned int)v31 >= *(_DWORD *)(v29 + 24) )
  {
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                           v16,
                           v18,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 32) + 192LL) + 112LL));
  }
  else
  {
    v32 = v29 + 8 * v31;
    *(_DWORD *)(v16 + 24) = v31 + 1;
    *(_QWORD *)(v32 + 32) = v18;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v32 + 32);
  }
  v33 = *(_QWORD *)(v16 + 16);
  v18 = StringLiteral_NET_STANDARD_2_0;
  v34 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v16 + 28);
  if ( v33 == 0 )
    goto LABEL_116;
  v35 = *(int *)(v16 + 24);
  if ( (unsigned int)v35 >= *(_DWORD *)(v33 + 24) )
  {
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                           v16,
                           v18,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 32) + 192LL) + 112LL));
  }
  else
  {
    v36 = v33 + 8 * v35;
    *(_DWORD *)(v16 + 24) = v35 + 1;
    *(_QWORD *)(v36 + 32) = v18;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v36 + 32);
  }
  v37 = *(_QWORD *)(v16 + 16);
  v18 = StringLiteral_NET_STANDARD_2_1;
  v38 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v16 + 28);
  if ( v37 == 0 )
    goto LABEL_116;
  v39 = *(int *)(v16 + 24);
  if ( (unsigned int)v39 >= *(_DWORD *)(v37 + 24) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
      v16,
      v18,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 32) + 192LL) + 112LL));
  }
  else
  {
    v40 = v37 + 8 * v39;
    *(_DWORD *)(v16 + 24) = v39 + 1;
    *(_QWORD *)(v40 + 32) = v18;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v40 + 32);
  }
  v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v41, 0);
  v42 = *(_QWORD *)(v14 + 40);
  if ( v42 == 0 )
    goto LABEL_116;
  FormattedTimestamp = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v42 + 32), 0);
  v49 = *(_QWORD *)(v14 + 40);
  if ( (FormattedTimestamp & 1) != 0 )
  {
    if ( v49 == 0 )
      goto LABEL_116;
    goto LABEL_34;
  }
  if ( v49 == 0 )
    goto LABEL_116;
  FormattedTimestamp = *(_QWORD *)(v49 + 32);
  if ( FormattedTimestamp == 0 )
    goto LABEL_116;
  if ( *(int *)(FormattedTimestamp + 16) < 8 )
  {
LABEL_34:
    v50 = *(_QWORD *)(v49 + 32);
    goto LABEL_36;
  }
  v51 = ((__int64 (*)(void))System_String__Substring_0)();
  v50 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v51, StringLiteral_____49, 0);
LABEL_36:
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(v14, v18, v43, v44, v45, v46, v47, v48);
  if ( v41 == 0 )
    goto LABEL_116;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat)(
    v41,
    StringLiteral__0__SupportLogger_Info__,
    FormattedTimestamp,
    0);
  FormattedTimestamp = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  if ( FormattedTimestamp == 0 )
    goto LABEL_116;
  v52 = FormattedTimestamp;
  if ( v50 != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v50, *(_QWORD *)(*(_QWORD *)FormattedTimestamp + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( *(_DWORD *)(v52 + 24) == 0 )
    goto LABEL_117;
  *(_QWORD *)(v52 + 32) = v50;
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 32, v50);
  v54 = *(_QWORD *)(v14 + 40);
  if ( v54 == 0 )
    goto LABEL_116;
  v55 = *(_QWORD *)(v54 + 24);
  if ( v55 != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v55, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( (*(_DWORD *)(v52 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_117;
  *(_QWORD *)(v52 + 40) = v55;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 40, v55);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Version = ExitGames_Client_Photon_PhotonPeer__get_Version(0, v56, v57, v58, v59, v60, v61, v62);
  v64 = Version;
  if ( Version != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Version, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( *(_DWORD *)(v52 + 24) <= 2u )
    goto LABEL_117;
  *(_QWORD *)(v52 + 48) = v64;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 48, v64);
  v65 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
          v16,
          M_Method_System_Collections_Generic_List_string__ToArray__);
  v66 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(StringLiteral____54, v65, 0);
  v67 = v66;
  if ( v66 != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v66, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( (*(_DWORD *)(v52 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_117;
  *(_QWORD *)(v52 + 56) = v67;
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 56, v67);
  v68 = *(_QWORD *)(v14 + 40);
  if ( v68 == 0 )
    goto LABEL_116;
  v69 = *(_QWORD *)(v68 + 16);
  if ( v69 == 0 )
    goto LABEL_116;
  LODWORD(a10) = *(_DWORD *)(v69 + 32);
  v70 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
          M_ExitGames_Client_Photon_TargetFrameworks_TypeInfo,
          &a10);
  v71 = v70;
  if ( v70 != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v70, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( *(_DWORD *)(v52 + 24) <= 4u )
    goto LABEL_117;
  *(_QWORD *)(v52 + 64) = v71;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 64, v71);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat_2)(
    v41,
    StringLiteral_AppID____0___AppVersion____1___Client__v_2____4___Build___3_,
    v52,
    0);
  v72 = *(_QWORD *)(v14 + 40);
  if ( v72 != 0 )
  {
    v73 = *(_QWORD *)(v72 + 16);
    if ( v73 != 0 )
    {
      v74 = *(_QWORD *)(v73 + 56);
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      FormattedTimestamp = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v74, 0, 0);
      if ( (FormattedTimestamp & 1) != 0 )
      {
        v75 = *(_QWORD *)(v14 + 40);
        if ( v75 == 0 )
          goto LABEL_116;
        v76 = *(_QWORD *)(v75 + 16);
        if ( v76 == 0 )
          goto LABEL_116;
        FormattedTimestamp = *(_QWORD *)(v76 + 56);
        if ( FormattedTimestamp == 0 )
          goto LABEL_116;
        v77 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)FormattedTimestamp + 440LL))(
                FormattedTimestamp,
                *(_QWORD *)(*(_QWORD *)FormattedTimestamp + 448LL));
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat)(
          v41,
          StringLiteral_Socket___0__,
          v77,
          0);
      }
    }
  }
  FormattedTimestamp = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  if ( *(_QWORD *)(v14 + 40) == 0 )
    goto LABEL_116;
  v78 = FormattedTimestamp;
  FormattedTimestamp = Photon_Realtime_LoadBalancingClient__get_UserId(*(_QWORD *)(v14 + 40));
  if ( v78 == 0 )
    goto LABEL_116;
  v79 = FormattedTimestamp;
  if ( FormattedTimestamp != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(FormattedTimestamp, *(_QWORD *)(*(_QWORD *)v78 + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( *(_DWORD *)(v78 + 24) == 0 )
    goto LABEL_117;
  *(_QWORD *)(v78 + 32) = v79;
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v78 + 32, v79);
  v80 = *(_QWORD *)(v14 + 40);
  if ( v80 == 0 )
    goto LABEL_116;
  v81 = *(_QWORD *)(v80 + 48);
  v82 = StringLiteral_UserId____0___AuthType___1__AuthMode___2___3__;
  if ( v81 != 0 )
  {
    LOBYTE(a12) = *(_BYTE *)(v81 + 16);
    a10 = M_Photon_Realtime_CustomAuthenticationType_TypeInfo;
    a11 = -1;
    v83 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    if ( v83 == 0 )
      goto LABEL_78;
LABEL_77:
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v83, *(_QWORD *)(*(_QWORD *)v78 + 64LL));
    if ( v53 == 0 )
    {
LABEL_118:
      v119 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v53);
      v120 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v119, 0);
      return Photon_Realtime_SupportLogger__OnConnected(v120);
    }
    goto LABEL_78;
  }
  v83 = StringLiteral_N_A;
  if ( StringLiteral_N_A != 0 )
    goto LABEL_77;
LABEL_78:
  if ( (*(_DWORD *)(v78 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_117:
    v53 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_118;
  }
  *(_QWORD *)(v78 + 40) = v83;
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v78 + 40, v83);
  v84 = *(_QWORD *)(v14 + 40);
  if ( v84 == 0 )
    goto LABEL_116;
  LODWORD(a10) = *(_DWORD *)(v84 + 56);
  v85 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Realtime_AuthModeOption_TypeInfo, &a10);
  v86 = v85;
  if ( v85 != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v85, *(_QWORD *)(*(_QWORD *)v78 + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( *(_DWORD *)(v78 + 24) <= 2u )
    goto LABEL_117;
  *(_QWORD *)(v78 + 48) = v86;
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v78 + 48, v86);
  v87 = *(_QWORD *)(v14 + 40);
  if ( v87 == 0 )
    goto LABEL_116;
  HIDWORD(a9) = *(_DWORD *)(v87 + 60);
  v88 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Photon_Realtime_EncryptionMode_TypeInfo,
          (char *)&a9 + 4);
  v89 = v88;
  if ( v88 != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v88, *(_QWORD *)(*(_QWORD *)v78 + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( (*(_DWORD *)(v78 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_117;
  *(_QWORD *)(v78 + 56) = v89;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v78 + 56, v89);
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Text_StringBuilder__AppendFormat_2)(
                         v41,
                         v82,
                         v78,
                         0);
  v90 = *(_QWORD *)(v14 + 40);
  if ( v90 == 0 )
    goto LABEL_116;
  LODWORD(a9) = *(_DWORD *)(v90 + 156);
  v91 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, &a9);
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat)(
                         v41,
                         StringLiteral_State___0__,
                         v91,
                         0);
  v98 = *(_QWORD *)(v14 + 40);
  if ( v98 == 0 )
    goto LABEL_116;
  FormattedTimestamp = *(_QWORD *)(v98 + 16);
  if ( FormattedTimestamp == 0 )
    goto LABEL_116;
  PeerID = ExitGames_Client_Photon_PhotonPeer__get_PeerID(FormattedTimestamp, 0, v92, v93, v94, v95, v96, v97);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat)(
    v41,
    StringLiteral_PeerID___0__,
    PeerID,
    0);
  FormattedTimestamp = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  v100 = *(_QWORD *)(v14 + 40);
  if ( v100 == 0 )
    goto LABEL_116;
  v101 = FormattedTimestamp;
  if ( FormattedTimestamp == 0 )
    goto LABEL_116;
  v102 = *(_QWORD *)(v100 + 88);
  if ( v102 != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
            v102,
            *(_QWORD *)(*(_QWORD *)FormattedTimestamp + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( *(_DWORD *)(v101 + 24) == 0 )
    goto LABEL_117;
  *(_QWORD *)(v101 + 32) = v102;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v101 + 32, v102);
  FormattedTimestamp = *(_QWORD *)(v14 + 40);
  if ( FormattedTimestamp == 0 )
    goto LABEL_116;
  CurrentServerAddress = Photon_Realtime_LoadBalancingClient__get_CurrentServerAddress(
                           FormattedTimestamp,
                           0,
                           v103,
                           v104,
                           v105,
                           v106,
                           v107,
                           v108);
  v110 = CurrentServerAddress;
  if ( CurrentServerAddress != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
            CurrentServerAddress,
            *(_QWORD *)(*(_QWORD *)v101 + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( (*(_DWORD *)(v101 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_117;
  *(_QWORD *)(v101 + 40) = v110;
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v101 + 40, v110);
  v111 = *(_QWORD *)(v14 + 40);
  if ( v111 == 0 )
    goto LABEL_116;
  FormattedTimestamp = *(_QWORD *)(v111 + 16);
  if ( FormattedTimestamp == 0 )
    goto LABEL_116;
  ServerIpAddress = ExitGames_Client_Photon_PhotonPeer__get_ServerIpAddress();
  v113 = ServerIpAddress;
  if ( ServerIpAddress != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(ServerIpAddress, *(_QWORD *)(*(_QWORD *)v101 + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( *(_DWORD *)(v101 + 24) <= 2u )
    goto LABEL_117;
  *(_QWORD *)(v101 + 48) = v113;
  FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v101 + 48, v113);
  v114 = *(_QWORD *)(v14 + 40);
  if ( v114 == 0 )
  {
LABEL_116:
    ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(FormattedTimestamp, v18);
    goto LABEL_117;
  }
  v115 = *(_QWORD *)(v114 + 344);
  if ( v115 != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v115, *(_QWORD *)(*(_QWORD *)v101 + 64LL));
    if ( v53 == 0 )
      goto LABEL_118;
  }
  if ( (*(_DWORD *)(v101 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_117;
  *(_QWORD *)(v101 + 56) = v115;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v101 + 56, v115);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat_2)(
    v41,
    StringLiteral_NameServer___0__Current_Server___1__IP___2__Region___3__,
    v101,
    0);
  if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a14 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_UtcNow)(0);
  if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Globalization_CultureInfo_TypeInfo);
  v116 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
  v117 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))System_DateTime__ToString_1)(&a14, v116, 0);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat)(
    v41,
    StringLiteral__0__UTC,
    v117,
    0);
  v118 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v41 + 360LL))(v41, *(_QWORD *)(*(_QWORD *)v41 + 368LL));
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v118, 0);
}


// ===== Photon.Realtime.SupportLogger :: public void OnConnected()
// RVA 0x566CC38-0x566CD3C
void __fastcall Photon_Realtime_SupportLogger__OnConnected(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 FormattedTimestamp; // x0
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (unk_6E3F811 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnConnected___);
    unk_6E3F811 = 1;
  }
  v9 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 60) = 0;
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)(v9 + 16);
    if ( v10 != 0 )
    {
      *(_DWORD *)(a1 + 64) = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(v10, 0, a3, a4, a5, a6, a7, a8);
      Photon_Realtime_SupportLogger__LogBasics(a1, v11, v12, v13, v14, v15, v16, v17);
      FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, v18, v19, v20, v21, v22, v23, v24);
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              FormattedTimestamp,
              StringLiteral__SupportLogger_OnConnected___,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v26, 0);
      if ( *(_BYTE *)(a1 + 32) == 0 )
        goto LABEL_13;
      v27 = *(_QWORD *)(a1 + 40);
      if ( v27 != 0 )
      {
        v28 = *(_QWORD *)(v27 + 16);
        if ( v28 != 0 )
        {
          ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(v28, 0);
          v29 = *(_QWORD *)(a1 + 40);
          if ( v29 != 0 )
          {
            v30 = *(_QWORD *)(v29 + 16);
            if ( v30 != 0 )
            {
              ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(v30, 1);
              Photon_Realtime_SupportLogger__StartLogStats();
LABEL_13:
              Photon_Realtime_SupportLogger__StartTrackValues();
              return;
            }
          }
        }
      }
    }
  }
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
  Photon_Realtime_SupportLogger__OnDisconnected(v31);
}


// ===== Photon.Realtime.SupportLogger :: public void OnDisconnected(DisconnectCause cause)
// RVA 0x566CD3C-0x566CE58
__int64 __fastcall Photon_Realtime_SupportLogger__OnDisconnected(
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
        __int64 a11,
        int a12)
{
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 FormattedTimestamp; // x21
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x1
  __int64 v32; // x2
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7

  if ( (unk_6E3F812 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_DisconnectCause_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnDisconnected_);
    unk_6E3F812 = 1;
  }
  Photon_Realtime_SupportLogger__StopLogStats();
  Photon_Realtime_SupportLogger__StopTrackValues();
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, v14, v15, v16, v17, v18, v19, v20);
  a12 = a2;
  a10 = M_Photon_Realtime_DisconnectCause_TypeInfo;
  a11 = -1;
  v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
          FormattedTimestamp,
          StringLiteral__SupportLogger_OnDisconnected_,
          v22,
          StringLiteral____43,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v23, 0);
  Photon_Realtime_SupportLogger__LogBasics(a1, v24, v25, v26, v27, v28, v29, v30);
  return Photon_Realtime_SupportLogger__LogStats(a1, v31, v32, v33, v34, v35, v36, v37);
}


// ===== Photon.Realtime.SupportLogger :: public void OnConnectedToMaster()
// RVA 0x566CE58-0x566CEE8
void __fastcall Photon_Realtime_SupportLogger__OnConnectedToMaster(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0

  if ( (unk_6E3F813 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnConnectedToMaster___);
    unk_6E3F813 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
    FormattedTimestamp,
    StringLiteral__SupportLogger_OnConnectedToMaster___,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x566CEE8-0x566CF78
void __fastcall Photon_Realtime_SupportLogger__OnFriendListUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0

  if ( (unk_6E3F814 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnFriendListUpdate_friendList__);
    unk_6E3F814 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
    FormattedTimestamp,
    StringLiteral__SupportLogger_OnFriendListUpdate_friendList__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnJoinedLobby()
// RVA 0x566CF78-0x566D058
__int64 __fastcall Photon_Realtime_SupportLogger__OnJoinedLobby(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0
  __int64 v10; // x8
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x2
  __int64 v15; // x0

  if ( (unk_6E3F815 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnJoinedLobby_);
    unk_6E3F815 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  v10 = *(_QWORD *)(a1 + 40);
  if ( v10 != 0 )
  {
    v11 = FormattedTimestamp;
    v12 = *(_QWORD *)(v10 + 264);
    v13 = StringLiteral__SupportLogger_OnJoinedLobby_;
    if ( v12 != 0 )
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 360LL))(
              v12,
              *(_QWORD *)(*(_QWORD *)v12 + 368LL));
    else
      v14 = 0;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))System_String__Concat_5)(
      v11,
      v13,
      v14,
      StringLiteral____43,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(FormattedTimestamp);
  return Photon_Realtime_SupportLogger__OnLeftLobby(v15);
}


// ===== Photon.Realtime.SupportLogger :: public void OnLeftLobby()
// RVA 0x566D058-0x566D0E8
void __fastcall Photon_Realtime_SupportLogger__OnLeftLobby(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0

  if ( (unk_6E3F816 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnLeftLobby___);
    unk_6E3F816 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
    FormattedTimestamp,
    StringLiteral__SupportLogger_OnLeftLobby___,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x566D0E8-0x566D2A0
__int64 __fastcall Photon_Realtime_SupportLogger__OnCreateRoomFailed(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x20
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 FormattedTimestamp; // x0
  __int64 v21; // x19
  __int64 v23; // x0

  WORD2(a10) = a2;
  if ( (unk_6E3F817 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnCreateRoomFailed_);
    unk_6E3F817 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, v13, v14, v15, v16, v17, v18, v19);
  if ( v12 != 0 )
  {
    if ( *(_DWORD *)(v12 + 24) != 0 )
    {
      *(_QWORD *)(v12 + 32) = FormattedTimestamp;
      FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, FormattedTimestamp);
      if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v12 + 40) = StringLiteral__SupportLogger_OnCreateRoomFailed_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 40);
        FormattedTimestamp = ((__int64 (__fastcall *)(char *, _QWORD))System_Int16__ToString)((char *)&a10 + 4, 0);
        if ( *(_DWORD *)(v12 + 24) > 2u )
        {
          *(_QWORD *)(v12 + 48) = FormattedTimestamp;
          FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 48, FormattedTimestamp);
          if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v12 + 56) = StringLiteral___42;
            FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v12 + 56);
            if ( *(_DWORD *)(v12 + 24) > 4u )
            {
              *(_QWORD *)(v12 + 64) = a3;
              FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 64, a3);
              if ( *(_DWORD *)(v12 + 24) > 5u )
              {
                *(_QWORD *)(v12 + 72) = StringLiteral____43;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 72);
                v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v12, 0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v21, 0);
              }
            }
          }
        }
      }
    }
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(FormattedTimestamp);
  }
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(FormattedTimestamp);
  return Photon_Realtime_SupportLogger__OnJoinedRoom(v23);
}


// ===== Photon.Realtime.SupportLogger :: public void OnJoinedRoom()
// RVA 0x566D2A0-0x566D49C
__int64 __fastcall Photon_Realtime_SupportLogger__OnJoinedRoom(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 FormattedTimestamp; // x0
  __int64 v11; // x8
  __int64 v12; // x1
  __int64 v13; // x8
  __int64 v14; // x1
  __int64 v15; // x8
  __int64 v16; // x0

  if ( (unk_6E3F818 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnJoinedRoom_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GameServer_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____45);
    unk_6E3F818 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, v3, v4, v5, v6, v7, v8, v9);
  if ( v2 != 0 )
  {
    if ( *(_DWORD *)(v2 + 24) == 0 )
      goto LABEL_23;
    *(_QWORD *)(v2 + 32) = FormattedTimestamp;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, FormattedTimestamp);
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_23;
    *(_QWORD *)(v2 + 40) = StringLiteral__SupportLogger_OnJoinedRoom_;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 40);
    v11 = *(_QWORD *)(a1 + 40);
    if ( v11 == 0 )
      goto LABEL_24;
    FormattedTimestamp = *(_QWORD *)(v11 + 296);
    if ( FormattedTimestamp != 0 )
    {
      FormattedTimestamp = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)FormattedTimestamp + 360LL))(
                             FormattedTimestamp,
                             *(_QWORD *)(*(_QWORD *)FormattedTimestamp + 368LL));
      v12 = FormattedTimestamp;
    }
    else
    {
      v12 = 0;
    }
    if ( *(_DWORD *)(v2 + 24) <= 2u )
      goto LABEL_23;
    *(_QWORD *)(v2 + 48) = v12;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 48);
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_23;
    *(_QWORD *)(v2 + 56) = StringLiteral_____45;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 56);
    v13 = *(_QWORD *)(a1 + 40);
    if ( v13 == 0 )
      goto LABEL_24;
    FormattedTimestamp = *(_QWORD *)(v13 + 264);
    if ( FormattedTimestamp != 0 )
    {
      FormattedTimestamp = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)FormattedTimestamp + 360LL))(
                             FormattedTimestamp,
                             *(_QWORD *)(*(_QWORD *)FormattedTimestamp + 368LL));
      v14 = FormattedTimestamp;
    }
    else
    {
      v14 = 0;
    }
    if ( *(_DWORD *)(v2 + 24) <= 4u
      || (*(_QWORD *)(v2 + 64) = v14,
          FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 64),
          *(_DWORD *)(v2 + 24) <= 5u) )
    {
LABEL_23:
      FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(FormattedTimestamp);
      goto LABEL_24;
    }
    *(_QWORD *)(v2 + 72) = StringLiteral__GameServer_;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 72);
    v15 = *(_QWORD *)(a1 + 40);
    if ( v15 != 0 )
    {
      if ( *(_DWORD *)(v2 + 24) > 6u )
      {
        *(_QWORD *)(v2 + 80) = *(_QWORD *)(v15 + 120);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 80);
        ((void (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v2, 0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        JUMPOUT(0x62A9188);
      }
      goto LABEL_23;
    }
  }
LABEL_24:
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(FormattedTimestamp);
  return Photon_Realtime_SupportLogger__OnJoinRoomFailed(v16);
}


// ===== Photon.Realtime.SupportLogger :: public void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x566D49C-0x566D654
__int64 __fastcall Photon_Realtime_SupportLogger__OnJoinRoomFailed(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x20
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 FormattedTimestamp; // x0
  __int64 v21; // x19
  __int64 v23; // x0

  WORD2(a10) = a2;
  if ( (unk_6E3F819 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnJoinRoomFailed_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    unk_6E3F819 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, v13, v14, v15, v16, v17, v18, v19);
  if ( v12 != 0 )
  {
    if ( *(_DWORD *)(v12 + 24) != 0 )
    {
      *(_QWORD *)(v12 + 32) = FormattedTimestamp;
      FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, FormattedTimestamp);
      if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v12 + 40) = StringLiteral__SupportLogger_OnJoinRoomFailed_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 40);
        FormattedTimestamp = ((__int64 (__fastcall *)(char *, _QWORD))System_Int16__ToString)((char *)&a10 + 4, 0);
        if ( *(_DWORD *)(v12 + 24) > 2u )
        {
          *(_QWORD *)(v12 + 48) = FormattedTimestamp;
          FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 48, FormattedTimestamp);
          if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v12 + 56) = StringLiteral___42;
            FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v12 + 56);
            if ( *(_DWORD *)(v12 + 24) > 4u )
            {
              *(_QWORD *)(v12 + 64) = a3;
              FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 64, a3);
              if ( *(_DWORD *)(v12 + 24) > 5u )
              {
                *(_QWORD *)(v12 + 72) = StringLiteral____43;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 72);
                v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v12, 0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v21, 0);
              }
            }
          }
        }
      }
    }
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(FormattedTimestamp);
  }
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(FormattedTimestamp);
  return Photon_Realtime_SupportLogger__OnJoinRandomFailed(v23);
}


// ===== Photon.Realtime.SupportLogger :: public void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x566D654-0x566D80C
__int64 __fastcall Photon_Realtime_SupportLogger__OnJoinRandomFailed(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x20
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 FormattedTimestamp; // x0
  __int64 v21; // x19
  __int64 v23; // x0

  WORD2(a10) = a2;
  if ( (unk_6E3F81A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnJoinRandomFailed_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    unk_6E3F81A = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, v13, v14, v15, v16, v17, v18, v19);
  if ( v12 != 0 )
  {
    if ( *(_DWORD *)(v12 + 24) != 0 )
    {
      *(_QWORD *)(v12 + 32) = FormattedTimestamp;
      FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, FormattedTimestamp);
      if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v12 + 40) = StringLiteral__SupportLogger_OnJoinRandomFailed_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 40);
        FormattedTimestamp = ((__int64 (__fastcall *)(char *, _QWORD))System_Int16__ToString)((char *)&a10 + 4, 0);
        if ( *(_DWORD *)(v12 + 24) > 2u )
        {
          *(_QWORD *)(v12 + 48) = FormattedTimestamp;
          FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 48, FormattedTimestamp);
          if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v12 + 56) = StringLiteral___42;
            FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v12 + 56);
            if ( *(_DWORD *)(v12 + 24) > 4u )
            {
              *(_QWORD *)(v12 + 64) = a3;
              FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 64, a3);
              if ( *(_DWORD *)(v12 + 24) > 5u )
              {
                *(_QWORD *)(v12 + 72) = StringLiteral____43;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 72);
                v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v12, 0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v21, 0);
              }
            }
          }
        }
      }
    }
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(FormattedTimestamp);
  }
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(FormattedTimestamp);
  return Photon_Realtime_SupportLogger__OnCreatedRoom(v23);
}


// ===== Photon.Realtime.SupportLogger :: public void OnCreatedRoom()
// RVA 0x566D80C-0x566DA08
__int64 __fastcall Photon_Realtime_SupportLogger__OnCreatedRoom(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 FormattedTimestamp; // x0
  __int64 v11; // x8
  __int64 v12; // x1
  __int64 v13; // x8
  __int64 v14; // x1
  __int64 v15; // x8
  __int64 v16; // x0

  if ( (unk_6E3F81B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GameServer_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnCreatedRoom_);
    unk_6E3F81B = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, v3, v4, v5, v6, v7, v8, v9);
  if ( v2 != 0 )
  {
    if ( *(_DWORD *)(v2 + 24) == 0 )
      goto LABEL_23;
    *(_QWORD *)(v2 + 32) = FormattedTimestamp;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, FormattedTimestamp);
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_23;
    *(_QWORD *)(v2 + 40) = StringLiteral__SupportLogger_OnCreatedRoom_;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 40);
    v11 = *(_QWORD *)(a1 + 40);
    if ( v11 == 0 )
      goto LABEL_24;
    FormattedTimestamp = *(_QWORD *)(v11 + 296);
    if ( FormattedTimestamp != 0 )
    {
      FormattedTimestamp = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)FormattedTimestamp + 360LL))(
                             FormattedTimestamp,
                             *(_QWORD *)(*(_QWORD *)FormattedTimestamp + 368LL));
      v12 = FormattedTimestamp;
    }
    else
    {
      v12 = 0;
    }
    if ( *(_DWORD *)(v2 + 24) <= 2u )
      goto LABEL_23;
    *(_QWORD *)(v2 + 48) = v12;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 48);
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_23;
    *(_QWORD *)(v2 + 56) = StringLiteral_____45;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 56);
    v13 = *(_QWORD *)(a1 + 40);
    if ( v13 == 0 )
      goto LABEL_24;
    FormattedTimestamp = *(_QWORD *)(v13 + 264);
    if ( FormattedTimestamp != 0 )
    {
      FormattedTimestamp = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)FormattedTimestamp + 360LL))(
                             FormattedTimestamp,
                             *(_QWORD *)(*(_QWORD *)FormattedTimestamp + 368LL));
      v14 = FormattedTimestamp;
    }
    else
    {
      v14 = 0;
    }
    if ( *(_DWORD *)(v2 + 24) <= 4u
      || (*(_QWORD *)(v2 + 64) = v14,
          FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 64),
          *(_DWORD *)(v2 + 24) <= 5u) )
    {
LABEL_23:
      FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(FormattedTimestamp);
      goto LABEL_24;
    }
    *(_QWORD *)(v2 + 72) = StringLiteral__GameServer_;
    FormattedTimestamp = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 72);
    v15 = *(_QWORD *)(a1 + 40);
    if ( v15 != 0 )
    {
      if ( *(_DWORD *)(v2 + 24) > 6u )
      {
        *(_QWORD *)(v2 + 80) = *(_QWORD *)(v15 + 120);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 80);
        ((void (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v2, 0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        JUMPOUT(0x62A9188);
      }
      goto LABEL_23;
    }
  }
LABEL_24:
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(FormattedTimestamp);
  return Photon_Realtime_SupportLogger__OnLeftRoom(v16);
}


// ===== Photon.Realtime.SupportLogger :: public void OnLeftRoom()
// RVA 0x566DA08-0x566DA98
void __fastcall Photon_Realtime_SupportLogger__OnLeftRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0

  if ( (unk_6E3F81C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnLeftRoom___);
    unk_6E3F81C = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
    FormattedTimestamp,
    StringLiteral__SupportLogger_OnLeftRoom___,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnRegionListReceived(RegionHandler regionHandler)
// RVA 0x566DA98-0x566DB28
void __fastcall Photon_Realtime_SupportLogger__OnRegionListReceived(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0

  if ( (unk_6E3F81D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnRegionListReceived_regionHandler__);
    unk_6E3F81D = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
    FormattedTimestamp,
    StringLiteral__SupportLogger_OnRegionListReceived_regionHandler__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnRoomListUpdate(List<RoomInfo> roomList)
// RVA 0x566DB28-0x566DBF8
__int64 __fastcall Photon_Realtime_SupportLogger__OnRoomListUpdate(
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
  __int64 FormattedTimestamp; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v17; // x0

  if ( (unk_6E3F81E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RoomInfo__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnRoomListUpdate_roomList___roomList_Count__);
    unk_6E3F81E = 1;
  }
  HIDWORD(a10) = 0;
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( a2 != 0 )
  {
    v13 = FormattedTimestamp;
    HIDWORD(a10) = *(_DWORD *)(a2 + 24);
    v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
            v13,
            StringLiteral__SupportLogger_OnRoomListUpdate_roomList___roomList_Count__,
            v14,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v15, 0);
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(FormattedTimestamp);
    return Photon_Realtime_SupportLogger__OnPlayerEnteredRoom(v17);
  }
}


// ===== Photon.Realtime.SupportLogger :: public void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x566DBF8-0x566DCD0
void __fastcall Photon_Realtime_SupportLogger__OnPlayerEnteredRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x2

  if ( (unk_6E3F81F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnPlayerEnteredRoom_);
    unk_6E3F81F = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  v11 = StringLiteral__SupportLogger_OnPlayerEnteredRoom_;
  v12 = FormattedTimestamp;
  if ( a2 != 0 )
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
  else
    v13 = 0;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))System_String__Concat_5)(
    v12,
    v11,
    v13,
    StringLiteral____43,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x566DCD0-0x566DDA8
void __fastcall Photon_Realtime_SupportLogger__OnPlayerLeftRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x2

  if ( (unk_6E3F820 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnPlayerLeftRoom_);
    unk_6E3F820 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  v11 = StringLiteral__SupportLogger_OnPlayerLeftRoom_;
  v12 = FormattedTimestamp;
  if ( a2 != 0 )
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
  else
    v13 = 0;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))System_String__Concat_5)(
    v12,
    v11,
    v13,
    StringLiteral____43,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x566DDA8-0x566DE38
void __fastcall Photon_Realtime_SupportLogger__OnRoomPropertiesUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0

  if ( (unk_6E3F821 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnRoomPropertiesUpdate_propertiesThatChanged_);
    unk_6E3F821 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
    FormattedTimestamp,
    StringLiteral__SupportLogger_OnRoomPropertiesUpdate_propertiesThatChanged_,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x566DE38-0x566DEC8
void __fastcall Photon_Realtime_SupportLogger__OnPlayerPropertiesUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0

  if ( (unk_6E3F822 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnPlayerPropertiesUpdate_targetPlayer_changed);
    unk_6E3F822 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
    FormattedTimestamp,
    StringLiteral__SupportLogger_OnPlayerPropertiesUpdate_targetPlayer_changed,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x566DEC8-0x566DFA0
void __fastcall Photon_Realtime_SupportLogger__OnMasterClientSwitched(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x2

  if ( (unk_6E3F823 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnMasterClientSwitched_);
    unk_6E3F823 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  v11 = StringLiteral__SupportLogger_OnMasterClientSwitched_;
  v12 = FormattedTimestamp;
  if ( a2 != 0 )
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
  else
    v13 = 0;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))System_String__Concat_5)(
    v12,
    v11,
    v13,
    StringLiteral____43,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnCustomAuthenticationResponse(Dictionary<string, object> data)
// RVA 0x566DFA0-0x566E094
void __fastcall Photon_Realtime_SupportLogger__OnCustomAuthenticationResponse(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 FormattedTimestamp; // x20
  __int64 v17; // x0

  if ( (unk_6E3F824 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnCustomAuthenticationResponse_);
    unk_6E3F824 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Realtime_Extensions_TypeInfo);
  v17 = Photon_Realtime_Extensions__ToStringFull(a2, 0, v10, v11, v12, v13, v14, v15);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
    FormattedTimestamp,
    StringLiteral__SupportLogger_OnCustomAuthenticationResponse_,
    v17,
    StringLiteral____43,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnCustomAuthenticationFailed(string debugMessage)
// RVA 0x566E094-0x566E14C
void __fastcall Photon_Realtime_SupportLogger__OnCustomAuthenticationFailed(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0

  if ( (unk_6E3F825 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnCustomAuthenticationFailed_);
    unk_6E3F825 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
    FormattedTimestamp,
    StringLiteral__SupportLogger_OnCustomAuthenticationFailed_,
    a2,
    StringLiteral____43,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnLobbyStatisticsUpdate(List<TypedLobbyInfo> lobbyStatistics)
// RVA 0x566E14C-0x566E1DC
void __fastcall Photon_Realtime_SupportLogger__OnLobbyStatisticsUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0

  if ( (unk_6E3F826 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnLobbyStatisticsUpdate_lobbyStatistics__);
    unk_6E3F826 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
    FormattedTimestamp,
    StringLiteral__SupportLogger_OnLobbyStatisticsUpdate_lobbyStatistics__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.SupportLogger :: public void OnErrorInfo(ErrorInfo errorInfo)
// RVA 0x566E1DC-0x566E294
__int64 __fastcall Photon_Realtime_SupportLogger__OnErrorInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 FormattedTimestamp; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E3F827 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SupportLogger_OnErrorInfo____);
    unk_6E3F827 = 1;
  }
  FormattedTimestamp = Photon_Realtime_SupportLogger__GetFormattedTimestamp(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( a2 != 0 )
  {
    v11 = FormattedTimestamp;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
      v11,
      StringLiteral__SupportLogger_OnErrorInfo____,
      v12,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A98F0);
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(FormattedTimestamp);
  return Photon_Realtime_SupportLogger___ctor(v13);
}


// ===== Photon.Realtime.SupportLogger :: public void .ctor()
// RVA 0x566E294-0x566E2B0
void __fastcall Photon_Realtime_SupportLogger___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 68) = 0x3D4CCCCD40A00000LL;
  JUMPOUT(0x62F49EC);
}


