// ===== NonAllocDictionary.KeyIterator<K, V> :: public void .ctor(NonAllocDictionary<K, V> dictionary)   [NonAllocDictionary.KeyIterator<byte, object>..ctor]
// RVA 0x3962758-0x3962764
void __fastcall ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object____ctor(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== NonAllocDictionary.KeyIterator<K, V> :: public NonAllocDictionary.KeyIterator<K, V> GetEnumerator()   [NonAllocDictionary.KeyIterator<byte, object>.GetEnumerator]
// RVA 0x3962764-0x3962770
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___GetEnumerator(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== NonAllocDictionary.KeyIterator<K, V> :: public void Reset()   [NonAllocDictionary.KeyIterator<byte, object>.Reset]
// RVA 0x3962770-0x3962778
_DWORD *__fastcall ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___Reset(_DWORD *result)
{
  *result = 0;
  return result;
}


// ===== NonAllocDictionary.KeyIterator<K, V> :: private object System.Collections.IEnumerator.get_Current()   [NonAllocDictionary.KeyIterator<byte, object>.System.Collections.IEnumerator.get_Current]
// RVA 0x3962778-0x396281C
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___System_Collections_IEnumerator_get_Current(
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
  unsigned int v10; // w8
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x0
  __int64 v14; // x8
  __int16 v15; // w9
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0

  v10 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 0 )
    goto LABEL_9;
  v11 = *(_QWORD *)(a1 + 8);
  if ( v11 == 0 || (v12 = *(_QWORD *)(v11 + 40)) == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_9:
    v17 = a2;
    v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v18);
    ((void (__fastcall *)(__int64, _QWORD))System_InvalidOperationException___ctor)(v19, 0);
    a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v19, v17);
  }
  else if ( v10 < *(_DWORD *)(v12 + 24) )
  {
    v13 = *(_QWORD *)(a2 + 32);
    v14 = v12 + 24LL * (int)v10;
    v15 = *(_WORD *)(v13 + 309);
    BYTE4(a10) = *(_BYTE *)(v14 + 44);
    if ( (v15 & 1) == 0 )
      v13 = ((__int64 (*)(void))unk_2DBCA18)();
    return ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
             *(_QWORD *)(*(_QWORD *)(v13 + 192) + 32LL),
             (char *)&a10 + 4);
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___get_Current(v20);
}


// ===== NonAllocDictionary.KeyIterator<K, V> :: public K get_Current()   [NonAllocDictionary.KeyIterator<byte, object>.get_Current]
// RVA 0x396281C-0x3962868
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___get_Current(__int64 a1)
{
  unsigned int v1; // w8
  __int64 v2; // x9
  __int64 v3; // x9
  __int64 v5; // x0

  v1 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 0 )
    return 0;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 != 0 && (v3 = *(_QWORD *)(v2 + 40)) != 0 )
  {
    if ( v1 < *(_DWORD *)(v3 + 24) )
      return *(unsigned __int8 *)(v3 + 24LL * (int)v1 + 44);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___MoveNext(v5);
}


// ===== NonAllocDictionary.KeyIterator<K, V> :: public bool MoveNext()   [NonAllocDictionary.KeyIterator<byte, object>.MoveNext]
// RVA 0x3962868-0x39628F4
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___MoveNext(__int64 a1)
{
  __int64 v1; // x9
  unsigned int v2; // w11
  _DWORD *v3; // x8
  unsigned int v4; // w10
  int v5; // w13
  __int64 v6; // x14
  __int64 v7; // x11
  unsigned int v8; // w14
  int v9; // w15
  __int64 v11; // x0

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_DWORD *)a1;
  v3 = (_DWORD *)a1;
  while ( 1 )
  {
    v4 = v2 + 1;
    if ( v1 == 0 )
      break;
    v5 = *(_DWORD *)(v1 + 24);
    if ( (int)v4 >= v5 )
    {
      v8 = 0;
LABEL_9:
      *(_DWORD *)a1 = v8;
      return (int)v4 < v5;
    }
    v6 = *(_QWORD *)(v1 + 40);
    if ( v6 == 0 )
      goto LABEL_11;
    if ( v4 >= *(_DWORD *)(v6 + 24) )
      goto LABEL_12;
    v7 = v6 + 24LL * (int)v4;
    v8 = v4;
    v9 = *(unsigned __int8 *)(v7 + 32);
    v2 = v4;
    if ( v9 != 0 )
      goto LABEL_9;
  }
  *(_DWORD *)a1 = v4;
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
  *v3 = v2 + 1;
  a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
LABEL_12:
  *v3 = v2 + 1;
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___Dispose(v11);
}


