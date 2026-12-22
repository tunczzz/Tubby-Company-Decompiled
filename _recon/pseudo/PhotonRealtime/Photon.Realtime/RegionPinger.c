// ===== Photon.Realtime.RegionPinger :: public string GetResults()
// RVA 0x5666C90-0x5666D78
__int64 __fastcall Photon_Realtime_RegionPinger__GetResults(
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
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v18; // x0
  __int64 v19; // x1
  _QWORD *v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7

  if ( (unk_6E3F7EC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_Extensions_ToStringFull_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0____1____2__);
    unk_6E3F7EC = 1;
  }
  v11 = *(_QWORD *)(a1 + 48);
  if ( v11 != 0 )
  {
    v12 = *(_QWORD *)(v11 + 16);
    HIDWORD(a10) = *(_DWORD *)(v11 + 40);
    v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    v14 = *(_QWORD *)(a1 + 40);
    v15 = v13;
    if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Realtime_Extensions_TypeInfo);
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Extensions__ToStringFull_int_)(
            v14,
            M_Method_Photon_Realtime_Extensions_ToStringFull_int___);
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
             StringLiteral__0____1____2__,
             v12,
             v15,
             v16,
             0);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_RegionHandler__SetRegions(v18, v19, v20, v21, v22, v23, v24, v25);
  }
}


// ===== Photon.Realtime.RegionPinger :: public void .ctor(Region region, Action<Region> onDoneCallback)
// RVA 0x5667B8C-0x5667C38
__int64 __fastcall Photon_Realtime_RegionPinger___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x0

  if ( (unk_6E3F7E7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionPinger_TypeInfo);
    unk_6E3F7E7 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 48) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, a2);
  v6 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v6 != 0 )
  {
    v7 = M_Photon_Realtime_RegionPinger_TypeInfo;
    *(_QWORD *)(a1 + 24) = a3;
    *(_BYTE *)(a1 + 20) = 0;
    *(_DWORD *)(v6 + 40) = *(_DWORD *)(*(_QWORD *)(v7 + 184) + 8LL);
    JUMPOUT(0x2D838E4);
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_RegionPinger__Start(v8);
}


// ===== Photon.Realtime.RegionPinger :: public bool Start()
// RVA 0x5667C38-0x5667EB4
void __fastcall Photon_Realtime_RegionPinger__Start(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        _BYTE *a12,
        __int64 *a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 PingImplementation; // x0
  __int64 v20; // x0
  unsigned int v21; // w20
  __int64 v22; // x21
  __int64 v23; // x20
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x19
  __int64 v32; // x0
  int v33; // w1
  _QWORD **v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7

  if ( (unk_6E3F7E9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_RegionPinger_RegionPingThreaded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_RegionPinger__Start_b__20_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionPinger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_WaitCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RegionPing_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___57);
    unk_6E3F7E9 = 1;
  }
  PingImplementation = Photon_Realtime_RegionPinger__GetPingImplementation();
  *(_QWORD *)(a1 + 32) = PingImplementation;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, PingImplementation);
  v20 = M_Photon_Realtime_RegionPinger_TypeInfo;
  *(_BYTE *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  if ( *(_DWORD *)(v20 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_Photon_Realtime_RegionPinger_TypeInfo;
  }
  v21 = **(_DWORD **)(v20 + 184);
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int____ctor_0)(
    v22,
    v21,
    M_Method_System_Collections_Generic_List_int___ctor___1);
  *(_QWORD *)(a1 + 40) = v22;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v22);
  if ( *(_BYTE *)(a1 + 21) == 0 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_WaitCallback_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_WaitCallback___ctor)(
      v23,
      a1,
      M_Method_Photon_Realtime_RegionPinger__Start_b__20_0__,
      0);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_ThreadPool__QueueUserWorkItem_0)(v23, 0) & 1) == 0 )
    {
      while ( 1 )
      {
        v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
        v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_bool____ctor)(
                v24,
                a1,
                M_Method_Photon_Realtime_RegionPinger_RegionPingThreaded__,
                0);
        v26 = *(_QWORD *)(a1 + 48);
        if ( v26 != 0 )
          break;
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
        if ( v33 != 1 )
        {
          v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
          v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
          Photon_Realtime_RegionHandler__Abort(
            v36,
            v37,
            v38,
            v39,
            v40,
            v41,
            v42,
            v43,
            a9,
            a10,
            a11,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18);
          return;
        }
        v34 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v32);
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(unk_6E4F618, **v34) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v34;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        ((void (*)(void))__cxa_end_catch)();
      }
      v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
              StringLiteral_RegionPing_,
              *(_QWORD *)(v26 + 16),
              StringLiteral___57,
              *(_QWORD *)(v26 + 24),
              0);
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_SupportClass_TypeInfo);
      ExitGames_Client_Photon_SupportClass__StartBackgroundCalls(v24, 0, v31, 0, v27, v28, v29, v30);
    }
  }
}


