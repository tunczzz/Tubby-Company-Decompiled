// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public StructWrapperPool<T> get_ReturnPool()   [StructWrapper<object>.get_ReturnPool]
// RVA 0x41DF790-0x41DF798
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___get_ReturnPool(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: internal void set_ReturnPool(StructWrapperPool<T> value)   [StructWrapper<object>.set_ReturnPool]
// RVA 0x41DF798-0x41DF7A0
void __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___set_ReturnPool(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public void .ctor(Pooling releasing)   [StructWrapper<object>..ctor]
// RVA 0x41DF7A0-0x41DF838
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object____ctor(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x0
  int WrappedType; // w0
  __int64 result; // x0

  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 16LL);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
  v8 = *(_QWORD *)(a3 + 32);
  v9 = v7;
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
          *(_QWORD *)(*(_QWORD *)(v8 + 192) + 16LL),
          0);
  WrappedType = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(v10);
  result = ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(a1, v9, WrappedType);
  *(_DWORD *)(a1 + 40) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public void .ctor(Pooling releasing, Type tType, WrappedType wType)   [StructWrapper<object>..ctor]
// RVA 0x41DF838-0x41DF868
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object____ctor_0(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4)
{
  __int64 result; // x0

  result = ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(a1, a3, a4);
  *(_DWORD *)(a1 + 40) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public StructWrapper<T> Poke(byte value)   [StructWrapper<object>.Poke]
// RVA 0x41DF868-0x41DF8C0
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Poke(
        __int64 result,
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
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x30
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0

  if ( *(_DWORD *)(result + 40) == 4 )
  {
    *(&a9 - 4) = v14;
    a11 = v13;
    a12 = v12;
    v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
    v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Trying_to_Poke_the_value_of_a_readonly_StructWrapper_byte___);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v17, v18, 0);
    v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v17, a3);
    return ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Poke_0(v19);
  }
  return result;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public StructWrapper<T> Poke(bool value)   [StructWrapper<object>.Poke]
// RVA 0x41DF8C0-0x41DF918
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Poke_0(
        __int64 result,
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
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x30
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0

  if ( *(_DWORD *)(result + 40) == 4 )
  {
    *(&a9 - 4) = v14;
    a11 = v13;
    a12 = v12;
    v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
    v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Trying_to_Poke_the_value_of_a_readonly_StructWrapper_bool___);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v17, v18, 0);
    v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v17, a3);
    return ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Poke_1(v19);
  }
  return result;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public StructWrapper<T> Poke(T value)   [StructWrapper<object>.Poke]
// RVA 0x41DF918-0x41DF934
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Poke_1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  return a1;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public T Unwrap()   [StructWrapper<object>.Unwrap]
// RVA 0x41DF934-0x41DF978
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Unwrap(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v4; // x0
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 40) == 4 )
    return v2;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Release(
      v4,
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 40LL));
    return v2;
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Peek(v6);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public T Peek()   [StructWrapper<object>.Peek]
// RVA 0x41DF978-0x41DF980
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Peek(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public override object Box()   [StructWrapper<object>.Box]
// RVA 0x41DF980-0x41DF9B4
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Box(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x19

  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 48);
  if ( v3 != 0 )
    ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Release(
      v3,
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 40LL));
  return v4;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public override void Dispose()   [StructWrapper<object>.Dispose]
// RVA 0x41DF9B4-0x41DF9E0
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Dispose(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  if ( (*(_BYTE *)(result + 40) & 8) != 0 )
  {
    v2 = result;
    result = *(_QWORD *)(result + 32);
    if ( result != 0 )
      return ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Release(
               result,
               v2,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 40LL));
  }
  return result;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public override void DisconnectFromPool()   [StructWrapper<object>.DisconnectFromPool]
// RVA 0x41DF9E0-0x41DFA00
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___DisconnectFromPool(__int64 result)
{
  if ( *(_DWORD *)(result + 40) != 4 )
  {
    *(_QWORD *)(result + 32) = 0;
    *(_DWORD *)(result + 40) = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public override string ToString()   [StructWrapper<object>.ToString]
// RVA 0x41DFA00-0x41DFA2C
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___ToString(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v4; // x0

  v2 = ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Unwrap(
         a1,
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 56LL));
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 360LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 368LL));
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper_object___ToString_0(v4);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public override string ToString(bool writeTypeInfo)   [StructWrapper<object>.ToString]
// RVA 0x41DFA2C-0x41DFB1C
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___ToString_0(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E36BA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_WrappedType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__StructWrapper__0____1_);
    unk_6E36BA2 = 1;
  }
  if ( (a2 & 1) != 0 )
  {
    HIDWORD(a10) = *(_DWORD *)(a1 + 16);
    v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_ExitGames_Client_Photon_StructWrapping_WrappedType_TypeInfo,
            (char *)&a10 + 4);
    v14 = *(_QWORD *)(a3 + 32);
    v15 = v13;
    v16 = ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Unwrap(
            a1,
            *(_QWORD *)(*(_QWORD *)(v14 + 192) + 56LL));
    if ( v16 != 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 360LL))(
              v16,
              *(_QWORD *)(*(_QWORD *)v16 + 368LL));
      return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
               StringLiteral__StructWrapper__0____1_,
               v15,
               v17,
               0);
    }
  }
  else
  {
    v19 = ExitGames_Client_Photon_StructWrapping_StructWrapper_object___Unwrap(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 56LL));
    if ( v19 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 360LL))(
               v19,
               *(_QWORD *)(*(_QWORD *)v19 + 368LL));
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper_object___op_Implicit(v20);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: public static StructWrapper<T> op_Implicit(T value)   [StructWrapper<object>.op_Implicit]
// RVA 0x41DFB1C-0x41DFBD8
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object___op_Implicit(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v11; // x0

  v2 = *(_QWORD *)(a2 + 32);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a2 + 32));
  v5 = *(_QWORD *)(*(_QWORD *)(v2 + 192) + 72LL);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v5 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = *(_QWORD *)(a2 + 32);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 192) + 72LL);
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
    v7 = ((__int64 (*)(void))unk_2DBCA18)();
  v8 = **(_QWORD **)(v7 + 184);
  if ( v8 != 0 )
  {
    v9 = *(_QWORD *)(a2 + 32);
    if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
      v9 = ((__int64 (*)(void))unk_2DBCA18)();
    return ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Acquire_0(
             v8,
             a1,
             *(_QWORD *)(*(_QWORD *)(v9 + 192) + 80LL));
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_StructWrapping_StructWrapper_object____cctor(v11);
  }
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper<T> :: private static void .cctor()   [StructWrapper<object>..cctor]
// RVA 0x41DFBD8-0x41DFCBC
void __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper_object____cctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (*)(void))unk_2DBCA18)();
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 192) + 8LL);
  if ( (*(_WORD *)(v3 + 309) & 1) == 0 )
    v3 = ((__int64 (*)(void))unk_2DBCA18)();
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = v4;
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object____ctor(
    v6,
    1,
    *(_QWORD *)(*(_QWORD *)(v5 + 192) + 88LL));
  v7 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
    v7 = ((__int64 (*)(void))unk_2DBCA18)();
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 192) + 72LL);
  if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
    v8 = ((__int64 (*)(void))unk_2DBCA18)();
  v9 = *(__int64 **)(v8 + 184);
  v10 = *(_QWORD *)(a1 + 32);
  *v9 = v6;
  if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
    v10 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 192) + 72LL) + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  JUMPOUT(0x2D838E4);
}