// ===== NonAllocDictionary.KeyIterator<K, V> :: public void Dispose()   [NonAllocDictionary.KeyIterator<byte, object>.Dispose]
// RVA 0x39628F4-0x39628F8
void ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___Dispose()
{
  ;
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public NonAllocDictionary.KeyIterator<K, V> get_Keys()   [NonAllocDictionary<byte, object>.get_Keys]
// RVA 0x3DEE3A4-0x3DEE3D8
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Keys(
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
  a9 = 0;
  ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object____ctor((__int64)&a9, a1);
  return a9;
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private ICollection<V> System.Collections.Generic.IDictionary<K,V>.get_Values()   [NonAllocDictionary<byte, object>.System.Collections.Generic.IDictionary<K,V>.get_Values]
// RVA 0x3DEE3D8-0x3DEE3E0
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___System_Collections_Generic_IDictionary_K_V__get_Values(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private ICollection<K> System.Collections.Generic.IDictionary<K,V>.get_Keys()   [NonAllocDictionary<byte, object>.System.Collections.Generic.IDictionary<K,V>.get_Keys]
// RVA 0x3DEE3E0-0x3DEE3E8
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___System_Collections_Generic_IDictionary_K_V__get_Keys(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public NonAllocDictionary.ValueIterator<K, V> get_Values()   [NonAllocDictionary<byte, object>.get_Values]
// RVA 0x3DEE3E8-0x3DEE41C
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Values(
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
  __int64 v9; // x8

  v9 = *(_QWORD *)(a2 + 32);
  a9 = 0;
  ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object____ctor(
    &a9,
    a1,
    *(_QWORD *)(*(_QWORD *)(v9 + 192) + 48LL));
  return a9;
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public int get_Count()   [NonAllocDictionary<byte, object>.get_Count]
// RVA 0x3DEE41C-0x3DEE42C
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Count(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 24) + ~*(_DWORD *)(a1 + 20));
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public bool get_IsReadOnly()   [NonAllocDictionary<byte, object>.get_IsReadOnly]
// RVA 0x3DEE42C-0x3DEE434
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_IsReadOnly(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 48);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public uint get_Capacity()   [NonAllocDictionary<byte, object>.get_Capacity]
// RVA 0x3DEE434-0x3DEE43C
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Capacity(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public void .ctor(uint capacity = 29)   [NonAllocDictionary<byte, object>..ctor]
// RVA 0x3DEE43C-0x3DEE578
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object____ctor(
        __int64 a1,
        unsigned int NextPrime,
        __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  unsigned int v9; // w20
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E35EA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E35EA6 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 64LL);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v6 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (ExitGames_Client_Photon_NonAllocDictionary_byte__object___IsPrimeFromList(
          NextPrime,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 56LL))
      & 1) == 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 64LL);
    if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
      v7 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v7 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    NextPrime = ExitGames_Client_Photon_NonAllocDictionary_byte__object___GetNextPrime(
                  NextPrime,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 72LL));
  }
  if ( a1 != 0 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    *(_DWORD *)(a1 + 28) = NextPrime;
    *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, NextPrime);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
    v8 = *(_QWORD *)(a3 + 32);
    v9 = *(_DWORD *)(a1 + 28);
    v10 = *(_QWORD *)(*(_QWORD *)(v8 + 192) + 80LL);
    if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
      v10 = ((__int64 (*)(void))unk_2DBCA18)();
    *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v10, v9);
    JUMPOUT(0x2D838E4);
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey(v11);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public bool ContainsKey(K key)   [NonAllocDictionary<byte, object>.ContainsKey]
// RVA 0x3DEE578-0x3DEE59C
bool __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___ContainsKey(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return (unsigned int)ExitGames_Client_Photon_NonAllocDictionary_byte__object___FindNode(
                         a1,
                         a2,
                         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 104LL)) != 0;
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public bool Contains(KeyValuePair<K, V> item)   [NonAllocDictionary<byte, object>.Contains]
// RVA 0x3DEE59C-0x3DEE638
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___Contains(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int Node; // w0
  unsigned int v8; // w20
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v12; // x0

  Node = ExitGames_Client_Photon_NonAllocDictionary_byte__object___FindNode(
           a1,
           a2,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 104LL));
  if ( (Node & 0x80000000) != 0 )
    return 0;
  v8 = Node;
  v9 = ((__int64 (__fastcall *)(_QWORD))sub_335A7F4)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 136LL));
  v10 = *(_QWORD *)(a1 + 40);
  if ( v10 == 0 )
    goto LABEL_7;
  if ( v8 < *(_DWORD *)(v10 + 24) )
  {
    if ( v9 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v9 + 440LL))(
               v9,
               *(_QWORD *)(v10 + 24LL * v8 + 48),
               a3,
               *(_QWORD *)(*(_QWORD *)v9 + 448LL));
LABEL_7:
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
  }
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___TryGetValue(v12);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public bool TryGetValue(K key, out V val)   [NonAllocDictionary<byte, object>.TryGetValue]
// RVA 0x3DEE638-0x3DEE6B0
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___TryGetValue(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 Node; // x0
  int v7; // w20
  __int64 v8; // x8
  __int64 v10; // x0

  Node = ExitGames_Client_Photon_NonAllocDictionary_byte__object___FindNode(
           a1,
           a2,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 104LL));
  v7 = Node;
  if ( (_DWORD)Node == 0 )
  {
    *a3 = 0;
    return v7 != 0;
  }
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 != 0 )
  {
    if ( (unsigned int)Node < *(_DWORD *)(v8 + 24) )
    {
      *a3 = *(_QWORD *)(v8 + 24LL * (int)Node + 48);
      ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a3);
      return v7 != 0;
    }
  }
  else
  {
    Node = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Node);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item(v10);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public V get_Item(K key)   [NonAllocDictionary<byte, object>.get_Item]
// RVA 0x3DEE6B0-0x3DEE784
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item(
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
  __int64 v10; // x8
  char v12; // w20
  __int64 Node; // x0
  __int64 v15; // x8
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0

  v10 = *(_QWORD *)(a3 + 32);
  v12 = a2;
  BYTE4(a10) = 0;
  Node = ExitGames_Client_Photon_NonAllocDictionary_byte__object___FindNode(
           a1,
           a2,
           *(_QWORD *)(*(_QWORD *)(v10 + 192) + 104LL));
  if ( (_DWORD)Node == 0 )
  {
    BYTE4(a10) = v12;
    v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Key_does_not_exist__);
    v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)(
            (char *)&a10 + 4,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 200LL));
    v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v17, v18, 0);
    v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v21, v19, 0);
    Node = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v21, a3);
    goto LABEL_6;
  }
  v15 = *(_QWORD *)(a1 + 40);
  if ( v15 == 0 )
  {
LABEL_6:
    Node = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Node);
    goto LABEL_7;
  }
  if ( (unsigned int)Node < *(_DWORD *)(v15 + 24) )
    return *(_QWORD *)(v15 + 24LL * (int)Node + 48);
LABEL_7:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Node);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item(v22);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public void set_Item(K key, V value)   [NonAllocDictionary<byte, object>.set_Item]
// RVA 0x3DEE784-0x3DEE8B0
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___set_Item(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // w23
  __int64 Node; // x0
  __int64 v9; // x8
  unsigned int v10; // w22
  char v11; // w23
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v15; // x0

  v6 = a2;
  Node = ExitGames_Client_Photon_NonAllocDictionary_byte__object___FindNode(
           a1,
           a2,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 104LL));
  if ( (_DWORD)Node == 0 )
    return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Insert(
             a1,
             v6,
             a3,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 208LL));
  v9 = *(_QWORD *)(a1 + 40);
  if ( v9 == 0 )
  {
LABEL_12:
    Node = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_13;
  }
  v10 = Node;
  if ( (unsigned int)Node < *(_DWORD *)(v9 + 24) )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Byte__Equals_0)(
            v9 + 24LL * (int)Node + 44,
            v6,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 224LL));
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 64LL);
    if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 64LL));
    if ( *(_DWORD *)(v12 + 228) == 0 )
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v12);
    Node = ExitGames_Client_Photon_NonAllocDictionary_byte__object___Assert(
             v11 & 1,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 232LL));
    v13 = *(_QWORD *)(a1 + 40);
    if ( v13 != 0 )
    {
      if ( v10 < *(_DWORD *)(v13 + 24) )
      {
        *(_QWORD *)(v13 + 24LL * (int)v10 + 48) = a3;
        JUMPOUT(0x2D838E4);
      }
      goto LABEL_13;
    }
    goto LABEL_12;
  }