// ===== Photon.Realtime.RegionPinger :: protected internal void Abort()
// RVA 0x5668138-0x566815C
__int64 __fastcall Photon_Realtime_RegionPinger__Abort(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 21) = 1;
  if ( result != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 424LL))(
             result,
             *(_QWORD *)(*(_QWORD *)result + 432LL));
  return result;
}


// ===== Photon.Realtime.RegionPinger :: public bool get_Done()
// RVA 0x56684F8-0x5668500
__int64 __fastcall Photon_Realtime_RegionPinger__get_Done(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 20);
}


// ===== Photon.Realtime.RegionPinger :: private void set_Done(bool value)
// RVA 0x5668500-0x5668508
__int64 __fastcall Photon_Realtime_RegionPinger__set_Done(__int64 result, char a2)
{
  *(_BYTE *)(result + 20) = a2;
  return result;
}


// ===== Photon.Realtime.RegionPinger :: public bool get_Aborted()
// RVA 0x5668508-0x5668510
__int64 __fastcall Photon_Realtime_RegionPinger__get_Aborted(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 21);
}


// ===== Photon.Realtime.RegionPinger :: internal void set_Aborted(bool value)
// RVA 0x5668510-0x5668518
__int64 __fastcall Photon_Realtime_RegionPinger__set_Aborted(__int64 result, char a2)
{
  *(_BYTE *)(result + 21) = a2;
  return result;
}


// ===== Photon.Realtime.RegionPinger :: public static void InitStatic()
// RVA 0x5668518-0x5668580
double Photon_Realtime_RegionPinger__InitStatic()
{
  __int64 v0; // x0
  __int64 v1; // x9
  double result; // d0

  if ( (unk_6E3F7E6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionPinger_TypeInfo);
    unk_6E3F7E6 = 1;
  }
  v0 = M_Photon_Realtime_RegionPinger_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Realtime_RegionPinger_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  *(_QWORD *)v1 = 0x32000000005LL;
  *(_DWORD *)(v1 + 8) = 4000;
  *(_QWORD *)&result = 0x32000000005LL;
  return result;
}


// ===== Photon.Realtime.RegionPinger :: private PhotonPing GetPingImplementation()
// RVA 0x5668580-0x5668718
__int64 Photon_Realtime_RegionPinger__GetPingImplementation()
{
  __int64 v0; // x19
  __int64 v1; // x20
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x19
  char v6; // w0
  __int64 v7; // x0
  __int64 v8; // x9
  __int64 v10; // x0

  if ( (unk_6E3F7E8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_PhotonPing_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_PingMono_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_PingMono_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler_TypeInfo);
    unk_6E3F7E8 = 1;
  }
  v0 = **(_QWORD **)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v0, 0, 0) & 1) != 0 )
    goto LABEL_20;
  v1 = M_Photon_Realtime_PingMono_var;
  v2 = **(_QWORD **)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v1, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v2, v3, 0) & 1) != 0 )
  {
LABEL_20:
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_PingMono_TypeInfo);
    Photon_Realtime_PingMono___ctor(v4);
    if ( v4 != 0 )
      return v4;
  }
  v5 = **(_QWORD **)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v5, 0, 0);
  v4 = 0;
  if ( (v6 & 1) == 0 )
    return v4;
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Activator__CreateInstance_3)(
         **(_QWORD **)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL),
         0);
  v4 = v7;
  if ( v7 == 0 )
    return v4;
  v8 = *(unsigned __int8 *)(M_Photon_Realtime_PhotonPing_TypeInfo + 304LL);
  if ( *(unsigned __int8 *)(*(_QWORD *)v7 + 304LL) >= (unsigned int)v8
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 200LL) + 8 * v8 - 8) == M_Photon_Realtime_PhotonPing_TypeInfo )
  {
    return v4;
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v7);
  return Photon_Realtime_RegionPinger__RegionPingThreaded(v10);
}


