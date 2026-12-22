// ===== Photon.Voice.IStreamTransportManager :: public virtual LogLevel StreamLogLevel()
// RVA 0x57042D0-0x57042D8
__int64 Photon_Voice_IStreamTransportManager__StreamLogLevel()
{
  return 3;
}


// ===== Photon.Voice.IStreamTransportManager :: public virtual long get_RoundTripTime()
// RVA 0x57042D8-0x57043C4
__int64 __fastcall Photon_Voice_IStreamTransportManager__get_RoundTripTime(
        __int64 *a1,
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
  __int64 v11; // x8
  __int64 v12; // x9
  int *v13; // x10
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  unsigned int RoundTripTime; // w0

  if ( (unk_6E3FE6B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_int__GetValueOrDefault__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_int___ctor__);
    unk_6E3FE6B = 1;
  }
  v11 = *a1;
  v12 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v13 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
    while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_IStreamTransportManager_TypeInfo )
    {
      --v12;
      v13 += 4;
      if ( v12 == 0 )
        goto LABEL_7;
    }
    v14 = v11 + 16LL * *v13 + 312;
  }
  else
  {
LABEL_7:
    v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            a1,
            M_Photon_Voice_IStreamTransportManager_TypeInfo,
            0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v14)(a1, *(_QWORD *)(v14 + 8));
  if ( result != 0 )
  {
    result = *(_QWORD *)(result + 16);
    if ( result != 0 )
    {
      RoundTripTime = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(result, 0, v16, v17, v18, v19, v20, v21);
      a10 = 0;
      ((void (__fastcall *)(__int64 *, _QWORD, _QWORD))System_Nullable_int____ctor)(
        &a10,
        RoundTripTime,
        M_Method_System_Nullable_int___ctor__);
      return SHIDWORD(a10);
    }
  }
  return result;
}


// ===== Photon.Voice.IStreamTransportManager :: public virtual long get_BytesOut()
// RVA 0x57043C4-0x57044B0
__int64 __fastcall Photon_Voice_IStreamTransportManager__get_BytesOut(
        __int64 *a1,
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
  __int64 v11; // x8
  __int64 v12; // x9
  int *v13; // x10
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 BytesOut; // x0

  if ( (unk_6E3FE6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_long__GetValueOrDefault__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_long___ctor__);
    unk_6E3FE6C = 1;
  }
  v11 = *a1;
  v12 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v13 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
    while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_IStreamTransportManager_TypeInfo )
    {
      --v12;
      v13 += 4;
      if ( v12 == 0 )
        goto LABEL_7;
    }
    v14 = v11 + 16LL * *v13 + 312;
  }
  else
  {
LABEL_7:
    v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            a1,
            M_Photon_Voice_IStreamTransportManager_TypeInfo,
            0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v14)(a1, *(_QWORD *)(v14 + 8));
  if ( result != 0 )
  {
    result = *(_QWORD *)(result + 16);
    if ( result != 0 )
    {
      BytesOut = ExitGames_Client_Photon_PhotonPeer__get_BytesOut(result, 0, v16, v17, v18, v19, v20, v21);
      a9 = 0;
      a10 = 0;
      ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Nullable_long____ctor)(
        &a9,
        BytesOut,
        M_Method_System_Nullable_long___ctor__);
      return a10;
    }
  }
  return result;
}


// ===== Photon.Voice.IStreamTransportManager :: public virtual long get_PacketsOut()
// RVA 0x57044B0-0x57045A4
__int64 __fastcall Photon_Voice_IStreamTransportManager__get_PacketsOut(
        __int64 *a1,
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
  __int64 v11; // x8
  __int64 v12; // x9
  int *v13; // x10
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x1

  if ( (unk_6E3FE6D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_int__GetValueOrDefault__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_int___ctor__);
    unk_6E3FE6D = 1;
  }
  v11 = *a1;
  v12 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v13 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
    while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_IStreamTransportManager_TypeInfo )
    {
      --v12;
      v13 += 4;
      if ( v12 == 0 )
        goto LABEL_7;
    }
    v14 = v11 + 16LL * *v13 + 312;
  }
  else
  {
LABEL_7:
    v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            a1,
            M_Photon_Voice_IStreamTransportManager_TypeInfo,
            0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v14)(a1, *(_QWORD *)(v14 + 8));
  if ( result != 0 )
  {
    v16 = *(_QWORD *)(result + 16);
    if ( v16 != 0 && (v17 = *(_QWORD *)(v16 + 168)) != 0 )
    {
      v18 = *(unsigned int *)(v17 + 36);
      a10 = 0;
      ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Nullable_int____ctor)(
        &a10,
        v18,
        M_Method_System_Nullable_int___ctor__);
      return SHIDWORD(a10);
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ===== Photon.Voice.IStreamTransportManager :: public virtual long get_BytesIn()
// RVA 0x57045A4-0x5704690
__int64 __fastcall Photon_Voice_IStreamTransportManager__get_BytesIn(
        __int64 *a1,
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
  __int64 v11; // x8
  __int64 v12; // x9
  int *v13; // x10
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 BytesIn; // x0

  if ( (unk_6E3FE6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_long__GetValueOrDefault__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_long___ctor__);
    unk_6E3FE6E = 1;
  }
  v11 = *a1;
  v12 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v13 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
    while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_IStreamTransportManager_TypeInfo )
    {
      --v12;
      v13 += 4;
      if ( v12 == 0 )
        goto LABEL_7;
    }
    v14 = v11 + 16LL * *v13 + 312;
  }
  else
  {
LABEL_7:
    v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            a1,
            M_Photon_Voice_IStreamTransportManager_TypeInfo,
            0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v14)(a1, *(_QWORD *)(v14 + 8));
  if ( result != 0 )
  {
    result = *(_QWORD *)(result + 16);
    if ( result != 0 )
    {
      BytesIn = ExitGames_Client_Photon_PhotonPeer__get_BytesIn(result, 0, v16, v17, v18, v19, v20, v21);
      a9 = 0;
      a10 = 0;
      ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Nullable_long____ctor)(
        &a9,
        BytesIn,
        M_Method_System_Nullable_long___ctor__);
      return a10;
    }
  }
  return result;
}


// ===== Photon.Voice.IStreamTransportManager :: public virtual long get_PacketsIn()
// RVA 0x5704690-0x5704784
__int64 __fastcall Photon_Voice_IStreamTransportManager__get_PacketsIn(
        __int64 *a1,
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
  __int64 v11; // x8
  __int64 v12; // x9
  int *v13; // x10
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x1

  if ( (unk_6E3FE6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_int__GetValueOrDefault__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_int___ctor__);
    unk_6E3FE6F = 1;
  }
  v11 = *a1;
  v12 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v13 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
    while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_IStreamTransportManager_TypeInfo )
    {
      --v12;
      v13 += 4;
      if ( v12 == 0 )
        goto LABEL_7;
    }
    v14 = v11 + 16LL * *v13 + 312;
  }
  else
  {
LABEL_7:
    v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            a1,
            M_Photon_Voice_IStreamTransportManager_TypeInfo,
            0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v14)(a1, *(_QWORD *)(v14 + 8));
  if ( result != 0 )
  {
    v16 = *(_QWORD *)(result + 16);
    if ( v16 != 0 && (v17 = *(_QWORD *)(v16 + 160)) != 0 )
    {
      v18 = *(unsigned int *)(v17 + 36);
      a10 = 0;
      ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Nullable_int____ctor)(
        &a10,
        v18,
        M_Method_System_Nullable_int___ctor__);
      return SHIDWORD(a10);
    }
    else
    {
      return 0;
    }
  }
  return result;
}


