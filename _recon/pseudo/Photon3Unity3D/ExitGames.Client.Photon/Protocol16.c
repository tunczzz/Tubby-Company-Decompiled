// ===== ExitGames.Client.Photon.Protocol16 :: public void .ctor()
// RVA 0x561B5D4-0x561B790
void __fastcall ExitGames_Client_Photon_Protocol16___ctor(
        _QWORD *a1,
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
  int v16; // w8
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7

  if ( (unk_6E3F610 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_double___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_long___TypeInfo);
    unk_6E3F610 = 1;
  }
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 2);
  if ( v15 != 0 )
  {
    v16 = *(_DWORD *)(v15 + 24);
    if ( v16 != 0 )
    {
      *(_BYTE *)(v15 + 32) = 1;
      if ( v16 != 1 )
      {
        *(_BYTE *)(v15 + 33) = 6;
        a1[3] = v15;
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
        a1[4] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 2);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
        a1[5] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_long___TypeInfo, 1);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
        a1[6] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 8);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
        a1[7] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_double___TypeInfo, 1);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
        a1[8] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 8);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
        a1[9] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 4);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
        a1[10] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 8);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
        a1[11] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 4);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 11);
        a1[12] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 8);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 12);
        ExitGames_Client_Photon_IProtocol___ctor((__int64)a1);
        return;
      }
    }
    v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v15, v15);
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  ExitGames_Client_Photon_Protocol__Deserialize(v17, v18, v19, v20, v21, v22, v23, v24, a9, a10, a11, a12, a13, a14);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override string get_ProtocolType()
// RVA 0x561C0C8-0x561C108
__int64 ExitGames_Client_Photon_Protocol16__get_ProtocolType()
{
  if ( (unk_6E3F5F1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GpBinaryV16);
    unk_6E3F5F1 = 1;
  }
  return StringLiteral_GpBinaryV16;
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override byte[] get_VersionBytes()
// RVA 0x561C108-0x561C110
__int64 __fastcall ExitGames_Client_Photon_Protocol16__get_VersionBytes(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private bool SerializeCustom(StreamBuffer dout, object serObject)
// RVA 0x561C110-0x561C554
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeCustom(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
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
  __int64 v17; // x10
  unsigned __int64 v18; // x23
  __int64 i; // x21
  __int64 v20; // x0
  __int64 v21; // x0
  char v22; // w21
  unsigned int Position; // w24
  int v24; // w0
  __int64 v25; // x8
  unsigned int v26; // w0
  unsigned int v27; // w0
  __int64 v28; // x0
  __int64 v29; // x0
  int v30; // w0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x0
  __int64 v43; // x22
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x2
  __int64 v50; // x3

  if ( (unk_6E3F5F2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__CustomType__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Custom_Type_);
    unk_6E3F5F2 = 1;
  }
  a14 = 0;
  BYTE4(a12) = 0;
  LOWORD(a12) = 0;
  a11 = 0;
  HIDWORD(a10) = 0;
  if ( a3 != 0 )
  {
    v17 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
    v18 = (unsigned __int64)&M_ExitGames_Client_Photon_Protocol_TypeInfo;
    if ( *(unsigned __int8 *)(*(_QWORD *)a3 + 304LL) >= (unsigned int)v17
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 200LL) + 8 * v17 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
    {
      goto LABEL_20;
    }
    for ( i = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))System_Object__GetType)(a3, 0); ; i = *(_QWORD *)(a3 + 24) )
    {
      v20 = *(_QWORD *)v18;
      if ( *(_DWORD *)(*(_QWORD *)v18 + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v20 = *(_QWORD *)v18;
      }
      v21 = **(_QWORD **)(v20 + 184);
      if ( v21 == 0 )
        break;
      v22 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v21,
              i,
              &a14,
              M_Method_System_Collections_Generic_Dictionary_Type__CustomType__TryGetValue__);
      if ( (v22 & 1) == 0 )
        return v22 & 1;
      if ( a14 == 0 )
        break;
      if ( *(_QWORD *)(a14 + 48) == 0 )
      {
        v41 = *(_QWORD *)(a14 + 32);
        if ( v41 != 0 )
        {
          v42 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(v41 + 24))(
                  *(_QWORD *)(v41 + 64),
                  a3,
                  *(_QWORD *)(v41 + 40));
          if ( a2 != 0 )
          {
            v43 = v42;
            ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 99, 0);
            if ( a14 != 0 )
            {
              ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, *(unsigned __int8 *)(a14 + 16), 0);
              if ( v43 != 0 && a14 != 0 )
              {
                BYTE4(a12) = *(_BYTE *)(a14 + 16);
                v44 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a12 + 4, 0);
                v45 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                        StringLiteral_Custom_Type_,
                        v44,
                        0);
                ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(a1, a2, *(unsigned int *)(v43 + 24), v45);
                ExitGames_Client_Photon_StreamBuffer__Write(a2, v43, 0, *(unsigned int *)(v43 + 24), 0);
                return v22 & 1;
              }
            }
          }
        }
        break;
      }
      if ( a2 == 0 )
        break;
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 99, 0);
      if ( a14 == 0 )
        break;
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, *(unsigned __int8 *)(a14 + 16), 0);
      Position = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
      v24 = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
      ExitGames_Client_Photon_StreamBuffer__set_Position(a2, (unsigned int)(v24 + 2), 0);
      if ( a14 == 0 )
        break;
      v25 = *(_QWORD *)(a14 + 48);
      if ( v25 == 0 )
        break;
      v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, _QWORD))(v25 + 24))(
              *(_QWORD *)(v25 + 64),
              a2,
              a3,
              *(_QWORD *)(v25 + 40));
      v18 = v26;
      LOWORD(a12) = v26;
      v27 = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
      a3 = v27;
      a11 = (int)v27;
      ExitGames_Client_Photon_StreamBuffer__set_Position(a2, Position, 0);
      if ( a14 == 0 )
        break;
      BYTE4(a12) = *(_BYTE *)(a14 + 16);
      v28 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a12 + 4, 0);
      v29 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_Custom_Type_,
              v28,
              0);
      ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(a1, a2, (unsigned int)(__int16)v18, v29);
      v30 = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
      ExitGames_Client_Photon_StreamBuffer__set_Position(a2, (unsigned int)(v30 + (__int16)v18), 0);
      if ( (_DWORD)a3 == (unsigned int)ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0) )
        return v22 & 1;
      v31 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_string___TypeInfo);
      v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v31, 6);
      ((void (*)(void))unk_296F2D4)();
      v33 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Serialization_failed__Stream_position_corrupted__Should_be_);
      ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v32, 0, v33);
      v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int64__ToString)(&a11, 0);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v32, 1, v34);
      v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__is_now__);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v32, 2, v35);
      ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
      HIDWORD(a10) = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
      v36 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v32, 3, v36);
      v37 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__serializedLength__);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v32, 4, v37);
      v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int16__ToString)(&a12, 0);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v32, 5, v38);
      a2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v32, 0);
      v39 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v39);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(a1, a2, 0);
      v40 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_SerializeCustom__);
      ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(a1, v40);
LABEL_20:
      ;
    }
  }
  v47 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(v47, v48, v49, v50);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public void SerializeLengthAsShort(StreamBuffer dout, int serObject, string type)
// RVA 0x561C554-0x561C6F0
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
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
  __int16 v14; // w20
  __int64 v16; // x0
  __int64 v18; // x0
  __int64 v19; // x1
  int v20; // w8
  __int64 result; // x0
  __int64 v22; // x19
  _BYTE *i; // x8
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  int v32; // w1
  __int64 v33; // x0
  __int64 v34; // x0

  v14 = a3;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( a3 >= 0x8000 )
  {
    LODWORD(a10) = a3;
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Exceeding_32767__short_MaxValue__entries_are_not_supported__);
    v22 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Format_0)(v26, a4, v25, 0);
    v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v27);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotSupportedException___ctor_0)(v28, v22, 0);
    v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_SerializeLengthAsShort__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v28, v29);
    goto LABEL_12;
  }
  v16 = *(_QWORD *)(a1 + 32);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v16;
  a12 = &a14;
  v18 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *(_QWORD *)(a1 + 32);
  if ( v19 == 0 )
    goto LABEL_13;
  v20 = *(_DWORD *)(v19 + 24);
  if ( v20 == 0 )
    goto LABEL_14;
  *(_BYTE *)(v19 + 32) = HIBYTE(v14);
  if ( v20 == 1 )
    goto LABEL_15;
  *(_BYTE *)(v19 + 33) = v14;
  if ( a2 == 0 )
    goto LABEL_16;
  result = ExitGames_Client_Photon_StreamBuffer__Write(a2, v19, 0, 2, 0);
  v22 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v22 == 0 )
      break;
LABEL_12:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_13:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_14:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_15:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_16:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v31 = v30;
    if ( v32 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
      v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
      return ExitGames_Client_Photon_Protocol16__DeserializeCustom(v34);
    }
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
    a10 = v22;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private object DeserializeCustom(StreamBuffer din, byte customTypeCode, IProtocol.DeserializationFlags flags = 0)
// RVA 0x561C6F0-0x561C9BC
void __fastcall ExitGames_Client_Photon_Protocol16__DeserializeCustom(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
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
  __int64 v15; // x8
  __int64 (__fastcall *v16)(__int64 *, __int64, __int64); // x9
  __int64 v17; // x2
  unsigned __int16 v18; // w0
  unsigned int Available; // w20
  __int64 v20; // x0
  __int64 v21; // x0
  int Position; // w0
  __int64 v23; // x8
  int v24; // w22
  __int64 v25; // x21
  __int64 v26; // x21
  __int64 v27; // x8
  __int64 v28; // x20
  __int64 v29; // x19
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x0

  if ( (unk_6E3F5F3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__CustomType__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F5F3 = 1;
  }
  v15 = *a1;
  a11 = 0;
  WORD2(a12) = 0;
  v16 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v15 + 536);
  v17 = *(_QWORD *)(v15 + 544);
  HIDWORD(a10) = 0;
  v18 = v16(a1, a2, v17);
  WORD2(a12) = v18;
  if ( (v18 & 0x8000) != 0 )
    goto LABEL_25;
  if ( a2 == 0 )
    goto LABEL_24;
  Available = (__int16)v18;
  if ( (int)ExitGames_Client_Photon_StreamBuffer__get_Available(a2, 0) < v18 )
    goto LABEL_16;
  v20 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v21 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 8LL);
  if ( v21 == 0 )
  {
LABEL_24:
    ((void (*)(void))unk_2D83BE0)();
LABEL_25:
    v28 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int16__ToString)((char *)&a12 + 4, 0);
    ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
    HIDWORD(a10) = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
    v29 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_DeserializeCustom_read_negative_length_value__);
    v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__before_position__);
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(v30, v28, v31, v29, 0);
    v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_InvalidDataException_TypeInfo);
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v32);
    ExitGames_Client_Photon_InvalidDataException___ctor();
    v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_DeserializeCustom__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v33, v34);
    ExitGames_Client_Photon_InvalidDataException___ctor();
    return;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_byte__object___TryGetValue)(
          v21,
          a3,
          &a11,
          M_Method_System_Collections_Generic_Dictionary_byte__CustomType__TryGetValue__)
      & 1) != 0 )
  {
    if ( a11 != 0 )
    {
      if ( *(_QWORD *)(a11 + 56) != 0 )
      {
        Position = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
        if ( a11 != 0 )
        {
          v23 = *(_QWORD *)(a11 + 56);
          if ( v23 != 0 )
          {
            v24 = Position;
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v23 + 24))(
              *(_QWORD *)(v23 + 64),
              a2,
              Available,
              *(_QWORD *)(v23 + 40));
            if ( (unsigned int)ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0) - v24 != (unsigned __int16)Available )
              ExitGames_Client_Photon_StreamBuffer__set_Position(a2, v24 + (unsigned int)(unsigned __int16)Available, 0);
            return;
          }
        }
      }
      else
      {
        v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, (unsigned __int16)Available);
        ExitGames_Client_Photon_StreamBuffer__Read(a2, v26, 0, (unsigned __int16)Available, 0);
        if ( a11 != 0 )
        {
          v27 = *(_QWORD *)(a11 + 40);
          if ( v27 != 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v27 + 24))(
              *(_QWORD *)(v27 + 64),
              v26,
              *(_QWORD *)(v27 + 40));
            return;
          }
        }
      }
    }
    goto LABEL_24;
  }
LABEL_16:
  if ( (int)ExitGames_Client_Photon_StreamBuffer__get_Available(a2, 0) >= (unsigned __int16)Available )
    Available = (unsigned __int16)Available;
  else
    Available = (__int16)ExitGames_Client_Photon_StreamBuffer__get_Available(a2, 0);
  v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, Available);
  ExitGames_Client_Photon_StreamBuffer__Read(a2, v25, 0, Available, 0);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private Type GetTypeOfCode(byte typeCode)
// RVA 0x561CA24-0x561CD80
__int64 __fastcall ExitGames_Client_Photon_Protocol16__GetTypeOfCode(
        __int64 a1,
        unsigned __int8 a2,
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
  __int64 v12; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0

  BYTE4(a10) = a2;
  if ( (unk_6E3F5F4 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_byte___var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_ExitGames_Client_Photon_CustomType_var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_ExitGames_Client_Photon_EventData_var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_System_Collections_IDictionary_var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_int___var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_object___var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationRequest_var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationResponse_var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_string___var);
    unk_6E3F5F4 = 1;
  }
  if ( a2 > 0x2Au )
  {
    switch ( a2 )
    {
      case 'a':
        v12 = unk_6E4F6E8;
        goto LABEL_31;
      case 'b':
        v11 = unk_6E4F6E8;
        goto LABEL_7;
      case 'c':
        v12 = unk_6E4F6E8;
        goto LABEL_31;
      case 'd':
        v11 = unk_6E4F6E8;
        goto LABEL_7;
      case 'e':
        v12 = unk_6E4F6E8;
        goto LABEL_31;
      case 'f':
        v11 = unk_6E4F6E8;
        goto LABEL_7;
      case 'g':
      case 'j':
      case 'm':
      case 'r':
      case 't':
      case 'u':
      case 'v':
      case 'w':
        goto LABEL_33;
      case 'h':
        v12 = unk_6E4F6E8;
        goto LABEL_31;
      case 'i':
        v11 = unk_6E4F6E8;
        goto LABEL_7;
      case 'k':
        v11 = unk_6E4F6E8;
        goto LABEL_7;
      case 'l':
        v11 = unk_6E4F6E8;
        goto LABEL_7;
      case 'n':
        v12 = unk_6E4F6E8;
        goto LABEL_31;
      case 'o':
        v11 = unk_6E4F6E8;
        goto LABEL_7;
      case 'p':
        v12 = unk_6E4F6E8;
        goto LABEL_31;
      case 'q':
        v12 = unk_6E4F6E8;
        goto LABEL_31;
      case 's':
        v11 = unk_6E4F6E8;
        goto LABEL_7;
      case 'x':
        v12 = unk_6E4F6E8;
        goto LABEL_31;
      case 'y':
        v11 = unk_6E4F6E8;
        goto LABEL_7;
      case 'z':
        v12 = unk_6E4F6E8;
        goto LABEL_31;
      default:
        if ( a2 != 68 )
          goto LABEL_33;
        v12 = unk_6E4F6E8;
LABEL_31:
        if ( *(_DWORD *)(v12 + 228) == 0 )
          goto LABEL_8;
        goto System_Type$$GetTypeFromHandle;
    }
  }
  if ( a2 == 0 || a2 == 42 )
  {
    v11 = unk_6E4F6E8;
LABEL_7:
    if ( *(_DWORD *)(v11 + 228) == 0 )
LABEL_8:
      ((void (*)(void))unk_2D83AB4)();
System_Type$$GetTypeFromHandle:
    JUMPOUT(0x5205174);
  }
LABEL_33:
  v13 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
  v14 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_missing_type__);
  v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v14, v13, 0);
  ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Debug__WriteLine)(v15, 0);
  v16 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
  v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_deserialize____);
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v17, v16, 0);
  v19 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v19);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v20, v18, 0);
  v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_GetTypeOfCode__);
  v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v20, v21);
  return ExitGames_Client_Photon_Protocol16__GetCodeOfType(v22);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private Protocol16.GpType GetCodeOfType(Type type)