// ===== Photon.Realtime.RegionPinger :: protected internal bool RegionPingThreaded()
// RVA 0x5668718-0x5668BEC
__int64 __fastcall Photon_Realtime_RegionPinger__RegionPingThreaded(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  int v7; // w0
  __int64 v8; // x2
  int v9; // w21
  int v10; // w23
  int v11; // w24
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x8
  int v19; // w21
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x10
  __int64 v24; // x8
  __int64 v25; // x0
  int v26; // w21
  char v27; // w0
  __int64 v28; // x0
  int v29; // w1
  _QWORD **v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  int v34; // w0
  __int64 v35; // x8
  __int64 v36; // x8
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (unk_6E3F7EA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionPinger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    unk_6E3F7EA = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v2 == 0 )
    goto LABEL_62;
  v3 = M_System_Diagnostics_Stopwatch_TypeInfo;
  *(_DWORD *)(v2 + 40) = *(_DWORD *)(*(_QWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 184LL) + 8LL);
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch___ctor)(v2, 0);
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 == 0 )
    goto LABEL_48;
  v6 = *(_QWORD *)(v5 + 32);
  if ( v6 != 0 )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__LastIndexOf)(*(_QWORD *)(v5 + 32), 58, 0);
    v8 = (unsigned int)v7;
    if ( v7 >= 2 )
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Substring_0)(
             v6,
             0,
             (unsigned int)v7,
             0);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64))System_Diagnostics_Stopwatch__Start)(v2, 0, v8);
      if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(_QWORD *)(a1 + 56) = Photon_Realtime_RegionPinger__ResolveHost(v6);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
      ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Stop)(v2, 0);
      ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v2, 0);
      goto LABEL_14;
    }
  }
  else
  {
LABEL_49:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v4);
  }
  v28 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v29 == 1 )
  {
    v30 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    v31 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v31, **v30) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v30;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    ((void (*)(void))__cxa_end_catch)();
    *(_BYTE *)(a1 + 21) = 1;
