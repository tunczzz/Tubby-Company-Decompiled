// ===== GrahamVR.Networking.GrahamVRValueSaver :: public static void SaveDictionary(string location, Dictionary<string, string> value)
// RVA 0x2F33FEC-0x2F341C8
__int64 __fastcall GrahamVR_Networking_GrahamVRValueSaver__SaveDictionary(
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
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 result; // x0
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (byte_6E346A5[247] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__string__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__string__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E346A5[247] = 1;
  }
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( a2 == 0 )
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    v22 = v21;
    if ( v23 == 1 )
    {
      v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
      a9 = v24;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
                 a10,
                 unk_6E34000);
      if ( v24 == 0 )
        return result;
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
    }
    ((void (__fastcall *)(__int64 *))unk_296B038)(&a9);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
    v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
    return GrahamVR_Networking_GrahamVRValueSaver__GetDictionary(v26);
  }
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
          a2,
          M_Method_System_Collections_Generic_Dictionary_string__string__get_Keys__);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join_0)(StringLiteral___42, v15, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(a1, v16, 0);
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
    &a11,
    a2,
    M_Method_System_Collections_Generic_Dictionary_string__string__GetEnumerator__);
  a9 = 0;
  a10 = &a11;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
             &a11,
             M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__MoveNext__)
         & 1) != 0 )
  {
    v17 = *((_QWORD *)&a12 + 1);
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a1, a12, 0);
    if ( v17 != 0 )
      v19 = v17;
    else
      v19 = StringLiteral_;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(v18, v19, 0);
  }
  return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
           &a11,
           M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__Dispose__);
}


// ===== GrahamVR.Networking.GrahamVRValueSaver :: public static Dictionary<string, string> GetDictionary(string location)
// RVA 0x2F341C8-0x2F342F8
bool __fastcall GrahamVR_Networking_GrahamVRValueSaver__GetDictionary(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  int v5; // w8
  __int64 v6; // x21
  unsigned int v7; // w24
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x0
  _QWORD *v12; // x0

  if ( (byte_6E346A5[248] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__string__TypeInfo);
    byte_6E346A5[248] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(a1, 0);
  if ( v3 != 0
    && (v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Split)(v3, 44, 0, 0)) != 0 )
  {
    v5 = *(_DWORD *)(v4 + 24);
    v6 = v4;
    if ( v5 < 1 )
      return v2;
    v7 = 0;
    while ( v7 < v5 )
    {
      v8 = *(_QWORD *)(v6 + 8LL * (int)v7 + 32);
      if ( v8 == 0 )
        goto LABEL_14;
      if ( *(int *)(v8 + 16) >= 1 )
      {
        v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(a1, v8, 0);
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(v9, 0);
        if ( v2 == 0 )
          goto LABEL_14;
        v4 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
               v2,
               v8,
               v10,
               M_Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
      }
      v5 = *(_DWORD *)(v6 + 24);
      if ( (int)++v7 >= v5 )
        return v2;
    }
  }
  else
  {
LABEL_14:
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v12 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  return GrahamVR_Networking_GrahamVRBundleCatalog__IsShown(v12);
}