// RVA 0x561CD80-0x561D070
__int64 __fastcall ExitGames_Client_Photon_Protocol16__GetCodeOfType(__int64 a1, __int64 a2)
{
  unsigned int v3; // w8
  char v4; // w8
  int v5; // w9
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3F5F5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_TKey__TValue__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EventData_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_object__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationRequest_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationResponse_var);
    unk_6E3F5F5 = 1;
  }
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeCode)(a2, 0) - 3;
  if ( v3 < 0x10 && ((0x8D59u >> v3) & 1) != 0 )
    return byte_1132020[v3];
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsArray)(a2, 0);
    v5 = *(_DWORD *)(unk_6E4F6E8 + 228LL);
    if ( (v4 & 1) != 0 )
    {
      v6 = M_byte___var;
      if ( v5 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v7, 0) & 1) != 0 )
        return 120;
      else
        return 121;
    }
    else
    {
      v9 = M_ExitGames_Client_Photon_Hashtable_var;
      if ( v5 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v9, 0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v10, 0) & 1) != 0 )
      {
        return 104;
      }
      else
      {
        v11 = M_System_Collections_Generic_List_object__var;
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v11, 0);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v12, 0) & 1) != 0 )
        {
          return 122;
        }
        else
        {
          if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 984LL))(
                  a2,
                  *(_QWORD *)(*(_QWORD *)a2 + 992LL))
              & 1) == 0 )
            goto LABEL_28;
          v13 = M_System_Collections_Generic_Dictionary_TKey__TValue__var;
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v13, 0);
          v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 1112LL))(
                  a2,
                  *(_QWORD *)(*(_QWORD *)a2 + 1120LL));
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v14, v15, 0) & 1) != 0 )
          {
            return 68;
          }
          else
          {
LABEL_28:
            v16 = M_ExitGames_Client_Photon_EventData_var;
            if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v16, 0);
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v17, 0) & 1) != 0 )
            {
              return 101;
            }
            else
            {
              v18 = M_ExitGames_Client_Photon_OperationRequest_var;
              if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v18, 0);
              if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v19, 0) & 1) != 0 )
              {
                return 113;
              }
              else
              {
                v20 = M_ExitGames_Client_Photon_OperationResponse_var;
                if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v20, 0);
                if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v21, 0) & 1) != 0 )
                  return 112;
                else
                  return 0;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_Protocol16__CreateArrayByType(v22);
  }
}


// ===== ExitGames.Client.Photon.Protocol16 :: private Array CreateArrayByType(byte arrayType, short length)
// RVA 0x561D070-0x561D08C
void __fastcall ExitGames_Client_Photon_Protocol16__CreateArrayByType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  ExitGames_Client_Photon_Protocol16__GetTypeOfCode(a1, a2, a3, a4, a5, a6, a7, a8);
  JUMPOUT(0x521BF30);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public void SerializeOperationRequest(StreamBuffer stream, OperationRequest operation, bool setType)
// RVA 0x561D08C-0x561D0B4
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeOperationRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 488LL))(
             a1,
             a2,
             *(unsigned __int8 *)(a3 + 16),
             *(_QWORD *)(a3 + 24),
             a4 & 1,
             *(_QWORD *)(*(_QWORD *)a1 + 496LL));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__SerializeOperationRequest_0(v11);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override void SerializeOperationRequest(StreamBuffer stream, byte operationCode, Dictionary<byte, object> parameters, bool setType)
// RVA 0x561D0B4-0x561D120
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeOperationRequest_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5)
{
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2

  if ( (a5 & 1) == 0 )
  {
    if ( a2 != 0 )
      goto LABEL_5;
LABEL_7:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_Protocol16__SerializeParameterTable(v9, v10, v11);
  }
  if ( a2 == 0 )
    goto LABEL_7;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 113, 0);
LABEL_5:
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, a3, 0);
  v9 = a1;
  v10 = a2;
  v11 = a4;
  return ExitGames_Client_Photon_Protocol16__SerializeParameterTable(v9, v10, v11);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeParameterTable(StreamBuffer stream, Dictionary<byte, object> parameters)
// RVA 0x561D120-0x561D32C
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeParameterTable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  unsigned int v16; // w0
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x21
  __int64 result; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3F5FA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__object__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__object__get_Value__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_ParameterTable);
    unk_6E3F5FA = 1;
  }
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( a3 == 0
    || (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Count)(
                       a3,
                       M_Method_System_Collections_Generic_Dictionary_byte__object__get_Count__) == 0 )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 424LL))(
             a1,
             a2,
             0,
             0,
             *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  }
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Count)(
          a3,
          M_Method_System_Collections_Generic_Dictionary_byte__object__get_Count__);
  ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(
    a1,
    a2,
    v16,
    StringLiteral_ParameterTable,
    v17,
    v18,
    v19,
    v20);
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
    &a11,
    a3,
    M_Method_System_Collections_Generic_Dictionary_byte__object__GetEnumerator__);
  a9 = 0;
  a10 = &a11;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
            &a11,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__MoveNext__)
        & 1) == 0 )
      return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
               &a11,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__Dispose__);
    if ( a2 == 0 )
      break;
    v21 = *((_QWORD *)&a12 + 1);
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, (unsigned __int8)a12, 0);
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 408LL))(
      a1,
      a2,
      v21,
      1,
      *(_QWORD *)(*(_QWORD *)a1 + 416LL));
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  v24 = v23;
  if ( v25 != 1 )
    goto LABEL_15;
  v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
  a9 = v26;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
             a10,
             M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__Dispose__);
  if ( v26 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_15:
    ((void (__fastcall *)(__int64 *))unk_2CF1A84)(&a9);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return ExitGames_Client_Photon_Protocol16__SerializeOperationRequest_1(v28);
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override void SerializeOperationRequest(StreamBuffer stream, byte operationCode, ParameterDictionary parameters, bool setType)
// RVA 0x561D32C-0x561D398
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeOperationRequest_1(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5)
{
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2

  if ( (a5 & 1) == 0 )
  {
    if ( a2 != 0 )
      goto LABEL_5;
LABEL_7:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_Protocol16__SerializeParameterTable_0(v9, v10, v11);
  }
  if ( a2 == 0 )
    goto LABEL_7;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 113, 0);
LABEL_5:
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, a3, 0);
  v9 = a1;
  v10 = a2;
  v11 = a4;
  return ExitGames_Client_Photon_Protocol16__SerializeParameterTable_0(v9, v10, v11);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeParameterTable(StreamBuffer stream, ParameterDictionary parameters)
// RVA 0x561D398-0x561D590
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeParameterTable_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *p_Enumerator,
        __int64 Enumerator,
        __int64 a12)
{
  unsigned int Count; // w0
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x1
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x21
  __int64 result; // x0
  __int64 v25; // x0
  __int64 v26; // x19
  int v27; // w1
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E3F5FB & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__object__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__object__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__get_Current__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Array);
    unk_6E3F5FB = 1;
  }
  Enumerator = 0;
  a12 = 0;
  if ( a3 == 0 || (unsigned int)ExitGames_Client_Photon_ParameterDictionary__get_Count(a3) == 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 424LL))(
             a1,
             a2,
             0,
             0,
             *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  Count = ExitGames_Client_Photon_ParameterDictionary__get_Count(a3);
  ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(a1, a2, Count, StringLiteral_Array, v16, v17, v18, v19);
  Enumerator = ExitGames_Client_Photon_ParameterDictionary__GetEnumerator(a3);
  a12 = v20;
  a9 = 0;
  p_Enumerator = &Enumerator;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___MoveNext)(
            &Enumerator,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__MoveNext__)
        & 1) == 0 )
      return ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Dispose)(
               &Enumerator,
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Dispose__);
    v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___get_Current)(
            &Enumerator,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__get_Current__);
    if ( a2 == 0 )
      break;
    v23 = v22;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, (unsigned int)v21, 0);
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 408LL))(
      a1,
      a2,
      v23,
      1,
      *(_QWORD *)(*(_QWORD *)a1 + 416LL));
  }
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
  v26 = v25;
  if ( v27 != 1 )
    goto LABEL_15;
  v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
  a9 = v28;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Dispose)(
             p_Enumerator,
             M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Dispose__);
  if ( v28 != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_15:
    ((void (__fastcall *)(__int64 *))unk_2CF1AB4)(&a9);
    v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
    return ExitGames_Client_Photon_Protocol16__DeserializeOperationRequest(v30);
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override OperationRequest DeserializeOperationRequest(StreamBuffer din, IProtocol.DeserializationFlags flags)
// RVA 0x561D590-0x561D644
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeOperationRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (unk_6E3F5F6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationRequest_TypeInfo);
    unk_6E3F5F6 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_OperationRequest_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
         a1,
         a2,
         *(_QWORD *)(*(_QWORD *)a1 + 560LL));
  if ( v4 != 0 )
  {
    *(_BYTE *)(v4 + 16) = v5;
    v6 = ExitGames_Client_Photon_Protocol16__DeserializeParameterDictionary(a1);
    *(_QWORD *)(v4 + 24) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 24, v6);
    return v4;
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return ExitGames_Client_Photon_Protocol16__DeserializeParameterDictionary(v8);
  }
}


// ===== ExitGames.Client.Photon.Protocol16 :: private ParameterDictionary DeserializeParameterDictionary(StreamBuffer stream, ParameterDictionary target, IProtocol.DeserializationFlags flags = 0)
// RVA 0x561D644-0x561D748
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeParameterDictionary(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  signed int v8; // w23
  unsigned int Byte; // w24
  unsigned int v10; // w0
  __int64 v11; // x0
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v17; // x0

  if ( (unk_6E3F5FD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
    unk_6E3F5FD = 1;
  }
  v8 = (*(__int16 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
         a1,
         a2,
         *(_QWORD *)(*(_QWORD *)a1 + 544LL));
  if ( a3 == 0 )
  {
    a3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
    ExitGames_Client_Photon_ParameterDictionary___ctor_0(a3, v8);
  }
  if ( v8 < 1 )
    return a3;
  if ( a2 != 0 )
  {
    while ( 1 )
    {
      Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v10 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
              a1,
              a2,
              v10,
              a4,
              *(_QWORD *)(*(_QWORD *)a1 + 528LL));
      if ( a3 == 0 )
        break;
      ExitGames_Client_Photon_ParameterDictionary__Add_6(a3, Byte, v11, 0, v12, v13, v14, v15);
      if ( --v8 == 0 )
        return a3;
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__SerializeOperationResponse(v17);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override void SerializeOperationResponse(StreamBuffer stream, OperationResponse serObject, bool setType)
// RVA 0x561D748-0x561D804
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeOperationResponse(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v21; // x0

  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_10:
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_Protocol16__DeserializeDisconnectMessage(v21);
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 112, 0);
  }
  if ( a3 == 0 || a2 == 0 )
    goto LABEL_10;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, *(unsigned __int8 *)(a3 + 16), 0);
  (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 424LL))(
    a1,
    a2,
    *(unsigned __int16 *)(a3 + 18),
    0,
    *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a3 + 24), 0) & 1) != 0 )
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 42, 0);
  else
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 440LL))(
      a1,
      a2,
      *(_QWORD *)(a3 + 24),
      0,
      *(_QWORD *)(*(_QWORD *)a1 + 448LL));
  return ExitGames_Client_Photon_Protocol16__SerializeParameterTable_0(
           a1,
           a2,
           *(_QWORD *)(a3 + 32),
           v15,
           v16,
           v17,
           v18,
           v19,
           a9,
           a10,
           a11,
           a12);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override DisconnectMessage DeserializeDisconnectMessage(StreamBuffer stream)
// RVA 0x561D804-0x561D92C
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeDisconnectMessage(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  unsigned int v6; // w0
  _QWORD *v7; // x0
  _QWORD *v8; // x8
  __int64 v9; // x9
  _QWORD *v10; // x10
  __int64 v11; // x0
  _QWORD *v12; // x1
  __int64 v14; // x0

  if ( (unk_6E3F5F7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_DisconnectMessage_TypeInfo);
    unk_6E3F5F7 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_DisconnectMessage_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
         a1,
         a2,
         *(_QWORD *)(*(_QWORD *)a1 + 544LL));
  if ( v4 != 0 )
  {
    *(_WORD *)(v4 + 16) = v5;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
           a1,
           a2,
           *(_QWORD *)(*(_QWORD *)a1 + 560LL));
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
                     a1,
                     a2,
                     v6,
                     0,
                     *(_QWORD *)(*(_QWORD *)a1 + 528LL));
    if ( v7 != nullptr )
    {
      v8 = v7;
      v9 = unk_6E4F698;
      if ( *v7 == unk_6E4F698 )
        v10 = v7;
      else
        v10 = nullptr;
      *(_QWORD *)(v4 + 24) = v10;
      v11 = v4 + 24;
      if ( *v8 == v9 )
        v12 = v8;
      else
        v12 = nullptr;
    }
    else
    {
      v12 = nullptr;
      *(_QWORD *)(v4 + 24) = 0;
      v11 = v4 + 24;
    }
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v11, v12);
    *(_QWORD *)(v4 + 32) = ExitGames_Client_Photon_Protocol16__DeserializeParameterTable(a1);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 32);
    return v4;
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return ExitGames_Client_Photon_Protocol16__DeserializeParameterTable(v14);
  }
}


// ===== ExitGames.Client.Photon.Protocol16 :: private Dictionary<byte, object> DeserializeParameterTable(StreamBuffer stream, Dictionary<byte, object> target)
// RVA 0x561D92C-0x561DA54
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeParameterTable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  int v7; // w22
  unsigned int Byte; // w23
  unsigned int v9; // w0
  __int64 v11; // x0

  if ( (unk_6E3F5FC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    unk_6E3F5FC = 1;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
         a1,
         a2,
         *(_QWORD *)(*(_QWORD *)a1 + 544LL));
  v7 = (__int16)v6;
  if ( a3 == 0 )
  {
    a3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor_0)(
           a3,
           (unsigned int)v7,
           M_Method_System_Collections_Generic_Dictionary_byte__object___ctor___0);
  }
  if ( v7 < 1 )
    return a3;
  if ( a2 != 0 )
  {
    while ( 1 )
    {
      Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v9 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
             a1,
             a2,
             v9,
             0,
             *(_QWORD *)(*(_QWORD *)a1 + 528LL));
      if ( a3 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        a3,
        Byte,
        v6,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      if ( --v7 == 0 )
        return a3;
    }
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return ExitGames_Client_Photon_Protocol16__DeserializeOperationResponse(v11);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override OperationResponse DeserializeOperationResponse(StreamBuffer stream, IProtocol.DeserializationFlags flags = 0)
// RVA 0x561DA54-0x561DB9C
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeOperationResponse(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  unsigned int v6; // w0
  _QWORD *v7; // x0
  _QWORD *v8; // x8
  __int64 v9; // x9
  _QWORD *v10; // x10
  __int64 v11; // x0
  _QWORD *v12; // x1
  __int64 v14; // x0

  if ( (unk_6E3F5F8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationResponse_TypeInfo);
    unk_6E3F5F8 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_OperationResponse_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
         a1,
         a2,
         *(_QWORD *)(*(_QWORD *)a1 + 560LL));
  if ( v4 != 0 )
  {
    *(_BYTE *)(v4 + 16) = v5;
    *(_WORD *)(v4 + 18) = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
                            a1,
                            a2,
                            *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
           a1,
           a2,
           *(_QWORD *)(*(_QWORD *)a1 + 560LL));
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
                     a1,
                     a2,
                     v6,
                     0,
                     *(_QWORD *)(*(_QWORD *)a1 + 528LL));
    if ( v7 != nullptr )
    {
      v8 = v7;
      v9 = unk_6E4F698;
      if ( *v7 == unk_6E4F698 )
        v10 = v7;
      else
        v10 = nullptr;
      *(_QWORD *)(v4 + 24) = v10;
      v11 = v4 + 24;
      if ( *v8 == v9 )
        v12 = v8;
      else
        v12 = nullptr;
    }
    else
    {
      v12 = nullptr;
      *(_QWORD *)(v4 + 24) = 0;
      v11 = v4 + 24;
    }
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v11, v12);
    *(_QWORD *)(v4 + 32) = ExitGames_Client_Photon_Protocol16__DeserializeParameterDictionary(a1, a2, 0, 0);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 32);
    return v4;
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return ExitGames_Client_Photon_Protocol16__SerializeEventData(v14);
  }
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override void SerializeEventData(StreamBuffer stream, EventData serObject, bool setType)
// RVA 0x561DB9C-0x561DBFC
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeEventData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v21; // x0

  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_7;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 101, 0);
  }
  if ( a3 != 0 && a2 != 0 )
  {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, *(unsigned __int8 *)(a3 + 16), 0);
    return ExitGames_Client_Photon_Protocol16__SerializeParameterTable_0(
             a1,
             a2,
             *(_QWORD *)(a3 + 24),
             v15,
             v16,
             v17,
             v18,
             v19,
             a9,
             a10,
             a11,
             a12);
  }