LABEL_14:
    v9 = 0;
    v10 = 0;
    v11 = 0;
    while ( 1 )
    {
      v12 = M_Photon_Realtime_RegionPinger_TypeInfo;
      *(_DWORD *)(a1 + 16) = v9;
      if ( *(_DWORD *)(v12 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v12 = M_Photon_Realtime_RegionPinger_TypeInfo;
      }
      if ( v9 >= **(_DWORD **)(v12 + 184) || *(_BYTE *)(a1 + 21) != 0 )
        break;
      if ( v2 == 0 )
        goto LABEL_62;
      ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Reset)(v2, 0);
      ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Start)(v2, 0);
      v13 = *(_QWORD *)(a1 + 32);
      if ( v13 == 0 )
      {
        v4 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_48:
        v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
        goto LABEL_49;
      }
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 392LL))(
        v13,
        *(_QWORD *)(a1 + 56),
        *(_QWORD *)(*(_QWORD *)v13 + 400LL));
      while ( 1 )
      {
        v14 = *(_QWORD *)(a1 + 32);
        if ( v14 == 0 )
          goto LABEL_62;
        if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 408LL))(
                v14,
                *(_QWORD *)(*(_QWORD *)v14 + 416LL))
            & 1) != 0 )
          break;
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v2, 0);
        v16 = M_Photon_Realtime_RegionPinger_TypeInfo;
        v17 = v15;
        if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Realtime_RegionPinger_TypeInfo);
          v16 = M_Photon_Realtime_RegionPinger_TypeInfo;
        }
        if ( v17 >= *(int *)(*(_QWORD *)(v16 + 184) + 4LL) )
          break;
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Sleep)(1, 0);
      }
      ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Stop)(v2, 0);
      v18 = *(_QWORD *)(a1 + 32);
      if ( v18 == 0 )
        goto LABEL_62;
      if ( *(_BYTE *)(v18 + 24) != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v2, 0);
      }
      else
      {
        v20 = M_Photon_Realtime_RegionPinger_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v20 = M_Photon_Realtime_RegionPinger_TypeInfo;
        }
        v19 = *(_DWORD *)(*(_QWORD *)(v20 + 184) + 4LL);
      }
      v21 = *(_QWORD *)(a1 + 40);
      if ( v21 == 0 )
        goto LABEL_62;
      v22 = *(_QWORD *)(v21 + 16);
      ++*(_DWORD *)(v21 + 28);
      if ( v22 == 0 )
        goto LABEL_62;
      v23 = *(int *)(v21 + 24);
      if ( (unsigned int)v23 >= *(_DWORD *)(v22 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
      }
      else
      {
        *(_DWORD *)(v21 + 24) = v23 + 1;
        *(_DWORD *)(v22 + 4 * v23 + 32) = v19;
      }
      v24 = *(_QWORD *)(a1 + 48);
      if ( v24 == 0 )
        goto LABEL_62;
      v11 += v19;
      ++v10;
      v25 = *(_QWORD *)(a1 + 32);
      *(_DWORD *)(v24 + 40) = v11 / v10;
      if ( v25 == 0 )
        goto LABEL_62;
      v26 = -4;
      while ( 1 )
      {
        v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 408LL))(
                v25,
                *(_QWORD *)(*(_QWORD *)v25 + 416LL));
        if ( v26 == 0 || (v27 & 1) != 0 )
          break;
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Sleep)(100, 0);
        v25 = *(_QWORD *)(a1 + 32);
        ++v26;
        if ( v25 == 0 )
          goto LABEL_62;
      }
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Sleep)(10, 0);
      v9 = *(_DWORD *)(a1 + 16) + 1;
    }
    v32 = *(_QWORD *)(a1 + 32);
    *(_BYTE *)(a1 + 20) = 1;
    if ( v32 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 424LL))(v32, *(_QWORD *)(*(_QWORD *)v32 + 432LL));
      v33 = *(_QWORD *)(a1 + 40);
      if ( v33 != 0 )
      {
        if ( v10 >= 1 && *(int *)(v33 + 24) >= 2 )
        {
          v2 = (unsigned int)((__int64 (*)(void))System_Linq_Enumerable__Min)();
          v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Linq_Enumerable__Max)(*(_QWORD *)(a1 + 40), 0);
          v35 = *(_QWORD *)(a1 + 48);
          if ( v35 == 0 )
            goto LABEL_62;
          *(_DWORD *)(v35 + 40) = ((int)v2 + v11 - v34) / v10;
        }
        v36 = *(_QWORD *)(a1 + 24);
        if ( v36 != 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v36 + 24))(
            *(_QWORD *)(v36 + 64),
            *(_QWORD *)(a1 + 48),
            *(_QWORD *)(v36 + 40));
          return 0;
        }
      }
    }
LABEL_62:
    ((void (*)(void))unk_2D83BE0)();
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *(_QWORD *)v2;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
  v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
  return Photon_Realtime_RegionPinger__ResolveHost(v39);
}


