// ===== ExitGames.Client.Photon.ParameterDictionary :: public void .ctor()
// RVA 0x56102E4-0x56103A8
void __fastcall ExitGames_Client_Photon_ParameterDictionary___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E3F597 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
    unk_6E3F597 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools___ctor(v2);
  *(_QWORD *)(a1 + 24) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object____ctor)(
    v3,
    29,
    M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object___ctor__);
  *(_QWORD *)(a1 + 16) = v3;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void .ctor(int capacity)
// RVA 0x56103A8-0x5610478
void __fastcall ExitGames_Client_Photon_ParameterDictionary___ctor_0(__int64 a1, unsigned int a2)
{
  __int64 v4; // x21
  __int64 v5; // x21

  if ( (unk_6E3F598 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
    unk_6E3F598 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
  ExitGames_Client_Photon_StructWrapping_StructWrapperPools___ctor(v4);
  *(_QWORD *)(a1 + 24) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v4);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object____ctor)(
    v5,
    a2,
    M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object___ctor__);
  *(_QWORD *)(a1 + 16) = v5;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public static NonAllocDictionary<byte, object> op_Implicit(ParameterDictionary value)
// RVA 0x5610478-0x561048C
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__op_Implicit(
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

  if ( a1 != 0 )
    return *(_QWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_Byte_System_Object___GetEnumerator(v11);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: private IEnumerator<KeyValuePair<byte, object>> System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<System.Byte,System.Object>>.GetEnumerator()
// RVA 0x561048C-0x561052C
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_Byte_System_Object___GetEnumerator(
        __int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (unk_6E3F599 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_KeyValuePair_byte__object___TypeInfo);
    unk_6E3F599 = 1;
  }
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_Collections_Generic_IEnumerable_KeyValuePair_byte__object___TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
             v2,
             M_System_Collections_Generic_IEnumerable_KeyValuePair_byte__object___TypeInfo,
             0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_ParameterDictionary__System_Collections_IEnumerable_GetEnumerator(v8);
  }
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: private IEnumerator System.Collections.IEnumerable.GetEnumerator()
// RVA 0x561052C-0x56105CC
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__System_Collections_IEnumerable_GetEnumerator(
        __int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (unk_6E3F59A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_KeyValuePair_byte__object___TypeInfo);
    unk_6E3F59A = 1;
  }
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_Collections_Generic_IEnumerable_KeyValuePair_byte__object___TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
             v2,
             M_System_Collections_Generic_IEnumerable_KeyValuePair_byte__object___TypeInfo,
             0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_ParameterDictionary__GetEnumerator(v8);
  }
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public NonAllocDictionary.PairIterator<byte, object> GetEnumerator()
// RVA 0x56105CC-0x561061C
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__GetEnumerator(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F59B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__GetEnumerator__);
    unk_6E3F59B = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x3DEEDD0);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__get_Item(v2);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public object get_Item(byte key)