LABEL_13:
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Node);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Set(v15);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public void Set(K key, V val)   [NonAllocDictionary<byte, object>.Set]
// RVA 0x3DEE8B0-0x3DEE9DC
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___Set(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // w23
  __int64 Node; // x0
  __int64 v9; // x8
  unsigned int v10; // w22
  char v11; // w23
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v15; // x0

  v6 = a2;
  Node = ExitGames_Client_Photon_NonAllocDictionary_byte__object___FindNode(
           a1,
           a2,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 104LL));
  if ( (_DWORD)Node == 0 )
    return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Insert(
             a1,
             v6,
             a3,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 208LL));
  v9 = *(_QWORD *)(a1 + 40);
  if ( v9 == 0 )
  {
LABEL_12:
    Node = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_13;
  }
  v10 = Node;
  if ( (unsigned int)Node < *(_DWORD *)(v9 + 24) )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Byte__Equals_0)(
            v9 + 24LL * (int)Node + 44,
            v6,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 224LL));
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 64LL);
    if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 64LL));
    if ( *(_DWORD *)(v12 + 228) == 0 )
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v12);
    Node = ExitGames_Client_Photon_NonAllocDictionary_byte__object___Assert(
             v11 & 1,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 232LL));
    v13 = *(_QWORD *)(a1 + 40);
    if ( v13 != 0 )
    {
      if ( v10 < *(_DWORD *)(v13 + 24) )
      {
        *(_QWORD *)(v13 + 24LL * (int)v10 + 48) = a3;
        JUMPOUT(0x2D838E4);
      }
      goto LABEL_13;
    }
    goto LABEL_12;
  }
LABEL_13:
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Node);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Add(v15);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public void Add(K key, V val)   [NonAllocDictionary<byte, object>.Add]
// RVA 0x3DEE9DC-0x3DEEAA0
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___Add(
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
  __int64 v10; // x8
  unsigned int v13; // w21
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0

  v10 = *(_QWORD *)(a4 + 32);
  v13 = a2;
  BYTE4(a10) = 0;
  if ( (unsigned int)ExitGames_Client_Photon_NonAllocDictionary_byte__object___FindNode(
                       a1,
                       a2,
                       *(_QWORD *)(*(_QWORD *)(v10 + 192) + 104LL)) == 0 )
    return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Insert(
             a1,
             v13,
             a3,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 208LL));
  BYTE4(a10) = v13;
  v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Duplicate_key_);
  v17 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)(
          (char *)&a10 + 4,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 200LL));
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v16, v17, 0);
  v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v19);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v20, v18, 0);
  v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v20, a4);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Add_0(v21);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public void Add(KeyValuePair<K, V> item)   [NonAllocDictionary<byte, object>.Add]
// RVA 0x3DEEAA0-0x3DEEB64
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___Add_0(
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
  __int64 v10; // x8
  unsigned int v13; // w21
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0

  v10 = *(_QWORD *)(a4 + 32);
  v13 = a2;
  BYTE4(a10) = 0;
  if ( (unsigned int)ExitGames_Client_Photon_NonAllocDictionary_byte__object___FindNode(
                       a1,
                       a2,
                       *(_QWORD *)(*(_QWORD *)(v10 + 192) + 104LL)) == 0 )
    return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Insert(
             a1,
             v13,
             a3,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 208LL));
  BYTE4(a10) = v13;
  v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Duplicate_key_);
  v17 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)(
          (char *)&a10 + 4,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 200LL));
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v16, v17, 0);
  v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v19);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v20, v18, 0);
  v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v20, a4);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Remove(v21);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public bool Remove(K key)   [NonAllocDictionary<byte, object>.Remove]
// RVA 0x3DEEB64-0x3DEED28
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___Remove(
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
  __int64 v10; // x8
  __int64 v13; // x0
  __int64 v14; // x8
  unsigned int v15; // w20
  unsigned int v16; // w9
  signed int v17; // w9
  __int64 v18; // x8
  unsigned int v19; // w24
  unsigned int v20; // w22
  __int64 result; // x0
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  int v25; // w11
  __int64 v26; // x8
  int v27; // w9
  int v28; // w10
  __int64 v29; // x0

  v10 = *(_QWORD *)(a3 + 32);
  BYTE4(a10) = a2;
  v13 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__GetHashCode)(
          (char *)&a10 + 4,
          *(_QWORD *)(*(_QWORD *)(v10 + 192) + 240LL));
  v14 = *(_QWORD *)(a1 + 32);
  if ( v14 != 0 )
  {
    v15 = v13;
    v16 = (unsigned int)v13 % *(_DWORD *)(a1 + 28);
    if ( v16 >= *(_DWORD *)(v14 + 24) )
    {
LABEL_26:
      v13 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    else
    {
      v17 = *(_DWORD *)(v14 + 4LL * (int)v16 + 32);
      if ( v17 == 0 )
        return 0;
      v18 = *(_QWORD *)(a1 + 40);
      v19 = 0;
      while ( v18 != 0 )
      {
        v20 = v17;
        if ( (unsigned int)v17 >= *(_DWORD *)(v18 + 24) )
          goto LABEL_26;
        if ( *(_DWORD *)(v18 + 32 + 24LL * v17 + 8) == v15 )
        {
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Byte__Equals_0)(
                  v18 + 32 + 24LL * v17 + 12,
                  BYTE4(a10),
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 224LL));
          if ( (v13 & 1) != 0 )
          {
            if ( v19 != 0 )
            {
              v22 = *(_QWORD *)(a1 + 40);
              if ( v22 == 0 )
                break;
              v23 = *(_QWORD *)(v22 + 24);
              if ( v20 >= (unsigned int)v23 || v19 >= (unsigned int)v23 )
                goto LABEL_26;
              *(_DWORD *)(v22 + 32 + 24LL * (int)v19 + 4) = *(_DWORD *)(v22 + 32 + 24LL * (int)v20 + 4);
            }
            else
            {
              v22 = *(_QWORD *)(a1 + 40);
              if ( v22 == 0 )
                break;
              v23 = *(_QWORD *)(v22 + 24);
              if ( v20 >= (unsigned int)v23 )
                goto LABEL_26;
              v24 = *(_QWORD *)(a1 + 32);
              if ( v24 == 0 )
                break;
              v25 = v15 % *(_DWORD *)(a1 + 28);
              if ( (unsigned int)v25 >= *(_DWORD *)(v24 + 24) )
                goto LABEL_26;
              *(_DWORD *)(v24 + 4LL * v25 + 32) = *(_DWORD *)(v22 + 24LL * (int)v20 + 36);
            }
            if ( v20 >= (unsigned int)v23 )
              goto LABEL_26;
            result = 1;
            v26 = v22 + 24LL * (int)v20;
            v27 = *(_DWORD *)(a1 + 16);
            *(_QWORD *)(v26 + 48) = 0;
            v28 = *(_DWORD *)(a1 + 20);
            *(_BYTE *)(v26 + 32) = 0;
            *(_DWORD *)(v26 + 36) = v27;
            *(_DWORD *)(a1 + 16) = v20;
            *(_DWORD *)(a1 + 20) = v28 + 1;
            return result;
          }
          v18 = *(_QWORD *)(a1 + 40);
          if ( v18 == 0 )
            break;
        }
        if ( v20 >= *(_DWORD *)(v18 + 24) )
          goto LABEL_26;
        v19 = v20;
        v17 = *(_DWORD *)(v18 + 24LL * (int)v20 + 36);
        if ( v17 == 0 )
          return 0;
      }
    }
  }
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Remove_0(v29);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public bool Remove(KeyValuePair<K, V> item)   [NonAllocDictionary<byte, object>.Remove]
// RVA 0x3DEED28-0x3DEED80
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___Remove_0(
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
  char v11; // w19
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7

  v11 = a2;
  if ( (ExitGames_Client_Photon_NonAllocDictionary_byte__object___Contains(
          a1,
          a2,
          a3,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 248LL))
      & 1) != 0 )
    return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Remove(
             a1,
             v11,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 256LL),
             v13,
             v14,
             v15,
             v16,
             v17,
             a9,
             a10);
  else
    return 0;
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private IEnumerator<KeyValuePair<K, V>> System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<K,V>>.GetEnumerator()   [NonAllocDictionary<byte, object>.System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<K,V>>.GetEnumerator]
// RVA 0x3DEED80-0x3DEEDD0
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_K_V___GetEnumerator(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10)
{
  __int64 v10; // x8
  __int64 v12; // x8

  v10 = *(_QWORD *)(a2 + 32);
  a10 = 0u;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object____ctor(
    &a10,
    a1,
    *(_QWORD *)(*(_QWORD *)(v10 + 192) + 272LL));
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL);
  a9 = a10;
  return ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(*(_QWORD *)(v12 + 264), &a9);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public NonAllocDictionary.PairIterator<K, V> GetEnumerator()   [NonAllocDictionary<byte, object>.GetEnumerator]