// ===== Photon.Realtime.RegionPinger :: public static string ResolveHost(string hostName)
// RVA 0x5668BEC-0x5668E94
__int64 __fastcall Photon_Realtime_RegionPinger__ResolveHost(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  __int64 v10; // x19
  __int64 v12; // x0
  _DWORD *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 i; // x23
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x9
  __int64 v22; // x0
  int v23; // w1
  _QWORD **v24; // x20
  __int64 v25; // x0
  int v26; // w21
  __int64 v27; // x0
  __int64 v28; // x0

  v10 = 115601408;
  if ( (unk_6E3F7ED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Dns_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_wss___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ws___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___46);
    unk_6E3F7ED = 1;
  }
  a10 = 0;
  if ( a1 == 0
    || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(a1, StringLiteral_wss___, 0) & 1) != 0
    && (a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Substring)(a1, 6, 0)) == 0 )
  {
LABEL_28:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_29:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    goto LABEL_30;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(a1, StringLiteral_ws___, 0) & 1) != 0 )
    a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Substring)(a1, 5, 0);
  v10 = **(_QWORD **)(unk_6E4F698 + 184LL);
  if ( *(_DWORD *)(M_System_Net_Dns_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_Dns__GetHostAddresses)(a1, 0);
  v13 = (_DWORD *)v12;
  if ( v12 == 0 )
    goto LABEL_29;
  v14 = *(unsigned int *)(v12 + 24);
  if ( v14 != 1 )
  {
    if ( (int)v14 < 1 )
      return v10;
    for ( i = 4; i - 4 < (unsigned __int64)(unsigned int)v14; ++i )
    {
      v18 = *(_QWORD *)&v13[2 * i];
      if ( v18 != 0 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v18 + 360LL))(
                *(_QWORD *)&v13[2 * i],
                *(_QWORD *)(*(_QWORD *)v18 + 368LL));
        if ( v19 == 0 )
          goto LABEL_27;
        if ( (((__int64 (*)(void))System_String__Contains)() & 1) != 0 )
          return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 360LL))(
                   v18,
                   *(_QWORD *)(*(_QWORD *)v18 + 368LL));
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v10, 0) & 1) != 0 )
          v10 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v13 + 360LL))(
                  v13,
                  *(_QWORD *)(*(_QWORD *)v13 + 368LL));
      }
      LODWORD(v14) = v13[6];
      v20 = i - 3;
      if ( v20 >= (int)v14 )
        return v10;
    }
    v19 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_27:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
    goto LABEL_28;
  }
  v15 = *(_QWORD *)(v12 + 32);
  if ( v15 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 360LL))(
             v15,
             *(_QWORD *)(*(_QWORD *)v15 + 368LL));
LABEL_30:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  if ( v23 == 1 )
  {
    v24 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v25, **v24) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v24;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v26 = a10;
    *(&a9 + a10) = (__int64)*v24;
    a10 = v26 + 1;
    ((void (*)(void))__cxa_end_catch)();
    a10 = v26;
    return v10;
  }
  v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
  v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
  return Photon_Realtime_RegionPinger__RegionPingCoroutine(v28);
}


// ===== Photon.Realtime.RegionPinger :: protected internal IEnumerator RegionPingCoroutine()
// RVA 0x5668E94-0x5668F00
__int64 __fastcall Photon_Realtime_RegionPinger__RegionPingCoroutine(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F7EB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23_TypeInfo);
    unk_6E3F7EB = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== RegionPinger.<RegionPingCoroutine> :: public void .ctor(int <>1__state)
// RVA 0x5668F00-0x5668F28
__int64 __fastcall Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Realtime.RegionPinger :: private static void .cctor()
// RVA 0x5668F28-0x5668F80
double Photon_Realtime_RegionPinger___cctor()
{
  double result; // d0
  __int64 v1; // x8

  if ( (unk_6E3F7EE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionPinger_TypeInfo);
    unk_6E3F7EE = 1;
  }
  v1 = *(_QWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 184LL);
  *(_QWORD *)v1 = 0x32000000005LL;
  *(_DWORD *)(v1 + 8) = 4000;
  *(_QWORD *)&result = 0x32000000005LL;
  return result;
}


// ===== Photon.Realtime.RegionPinger :: private void <Start>b__20_0(object o)
// RVA 0x5668F80-0x5668F84
// attributes: thunk
__int64 __fastcall Photon_Realtime_RegionPinger___Start_b__20_0(__int64 a1)
{
  return Photon_Realtime_RegionPinger__RegionPingThreaded(a1);
}


// ===== RegionPinger.<RegionPingCoroutine> :: private void System.IDisposable.Dispose()
// RVA 0x5668F84-0x5668F88
void Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23__System_IDisposable_Dispose()
{
  ;
}


