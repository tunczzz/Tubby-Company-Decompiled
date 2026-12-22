// ===== ExitGames.Client.Photon.Hashtable :: public static object GetBoxedByte(byte value)
// RVA 0x56018DC-0x5601958
__int64 __fastcall ExitGames_Client_Photon_Hashtable__GetBoxedByte(unsigned __int8 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v5; // x0

  if ( (unk_6E3F53D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F53D = 1;
  }
  v2 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
  {
    if ( *(_DWORD *)(v3 + 24) > (unsigned int)a1 )
      return *(_QWORD *)(v3 + 8LL * a1 + 32);
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  return ExitGames_Client_Photon_Hashtable___cctor(v5);
}


// ===== ExitGames.Client.Photon.Hashtable :: private static void .cctor()
// RVA 0x5601958-0x5601A6C
__int64 __fastcall ExitGames_Client_Photon_Hashtable___cctor(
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
  __int64 v10; // x0
  unsigned __int64 v11; // x21
  __int64 i; // x23
  unsigned int *v13; // x24
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E3F53E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    unk_6E3F53E = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 256);
  **(_QWORD **)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 184LL) = v10;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 184LL),
    v10);
  v11 = 0;
  for ( i = 8; ; i += 2 )
  {
    BYTE4(a10) = v11;
    v13 = **(unsigned int ***)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 184LL);
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
    if ( v13 == nullptr )
      break;
    v15 = v14;
    if ( v14 != 0 )
    {
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
      if ( v14 == 0 )
        goto LABEL_12;
    }
    if ( v11 >= v13[6] )
      goto LABEL_11;
    *(_QWORD *)&v13[i] = v15;
    result = ((__int64 (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v13[i], v15);
    if ( ++v11 == 256 )
      return result;
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
LABEL_11:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
LABEL_12:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v17, 0);
  return ExitGames_Client_Photon_Hashtable___ctor(v18);
}


// ===== ExitGames.Client.Photon.Hashtable :: public void .ctor()
// RVA 0x5601A6C-0x5601AB4
void ExitGames_Client_Photon_Hashtable___ctor()
{
  if ( (unk_6E3F53F & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object___ctor__);
    unk_6E3F53F = 1;
  }
  JUMPOUT(0x48A88CC);
}


// ===== ExitGames.Client.Photon.Hashtable :: public void .ctor(int x)
// RVA 0x5601AB4-0x5601B0C
void ExitGames_Client_Photon_Hashtable___ctor_0()
{
  if ( (unk_6E3F540 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object___ctor___1);
    unk_6E3F540 = 1;
  }
  JUMPOUT(0x48A88E4);
}


// ===== ExitGames.Client.Photon.Hashtable :: public object get_Item(object key)
// RVA 0x5601B0C-0x5601B74
__int64 __fastcall ExitGames_Client_Photon_Hashtable__get_Item(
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
  if ( (unk_6E3F541 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    unk_6E3F541 = 1;
  }
  a10 = 0;
  ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
    a1,
    a2,
    &a10,
    M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
  return a10;
}


// ===== ExitGames.Client.Photon.Hashtable :: public void set_Item(object key, object value)
// RVA 0x5601B74-0x5601BD4
void ExitGames_Client_Photon_Hashtable__set_Item()
{
  if ( (unk_6E3F542 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__set_Item__);
    unk_6E3F542 = 1;
  }
  JUMPOUT(0x48A9248);
}


// ===== ExitGames.Client.Photon.Hashtable :: public object get_Item(byte key)
// RVA 0x5601BD4-0x5601C88
__int64 __fastcall ExitGames_Client_Photon_Hashtable__get_Item_0(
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
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v15; // x0

  if ( (unk_6E3F543 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F543 = 1;
  }
  v12 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  }
  v13 = **(_QWORD **)(v12 + 184);
  if ( v13 != 0 )
  {
    if ( *(_DWORD *)(v13 + 24) > (unsigned int)a2 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
        a1,
        *(_QWORD *)(v13 + 8LL * a2 + 32),
        &a10,
        M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
      return a10;
    }
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
  return ExitGames_Client_Photon_Hashtable__set_Item_0(v15);
}


// ===== ExitGames.Client.Photon.Hashtable :: public void set_Item(byte key, object value)
// RVA 0x5601C88-0x5601D34
__int64 __fastcall ExitGames_Client_Photon_Hashtable__set_Item_0(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0

  if ( (unk_6E3F544 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F544 = 1;
  }
  v3 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  }
  v4 = **(_QWORD **)(v3 + 184);
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) > (unsigned int)a2 )
      JUMPOUT(0x48A9248);
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return ExitGames_Client_Photon_Hashtable__Add(v5);
}


