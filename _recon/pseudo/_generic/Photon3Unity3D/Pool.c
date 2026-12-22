// ===== ExitGames.Client.Photon.Pool<T> :: public void .ctor(Func<T> createFunction, Action<T> resetFunction, int poolCapacity)   [Pool<object>..ctor]
// RVA 0x3F21990-0x3F21A40
__int64 __fastcall ExitGames_Client_Photon_Pool_object____ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v10; // x0
  __int64 v11; // x22

  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  a1[4] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a3);
  v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 24LL);
  if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
    v10 = ((__int64 (*)(void))unk_2DBCA18)();
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v10);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
    v11,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 32LL));
  a1[3] = v11;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v11);
  return ExitGames_Client_Photon_Pool_object___CreatePoolItems(
           a1,
           a4,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 40LL));
}


// ===== ExitGames.Client.Photon.Pool<T> :: public void .ctor(Func<T> createFunction, int poolCapacity)   [Pool<object>..ctor]
// RVA 0x3F21A40-0x3F21A58
__int64 __fastcall ExitGames_Client_Photon_Pool_object____ctor_0(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  return ExitGames_Client_Photon_Pool_object____ctor(
           a1,
           a2,
           0,
           a3,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 48LL));
}


// ===== ExitGames.Client.Photon.Pool<T> :: public int get_Count()   [Pool<object>.get_Count]
// RVA 0x3F21A58-0x3F21B28
__int64 __fastcall ExitGames_Client_Photon_Pool_object___get_Count(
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
  __int64 v16; // x0
  __int64 v17; // x8
  unsigned int v18; // w20
  __int64 v19; // x19
  _BYTE *v20; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2

  v15 = *(_QWORD *)(a1 + 24);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  v16 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = *(_QWORD *)(a1 + 24);
  if ( v17 == 0 )
    goto LABEL_8;
  v18 = *(_DWORD *)(v17 + 32);
  v19 = 0;
  v20 = (char *)&a12 + 4;
  while ( 1 )
  {
    if ( *v20 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v19 == 0 )
      return v18;
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v19);
LABEL_8:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v23 = v22;
    if ( v24 != 1 )
      break;
    v19 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a9 = v19;
    ((void (*)(void))__cxa_end_catch)();
    v20 = a10;
    v18 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
  v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
  return ExitGames_Client_Photon_Pool_object___CreatePoolItems(v26, v27, v28);
}


// ===== ExitGames.Client.Photon.Pool<T> :: private void CreatePoolItems(int numItems)   [Pool<object>.CreatePoolItems]
// RVA 0x3F21B28-0x3F21B94
__int64 __fastcall ExitGames_Client_Photon_Pool_object___CreatePoolItems(__int64 result, int a2, __int64 a3)
{
  int v4; // w20
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0

  if ( a2 >= 1 )
  {
    v4 = a2;
    v5 = result;
    while ( 1 )
    {
      v6 = *(_QWORD *)(v5 + 16);
      if ( v6 == 0 )
        break;
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v6 + 24))(*(_QWORD *)(v6 + 64), *(_QWORD *)(v6 + 40));
      if ( *(_QWORD *)(v5 + 24) == 0 )
        break;
      result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Collections_Generic_Queue_object___Enqueue)(
                 *(_QWORD *)(v5 + 24),
                 v7,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 80LL));
      if ( --v4 == 0 )
        return result;
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_Pool_object___Push(v8);
  }
  return result;
}


// ===== ExitGames.Client.Photon.Pool<T> :: public void Push(T item)   [Pool<object>.Push]
// RVA 0x3F21B94-0x3F21CD8
__int64 __fastcall ExitGames_Client_Photon_Pool_object___Push(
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
  __int64 v15; // x8
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  a14 = 0;
  BYTE4(a13) = 0;
  if ( a2 == 0 )
  {
    v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentNullException_TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
    v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Pushing_null_as_item_is_not_allowed_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentNullException___ctor_0)(v22, v23, 0);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v22, a3);
    goto LABEL_11;
  }
  v15 = *(_QWORD *)(a1 + 32);
  if ( v15 != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v15 + 24))(*(_QWORD *)(v15 + 64), a2, *(_QWORD *)(v15 + 40));
  v17 = *(_QWORD *)(a1 + 24);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = v17;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v18 = *(_QWORD *)(a1 + 24);
  if ( v18 == 0 )
    goto LABEL_12;
  result = System_Collections_Generic_Queue_object___Enqueue();
  a3 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a3 == 0 )
      break;