// ===== RegionPinger.<RegionPingCoroutine> :: private bool MoveNext()
// RVA 0x5668F88-0x566989C
int *__fastcall Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23__MoveNext(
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
  __int64 v12; // x20
  int v14; // w8
  __int64 v15; // x22
  int *result; // x0
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x21
  _QWORD *v20; // x20
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x21
  int v24; // w0
  __int64 v25; // x2
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x1
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x20
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x10
  __int64 v44; // x8
  int v45; // w9
  int v46; // w10
  int v47; // w8
  __int64 v48; // x20
  __int64 v49; // x20
  __int64 v50; // x0
  int v51; // w1
  __int64 v52; // x8
  __int64 v53; // x8
  _QWORD **v54; // x20
  __int64 v55; // x0
  int v56; // w23
  _QWORD *v57; // x20
  __int64 v58; // x21
  __int64 v59; // x0
  __int64 v60; // x20
  __int64 v61; // x0
  __int64 v62; // x0

  v12 = 115601408;
  if ( (unk_6E3F7EF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionPinger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSecondsRealtime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RegionPingCoroutine_ResolveHost___took___0_ms);
    unk_6E3F7EF = 1;
  }
  v14 = *(_DWORD *)(a1 + 16);
  v15 = *(_QWORD *)(a1 + 32);
  result = nullptr;
  a12 = 0;
  if ( v14 <= 2 )
  {
    if ( v14 == 0 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v15 != 0 )
      {
        v12 = *(_QWORD *)(v15 + 48);
        result = (int *)M_Photon_Realtime_RegionPinger_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
          result = (int *)((__int64 (*)(void))unk_2D83AB4)();
        if ( v12 != 0 )
        {
          v18 = M_System_Diagnostics_Stopwatch_TypeInfo;
          *(_DWORD *)(v12 + 40) = *(_DWORD *)(*(_QWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 184LL) + 8LL);
          *(_QWORD *)(a1 + 40) = 0;
          v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v18);
          ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch___ctor)(v19, 0);
          *(_QWORD *)(a1 + 48) = v19;
          v20 = (_QWORD *)(a1 + 48);
          v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v19);
          v22 = *(_QWORD *)(v15 + 48);
          if ( v22 != 0 )
          {
            v23 = *(_QWORD *)(v22 + 32);
            if ( v23 != 0 )
            {
              v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__LastIndexOf)(
                      *(_QWORD *)(v22 + 32),
                      58,
                      0);
              v25 = (unsigned int)v24;
              if ( v24 >= 2 )
                v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Substring_0)(
                        v23,
                        0,
                        (unsigned int)v24,
                        0);
              if ( *v20 != 0 )
              {
                ((void (__fastcall *)(_QWORD, _QWORD, __int64))System_Diagnostics_Stopwatch__Start)(*v20, 0, v25);
                if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                *(_QWORD *)(v15 + 56) = Photon_Realtime_RegionPinger__ResolveHost(
                                          v23,
                                          v26,
                                          v27,
                                          v28,
                                          v29,
                                          v30,
                                          v31,
                                          v32);
                ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 56);
                if ( *v20 != 0 )
                {
                  ((void (__fastcall *)(_QWORD, _QWORD))System_Diagnostics_Stopwatch__Stop)(*v20, 0);
                  if ( *v20 != 0 )
                  {
                    if ( ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                           *v20,
                           0) < 101 )
                      goto LABEL_31;
                    if ( *v20 != 0 )
                    {
                      a10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                              *v20,
                              0);
                      v33 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a10);
                      v34 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                              StringLiteral_RegionPingCoroutine_ResolveHost___took___0_ms,
                              v33,
                              0);
                      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v34, 0);
                      goto LABEL_31;
                    }
                    goto LABEL_81;
                  }
                  goto LABEL_80;
                }
                goto LABEL_79;
              }
              goto LABEL_78;
            }
            goto LABEL_77;
          }
          goto LABEL_76;
        }
      }
      goto LABEL_92;
    }
    if ( v14 == 1 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      while ( 1 )
      {
        result = *(int **)(a1 + 48);
        if ( result == nullptr )
          goto LABEL_92;
        ((void (__fastcall *)(int *, _QWORD))System_Diagnostics_Stopwatch__Reset)(result, 0);
        result = *(int **)(a1 + 48);
        if ( result == nullptr )
          goto LABEL_92;
        v36 = ((__int64 (__fastcall *)(int *, _QWORD))System_Diagnostics_Stopwatch__Start)(result, 0);
        if ( v15 != 0 )
        {
          v37 = *(_QWORD *)(v15 + 32);
          if ( v37 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 392LL))(
              v37,
              *(_QWORD *)(v15 + 56),
              *(_QWORD *)(*(_QWORD *)v37 + 400LL));
            goto LABEL_47;
          }
        }
        else
        {
          v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
        }
        v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_76:
        v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_77:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_78:
        ((void (*)(void))unk_2D83BE0)();
