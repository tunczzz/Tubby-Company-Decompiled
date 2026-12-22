// ===== ExitGames.Client.Photon.Protocol :: public static bool TryRegisterType(Type type, byte typeCode, SerializeMethod serializeFunction, DeserializeMethod deserializeFunction)
// RVA 0x561A428-0x561A5C8
__int64 __fastcall ExitGames_Client_Photon_Protocol__TryRegisterType(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v13; // x23
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  unsigned int v18; // w1
  __int64 v19; // x2
  __int64 v20; // x3

  if ( (unk_6E3F5EA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_CustomType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__CustomType__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__CustomType__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__CustomType__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__CustomType__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F5EA = 1;
  }
  v8 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
  if ( v9 == 0 )
    goto LABEL_17;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___ContainsKey)(
          v9,
          a2,
          M_Method_System_Collections_Generic_Dictionary_byte__CustomType__ContainsKey__)
      & 1) != 0 )
    return 0;
  v10 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v11 = **(_QWORD **)(v10 + 184);
  if ( v11 == 0 )
    goto LABEL_17;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v11,
          a1,
          M_Method_System_Collections_Generic_Dictionary_Type__CustomType__ContainsKey__)
      & 1) != 0 )
    return 0;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_CustomType_TypeInfo);
  ExitGames_Client_Photon_CustomType___ctor(v13, a1, a2, a3, a4);
  v14 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
  if ( v15 != 0
    && (((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
          v15,
          a2,
          v13,
          M_Method_System_Collections_Generic_Dictionary_byte__CustomType__Add__),
        (v16 = **(_QWORD **)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 184LL)) != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v16,
      a1,
      v13,
      M_Method_System_Collections_Generic_Dictionary_Type__CustomType__Add__);
    return 1;
  }
  else
  {
LABEL_17:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PhotonPeer__RegisterType_0(v17, v18, v19, v20);
  }
}