// ===== ExitGames.Client.Photon.Hashtable :: public void Add(byte k, object v)
// RVA 0x5601D34-0x5601DE0
__int64 __fastcall ExitGames_Client_Photon_Hashtable__Add(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0

  if ( (unk_6E3F545 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F545 = 1;
  }
  v3 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  }
  v4 = **(_QWORD **)(v3 + 184);
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) > (unsigned int)a2 )
      JUMPOUT(0x48A925C);
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return ExitGames_Client_Photon_Hashtable__Remove(v5);
}


// ===== ExitGames.Client.Photon.Hashtable :: public void Remove(byte k)
// RVA 0x5601DE0-0x5601E84
__int64 __fastcall ExitGames_Client_Photon_Hashtable__Remove(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0

  if ( (unk_6E3F546 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F546 = 1;
  }
  v3 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  }
  v4 = **(_QWORD **)(v3 + 184);
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) > (unsigned int)a2 )
      JUMPOUT(0x48AA778);
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return ExitGames_Client_Photon_Hashtable__ContainsKey(v5);
}


// ===== ExitGames.Client.Photon.Hashtable :: public bool ContainsKey(byte key)
// RVA 0x5601E84-0x5601F28
__int64 __fastcall ExitGames_Client_Photon_Hashtable__ContainsKey(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0

  if ( (unk_6E3F547 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F547 = 1;
  }
  v3 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  }
  v4 = **(_QWORD **)(v3 + 184);
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) > (unsigned int)a2 )
      JUMPOUT(0x48A9450);
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return ExitGames_Client_Photon_Hashtable__GetEnumerator(v5);
}


// ===== ExitGames.Client.Photon.Hashtable :: public DictionaryEntryEnumerator GetEnumerator()
// RVA 0x5601F28-0x5601FC4
// local variable allocation has failed, the output may be wrong!
long double __usercall ExitGames_Client_Photon_Hashtable__GetEnumerator@<Q0>(
        __int64 a1@<X0>,
        __int64 a2@<X8>,
        long double a3,
        __int128 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  long double result; // q0
  __int128 v13; // q1

  if ( (unk_6E3F548 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__GetEnumerator__);
    unk_6E3F548 = 1;
  }
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
    &a6,
    a1,
    M_Method_System_Collections_Generic_Dictionary_object__object__GetEnumerator__);
  a3 = *(long double *)&a6;
  a4 = *(_OWORD *)&a8;
  a5 = a10;
  ((void (__fastcall *)(long double *, _QWORD))unk_2D838E4)(&a3, 0);
  result = a3;
  v13 = a4;
  *(_QWORD *)(a2 + 32) = a5;
  *(long double *)a2 = result;
  *(_OWORD *)(a2 + 16) = v13;
  return result;
}


// ===== ExitGames.Client.Photon.Hashtable :: public override string ToString()
// RVA 0x5601FE0-0x560258C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_Hashtable__ToString(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x2
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x10
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 Item; // x0
  __int64 v47; // x0
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v57; // x0
  __int64 v58; // x20
  int v59; // w1
  __int64 v60; // x20
  __int64 v61; // x0
  __int64 v62; // x0

  if ( (unk_6E3F549 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___49);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___38);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____86);
    unk_6E3F549 = 1;
  }
  a13 = 0u;
  a14 = 0;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v15,
    M_Method_System_Collections_Generic_List_string___ctor__);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
          a1,
          M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
  if ( v16 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator)(
      &a10,
      v16,
      M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__)
          & 1) == 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
                &a13,
                M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
        goto LABEL_42;
      }
      v23 = a14;
      if ( a14 == 0 )
        break;
      if ( ExitGames_Client_Photon_Hashtable__get_Item(a1, a14, v17, v18, v19, v20, v21, v22) != 0 )
      {
        v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
        v25 = v24;
        if ( v24 == 0 )
          goto LABEL_48;
        if ( *(_DWORD *)(v24 + 24) == 0 )
          goto LABEL_49;
        *(_QWORD *)(v24 + 32) = StringLiteral___38;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 32);
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v23, 0);
        if ( v26 != 0 )
        {
          v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 360LL))(
                  v26,
                  *(_QWORD *)(*(_QWORD *)v26 + 368LL));
          v27 = v26;
        }
        else
        {
          v27 = 0;
        }
        if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_44;
        *(_QWORD *)(v25 + 40) = v27;
        v38 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v25 + 40);
        if ( *(_DWORD *)(v25 + 24) <= 2u )
          goto LABEL_47;
        *(_QWORD *)(v25 + 48) = StringLiteral___39;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 48);
        v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 360LL))(
                v23,
                *(_QWORD *)(*(_QWORD *)v23 + 368LL));
        v27 = v26;
        if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFC) == 0 )
          goto LABEL_44;
        *(_QWORD *)(v25 + 56) = v26;
        v39 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 56, v26);
        if ( *(_DWORD *)(v25 + 24) <= 4u )
          goto LABEL_52;
        *(_QWORD *)(v25 + 64) = StringLiteral____86;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 64);
        Item = ExitGames_Client_Photon_Hashtable__get_Item(a1, v23, v40, v41, v42, v43, v44, v45);
        if ( Item == 0 )
          goto LABEL_51;
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(Item, 0);
        if ( v26 != 0 )
        {
          v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 360LL))(
                  v26,
                  *(_QWORD *)(*(_QWORD *)v26 + 368LL));
          v27 = v26;
        }
        else
        {
          v27 = 0;
        }
        if ( *(_DWORD *)(v25 + 24) < 6u )
          goto LABEL_44;
        *(_QWORD *)(v25 + 72) = v27;
        v47 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v25 + 72);
        if ( *(_DWORD *)(v25 + 24) <= 6u )
          goto LABEL_50;
        *(_QWORD *)(v25 + 80) = StringLiteral___39;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 80);
        v26 = ExitGames_Client_Photon_Hashtable__get_Item(a1, v23, v48, v49, v50, v51, v52, v53);
        if ( v26 != 0 )
        {
          v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 360LL))(
                  v26,
                  *(_QWORD *)(*(_QWORD *)v26 + 368LL));
          v27 = v26;
        }
        else
        {
          v27 = 0;
        }
        if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFF8) == 0 )
        {
LABEL_44:
          v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v26, v27);
