// ===== Photon.Realtime.CustomTypesUnity :: internal static void Register()
// RVA 0x5652524-0x56527B0
__int64 Photon_Realtime_CustomTypesUnity__Register()
{
  __int64 v0; // x19
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x19
  __int64 v8; // x20
  __int64 v9; // x21

  if ( (unk_6E3F739 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Realtime_CustomTypesUnity_DeserializeQuaternion__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Realtime_CustomTypesUnity_DeserializeVector2__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Realtime_CustomTypesUnity_DeserializeVector3__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Realtime_CustomTypesUnity_SerializeQuaternion__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Realtime_CustomTypesUnity_SerializeVector2__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Realtime_CustomTypesUnity_SerializeVector3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_DeserializeStreamMethod_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SerializeStreamMethod_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_var);
    unk_6E3F739 = 1;
  }
  v0 = M_UnityEngine_Vector2_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v0, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_SerializeStreamMethod_TypeInfo);
  ExitGames_Client_Photon_SerializeStreamMethod___ctor(
    v2,
    0,
    M_Method_Photon_Realtime_CustomTypesUnity_SerializeVector2__);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_DeserializeStreamMethod_TypeInfo);
  ExitGames_Client_Photon_DeserializeStreamMethod___ctor(
    v3,
    0,
    M_Method_Photon_Realtime_CustomTypesUnity_DeserializeVector2__);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_PhotonPeer__RegisterType_0(v1, 0x57u, v2, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector3_var, 0);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_SerializeStreamMethod_TypeInfo);
  ExitGames_Client_Photon_SerializeStreamMethod___ctor(
    v5,
    0,
    M_Method_Photon_Realtime_CustomTypesUnity_SerializeVector3__);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_DeserializeStreamMethod_TypeInfo);
  ExitGames_Client_Photon_DeserializeStreamMethod___ctor(
    v6,
    0,
    M_Method_Photon_Realtime_CustomTypesUnity_DeserializeVector3__);
  ExitGames_Client_Photon_PhotonPeer__RegisterType_0(v4, 0x56u, v5, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Quaternion_var, 0);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_SerializeStreamMethod_TypeInfo);
  ExitGames_Client_Photon_SerializeStreamMethod___ctor(
    v8,
    0,
    M_Method_Photon_Realtime_CustomTypesUnity_SerializeQuaternion__);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_DeserializeStreamMethod_TypeInfo);
  ExitGames_Client_Photon_DeserializeStreamMethod___ctor(
    v9,
    0,
    M_Method_Photon_Realtime_CustomTypesUnity_DeserializeQuaternion__);
  return ExitGames_Client_Photon_PhotonPeer__RegisterType_0(v7, 0x51u, v8, v9);
}