LABEL_7:
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__DeserializeEventData(v21);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override EventData DeserializeEventData(StreamBuffer din, EventData target, IProtocol.DeserializationFlags flags = 0)
// RVA 0x561DBFC-0x561DCA8
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeEventData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x2
  __int64 v9; // x0

  if ( (unk_6E3F5F9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EventData_TypeInfo);
    unk_6E3F5F9 = 1;
  }
  if ( a3 != 0 )
  {
    ExitGames_Client_Photon_EventData__Reset(a3);
  }
  else
  {
    a3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_EventData_TypeInfo);
    ExitGames_Client_Photon_EventData___ctor(a3);
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
         a1,
         a2,
         *(_QWORD *)(*(_QWORD *)a1 + 560LL));
  if ( a3 != 0 )
  {
    v7 = *(_QWORD *)(a3 + 24);
    *(_BYTE *)(a3 + 16) = v6;
    ExitGames_Client_Photon_Protocol16__DeserializeParameterDictionary(a1, a2, v7, 0);
    return a3;
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
    return ExitGames_Client_Photon_Protocol16__Serialize(v9);
  }
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override void Serialize(StreamBuffer dout, object serObject, bool setType)
// RVA 0x561DCA8-0x561E484
__int64 __fastcall ExitGames_Client_Photon_Protocol16__Serialize(
        __int64 result,
        __int64 a2,
        _QWORD *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x23
  __int64 v13; // x21
  __int64 v14; // x10
  char CodeOfType; // w0
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x0
  __int64 v22; // x3
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x2
  __int64 v28; // x4
  __int64 (__fastcall *v29)(__int64, __int64, __int64, __int64, __int64); // x5
  __int64 v30; // x2
  __int64 v31; // x0
  __int64 v32; // x2
  __int64 v33; // x3
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2
  __int64 v37; // x2
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x0
  __int64 v43; // x2
  __int64 v44; // x2
  __int64 v45; // x2
  __int64 v46; // x8
  unsigned int v47; // w23
  unsigned int v48; // w24
  __int64 v49; // x22
  __int64 v50; // x23
  __int64 v51; // x25
  __int64 v52; // x0
  __int64 v53; // x2
  __int64 v54; // x0
  __int64 v55; // x9
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x19
  __int64 v60; // x19
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x19
  __int64 v65; // x1
  __int64 v66; // x19
  __int64 v67; // x0
  __int64 v68; // x20
  __int64 v69; // x0

  v9 = 115601408;
  v13 = result;
  if ( (unk_6E3F5FE & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Array__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Offset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EventData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationResponse_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_bool___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_double___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_short___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_long___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_float___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    unk_6E3F5FE = 1;
  }
  if ( a3 != nullptr )
  {
    v14 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*a3 + 304LL) >= (unsigned int)v14
      && *(_QWORD *)(*(_QWORD *)(*a3 + 200LL) + 8 * v14 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
    {
      v9 = a3[3];
    }
    else
    {
      result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__GetType)(a3, 0);
      v9 = result;
    }
    CodeOfType = ExitGames_Client_Photon_Protocol16__GetCodeOfType(result, v9);
    switch ( CodeOfType )
    {
      case 'b':
        v21 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_byte_)(
                a3,
                M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_byte___);
        v22 = a4 & 1;
        v23 = a2;
        v24 = (unsigned int)v21;
        return ExitGames_Client_Photon_Protocol16__SerializeByte(v21, v23, v24, v22);
      case 'c':
      case 'g':
      case 'j':
      case 'm':
      case 'n':
      case 'r':
      case 't':
      case 'u':
      case 'v':
      case 'w':
        goto LABEL_17;
      case 'd':
        ((void (__fastcall *)(_QWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_double_)(
          a3,
          M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_double___);
        return ExitGames_Client_Photon_Protocol16__SerializeDouble(v13, a2, a4 & 1);
      case 'e':
        v27 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2973B98)(a3, M_ExitGames_Client_Photon_EventData_TypeInfo);
        v29 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v13 + 456LL);
        v28 = *(_QWORD *)(*(_QWORD *)v13 + 464LL);
        goto LABEL_26;
      case 'f':
        v31 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_float_)(
                a3,
                M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_float___);
        return ExitGames_Client_Photon_Protocol16__SerializeFloat(v31, a2, a4 & 1);
      case 'h':
        v36 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2973B98)(a3, M_ExitGames_Client_Photon_Hashtable_TypeInfo);
        return ExitGames_Client_Photon_Protocol16__SerializeHashTable(v13, a2, v36, a4 & 1);
      case 'i':
        v43 = (unsigned int)((__int64 (__fastcall *)(_QWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_int_)(
                              a3,
                              M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_int___);
        return ExitGames_Client_Photon_Protocol16__SerializeInteger(v13, a2, v43, a4 & 1);
      case 'k':
        v30 = (unsigned int)((__int64 (__fastcall *)(_QWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_short_)(
                              a3,
                              M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_short___);
        return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 424LL))(
                 v13,
                 a2,
                 v30,
                 a4 & 1,
                 *(_QWORD *)(*(_QWORD *)v13 + 432LL));
      case 'l':
        v32 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_long_)(
                a3,
                M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_long___);
        return ExitGames_Client_Photon_Protocol16__SerializeLong(v13, a2, v32, a4 & 1);
      case 'o':
        v26 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_bool_)(
                a3,
                M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_bool___);
        return ExitGames_Client_Photon_Protocol16__SerializeBoolean(v26, a2, v26 & 1, a4 & 1);
      case 'p':
        v27 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2973B98)(
                a3,
                M_ExitGames_Client_Photon_OperationResponse_TypeInfo);
        v29 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v13 + 504LL);
        v28 = *(_QWORD *)(*(_QWORD *)v13 + 512LL);
LABEL_26:
        v33 = a4 & 1;
        v34 = v13;
        v35 = a2;
        return v29(v34, v35, v27, v33, v28);
      case 'q':
        v37 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2973B98)(
                a3,
                M_ExitGames_Client_Photon_OperationRequest_TypeInfo);
        return ExitGames_Client_Photon_Protocol16__SerializeOperationRequest(
                 v13,
                 a2,
                 v37,
                 a4 & 1,
                 v38,
                 v39,
                 v40,
                 v41,
                 a9);
      case 's':
        if ( *a3 != unk_6E4F698 )
          goto LABEL_49;
        v33 = a4 & 1;
        v34 = v13;
        v35 = a2;
        v27 = (__int64)a3;
        v29 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v13 + 440LL);
        v28 = *(_QWORD *)(*(_QWORD *)v13 + 448LL);
        return v29(v34, v35, v27, v33, v28);
      case 'x':
        v44 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2973B64)(a3, M_byte___TypeInfo);
        return ExitGames_Client_Photon_Protocol16__SerializeByteArray(v13, a2, v44, a4 & 1);
      case 'y':
        if ( ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(a3, M_int___TypeInfo) != 0 )
        {
          v45 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2973B64)(a3, M_int___TypeInfo);
          return ExitGames_Client_Photon_Protocol16__SerializeIntArrayOptimized(v13, a2, v45, a4 & 1);
        }
        if ( v9 == 0 )
          goto LABEL_48;
        v50 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 1080LL))(
                v9,
                *(_QWORD *)(*(_QWORD *)v9 + 1088LL));
        v51 = unk_6E4F618;
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
        v52 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v51 + 32, 0);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v50, v52, 0) & 1) != 0 )
        {
          v42 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(a3, M_object___TypeInfo);
          return ExitGames_Client_Photon_Protocol16__SerializeObjectArray(v13, a2, v42, a4 & 1);
        }
        else
        {
          v53 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2973B98)(a3, unk_6E4F6A8);
          return ExitGames_Client_Photon_Protocol16__SerializeArray(v13, a2, v53, a4 & 1);
        }
      case 'z':
        v42 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2973B64)(a3, M_System_Collections_IList_TypeInfo);
        return ExitGames_Client_Photon_Protocol16__SerializeObjectArray(v13, a2, v42, a4 & 1);
      default:
        if ( CodeOfType == 68 )
        {
          v9 = M_System_Collections_IDictionary_TypeInfo;
          v25 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(a3, M_System_Collections_IDictionary_TypeInfo);
          if ( v25 != 0 )
            return ExitGames_Client_Photon_Protocol16__SerializeDictionary(v13, a2, v25, a4 & 1);
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D83F60)(a3, v9);
          goto LABEL_54;
        }
LABEL_17:
        if ( *a3 == M_System_ArraySegment_byte__TypeInfo )
        {
          v46 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83AC0)(a3);
          v47 = *(_DWORD *)(v46 + 8);
          v48 = *(_DWORD *)(v46 + 12);
          v49 = *(_QWORD *)v46;
          if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ExitGames_Client_Photon_Protocol16__SerializeByteArraySegment(v13, a2, v49, v47, v48, a4 & 1);
        }
        else
        {
          result = ExitGames_Client_Photon_Protocol16__SerializeCustom(v13, a2, (__int64)a3, v16, v17, v18, v19, v20);
          if ( (result & 1) == 0 )
            goto LABEL_50;
        }
        break;
    }
  }
  else if ( (a4 & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 42, 0);
    }
    else
    {
LABEL_48:
      ((void (*)(void))unk_2D83BE0)();
LABEL_49:
      ((void (__fastcall *)(_QWORD *))unk_2D83F60)(a3);
LABEL_50:
      v54 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
      v55 = *(unsigned __int8 *)(v54 + 304);
      if ( *(unsigned __int8 *)(*a3 + 304LL) >= (unsigned int)v55
        && *(_QWORD *)(*(_QWORD *)(*a3 + 200LL) + 8 * v55 - 8) == v54 )
      {
        v56 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
        v57 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2CF1388)(a3, v56);
        ((void (__fastcall *)(__int64))unk_296F2D4)(v57);
        v58 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
        v59 = *(_QWORD *)(((__int64 (__fastcall *)(_QWORD *, __int64))unk_2CF1388)(a3, v58) + 24);
        ((void (__fastcall *)(__int64))unk_296F2D4)(v59);
        v60 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v59 + 440LL))(
                v59,
                *(_QWORD *)(*(_QWORD *)v59 + 448LL));
        v61 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_cannot_serialize____StructWrapper_);
        v62 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___50);
        v63 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v61, v60, v62, 0);
      }
      else
      {
LABEL_54:
        v64 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_cannot_serialize____);
        if ( v9 != 0 )
          v65 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 360LL))(
                  v9,
                  *(_QWORD *)(*(_QWORD *)v9 + 368LL));
        else
          v65 = 0;
        v63 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v64, v65, 0);
      }
      v66 = v63;
      v67 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v67);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v68, v66, 0);
      v69 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_Serialize__);
      v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v68, v69);
      return ExitGames_Client_Photon_Protocol16__SerializeByte(v21, v23, v24, v22);
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeByte(StreamBuffer dout, byte serObject, bool setType)
// RVA 0x561E484-0x561E4D0
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeByte(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3

  if ( (a4 & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 98, 0);
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, a3, 0);
    }
  }
  else if ( a2 != 0 )
  {
    return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, a3, 0);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__SerializeBoolean(v7, v8, v9, v10);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeBoolean(StreamBuffer dout, bool serObject, bool setType)
// RVA 0x561E4D0-0x561E51C
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeBoolean(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3

  if ( (a4 & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 111, 0);
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, a3 & 1, 0);
    }
  }
  else if ( a2 != 0 )
  {
    return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, a3 & 1, 0);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__SerializeInteger(v7, v8, v9, v10);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeInteger(StreamBuffer dout, int serObject, bool setType)
// RVA 0x561E51C-0x561E684
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeInteger(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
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
  __int64 v18; // x0
  __int64 v19; // x1
  unsigned int v20; // w8
  __int64 result; // x0
  __int64 v22; // x19
  _BYTE *i; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3

  a14 = 0;
  BYTE4(a13) = 0;
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_21;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 105, 0);
  }
  v17 = *(_QWORD *)(a1 + 72);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = v17;
  a12 = &a14;
  v18 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *(_QWORD *)(a1 + 72);
  if ( v19 == 0 )
    goto LABEL_15;
  v20 = *(_DWORD *)(v19 + 24);
  if ( v20 == 0 )
    goto LABEL_16;
  *(_BYTE *)(v19 + 32) = HIBYTE(a3);
  if ( v20 == 1 )
    goto LABEL_17;
  *(_BYTE *)(v19 + 33) = BYTE2(a3);
  if ( v20 <= 2 )
    goto LABEL_18;
  *(_BYTE *)(v19 + 34) = BYTE1(a3);
  if ( v20 == 3 )
    goto LABEL_19;
  *(_BYTE *)(v19 + 35) = a3;
  if ( a2 == 0 )
    goto LABEL_20;
  result = ExitGames_Client_Photon_StreamBuffer__Write(a2, v19, 0, 4, 0);
  v22 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v22 == 0 )
      break;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_15:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_16:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_17:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_18:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_19:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_20:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_21:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    v25 = v24;
    if ( v26 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return ExitGames_Client_Photon_Protocol16__SerializeLong(v28, v29, v30, v31);
    }
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a10 = v22;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeLong(StreamBuffer dout, long serObject, bool setType)
// RVA 0x561E684-0x561E854
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeLong(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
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
  __int64 v18; // x0
  __int64 v19; // x0
  uint8x8_t v20; // d0
  __int64 v21; // x1
  unsigned int v22; // w8
  char v23; // w9
  char v24; // w10
  int16x8_t v25; // q0
  char v26; // w8
  __int64 result; // x0
  __int64 v28; // x19
  _BYTE *i; // x8
  __int64 v30; // x0
  __int64 v31; // x19
  int v32; // w1
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2

  a14 = 0;
  BYTE4(a13) = 0;
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_27;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 108, 0);
  }
  v17 = *(_QWORD *)(a1 + 40);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = v17;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v18 = *(_QWORD *)(a1 + 40);
  if ( v18 == 0 )
    goto LABEL_18;
  if ( *(_DWORD *)(v18 + 24) == 0 )
    goto LABEL_19;
  *(_QWORD *)(v18 + 32) = a3;
  v19 = ((__int64 (*)(void))System_Buffer__BlockCopy)();
  v21 = *(_QWORD *)(a1 + 48);
  if ( v21 == 0 )
    goto LABEL_20;
  v22 = *(_DWORD *)(v21 + 24);
  if ( v22 == 0 )
    goto LABEL_21;
  if ( v22 == 1 )
    goto LABEL_22;
  if ( v22 <= 2 )
    goto LABEL_23;
  if ( v22 == 3 )
    goto LABEL_24;
  if ( v22 <= 7 )
    goto LABEL_25;
  v20.n64_u32[0] = *(_DWORD *)(v21 + 36);
  v23 = *(_BYTE *)(v21 + 34);
  v24 = *(_BYTE *)(v21 + 33);
  v25 = vmovl_u8(v20);
  *(_BYTE *)(v21 + 36) = *(_BYTE *)(v21 + 35);
  v26 = *(_BYTE *)(v21 + 32);
  *(_BYTE *)(v21 + 37) = v23;
  *(_BYTE *)(v21 + 38) = v24;
  v25.n128_u64[0] = vrev64_s16((int16x4_t)v25.n128_u64[0]).n64_u64[0];
  *(_BYTE *)(v21 + 39) = v26;
  *(_DWORD *)(v21 + 32) = vmovn_s16(v25).n64_u32[0];
  if ( a2 == 0 )
    goto LABEL_26;
  result = ExitGames_Client_Photon_StreamBuffer__Write(a2, v21, 0, 8, 0);
  v28 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v28 == 0 )
      break;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_18:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_19:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_20:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_21:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_22:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_23:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_24:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_25:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_26:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_27:
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    v31 = v30;
    if ( v32 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
      v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
      return ExitGames_Client_Photon_Protocol16__SerializeFloat(v34, v35, v36);
    }
    v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
    a10 = v28;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeFloat(StreamBuffer dout, float serObject, bool setType)