LABEL_45:
          v54 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v32, v33);
LABEL_46:
          v38 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v54, v33);
LABEL_47:
          v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v38);
LABEL_48:
          v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_49:
          v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_50:
          Item = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v47);
LABEL_51:
          v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Item);
LABEL_52:
          v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v39);
          goto LABEL_53;
        }
        *(_QWORD *)(v25 + 88) = v27;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 88);
        v54 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v25, 0);
        v33 = v54;
        if ( v15 == 0 )
          goto LABEL_46;
        v34 = *(_QWORD *)(v15 + 16);
        v35 = M_Method_System_Collections_Generic_List_string__Add__;
        ++*(_DWORD *)(v15 + 28);
        if ( v34 == 0 )
          goto LABEL_46;
        v36 = *(int *)(v15 + 24);
        if ( (unsigned int)v36 < *(_DWORD *)(v34 + 24) )
          goto LABEL_20;
LABEL_40:
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
          v15,
          v33,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 32) + 192LL) + 112LL));
      }
      else
      {
        v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 360LL))(
                v23,
                *(_QWORD *)(*(_QWORD *)v23 + 368LL));
LABEL_14:
        v29 = ExitGames_Client_Photon_Hashtable__get_Item(a1, v23, v17, v18, v19, v20, v21, v22);
        v30 = StringLiteral___49;
        if ( v29 != 0 )
          v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 360LL))(
                  v29,
                  *(_QWORD *)(*(_QWORD *)v29 + 368LL));
        else
          v31 = 0;
        v32 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v28, v30, v31, 0);
        v33 = v32;
        if ( v15 == 0 )
          goto LABEL_45;
        v34 = *(_QWORD *)(v15 + 16);
        v35 = M_Method_System_Collections_Generic_List_string__Add__;
        ++*(_DWORD *)(v15 + 28);
        if ( v34 == 0 )
          goto LABEL_45;
        v36 = *(int *)(v15 + 24);
        if ( (unsigned int)v36 >= *(_DWORD *)(v34 + 24) )
          goto LABEL_40;
LABEL_20:
        v37 = v34 + 8 * v36;
        *(_DWORD *)(v15 + 24) = v36 + 1;
        *(_QWORD *)(v37 + 32) = v33;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 32);
      }
    }
    v28 = 0;
    goto LABEL_14;
  }
LABEL_53:
  while ( 1 )
  {
    v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v58 = v57;
    if ( v59 != 1 )
      break;
    v60 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v57);
    a10 = v60;
    ((void (*)(void))__cxa_end_catch)();
    v16 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
            a11,
            M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    if ( v60 != 0 )
    {
      v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v60);
      break;
    }
LABEL_42:
    if ( v15 != 0 )
    {
      v55 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
              v15,
              M_Method_System_Collections_Generic_List_string__ToArray__);
      return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(StringLiteral____54, v55, 0);
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296BD10)(&a10);
  v61 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v58);
  v62 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v61);
  return ExitGames_Client_Photon_Hashtable__Clone(v62);
}


// ===== ExitGames.Client.Photon.Hashtable :: public object Clone()
// RVA 0x560258C-0x5602604
__int64 __fastcall ExitGames_Client_Photon_Hashtable__Clone(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F54A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_object__object__TypeInfo);
    unk_6E3F54A = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_object__object__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor_3)(
    v2,
    a1,
    M_Method_System_Collections_Generic_Dictionary_object__object___ctor___0);
  return v2;
}