LABEL_79:
        ((void (*)(void))unk_2D83BE0)();
LABEL_80:
        ((void (*)(void))unk_2D83BE0)();
LABEL_81:
        v50 = ((__int64 (*)(void))unk_2D83BE0)();
        if ( v51 != 1 )
        {
          v61 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v50);
          v62 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v61);
          return (int *)Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23__System_Collections_Generic_IEnumerator_System_Object__get_Current(v62);
        }
        v54 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v50);
        v55 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v55, **v54) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v54;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v56 = a12;
        v57 = *v54;
        *(&a11 + a12) = (__int64)v57;
        a12 = v56 + 1;
        ((void (*)(void))__cxa_end_catch)();
        v58 = *(_QWORD *)(v15 + 48);
        v59 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_RegionPingCoroutine_ResolveHost_failed_for__0___Caught___1_);
        v60 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))System_String__Format_0)(v59, v58, v57, 0);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v60, 0);
        a12 = v56;
        *(_BYTE *)(v15 + 21) = 1;
LABEL_31:
        v12 = 0;
        *(_DWORD *)(v15 + 16) = 0;
LABEL_37:
        v35 = M_Photon_Realtime_RegionPinger_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v35 = M_Photon_Realtime_RegionPinger_TypeInfo;
        }
        if ( (int)v12 >= **(_DWORD **)(v35 + 184) )
          break;
        if ( *(_BYTE *)(v15 + 21) != 0 )
        {
          *(_QWORD *)(a1 + 24) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
          v17 = 1;
          result = &dword_0 + 1;
          goto LABEL_90;
        }
      }
      result = *(int **)(v15 + 32);
      *(_BYTE *)(v15 + 20) = 1;
      if ( result == nullptr )
        goto LABEL_92;
      (*(void (__fastcall **)(int *, _QWORD))(*(_QWORD *)result + 424LL))(
        result,
        *(_QWORD *)(*(_QWORD *)result + 432LL));
      result = *(int **)(v15 + 40);
      if ( result == nullptr )
        goto LABEL_92;
      if ( result[6] >= 2 && *(int *)(a1 + 44) >= 1 )
      {
        v12 = (unsigned int)((__int64 (*)(void))System_Linq_Enumerable__Min)();
        result = (int *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Linq_Enumerable__Max)(*(_QWORD *)(v15 + 40), 0);
        v52 = *(_QWORD *)(v15 + 48);
        if ( v52 != 0 )
        {
          *(_DWORD *)(v52 + 40) = ((int)v12 - (int)result + *(_DWORD *)(a1 + 40)) / *(_DWORD *)(a1 + 44);
          goto LABEL_88;
        }
        goto LABEL_92;
      }
LABEL_88:
      v53 = *(_QWORD *)(v15 + 24);
      if ( v53 == 0 )
        goto LABEL_92;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v53 + 24))(
        *(_QWORD *)(v53 + 64),
        *(_QWORD *)(v15 + 48),
        *(_QWORD *)(v53 + 40));
      *(_QWORD *)(a1 + 24) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
      result = &dword_0 + 1;
      v17 = 5;
      goto LABEL_90;
    }
    if ( v14 != 2 )
      return result;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v15 == 0 )
      goto LABEL_92;