// RVA 0x561E854-0x561EB08
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeFloat(
        float a1,
        __int64 a2,
        __int64 a3,
        char a4,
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
        __int64 a15)
{
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x9
  unsigned int v25; // w8
  char v26; // w8
  char v27; // w9
  __int64 v28; // x10
  __int64 v29; // x10
  __int64 v30; // x9
  __int64 result; // x0
  __int64 v32; // x19
  _BYTE *i; // x8
  __int64 v34; // x0
  __int64 v35; // x19
  int v36; // w1
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x1
  __int64 v40; // x2

  if ( (unk_6E3F5FF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol16_TypeInfo);
    unk_6E3F5FF = 1;
  }
  a15 = 0;
  BYTE4(a13) = 0;
  if ( (a4 & 1) != 0 )
  {
    if ( a3 == 0 )
      goto LABEL_45;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a3, 102, 0);
  }
  v18 = M_ExitGames_Client_Photon_Protocol16_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_ExitGames_Client_Photon_Protocol16_TypeInfo;
  }
  v19 = *(_QWORD *)(v18 + 184);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  v20 = *(_QWORD *)(v19 + 8);
  a12 = &a15;
  a15 = v20;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v21 = M_ExitGames_Client_Photon_Protocol16_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_ExitGames_Client_Photon_Protocol16_TypeInfo;
  }
  v22 = **(_QWORD **)(v21 + 184);
  if ( v22 == 0 )
    goto LABEL_32;
  if ( *(_DWORD *)(v22 + 24) == 0 )
    goto LABEL_33;
  *(float *)(v22 + 32) = a1;
  ((void (*)(void))System_Buffer__BlockCopy)();
  v23 = M_ExitGames_Client_Photon_Protocol16_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v23 = M_ExitGames_Client_Photon_Protocol16_TypeInfo;
  }
  v24 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
  if ( v24 == 0 )
    goto LABEL_34;
  v25 = *(_DWORD *)(v24 + 24);
  if ( v25 == 0 )
    goto LABEL_35;
  if ( v25 == 1 )
    goto LABEL_36;
  if ( v25 <= 3 )
    goto LABEL_37;
  v26 = *(_BYTE *)(v24 + 32);
  *(_BYTE *)(v24 + 32) = *(_BYTE *)(v24 + 35);
  v27 = *(_BYTE *)(v24 + 33);
  v28 = *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 184LL) + 8LL);
  if ( v28 == 0 )
    goto LABEL_38;
  if ( *(_DWORD *)(v28 + 24) <= 2u )
    goto LABEL_39;
  *(_BYTE *)(v28 + 33) = *(_BYTE *)(v28 + 34);
  v29 = *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 184LL) + 8LL);
  if ( v29 == 0 )
    goto LABEL_40;
  if ( *(_DWORD *)(v29 + 24) <= 2u )
    goto LABEL_41;
  *(_BYTE *)(v29 + 34) = v27;
  v30 = *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 184LL) + 8LL);
  if ( v30 == 0 )
    goto LABEL_42;
  if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_43;
  *(_BYTE *)(v30 + 35) = v26;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a3 == 0 )
    goto LABEL_44;
  result = ExitGames_Client_Photon_StreamBuffer__Write(
             a3,
             *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 184LL) + 8LL),
             0,
             4,
             0);
  v32 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v32 == 0 )
      break;
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v32);
LABEL_32:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_33:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
LABEL_34:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_35:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_36:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_37:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_38:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_39:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_40:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_41:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_42:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_43:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_44:
    ((void (*)(void))unk_2D83BE0)();
LABEL_45:
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    v35 = v34;
    if ( v36 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
      v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
      return ExitGames_Client_Photon_Protocol16__SerializeDouble(v38, v39, v40);
    }
    v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
    a10 = v32;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeDouble(StreamBuffer dout, double serObject, bool setType)
// RVA 0x561EB08-0x561ECE0
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeDouble(
        __int64 a1,
        __int64 a2,
        char a3,
        double a4,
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
  __int64 v19; // x0
  __int64 v20; // x0
  uint8x8_t v21; // d0
  __int64 v22; // x1
  unsigned int v23; // w8
  char v24; // w9
  char v25; // w10
  int16x8_t v26; // q0
  char v27; // w8
  __int64 result; // x0
  __int64 v29; // x19
  _BYTE *i; // x8
  __int64 v31; // x0
  __int64 v32; // x19
  int v33; // w1
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x2
  __int64 v38; // x3

  a15 = 0;
  BYTE4(a14) = 0;
  if ( (a3 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_27;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 100, 0);
  }
  v18 = *(_QWORD *)(a1 + 64);
  BYTE4(a14) = 0;
  a11 = 0;
  a12 = (char *)&a14 + 4;
  a15 = v18;
  a13 = &a15;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *(_QWORD *)(a1 + 56);
  if ( v19 == 0 )
    goto LABEL_18;
  if ( *(_DWORD *)(v19 + 24) == 0 )
    goto LABEL_19;
  *(double *)(v19 + 32) = a4;
  v20 = ((__int64 (*)(void))System_Buffer__BlockCopy)();
  v22 = *(_QWORD *)(a1 + 64);
  if ( v22 == 0 )
    goto LABEL_20;
  v23 = *(_DWORD *)(v22 + 24);
  if ( v23 == 0 )
    goto LABEL_21;
  if ( v23 == 1 )
    goto LABEL_22;
  if ( v23 <= 2 )
    goto LABEL_23;
  if ( v23 == 3 )
    goto LABEL_24;
  if ( v23 <= 7 )
    goto LABEL_25;
  v21.n64_u32[0] = *(_DWORD *)(v22 + 36);
  v24 = *(_BYTE *)(v22 + 34);
  v25 = *(_BYTE *)(v22 + 33);
  v26 = vmovl_u8(v21);
  *(_BYTE *)(v22 + 36) = *(_BYTE *)(v22 + 35);
  v27 = *(_BYTE *)(v22 + 32);
  *(_BYTE *)(v22 + 37) = v24;
  *(_BYTE *)(v22 + 38) = v25;
  v26.n128_u64[0] = vrev64_s16((int16x4_t)v26.n128_u64[0]).n64_u64[0];
  *(_BYTE *)(v22 + 39) = v27;
  *(_DWORD *)(v22 + 32) = vmovn_s16(v26).n64_u32[0];
  if ( a2 == 0 )
    goto LABEL_26;
  result = ExitGames_Client_Photon_StreamBuffer__Write(a2, v22, 0, 8, 0);
  v29 = 0;
  for ( i = (char *)&a14 + 4; ; i = a12 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
    if ( v29 == 0 )
      break;
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_18:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_19:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_20:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_21:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_22:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_23:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_24:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_25:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_26:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_27:
    v31 = ((__int64 (*)(void))unk_2D83BE0)();
    v32 = v31;
    if ( v33 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a11);
      v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
      v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
      return ExitGames_Client_Photon_Protocol16__SerializeHashTable(v35, v36, v37, v38);
    }
    v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
    a11 = v29;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeHashTable(StreamBuffer dout, Hashtable serObject, bool setType)
// RVA 0x561ECE0-0x561EEE4
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeHashTable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  unsigned int v19; // w0
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 Item; // x0
  __int64 result; // x0
  __int64 v33; // x0
  __int64 v34; // x19
  int v35; // w1
  __int64 v36; // x19
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x1
  __int64 v40; // x2
  __int64 v41; // x3

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F605 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hashtable);
    unk_6E3F605 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_13;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 104, 0);
  }
  if ( a3 == 0
    || (v14 = &M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__,
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                a3,
                M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__),
        ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(
          a1,
          a2,
          v19,
          StringLiteral_Hashtable,
          v20,
          v21,
          v22,
          v23),
        (v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
                 a3,
                 M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__)) == 0) )
  {
LABEL_13:
    v33 = ((__int64 (*)(void))unk_2D83BE0)();
    v34 = v33;
    if ( v35 == 1 )
    {
      v36 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v33);
      a10 = v36;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
                 a11,
                 *v14);
      if ( v36 == 0 )
        return result;
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v36);
    }
    ((void (__fastcall *)(__int64 *))unk_296BD10)(&a10);
    v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v34);
    v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
    return ExitGames_Client_Photon_Protocol16__SerializeByteArray(v38, v39, v40, v41);
  }
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator)(
    &a12,
    v24,
    M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
  a10 = 0;
  a11 = &a12;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext)(
             &a12,
             M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__)
         & 1) != 0 )
  {
    v25 = a14;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 408LL))(
      a1,
      a2,
      a14,
      1,
      *(_QWORD *)(*(_QWORD *)a1 + 416LL));
    Item = ExitGames_Client_Photon_Hashtable__get_Item(a3, v25, 0, v26, v27, v28, v29, v30);
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 408LL))(
      a1,
      a2,
      Item,
      1,
      *(_QWORD *)(*(_QWORD *)a1 + 416LL));
  }
  return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
           &a12,
           M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeByteArray(StreamBuffer dout, byte[] serObject, bool setType)
// RVA 0x561EEE4-0x561EF50
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeByteArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3

  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_7;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 120, 0);
  }
  if ( a3 != 0 )
  {
    ExitGames_Client_Photon_Protocol16__SerializeInteger(a1, a2, *(unsigned int *)(a3 + 24), 0, a5, a6, a7, a8);
    if ( a2 != 0 )
      return ExitGames_Client_Photon_StreamBuffer__Write(a2, a3, 0, *(unsigned int *)(a3 + 24), 0);
  }
LABEL_7:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__SerializeObjectArray(v12, v13, v14, v15);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeObjectArray(StreamBuffer dout, IList objects, bool setType)
// RVA 0x561EF50-0x561F14C
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeObjectArray(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char a4)
{
  __int64 v8; // x8
  __int64 v9; // x9
  _DWORD *v10; // x10
  __int64 v11; // x0
  unsigned int v12; // w0
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  int i; // w22
  __int64 v18; // x8
  __int64 v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 result; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3

  if ( (unk_6E3F604 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_ICollection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IList_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_object__);
    unk_6E3F604 = 1;
  }
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_29:
      v28 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_Protocol16__SerializeIntArrayOptimized(v28, v29, v30, v31);
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 122, 0);
  }
  if ( a3 == nullptr )
    goto LABEL_29;
  v8 = *a3;
  v9 = *(unsigned __int16 *)(*a3 + 302);
  if ( *(_WORD *)(*a3 + 302) != 0 )
  {
    v10 = (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
    while ( *((_QWORD *)v10 - 1) != M_System_Collections_ICollection_TypeInfo )
    {
      --v9;
      v10 += 4;
      if ( v9 == 0 )
        goto LABEL_11;
    }
    v11 = v8 + 16LL * (*v10 + 1) + 312;
  }
  else
  {
LABEL_11:
    v11 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            a3,
            M_System_Collections_ICollection_TypeInfo,
            1);
  }
  v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v11)(a3, *(_QWORD *)(v11 + 8));
  ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(a1, a2, v12, StringLiteral_object__, v13, v14, v15, v16);
  for ( i = 0; ; ++i )
  {
    v18 = *a3;
    v19 = *(unsigned __int16 *)(*a3 + 302);
    if ( *(_WORD *)(*a3 + 302) != 0 )
    {
      v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != M_System_Collections_ICollection_TypeInfo )
      {
        --v19;
        v20 += 4;
        if ( v19 == 0 )
          goto LABEL_18;
      }
      v21 = v18 + 16LL * (*v20 + 1) + 312;
    }
    else
    {
LABEL_18:
      v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              a3,
              M_System_Collections_ICollection_TypeInfo,
              1);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v21)(a3, *(_QWORD *)(v21 + 8));
    if ( i >= (int)result )
      break;
    v23 = *a3;
    v24 = *(unsigned __int16 *)(*a3 + 302);
    if ( *(_WORD *)(*a3 + 302) != 0 )
    {
      v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_System_Collections_IList_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_25;
      }
      v26 = v23 + 16LL * *v25 + 312;
    }
    else
    {
LABEL_25:
      v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a3, M_System_Collections_IList_TypeInfo, 0);
    }
    v27 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v26)(a3, (unsigned int)i, *(_QWORD *)(v26 + 8));
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 408LL))(
      a1,
      a2,
      v27,
      1,
      *(_QWORD *)(*(_QWORD *)a1 + 416LL));
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeIntArrayOptimized(StreamBuffer inWriter, int[] serObject, bool setType)
// RVA 0x561F14C-0x561F310
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeIntArrayOptimized(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // x0
  __int64 v13; // x10
  unsigned __int64 v14; // x8
  unsigned int v15; // w11
  __int64 v16; // x9
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3

  if ( (unk_6E3F602 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_int__);
    unk_6E3F602 = 1;
  }
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_24;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 121, 0);
  }
  if ( a3 != 0 )
  {
    ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(
      a1,
      a2,
      *(unsigned int *)(a3 + 24),
      StringLiteral_int__,
      a5,
      a6,
      a7,
      a8);
    if ( a2 != 0 )
    {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 105, 0);
      v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_byte___TypeInfo,
              (unsigned int)(4 * *(_DWORD *)(a3 + 24)));
      if ( (int)*(_QWORD *)(a3 + 24) < 1 )
      {
        if ( v12 != 0 )
          return ExitGames_Client_Photon_StreamBuffer__Write(a2, v12, 0, *(unsigned int *)(v12 + 24), 0);
      }
      else
      {
        v13 = 0;
        v14 = 0;
        v15 = *(_QWORD *)(a3 + 24);
        v16 = a3 + 32;
        while ( v14 < v15 )
        {
          if ( v12 == 0 )
            goto LABEL_24;
          if ( (unsigned int)v13 >= *(_DWORD *)(v12 + 24) )
            break;
          *(_BYTE *)(v12 + (int)v13 + 32) = *(_BYTE *)(v16 + v13 + 3);
          if ( v14 >= *(unsigned int *)(a3 + 24) )
            break;
          if ( (unsigned int)(v13 + 1) >= *(_DWORD *)(v12 + 24) )
            break;
          *(_BYTE *)(v12 + (int)v13 + 1 + 32) = *(_WORD *)(v16 + v13 + 2);
          if ( v14 >= *(unsigned int *)(a3 + 24) )
            break;
          if ( (unsigned int)(v13 + 2) >= *(_DWORD *)(v12 + 24) )
            break;
          *(_BYTE *)(v12 + (int)v13 + 2 + 32) = BYTE1(*(_DWORD *)(v16 + v13));
          if ( v14 >= *(unsigned int *)(a3 + 24) || (unsigned int)(v13 + 3) >= *(_DWORD *)(v12 + 24) )
            break;
          ++v14;
          *(_BYTE *)(v12 + (int)v13 + 3 + 32) = *(_DWORD *)(v16 + v13);
          v13 += 4;
          v15 = *(_DWORD *)(a3 + 24);
          if ( (__int64)v14 >= (int)v15 )
            return ExitGames_Client_Photon_StreamBuffer__Write(a2, v12, 0, *(unsigned int *)(v12 + 24), 0);
        }
        ((void (__fastcall *)(__int64, __int64))unk_2D83BE8)(v12, v12);
      }
    }
  }