// ===== ExitGames.Client.Photon.Protocol :: public static bool TryRegisterType(Type type, byte typeCode, SerializeStreamMethod serializeFunction, DeserializeStreamMethod deserializeFunction)
// RVA 0x561A644-0x561A7E4
__int64 __fastcall ExitGames_Client_Photon_Protocol__TryRegisterType_0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v13; // x23
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E3F5EB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_CustomType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__CustomType__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__CustomType__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__CustomType__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__CustomType__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F5EB = 1;
  }
  v8 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
  if ( v9 == 0 )
    goto LABEL_17;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___ContainsKey)(
          v9,
          a2,
          M_Method_System_Collections_Generic_Dictionary_byte__CustomType__ContainsKey__)
      & 1) != 0 )
    return 0;
  v10 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v11 = **(_QWORD **)(v10 + 184);
  if ( v11 == 0 )
    goto LABEL_17;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v11,
          a1,
          M_Method_System_Collections_Generic_Dictionary_Type__CustomType__ContainsKey__)
      & 1) != 0 )
    return 0;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_CustomType_TypeInfo);
  ExitGames_Client_Photon_CustomType___ctor_0(v13, a1, a2, a3, a4);
  v14 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
  if ( v15 != 0
    && (((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
          v15,
          a2,
          v13,
          M_Method_System_Collections_Generic_Dictionary_byte__CustomType__Add__),
        (v16 = **(_QWORD **)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 184LL)) != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v16,
      a1,
      v13,
      M_Method_System_Collections_Generic_Dictionary_Type__CustomType__Add__);
    return 1;
  }
  else
  {
LABEL_17:
    ((void (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PhotonPeer___cctor();
  }
}


// ===== ExitGames.Client.Photon.Protocol :: public static byte[] Serialize(object obj)
// RVA 0x561B42C-0x561B5D4
__int64 __fastcall ExitGames_Client_Photon_Protocol__Serialize(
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
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x19
  _BYTE *v25; // x8
  __int64 v27; // x0
  __int64 v28; // x19
  int v29; // w1
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (unk_6E3F5EC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol16_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F5EC = 1;
  }
  v15 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v15 + 184) + 16LL) == 0 )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Protocol16_TypeInfo);
    ((void (*)(void))ExitGames_Client_Photon_Protocol16___ctor)();
    v17 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
    }
    v18 = *(_QWORD *)(v17 + 184);
    *(_QWORD *)(v18 + 16) = v16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 16, v16);
    v15 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  if ( *(_DWORD *)(v15 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v19 = *(_QWORD *)(v15 + 184);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  v20 = *(_QWORD *)(v19 + 16);
  a12 = &a14;
  a14 = v20;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v21 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v22 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 16LL);
  if ( v22 == 0 )
    goto LABEL_20;
  v23 = ExitGames_Client_Photon_IProtocol__Serialize(v22, a1);
  v24 = 0;
  v25 = (char *)&a13 + 4;
  while ( 1 )
  {
    if ( *v25 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v24 == 0 )
      return v23;
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_20:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    v28 = v27;
    if ( v29 != 1 )
      break;
    v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
    a10 = v24;
    ((void (*)(void))__cxa_end_catch)();
    v25 = a11;
    v23 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
  v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
  return ExitGames_Client_Photon_Protocol16___ctor(v31);
}


// ===== ExitGames.Client.Photon.Protocol :: public static object Deserialize(byte[] serializedData)
// RVA 0x561B790-0x561B938
__int64 __fastcall ExitGames_Client_Photon_Protocol__Deserialize(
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
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x19
  _BYTE *v25; // x8
  __int64 v27; // x0
  __int64 v28; // x19
  int v29; // w1
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3

  if ( (unk_6E3F5ED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol16_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F5ED = 1;
  }
  v15 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v15 + 184) + 16LL) == 0 )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Protocol16_TypeInfo);
    ExitGames_Client_Photon_Protocol16___ctor(v16);
    v17 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
    }
    v18 = *(_QWORD *)(v17 + 184);
    *(_QWORD *)(v18 + 16) = v16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 16, v16);
    v15 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  if ( *(_DWORD *)(v15 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v19 = *(_QWORD *)(v15 + 184);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  v20 = *(_QWORD *)(v19 + 16);
  a12 = &a14;
  a14 = v20;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v21 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v22 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 16LL);
  if ( v22 == 0 )
    goto LABEL_20;
  v23 = ExitGames_Client_Photon_IProtocol__Deserialize_0(v22, a1);
  v24 = 0;
  v25 = (char *)&a13 + 4;
  while ( 1 )
  {
    if ( *v25 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v24 == 0 )
      return v23;
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_20:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    v28 = v27;
    if ( v29 != 1 )
      break;
    v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
    a10 = v24;
    ((void (*)(void))__cxa_end_catch)();
    v25 = a11;
    v23 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
  v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
  return ExitGames_Client_Photon_Protocol__Serialize_0(v31, v32, v33, v34);
}


// ===== ExitGames.Client.Photon.Protocol :: public static void Serialize(short value, byte[] target, ref int targetOffset)
// RVA 0x561B938-0x561B994
__int64 __fastcall ExitGames_Client_Photon_Protocol__Serialize_0(__int64 result, __int64 a2, int *a3)
{
  __int64 v3; // x8
  __int64 v4; // x8
  unsigned int v5; // w9
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3

  v3 = *a3;
  *a3 = v3 + 1;
  if ( a2 != 0 )
  {
    if ( (unsigned int)v3 < *(_DWORD *)(a2 + 24) )
    {
      *(_BYTE *)(a2 + v3 + 32) = BYTE1(result);
      v4 = *a3;
      v5 = *(_DWORD *)(a2 + 24);
      *a3 = v4 + 1;
      if ( (unsigned int)v4 < v5 )
      {
        *(_BYTE *)(a2 + v4 + 32) = result;
        return result;
      }
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol__Serialize_1(v6, v7, v8, v9);
}


// ===== ExitGames.Client.Photon.Protocol :: public static void Serialize(int value, byte[] target, ref int targetOffset)
// RVA 0x561B994-0x561BA38
__int64 __fastcall ExitGames_Client_Photon_Protocol__Serialize_1(__int64 result, __int64 a2, int *a3)
{
  __int64 v3; // x8
  __int64 v4; // x8
  unsigned int v5; // w9
  __int64 v6; // x8
  unsigned int v7; // w9
  __int64 v8; // x8
  unsigned int v9; // w9
  __int64 v10; // x0

  v3 = *a3;
  *a3 = v3 + 1;
  if ( a2 != 0 )
  {
    if ( (unsigned int)v3 < *(_DWORD *)(a2 + 24) )
    {
      *(_BYTE *)(a2 + v3 + 32) = BYTE3(result);
      v4 = *a3;
      v5 = *(_DWORD *)(a2 + 24);
      *a3 = v4 + 1;
      if ( (unsigned int)v4 < v5 )
      {
        *(_BYTE *)(a2 + v4 + 32) = BYTE2(result);
        v6 = *a3;
        v7 = *(_DWORD *)(a2 + 24);
        *a3 = v6 + 1;
        if ( (unsigned int)v6 < v7 )
        {
          *(_BYTE *)(a2 + v6 + 32) = BYTE1(result);
          v8 = *a3;
          v9 = *(_DWORD *)(a2 + 24);
          *a3 = v8 + 1;
          if ( (unsigned int)v8 < v9 )
          {
            *(_BYTE *)(a2 + v8 + 32) = result;
            return result;
          }
        }
      }
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol__Serialize_2(v10);
}


// ===== ExitGames.Client.Photon.Protocol :: public static void Serialize(float value, byte[] target, ref int targetOffset)
// RVA 0x561BA38-0x561BC60
__int64 __fastcall ExitGames_Client_Photon_Protocol__Serialize_2(
        __int64 a1,
        int *a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        char *a12,
        __int64 *a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x21
  _BYTE *i; // x8
  __int64 v26; // x8
  unsigned int v27; // w10
  int v28; // w9
  __int64 v29; // x10
  char v30; // w8
  char *v31; // x11
  char v32; // w9
  unsigned int v33; // w12
  int v34; // w10
  int v35; // w11
  int v36; // w10
  int v37; // w9
  __int64 v38; // x0
  __int64 v39; // x21
  int v40; // w1
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x1
  __int64 v44; // x2
  __int64 v45; // x3

  if ( (unk_6E3F5EE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F5EE = 1;
  }
  v18 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  a15 = 0;
  BYTE4(a14) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v19 = *(_QWORD *)(v18 + 184);
  BYTE4(a14) = 0;
  a11 = 0;
  a12 = (char *)&a14 + 4;
  v20 = *(_QWORD *)(v19 + 24);
  a13 = &a15;
  a15 = v20;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v21 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v22 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 24LL);
  if ( v22 == 0 )
    goto LABEL_25;
  if ( *(_DWORD *)(v22 + 24) == 0 )
    goto LABEL_26;
  *(float *)(v22 + 32) = a3;
  result = ((__int64 (*)(void))System_Buffer__BlockCopy)();
  v24 = 0;
  for ( i = (char *)&a14 + 4; ; i = a12 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
    if ( v24 != 0 )
      goto LABEL_23;
    if ( a1 != 0 )
    {
      v26 = *a2;
      v27 = *(_DWORD *)(a1 + 24);
      if ( (unsigned int)v26 < v27 )
      {
        v28 = v26 + 1;
        if ( (int)v26 + 1 < v27 && (int)v26 + 3 < v27 )
        {
          v29 = a1 + (int)v26 + 3;
          v31 = (char *)(a1 + v26 + 32);
          v30 = *v31;
          v32 = *(_BYTE *)(a1 + v28 + 32);
          *v31 = *(_BYTE *)(v29 + 32);
          v33 = *(_DWORD *)(a1 + 24);
          v34 = *a2 + 2;
          if ( v34 < v33 )
          {
            v35 = *a2 + 1;
            if ( v35 < v33 )
            {
              *(_BYTE *)(a1 + 32 + v35) = *(_BYTE *)(a1 + 32 + v34);
              v36 = *a2 + 2;
              if ( (unsigned int)v36 < *(_DWORD *)(a1 + 24) )
              {
                *(_BYTE *)(a1 + v36 + 32) = v32;
                v37 = *a2 + 3;
                if ( (unsigned int)v37 < *(_DWORD *)(a1 + 24) )
                {
                  *(_BYTE *)(a1 + v37 + 32) = v30;
                  *a2 += 4;
                  return result;
                }
              }
            }
          }
        }
      }
      ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_23:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
    }
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_25:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_26:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
    v39 = v38;
    if ( v40 != 1 )
      break;
    v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
    a11 = v24;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a11);
  v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
  v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
  return ExitGames_Client_Photon_Protocol__Deserialize_0(v42, v43, v44, v45);
}


// ===== ExitGames.Client.Photon.Protocol :: public static void Deserialize(out int value, byte[] source, ref int offset)
// RVA 0x561BC60-0x561BCF4
int *__fastcall ExitGames_Client_Photon_Protocol__Deserialize_0(int *result, __int64 a2, int *a3)
{
  __int64 v3; // x8
  unsigned int v4; // w11
  unsigned int v5; // w9
  unsigned int v6; // w13
  int v7; // w10
  unsigned int v8; // w12
  int v9; // w11
  int v10; // w13
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3

  v3 = *a3;
  v4 = v3 + 1;
  *a3 = v3 + 1;
  if ( a2 != 0 )
  {
    v5 = *(_DWORD *)(a2 + 24);
    if ( (unsigned int)v3 < v5 )
    {
      v6 = v3 + 2;
      v7 = *(unsigned __int8 *)(a2 + v3 + 32);
      *a3 = v3 + 2;
      if ( v4 < v5 )
      {
        v8 = v3 + 3;
        v9 = *(unsigned __int8 *)(a2 + (int)v4 + 32);
        *a3 = v3 + 3;
        if ( v6 < v5 )
        {
          v10 = *(unsigned __int8 *)(a2 + (int)v6 + 32);
          *a3 = v3 + 4;
          if ( v8 < v5 )
          {
            *result = (v7 << 24) | (v9 << 16) | (v10 << 8) | *(unsigned __int8 *)(a2 + (int)v8 + 32);
            return result;
          }
        }
      }
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return (int *)ExitGames_Client_Photon_Protocol__Deserialize_1(v11, v12, v13, v14);
}


// ===== ExitGames.Client.Photon.Protocol :: public static void Deserialize(out short value, byte[] source, ref int offset)
// RVA 0x561BCF4-0x561BD4C
_WORD *__fastcall ExitGames_Client_Photon_Protocol__Deserialize_1(_WORD *result, __int64 a2, int *a3)
{
  __int64 v3; // x9
  unsigned int v4; // w8
  unsigned int v5; // w10
  __int16 v6; // w11
  __int64 v7; // x0

  v3 = *a3;
  v4 = v3 + 1;
  *a3 = v3 + 1;
  if ( a2 != 0 )
  {
    v5 = *(_DWORD *)(a2 + 24);
    if ( (unsigned int)v3 < v5 )
    {
      v6 = *(unsigned __int8 *)(a2 + v3 + 32);
      *a3 = v3 + 2;
      if ( v4 < v5 )
      {
        *result = *(unsigned __int8 *)(a2 + (int)v4 + 32) | (unsigned __int16)(v6 << 8);
        return result;
      }
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return (_WORD *)ExitGames_Client_Photon_Protocol__Deserialize_2(v7);
}


// ===== ExitGames.Client.Photon.Protocol :: public static void Deserialize(out float value, byte[] source, ref int offset)
// RVA 0x561BD4C-0x561BF58
void __fastcall ExitGames_Client_Photon_Protocol__Deserialize_2(
        float *a1,
        __int64 a2,
        int *a3,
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
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x8
  unsigned int v24; // w9
  __int64 v25; // x8
  unsigned int v26; // w9
  __int64 v27; // x8
  unsigned int v28; // w9
  _BYTE *i; // x8
  __int64 v30; // x0
  __int64 v31; // x19
  int v32; // w1
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E3F5EF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F5EF = 1;
  }
  v17 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v18 = *(_QWORD *)(v17 + 184);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  v19 = *(_QWORD *)(v18 + 32);
  a12 = &a14;
  a14 = v19;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v20 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v21 = *a3;
  v22 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 32LL);
  *a3 = v21 + 1;
  if ( a2 == 0 )
    goto LABEL_21;
  if ( (unsigned int)v21 >= *(_DWORD *)(a2 + 24) )
    goto LABEL_19;
  if ( v22 == 0 )
    goto LABEL_22;
  if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFC) == 0 )
  {
LABEL_19:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v22);
    goto LABEL_20;
  }
  *(_BYTE *)(v22 + 35) = *(_BYTE *)(a2 + v21 + 32);
  v23 = *a3;
  v24 = *(_DWORD *)(a2 + 24);
  *a3 = v23 + 1;
  if ( (unsigned int)v23 >= v24 )
    goto LABEL_23;
  *(_BYTE *)(v22 + 34) = *(_BYTE *)(a2 + v23 + 32);
  v25 = *a3;
  v26 = *(_DWORD *)(a2 + 24);
  *a3 = v25 + 1;
  if ( (unsigned int)v25 >= v26 )
    goto LABEL_24;
  *(_BYTE *)(v22 + 33) = *(_BYTE *)(a2 + v25 + 32);
  v27 = *a3;
  v28 = *(_DWORD *)(a2 + 24);
  *a3 = v27 + 1;
  if ( (unsigned int)v27 >= v28 )
    goto LABEL_25;
  *(_BYTE *)(v22 + 32) = *(_BYTE *)(a2 + v27 + 32);
  a2 = 0;
  *a1 = ((float (*)(void))System_BitConverter__ToSingle)();
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a2 == 0 )
      break;
LABEL_20:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
LABEL_21:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_22:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_23:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
LABEL_24:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
LABEL_25:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
    v31 = v30;
    if ( v32 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
      v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
      ExitGames_Client_Photon_Protocol___ctor(v34);
      return;
    }
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
    a10 = a2;
    ((void (*)(void))__cxa_end_catch)();
  }
}


// ===== ExitGames.Client.Photon.Protocol :: public void .ctor()
// RVA 0x561BF58-0x561BF60
void ExitGames_Client_Photon_Protocol___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== ExitGames.Client.Photon.Protocol :: private static void .cctor()
// RVA 0x561BF60-0x561C0C8
void ExitGames_Client_Photon_Protocol___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8

  if ( (unk_6E3F5F0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__CustomType___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__CustomType___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__CustomType__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__CustomType__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3F5F0 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Type__CustomType__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_Type__CustomType___ctor__);
  **(_QWORD **)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 184LL),
    v0);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__CustomType__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v1,
    M_Method_System_Collections_Generic_Dictionary_byte__CustomType___ctor__);
  v2 = *(_QWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 8) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 8, v1);
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 1);
  v4 = *(_QWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 184LL);
  *(_QWORD *)(v4 + 24) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 24, v3);
  *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 184LL) + 32LL) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                                                           M_byte___TypeInfo,
                                                                                           4);
  JUMPOUT(0x2D838E4);
}


