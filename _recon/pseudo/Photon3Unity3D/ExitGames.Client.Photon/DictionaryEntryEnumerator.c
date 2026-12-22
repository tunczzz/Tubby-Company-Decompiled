// ===== ExitGames.Client.Photon.DictionaryEntryEnumerator :: public void .ctor(Dictionary.Enumerator<object, object> original)
// RVA 0x5601FC4-0x5601FE0
void __fastcall ExitGames_Client_Photon_DictionaryEntryEnumerator___ctor(__int64 a1, __int128 *a2)
{
  __int128 v2; // q0
  __int128 v3; // q1

  v3 = *a2;
  v2 = a2[1];
  *(_QWORD *)(a1 + 32) = *((_QWORD *)a2 + 4);
  *(_OWORD *)a1 = v3;
  *(_OWORD *)(a1 + 16) = v2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.DictionaryEntryEnumerator :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x5602604-0x5602698
__int64 __fastcall ExitGames_Client_Photon_DictionaryEntryEnumerator__System_Collections_IEnumerator_get_Current(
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
  __int64 v11; // x1
  __int64 v12; // x2

  if ( (unk_6E3F54D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_DictionaryEntry_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_object__object__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_object__object__get_Value__);
    unk_6E3F54D = 1;
  }
  v11 = *(_QWORD *)(a1 + 16);
  v12 = *(_QWORD *)(a1 + 24);
  a10 = 0u;
  ((void (__fastcall *)(__int128 *, __int64, __int64, _QWORD))System_Collections_DictionaryEntry___ctor)(
    &a10,
    v11,
    v12,
    0);
  a9 = a10;
  return ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_System_Collections_DictionaryEntry_TypeInfo, &a9);
}


// ===== ExitGames.Client.Photon.DictionaryEntryEnumerator :: public DictionaryEntry get_Current()
// RVA 0x5602698-0x5602708
__int64 __fastcall ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(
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
  __int64 v11; // x1
  __int64 v12; // x2

  if ( (unk_6E3F54E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_object__object__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_object__object__get_Value__);
    unk_6E3F54E = 1;
  }
  v11 = *(_QWORD *)(a1 + 16);
  v12 = *(_QWORD *)(a1 + 24);
  a9 = 0;
  a10 = 0;
  ((void (__fastcall *)(__int64 *, __int64, __int64, _QWORD))System_Collections_DictionaryEntry___ctor)(
    &a9,
    v11,
    v12,
    0);
  return a9;
}


// ===== ExitGames.Client.Photon.DictionaryEntryEnumerator :: public object get_Key()
// RVA 0x5602708-0x5602750
__int64 __fastcall ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Key(__int64 a1)
{
  if ( (unk_6E3F54F & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_object__object__get_Key__);
    unk_6E3F54F = 1;
  }
  return *(_QWORD *)(a1 + 16);
}


// ===== ExitGames.Client.Photon.DictionaryEntryEnumerator :: public object get_Value()
// RVA 0x5602750-0x5602798
__int64 __fastcall ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Value(__int64 a1)
{
  if ( (unk_6E3F550 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_object__object__get_Value__);
    unk_6E3F550 = 1;
  }
  return *(_QWORD *)(a1 + 24);
}


// ===== ExitGames.Client.Photon.DictionaryEntryEnumerator :: public bool MoveNext()
// RVA 0x5602798-0x56027E0
void ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext()
{
  if ( (unk_6E3F551 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__MoveNext__);
    unk_6E3F551 = 1;
  }
  JUMPOUT(0x4B0B550);
}


// ===== ExitGames.Client.Photon.DictionaryEntryEnumerator :: public void Reset()
// RVA 0x56027E0-0x5602888
__int64 __fastcall ExitGames_Client_Photon_DictionaryEntryEnumerator__Reset(
        __int128 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int128 v12; // q1
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v17; // x0

  if ( (unk_6E3F552 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__System_Collections_IEnumerator_Reset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Enumerator_object__object__TypeInfo);
    unk_6E3F552 = 1;
  }
  v12 = a1[1];
  v13 = *((_QWORD *)a1 + 4);
  a9 = *a1;
  a10 = v12;
  a11 = v13;
  v14 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
          M_System_Collections_Generic_Dictionary_Enumerator_object__object__TypeInfo,
          &a9);
  if ( v14 != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v14 + 64LL) == *(_QWORD *)(M_System_Collections_Generic_Dictionary_Enumerator_object__object__TypeInfo
                                                         + 64LL) )
    {
      v15 = ((__int64 (*)(void))unk_2D83AC0)();
      return ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___System_Collections_IEnumerator_Reset)(
               v15,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__System_Collections_IEnumerator_Reset__);
    }
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v14);
  return ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose(v17);
}


// ===== ExitGames.Client.Photon.DictionaryEntryEnumerator :: public void Dispose()
// RVA 0x5602888-0x560288C
void ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose()
{
  ;
}