// RVA 0x561061C-0x56106CC
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__get_Item(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x10
  __int64 v7; // x8
  __int64 v8; // x0

  if ( (unk_6E3F59C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_object__TypeInfo);
    unk_6E3F59C = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item)(
               v4,
               a2,
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
    if ( result != 0
      && (v6 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_object__TypeInfo + 304LL),
          *(unsigned __int8 *)(*(_QWORD *)result + 304LL) >= (unsigned int)v6) )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)result + 200LL) + 8 * v6 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_object__TypeInfo )
        v7 = result;
      else
        v7 = 0;
    }
    else
    {
      v7 = 0;
    }
    if ( v7 != 0 )
      return v7;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_ParameterDictionary__set_Item(v8);
  }
  return result;
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void set_Item(byte key, object value)
// RVA 0x56106CC-0x5610734
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__set_Item(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F59D & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    unk_6E3F59D = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x3DEE784);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__get_Count(v2);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public int get_Count()
// RVA 0x5610734-0x5610784
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__get_Count(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1

  if ( (unk_6E3F59E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Count__);
    unk_6E3F59E = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x3DEE41C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__Clear(v2, v3);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void Clear()
// RVA 0x5610784-0x56107E4
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Clear(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E3F59F & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__Clear__);
    unk_6E3F59F = 1;
  }
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 != 0 )
  {
    ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Clear(v9, 0, a3, a4, a5, a6, a7, a8);
    if ( *(_QWORD *)(a1 + 16) != 0 )
      JUMPOUT(0x3DEF2E8);
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__Add(v10);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void Add(byte code, string value)
// RVA 0x56107E4-0x56108E4
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Add(
        __int64 a1,
        unsigned int a2,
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
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v18; // x0

  BYTE4(a10) = a2;
  if ( (unk_6E3F5A0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__already_exists_as_key_in_ParameterDictionary);
    unk_6E3F5A0 = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey)(
            v13,
            a2,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__)
        & 1) != 0 )
    {
      v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v14,
              StringLiteral__already_exists_as_key_in_ParameterDictionary,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v15, 0);
    }
    v16 = *(_QWORD *)(a1 + 16);
    if ( v16 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item)(
               v16,
               BYTE4(a10),
               a3,
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__Add_0(v18);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void Add(byte code, Hashtable value)
// RVA 0x56108E4-0x56109E4
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Add_0(
        __int64 a1,
        unsigned int a2,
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
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v18; // x0

  BYTE4(a10) = a2;
  if ( (unk_6E3F5A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__already_exists_as_key_in_ParameterDictionary);
    unk_6E3F5A1 = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey)(
            v13,
            a2,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__)
        & 1) != 0 )
    {
      v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v14,
              StringLiteral__already_exists_as_key_in_ParameterDictionary,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v15, 0);
    }
    v16 = *(_QWORD *)(a1 + 16);
    if ( v16 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item)(
               v16,
               BYTE4(a10),
               a3,
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__Add_1(v18);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void Add(byte code, byte value)
// RVA 0x56109E4-0x5610B2C
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Add_1(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v20; // x0

  BYTE4(a10) = a2;
  if ( (unk_6E3F5A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__already_exists_as_key_in_ParameterDictionary);
    unk_6E3F5A2 = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 == 0 )
    goto LABEL_14;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey)(
          v13,
          a2,
          M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__)
      & 1) != 0 )
  {
    v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
            v14,
            StringLiteral__already_exists_as_key_in_ParameterDictionary,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v15, 0);
  }
  v16 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  }
  v17 = **(_QWORD **)(v16 + 184);
  if ( v17 == 0 )
  {
LABEL_14:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v17 + 24) > (unsigned int)a3 )
  {
    v18 = *(_QWORD *)(a1 + 16);
    if ( v18 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item)(
               v18,
               BYTE4(a10),
               *(_QWORD *)(v17 + 8LL * a3 + 32),
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    goto LABEL_14;
  }
LABEL_15:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
  return ExitGames_Client_Photon_ParameterDictionary__Add_2(v20);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void Add(byte code, bool value)
// RVA 0x5610B2C-0x5610C7C
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Add_2(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v20; // x0

  BYTE4(a10) = a2;
  if ( (unk_6E3F5A3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__already_exists_as_key_in_ParameterDictionary);
    unk_6E3F5A3 = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 == 0 )
    goto LABEL_14;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey)(
          v13,
          a2,
          M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__)
      & 1) != 0 )
  {
    v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
            v14,
            StringLiteral__already_exists_as_key_in_ParameterDictionary,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v15, 0);
  }
  v16 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8LL);
  if ( v17 == 0 )
  {
LABEL_14:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  if ( (a3 & 1u) < *(_DWORD *)(v17 + 24) )
  {
    v18 = *(_QWORD *)(a1 + 16);
    if ( v18 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item)(
               v18,
               BYTE4(a10),
               *(_QWORD *)(v17 + 8LL * (a3 & 1) + 32),
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    goto LABEL_14;
  }
LABEL_15:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
  return ExitGames_Client_Photon_ParameterDictionary__Add_3(v20);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void Add(byte code, short value)
// RVA 0x5610C7C-0x5610D9C
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Add_3(
        __int64 a1,
        unsigned int a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v11; // w21
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v19; // x0

  v11 = a2;
  BYTE4(a10) = a2;
  if ( (unk_6E3F5A4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__already_exists_as_key_in_ParameterDictionary);
    unk_6E3F5A4 = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey)(
            v13,
            v11,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__)
        & 1) != 0 )
    {
      v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v14,
              StringLiteral__already_exists_as_key_in_ParameterDictionary,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v15, 0);
      v11 = BYTE4(a10);
    }
    v16 = *(_QWORD *)(a1 + 16);
    LOWORD(a10) = a3;
    v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a10);
    if ( v16 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item)(
               v16,
               v11,
               v17,
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__Add_4(v19);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void Add(byte code, int value)
// RVA 0x5610D9C-0x5610EBC
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Add_4(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v11; // w21
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v19; // x0

  v11 = a2;
  BYTE4(a10) = a2;
  if ( (unk_6E3F5A5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__already_exists_as_key_in_ParameterDictionary);
    unk_6E3F5A5 = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey)(
            v13,
            v11,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__)
        & 1) != 0 )
    {
      v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v14,
              StringLiteral__already_exists_as_key_in_ParameterDictionary,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v15, 0);
      v11 = BYTE4(a10);
    }
    v16 = *(_QWORD *)(a1 + 16);
    LODWORD(a10) = a3;
    v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    if ( v16 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item)(
               v16,
               v11,
               v17,
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__Add_5(v19);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void Add(byte code, long value)
// RVA 0x5610EBC-0x5610FE4
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Add_5(
        __int64 a1,
        unsigned int a2,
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
  unsigned int v13; // w21
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3

  v13 = a2;
  BYTE4(a12) = a2;
  if ( (unk_6E3F5A6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__already_exists_as_key_in_ParameterDictionary);
    unk_6E3F5A6 = 1;
  }
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey)(
            v15,
            v13,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__)
        & 1) != 0 )
    {
      v16 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a12 + 4, 0);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v16,
              StringLiteral__already_exists_as_key_in_ParameterDictionary,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v17, 0);
      v13 = BYTE4(a12);
    }
    v18 = *(_QWORD *)(a1 + 16);
    a10 = a3;
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a10);
    if ( v18 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item)(
               v18,
               v13,
               v19,
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__Add_6(v21, v22, v23, v24);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public void Add(byte code, object value)
// RVA 0x5610FE4-0x56110E4
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Add_6(
        __int64 a1,
        unsigned int a2,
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
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v18; // x0

  BYTE4(a10) = a2;
  if ( (unk_6E3F5A7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__already_exists_as_key_in_ParameterDictionary);
    unk_6E3F5A7 = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey)(
            v13,
            a2,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__)
        & 1) != 0 )
    {
      v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v14,
              StringLiteral__already_exists_as_key_in_ParameterDictionary,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v15, 0);
    }
    v16 = *(_QWORD *)(a1 + 16);
    if ( v16 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item)(
               v16,
               BYTE4(a10),
               a3,
               M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__set_Item__);
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v18);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public bool ContainsKey(byte key)
// RVA 0x56110E4-0x561113C
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__ContainsKey(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F5A8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__ContainsKey__);
    unk_6E3F5A8 = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x3DEE578);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__TryGetObject(v2);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public object TryGetObject(byte key)