// RVA 0x3DEEDD0-0x3DEEE04
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___GetEnumerator(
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
  __int64 v9; // x8

  v9 = *(_QWORD *)(a2 + 32);
  a9 = 0;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object____ctor(
    &a9,
    a1,
    *(_QWORD *)(*(_QWORD *)(v9 + 192) + 272LL));
  return a9;
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private IEnumerator System.Collections.IEnumerable.GetEnumerator()   [NonAllocDictionary<byte, object>.System.Collections.IEnumerable.GetEnumerator]
// RVA 0x3DEEE04-0x3DEEE54
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___System_Collections_IEnumerable_GetEnumerator(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10)
{
  __int64 v10; // x8
  __int64 v12; // x8

  v10 = *(_QWORD *)(a2 + 32);
  a10 = 0u;
  ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object____ctor(
    &a10,
    a1,
    *(_QWORD *)(*(_QWORD *)(v10 + 192) + 272LL));
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL);
  a9 = a10;
  return ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(*(_QWORD *)(v12 + 264), &a9);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private int FindNode(K key)   [NonAllocDictionary<byte, object>.FindNode]
// RVA 0x3DEEE54-0x3DEEF4C
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___FindNode(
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
  __int64 v10; // x8
  __int64 v13; // x0
  __int64 v14; // x8
  int v15; // w21
  unsigned int v16; // w9
  unsigned int v17; // w22
  __int64 v18; // x8
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3

  v10 = *(_QWORD *)(a3 + 32);
  BYTE4(a10) = a2;
  v13 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__GetHashCode)(
          (char *)&a10 + 4,
          *(_QWORD *)(*(_QWORD *)(v10 + 192) + 240LL));
  v14 = *(_QWORD *)(a1 + 32);
  if ( v14 != 0 )
  {
    v15 = v13;
    v16 = (unsigned int)v13 % *(_DWORD *)(a1 + 28);
    if ( v16 >= *(_DWORD *)(v14 + 24) )
    {
LABEL_13:
      v13 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    else
    {
      v17 = *(_DWORD *)(v14 + 4LL * (int)v16 + 32);
      if ( v17 == 0 )
        return v17;
      v18 = *(_QWORD *)(a1 + 40);
      while ( v18 != 0 )
      {
        if ( v17 >= *(_DWORD *)(v18 + 24) )
          goto LABEL_13;
        if ( *(_DWORD *)(v18 + 32 + 24LL * (int)v17 + 8) == v15 )
        {
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Byte__Equals_0)(
                  v18 + 32 + 24LL * (int)v17 + 12,
                  BYTE4(a10),
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 224LL));
          if ( (v13 & 1) != 0 )
            return v17;
          v18 = *(_QWORD *)(a1 + 40);
          if ( v18 == 0 )
            break;
        }
        if ( v17 >= *(_DWORD *)(v18 + 24) )
          goto LABEL_13;
        v17 = *(_DWORD *)(v18 + 24LL * (int)v17 + 36);
        if ( v17 == 0 )
          return v17;
      }
    }
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Insert(v20, v21, v22, v23);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private void Insert(K key, V val)   [NonAllocDictionary<byte, object>.Insert]
// RVA 0x3DEEF4C-0x3DEF09C
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___Insert(
        __int64 result,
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
  int v10; // w8
  __int64 v13; // x19
  bool v14; // vf
  int v15; // w8
  __int64 v16; // x9
  __int64 v17; // x22
  __int64 v18; // x8
  __int64 v19; // x8
  unsigned int v20; // w10
  __int64 v21; // x11
  __int64 v22; // x9
  __int64 v23; // x21
  __int64 v24; // x0
  int v25; // w8
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x1

  v10 = *(_DWORD *)(result + 20);
  v13 = result;
  BYTE4(a10) = a2;
  v14 = __OFSUB__(v10, 1);
  v15 = v10 - 1;
  if ( v15 < 0 != v14 )
  {
    v17 = *(int *)(result + 24);
    if ( v17 == *(_DWORD *)(result + 28) )
    {
      ExitGames_Client_Photon_NonAllocDictionary_byte__object___Expand(
        result,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 288LL));
      LODWORD(v17) = *(_DWORD *)(v13 + 24);
    }
    *(_DWORD *)(v13 + 24) = v17 + 1;
  }
  else
  {
    v16 = *(_QWORD *)(result + 40);
    if ( v16 == 0 )
      goto LABEL_15;
    LODWORD(v17) = *(_DWORD *)(result + 16);
    if ( (unsigned int)v17 >= *(_DWORD *)(v16 + 24) )
      goto LABEL_16;
    *(_DWORD *)(result + 16) = *(_DWORD *)(v16 + 24LL * (int)v17 + 36);
    *(_DWORD *)(result + 20) = v15;
  }
  result = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__GetHashCode)(
             (char *)&a10 + 4,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 240LL));
  v18 = *(_QWORD *)(v13 + 40);
  if ( v18 == 0 )
    goto LABEL_15;
  if ( (unsigned int)v17 < *(_DWORD *)(v18 + 24) )
  {
    v19 = v18 + 32;
    v20 = *(_DWORD *)(v13 + 28);
    v21 = v19 + 24LL * (int)v17;
    v22 = *(_QWORD *)(v13 + 32);
    *(_BYTE *)v21 = 1;
    *(_DWORD *)(v21 + 8) = result;
    if ( v22 == 0 )
      goto LABEL_15;
    v23 = (unsigned int)result % v20;
    if ( (unsigned int)v23 >= *(_DWORD *)(v22 + 24) )
      goto LABEL_16;
    v24 = v19 + 24LL * (int)v17;
    v25 = *(_DWORD *)(v22 + 4 * v23 + 32);
    *(_QWORD *)(v24 + 16) = a3;
    v24 += 16;
    *(_DWORD *)(v24 - 12) = v25;
    *(_BYTE *)(v24 - 4) = BYTE4(a10);
    result = ((__int64 (*)(void))unk_2D838E4)();
    v26 = *(_QWORD *)(v13 + 32);
    if ( v26 == 0 )
    {
LABEL_15:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_16;
    }
    if ( (unsigned int)v23 < *(_DWORD *)(v26 + 24) )
    {
      *(_DWORD *)(v26 + 4 * v23 + 32) = v17;
      return result;
    }
  }
