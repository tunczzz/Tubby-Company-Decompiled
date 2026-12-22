// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public SerializationContext get_Context()
// RVA 0x4E40C48-0x4E40C50
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__get_Context(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public void set_Context(SerializationContext value)
// RVA 0x4E40C50-0x4E40C58
void __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__set_Context(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public void .ctor(SerializationContext context)
// RVA 0x4E40C58-0x4E40C9C
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter___ctor(__int64 a1, __int64 a2)
{
  __int64 Default; // x0
  __int64 v5; // x0

  Default = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 == 0 )
  {
    Default = SouthPointe_Serialization_MessagePack_SerializationContext__get_Default(Default);
    a2 = Default;
  }
  if ( a1 != 0 )
  {
    *(_QWORD *)(a1 + 16) = a2;
    JUMPOUT(0x2D838E4);
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Default);
  return SouthPointe_Serialization_MessagePack_MessagePackFormatter__Deserialize(v5);
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public object Deserialize(Type type, byte[] bytes)
// RVA 0x4E40C9C-0x4E40D30
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__Deserialize(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // x22

  if ( (byte_6E38B37[1381] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_MemoryStream_TypeInfo);
    byte_6E38B37[1381] = 1;
  }
  if ( a3 == 0 || *(_QWORD *)(a3 + 24) == 0 )
    return 0;
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_IO_MemoryStream_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_MemoryStream___ctor_1)(v6, a3, 0);
  return SouthPointe_Serialization_MessagePack_MessagePackFormatter__Deserialize_0(a1, a2, v6);
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public object Deserialize(Type type, Stream stream)
// RVA 0x4E40D30-0x4E4102C
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__Deserialize_0(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 Format; // x0
  __int64 v12; // x8
  unsigned __int8 v13; // w22
  __int64 v14; // x9
  int *v15; // x10
  __int64 v16; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  int v20; // w1
  _QWORD **v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  unsigned int v24; // w22
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x22
  int i; // w23
  unsigned int v30; // w24
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (byte_6E38B37[1382] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_FormatReader_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    byte_6E38B37[1382] = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_FormatReader_TypeInfo);
  SouthPointe_Serialization_MessagePack_FormatReader___ctor(v6, a3);
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 == 0 )
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  v8 = *(_QWORD *)(v7 + 56);
  if ( v8 == 0 )
  {
LABEL_15:
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
    goto LABEL_16;
  }
  v9 = SouthPointe_Serialization_MessagePack_TypeHandlers__Get(v8, a2);
  if ( v6 == 0 )
  {
LABEL_16:
    Format = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
LABEL_17:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Format);
    v19 = v18;
    if ( v20 == 1 )
    {
      v21 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
      v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v22, **v21) & 1) == 0 )
        goto LABEL_21;
      v21 = (_QWORD **)*v21;
      v23 = ((__int64 (*)(void))__cxa_end_catch)();
      if ( a3 == 0 )
      {
LABEL_20:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_21:
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v21;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 440LL))(a3, *(_QWORD *)(*(_QWORD *)a3 + 448LL))
          & 1) != 0 )
      {
        v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 504LL))(
                a3,
                *(_QWORD *)(*(_QWORD *)a3 + 512LL));
        v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_IO_MemoryStream_TypeInfo);
        v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v25);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_IO_MemoryStream___ctor_0)(v26, v24, 0);
        v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_byte___TypeInfo);
        v28 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v27, 0x4000);
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 520LL))(
                a3,
                0,
                *(_QWORD *)(*(_QWORD *)a3 + 528LL));
        if ( v26 == 0 )
          goto LABEL_20;
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 968LL))(
                v26,
                *(_QWORD *)(*(_QWORD *)v26 + 976LL));
        if ( (int)v23 >= 1 )
        {
          if ( v28 == 0 )
            goto LABEL_20;
          for ( i = v23; i > 0; i -= v30 )
          {
            v30 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a3 + 856LL))(
                    a3,
                    v28,
                    0,
                    *(unsigned int *)(v28 + 24),
                    *(_QWORD *)(*(_QWORD *)a3 + 864LL));
            (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v26 + 904LL))(
              v26,
              v28,
              0,
              v30,
              *(_QWORD *)(*(_QWORD *)v26 + 912LL));
          }
        }
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 520LL))(
          v26,
          0,
          *(_QWORD *)(*(_QWORD *)v26 + 528LL));
        v23 = SouthPointe_Serialization_MessagePack_JsonConverter__Encode(v26, 0);
        if ( v21 == nullptr )
          goto LABEL_20;
        ((void (__fastcall *)(_QWORD **, __int64, _QWORD))(*v21)[61])(v21, v23, (*v21)[62]);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 632LL))(v26, *(_QWORD *)(*(_QWORD *)v26 + 640LL));
      }
      v19 = ((__int64 (__fastcall *)(_QWORD **))unk_2D83BD8)(v21);
      ((void (*)(void))__cxa_end_catch)();
    }
    v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
    v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
    return SouthPointe_Serialization_MessagePack_MessagePackFormatter__Serialize(v32);
  }
  v10 = v9;
  Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(v6);
  if ( v10 == 0 )
    goto LABEL_17;
  v12 = *(_QWORD *)v10;
  v13 = Format;
  v14 = *(unsigned __int16 *)(*(_QWORD *)v10 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v10 + 302LL) != 0 )
  {
    v15 = (int *)(*(_QWORD *)(v12 + 176) + 8LL);
    while ( *((_QWORD *)v15 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v14;
      v15 += 4;
      if ( v14 == 0 )
        goto LABEL_11;
    }
    v16 = v12 + 16LL * *v15 + 312;
  }
  else
  {
LABEL_11:
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            v10,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            0);
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v16)(v10, v13, v6, *(_QWORD *)(v16 + 8));
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public byte[] Serialize(Type type, object obj)
// RVA 0x4E4102C-0x4E410BC
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__Serialize(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3

  if ( (byte_6E38B37[1383] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_MemoryStream_TypeInfo);
    byte_6E38B37[1383] = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_IO_MemoryStream_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_IO_MemoryStream___ctor)(v6, 0);
  v7 = SouthPointe_Serialization_MessagePack_MessagePackFormatter__Serialize_0(a1, v6, a2, a3);
  if ( v6 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 1000LL))(
             v6,
             *(_QWORD *)(*(_QWORD *)v6 + 1008LL));
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return SouthPointe_Serialization_MessagePack_MessagePackFormatter__Serialize_0(v9, v10, v11, v12);
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public void Serialize(Stream stream, Type type, object obj)
// RVA 0x4E410BC-0x4E411C0
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__Serialize_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v17; // x0

  if ( (byte_6E38B37[1384] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_FormatWriter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    byte_6E38B37[1384] = 1;
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 != 0
    && (v9 = *(_QWORD *)(v8 + 56)) != 0
    && (v10 = SouthPointe_Serialization_MessagePack_TypeHandlers__Get(v9, a3),
        v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_FormatWriter_TypeInfo),
        SouthPointe_Serialization_MessagePack_FormatWriter___ctor(v11, a2),
        v10 != 0) )
  {
    v12 = *(_QWORD *)v10;
    v13 = *(unsigned __int16 *)(*(_QWORD *)v10 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v10 + 302LL) != 0 )
    {
      v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
      while ( *((_QWORD *)v14 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
      {
        --v13;
        v14 += 4;
        if ( v13 == 0 )
          goto LABEL_10;
      }
      v15 = v12 + 16LL * (*v14 + 1) + 312;
    }
    else
    {
LABEL_10:
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              v10,
              M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
              1);
    }
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v15)(v10, a4, v11, *(_QWORD *)(v15 + 8));
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_MessagePackFormatter__AsJson(v17);
  }
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public string AsJson(byte[] data)
// RVA 0x4E411C0-0x4E41240
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__AsJson(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (byte_6E38B37[1385] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_MemoryStream_TypeInfo);
    byte_6E38B37[1385] = 1;
  }
  if ( a2 == 0 || *(_QWORD *)(a2 + 24) == 0 )
    return 0;
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_IO_MemoryStream_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_MemoryStream___ctor_1)(v4, a2, 0);
  return SouthPointe_Serialization_MessagePack_JsonConverter__Encode(v4, *(_QWORD *)(a1 + 16));
}


// ===== SouthPointe.Serialization.MessagePack.MessagePackFormatter :: public string AsJson(Stream stream)
// RVA 0x4E41240-0x4E41250
__int64 __fastcall SouthPointe_Serialization_MessagePack_MessagePackFormatter__AsJson_0(__int64 a1, __int64 a2)
{
  return SouthPointe_Serialization_MessagePack_JsonConverter__Encode(a2, *(_QWORD *)(a1 + 16));
}