LABEL_24:
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__SerializeArray(v18, v19, v20, v21);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeArray(StreamBuffer dout, Array serObject, bool setType)
// RVA 0x561F310-0x561F910
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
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
  __int64 v14; // x22
  unsigned int v18; // w0
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  unsigned int CodeOfType; // w0
  char v25; // w23
  __int64 result; // x0
  int v27; // w25
  int v28; // w26
  int v29; // w22
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x23
  unsigned int Position; // w25
  int v36; // w0
  __int64 v37; // x8
  __int16 v38; // w24
  int v39; // w23
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  int v46; // w0
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x23
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  int v56; // w22
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x20
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x19
  __int64 v67; // x0
  __int64 v68; // x20
  __int64 v69; // x0
  __int64 v70; // x19
  __int64 v71; // x1
  __int64 v72; // x19
  __int64 v73; // x0

  v14 = a4;
  if ( (unk_6E3F601 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__CustomType__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Custom_Type_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Array);
    unk_6E3F601 = 1;
  }
  BYTE4(a14) = 0;
  LOBYTE(a14) = 0;
  a12 = 0;
  BYTE4(a11) = 0;
  LOWORD(a11) = 0;
  a10 = 0;
  HIDWORD(a9) = 0;
  if ( (v14 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_40;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 121, 0);
  }
  if ( a3 == 0 )
    goto LABEL_40;
  v14 = (__int64)&StringLiteral_Array;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__get_Length)(a3, 0);
  ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(a1, a2, v18, StringLiteral_Array, v19, v20, v21, v22);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a3, 0);
  if ( v23 == 0 )
    goto LABEL_40;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 1080LL))(
          v23,
          *(_QWORD *)(*(_QWORD *)v23 + 1088LL));
  CodeOfType = ExitGames_Client_Photon_Protocol16__GetCodeOfType(v14, v14);
  if ( (_BYTE)CodeOfType == 0 )
  {
    v31 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v31 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
    }
    v32 = **(_QWORD **)(v31 + 184);
    if ( v32 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v32,
              v14,
              &a12,
              M_Method_System_Collections_Generic_Dictionary_Type__CustomType__TryGetValue__)
          & 1) == 0 )
        goto LABEL_43;
      if ( a2 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 99, 0);
        if ( a12 != 0 )
        {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, *(unsigned __int8 *)(a12 + 16), 0);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__get_Length)(a3, 0);
          if ( (int)result < 1 )
            return result;
          v14 = 0;
          while ( 1 )
          {
            v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__GetValue_4)(a3, (unsigned int)v14, 0);
            if ( a12 == 0 )
              break;
            v34 = v33;
            if ( *(_QWORD *)(a12 + 48) != 0 )
            {
              Position = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
              v36 = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
              ExitGames_Client_Photon_StreamBuffer__set_Position(a2, (unsigned int)(v36 + 2), 0);
              if ( a12 == 0 )
                break;
              v37 = *(_QWORD *)(a12 + 48);
              if ( v37 == 0 )
                break;
              v38 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v37 + 24))(
                      *(_QWORD *)(v37 + 64),
                      a2,
                      v34,
                      *(_QWORD *)(v37 + 40));
              LOWORD(a11) = v38;
              v39 = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
              a10 = v39;
              ExitGames_Client_Photon_StreamBuffer__set_Position(a2, Position, 0);
              if ( a12 == 0 )
                break;
              BYTE4(a11) = *(_BYTE *)(a12 + 16);
              v40 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a11 + 4, 0);
              v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                      StringLiteral_Custom_Type_,
                      v40,
                      0);
              ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(
                a1,
                a2,
                (unsigned int)v38,
                v41,
                v42,
                v43,
                v44,
                v45);
              v46 = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
              ExitGames_Client_Photon_StreamBuffer__set_Position(a2, (unsigned int)(v46 + v38), 0);
              if ( v39 != (unsigned int)ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0) )
                goto LABEL_41;
            }
            else
            {
              v47 = *(_QWORD *)(a12 + 32);
              if ( v47 == 0 )
                break;
              v48 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v47 + 24))(
                      *(_QWORD *)(v47 + 64),
                      v33,
                      *(_QWORD *)(v47 + 40));
              if ( v48 == 0 || a12 == 0 )
                break;
              v49 = v48;
              BYTE4(a11) = *(_BYTE *)(a12 + 16);
              v50 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a11 + 4, 0);
              v51 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                      StringLiteral_Custom_Type_,
                      v50,
                      0);
              ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(
                a1,
                a2,
                *(unsigned int *)(v49 + 24),
                v51,
                v52,
                v53,
                v54,
                v55);
              ExitGames_Client_Photon_StreamBuffer__Write(a2, v49, 0, *(unsigned int *)(v49 + 24), 0);
            }
            v14 = (unsigned int)(v14 + 1);
            result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__get_Length)(a3, 0);
            if ( (int)v14 >= (int)result )
              return result;
          }
        }
      }
    }
LABEL_40:
    ((void (*)(void))unk_2D83BE0)();
LABEL_41:
    v58 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_string___TypeInfo);
    v59 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v58, 6);
    ((void (*)(void))unk_296F2D4)();
    v60 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Serialization_failed__Stream_position_corrupted__Should_be_);
    ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v59, 0, v60);
    v61 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int64__ToString)(&a10, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v59, 1, v61);
    v62 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__is_now__);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v59, 2, v62);
    ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
    HIDWORD(a9) = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
    v63 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a9 + 4, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v59, 3, v63);
    v64 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__serializedLength__);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v59, 4, v64);
    v65 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int16__ToString)(&a11, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v59, 5, v65);
    v66 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v59, 0);
    v67 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v67);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v68, v66, 0);
    while ( 1 )
    {
      v69 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_SerializeArray__);
      ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v68, v69);
LABEL_43:
      v70 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_cannot_serialize_array_of_type_);
      if ( v14 != 0 )
        v71 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 360LL))(
                v14,
                *(_QWORD *)(*(_QWORD *)v14 + 368LL));
      else
        v71 = 0;
      v72 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v70, v71, 0);
      v73 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
      v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v73);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotSupportedException___ctor_0)(v68, v72, 0);
    }
  }
  if ( a2 == 0 )
    goto LABEL_40;
  v25 = CodeOfType;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, CodeOfType, 0);
  if ( v25 == 68 )
  {
    ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_0(a1, a2, a3, (char *)&a14 + 4, &a14);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__get_Length)(a3, 0);
    if ( (int)result >= 1 )
    {
      v27 = BYTE4(a14);
      v28 = (unsigned __int8)a14;
      v29 = 0;
      do
      {
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__GetValue_4)(a3, (unsigned int)v29, 0);
        ExitGames_Client_Photon_Protocol16__SerializeDictionaryElements(a1, a2, v30, v27 != 0, v28 != 0);
        ++v29;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__get_Length)(a3, 0);
      }
      while ( v29 < (int)result );
    }
  }
  else
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__get_Length)(a3, 0);
    if ( (int)result >= 1 )
    {
      v56 = 0;
      do
      {
        v57 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__GetValue_4)(a3, (unsigned int)v56, 0);
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 408LL))(
          a1,
          a2,
          v57,
          0,
          *(_QWORD *)(*(_QWORD *)a1 + 416LL));
        ++v56;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__get_Length)(a3, 0);
      }
      while ( v56 < (int)result );
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeDictionary(StreamBuffer dout, IDictionary serObject, bool setType)
// RVA 0x561F910-0x561F988
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeDictionary(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5

  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  if ( (a4 & 1) == 0 )
    goto LABEL_4;
  if ( a2 != 0 )
  {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 68, 0);
LABEL_4:
    ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_0(a1, a2, a3, (char *)&a10 + 4, &a10);
    return ExitGames_Client_Photon_Protocol16__SerializeDictionaryElements(a1, a2, a3, BYTE4(a10), (unsigned __int8)a10);
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__SerializeByteArraySegment(v14, v15, v16, v17, v18, v19);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeByteArraySegment(StreamBuffer dout, byte[] serObject, int offset, int count, bool setType)
// RVA 0x561F988-0x561FA18
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeByteArraySegment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // w19
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v18; // x0

  v8 = a5;
  if ( (a6 & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 120, 0);
      ExitGames_Client_Photon_Protocol16__SerializeInteger(a1, a2, v8, 0, v13, v14, v15, v16);
      return ExitGames_Client_Photon_StreamBuffer__Write(a2, a3, a4, v8, 0);
    }
  }
  else
  {
    ExitGames_Client_Photon_Protocol16__SerializeInteger(a1, a2, (unsigned int)a5, 0, a5, a6, a7, a8);
    if ( a2 != 0 )
      return ExitGames_Client_Photon_StreamBuffer__Write(a2, a3, a4, v8, 0);
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__SerializeShort(v18);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override void SerializeShort(StreamBuffer dout, short serObject, bool setType)
// RVA 0x561FA18-0x561FB50
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeShort(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        char a4,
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
  __int64 v18; // x0
  __int64 v19; // x1
  int v20; // w8
  __int64 result; // x0
  __int64 v22; // x19
  _BYTE *i; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  a14 = 0;
  BYTE4(a13) = 0;
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_17;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 107, 0);
  }
  v17 = *(_QWORD *)(a1 + 32);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = v17;
  a12 = &a14;
  v18 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *(_QWORD *)(a1 + 32);
  if ( v19 == 0 )
    goto LABEL_13;
  v20 = *(_DWORD *)(v19 + 24);
  if ( v20 == 0 )
    goto LABEL_14;
  *(_BYTE *)(v19 + 32) = HIBYTE(a3);
  if ( v20 == 1 )
    goto LABEL_15;
  *(_BYTE *)(v19 + 33) = a3;
  if ( a2 == 0 )
    goto LABEL_16;
  result = ExitGames_Client_Photon_StreamBuffer__Write(a2, v19, 0, 2, 0);
  v22 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v22 == 0 )
      break;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_13:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_14:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_15:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_16:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_17:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    v25 = v24;
    if ( v26 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return ExitGames_Client_Photon_Protocol16__SerializeString(v28);
    }
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a10 = v22;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override void SerializeString(StreamBuffer stream, string value, bool setType)
// RVA 0x561FB50-0x561FCC4
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x0
  int v15; // w0
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  unsigned int v20; // w22
  __int64 BufferAndAdvance; // x20
  __int64 v22; // x0
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x2
  __int64 v33; // x3
  __int64 v34; // x4

  if ( (unk_6E3F600 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_String);
    unk_6E3F600 = 1;
  }
  a10 = 0;
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_12:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_13;
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 115, 0);
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  if ( v14 == 0 )
    goto LABEL_12;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 488LL))(
          v14,
          a3,
          *(_QWORD *)(*(_QWORD *)v14 + 496LL));
  HIDWORD(a10) = v15;
  if ( v15 < 0x8000 )
  {
    v20 = v15;
    ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(
      a1,
      a2,
      (unsigned int)v15,
      StringLiteral_String,
      v16,
      v17,
      v18,
      v19);
    LODWORD(a10) = 0;
    if ( a2 != 0 )
    {
      BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, v20, &a10, 0);
      v22 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
      if ( a3 != 0 && v22 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 616LL))(
                 v22,
                 a3,
                 0,
                 *(unsigned int *)(a3 + 16),
                 BufferAndAdvance,
                 (unsigned int)a10,
                 *(_QWORD *)(*(_QWORD *)v22 + 624LL));
    }
    goto LABEL_12;
  }
LABEL_13:
  v24 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Strings_that_exceed_a_UTF8_encoded_byte_length_of_32767__sho);
  v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v25, v24, 0);
  v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v27);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotSupportedException___ctor_0)(v28, v26, 0);
  v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_SerializeString__);
  v30 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v28, v29);
  return ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_0(v30, v31, v32, v33, v34);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeDictionaryHeader(StreamBuffer writer, object dict, out bool setKeyType, out bool setValueType)
// RVA 0x561FCC4-0x561FF34
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        _BYTE *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x24
  __int64 v18; // x26
  __int64 v19; // x0
  __int64 v20; // x24
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x1
  unsigned int CodeOfType; // w0
  __int64 v25; // x0
  __int64 result; // x0
  unsigned int v27; // w0
  char v28; // w22
  __int64 v29; // x2
  __int64 v30; // x20
  void *v31; // x0
  __int64 v32; // x19
  __int64 v33; // x1
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x1
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4

  if ( a3 == 0
    || (v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a3, 0)) == 0
    || (v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 1144LL))(
                v15,
                *(_QWORD *)(*(_QWORD *)v15 + 1152LL))) == 0 )
  {
LABEL_23:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_24;
  }
  v10 = v16;
  if ( *(_DWORD *)(v16 + 24) == 0 )
    goto LABEL_27;
  v17 = *(_QWORD *)(v16 + 32);
  v18 = unk_6E4F618;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v18 + 32, 0);
  *a4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v17, v19, 0) & 1;
  if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_27;
  v20 = *(_QWORD *)(v10 + 40);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F618 + 32LL, 0);
  v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v20, v21, 0);
  *a5 = v22 & 1;
  if ( *a4 != 0 )
  {
    if ( a2 != 0 )
    {
      v23 = 0;
      goto LABEL_15;
    }
    goto LABEL_23;
  }
  if ( *(_DWORD *)(v10 + 24) == 0 )
    goto LABEL_27;
  CodeOfType = ExitGames_Client_Photon_Protocol16__GetCodeOfType(v22, *(_QWORD *)(v10 + 32));
  if ( (unsigned __int8)CodeOfType != 68 && (_BYTE)CodeOfType != 0 )
  {
    v23 = CodeOfType;
    if ( a2 != 0 )
    {
LABEL_15:
      v25 = ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v23, 0);
      if ( *a5 != 0 )
        return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 0, 0);
      if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) != 0 )
      {
        v27 = ExitGames_Client_Photon_Protocol16__GetCodeOfType(v25, *(_QWORD *)(v10 + 40));
        if ( (_BYTE)v27 != 0 )
        {
          v28 = v27;
          result = ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v27, 0);
          if ( v28 != 68 )
            return result;
          if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) != 0 )
          {
            v29 = *(_QWORD *)(v10 + 40);
            BYTE4(a10) = 0;
            LOBYTE(a10) = 0;
            return ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_0(a1, a2, v29, (char *)&a10 + 4, &a10);
          }
        }
        else if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) != 0 )
        {
LABEL_28:
          v30 = *(_QWORD *)(v10 + 40);
          v31 = &StringLiteral_Unexpected___cannot_serialize_Dictionary_with_value_type__;
          goto LABEL_29;
        }
      }
LABEL_27:
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_28;
    }
    goto LABEL_23;
  }
LABEL_24:
  if ( *(_DWORD *)(v10 + 24) == 0 )
    goto LABEL_27;
  v30 = *(_QWORD *)(v10 + 32);
  v31 = &StringLiteral_Unexpected___cannot_serialize_Dictionary_with_key_type__;
LABEL_29:
  v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v31);
  if ( v30 != 0 )
    v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 360LL))(
            v30,
            *(_QWORD *)(*(_QWORD *)v30 + 368LL));
  else
    v33 = 0;
  v34 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v32, v33, 0);
  v35 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v35);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v36, v34, 0);
  v37 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_SerializeDictionaryHeader__);
  v38 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v36, v37);
  return ExitGames_Client_Photon_Protocol16__SerializeDictionaryElements(v38, v39, v40, v41, v42);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeDictionaryElements(StreamBuffer writer, object dict, bool setKeyType, bool setValueType)
