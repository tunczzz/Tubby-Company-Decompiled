// ===== GrahamVR.Networking.GrahamVRAntennaColour :: private static bool InHue(string id, float h)
// RVA 0x30C8388-0x30C84F8
__int64 __fastcall GrahamVR_Networking_GrahamVRAntennaColour__InHue(__int64 a1, float a2)
{
  float v4; // s0
  char v5; // w8

  if ( (unk_6E351E0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Dipsy);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LaaLaa);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TinkyWinky);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Po);
    unk_6E351E0 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_TinkyWinky, 0)
      & 1) == 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Dipsy, 0) & 1) != 0 )
    {
      if ( a2 >= 0.2 )
      {
        v4 = 0.46;
        goto LABEL_9;
      }
    }
    else
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_LaaLaa, 0)
          & 1) == 0 )
      {
        v5 = (a2 > 0.955)
           | (a2 < 0.045)
           | ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Po, 0) ^ 1;
        return v5 & 1;
      }
      if ( a2 >= 0.11 )
      {
        v5 = a2 < 0.2;
        return v5 & 1;
      }
    }
LABEL_12:
    v5 = 0;
    return v5 & 1;
  }
  if ( a2 < 0.69 )
    goto LABEL_12;
  v4 = 0.9;
LABEL_9:
  v5 = a2 <= v4;
  return v5 & 1;
}


// ===== GrahamVR.Networking.GrahamVRAntennaColour :: public static bool IsAntenna(string id)
// RVA 0x30C84F8-0x30C85CC
__int64 __fastcall GrahamVR_Networking_GrahamVRAntennaColour__IsAntenna(__int64 a1)
{
  if ( (unk_6E351E1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Dipsy);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LaaLaa);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TinkyWinky);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Po);
    unk_6E351E1 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_TinkyWinky, 0)
      & 1) == 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Dipsy, 0) & 1) == 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_LaaLaa, 0) & 1) == 0 )
  {
    JUMPOUT(0x5059A24);
  }
  return 1;
}


// ===== GrahamVR.Networking.GrahamVRAntennaColour :: public static string Needs(string id)
// RVA 0x30C85CC-0x30C8700
__int64 __fastcall GrahamVR_Networking_GrahamVRAntennaColour__Needs(__int64 a1)
{
  void *v2; // x8

  if ( (unk_6E351E2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Dipsy);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LaaLaa);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_green);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_red);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TinkyWinky);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_purple);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Po);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_yellow);
    unk_6E351E2 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_TinkyWinky, 0)
      & 1) != 0 )
  {
    v2 = &StringLiteral_purple;
    return *(_QWORD *)v2;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Dipsy, 0) & 1) != 0 )
  {
    v2 = &StringLiteral_green;
    return *(_QWORD *)v2;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_LaaLaa, 0) & 1) != 0 )
  {
    v2 = &StringLiteral_yellow;
    return *(_QWORD *)v2;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Po, 0) & 1) != 0 )
    return StringLiteral_red;
  else
    return 0;
}


// ===== GrahamVR.Networking.GrahamVRAntennaColour :: public static bool Fits(string id, Color fur)
// RVA 0x30C8700-0x30C87B0
__int64 __fastcall GrahamVR_Networking_GrahamVRAntennaColour__Fits(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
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
  char v19; // w0

  a14 = 0;
  HIDWORD(a13) = 0;
  if ( (GrahamVR_Networking_GrahamVRAntennaColour__IsAntenna(a1) & 1) != 0 )
  {
    ((void (__fastcall *)(char *, __int64 *, char *, _QWORD, float, float, float, float))UnityEngine_Color__RGBToHSV)(
      (char *)&a14 + 4,
      &a14,
      (char *)&a13 + 4,
      0,
      a2,
      a3,
      a4,
      a5);
    v19 = 0;
    if ( *(float *)&a14 >= 0.3 && *((float *)&a13 + 1) >= 0.2 )
      v19 = GrahamVR_Networking_GrahamVRAntennaColour__InHue(a1, *((float *)&a14 + 1));
  }
  else
  {
    v19 = 1;
  }
  return v19 & 1;
}


