// ===== Photon.Realtime.SystemConnectionSummary :: public void .ctor(LoadBalancingClient client)
// RVA 0x566E2B0-0x566E378
__int64 __fastcall Photon_Realtime_SystemConnectionSummary___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x0
  char UsedProtocol; // w8
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 result; // x0
  unsigned int v15; // w8
  __int64 v16; // x0

  if ( (unk_6E3F829 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    unk_6E3F829 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 == 0 )
    goto LABEL_7;
  v10 = *(_QWORD *)(a2 + 16);
  if ( v10 != 0 )
  {
    UsedProtocol = ExitGames_Client_Photon_PhotonPeer__get_UsedProtocol(v10, 0, v4, v5, v6, v7, v8, v9);
    v12 = *(_QWORD *)(a2 + 16);
    *(_BYTE *)(a1 + 17) = UsedProtocol & 7;
    if ( v12 != 0 )
    {
      *(_DWORD *)(a1 + 28) = ExitGames_Client_Photon_PhotonPeer__get_SocketErrorCode(v12);
LABEL_7:
      v13 = *(_QWORD *)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL);
      *(_DWORD *)(a1 + 18) = *(_DWORD *)v13;
      *(_BYTE *)(a1 + 22) = *(_BYTE *)(v13 + 4);
      result = Photon_Realtime_ConnectionHandler__IsNetworkReachableUnity();
      v15 = *(_DWORD *)(a1 + 28);
      *(_BYTE *)(a1 + 23) = result & 1;
      *(_BYTE *)(a1 + 25) = 1;
      *(_BYTE *)(a1 + 24) = v15 < 0x10000;
      return result;
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_SystemConnectionSummary___ctor_0(v16);
}


// ===== Photon.Realtime.SystemConnectionSummary :: public void .ctor(int summary)
// RVA 0x566E378-0x566E42C
int8x8_t __fastcall Photon_Realtime_SystemConnectionSummary___ctor_0(__int64 a1, unsigned int a2)
{
  uint32x4_t v4; // q0
  int8x8_t result; // d0

  if ( (unk_6E3F82A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_SystemConnectionSummary_TypeInfo);
    unk_6E3F82A = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( *(_DWORD *)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = vdupq_n_s32(a2);
  *(_BYTE *)(a1 + 25) = (a2 & 0x10000) != 0;
  *(_BYTE *)(a1 + 16) = a2 >> 28;
  *(_DWORD *)(a1 + 28) = (unsigned __int16)a2;
  result.n64_u64[0] = vand_s8(
                        vmovn_s16(vuzp1q_s16(vshlq_u32(v4, unk_1130E10), vshlq_u32(v4, unk_11313A0))),
                        (int8x8_t)0x101010101010107LL).n64_u64[0];
  *(int8x8_t *)(a1 + 17) = result;
  return result;
}


// ===== Photon.Realtime.SystemConnectionSummary :: internal static byte GetBits(ref int value, int bitpos, byte mask)
// RVA 0x566E42C-0x566E43C
__int64 __fastcall Photon_Realtime_SystemConnectionSummary__GetBits(int *a1, char a2, unsigned int a3)
{
  return (*a1 >> a2) & a3;
}


// ===== Photon.Realtime.SystemConnectionSummary :: internal static bool GetBit(ref int value, int bitpos)
// RVA 0x566E43C-0x566E44C
__int64 __fastcall Photon_Realtime_SystemConnectionSummary__GetBit(_DWORD *a1, char a2)
{
  return (*a1 >> a2) & 1;
}


// ===== Photon.Realtime.SystemConnectionSummary :: public int ToInt()
// RVA 0x566E44C-0x566E518
__int64 __fastcall Photon_Realtime_SystemConnectionSummary__ToInt(__int64 a1, __n128 a2)
{
  int v3; // w20
  int v4; // w8
  int32x4_t v5; // q0
  int8x16_t v6; // q0

  if ( (unk_6E3F82B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_SystemConnectionSummary_TypeInfo);
    unk_6E3F82B = 1;
  }
  v3 = *(unsigned __int8 *)(a1 + 16);
  if ( *(_DWORD *)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo + 228LL) == 0 )
    a2 = ((__n128 (*)(void))unk_2D83AB4)();
  a2.n128_u32[0] = *(_DWORD *)(a1 + 20);
  v4 = (*(unsigned __int8 *)(a1 + 17) << 25) | (v3 << 28);
  v5 = vceqzq_s32(vmovl_u16((uint16x4_t)vmovl_u8((uint8x8_t)a2.n128_u64[0]).n128_u64[0]));
  if ( *(_BYTE *)(a1 + 18) != 0 )
    v4 |= 0x800000u;
  if ( *(_BYTE *)(a1 + 19) != 0 )
    v4 |= 0x400000u;
  v6 = vbicq_s8(*(int8x16_t *)&byte_1132020[3120], v5);
  v6.n128_u64[0] = vorr_s8((int8x8_t)v6.n128_u64[0], (int8x8_t)vextq_s8(v6, v6, 8u).n128_u64[0]).n64_u64[0];
  return v6.n128_u32[0]
       | v6.n128_u32[1]
       | (*(unsigned __int8 *)(a1 + 24) << 17)
       | v4
       | (*(unsigned __int8 *)(a1 + 25) << 16)
       | *(unsigned __int16 *)(a1 + 28);
}


// ===== Photon.Realtime.SystemConnectionSummary :: internal static void SetBits(ref int value, byte bitvals, int bitpos)
// RVA 0x566E518-0x566E530
_DWORD *__fastcall Photon_Realtime_SystemConnectionSummary__SetBits(_DWORD *result, unsigned __int8 a2, char a3)
{
  *result |= a2 << a3;
  return result;
}


// ===== Photon.Realtime.SystemConnectionSummary :: internal static void SetBit(ref int value, bool bitval, int bitpos)
// RVA 0x566E530-0x566E554
int *__fastcall Photon_Realtime_SystemConnectionSummary__SetBit(int *result, char a2, char a3)
{
  int v3; // w8

  v3 = *result | (1 << a3);
  if ( (a2 & 1) == 0 )
    v3 = *result & ~(1 << a3);
  *result = v3;
  return result;
}


// ===== Photon.Realtime.SystemConnectionSummary :: public override string ToString()
// RVA 0x566E554-0x566E8B4
__int64 __fastcall Photon_Realtime_SystemConnectionSummary__ToString(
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
  __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v25; // x0

  if ( (unk_6E3F82C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__string__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_SystemConnectionSummary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____104);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SCS_v_0___1__SocketError___2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AppOutOfFocusRecent_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AppPause_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BSDSock);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NetworkUnreachable_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AppPauseRecent_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AppOutOfFocus_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___53);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AppQuits_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ErrorCodeRangeExceeded_);
    unk_6E3F82C = 1;
  }
  a12 = 0;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v13, 0);
  v14 = M_Photon_Realtime_SystemConnectionSummary_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Photon_Realtime_SystemConnectionSummary_TypeInfo;
  }
  v15 = *(__int64 **)(v14 + 184);
  v16 = *v15;
  if ( *v15 != 0 )
  {
    v17 = *(unsigned __int8 *)(a1 + 17);
    if ( (unsigned int)v17 >= *(_DWORD *)(v16 + 24) )
    {
LABEL_29:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
      return Photon_Realtime_SystemConnectionSummary__GetErrorCode(v25);
    }
    v18 = v15[1];
    v19 = *(_QWORD *)(v16 + 8 * v17 + 32);
    a12 = StringLiteral_;
    if ( v18 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
        v18,
        *(unsigned int *)(a1 + 28),
        &a12,
        M_Method_System_Collections_Generic_Dictionary_int__string__TryGetValue__);
      BYTE4(a10) = *(_BYTE *)(a1 + 16);
      v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      LODWORD(a10) = *(_DWORD *)(a1 + 28);
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      v22 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
              StringLiteral_SCS_v_0___1__SocketError___2__,
              v20,
              v19,
              v21,
              0);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v22, 0);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a12, 0) & 1) == 0 )
        {
          v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                  StringLiteral___53,
                  a12,
                  StringLiteral____104,
                  0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v13, v23, 0);
        }
        if ( *(_BYTE *)(a1 + 18) != 0 )
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
            v13,
            StringLiteral_AppQuits_,
            0);
        if ( *(_BYTE *)(a1 + 19) == 0
          || (((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                v13,
                StringLiteral_AppPause_,
                0),
              *(_BYTE *)(a1 + 19) == 0) )
        {
          if ( *(_BYTE *)(a1 + 20) != 0 )
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
              v13,
              StringLiteral_AppPauseRecent_,
              0);
        }
        if ( *(_BYTE *)(a1 + 21) == 0
          || (((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                v13,
                StringLiteral_AppOutOfFocus_,
                0),
              *(_BYTE *)(a1 + 21) == 0) )
        {
          if ( *(_BYTE *)(a1 + 22) != 0 )
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
              v13,
              StringLiteral_AppOutOfFocusRecent_,
              0);
        }
        if ( *(_BYTE *)(a1 + 23) == 0 )
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
            v13,
            StringLiteral_NetworkUnreachable_,
            0);
        if ( *(_BYTE *)(a1 + 24) == 0 )
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
            v13,
            StringLiteral_ErrorCodeRangeExceeded_,
            0);
        if ( *(_BYTE *)(a1 + 25) == 0 )
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
            v13,
            StringLiteral_BSDSock,
            0);
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 360LL))(
                 v13,
                 *(_QWORD *)(*(_QWORD *)v13 + 368LL));
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_29;
}