LABEL_16:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Expand(v27, v28);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private void Expand()   [NonAllocDictionary<byte, object>.Expand]
// RVA 0x3DEF09C-0x3DEF2E8
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___Expand(__int64 a1, __int64 a2)
{
  __int64 v2; // x23
  __int64 *v3; // x24
  __int64 v4; // x25
  __int64 v7; // x22
  int v8; // w24
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x26
  int v16; // w27
  __int64 v17; // x0
  int v18; // w29
  unsigned int v19; // w9
  __int64 v20; // x9
  __int64 result; // x0
  __int64 v22; // x0

  if ( (unk_6E35EA7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E35EA7 = 1;
  }
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 == 0 )
    goto LABEL_24;
  v8 = *(_DWORD *)(a1 + 24);
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 64LL);
  if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
    v9 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v9 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_NonAllocDictionary_byte__object___Assert(
    v8 == *(_DWORD *)(v7 + 24),
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 232LL));
  LODWORD(v7) = ExitGames_Client_Photon_NonAllocDictionary_byte__object___GetNextPrime(
                  *(unsigned int *)(a1 + 28),
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 72LL));
  ExitGames_Client_Photon_NonAllocDictionary_byte__object___Assert(
    (unsigned int)v7 > *(_DWORD *)(a1 + 28),
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 232LL));
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, (unsigned int)v7);
  v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 80LL);
  if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 80LL));
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v10, (unsigned int)v7);
  v3 = (__int64 *)(a1 + 40);
  v12 = *(_QWORD *)(a1 + 40);
  if ( v12 != 0
    && (v4 = v11,
        v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Array__Copy_2)(
                *(_QWORD *)(a1 + 40),
                0,
                v11,
                0,
                *(unsigned int *)(v12 + 24),
                0),
        v14 = *v3,
        *v3 != 0) )
  {
    v15 = v4 + 32;
    v16 = 1;
    while ( v16 < *(_DWORD *)(v14 + 24) )
    {
      if ( v4 == 0 )
        goto LABEL_24;
      if ( (unsigned int)v16 >= *(_DWORD *)(v4 + 24) )
        goto LABEL_26;
      v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 64LL);
      v18 = *(unsigned __int8 *)(v15 + 24LL * v16);
      if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
        v17 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v17 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v13 = ExitGames_Client_Photon_NonAllocDictionary_byte__object___Assert(
              v18 != 0,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 232LL));
      if ( (unsigned int)v16 >= *(_DWORD *)(v4 + 24) )
        goto LABEL_26;
      if ( v2 == 0 )
        goto LABEL_24;
      v19 = *(_DWORD *)(v15 + 24LL * v16 + 8) % (unsigned int)v7;
      if ( v19 >= *(_DWORD *)(v2 + 24) )
      {
LABEL_26:
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
        return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Clear(v22);
      }
      v20 = v2 + 4LL * v19;
      v14 = *v3;
      *(_DWORD *)(v15 + 24LL * v16 + 4) = *(_DWORD *)(v20 + 32);
      *(_DWORD *)(v20 + 32) = v16++;
      if ( v14 == 0 )
        goto LABEL_24;
    }
  }
  else
  {
LABEL_24:
    ((void (*)(void))unk_2D83BE0)();
  }
  *(_QWORD *)(a1 + 40) = v4;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v3, v4);
  *(_QWORD *)(a1 + 32) = v2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  *(_DWORD *)(a1 + 28) = v7;
  return result;
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: public void Clear()   [NonAllocDictionary<byte, object>.Clear]
// RVA 0x3DEF2E8-0x3DEF344
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___Clear(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  if ( *(int *)(result + 24) >= 2 )
  {
    v1 = result;
    v2 = *(_QWORD *)(result + 40);
    if ( v2 != 0
      && (((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Array__Clear)(
            v2,
            0,
            *(unsigned int *)(v2 + 24),
            0),
          (v3 = *(_QWORD *)(v1 + 32)) != 0) )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Array__Clear)(
                 v3,
                 0,
                 *(unsigned int *)(v3 + 24),
                 0);
      *(_QWORD *)(v1 + 16) = 0;
      *(_DWORD *)(v1 + 24) = 1;
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_NonAllocDictionary_byte__object___System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_K_V___CopyTo(v4);
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private void System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<K,V>>.CopyTo(KeyValuePair<K, V>[] array, int index)   [NonAllocDictionary<byte, object>.System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<K,V>>.CopyTo]
// RVA 0x3DEF344-0x3DEF4D0
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_K_V___CopyTo(
        __int64 result,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  unsigned int v10; // w22
  int v11; // w8
  bool v13; // vf
  int v14; // w8
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x23
  __int64 i; // x25
  unsigned __int64 v19; // x9
  __int64 v20; // x9
  __int64 v21; // x8
  __int64 v22; // x2
  __int64 v23; // x1
  __int64 v24; // x9
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1

  if ( a2 == 0 )
  {
    v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentNullException_TypeInfo);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
    v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_array);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentNullException___ctor_0)(v27, v29, 0);
    goto LABEL_19;
  }
  v10 = a3;
  if ( (a3 & 0x80000000) != 0 || (v11 = *(_DWORD *)(a2 + 24), v13 = __OFSUB__(v11, a3), ((v14 = v11 - a3) < 0) ^ v13) )
  {
LABEL_16:
    v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
    ((void (__fastcall *)(__int64, _QWORD))System_ArgumentOutOfRangeException___ctor)(v27, 0);
LABEL_19:
    v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v27, a4);
    return ExitGames_Client_Photon_NonAllocDictionary_byte__object___IsPrimeFromList(v32, v33);
  }
  v15 = result;
  if ( v14 < *(_DWORD *)(result + 24) + ~*(_DWORD *)(result + 20) )
  {
    v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v30);
    v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Array_plus_offset_are_too_small_to_fit_all_items_in_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v27, v31, 0);
    goto LABEL_19;
  }
  v16 = *(_QWORD *)(result + 40);
  if ( v16 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v17 = 0;
  for ( i = 1; ; ++i )
  {
    v19 = *(unsigned int *)(v16 + 24);
    if ( i >= (int)v19 )
      break;
    if ( i >= v19 )
      goto LABEL_15;
    v20 = v16 + v17;
    if ( *(_BYTE *)(v16 + v17 + 56) != 0 )
    {
      v21 = *(_QWORD *)(a4 + 32);
      v22 = *(_QWORD *)(v20 + 72);
      v23 = *(unsigned __int8 *)(v20 + 68);
      a9 = 0u;
      ((void (__fastcall *)(__int128 *, __int64, __int64, _QWORD))System_Collections_Generic_KeyValuePair_byte__object____ctor)(
        &a9,
        v23,
        v22,
        *(_QWORD *)(*(_QWORD *)(v21 + 192) + 312LL));
      if ( v10 >= *(_DWORD *)(a2 + 24) )
      {
LABEL_15:
        ((void (*)(void))unk_2D83BE8)();
        goto LABEL_16;
      }
      v24 = a2 + 32 + 16LL * (int)v10;
      v25 = a2 + 16LL * (int)v10++;
      *(_OWORD *)(v25 + 32) = a9;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v24 + 8, 0);
      v16 = *(_QWORD *)(v15 + 40);
    }
    v17 += 24;
    if ( v16 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private static bool IsPrimeFromList(uint value)   [NonAllocDictionary<byte, object>.IsPrimeFromList]
// RVA 0x3DEF4D0-0x3DEF618
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___IsPrimeFromList(int a1, __int64 a2)
{
  int v4; // w8
  __int64 v5; // x0
  signed int v6; // w21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  int v11; // w22
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  bool v17; // zf
  __int64 v19; // x0
  __int64 v20; // x1

  v4 = 0;
  while ( 1 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    v6 = v4;
    if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
      v5 = ((__int64 (*)(void))unk_2DBCA18)();
    v7 = *(_QWORD *)(*(_QWORD *)(v5 + 192) + 64LL);
    if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
      v7 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v7 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = *(_QWORD *)(a2 + 32);
    if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
      v8 = ((__int64 (*)(void))unk_2DBCA18)();
    v9 = *(_QWORD *)(*(_QWORD *)(v8 + 192) + 64LL);
    if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
      v9 = ((__int64 (*)(void))unk_2DBCA18)();
    v10 = **(_QWORD **)(v9 + 184);
    if ( v10 == 0 )
      break;
    v11 = *(_DWORD *)(v10 + 24);
    if ( v6 >= v11 )
      return v6 < v11;
    v12 = *(_QWORD *)(a2 + 32);
    if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
      v12 = ((__int64 (*)(void))unk_2DBCA18)();
    v13 = *(_QWORD *)(*(_QWORD *)(v12 + 192) + 64LL);
    if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
      v13 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v13 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = *(_QWORD *)(a2 + 32);
    if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
      v14 = ((__int64 (*)(void))unk_2DBCA18)();
    v15 = *(_QWORD *)(*(_QWORD *)(v14 + 192) + 64LL);
    if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
      v15 = ((__int64 (*)(void))unk_2DBCA18)();
    v16 = **(_QWORD **)(v15 + 184);
    if ( v16 == 0 )
      break;
    if ( (unsigned int)v6 >= *(_DWORD *)(v16 + 24) )
      goto LABEL_30;
    v17 = *(_DWORD *)(v16 + 4LL * v6 + 32) == a1;
    v4 = v6 + 1;
    if ( v17 )
      return v6 < v11;
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_30:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___GetNextPrime(v19, v20);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private static uint GetNextPrime(uint value)   [NonAllocDictionary<byte, object>.GetNextPrime]
// RVA 0x3DEF618-0x3DEF8A0
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___GetNextPrime(unsigned int a1, __int64 a2)
{
  unsigned int i; // w21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x1

  for ( i = 0; ; ++i )
  {
    v5 = *(_QWORD *)(a2 + 32);
    if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
      v5 = ((__int64 (*)(void))unk_2DBCA18)();
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 192) + 64LL);
    if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
      v6 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v6 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = *(_QWORD *)(a2 + 32);
    if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
      v7 = ((__int64 (*)(void))unk_2DBCA18)();
    v8 = *(_QWORD *)(*(_QWORD *)(v7 + 192) + 64LL);
    if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
      v8 = ((__int64 (*)(void))unk_2DBCA18)();
    v9 = **(_QWORD **)(v8 + 184);
    if ( v9 == 0 )
      goto LABEL_41;
    v10 = *(_QWORD *)(a2 + 32);
    if ( (signed int)i >= *(_DWORD *)(v9 + 24) )
      goto LABEL_43;
    if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
      v10 = ((__int64 (*)(void))unk_2DBCA18)();
    v11 = *(_QWORD *)(*(_QWORD *)(v10 + 192) + 64LL);
    if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
      v11 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v11 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = *(_QWORD *)(a2 + 32);
    if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
      v12 = ((__int64 (*)(void))unk_2DBCA18)();
    v13 = *(_QWORD *)(*(_QWORD *)(v12 + 192) + 64LL);
    if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
      v13 = ((__int64 (*)(void))unk_2DBCA18)();
    v14 = **(_QWORD **)(v13 + 184);
    if ( v14 == 0 )
      goto LABEL_41;
    if ( i >= *(_DWORD *)(v14 + 24) )
      goto LABEL_42;
    if ( *(_DWORD *)(v14 + 4LL * (int)i + 32) > a1 )
      break;
  }
  v15 = *(_QWORD *)(a2 + 32);
  if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
    v15 = ((__int64 (*)(void))unk_2DBCA18)();
  v16 = *(_QWORD *)(*(_QWORD *)(v15 + 192) + 64LL);
  if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
    v16 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v16 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = *(_QWORD *)(a2 + 32);
  if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
    v17 = ((__int64 (*)(void))unk_2DBCA18)();
  v13 = *(_QWORD *)(*(_QWORD *)(v17 + 192) + 64LL);
  if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
    v13 = ((__int64 (*)(void))unk_2DBCA18)();
  v18 = **(_QWORD **)(v13 + 184);
  if ( v18 == 0 )
  {
LABEL_41:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_42;
  }
  if ( i < *(_DWORD *)(v18 + 24) )
    return *(unsigned int *)(v18 + 4LL * (int)i + 32);
LABEL_42:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
LABEL_43:
  v20 = ((__int64 (__fastcall *)(__int64))unk_296EE10)(v10);
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_296EDF8)(*(_QWORD *)(v20 + 192), 8);
  ((void (__fastcall *)(__int64))unk_2969EB0)(v21);
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_296EE10)(*(_QWORD *)(a2 + 32));
  v23 = **(_QWORD **)(((__int64 (__fastcall *)(_QWORD, __int64))unk_296EDF8)(*(_QWORD *)(v22 + 192), 8) + 184);
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_296EE10)(*(_QWORD *)(a2 + 32));
  v25 = **(_QWORD **)(((__int64 (__fastcall *)(_QWORD, __int64))unk_296EDF8)(*(_QWORD *)(v24 + 192), 8) + 184);
  ((void (__fastcall *)(__int64))unk_296F2D4)(v25);
  ((void (__fastcall *)(__int64))unk_296F2D4)(v23);
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_29ACB48)(v23, *(_DWORD *)(v25 + 24) - 1);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_UInt32__ToString)(v26, 0);
  v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_NonAllocDictionary_can_t_get_larger_than);
  v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v28, v27, 0);
  v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v30);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v31, v29, 0);
  v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v31, a2);
  return ExitGames_Client_Photon_NonAllocDictionary_byte__object___Assert(v32, v33);
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private static void Assert(bool condition)   [NonAllocDictionary<byte, object>.Assert]
// RVA 0x3DEF8A0-0x3DEF8F0
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object___Assert(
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

  if ( (result & 1) == 0 )
  {
    *(&a9 - 4) = v14;
    a11 = v13;
    a12 = v12;
    v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
    v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Assert_Failed);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v17, v18, 0);
    v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v17, a2);
    return ExitGames_Client_Photon_NonAllocDictionary_byte__object____cctor(v19);
  }
  return result;
}