// RVA 0x561FF34-0x56203D8
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeDictionaryElements(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        unsigned int a5,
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
  _QWORD *v14; // x25
  __int64 v15; // x19
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x23
  __int64 v23; // x9
  _DWORD *v24; // x10
  __int64 v25; // x0
  unsigned int v26; // w0
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x8
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x23
  __int64 v36; // x8
  __int64 v37; // x9
  int *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x23
  __int64 v42; // x8
  __int64 v43; // x9
  _DWORD *v44; // x10
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 *v47; // x0
  __int64 v48; // x2
  __int64 v49; // x23
  __int64 *v50; // x8
  __int64 *v51; // x21
  __int64 result; // x0
  __int64 v53; // x8
  __int64 v54; // x1
  __int64 v55; // x20
  __int64 v56; // x9
  int *v57; // x10
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x19
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x19
  int v68; // w1
  __int64 v69; // x0
  __int64 v70; // x0

  v15 = a5;
  if ( (unk_6E3F606 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_DictionaryEntry_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_ICollection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Dictionary_elements);
    unk_6E3F606 = 1;
  }
  a14 = 0;
  a12 = 0;
  if ( a3 == nullptr )
  {
LABEL_57:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_58;
  }
  v14 = (_QWORD *)M_System_Collections_IDictionary_TypeInfo;
  v20 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(a3, M_System_Collections_IDictionary_TypeInfo);
  if ( v20 != 0 )
  {
    v21 = *(_QWORD *)v20;
    v22 = v20;
    v23 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
    {
      v24 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != M_System_Collections_ICollection_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_9;
      }
      v25 = v21 + 16LL * (*v24 + 1) + 312;
    }
    else
    {
LABEL_9:
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              v20,
              M_System_Collections_ICollection_TypeInfo,
              1);
    }
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))v25)(v22, *(_QWORD *)(v25 + 8));
    ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(
      a1,
      a2,
      v26,
      StringLiteral_Dictionary_elements,
      v27,
      v28,
      v29,
      v30);
    v31 = *(_QWORD *)v22;
    v32 = *(unsigned __int16 *)(*(_QWORD *)v22 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v22 + 302LL) != 0 )
    {
      v33 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
      while ( *((_QWORD *)v33 - 1) != M_System_Collections_IDictionary_TypeInfo )
      {
        --v32;
        v33 += 4;
        if ( v32 == 0 )
          goto LABEL_15;
      }
      v34 = v31 + 16LL * (*v33 + 9) + 312;
    }
    else
    {
LABEL_15:
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              v22,
              M_System_Collections_IDictionary_TypeInfo,
              9);
    }
    v14 = &M_System_Collections_IEnumerator_TypeInfo;
    a3 = &M_System_IDisposable_TypeInfo;
    a14 = (*(__int64 (__fastcall **)(__int64, _QWORD))v34)(v22, *(_QWORD *)(v34 + 8));
    a9 = 0;
    a10 = &a14;
    a11 = &a12;
    while ( 1 )
    {
      v35 = a14;
      if ( a14 == 0 )
        break;
      v36 = *(_QWORD *)a14;
      v37 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v38 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
        while ( *((_QWORD *)v38 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v37;
          v38 += 4;
          if ( v37 == 0 )
            goto LABEL_23;
        }
        v39 = v36 + 16LL * *v38 + 312;
      }
      else
      {
LABEL_23:
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v40 = (*(__int64 (__fastcall **)(__int64, _QWORD))v39)(v35, *(_QWORD *)(v39 + 8));
      if ( (v40 & 1) == 0 )
      {
        v15 = 0;
        v50 = &a14;
        v51 = &a12;
        goto LABEL_41;
      }
      v41 = a14;
      if ( a14 == 0 )
        goto LABEL_52;
      v42 = *(_QWORD *)a14;
      v43 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v44 = (_DWORD *)(*(_QWORD *)(v42 + 176) + 8LL);
        while ( *((_QWORD *)v44 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v43;
          v44 += 4;
          if ( v43 == 0 )
            goto LABEL_31;
        }
        v45 = v42 + 16LL * (*v44 + 1) + 312;
      }
      else
      {
LABEL_31:
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v46 = (*(__int64 (__fastcall **)(__int64, _QWORD))v45)(v41, *(_QWORD *)(v45 + 8));
      if ( v46 == 0 )
        goto LABEL_53;
      if ( *(_QWORD *)(*(_QWORD *)v46 + 64LL) != *(_QWORD *)(M_System_Collections_DictionaryEntry_TypeInfo + 64LL) )
        goto LABEL_54;
      v47 = (__int64 *)((__int64 (*)(void))unk_2D83AC0)();
      v48 = *v47;
      v49 = v47[1];
      if ( (v15 & 1) == 0 && v49 == 0 )
        goto LABEL_55;
      if ( (a4 & 1) == 0 && v48 == 0 )
        goto LABEL_56;
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 408LL))(
        a1,
        a2,
        v48,
        a4 & 1,
        *(_QWORD *)(*(_QWORD *)a1 + 416LL));
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 408LL))(
        a1,
        a2,
        v49,
        v15 & 1,
        *(_QWORD *)(*(_QWORD *)a1 + 416LL));
    }
    v40 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_52:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_53:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_54:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v46);
LABEL_55:
    v59 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v59);
    v61 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Can_t_serialize_null_in_Dictionary_with_specific_value_type_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v60, v61, 0);
    v62 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_SerializeDictionaryElements__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v60, v62);
LABEL_56:
    v63 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v63);
    v64 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Can_t_serialize_null_in_Dictionary_with_specific_key_type_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v15, v64, 0);
    v65 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_SerializeDictionaryElements__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v15, v65);
    goto LABEL_57;
  }
LABEL_58:
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D83F60)(a3, v14);
  while ( 1 )
  {
    v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v15);
    v67 = v66;
    if ( v68 != 1 )
      break;
    v15 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v66);
    a9 = v15;
    ((void (*)(void))__cxa_end_catch)();
    v50 = a10;
    v51 = a11;
LABEL_41:
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v50, *a3);
    *v51 = result;
    if ( result != 0 )
    {
      v53 = *(_QWORD *)result;
      v54 = *a3;
      v55 = result;
      v56 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v57 = (int *)(*(_QWORD *)(v53 + 176) + 8LL);
        while ( *((_QWORD *)v57 - 1) != v54 )
        {
          --v56;
          v57 += 4;
          if ( v56 == 0 )
            goto LABEL_46;
        }
        v58 = v53 + 16LL * *v57 + 312;
      }
      else
      {
LABEL_46:
        v58 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(result, v54, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v58)(v55, *(_QWORD *)(v58 + 8));
    }
    if ( v15 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a9);
  v69 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v67);
  v70 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v69);
  return ExitGames_Client_Photon_Protocol16__SerializeStringArray(v70);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeStringArray(StreamBuffer dout, string[] serObject, bool setType)
// RVA 0x56203D8-0x56204B0
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeStringArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0
  __int64 v13; // x8
  unsigned __int64 v14; // x22
  __int64 v15; // x0

  if ( (unk_6E3F603 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_string__);
    unk_6E3F603 = 1;
  }
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_13:
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader(v15);
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 97, 0);
  }
  if ( a3 == 0 )
    goto LABEL_13;
  result = ExitGames_Client_Photon_Protocol16__SerializeLengthAsShort(
             a1,
             a2,
             *(unsigned int *)(a3 + 24),
             StringLiteral_string__,
             a5,
             a6,
             a7,
             a8);
  v13 = *(_QWORD *)(a3 + 24);
  if ( (int)v13 >= 1 )
  {
    v14 = 0;
    while ( v14 < (unsigned int)v13 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 440LL))(
                 a1,
                 a2,
                 *(_QWORD *)(a3 + 32 + 8 * v14),
                 0,
                 *(_QWORD *)(*(_QWORD *)a1 + 448LL));
      LODWORD(v13) = *(_DWORD *)(a3 + 24);
      if ( (__int64)++v14 >= (int)v13 )
        return result;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_13;
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private void SerializeDictionaryHeader(StreamBuffer writer, Type dictType)
// RVA 0x56204B0-0x56204D0
__int64 __fastcall ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader(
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
  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  return ExitGames_Client_Photon_Protocol16__SerializeDictionaryHeader_0(
           a1,
           a2,
           a3,
           (__int64)&a10 + 4,
           (__int64)&a10,
           a6,
           a7,
           a8);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override object Deserialize(StreamBuffer din, byte type, IProtocol.DeserializationFlags flags = 0)
// RVA 0x56204D0-0x5620958
void __fastcall ExitGames_Client_Photon_Protocol16__Deserialize(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  int v12; // w8
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 Buffer; // x19
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 *v29; // x20
  unsigned int Byte; // w0
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x1

  v12 = a3;
  BYTE4(a12) = a3;
  LODWORD(a12) = 0;
  if ( a3 <= 0x2Au )
  {
    if ( a3 == 0 || a3 == 42 )
      return;
LABEL_4:
    v14 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_string___TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v14, 8);
    ((void (*)(void))unk_296F2D4)();
    v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Deserialize____);
    ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v15, 0, v16);
    v17 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a12 + 4, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 1, v17);
    v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__pos__);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 2, v18);
    ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
    LODWORD(a12) = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a12, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 3, v19);
    v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__bytes___0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 4, v20);
    ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
    LODWORD(a12) = ExitGames_Client_Photon_StreamBuffer__get_Length(a2, 0);
    v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a12, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 5, v21);
    v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral____61);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 6, v22);
    ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
    Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(a2, 0);
    v24 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(__int64))unk_2969EB0)(v24);
    v25 = ExitGames_Client_Photon_SupportClass__ByteArrayToString(Buffer, 0xFFFFFFFFLL, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 7, v25);
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v15, 0);
    v26 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v27, a2, 0);
    v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_Deserialize__);
    a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v27, v28);
  }
  v29 = (__int64 *)a1;
  switch ( v12 )
  {
    case 'a':
      ExitGames_Client_Photon_Protocol16__DeserializeStringArray(a1, a2);
      return;
    case 'b':
      LOBYTE(a10) = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
                      a1,
                      a2,
                      *(_QWORD *)(*(_QWORD *)a1 + 560LL));
      v36 = unk_6E4F620;
      goto LABEL_23;
    case 'c':
      if ( a2 == 0 )
        goto LABEL_33;
      Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      ExitGames_Client_Photon_Protocol16__DeserializeCustom(v29, a2, Byte, v31, v32, v33, v34, v35, a9, a10, a11, a12);
      return;
    case 'd':
      a10 = ExitGames_Client_Photon_Protocol16__DeserializeDouble(a1, a2);
      v37 = unk_6E4F688;
      goto LABEL_24;
    case 'e':
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 568LL))(
        a1,
        a2,
        0,
        0,
        *(_QWORD *)(*(_QWORD *)a1 + 576LL));
      return;
    case 'f':
      LODWORD(a10) = ExitGames_Client_Photon_Protocol16__DeserializeFloat(a1, a2);
      v37 = unk_6E4F680;
      goto LABEL_24;
    case 'g':
    case 'j':
    case 'm':
    case 'r':
    case 't':
    case 'u':
    case 'v':
    case 'w':
      goto LABEL_4;
    case 'h':
      ExitGames_Client_Photon_Protocol16__DeserializeHashTable(a1, a2);
      return;
    case 'i':
      LODWORD(a10) = ExitGames_Client_Photon_Protocol16__DeserializeInteger(a1, a2);
      v36 = unk_6E4F650;
      goto LABEL_23;
    case 'k':
      LOWORD(a10) = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
                      a1,
                      a2,
                      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
      v36 = unk_6E4F640;
      goto LABEL_23;
    case 'l':
      a10 = ExitGames_Client_Photon_Protocol16__DeserializeLong(a1, a2);
      v36 = unk_6E4F670;
LABEL_23:
      v37 = v36;
      goto LABEL_24;
    case 'n':
      ExitGames_Client_Photon_Protocol16__DeserializeIntArray(a1, a2, 0xFFFFFFFFLL);
      return;
    case 'o':
      if ( a2 != 0 )
      {
        LOBYTE(a10) = (unsigned __int8)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0) != 0;
        v37 = unk_6E4F630;
LABEL_24:
        ((void (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v37, &a10);
      }
      else
      {
LABEL_33:
        v38 = ((__int64 (*)(void))unk_2D83BE0)();
        ExitGames_Client_Photon_Protocol16__DeserializeInteger(v38, v39);
      }
      break;
    case 'p':
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 600LL))(
        a1,
        a2,
        a4,
        *(_QWORD *)(*(_QWORD *)a1 + 608LL));
      return;
    case 'q':
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 584LL))(
        a1,
        a2,
        a4,
        *(_QWORD *)(*(_QWORD *)a1 + 592LL));
      return;
    case 's':
      ExitGames_Client_Photon_Protocol16__DeserializeString(a1, a2);
      return;
    case 'x':
      ExitGames_Client_Photon_Protocol16__DeserializeByteArray(a1, a2, 0xFFFFFFFFLL);
      return;
    case 'y':
      ExitGames_Client_Photon_Protocol16__DeserializeArray(a1, a2);
      return;
    case 'z':
      ExitGames_Client_Photon_Protocol16__DeserializeObjectArray(a1, a2);
      return;
    default:
      if ( v12 != 68 )
        goto LABEL_4;
      ExitGames_Client_Photon_Protocol16__DeserializeDictionary(a1, a2);
      return;
  }
}


// ===== ExitGames.Client.Photon.Protocol16 :: private int DeserializeInteger(StreamBuffer din)
// RVA 0x5620958-0x5620AB0
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeInteger(
        __int64 a1,
        __int64 a2,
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
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  unsigned int v20; // w8
  __int64 v21; // x19
  unsigned int v22; // w20
  _BYTE *v23; // x8
  __int64 v25; // x0
  __int64 v26; // x19
  int v27; // w1
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x1

  v15 = *(_QWORD *)(a1 + 72);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  v17 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( a2 == 0 )
    goto LABEL_13;
  v18 = *(_QWORD *)(a1 + 72);
  v19 = ExitGames_Client_Photon_StreamBuffer__Read(a2, v18, 0, 4, 0);
  if ( v18 == 0 )
    goto LABEL_14;
  v20 = *(_DWORD *)(v18 + 24);
  if ( v20 == 0 )
    goto LABEL_15;
  if ( v20 == 1 )
    goto LABEL_16;
  if ( v20 <= 2 )
    goto LABEL_17;
  if ( v20 == 3 )
    goto LABEL_18;
  v21 = 0;
  v22 = _byteswap_ulong(*(_DWORD *)(v18 + 32));
  v23 = (char *)&a12 + 4;
  while ( 1 )
  {
    if ( *v23 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v21 == 0 )
      return v22;
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_13:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_14:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_15:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_16:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_17:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_18:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
    v26 = v25;
    if ( v27 != 1 )
      break;
    v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a9 = v21;
    ((void (*)(void))__cxa_end_catch)();
    v23 = a10;
    v22 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return ExitGames_Client_Photon_Protocol16__DeserializeString(v29, v30);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private string DeserializeString(StreamBuffer din)
// RVA 0x5620AB0-0x5620BBC
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeString(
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
  __int64 v10; // x8
  unsigned __int16 v12; // w0
  unsigned __int16 v13; // w20
  __int64 BufferAndAdvance; // x19
  __int64 v15; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x1

  v10 = *a1;
  WORD2(a10) = 0;
  LODWORD(a10) = 0;
  v12 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v10 + 536))(a1, a2, *(_QWORD *)(v10 + 544));
  WORD2(a10) = v12;
  if ( v12 == 0 )
    return **(_QWORD **)(unk_6E4F698 + 184LL);
  v13 = v12;
  if ( ((__int16)v12 & 0x80000000) == 0 )
  {
    LODWORD(a10) = 0;
    if ( a2 != 0 )
    {
      BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, v12, &a10, 0);
      v15 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
      if ( v15 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v15 + 888LL))(
                 v15,
                 BufferAndAdvance,
                 (unsigned int)a10,
                 v13,
                 *(_QWORD *)(*(_QWORD *)v15 + 896LL));
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  v17 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int16__ToString)((char *)&a10 + 4, 0);
  v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Received_string_type_with_unsupported_length__);
  v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v18, v17, 0);
  v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotSupportedException___ctor_0)(v21, v19, 0);
  v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_DeserializeString__);
  v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v21, v22);
  return ExitGames_Client_Photon_Protocol16__DeserializeStringArray(v23, v24);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private string[] DeserializeStringArray(StreamBuffer din)