LABEL_11:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a3);
LABEL_12:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v25 = v24;
    if ( v26 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return ExitGames_Client_Photon_Pool_object___Release(v28);
    }
    a3 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a10 = a3;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Pool<T> :: public void Release(T item)   [Pool<object>.Release]
// RVA 0x3F21CD8-0x3F21E1C
__int64 __fastcall ExitGames_Client_Photon_Pool_object___Release(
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
  __int64 v15; // x8
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  a14 = 0;
  BYTE4(a13) = 0;
  if ( a2 == 0 )
  {
    v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentNullException_TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
    v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Pushing_null_as_item_is_not_allowed_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentNullException___ctor_0)(v22, v23, 0);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v22, a3);
    goto LABEL_11;
  }
  v15 = *(_QWORD *)(a1 + 32);
  if ( v15 != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v15 + 24))(*(_QWORD *)(v15 + 64), a2, *(_QWORD *)(v15 + 40));
  v17 = *(_QWORD *)(a1 + 24);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = v17;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v18 = *(_QWORD *)(a1 + 24);
  if ( v18 == 0 )
    goto LABEL_12;
  result = System_Collections_Generic_Queue_object___Enqueue();
  a3 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a3 == 0 )
      break;
LABEL_11:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a3);
LABEL_12:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v25 = v24;
    if ( v26 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return ExitGames_Client_Photon_Pool_object___Pop(v28);
    }
    a3 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a10 = a3;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Pool<T> :: public T Pop()   [Pool<object>.Pop]
// RVA 0x3F21E1C-0x3F21F6C
__int64 __fastcall ExitGames_Client_Photon_Pool_object___Pop(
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
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x19
  __int64 v19; // x20
  int v20; // w22
  __int64 v21; // x8
  _BYTE *v22; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  v15 = *(_QWORD *)(a1 + 24);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v16 = *(_QWORD *)(a1 + 24);
  if ( v16 == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(v16 + 32) != 0 )
  {
    v17 = System_Collections_Generic_Queue_object___Dequeue();
    v18 = 0;
    v19 = 0;
    v20 = 4;
  }
  else
  {
    v21 = *(_QWORD *)(a1 + 16);
    if ( v21 == 0 )
      goto LABEL_15;
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v21 + 24))(*(_QWORD *)(v21 + 64), *(_QWORD *)(v21 + 40));
    v18 = 0;
    v17 = 0;
    v20 = 3;
  }
  v22 = (char *)&a12 + 4;
  while ( 1 )
  {
    if ( *v22 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v18 == 0 )
      break;
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_14:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_15:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v25 = v24;
    if ( v26 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return ExitGames_Client_Photon_Pool_object___Acquire(v28);
    }
    v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a9 = v18;
    ((void (*)(void))__cxa_end_catch)();
    v22 = a10;
    v20 = 0;
    v19 = 0;
    v17 = 0;
  }
  if ( (v20 | 4) == 4 )
    return v17;
  return v19;
}


// ===== ExitGames.Client.Photon.Pool<T> :: public T Acquire()   [Pool<object>.Acquire]
// RVA 0x3F21F6C-0x3F220BC
__int64 __fastcall ExitGames_Client_Photon_Pool_object___Acquire(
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
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x19
  __int64 v19; // x20
  int v20; // w22
  __int64 v21; // x8
  _BYTE *v22; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0

  v15 = *(_QWORD *)(a1 + 24);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v16 = *(_QWORD *)(a1 + 24);
  if ( v16 == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(v16 + 32) != 0 )
  {
    v17 = System_Collections_Generic_Queue_object___Dequeue();
    v18 = 0;
    v19 = 0;
    v20 = 4;
  }
  else
  {
    v21 = *(_QWORD *)(a1 + 16);
    if ( v21 == 0 )
      goto LABEL_15;
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v21 + 24))(*(_QWORD *)(v21 + 64), *(_QWORD *)(v21 + 40));
    v18 = 0;
    v17 = 0;
    v20 = 3;
  }
  v22 = (char *)&a12 + 4;
  while ( 1 )
  {
    if ( *v22 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v18 == 0 )
      break;
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_14:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_15:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v25 = v24;
    if ( v26 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      ((void (__fastcall *)(__int64))unk_296A100)(v27);
      JUMPOUT(0x3F220BC);
    }
    v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a9 = v18;
    ((void (*)(void))__cxa_end_catch)();
    v22 = a10;
    v20 = 0;
    v19 = 0;
    v17 = 0;
  }
  if ( (v20 | 4) == 4 )
    return v17;
  return v19;
}