// ===== ExitGames.Client.Photon.NonAllocDictionary<K, V> :: private static void .cctor()   [NonAllocDictionary<byte, object>..cctor]
// RVA 0x3DEF8F0-0x3DEF9D0
void __fastcall ExitGames_Client_Photon_NonAllocDictionary_byte__object____cctor(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 *v5; // x8
  __int64 v6; // x0

  if ( (unk_6E35EA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__FA856B58B602D1AFB828D70020BB2D88B0C50B97FE8920E56AEBF6D280C11175);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E35EA8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 30);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v2,
    M_Field__PrivateImplementationDetails__FA856B58B602D1AFB828D70020BB2D88B0C50B97FE8920E56AEBF6D280C11175,
    0);
  v3 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v3 + 309) & 1) == 0 )
    v3 = ((__int64 (*)(void))unk_2DBCA18)();
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 192) + 64LL);
  if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
    v4 = ((__int64 (*)(void))unk_2DBCA18)();
  v5 = *(__int64 **)(v4 + 184);
  v6 = *(_QWORD *)(a1 + 32);
  *v5 = v2;
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 192) + 64LL) + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  JUMPOUT(0x2D838E4);
}


// ===== NonAllocDictionary.PairIterator<K, V> :: public void .ctor(NonAllocDictionary<K, V> dictionary)   [NonAllocDictionary.PairIterator<byte, object>..ctor]
// RVA 0x3F0F64C-0x3F0F658
void __fastcall ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object____ctor(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== NonAllocDictionary.PairIterator<K, V> :: public void Reset()   [NonAllocDictionary.PairIterator<byte, object>.Reset]
// RVA 0x3F0F658-0x3F0F660
_DWORD *__fastcall ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Reset(_DWORD *result)
{
  *result = 0;
  return result;
}


// ===== NonAllocDictionary.PairIterator<K, V> :: private object System.Collections.IEnumerator.get_Current()   [NonAllocDictionary.PairIterator<byte, object>.System.Collections.IEnumerator.get_Current]
// RVA 0x3F0F660-0x3F0F700
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___System_Collections_IEnumerator_get_Current(
        _DWORD *a1,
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
  __int64 Current; // x8
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0

  if ( *a1 != 0 )
  {
    if ( (*(_WORD *)(*(_QWORD *)(a2 + 32) + 309LL) & 1) == 0 )
      ((void (*)(void))unk_2DBCA18)();
    Current = ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___get_Current(a1);
    v13 = *(_QWORD *)(a2 + 32);
    a9 = Current;
    a10 = v14;
    if ( (*(_BYTE *)(v13 + 309) & 1) == 0 )
      v13 = ((__int64 (*)(void))unk_2DBCA18)();
    return ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 32LL), &a9);
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
    ((void (__fastcall *)(__int64, _QWORD))System_InvalidOperationException___ctor)(v17, 0);
    v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v17, a2);
    return ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___get_Current(v18);
  }
}


