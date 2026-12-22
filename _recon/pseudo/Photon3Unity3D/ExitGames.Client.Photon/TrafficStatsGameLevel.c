// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: internal void CountOperation(int operationBytes)
// RVA 0x5638488-0x56384A0
int32x2_t __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__CountOperation(int32x2_t *a1, unsigned int a2)
{
  int32x2_t result; // d0

  result.n64_u64[0] = vadd_s32(a1[4], (int32x2_t)(a2 | 0x100000000LL)).n64_u64[0];
  a1[4].n64_u64[0] = result.n64_u64[0];
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_OperationByteCount()
// RVA 0x5638B74-0x5638B7C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_OperationByteCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_OperationByteCount(int value)
// RVA 0x5638B7C-0x5638B84
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_OperationByteCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_OperationCount()
// RVA 0x5638B84-0x5638B8C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_OperationCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 36);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_OperationCount(int value)
// RVA 0x5638B8C-0x5638B94
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_OperationCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 36) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_ResultByteCount()
// RVA 0x5638B94-0x5638B9C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_ResultByteCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_ResultByteCount(int value)
// RVA 0x5638B9C-0x5638BA4
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_ResultByteCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_ResultCount()
// RVA 0x5638BA4-0x5638BAC
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_ResultCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 44);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_ResultCount(int value)
// RVA 0x5638BAC-0x5638BB4
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_ResultCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 44) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_EventByteCount()
// RVA 0x5638BB4-0x5638BBC
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_EventByteCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_EventByteCount(int value)
// RVA 0x5638BBC-0x5638BC4
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_EventByteCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 48) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_EventCount()
// RVA 0x5638BC4-0x5638BCC
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_EventCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 52);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_EventCount(int value)
// RVA 0x5638BCC-0x5638BD4
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_EventCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 52) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_LongestOpResponseCallback()
// RVA 0x5638BD4-0x5638BDC
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_LongestOpResponseCallback(__int64 a1)
{
  return *(unsigned int *)(a1 + 56);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_LongestOpResponseCallback(int value)
// RVA 0x5638BDC-0x5638BE4
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_LongestOpResponseCallback(__int64 result, int a2)
{
  *(_DWORD *)(result + 56) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public byte get_LongestOpResponseCallbackOpCode()
// RVA 0x5638BE4-0x5638BEC
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_LongestOpResponseCallbackOpCode(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 60);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_LongestOpResponseCallbackOpCode(byte value)
// RVA 0x5638BEC-0x5638BF4
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_LongestOpResponseCallbackOpCode(
        __int64 result,
        char a2)
{
  *(_BYTE *)(result + 60) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_LongestEventCallback()
// RVA 0x5638BF4-0x5638BFC
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_LongestEventCallback(__int64 a1)
{
  return *(unsigned int *)(a1 + 64);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_LongestEventCallback(int value)
// RVA 0x5638BFC-0x5638C04
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_LongestEventCallback(__int64 result, int a2)
{
  *(_DWORD *)(result + 64) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_LongestMessageCallback()
// RVA 0x5638C04-0x5638C0C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_LongestMessageCallback(__int64 a1)
{
  return *(unsigned int *)(a1 + 68);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_LongestMessageCallback(int value)
// RVA 0x5638C0C-0x5638C14
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_LongestMessageCallback(__int64 result, int a2)
{
  *(_DWORD *)(result + 68) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_LongestRawMessageCallback()
// RVA 0x5638C14-0x5638C1C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_LongestRawMessageCallback(__int64 a1)
{
  return *(unsigned int *)(a1 + 72);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_LongestRawMessageCallback(int value)
// RVA 0x5638C1C-0x5638C24
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_LongestRawMessageCallback(__int64 result, int a2)
{
  *(_DWORD *)(result + 72) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public byte get_LongestEventCallbackCode()
// RVA 0x5638C24-0x5638C2C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_LongestEventCallbackCode(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 76);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_LongestEventCallbackCode(byte value)
// RVA 0x5638C2C-0x5638C34
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_LongestEventCallbackCode(__int64 result, char a2)
{
  *(_BYTE *)(result + 76) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_LongestDeltaBetweenDispatching()
// RVA 0x5638C34-0x5638C3C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_LongestDeltaBetweenDispatching(__int64 a1)
{
  return *(unsigned int *)(a1 + 80);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_LongestDeltaBetweenDispatching(int value)
// RVA 0x5638C3C-0x5638C44
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_LongestDeltaBetweenDispatching(
        __int64 result,
        int a2)
{
  *(_DWORD *)(result + 80) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_LongestDeltaBetweenSending()
// RVA 0x5638C44-0x5638C4C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_LongestDeltaBetweenSending(__int64 a1)
{
  return *(unsigned int *)(a1 + 84);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_LongestDeltaBetweenSending(int value)
// RVA 0x5638C4C-0x5638C54
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_LongestDeltaBetweenSending(
        __int64 result,
        int a2)
{
  *(_DWORD *)(result + 84) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_DispatchCalls()
// RVA 0x5638C54-0x5638C5C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_DispatchCalls(__int64 a1)
{
  return *(unsigned int *)(a1 + 88);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_DispatchIncomingCommandsCalls()
// RVA 0x5638C5C-0x5638C64
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_DispatchIncomingCommandsCalls(__int64 a1)
{
  return *(unsigned int *)(a1 + 88);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_DispatchIncomingCommandsCalls(int value)
// RVA 0x5638C64-0x5638C6C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_DispatchIncomingCommandsCalls(
        __int64 result,
        int a2)
{
  *(_DWORD *)(result + 88) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_SendOutgoingCommandsCalls()
// RVA 0x5638C6C-0x5638C74
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_SendOutgoingCommandsCalls(__int64 a1)
{
  return *(unsigned int *)(a1 + 92);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void set_SendOutgoingCommandsCalls(int value)
// RVA 0x5638C74-0x5638C7C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__set_SendOutgoingCommandsCalls(__int64 result, int a2)
{
  *(_DWORD *)(result + 92) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_TotalByteCount()
// RVA 0x5638C7C-0x5638C94
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalByteCount(_DWORD *a1)
{
  return (unsigned int)(a1[10] + a1[8] + a1[12]);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_TotalMessageCount()
// RVA 0x5638C94-0x5638CAC
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalMessageCount(_DWORD *a1)
{
  return (unsigned int)(a1[11] + a1[9] + a1[13]);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_TotalIncomingByteCount()
// RVA 0x5638CAC-0x5638CBC
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalIncomingByteCount(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 48) + *(_DWORD *)(a1 + 40));
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_TotalIncomingMessageCount()
// RVA 0x5638CBC-0x5638CCC
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalIncomingMessageCount(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 52) + *(_DWORD *)(a1 + 44));
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_TotalOutgoingByteCount()
// RVA 0x5638CCC-0x5638CD4
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalOutgoingByteCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public int get_TotalOutgoingMessageCount()
// RVA 0x5638CD4-0x5638CDC
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalOutgoingMessageCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 36);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: internal void .ctor(Stopwatch sw)
// RVA 0x5638CDC-0x5638D0C
void __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: internal void CountResult(int resultBytes)
// RVA 0x5638D0C-0x5638D24
int32x2_t __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__CountResult(int32x2_t *a1, unsigned int a2)
{
  int32x2_t result; // d0

  result.n64_u64[0] = vadd_s32(a1[5], (int32x2_t)(a2 | 0x100000000LL)).n64_u64[0];
  a1[5].n64_u64[0] = result.n64_u64[0];
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: internal void CountEvent(int eventBytes)
// RVA 0x5638D24-0x5638D3C
int32x2_t __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__CountEvent(int32x2_t *a1, unsigned int a2)
{
  int32x2_t result; // d0

  result.n64_u64[0] = vadd_s32(a1[6], (int32x2_t)(a2 | 0x100000000LL)).n64_u64[0];
  a1[6].n64_u64[0] = result.n64_u64[0];
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: internal void TimeForResponseCallback(byte code, int time)
// RVA 0x5638D3C-0x5638D54
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForResponseCallback(
        __int64 result,
        char a2,
        int a3)
{
  if ( *(_DWORD *)(result + 56) < a3 )
  {
    *(_DWORD *)(result + 56) = a3;
    *(_BYTE *)(result + 60) = a2;
  }
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: internal void TimeForEventCallback(byte code, int time)
// RVA 0x5638D54-0x5638D6C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForEventCallback(__int64 result, char a2, int a3)
{
  if ( *(_DWORD *)(result + 64) < a3 )
  {
    *(_DWORD *)(result + 64) = a3;
    *(_BYTE *)(result + 76) = a2;
  }
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: internal void TimeForMessageCallback(int time)
// RVA 0x5638D6C-0x5638D80
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForMessageCallback(__int64 result, int a2)
{
  if ( *(_DWORD *)(result + 68) < a2 )
    *(_DWORD *)(result + 68) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: internal void TimeForRawMessageCallback(int time)
// RVA 0x5638D80-0x5638D94
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForRawMessageCallback(__int64 result, int a2)
{
  if ( *(_DWORD *)(result + 72) < a2 )
    *(_DWORD *)(result + 72) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: internal void DispatchIncomingCommandsCalled()
// RVA 0x5638D94-0x5638DF8
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__DispatchIncomingCommandsCalled(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( *(_DWORD *)(a1 + 24) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 == 0 )
      goto LABEL_7;
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v2, 0)
       - *(_DWORD *)(a1 + 24);
    if ( v3 > *(_DWORD *)(a1 + 80) )
      *(_DWORD *)(a1 + 80) = v3;
  }
  v4 = *(_QWORD *)(a1 + 16);
  ++*(_DWORD *)(a1 + 88);
  if ( v4 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v4, 0);
    *(_DWORD *)(a1 + 24) = result;
    return result;
  }
LABEL_7:
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_TrafficStatsGameLevel__SendOutgoingCommandsCalled(v6, v7);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: internal void SendOutgoingCommandsCalled()
// RVA 0x5638DF8-0x5638E5C
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__SendOutgoingCommandsCalled(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0

  if ( *(_DWORD *)(a1 + 28) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 == 0 )
      goto LABEL_7;
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v2, 0)
       - *(_DWORD *)(a1 + 28);
    if ( v3 > *(_DWORD *)(a1 + 84) )
      *(_DWORD *)(a1 + 84) = v3;
  }
  v4 = *(_QWORD *)(a1 + 16);
  ++*(_DWORD *)(a1 + 92);
  if ( v4 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v4, 0);
    *(_DWORD *)(a1 + 28) = result;
    return result;
  }
LABEL_7:
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_TrafficStatsGameLevel__ResetMaximumCounters(v6);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public void ResetMaximumCounters()
// RVA 0x5638E5C-0x5638E7C
long double __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__ResetMaximumCounters(__int64 a1)
{
  long double result; // q0

  *(_DWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)&result = 0u;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public override string ToString()
// RVA 0x5638E7C-0x5638F34
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__ToString(
        _DWORD *a1,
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
  __int64 v12; // x21
  __int64 v13; // x0

  if ( (unk_6E3F686 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OperationByteCount___0__ResultByteCount___1__EventByteCount_);
    unk_6E3F686 = 1;
  }
  HIDWORD(a10) = a1[8];
  v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  LODWORD(a10) = a1[10];
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  HIDWORD(a9) = a1[12];
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
           StringLiteral_OperationByteCount___0__ResultByteCount___1__EventByteCount_,
           v11,
           v12,
           v13,
           0);
}


// ===== ExitGames.Client.Photon.TrafficStatsGameLevel :: public string ToStringVitalStats()
// RVA 0x5638F34-0x5639234
__int64 __fastcall ExitGames_Client_Photon_TrafficStatsGameLevel__ToStringVitalStats(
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
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E3F687 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Longest_delta_between_Send___0_ms_Dispatch___1_ms__Longest_c);
    unk_6E3F687 = 1;
  }
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 8);
  HIDWORD(a14) = *(_DWORD *)(a1 + 84);
  v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
  if ( v15 == 0 )
    goto LABEL_31;
  v17 = v16;
  if ( v16 == 0
    || (v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v15 + 24) != 0 )
    {
      *(_QWORD *)(v15 + 32) = v17;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
      LODWORD(a14) = *(_DWORD *)(a1 + 80);
      v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
      v20 = v19;
      if ( v19 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v18 == 0 )
          goto LABEL_30;
      }
      if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v15 + 40) = v20;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v20);
        HIDWORD(a12) = *(_DWORD *)(a1 + 64);
        v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
        v22 = v21;
        if ( v21 != 0 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v18 == 0 )
            goto LABEL_30;
        }
        if ( *(_DWORD *)(v15 + 24) > 2u )
        {
          *(_QWORD *)(v15 + 48) = v22;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v22);
          LOBYTE(a12) = *(_BYTE *)(a1 + 76);
          v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a12);
          v24 = v23;
          if ( v23 != 0 )
          {
            v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
            if ( v18 == 0 )
              goto LABEL_30;
          }
          if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v15 + 56) = v24;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v24);
            HIDWORD(a11) = *(_DWORD *)(a1 + 56);
            v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
            v26 = v25;
            if ( v25 != 0 )
            {
              v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v18 == 0 )
                goto LABEL_30;
            }
            if ( *(_DWORD *)(v15 + 24) > 4u )
            {
              *(_QWORD *)(v15 + 64) = v26;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 64, v26);
              LOBYTE(a11) = *(_BYTE *)(a1 + 60);
              v27 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a11);
              v28 = v27;
              if ( v27 != 0 )
              {
                v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
                if ( v18 == 0 )
                  goto LABEL_30;
              }
              if ( *(_DWORD *)(v15 + 24) > 5u )
              {
                *(_QWORD *)(v15 + 72) = v28;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 72, v28);
                HIDWORD(a10) = *(_DWORD *)(a1 + 92);
                v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
                v30 = v29;
                if ( v29 != 0 )
                {
                  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
                  if ( v18 == 0 )
                    goto LABEL_30;
                }
                if ( *(_DWORD *)(v15 + 24) > 6u )
                {
                  *(_QWORD *)(v15 + 80) = v30;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 80, v30);
                  LODWORD(a10) = *(_DWORD *)(a1 + 88);
                  v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
                  v32 = v31;
                  if ( v31 != 0 )
                  {
                    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                            v31,
                            *(_QWORD *)(*(_QWORD *)v15 + 64LL));
                    if ( v18 == 0 )
                      goto LABEL_30;
                  }
                  if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFF8) != 0 )
                  {
                    *(_QWORD *)(v15 + 88) = v32;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 88, v32);
                    return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                             StringLiteral_Longest_delta_between_Send___0_ms_Dispatch___1_ms__Longest_c,
                             v15,
                             0);
                  }
                }
              }
            }
          }
        }
      }
    }
    v18 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_30:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v34, 0);
LABEL_31:
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  return ExitGames_Client_Photon_TrafficStats__get_PackageHeaderSize(v35);
}