// RVA 0x561113C-0x56111B4
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__TryGetObject(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3

  if ( (unk_6E3F5A9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TryGetValue__);
    unk_6E3F5A9 = 1;
  }
  v12 = *(_QWORD *)(a1 + 16);
  a10 = 0;
  if ( v12 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___TryGetValue)(
            v12,
            a2,
            &a10,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TryGetValue__)
        & 1) != 0 )
      return a10;
    else
      return 0;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v14, v15, v16, v17);
  }
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public bool TryGetValue(byte key, out object value)
// RVA 0x56111B4-0x561121C
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__TryGetValue(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F5AA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TryGetValue__);
    unk_6E3F5AA = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x3DEE638);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_ParameterDictionary__ToStringFull(v2);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public string ToStringFull(bool includeTypes = True)
// RVA 0x561121C-0x56112D8
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__ToStringFull(__int64 a1, char a2)
{
  __int64 v4; // x20
  int v5; // w8

  if ( (unk_6E3F5AB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__ParameterDictionary__0_);
    unk_6E3F5AB = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL);
  if ( (a2 & 1) != 0 )
  {
    if ( v5 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_SupportClass__DictionaryToString_0(v4, 1, 0);
    JUMPOUT(0x505D854);
  }
  if ( v5 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ExitGames_Client_Photon_SupportClass__DictionaryToString_0(v4, 0, 0);
}


