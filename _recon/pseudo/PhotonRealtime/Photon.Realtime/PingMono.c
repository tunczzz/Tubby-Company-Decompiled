// ===== Photon.Realtime.PingMono :: public override bool StartPing(string ip)
// RVA 0x5665530-0x56657A4
__int64 __fastcall Photon_Realtime_PingMono__StartPing(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 *v5; // x19
  __int64 v6; // x22
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v12; // x0
  int v13; // w1
  _QWORD **v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E3F7CE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Sockets_Socket_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    unk_6E3F7CE = 1;
  }
  v4 = Photon_Realtime_PhotonPing__Init(a1);
  v5 = (__int64 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) != 0 )
  {
LABEL_11:
    v7 = *(_QWORD *)(a1 + 32);
    if ( v7 != 0 )
    {
      if ( *(_DWORD *)(v7 + 24) != 0 )
      {
        *(_BYTE *)(v7 + *(_DWORD *)(v7 + 24) - 1 + 32) = *(_BYTE *)(a1 + 40);
        v8 = *(_QWORD *)(a1 + 48);
        if ( v8 != 0 )
        {
          v9 = ((__int64 (*)(void))System_Net_Sockets_Socket__Send)();
          v10 = *(_QWORD *)(a1 + 32);
          if ( v10 != 0 )
          {
            if ( *(_DWORD *)(v10 + 24) != 0 )
            {
              *(_BYTE *)(v10 + *(_DWORD *)(v10 + 24) - 1 + 32) = *(_BYTE *)(a1 + 40) + 1;
              return 0;
            }
            goto LABEL_21;
          }
LABEL_20:
          v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
LABEL_21:
          v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
          goto LABEL_22;
        }
LABEL_19:
        v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
        goto LABEL_20;
      }
    }
    else
    {
      v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    }
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
    goto LABEL_19;
  }
  if ( a2 == 0 )
  {
LABEL_22:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v4);
LABEL_23:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_24;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(a2, StringLiteral___44, 0) & 1) != 0 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Net_Sockets_Socket_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Net_Sockets_Socket___ctor)(v6, 2, 2, 17, 0);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Net_Sockets_Socket_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Net_Sockets_Socket___ctor)(
      v6,
      23,
      2,
      17,
      0);
  }
  *v5 = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v6);
  if ( *v5 == 0 )
    goto LABEL_23;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Net_Sockets_Socket__set_ReceiveTimeout)(*v5, 5000, 0);
  if ( *v5 != 0 )
  {
    v4 = ((__int64 (*)(void))System_Net_Sockets_Socket__Connect_1)();
    goto LABEL_11;
  }
LABEL_24:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v13 == 1 )
  {
    v14 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v12);
    v15 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v15, **v14) & 1) != 0 )
    {
      v14 = (_QWORD **)*v14;
      ((void (*)(void))__cxa_end_catch)();
      *v5 = 0;
      ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(v5, 0);
      ((void (__fastcall *)(_QWORD **))unk_2D83BD8)(v14);
    }
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v14;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v12);
  v17 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v16);
  return Photon_Realtime_PingMono__Done(v17);
}


// ===== Photon.Realtime.PingMono :: public override bool Done()
// RVA 0x56657A4-0x56659C8
__int64 __fastcall Photon_Realtime_PingMono__Done(__int64 a1)
{
  _QWORD **v1; // x21
  __int64 v4; // x0
  __int64 *v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  char v8; // w8
  __int64 v9; // x0
  __int64 v10; // x0
  int v11; // w1
  __int64 v12; // x0
  __int64 *v13; // x19
  __int64 v14; // x20
  __int64 v15; // t1
  __int64 v16; // x22
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3F7CF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ReplyMatch_is_false__);
    unk_6E3F7CF = 1;
  }
  if ( *(_BYTE *)(a1 + 25) != 0 )
    return 1;
  v5 = (__int64 *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 == 0 )
    return 1;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Net_Sockets_Socket__Poll)(v4, 0, 0, 0) & 1) == 0 )
    return 0;
  if ( *(_QWORD *)(a1 + 48) == 0 )
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_17;
  }
  v6 = ((__int64 (*)(void))System_Net_Sockets_Socket__Receive)();
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 == 0 )
    goto LABEL_25;
  if ( *(_DWORD *)(v7 + 24) == 0 )
  {
LABEL_17:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
    if ( v11 != 1 )
    {
      v20 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v10);
      v21 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v20);
      return Photon_Realtime_PingMono__Dispose(v21);
    }
    v1 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v10);
    v12 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v12, **v1) & 1) == 0 )
    {
LABEL_26:
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v1;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v1 = (_QWORD **)*v1;
    ((void (*)(void))__cxa_end_catch)();
    v6 = *v5;
    if ( *v5 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Net_Sockets_Socket__Close)(v6, 0);
      *v5 = 0;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 48, 0);
    }
    if ( v1 != nullptr )
    {
      v15 = *(_QWORD *)(a1 + 16);
      v13 = (__int64 *)(a1 + 16);
      v14 = v15;
      v16 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))System_Exception__GetType)(v1, 0);
      v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__Exception_of_socket__);
      if ( v16 != 0 )
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 360LL))(
                v16,
                *(_QWORD *)(*(_QWORD *)v16 + 368LL));
      v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___30);
      v19 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
              v14,
              v17,
              v16,
              v18,
              0);
      *v13 = v19;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v13, v19);
      return 1;
    }
LABEL_25:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v6);
    goto LABEL_26;
  }
  if ( *(unsigned __int8 *)(v7 + *(_DWORD *)(v7 + 24) - 1 + 32) == *(unsigned __int8 *)(a1 + 40)
    && (_DWORD)v6 == *(_DWORD *)(a1 + 28) )
  {
    v8 = 1;
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
           *(_QWORD *)(a1 + 16),
           StringLiteral__ReplyMatch_is_false__,
           0);
    *(_QWORD *)(a1 + 16) = v9;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v9);
    v8 = 0;
  }
  *(_BYTE *)(a1 + 24) = v8;
  *(_BYTE *)(a1 + 25) = 1;
  return 1;
}


// ===== Photon.Realtime.PingMono :: public override void Dispose()
// RVA 0x56659C8-0x5665A78
__int64 __fastcall Photon_Realtime_PingMono__Dispose(__int64 a1)
{
  __int64 result; // x0
  _QWORD *v2; // x19

  v2 = (_QWORD *)(a1 + 48);
  result = *(_QWORD *)(a1 + 48);
  if ( result != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Net_Sockets_Socket__Close)(result, 0);
    *v2 = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Photon.Realtime.PingMono :: public void .ctor()
// RVA 0x5665A78-0x5665ACC
void __fastcall Photon_Realtime_PingMono___ctor(__int64 a1)
{
  if ( (unk_6E3F7D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_PhotonPing_TypeInfo);
    unk_6E3F7D0 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Realtime_PhotonPing_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Realtime_PhotonPing___ctor(a1);
}


