// ===== Photon.Realtime.WebRpcResponse :: public string get_Name()
// RVA 0x566EEC0-0x566EEC8
__int64 __fastcall Photon_Realtime_WebRpcResponse__get_Name(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Realtime.WebRpcResponse :: private void set_Name(string value)
// RVA 0x566EEC8-0x566EED0
void __fastcall Photon_Realtime_WebRpcResponse__set_Name(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.WebRpcResponse :: public int get_ResultCode()
// RVA 0x566EED0-0x566EED8
__int64 __fastcall Photon_Realtime_WebRpcResponse__get_ResultCode(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== Photon.Realtime.WebRpcResponse :: private void set_ResultCode(int value)
// RVA 0x566EED8-0x566EEE0
__int64 __fastcall Photon_Realtime_WebRpcResponse__set_ResultCode(__int64 result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  return result;
}


// ===== Photon.Realtime.WebRpcResponse :: public int get_ReturnCode()
// RVA 0x566EEE0-0x566EEE8
__int64 __fastcall Photon_Realtime_WebRpcResponse__get_ReturnCode(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== Photon.Realtime.WebRpcResponse :: public string get_Message()
// RVA 0x566EEE8-0x566EEF0
__int64 __fastcall Photon_Realtime_WebRpcResponse__get_Message(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Realtime.WebRpcResponse :: private void set_Message(string value)
// RVA 0x566EEF0-0x566EEF8
void __fastcall Photon_Realtime_WebRpcResponse__set_Message(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.WebRpcResponse :: public string get_DebugMessage()
// RVA 0x566EEF8-0x566EF00
__int64 __fastcall Photon_Realtime_WebRpcResponse__get_DebugMessage(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Realtime.WebRpcResponse :: public Dictionary<string, object> get_Parameters()
// RVA 0x566EF00-0x566EF08
__int64 __fastcall Photon_Realtime_WebRpcResponse__get_Parameters(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Realtime.WebRpcResponse :: private void set_Parameters(Dictionary<string, object> value)
// RVA 0x566EF08-0x566EF10
void __fastcall Photon_Realtime_WebRpcResponse__set_Parameters(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.WebRpcResponse :: public void .ctor(OperationResponse response)
// RVA 0x566EF10-0x566F0D4
__int64 __fastcall Photon_Realtime_WebRpcResponse___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E3F82F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    unk_6E3F82F = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 == 0 )
    goto LABEL_17;
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 == 0 )
    goto LABEL_17;
  if ( (ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v4) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 16) = 0;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  }
  v4 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 24) = -1;
  if ( v4 == 0 )
    goto LABEL_17;
  if ( (ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v4) & 1) != 0 )
  {
    v4 = 0;
LABEL_17:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v6);
    return Photon_Realtime_WebRpcResponse__ToStringFull(v7);
  }
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 == 0 )
    goto LABEL_17;
  if ( (ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v4) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 40) = 0;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  }
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 == 0 )
    goto LABEL_17;
  result = ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v4);
  if ( (result & 1) != 0 )
  {
    *(_QWORD *)(a1 + 32) = 0;
    return ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  }
  return result;
}


// ===== Photon.Realtime.WebRpcResponse :: public string ToStringFull()
// RVA 0x566F0D4-0x566F298
__int64 __fastcall Photon_Realtime_WebRpcResponse__ToStringFull(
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
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x20
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3F830 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___2____1____3__);
    unk_6E3F830 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  if ( v11 == 0 )
    goto LABEL_21;
  v12 = *(_QWORD *)(a1 + 16);
  v13 = v11;
  if ( v12 == 0
    || (v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 16),
                *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v13 + 24) != 0 )
    {
      *(_QWORD *)(v13 + 32) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v12);
      v20 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v21 = ExitGames_Client_Photon_SupportClass__DictionaryToString(v20, 1, 0, v15, v16, v17, v18, v19);
      v22 = v21;
      if ( v21 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v14 == 0 )
          goto LABEL_20;
      }
      if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v13 + 40) = v22;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v22);
        HIDWORD(a10) = *(_DWORD *)(a1 + 24);
        v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v24 = v23;
        if ( v23 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
          if ( v14 == 0 )
            goto LABEL_20;
        }
        if ( *(_DWORD *)(v13 + 24) > 2u )
        {
          *(_QWORD *)(v13 + 48) = v24;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v24);
          v25 = *(_QWORD *)(a1 + 32);
          if ( v25 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
            if ( v14 == 0 )
              goto LABEL_20;
          }
          if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v13 + 56) = v25;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v25);
            return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                     StringLiteral__0___2____1____3__,
                     v13,
                     0);
          }
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_20:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v27, 0);
LABEL_21:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  return Photon_Realtime_WebFlags__get_HttpForward(v28);
}