// ===== Photon.Realtime.CustomTypesUnity :: private static short SerializeVector3(StreamBuffer outStream, object customobject)
// RVA 0x56527B0-0x56529C8
__int64 __fastcall Photon_Realtime_CustomTypesUnity__SerializeVector3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  int v17; // w9
  __int64 *v18; // x8
  __int64 v19; // x0
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  __int64 *i; // x8
  __int64 v40; // x0
  __int64 v41; // x19
  int v42; // w1
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (unk_6E3F73A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_CustomTypesUnity_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3F73A = 1;
  }
  HIDWORD(a14) = 0;
  a12 = 0;
  LOBYTE(a14) = 0;
  if ( a2 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  else if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
  {
    ((void (__fastcall *)(__int64))unk_2D83AC0)(a2);
    v16 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    v17 = *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL);
    HIDWORD(a14) = 0;
    if ( v17 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    }
    v18 = *(__int64 **)(v16 + 184);
    LOBYTE(a14) = 0;
    a9 = 0;
    a10 = &a14;
    v19 = *v18;
    a11 = &a12;
    a12 = v19;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v25 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v25 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    }
    v26 = **(_QWORD **)(v25 + 184);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ExitGames_Client_Photon_Protocol__Serialize_2(v26, (__int64)&a14 + 4, 0, v20, v21, v22, v23, v24);
    ExitGames_Client_Photon_Protocol__Serialize_2(v26, (__int64)&a14 + 4, 0, v27, v28, v29, v30, v31);
    v37 = ExitGames_Client_Photon_Protocol__Serialize_2(v26, (__int64)&a14 + 4, 0, v32, v33, v34, v35, v36);
    if ( a1 == 0 )
      goto LABEL_20;
    ExitGames_Client_Photon_StreamBuffer__Write(a1, v26, 0, 0xCu);
    a1 = 0;
    for ( i = &a14; ; i = a10 )
    {
      if ( *(_BYTE *)i != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
      if ( a1 == 0 )
        return 12;
LABEL_19:
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_20:
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
      v41 = v40;
      if ( v42 != 1 )
        break;
      a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
      a9 = a1;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
    v43 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v41);
    v44 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v43);
    return Photon_Realtime_CustomTypesUnity__DeserializeVector3(v44);
  }
  ((void (__fastcall *)(__int64))unk_2D83F60)(a2);
  goto LABEL_19;
}


// ===== Photon.Realtime.CustomTypesUnity :: private static object DeserializeVector3(StreamBuffer inStream, short length)
// RVA 0x56529C8-0x5652C08
__int64 __fastcall Photon_Realtime_CustomTypesUnity__DeserializeVector3(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        int a16)
{
  __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x0
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x19
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x19
  _BYTE *i; // x8
  __int64 v36; // x0
  __int64 v38; // x0
  __int64 v39; // x19
  int v40; // w1
  __int64 v41; // x0
  __int64 v42; // x0

  if ( (unk_6E3F73B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_CustomTypesUnity_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3F73B = 1;
  }
  a16 = 0;
  a14 = 0;
  a15 = 0;
  BYTE4(a13) = 0;
  LODWORD(a13) = 0;
  if ( a2 == 12 )
  {
    v18 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    }
    v19 = *(__int64 **)(v18 + 184);
    BYTE4(a13) = 0;
    v20 = *v19;
    a10 = 0;
    a11 = (char *)&a13 + 4;
    a12 = &a14;
    a14 = v20;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( a1 == 0 )
      goto LABEL_19;
    ExitGames_Client_Photon_StreamBuffer__Read(
      a1,
      **(_QWORD **)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL),
      0,
      12);
    LODWORD(a13) = 0;
    v25 = **(_QWORD **)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_Protocol__Deserialize_2((__int64)&a15, v25, (__int64)&a13, 0, v21, v22, v23, v24);
    ExitGames_Client_Photon_Protocol__Deserialize_2(
      (__int64)&a15 + 4,
      **(_QWORD **)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL),
      (__int64)&a13,
      0,
      v26,
      v27,
      v28,
      v29);
    ExitGames_Client_Photon_Protocol__Deserialize_2(
      (__int64)&a16,
      **(_QWORD **)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL),
      (__int64)&a13,
      0,
      v30,
      v31,
      v32,
      v33);
    v34 = 0;
    for ( i = (char *)&a13 + 4; ; i = a11 )
    {
      if ( *i != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      if ( v34 == 0 )
      {
        v36 = M_UnityEngine_Vector3_TypeInfo;
        a10 = a15;
        LODWORD(a11) = a16;
        return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v36, &a10);
      }
      ((void (__fastcall *)(__int64))unk_2D83BD8)(v34);
LABEL_19:
      v38 = ((__int64 (*)(void))unk_2D83BE0)();
      v39 = v38;
      if ( v40 != 1 )
        break;
      v34 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
      a10 = v34;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
    v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
    v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
    return Photon_Realtime_CustomTypesUnity__SerializeVector2(v42);
  }
  else
  {
    v36 = M_UnityEngine_Vector3_TypeInfo;
    LODWORD(a11) = 0;
    a10 = 0;
    return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v36, &a10);
  }
}