// RVA 0x5620BBC-0x5620C9C
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeStringArray(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x22
  unsigned __int64 v13; // x24
  __int64 *i; // x23
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2

  if ( (unk_6E3F60A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E3F60A = 1;
  }
  v4 = (unsigned int)(*(__int16 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
                       a1,
                       a2,
                       *(_QWORD *)(*(_QWORD *)a1 + 544LL));
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, (unsigned int)v4);
  v12 = v5;
  if ( (int)v4 < 1 )
    return v12;
  v13 = 0;
  for ( i = (__int64 *)(v5 + 32); ; ++i )
  {
    v15 = ExitGames_Client_Photon_Protocol16__DeserializeString(a1, a2, v6, v7, v8, v9, v10, v11);
    if ( v12 == 0 )
      break;
    if ( v13 >= *(unsigned int *)(v12 + 24) )
      goto LABEL_10;
    *i = v15;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(i, v15);
    if ( v4 == ++v13 )
      return v12;
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
LABEL_10:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
  return ExitGames_Client_Photon_Protocol16__DeserializeByteArray(v17, v18, v19);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private byte[] DeserializeByteArray(StreamBuffer din, int size = -1)
// RVA 0x5620C9C-0x5620D38
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeByteArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // w20
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2

  v8 = a3;
  if ( (unk_6E3F608 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F608 = 1;
  }
  if ( v8 == -1 )
    v8 = ExitGames_Client_Photon_Protocol16__DeserializeInteger(a1, a2, a3, a4, a5, a6, a7, a8);
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, v8);
  if ( a2 != 0 )
  {
    v12 = v11;
    ExitGames_Client_Photon_StreamBuffer__Read(a2, v11, 0, v8, 0);
    return v12;
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
    return ExitGames_Client_Photon_Protocol16__DeserializeIntArray(v14, v15, v16);
  }
}


// ===== ExitGames.Client.Photon.Protocol16 :: private int[] DeserializeIntArray(StreamBuffer din, int size = -1)
// RVA 0x5620D38-0x5620E04
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeIntArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // w21
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x22
  unsigned __int64 v18; // x23
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x1

  v8 = a3;
  if ( (unk_6E3F609 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E3F609 = 1;
  }
  if ( v8 == -1 )
    v8 = ExitGames_Client_Photon_Protocol16__DeserializeInteger(a1, a2, a3, a4, a5, a6, a7, a8);
  v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, (unsigned int)v8);
  if ( v8 < 1 )
    return v17;
  v18 = 0;
  while ( 1 )
  {
    v19 = ExitGames_Client_Photon_Protocol16__DeserializeInteger(a1, a2, v11, v12, v13, v14, v15, v16);
    if ( v17 == 0 )
      break;
    if ( v18 >= *(unsigned int *)(v17 + 24) )
      goto LABEL_12;
    *(_DWORD *)(v17 + 32 + 4 * v18++) = v19;
    if ( v8 == v18 )
      return v17;
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_12:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
  return ExitGames_Client_Photon_Protocol16__DeserializeHashTable(v21, v22);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private Hashtable DeserializeHashTable(StreamBuffer din)
// RVA 0x5620E04-0x5620F1C
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeHashTable(__int64 a1, __int64 a2)
{
  int v4; // w21
  __int64 v5; // x22
  unsigned int Byte; // w0
  __int64 v7; // x23
  unsigned int v8; // w0
  __int64 v10; // x0
  __int64 v11; // x1

  if ( (unk_6E3F60C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F60C = 1;
  }
  v4 = (*(__int16 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
         a1,
         a2,
         *(_QWORD *)(*(_QWORD *)a1 + 544LL));
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor_0();
  if ( v4 < 1 )
    return v5;
  if ( a2 != 0 )
  {
    do
    {
      Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
             a1,
             a2,
             Byte,
             0,
             *(_QWORD *)(*(_QWORD *)a1 + 528LL));
      v8 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
        a1,
        a2,
        v8,
        0,
        *(_QWORD *)(*(_QWORD *)a1 + 528LL));
      if ( v7 != 0 )
      {
        if ( v5 == 0 )
          goto LABEL_10;
        ExitGames_Client_Photon_Hashtable__set_Item();
      }
      --v4;
    }
    while ( v4 != 0 );
    return v5;
  }
LABEL_10:
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__DeserializeDictionary(v10, v11);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private IDictionary DeserializeDictionary(StreamBuffer din)
// RVA 0x5620F1C-0x5621294
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeDictionary(__int64 a1, __int64 a2)
{
  unsigned int Byte; // w21
  unsigned int v5; // w0
  unsigned int v6; // w22
  __int64 v7; // x0
  __int16 v8; // w23
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 TypeOfCode; // x27
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 v23; // x25
  __int64 v24; // x24
  __int64 v25; // x25
  __int64 v26; // x0
  __int64 v27; // x26
  __int64 v28; // x0
  int v29; // w28
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x23
  int i; // w26
  __int64 v34; // x2
  __int64 v35; // x24
  __int64 v36; // x2
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x25
  __int64 v40; // x9
  _DWORD *v41; // x10
  __int64 v42; // x0
  __int64 v44; // x0
  __int64 v45; // x19
  void *v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0

  if ( (unk_6E3F60D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_TKey__TValue__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E3F60D = 1;
  }
  if ( a2 == 0 )
    goto LABEL_37;
  Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  v5 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  if ( (unsigned __int8)Byte == 121 || (unsigned __int8)Byte == 68 )
    goto LABEL_38;
  v6 = v5;
  if ( (unsigned __int8)v5 == 121 || (unsigned __int8)v5 == 68 )
  {
    v47 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v47);
    v46 = &StringLiteral_Client_serialization_protocol_1_6_does_not_support_nesting_D_0;
    goto LABEL_40;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
         a1,
         a2,
         *(_QWORD *)(*(_QWORD *)a1 + 544LL));
  v8 = v7;
  TypeOfCode = ExitGames_Client_Photon_Protocol16__GetTypeOfCode(v7, Byte, v9, v10, v11, v12, v13, v14);
  v22 = ExitGames_Client_Photon_Protocol16__GetTypeOfCode(TypeOfCode, v6, v16, v17, v18, v19, v20, v21);
  v23 = M_System_Collections_Generic_Dictionary_TKey__TValue__var;
  v24 = v22;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v23, 0);
  v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  if ( v26 == 0 )
    goto LABEL_37;
  v27 = v26;
  if ( TypeOfCode != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(TypeOfCode, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
    if ( v28 == 0 )
      goto LABEL_42;
  }
  if ( *(_DWORD *)(v27 + 24) == 0 )
    goto LABEL_41;
  *(_QWORD *)(v27 + 32) = TypeOfCode;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 32, TypeOfCode);
  if ( v24 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
    if ( v28 == 0 )
      goto LABEL_42;
  }
  if ( (*(_DWORD *)(v27 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_41:
    v28 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_42:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v28);
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v50, 0);
    return ExitGames_Client_Photon_Protocol16__DeserializeBoolean(v51);
  }
  *(_QWORD *)(v27 + 40) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 40, v24);
  if ( v25 == 0 )
  {
LABEL_37:
    ((void (*)(void))unk_2D83BE0)();
LABEL_38:
    v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v44);
    v46 = &StringLiteral_Client_serialization_protocol_1_6_does_not_support_nesting_D;
LABEL_40:
    v48 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v46);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotSupportedException___ctor_0)(v45, v48, 0);
    v49 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_DeserializeDictionary__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v45, v49);
    goto LABEL_41;
  }
  v29 = v8;
  v30 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 2376LL))(
          v25,
          v27,
          *(_QWORD *)(*(_QWORD *)v25 + 2384LL));
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Activator__CreateInstance_3)(v30, 0);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, M_System_Collections_IDictionary_TypeInfo);
  if ( v29 >= 1 )
  {
    for ( i = 0; i != v29; ++i )
    {
      if ( (unsigned __int8)Byte == 42 || (v34 = Byte, (_BYTE)Byte == 0) )
        v34 = (unsigned int)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v35 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
              a1,
              a2,
              v34,
              0,
              *(_QWORD *)(*(_QWORD *)a1 + 528LL));
      if ( (unsigned __int8)v6 == 42 || (v36 = v6, (_BYTE)v6 == 0) )
        v36 = (unsigned int)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
              a1,
              a2,
              v36,
              0,
              *(_QWORD *)(*(_QWORD *)a1 + 528LL));
      if ( v35 != 0 )
      {
        if ( v32 == 0 )
          goto LABEL_37;
        v38 = *(_QWORD *)v32;
        v39 = v37;
        v40 = *(unsigned __int16 *)(*(_QWORD *)v32 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v32 + 302LL) != 0 )
        {
          v41 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
          while ( *((_QWORD *)v41 - 1) != M_System_Collections_IDictionary_TypeInfo )
          {
            --v40;
            v41 += 4;
            if ( v40 == 0 )
              goto LABEL_32;
          }
          v42 = v38 + 16LL * (*v41 + 5) + 312;
        }
        else
        {
LABEL_32:
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  v32,
                  M_System_Collections_IDictionary_TypeInfo,
                  5);
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v42)(v32, v35, v39, *(_QWORD *)(v42 + 8));
      }
    }
  }
  return v32;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private bool DeserializeBoolean(StreamBuffer din)
// RVA 0x5621294-0x56212BC
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeBoolean(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x1

  if ( a2 != 0 )
    return (unsigned __int8)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0) != 0;
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__DeserializeLong(v3, v4);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private long DeserializeLong(StreamBuffer din)
// RVA 0x56212BC-0x5621474
float __fastcall ExitGames_Client_Photon_Protocol16__DeserializeLong(
        __int64 a1,
        __int64 a2,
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
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  float result; // s0
  unsigned int v21; // w8
  __int64 v22; // x20
  _BYTE *i; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1

  v15 = *(_QWORD *)(a1 + 80);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  v17 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( a2 == 0 )
    goto LABEL_16;
  v18 = *(_QWORD *)(a1 + 80);
  v19 = ExitGames_Client_Photon_StreamBuffer__Read(a2, v18, 0, 8, 0);
  if ( v18 == 0 )
    goto LABEL_17;
  v21 = *(_DWORD *)(v18 + 24);
  if ( v21 == 0 )
    goto LABEL_18;
  if ( v21 == 1 )
    goto LABEL_19;
  if ( v21 <= 2 )
    goto LABEL_20;
  if ( v21 == 3 )
    goto LABEL_21;
  if ( v21 <= 4 )
    goto LABEL_22;
  if ( v21 == 5 )
    goto LABEL_23;
  if ( v21 <= 6 )
    goto LABEL_24;
  if ( v21 == 7 )
    goto LABEL_25;
  v22 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v22 == 0 )
      break;
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_16:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_17:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_18:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_19:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_20:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_21:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_22:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_23:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_24:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_25:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
    v25 = v24;
    if ( v26 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return ExitGames_Client_Photon_Protocol16__DeserializeFloat(v28, v29);
    }
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a9 = v22;
    ((void (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private float DeserializeFloat(StreamBuffer din)
// RVA 0x5621474-0x56215E0
double __fastcall ExitGames_Client_Photon_Protocol16__DeserializeFloat(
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
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  unsigned int v20; // w8
  char v21; // w9
  char v22; // w10
  char v23; // w11
  double result; // d0
  float v25; // s8
  __int64 v26; // x19
  _BYTE *i; // x8
  __int64 v28; // x0
  __int64 v29; // x19
  int v30; // w1
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1

  v15 = *(_QWORD *)(a1 + 88);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  v17 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( a2 == 0 )
    goto LABEL_12;
  v18 = *(_QWORD *)(a1 + 88);
  v19 = ExitGames_Client_Photon_StreamBuffer__Read(a2, v18, 0, 4, 0);
  if ( v18 == 0 )
    goto LABEL_13;
  v20 = *(_DWORD *)(v18 + 24);
  if ( v20 == 0 )
    goto LABEL_14;
  if ( v20 == 1 )
    goto LABEL_15;
  if ( v20 <= 3 )
    goto LABEL_16;
  v21 = *(_BYTE *)(v18 + 34);
  v22 = *(_BYTE *)(v18 + 32);
  v23 = *(_BYTE *)(v18 + 33);
  *(_BYTE *)(v18 + 32) = *(_BYTE *)(v18 + 35);
  *(_BYTE *)(v18 + 33) = v21;
  *(_BYTE *)(v18 + 34) = v23;
  *(_BYTE *)(v18 + 35) = v22;
  v25 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_BitConverter__ToSingle)(v18, 0, 0);
  v26 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v26 == 0 )
    {
      *(float *)&result = v25;
      return result;
    }
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_12:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_13:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_14:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_15:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_16:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
    v29 = v28;
    if ( v30 != 1 )
      break;
    v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    a10 = v26;
    ((void (*)(void))__cxa_end_catch)();
    v25 = 0.0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
  v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
  return ExitGames_Client_Photon_Protocol16__DeserializeDouble(v32, v33);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private double DeserializeDouble(StreamBuffer din)
// RVA 0x56215E0-0x5621780
void __fastcall ExitGames_Client_Photon_Protocol16__DeserializeDouble(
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
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  uint8x8_t v20; // d0
  unsigned int v21; // w8
  char v22; // w9
  char v23; // w10
  int16x8_t v24; // q0
  char v25; // w8
  __int64 v26; // x19
  _BYTE *i; // x8
  __int64 v28; // x0
  __int64 v29; // x19
  int v30; // w1
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1

  v15 = *(_QWORD *)(a1 + 96);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  v17 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( a2 == 0 )
    goto LABEL_13;
  v18 = *(_QWORD *)(a1 + 96);
  v19 = ExitGames_Client_Photon_StreamBuffer__Read(a2, v18, 0, 8, 0);
  if ( v18 == 0 )
    goto LABEL_14;
  v21 = *(_DWORD *)(v18 + 24);
  if ( v21 == 0 )
    goto LABEL_15;
  if ( v21 == 1 )
    goto LABEL_16;
  if ( v21 <= 2 )
    goto LABEL_17;
  if ( v21 == 3 )
    goto LABEL_18;
  if ( v21 <= 7 )
    goto LABEL_19;
  v20.n64_u32[0] = *(_DWORD *)(v18 + 36);
  v22 = *(_BYTE *)(v18 + 34);
  v23 = *(_BYTE *)(v18 + 33);
  v24 = vmovl_u8(v20);
  *(_BYTE *)(v18 + 36) = *(_BYTE *)(v18 + 35);
  v25 = *(_BYTE *)(v18 + 32);
  *(_BYTE *)(v18 + 37) = v22;
  *(_BYTE *)(v18 + 38) = v23;
  v24.n128_u64[0] = vrev64_s16((int16x4_t)v24.n128_u64[0]).n64_u64[0];
  *(_BYTE *)(v18 + 39) = v25;
  *(_DWORD *)(v18 + 32) = vmovn_s16(v24).n64_u32[0];
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_BitConverter__ToDouble)(v18, 0, 0);
  v26 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v26 == 0 )
      break;
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_13:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_14:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_15:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_16:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_17:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_18:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_19:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
    v29 = v28;
    if ( v30 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
      v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
      ExitGames_Client_Photon_Protocol16__DeserializeArray(v32, v33);
      return;
    }
    v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    a10 = v26;
    ((void (*)(void))__cxa_end_catch)();
  }
}


// ===== ExitGames.Client.Photon.Protocol16 :: private Array DeserializeArray(StreamBuffer din)
// RVA 0x5621780-0x5621D08
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeArray(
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
        _QWORD *a11,
        __int64 a12)
{
  __int64 v14; // x8
  __int64 (__fastcall *v15)(__int64, __int64, __int64); // x9
  __int64 v16; // x2
  __int64 Position; // x0
  int v18; // w21
  __int64 Byte; // x0
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  unsigned int v26; // w23
  unsigned int v27; // w22
  __int64 v28; // x8
  __int64 v29; // x22
  unsigned int v30; // w23
  unsigned int v31; // w24
  __int64 v32; // x8
  int v33; // w25
  __int64 v34; // x26
  __int64 v35; // x25
  __int64 v36; // x8
  __int64 v37; // x23
  __int64 v38; // x0
  int i; // w23
  __int64 v40; // x0
  __int64 TypeOfCode; // x0
  int v43; // w24
  __int64 v44; // x22
  __int64 v45; // x0
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  int v51; // w23
  __int64 v52; // x20
  __int64 v53; // x19
  __int64 v54; // x21
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x20
  __int64 v58; // x0
  __int64 v59; // x19
  __int64 v60; // x0
  __int64 v61; // x19
  __int64 v62; // x0

  if ( (unk_6E3F607 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__CustomType__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F607 = 1;
  }
  v14 = *(_QWORD *)a1;
  a11 = nullptr;
  a9 = 0;
  v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v14 + 536);
  v16 = *(_QWORD *)(v14 + 544);
  BYTE4(a12) = 0;
  WORD2(a10) = 0;
  LODWORD(a10) = 0;
  Position = v15(a1, a2, v16);
  if ( a2 == 0 )
    goto LABEL_54;
  v18 = (__int16)Position;
  Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  v26 = Byte;
  if ( (unsigned __int8)Byte <= 0x68u )
  {
    switch ( (unsigned __int8)Byte )
    {
      case 'D':
        a9 = 0;
        ExitGames_Client_Photon_Protocol16__DeserializeDictionaryArray(a1, a2, (unsigned int)v18, &a9);
        return a9;
      case 'b':
        return ExitGames_Client_Photon_Protocol16__DeserializeByteArray(
                 a1,
                 a2,
                 (unsigned int)v18,
                 v21,
                 v22,
                 v23,
                 v24,
                 v25);
      case 'c':
        v27 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
        BYTE4(a12) = v27;
        v28 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
        if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Protocol_TypeInfo);
          v28 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
        }
        Position = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 8LL);
        if ( Position != 0 )
        {
          Position = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_byte__object___TryGetValue)(
                       Position,
                       v27,
                       &a11,
                       M_Method_System_Collections_Generic_Dictionary_byte__CustomType__TryGetValue__);
          if ( (Position & 1) == 0 )
            goto LABEL_57;
          if ( a11 != nullptr )
          {
            v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__CreateInstance_0)(
                    a11[3],
                    (unsigned int)v18,
                    0);
            if ( v18 >= 1 )
            {
              v30 = 0;
              while ( 1 )
              {
                Position = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
                             a1,
                             a2,
                             *(_QWORD *)(*(_QWORD *)a1 + 544LL));
                WORD2(a10) = Position;
                if ( (Position & 0x8000) != 0 )
                  break;
                if ( a11 == nullptr )
                  goto LABEL_54;
                v31 = (__int16)Position;
                if ( a11[7] != 0 )
                {
                  Position = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
                  if ( a11 == nullptr )
                    goto LABEL_54;
                  v32 = a11[7];
                  if ( v32 == 0 )
                    goto LABEL_54;
                  v33 = Position;
                  v34 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v32 + 24))(
                          *(_QWORD *)(v32 + 64),
                          a2,
                          v31,
                          *(_QWORD *)(v32 + 40));
                  Position = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
                  if ( (_DWORD)Position - v33 != (unsigned __int16)v31 )
                    Position = ExitGames_Client_Photon_StreamBuffer__set_Position(
                                 a2,
                                 v33 + (unsigned int)(unsigned __int16)v31,
                                 0);
                  if ( v29 == 0 )
                    goto LABEL_54;
                }
                else
                {
                  v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                          M_byte___TypeInfo,
                          (unsigned __int16)Position);
                  Position = ExitGames_Client_Photon_StreamBuffer__Read(a2, v35, 0, (unsigned __int16)v31, 0);
                  if ( a11 == nullptr )
                    goto LABEL_54;
                  v36 = a11[5];
                  if ( v36 == 0 )
                    goto LABEL_54;
                  Position = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v36 + 24))(
                               *(_QWORD *)(v36 + 64),
                               v35,
                               *(_QWORD *)(v36 + 40));
                  if ( v29 == 0 )
                    goto LABEL_54;
                  v34 = Position;
                }
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Array__SetValue_4)(v29, v34, v30++, 0);
                if ( v18 == v30 )
                  return v29;
              }