// ===== Photon.Realtime.SystemConnectionSummary :: public static int GetErrorCode(int summary)
// RVA 0x566E8B4-0x566E914
__int64 __fastcall Photon_Realtime_SystemConnectionSummary__GetErrorCode(unsigned int a1)
{
  if ( (unk_6E3F82D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_SystemConnectionSummary_TypeInfo);
    unk_6E3F82D = 1;
  }
  if ( *(_DWORD *)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a1 >> 28 != 0 )
    return 0xFFFFFFFFLL;
  else
    return (unsigned __int16)a1;
}


// ===== Photon.Realtime.SystemConnectionSummary :: private static void .cctor()
// RVA 0x566E914-0x566EEB8
__int64 Photon_Realtime_SystemConnectionSummary___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0

  if ( (unk_6E3F82E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_SystemConnectionSummary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_2_N_A_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEHOSTUNREACH___host_unreachable__no_route__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEACCES___blocked_by_filter_or_missing_SO_BROADCAST__fatal);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_3_N_A_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAECONNRESET___ICMP_port_unreachable_from_remote__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEWOULDBLOCK___buffer_full_or_no_data_yet__temp_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAENETDOWN___network_subsystem_failed__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEMSGSIZE___send__datagram_too_large___receive__datagram_t);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEBADF___bad_file_descriptor__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEDESTADDRREQ___destination_address_required__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_6_N_A_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEHOSTDOWN___host_is_down__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEINVAL___socket_not_bound_or_invalid_argument__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEINPROGRESS___operation_in_progress__temp_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEADDRNOTAVAIL___cannot_assign_requested_address__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEINTR___interrupted__temp_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAESHUTDOWN___cannot_send_after_socket_shutdown__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAENETUNREACH___network_unreachable__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAEFAULT___invalid_buffer_pointer__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TCP);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UDP);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAENOTCONN___socket_not_connected__fatal_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAENOBUFS___buffer_exhaustion__temp_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_7WebRTC);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WSAENOTSOCK___socket_handle_invalid__fatal_);
    unk_6E3F82E = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_14;
    *(_QWORD *)(v0 + 32) = StringLiteral_UDP;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_14;
    *(_QWORD *)(v1 + 40) = StringLiteral_TCP;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
    if ( *(_DWORD *)(v1 + 24) <= 2u )
      goto LABEL_14;
    *(_QWORD *)(v1 + 48) = StringLiteral_2_N_A_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_14;
    *(_QWORD *)(v1 + 56) = StringLiteral_3_N_A_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
    if ( *(_DWORD *)(v1 + 24) <= 4u )
      goto LABEL_14;
    *(_QWORD *)(v1 + 64) = StringLiteral_WS;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 64);
    if ( *(_DWORD *)(v1 + 24) > 5u
      && (*(_QWORD *)(v1 + 72) = StringLiteral_WSS,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 72),
          *(_DWORD *)(v1 + 24) > 6u)
      && (*(_QWORD *)(v1 + 80) = StringLiteral_6_N_A_,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 80),
          (*(_DWORD *)(v1 + 24) & 0xFFFFFFF8) != 0) )
    {
      *(_QWORD *)(v1 + 88) = StringLiteral_7WebRTC;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 88);
      **(_QWORD **)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo + 184LL) = v1;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
        *(_QWORD *)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo + 184LL),
        v1);
      v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__string__TypeInfo);
      v0 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
             v2,
             M_Method_System_Collections_Generic_Dictionary_int__string___ctor__);
      if ( v2 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10004,
          StringLiteral_WSAEINTR___interrupted__temp_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10009,
          StringLiteral_WSAEBADF___bad_file_descriptor__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10013,
          StringLiteral_WSAEACCES___blocked_by_filter_or_missing_SO_BROADCAST__fatal,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10014,
          StringLiteral_WSAEFAULT___invalid_buffer_pointer__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10022,
          StringLiteral_WSAEINVAL___socket_not_bound_or_invalid_argument__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10035,
          StringLiteral_WSAEWOULDBLOCK___buffer_full_or_no_data_yet__temp_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10036,
          StringLiteral_WSAEINPROGRESS___operation_in_progress__temp_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10038,
          StringLiteral_WSAENOTSOCK___socket_handle_invalid__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10039,
          StringLiteral_WSAEDESTADDRREQ___destination_address_required__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10040,
          StringLiteral_WSAEMSGSIZE___send__datagram_too_large___receive__datagram_t,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10049,
          StringLiteral_WSAEADDRNOTAVAIL___cannot_assign_requested_address__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10050,
          StringLiteral_WSAENETDOWN___network_subsystem_failed__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10051,
          StringLiteral_WSAENETUNREACH___network_unreachable__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10054,
          StringLiteral_WSAECONNRESET___ICMP_port_unreachable_from_remote__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10055,
          StringLiteral_WSAENOBUFS___buffer_exhaustion__temp_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10057,
          StringLiteral_WSAENOTCONN___socket_not_connected__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10058,
          StringLiteral_WSAESHUTDOWN___cannot_send_after_socket_shutdown__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10064,
          StringLiteral_WSAEHOSTDOWN___host_is_down__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
          v2,
          10065,
          StringLiteral_WSAEHOSTUNREACH___host_unreachable__no_route__fatal_,
          M_Method_System_Collections_Generic_Dictionary_int__string__Add__);
        *(_QWORD *)(*(_QWORD *)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo + 184LL) + 8LL) = v2;
        JUMPOUT(0x2D838E4);
      }
    }
    else
    {
LABEL_14:
      v0 = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return Photon_Realtime_SystemConnectionSummary_SCSBitPos___ctor(v3);
}


// ===== SystemConnectionSummary.SCSBitPos :: public void .ctor()
// RVA 0x566EEB8-0x566EEC0
void Photon_Realtime_SystemConnectionSummary_SCSBitPos___ctor()
{
  JUMPOUT(0x5238978);
}