// ===== Photon.Realtime.CustomTypesUnity :: private static short SerializeVector2(StreamBuffer outStream, object customobject)
// RVA 0x5652C08-0x5652E00
__int64 __fastcall Photon_Realtime_CustomTypesUnity__SerializeVector2(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v25; // x9
  __int64 v26; // x20
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0
  _BYTE *i; // x8
  __int64 v35; // x0
  __int64 v36; // x19
  int v37; // w1
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (unk_6E3F73C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_CustomTypesUnity_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    unk_6E3F73C = 1;
  }
  a14 = 0;
  BYTE4(a13) = 0;
  LODWORD(a13) = 0;
  if ( a2 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  else if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 64LL) )
  {
    ((void (__fastcall *)(__int64))unk_2D83AC0)(a2);
    v16 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    }
    v17 = *(_QWORD *)(v16 + 184);
    BYTE4(a13) = 0;
    a10 = 0;
    a11 = (char *)&a13 + 4;
    v18 = *(_QWORD *)(v17 + 8);
    a12 = &a14;
    a14 = v18;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v24 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v24 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    }
    v25 = *(_QWORD *)(v24 + 184);
    LODWORD(a13) = 0;
    v26 = *(_QWORD *)(v25 + 8);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ExitGames_Client_Photon_Protocol__Serialize_2(v26, (__int64)&a13, 0, v19, v20, v21, v22, v23);
    v32 = ExitGames_Client_Photon_Protocol__Serialize_2(v26, (__int64)&a13, 0, v27, v28, v29, v30, v31);
    if ( a1 == 0 )
      goto LABEL_20;
    ExitGames_Client_Photon_StreamBuffer__Write(a1, v26, 0, 8u);
    a1 = 0;
    for ( i = (char *)&a13 + 4; ; i = a11 )
    {
      if ( *i != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      if ( a1 == 0 )
        return 8;
LABEL_19:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_20:
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
      v36 = v35;
      if ( v37 != 1 )
        break;
      a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
      a10 = a1;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
    v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v36);
    v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
    return Photon_Realtime_CustomTypesUnity__DeserializeVector2(v39);
  }
  ((void (__fastcall *)(__int64))unk_2D83F60)(a2);
  goto LABEL_19;
}


// ===== Photon.Realtime.CustomTypesUnity :: private static object DeserializeVector2(StreamBuffer inStream, short length)
// RVA 0x5652E00-0x565300C
__int64 __fastcall Photon_Realtime_CustomTypesUnity__DeserializeVector2(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x19
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x19
  _BYTE *i; // x8
  __int64 v30; // x0
  __int64 v32; // x0
  __int64 v33; // x19
  int v34; // w1
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E3F73D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_CustomTypesUnity_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    unk_6E3F73D = 1;
  }
  a13 = 0;
  a14 = 0;
  BYTE4(a12) = 0;
  LODWORD(a12) = 0;
  if ( a2 == 8 )
  {
    v16 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    }
    v17 = *(_QWORD *)(v16 + 184);
    BYTE4(a12) = 0;
    v18 = *(_QWORD *)(v17 + 8);
    a9 = 0;
    a10 = (char *)&a12 + 4;
    a11 = &a13;
    a13 = v18;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( a1 == 0 )
      goto LABEL_19;
    ExitGames_Client_Photon_StreamBuffer__Read(
      a1,
      *(_QWORD *)(*(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL) + 8LL),
      0,
      8);
    LODWORD(a12) = 0;
    v23 = *(_QWORD *)(*(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL) + 8LL);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_Protocol__Deserialize_2((__int64)&a14, v23, (__int64)&a12, 0, v19, v20, v21, v22);
    ExitGames_Client_Photon_Protocol__Deserialize_2(
      (__int64)&a14 + 4,
      *(_QWORD *)(*(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL) + 8LL),
      (__int64)&a12,
      0,
      v24,
      v25,
      v26,
      v27);
    v28 = 0;
    for ( i = (char *)&a12 + 4; ; i = a10 )
    {
      if ( *i != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
      if ( v28 == 0 )
      {
        v30 = M_UnityEngine_Vector2_TypeInfo;
        a9 = a14;
        return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v30, &a9);
      }
      ((void (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_19:
      v32 = ((__int64 (*)(void))unk_2D83BE0)();
      v33 = v32;
      if ( v34 != 1 )
        break;
      v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v32);
      a9 = v28;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
    v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v33);
    v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
    return Photon_Realtime_CustomTypesUnity__SerializeQuaternion(v36);
  }
  else
  {
    v30 = M_UnityEngine_Vector2_TypeInfo;
    a9 = 0;
    return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v30, &a9);
  }
}