LABEL_55:
              v52 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int16__ToString)((char *)&a10 + 4, 0);
              ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
              LODWORD(a10) = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
              v53 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
              v54 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_DeserializeArray_read_negative_objLength_value__);
              v55 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__before_position__);
              ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
                v54,
                v52,
                v55,
                v53,
                0);
              v56 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_InvalidDataException_TypeInfo);
              v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v56);
              ExitGames_Client_Photon_InvalidDataException___ctor();
              while ( 1 )
              {
                v58 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_DeserializeArray__);
                ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v57, v58);
LABEL_57:
                v59 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a12 + 4, 0);
                v60 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Cannot_find_deserializer_for_custom_type__);
                v61 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v60, v59, 0);
                v62 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
                v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v62);
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v57, v61, 0);
              }
            }
            return v29;
          }
        }
LABEL_54:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(Position);
        goto LABEL_55;
      default:
        break;
    }
LABEL_41:
    TypeOfCode = ExitGames_Client_Photon_Protocol16__GetTypeOfCode(
                   Byte,
                   (unsigned int)Byte,
                   v20,
                   v21,
                   v22,
                   v23,
                   v24,
                   v25);
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__CreateInstance_0)(
            TypeOfCode,
            (unsigned int)v18,
            0);
    if ( v18 >= 1 )
    {
      v43 = 0;
      while ( 1 )
      {
        Position = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
                     a1,
                     a2,
                     v26,
                     0,
                     *(_QWORD *)(*(_QWORD *)a1 + 528LL));
        if ( v29 == 0 )
          break;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Array__SetValue_4)(
          v29,
          Position,
          (unsigned int)v43,
          0);
        v43 = (__int16)(v43 + 1);
        if ( v43 >= v18 )
          return v29;
      }
      goto LABEL_54;
    }
    return v29;
  }
  if ( (unsigned __int8)Byte == 105 )
    return ExitGames_Client_Photon_Protocol16__DeserializeIntArray(a1, a2, (unsigned int)v18, v21, v22, v23, v24, v25);
  if ( (unsigned __int8)Byte == 120 )
  {
    v44 = M_byte___var;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v45 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v44, 0);
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__CreateInstance_0)(v45, (unsigned int)v18, 0);
    if ( v18 >= 1 )
    {
      v51 = 0;
      while ( 1 )
      {
        Position = ExitGames_Client_Photon_Protocol16__DeserializeByteArray(
                     a1,
                     a2,
                     0xFFFFFFFFLL,
                     v46,
                     v47,
                     v48,
                     v49,
                     v50);
        if ( v29 == 0 )
          break;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Array__SetValue_4)(
          v29,
          Position,
          (unsigned int)v51,
          0);
        v51 = (__int16)(v51 + 1);
        if ( v51 >= v18 )
          return v29;
      }
      goto LABEL_54;
    }
    return v29;
  }
  if ( (unsigned __int8)Byte != 121 )
    goto LABEL_41;
  Position = ExitGames_Client_Photon_Protocol16__DeserializeArray(a1, a2);
  if ( Position == 0 )
    goto LABEL_54;
  v37 = Position;
  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(Position, 0);
  Position = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__CreateInstance_0)(
               v38,
               (unsigned int)v18,
               0);
  if ( Position == 0 )
    goto LABEL_54;
  v29 = Position;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Array__SetValue_4)(Position, v37, 0, 0);
  if ( v18 >= 2 )
  {
    for ( i = 1; i < v18; i = (__int16)(i + 1) )
    {
      v40 = ExitGames_Client_Photon_Protocol16__DeserializeArray(a1, a2);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Array__SetValue_4)(v29, v40, (unsigned int)i, 0);
    }
  }
  return v29;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private object[] DeserializeObjectArray(StreamBuffer din)
// RVA 0x5621D08-0x5621E3C
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeObjectArray(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  unsigned int *v6; // x22
  unsigned __int64 v7; // x25
  __int64 *i; // x23
  unsigned int Byte; // w0
  __int64 v10; // x0
  __int64 v11; // x24
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3F60B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    unk_6E3F60B = 1;
  }
  v4 = (unsigned int)(*(__int16 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
                       a1,
                       a2,
                       *(_QWORD *)(*(_QWORD *)a1 + 544LL));
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_object___TypeInfo, (unsigned int)v4);
  v6 = (unsigned int *)v5;
  if ( (int)v4 < 1 )
    return (__int64)v6;
  if ( a2 != 0 )
  {
    v7 = 0;
    for ( i = (__int64 *)(v5 + 32); ; ++i )
    {
      Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
              a1,
              a2,
              Byte,
              0,
              *(_QWORD *)(*(_QWORD *)a1 + 528LL));
      if ( v6 == nullptr )
        break;
      v11 = v10;
      if ( v10 != 0 )
      {
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v10, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
        if ( v10 == 0 )
          goto LABEL_14;
      }
      if ( v7 >= v6[6] )
        goto LABEL_13;
      *i = v11;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(i, v11);
      if ( v4 == ++v7 )
        return (__int64)v6;
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_13:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
LABEL_14:
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v10);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v13, 0);
  return ExitGames_Client_Photon_Protocol16__DeserializeByte(v14);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override byte DeserializeByte(StreamBuffer din)
// RVA 0x5621E3C-0x5621E54
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeByte(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a2 != 0 )
    return ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol16__DeserializeShort(v11);
}


// ===== ExitGames.Client.Photon.Protocol16 :: public override short DeserializeShort(StreamBuffer din)
// RVA 0x5621E54-0x5621F78
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeShort(
        __int64 a1,
        __int64 a2,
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
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  int v20; // w8
  __int64 v21; // x19
  unsigned int v22; // w20
  _BYTE *v23; // x8
  __int64 v25; // x0
  __int64 v26; // x19
  int v27; // w1
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2
  __int64 v32; // x3

  v15 = *(_QWORD *)(a1 + 32);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  v17 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( a2 == 0 )
    goto LABEL_11;
  v18 = *(_QWORD *)(a1 + 32);
  v19 = ExitGames_Client_Photon_StreamBuffer__Read(a2, v18, 0, 2, 0);
  if ( v18 == 0 )
    goto LABEL_12;
  v20 = *(_DWORD *)(v18 + 24);
  if ( v20 == 1 )
    goto LABEL_13;
  if ( v20 == 0 )
    goto LABEL_14;
  v21 = 0;
  v22 = bswap32(*(unsigned __int16 *)(v18 + 32)) >> 16;
  v23 = (char *)&a12 + 4;
  while ( 1 )
  {
    if ( *v23 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v21 == 0 )
      return v22;
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_11:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_12:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_13:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_14:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
    v26 = v25;
    if ( v27 != 1 )
      break;
    v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a9 = v21;
    ((void (*)(void))__cxa_end_catch)();
    v23 = a10;
    v22 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return ExitGames_Client_Photon_Protocol16__DeserializeDictionaryArray(v29, v30, v31, v32);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private bool DeserializeDictionaryArray(StreamBuffer din, short size, out Array arrayResult)
// RVA 0x5621F78-0x56221F4
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeDictionaryArray(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v14; // x21
  unsigned int v15; // w26
  unsigned int v16; // w24
  unsigned int v17; // w25
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x28
  int v21; // w22
  int v22; // w27
  __int64 v23; // x29
  unsigned int v24; // w0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2
  unsigned int Byte; // w0
  __int64 v30; // x19
  __int64 v31; // x8
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x2
  __int64 v38; // x3
  int v39; // [xsp+4h] [xbp+4h]
  __int64 v40; // [xsp+8h] [xbp+8h]

  v14 = a1;
  if ( (unk_6E3F60E & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    unk_6E3F60E = 1;
  }
  BYTE4(a12) = 0;
  LOBYTE(a12) = 0;
  v40 = ExitGames_Client_Photon_Protocol16__DeserializeDictionaryType(a1, a2, (char *)&a12 + 4, &a12);
  *a4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__CreateInstance_0)(v40, (unsigned int)a3, 0);
  ((void (*)(void))unk_2D838E4)();
  v39 = a3;
  if ( a3 >= 1 )
  {
    v15 = 0;
    v16 = BYTE4(a12);
    v17 = (unsigned __int8)a12;
    while ( 1 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Activator__CreateInstance_3)(v40, 0);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, M_System_Collections_IDictionary_TypeInfo);
      if ( result == 0 )
        return result;
      v20 = result;
      v21 = (*(__int16 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 536LL))(
              v14,
              a2,
              *(_QWORD *)(*(_QWORD *)v14 + 544LL));
      if ( v21 >= 1 )
        break;
LABEL_25:
      if ( *a4 == 0 )
      {
LABEL_30:
        v35 = ((__int64 (*)(void))unk_2D83BE0)();
        return ExitGames_Client_Photon_Protocol16__DeserializeDictionaryType(v35, v36, v37, v38);
      }
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_Array__SetValue_4)(*a4, v20, v15, 0);
      v15 = (__int16)(v15 + 1);
      if ( (int)v15 >= v39 )
        return 1;
    }
    v22 = 0;
    while ( 1 )
    {
      if ( v16 != 0 )
      {
        v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 520LL))(
                v14,
                a2,
                v16,
                0,
                *(_QWORD *)(*(_QWORD *)v14 + 528LL));
        if ( v17 == 0 )
        {
          if ( a2 == 0 )
            goto LABEL_30;
LABEL_15:
          Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
          v25 = *(_QWORD *)v14;
          v28 = Byte;
          v26 = v14;
          v27 = a2;
          goto LABEL_16;
        }
      }
      else
      {
        if ( a2 == 0 )
          goto LABEL_30;
        v24 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
        v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 520LL))(
                v14,
                a2,
                v24,
                0,
                *(_QWORD *)(*(_QWORD *)v14 + 528LL));
        if ( v17 == 0 )
          goto LABEL_15;
      }
      v25 = *(_QWORD *)v14;
      v26 = v14;
      v27 = a2;
      v28 = v17;
LABEL_16:
      v30 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(v25 + 520))(
              v26,
              v27,
              v28,
              0,
              *(_QWORD *)(v25 + 528));
      if ( v23 != 0 )
      {
        v31 = *(_QWORD *)v20;
        v32 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
        {
          v33 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
          while ( *((_QWORD *)v33 - 1) != M_System_Collections_IDictionary_TypeInfo )
          {
            --v32;
            v33 += 4;
            if ( v32 == 0 )
              goto LABEL_21;
          }
          v34 = v31 + 16LL * (*v33 + 5) + 312;
        }
        else
        {
LABEL_21:
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  v20,
                  M_System_Collections_IDictionary_TypeInfo,
                  5);
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v34)(v20, v23, v30, *(_QWORD *)(v34 + 8));
      }
      if ( ++v22 == v21 )
        goto LABEL_25;
    }
  }
  return 1;
}


// ===== ExitGames.Client.Photon.Protocol16 :: private Type DeserializeDictionaryType(StreamBuffer reader, out byte keyTypeCode, out byte valTypeCode)
// RVA 0x56221F4-0x5622448
__int64 __fastcall ExitGames_Client_Photon_Protocol16__DeserializeDictionaryType(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4)
{
  __int64 Byte; // x0
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  char v14; // w21
  __int64 v15; // x1
  __int64 TypeOfCode; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x19
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x20
  __int64 v28; // x21
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x19
  void *v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (unk_6E3F60F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_TKey__TValue__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E3F60F = 1;
  }
  if ( a2 == 0 )
    goto LABEL_29;
  *a3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  *a4 = Byte;
  v14 = Byte;
  v15 = (unsigned __int8)*a3;
  if ( *a3 != 0 )
  {
    if ( (_DWORD)v15 == 68 || (_DWORD)v15 == 121 )
      goto LABEL_32;
    TypeOfCode = ExitGames_Client_Photon_Protocol16__GetTypeOfCode(Byte, v15, v8, v9, v10, v11, v12, v13);
  }
  else
  {
    v23 = unk_6E4F618;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    TypeOfCode = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v23 + 32, 0);
  }
  v24 = TypeOfCode;
  if ( v14 != 0 )
  {
    if ( v14 == 68 || v14 == 121 )
    {
      v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v38);
      v37 = &StringLiteral_Client_serialization_protocol_1_6_does_not_support_nesting_D_0;
      goto LABEL_34;
    }
    v25 = ExitGames_Client_Photon_Protocol16__GetTypeOfCode(
            TypeOfCode,
            (unsigned __int8)*a4,
            v17,
            v18,
            v19,
            v20,
            v21,
            v22);
  }
  else
  {
    v26 = unk_6E4F618;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v26 + 32, 0);
  }
  v27 = v25;
  v28 = M_System_Collections_Generic_Dictionary_TKey__TValue__var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v28, 0);
  v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  if ( v30 == 0 )
    goto LABEL_29;
  v31 = v30;
  if ( v24 != 0 )
  {
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
    if ( v32 == 0 )
      goto LABEL_31;
  }
  if ( *(_DWORD *)(v31 + 24) != 0 )
  {
    *(_QWORD *)(v31 + 32) = v24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 32, v24);
    if ( v27 != 0 )
    {
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v31 + 64LL));
      if ( v32 == 0 )
        goto LABEL_31;
    }
    if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v31 + 40) = v27;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 40, v27);
      if ( v29 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 2376LL))(
                 v29,
                 v31,
                 *(_QWORD *)(*(_QWORD *)v29 + 2384LL));
LABEL_29:
      ((void (*)(void))unk_2D83BE0)();
    }
  }
  v32 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_31:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v32);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v34, 0);
LABEL_32:
  v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v35);
  v37 = &StringLiteral_Client_serialization_protocol_1_6_does_not_support_nesting_D;
LABEL_34:
  v39 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v37);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotSupportedException___ctor_0)(v36, v39, 0);
  v40 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol16_DeserializeDictionaryType__);
  v41 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v36, v40);
  return ExitGames_Client_Photon_Protocol16___cctor(v41);
}


// ===== ExitGames.Client.Photon.Protocol16 :: private static void .cctor()
// RVA 0x5622448-0x56224FC
void ExitGames_Client_Photon_Protocol16___cctor()
{
  __int64 v0; // x0

  if ( (unk_6E3F611 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol16_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3F611 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 1);
  **(_QWORD **)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 184LL),
    v0);
  *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_Protocol16_TypeInfo + 184LL) + 8LL) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                                                            M_byte___TypeInfo,
                                                                                            4);
  JUMPOUT(0x2D838E4);
}