// ===== NonAllocDictionary.PairIterator<K, V> :: public KeyValuePair<K, V> get_Current()   [NonAllocDictionary.PairIterator<byte, object>.get_Current]
// RVA 0x3F0F700-0x3F0F798
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___get_Current(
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
  unsigned int v10; // w8
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x0
  __int64 v14; // x8
  char v15; // w9
  unsigned int v16; // w19
  __int64 v17; // x20
  __int64 v19; // x0

  v10 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 0 )
    return 0;
  v11 = *(_QWORD *)(a1 + 8);
  if ( v11 == 0 || (v12 = *(_QWORD *)(v11 + 40)) == 0 )
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( v10 < *(_DWORD *)(v12 + 24) )
  {
    v13 = *(_QWORD *)(a2 + 32);
    v14 = v12 + 24LL * (int)v10;
    v15 = *(_BYTE *)(v13 + 309);
    v16 = *(unsigned __int8 *)(v14 + 44);
    v17 = *(_QWORD *)(v14 + 48);
    a9 = 0;
    a10 = 0;
    if ( (v15 & 1) == 0 )
      v13 = ((__int64 (*)(void))unk_2DBCA18)();
    System_Collections_Generic_KeyValuePair_byte__object____ctor(
      &a9,
      v16,
      v17,
      *(_QWORD *)(*(_QWORD *)(v13 + 192) + 72LL));
    return a9;
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___MoveNext(v19);
}