// ===== Photon.Realtime.CustomTypesUnity :: private static short SerializeQuaternion(StreamBuffer outStream, object customobject)
// RVA 0x565300C-0x5653240
__int64 __fastcall Photon_Realtime_CustomTypesUnity__SerializeQuaternion(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v25; // x9
  __int64 v26; // x20
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x0
  _BYTE *i; // x8
  __int64 v45; // x0
  __int64 v46; // x19
  int v47; // w1
  __int64 v48; // x0
  __int64 v49; // x0

  if ( (unk_6E3F73E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_CustomTypesUnity_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E3F73E = 1;
  }
  a14 = 0;
  BYTE4(a13) = 0;
  LODWORD(a13) = 0;
  if ( a2 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  else if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
  {
    ((void (__fastcall *)(__int64))unk_2D83AC0)(a2);
    v16 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    }
    v17 = *(_QWORD *)(v16 + 184);
    BYTE4(a13) = 0;
    a10 = 0;
    a11 = (char *)&a13 + 4;
    v18 = *(_QWORD *)(v17 + 16);
    a12 = &a14;
    a14 = v18;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v24 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v24 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    }
    v25 = *(_QWORD *)(v24 + 184);
    LODWORD(a13) = 0;
    v26 = *(_QWORD *)(v25 + 16);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ExitGames_Client_Photon_Protocol__Serialize_2(v26, (__int64)&a13, 0, v19, v20, v21, v22, v23);
    ExitGames_Client_Photon_Protocol__Serialize_2(v26, (__int64)&a13, 0, v27, v28, v29, v30, v31);
    ExitGames_Client_Photon_Protocol__Serialize_2(v26, (__int64)&a13, 0, v32, v33, v34, v35, v36);
    v42 = ExitGames_Client_Photon_Protocol__Serialize_2(v26, (__int64)&a13, 0, v37, v38, v39, v40, v41);
    if ( a1 == 0 )
      goto LABEL_20;
    ExitGames_Client_Photon_StreamBuffer__Write(a1, v26, 0, 0x10u);
    a1 = 0;
    for ( i = (char *)&a13 + 4; ; i = a11 )
    {
      if ( *i != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      if ( a1 == 0 )
        return 16;
LABEL_19:
      v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_20:
      v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
      v46 = v45;
      if ( v47 != 1 )
        break;
      a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v45);
      a10 = a1;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
    v48 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v46);
    v49 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v48);
    return Photon_Realtime_CustomTypesUnity__DeserializeQuaternion(v49);
  }
  ((void (__fastcall *)(__int64))unk_2D83F60)(a2);
  goto LABEL_19;
}