LABEL_47:
    result = *(int **)(v15 + 32);
    if ( result == nullptr )
      goto LABEL_92;
    if ( ((*(__int64 (__fastcall **)(int *, _QWORD))(*(_QWORD *)result + 408LL))(
            result,
            *(_QWORD *)(*(_QWORD *)result + 416LL))
        & 1) == 0 )
    {
      result = *(int **)(a1 + 48);
      if ( result == nullptr )
        goto LABEL_92;
      v12 = ((__int64 (__fastcall *)(int *, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(result, 0);
      v38 = M_Photon_Realtime_RegionPinger_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Realtime_RegionPinger_TypeInfo);
        v38 = M_Photon_Realtime_RegionPinger_TypeInfo;
      }
      if ( v12 < *(int *)(*(_QWORD *)(v38 + 184) + 4LL) )
      {
        v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSecondsRealtime_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSecondsRealtime___ctor)(v39, 0, 0.01);
        *(_QWORD *)(a1 + 24) = v39;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v39);
        result = &dword_0 + 1;
        v17 = 2;
        goto LABEL_90;
      }
    }
    result = *(int **)(a1 + 48);
    if ( result == nullptr )
      goto LABEL_92;
    result = (int *)((__int64 (__fastcall *)(int *, _QWORD))System_Diagnostics_Stopwatch__Stop)(result, 0);
    v40 = *(_QWORD *)(v15 + 32);
    if ( v40 == 0 )
      goto LABEL_92;
    if ( *(_BYTE *)(v40 + 24) != 0 )
    {
      result = *(int **)(a1 + 48);
      if ( result == nullptr )
        goto LABEL_92;
      v12 = ((__int64 (__fastcall *)(int *, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(result, 0);
    }
    else
    {
      v41 = M_Photon_Realtime_RegionPinger_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v41 = M_Photon_Realtime_RegionPinger_TypeInfo;
      }
      v12 = *(unsigned int *)(*(_QWORD *)(v41 + 184) + 4LL);
    }
    result = *(int **)(v15 + 40);
    if ( result == nullptr )
      goto LABEL_92;
    v42 = *((_QWORD *)result + 2);
    ++result[7];
    if ( v42 == 0 )
      goto LABEL_92;
    v43 = result[6];
    if ( (unsigned int)v43 >= *(_DWORD *)(v42 + 24) )
    {
      result = (int *)((__int64 (*)(void))System_Collections_Generic_List_int___AddWithResize)();
    }
    else
    {
      result[6] = v43 + 1;
      *(_DWORD *)(v42 + 4 * v43 + 32) = v12;
    }
    v44 = *(_QWORD *)(v15 + 48);
    v45 = *(_DWORD *)(a1 + 40) + v12;
    v46 = *(_DWORD *)(a1 + 44) + 1;
    *(_DWORD *)(a1 + 40) = v45;
    *(_DWORD *)(a1 + 44) = v46;
    if ( v44 == 0 )
    {
LABEL_92:
      ((void (__fastcall *)(int *))unk_2D83BE0)(result);
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *(_QWORD *)v12;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    *(_DWORD *)(a1 + 56) = 4;
    *(_DWORD *)(v44 + 40) = v45 / v46;
LABEL_69:
    result = *(int **)(v15 + 32);
    if ( result == nullptr )
      goto LABEL_92;
    if ( ((*(__int64 (__fastcall **)(int *, _QWORD))(*(_QWORD *)result + 408LL))(
            result,
            *(_QWORD *)(*(_QWORD *)result + 416LL))
        & 1) != 0
      || (v47 = *(_DWORD *)(a1 + 56)) <= 0 )
    {
      v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v49, 0, 0.1);
      *(_QWORD *)(a1 + 24) = v49;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v49);
      result = &dword_0 + 1;
      v17 = 4;
    }
    else
    {
      *(_DWORD *)(a1 + 56) = v47 - 1;
      v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v48, 0, 0.1);
      *(_QWORD *)(a1 + 24) = v48;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v48);
      result = &dword_0 + 1;
      v17 = 3;
    }
    goto LABEL_90;
  }
  switch ( v14 )
  {
    case 3:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v15 == 0 )
        goto LABEL_92;
      goto LABEL_69;
    case 4:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v15 != 0 )
      {
        v12 = (unsigned int)(*(_DWORD *)(v15 + 16) + 1);
        *(_DWORD *)(v15 + 16) = v12;
        goto LABEL_37;
      }
      goto LABEL_92;
    case 5:
      v17 = -1;
LABEL_90:
      *(_DWORD *)(a1 + 16) = v17;
      break;
    default:
      break;
  }
  return result;
}


// ===== RegionPinger.<RegionPingCoroutine> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x566989C-0x56698A4
__int64 __fastcall Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RegionPinger.<RegionPingCoroutine> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56698A4-0x56698DC
__int64 Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23__System_Collections_IEnumerator_get_Current(v3);
}


// ===== RegionPinger.<RegionPingCoroutine> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x56698DC-0x56698E4
__int64 __fastcall Photon_Realtime_RegionPinger__RegionPingCoroutine_d__23__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