// ===== GrahamVR.Networking.GrahamVRAntennaColour :: public static bool PlainFur(string skin)
// RVA 0x30C87B0-0x30C881C
__int64 __fastcall GrahamVR_Networking_GrahamVRAntennaColour__PlainFur(__int64 a1)
{
  if ( (unk_6E351E3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Graham);
    unk_6E351E3 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) == 0 )
    JUMPOUT(0x5059A24);
  return 1;
}


// ===== GrahamVR.Networking.GrahamVRAntennaColour :: public static bool Fits(string id, Color fur, string skin)
// RVA 0x30C881C-0x30C88A0
__int64 __fastcall GrahamVR_Networking_GrahamVRAntennaColour__Fits_0(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7

  if ( (GrahamVR_Networking_GrahamVRAntennaColour__IsAntenna(a1) & 1) == 0 )
    return 1;
  if ( (GrahamVR_Networking_GrahamVRAntennaColour__PlainFur(a2) & 1) != 0 )
    return GrahamVR_Networking_GrahamVRAntennaColour__Fits(
             a1,
             a3,
             a4,
             a5,
             a6,
             v20,
             v21,
             v22,
             v23,
             v24,
             v25,
             v26,
             a13,
             a14);
  return 0;
}


// ===== GrahamVR.Networking.GrahamVRAntennaColour :: public static string Problem(string id, Color fur, string skin)
// RVA 0x30C88A0-0x30C89AC
__int64 __fastcall GrahamVR_Networking_GrahamVRAntennaColour__Problem(__int64 a1, __int64 a2)
{
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E351E4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TAKE_OFF_YOUR_SKIN);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_NEEDS_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__FUR);
    unk_6E351E4 = 1;
  }
  if ( (GrahamVR_Networking_GrahamVRAntennaColour__IsAntenna(a1) & 1) == 0 )
    return 0;
  if ( (GrahamVR_Networking_GrahamVRAntennaColour__PlainFur(a2) & 1) == 0 )
    return StringLiteral_TAKE_OFF_YOUR_SKIN;
  if ( (GrahamVR_Networking_GrahamVRAntennaColour__Fits(a1, v4, v5, v6, v7, v8, v9, v10) & 1) != 0 )
    return 0;
  v12 = GrahamVR_Networking_GrahamVRAntennaColour__Needs(a1);
  if ( v12 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_String__ToUpper)(v12, 0);
    JUMPOUT(0x5067C2C);
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRAntennaColour__FitsMine(v13);
}


// ===== GrahamVR.Networking.GrahamVRAntennaColour :: public static bool FitsMine(string id)
// RVA 0x30C89AC-0x30C8AAC
__int64 __fastcall GrahamVR_Networking_GrahamVRAntennaColour__FitsMine(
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
  __int64 v12; // x20
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v20; // x8
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x1

  if ( (unk_6E351E5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351E5 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v11 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
    return 1;
  if ( v12 != 0 )
  {
    v20 = *(_QWORD *)(v12 + 80);
    if ( v20 != 0 )
      v21 = *(_QWORD *)(v20 + 64);
    else
      v21 = 0;
    return GrahamVR_Networking_GrahamVRAntennaColour__Fits_0(
             a1,
             v21,
             *(float *)(v12 + 64),
             *(float *)(v12 + 68),
             *(float *)(v12 + 72),
             *(float *)(v12 + 76),
             v13,
             v14,
             v15,
             v16,
             v17,
             v18,
             a9,
             a10);
  }
  else
  {
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRAntennaColour__MyProblem(v22, v23);
  }
}


// ===== GrahamVR.Networking.GrahamVRAntennaColour :: public static string MyProblem(string id)
// RVA 0x30C8AAC-0x30C8BAC
__int64 __fastcall GrahamVR_Networking_GrahamVRAntennaColour__MyProblem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v5; // x8
  __int64 v6; // x1
  __int64 v7; // x0

  if ( (unk_6E351E6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351E6 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    return 0;
  if ( v3 != 0 )
  {
    v5 = *(_QWORD *)(v3 + 80);
    if ( v5 != 0 )
      v6 = *(_QWORD *)(v5 + 64);
    else
      v6 = 0;
    return GrahamVR_Networking_GrahamVRAntennaColour__Problem(a1, v6);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRArmHolster__get_Held(v7);
  }
}