// ===== Photon.Realtime.CustomTypesUnity :: private static object DeserializeQuaternion(StreamBuffer inStream, short length)
// RVA 0x5653240-0x56534C4
__int64 __fastcall Photon_Realtime_CustomTypesUnity__DeserializeQuaternion(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 *a10,
        __int64 a11,
        __int128 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x19
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x19
  _BYTE *i; // x8
  __int128 v39; // q0
  __int64 v41; // x0
  __int64 v42; // x19
  int v43; // w1
  __int64 v44; // x0
  __int64 v45; // x0

  if ( (unk_6E3F73F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_CustomTypesUnity_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E3F73F = 1;
  }
  a12 = 0u;
  a14 = 0;
  BYTE4(a11) = 0;
  LODWORD(a11) = 0;
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v16 = M_UnityEngine_Quaternion_TypeInfo;
  a12 = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  if ( a2 == 16 )
  {
    v17 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_Photon_Realtime_CustomTypesUnity_TypeInfo;
    }
    v18 = *(_QWORD *)(v17 + 184);
    BYTE4(a11) = 0;
    *(_QWORD *)&a9 = 0;
    *((_QWORD *)&a9 + 1) = (char *)&a11 + 4;
    v19 = *(_QWORD *)(v18 + 16);
    a10 = &a14;
    a14 = v19;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( a1 == 0 )
      goto LABEL_21;
    ExitGames_Client_Photon_StreamBuffer__Read(
      a1,
      *(_QWORD *)(*(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL) + 16LL),
      0,
      16);
    LODWORD(a11) = 0;
    v24 = *(_QWORD *)(*(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL) + 16LL);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_Protocol__Deserialize_2(
      (unsigned __int64)&a12 | 0xC,
      v24,
      (__int64)&a11,
      0,
      v20,
      v21,
      v22,
      v23);
    ExitGames_Client_Photon_Protocol__Deserialize_2(
      (__int64)&a12,
      *(_QWORD *)(*(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL) + 16LL),
      (__int64)&a11,
      0,
      v25,
      v26,
      v27,
      v28);
    ExitGames_Client_Photon_Protocol__Deserialize_2(
      (__int64)&a12 + 4,
      *(_QWORD *)(*(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL) + 16LL),
      (__int64)&a11,
      0,
      v29,
      v30,
      v31,
      v32);
    ExitGames_Client_Photon_Protocol__Deserialize_2(
      (__int64)&a12 + 8,
      *(_QWORD *)(*(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL) + 16LL),
      (__int64)&a11,
      0,
      v33,
      v34,
      v35,
      v36);
    v37 = 0;
    for ( i = (char *)&a11 + 4; ; i = *((_BYTE **)&a9 + 1) )
    {
      if ( *i != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a10, 0);
      if ( v37 == 0 )
      {
        v39 = a12;
        v16 = M_UnityEngine_Quaternion_TypeInfo;
        goto LABEL_19;
      }
      ((void (__fastcall *)(__int64))unk_2D83BD8)(v37);
LABEL_21:
      v41 = ((__int64 (*)(void))unk_2D83BE0)();
      v42 = v41;
      if ( v43 != 1 )
        break;
      v37 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v41);
      *(_QWORD *)&a9 = v37;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int128 *))unk_2972FFC)(&a9);
    v44 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v42);
    v45 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v44);
    return Photon_Realtime_CustomTypesUnity___cctor(v45);
  }
  else
  {
    v39 = a12;
LABEL_19:
    a9 = v39;
    return ((__int64 (__fastcall *)(__int64, __int128 *))unk_2D83ABC)(v16, &a9);
  }
}


// ===== Photon.Realtime.CustomTypesUnity :: private static void .cctor()
// RVA 0x56534C4-0x5653580
void Photon_Realtime_CustomTypesUnity___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x8

  if ( (unk_6E3F740 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_CustomTypesUnity_TypeInfo);
    unk_6E3F740 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 12);
  **(_QWORD **)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL),
    v0);
  v1 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 8);
  v2 = *(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 8) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 8, v1);
  *(_QWORD *)(*(_QWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 184LL) + 16LL) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                                                           M_byte___TypeInfo,
                                                                                           16);
  JUMPOUT(0x2D838E4);
}