// ===== NonAllocDictionary.PairIterator<K, V> :: public bool MoveNext()   [NonAllocDictionary.PairIterator<byte, object>.MoveNext]
// RVA 0x3F0F798-0x3F0F824
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___MoveNext(__int64 a1)
{
  __int64 v1; // x9
  unsigned int v2; // w11
  _DWORD *v3; // x8
  unsigned int v4; // w10
  int v5; // w13
  __int64 v6; // x14
  __int64 v7; // x11
  unsigned int v8; // w14
  int v9; // w15
  __int64 v11; // x0

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_DWORD *)a1;
  v3 = (_DWORD *)a1;
  while ( 1 )
  {
    v4 = v2 + 1;
    if ( v1 == 0 )
      break;
    v5 = *(_DWORD *)(v1 + 24);
    if ( (int)v4 >= v5 )
    {
      v8 = 0;
LABEL_9:
      *(_DWORD *)a1 = v8;
      return (int)v4 < v5;
    }
    v6 = *(_QWORD *)(v1 + 40);
    if ( v6 == 0 )
      goto LABEL_11;
    if ( v4 >= *(_DWORD *)(v6 + 24) )
      goto LABEL_12;
    v7 = v6 + 24LL * (int)v4;
    v8 = v4;
    v9 = *(unsigned __int8 *)(v7 + 32);
    v2 = v4;
    if ( v9 != 0 )
      goto LABEL_9;
  }
  *(_DWORD *)a1 = v4;
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
  *v3 = v2 + 1;
  a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
LABEL_12:
  *v3 = v2 + 1;
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Dispose(v11);
}


// ===== NonAllocDictionary.PairIterator<K, V> :: public void Dispose()   [NonAllocDictionary.PairIterator<byte, object>.Dispose]
// RVA 0x3F0F824-0x3F0F828
void ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Dispose()
{
  ;
}


// ===== NonAllocDictionary.ValueIterator<K, V> :: public void .ctor(NonAllocDictionary<K, V> dictionary)   [NonAllocDictionary.ValueIterator<byte, object>..ctor]
// RVA 0x441A880-0x441A88C
void __fastcall ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object____ctor(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== NonAllocDictionary.ValueIterator<K, V> :: public NonAllocDictionary.ValueIterator<K, V> GetEnumerator()   [NonAllocDictionary.ValueIterator<byte, object>.GetEnumerator]
// RVA 0x441A88C-0x441A898
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object___GetEnumerator(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== NonAllocDictionary.ValueIterator<K, V> :: public void Reset()   [NonAllocDictionary.ValueIterator<byte, object>.Reset]
// RVA 0x441A898-0x441A8A0
_DWORD *__fastcall ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object___Reset(_DWORD *result)
{
  *result = 0;
  return result;
}


// ===== NonAllocDictionary.ValueIterator<K, V> :: public V get_Current()   [NonAllocDictionary.ValueIterator<byte, object>.get_Current]
// RVA 0x441A8A0-0x441A8EC
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object___get_Current(__int64 a1)
{
  unsigned int v1; // w8
  __int64 v2; // x9
  __int64 v3; // x9
  __int64 v5; // x0

  v1 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 0 )
    return 0;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 != 0 && (v3 = *(_QWORD *)(v2 + 40)) != 0 )
  {
    if ( v1 < *(_DWORD *)(v3 + 24) )
      return *(_QWORD *)(v3 + 24LL * (int)v1 + 48);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object___System_Collections_IEnumerator_get_Current(v5);
}


// ===== NonAllocDictionary.ValueIterator<K, V> :: private object System.Collections.IEnumerator.get_Current()   [NonAllocDictionary.ValueIterator<byte, object>.System.Collections.IEnumerator.get_Current]
// RVA 0x441A8EC-0x441A968
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object___System_Collections_IEnumerator_get_Current(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // w8
  __int64 v3; // x9
  __int64 v4; // x9
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0

  v2 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 0 )
    goto LABEL_7;
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == 0 || (v4 = *(_QWORD *)(v3 + 40)) == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_7:
    v6 = a2;
    v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
    ((void (__fastcall *)(__int64, _QWORD))System_InvalidOperationException___ctor)(v8, 0);
    a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v8, v6);
    goto LABEL_8;
  }
  if ( v2 < *(_DWORD *)(v4 + 24) )
    return *(_QWORD *)(v4 + 24LL * (int)v2 + 48);
LABEL_8:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object___MoveNext(v9);
}


// ===== NonAllocDictionary.ValueIterator<K, V> :: public bool MoveNext()   [NonAllocDictionary.ValueIterator<byte, object>.MoveNext]
// RVA 0x441A968-0x441A9F4
__int64 __fastcall ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object___MoveNext(__int64 a1)
{
  __int64 v1; // x9
  unsigned int v2; // w11
  _DWORD *v3; // x8
  unsigned int v4; // w10
  int v5; // w13
  __int64 v6; // x14
  __int64 v7; // x11
  unsigned int v8; // w14
  int v9; // w15
  __int64 v11; // x0

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_DWORD *)a1;
  v3 = (_DWORD *)a1;
  while ( 1 )
  {
    v4 = v2 + 1;
    if ( v1 == 0 )
      break;
    v5 = *(_DWORD *)(v1 + 24);
    if ( (int)v4 >= v5 )
    {
      v8 = 0;
LABEL_9:
      *(_DWORD *)a1 = v8;
      return (int)v4 < v5;
    }
    v6 = *(_QWORD *)(v1 + 40);
    if ( v6 == 0 )
      goto LABEL_11;
    if ( v4 >= *(_DWORD *)(v6 + 24) )
      goto LABEL_12;
    v7 = v6 + 24LL * (int)v4;
    v8 = v4;
    v9 = *(unsigned __int8 *)(v7 + 32);
    v2 = v4;
    if ( v9 != 0 )
      goto LABEL_9;
  }
  *(_DWORD *)a1 = v4;
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
  *v3 = v2 + 1;
  a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
LABEL_12:
  *v3 = v2 + 1;
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object___Dispose(v11);
}


// ===== NonAllocDictionary.ValueIterator<K, V> :: public void Dispose()   [NonAllocDictionary.ValueIterator<byte, object>.Dispose]
// RVA 0x441A9F4-0x441A9F8
void ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_byte__object___Dispose()
{
  ;
}


