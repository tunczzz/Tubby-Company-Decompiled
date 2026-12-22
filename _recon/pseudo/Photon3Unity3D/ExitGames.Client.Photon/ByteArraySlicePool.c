// ===== ExitGames.Client.Photon.ByteArraySlicePool :: internal bool Release(ByteArraySlice slice, int stackIndex)
// RVA 0x5600B8C-0x5600DB8
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlicePool__Release(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        _BYTE *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  bool v21; // nf
  unsigned int v22; // w19
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x0
  _BYTE *i; // x8
  __int64 v32; // x0
  __int64 v33; // x20
  int v34; // w1
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E3F53B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_ByteArraySlice__Push__);
    unk_6E3F53B = 1;
  }
  a18 = 0;
  v21 = a2 == 0 || (a3 & 0x80000000) != 0;
  BYTE4(a17) = 0;
  v22 = !v21;
  a16 = 0;
  BYTE4(a15) = 0;
  if ( v22 != 1 )
    return v22;
  if ( a3 == 0 )
  {
    *(_QWORD *)(a2 + 16) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a2 + 16, 0);
  }
  v23 = *(_QWORD *)(a1 + 24);
  BYTE4(a17) = 0;
  a12 = 0;
  a13 = (char *)&a17 + 4;
  a18 = v23;
  a14 = &a18;
  v24 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v25 = *(_QWORD *)(a1 + 24);
  if ( v25 == 0 )
    goto LABEL_26;
  if ( *(_DWORD *)(v25 + 24) <= a3 )
    goto LABEL_27;
  BYTE4(a15) = 0;
  a9 = 0;
  a10 = (char *)&a15 + 4;
  v26 = *(_QWORD *)(v25 + 8LL * a3 + 32);
  a11 = &a16;
  a16 = v26;
  v27 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v28 = *(_QWORD *)(a1 + 24);
  if ( v28 == 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(v28 + 24) <= a3 )
    goto LABEL_29;
  v29 = *(_QWORD *)(v28 + 8LL * a3 + 32);
  if ( v29 == 0 )
    goto LABEL_30;
  ((void (*)(void))System_Collections_Generic_Stack_object___Push)();
  a2 = 0;
  for ( i = (char *)&a15 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( a2 == 0 )
    {
      if ( *a13 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a14, 0);
      if ( a12 == 0 )
        return v22;
      v24 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_26:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_27:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_28:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_29:
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v27);
LABEL_30:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v29);
    }
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
    v33 = v32;
    if ( v34 != 1 )
      break;
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v32);
    a9 = a2;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a12);
  v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v33);
  v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
  return ExitGames_Client_Photon_ByteArraySlice__Reset(v36);
}


// ===== ExitGames.Client.Photon.ByteArraySlicePool :: public int get_MinStackIndex()
// RVA 0x5600DC0-0x5600DC8
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlicePool__get_MinStackIndex(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== ExitGames.Client.Photon.ByteArraySlicePool :: public void set_MinStackIndex(int value)
// RVA 0x5600DC8-0x5600DF0
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlicePool__set_MinStackIndex(
        __int64 result,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  int v10; // w8
  __int64 v11; // x0

  if ( result != 0 )
  {
    if ( (unsigned int)a2 >= 0x1F )
      v10 = 31;
    else
      v10 = a2;
    if ( a2 < 1 )
      v10 = 1;
    *(_DWORD *)(result + 16) = v10;
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_ByteArraySlicePool__get_AllocationCounter(v11);
  }
  return result;
}


// ===== ExitGames.Client.Photon.ByteArraySlicePool :: public int get_AllocationCounter()
// RVA 0x5600DF0-0x5600DF8
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlicePool__get_AllocationCounter(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== ExitGames.Client.Photon.ByteArraySlicePool :: public void .ctor()
// RVA 0x5600DF8-0x5600F9C
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlicePool___ctor(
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
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 result; // x0
  __int64 v22; // x19
  _BYTE *i; // x8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x19
  int v27; // w1
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3F538 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Stack_ByteArraySlice____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_ByteArraySlice___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Stack_ByteArraySlice__TypeInfo);
    unk_6E3F538 = 1;
  }
  v15 = M_System_Collections_Generic_Stack_ByteArraySlice____TypeInfo;
  a14 = 0;
  BYTE4(a13) = 0;
  *(_DWORD *)(a1 + 16) = 7;
  v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v15, 32);
  *(_QWORD *)(a1 + 24) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v16);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v17 = *(_QWORD *)(a1 + 24);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = v17;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v18 = *(_QWORD *)(a1 + 24);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Stack_ByteArraySlice__TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object____ctor)(
          v19,
          M_Method_System_Collections_Generic_Stack_ByteArraySlice___ctor__);
  if ( v18 == 0 )
    goto LABEL_12;
  if ( v19 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v20 == 0 )
      goto LABEL_14;
  }
  if ( *(_DWORD *)(v18 + 24) == 0 )
    goto LABEL_13;
  *(_QWORD *)(v18 + 32) = v19;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v19);
  v22 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v22 == 0 )
      break;
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_12:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_13:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_14:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
    v26 = v25;
    if ( v27 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
      v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
      return ExitGames_Client_Photon_ByteArraySlicePool__Acquire(v29);
    }
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a10 = v22;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.ByteArraySlicePool :: public ByteArraySlice Acquire(byte[] buffer, int offset = 0, int count = 0)
// RVA 0x5600F9C-0x56011A8
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlicePool__Acquire(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        _BYTE *a14,
        __int64 *a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // x23
  __int64 v22; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x22
  _BYTE *v32; // x8
  __int64 v34; // x0
  __int64 v35; // x23
  int v36; // w1
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x1
  __int64 v40; // x2

  v22 = *(_QWORD *)(a1 + 24);
  a13 = 0;
  a14 = (char *)&a18 + 4;
  BYTE4(a18) = 0;
  a17 = 0;
  BYTE4(a16) = 0;
  a20 = v22;
  a15 = &a20;
  v26 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v27 = *(_QWORD *)(a1 + 24);
  if ( v27 == 0 )
    goto LABEL_15;
  if ( *(_DWORD *)(v27 + 24) == 0 )
    goto LABEL_16;
  v28 = *(_QWORD *)(v27 + 32);
  BYTE4(a16) = 0;
  a10 = 0;
  a11 = (char *)&a16 + 4;
  a17 = v28;
  a12 = &a17;
  v29 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v30 = *(_QWORD *)(a1 + 24);
  if ( v30 == 0 )
    goto LABEL_17;
  if ( *(_DWORD *)(v30 + 24) == 0 )
    goto LABEL_18;
  v31 = ExitGames_Client_Photon_ByteArraySlicePool__PopOrCreate(a1, *(_QWORD *)(v30 + 32), 0);
  v20 = 0;
  v32 = (char *)&a16 + 4;
  while ( 1 )
  {
    if ( *v32 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v20 != 0 )
      goto LABEL_19;
    v20 = 3;
    if ( *a14 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a15, 0);
    if ( a13 != 0 )
    {
      v26 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_15:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_16:
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
LABEL_17:
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_18:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v29);
LABEL_19:
      ((void (__fastcall *)(__int64))unk_2D83BD8)(v20);
      goto LABEL_20;
    }
    if ( v31 != 0 )
    {
      *(_QWORD *)(v31 + 16) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 16, a2);
      *(_DWORD *)(v31 + 24) = a3;
      *(_DWORD *)(v31 + 28) = a4;
      return v31;
    }
LABEL_20:
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    v35 = v34;
    if ( v36 != 1 )
      break;
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
    a10 = v20;
    ((void (*)(void))__cxa_end_catch)();
    v32 = a11;
    v31 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a13);
  v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
  v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
  return ExitGames_Client_Photon_ByteArraySlicePool__PopOrCreate(v38, v39, v40);
}


// ===== ExitGames.Client.Photon.ByteArraySlicePool :: private ByteArraySlice PopOrCreate(Stack<ByteArraySlice> stack, int stackIndex)
// RVA 0x56011A8-0x5601334
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlicePool__PopOrCreate(
        __int64 a1,
        __int64 a2,
        int a3,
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
  __int64 v18; // x21
  __int64 v19; // x22
  int v20; // w23
  _BYTE *v21; // x8
  __int64 v23; // x0
  __int64 v24; // x21
  int v25; // w1
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E3F53A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_ByteArraySlice__Pop__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_ByteArraySlice__get_Count__);
    unk_6E3F53A = 1;
  }
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = a2;
  a12 = &a14;
  v17 = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(a2, (char *)&a13 + 4, 0);
  if ( a2 == 0 )
    goto LABEL_15;
  if ( *(int *)(a2 + 24) <= 0 )
  {
    v19 = 0;
    v18 = 0;
    v20 = 4;
  }
  else
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object___Pop)(
            a2,
            M_Method_System_Collections_Generic_Stack_ByteArraySlice__Pop__);
    v19 = 0;
    v20 = 3;
  }
  v21 = (char *)&a13 + 4;
  while ( 1 )
  {
    if ( *v21 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v19 == 0 )
      break;
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v19);
LABEL_15:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    v24 = v23;
    if ( v25 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
      v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
      return ExitGames_Client_Photon_ByteArraySlicePool__Acquire_0(v27);
    }
    v19 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a10 = v19;
    ((void (*)(void))__cxa_end_catch)();
    v21 = a11;
    v20 = 0;
    v18 = 0;
  }
  if ( (v20 | 4) == 4 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo);
    ExitGames_Client_Photon_ByteArraySlice___ctor(v18, a1, a3);
    ++*(_DWORD *)(a1 + 32);
  }
  return v18;
}


// ===== ExitGames.Client.Photon.ByteArraySlicePool :: public ByteArraySlice Acquire(int minByteCount)
// RVA 0x5601334-0x5601674
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlicePool__Acquire_0(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        _BYTE *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  int v20; // w20
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x0
  _DWORD *v26; // x23
  _DWORD *v27; // x0
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x21
  __int64 v35; // x19
  __int64 v36; // x19
  __int64 v37; // x19
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x0
  int v43; // w1
  __int64 v44; // x0
  __int64 v45; // x0

  if ( (unk_6E3F539 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_ByteArraySlice___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Stack_ByteArraySlice__TypeInfo);
    unk_6E3F539 = 1;
  }
  a18 = 0;
  BYTE4(a17) = 0;
  a16 = 0;
  BYTE4(a15) = 0;
  if ( a2 < 0 )
  {
    v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_ByteArraySlice_var);
    ((void (__fastcall *)(_QWORD))unk_2969EB0)(unk_6E4F6E8);
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v35, 0);
    ((void (*)(void))unk_296F2D4)();
    v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 440LL))(
            v36,
            *(_QWORD *)(*(_QWORD *)v36 + 448LL));
    v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__requires_a_positive_minByteCount_);
    a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v37, v38, 0);
    v39 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v39);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v40, a1, 0);
    v41 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_ByteArraySlicePool_Acquire__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v40, v41);
    goto LABEL_24;
  }
  v20 = *(_DWORD *)(a1 + 16);
  if ( a2 != 0 && v20 <= 31 )
  {
    while ( (a2 - 1) >> v20 != 0 )
    {
      if ( ++v20 == 32 )
      {
        v20 = 32;
        break;
      }
    }
  }
  v21 = *(_QWORD *)(a1 + 24);
  BYTE4(a17) = 0;
  a12 = 0;
  a13 = (char *)&a17 + 4;
  a18 = v21;
  a14 = &a18;
  v22 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v23 = *(_QWORD *)(a1 + 24);
  if ( v23 == 0 )
    goto LABEL_25;
  if ( (unsigned int)v20 >= *(_DWORD *)(v23 + 24) )
    goto LABEL_26;
  v24 = *(_QWORD *)(v23 + 8LL * v20 + 32);
  if ( v24 == 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Stack_ByteArraySlice__TypeInfo);
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object____ctor)(
            v24,
            M_Method_System_Collections_Generic_Stack_ByteArraySlice___ctor__);
    v26 = *(_DWORD **)(a1 + 24);
    if ( v26 == nullptr )
      goto LABEL_27;
    if ( v24 != 0 )
    {
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
      if ( v25 == 0 )
        goto LABEL_29;
    }
    if ( (unsigned int)v20 >= v26[6] )
      goto LABEL_28;
    v27 = &v26[2 * v20];
    *((_QWORD *)v27 + 4) = v24;
    ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v27 + 8, v24);
  }
  a16 = v24;
  BYTE4(a15) = 0;
  ((void (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(v24, (char *)&a15 + 4, 0);
  v33 = ExitGames_Client_Photon_ByteArraySlicePool__PopOrCreate(a1, v24, (unsigned int)v20, v28, v29, v30, v31, v32);
  a1 = 0;
  if ( BYTE4(a15) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(a16, 0);
  while ( 1 )
  {
    if ( *a13 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a14, 0);
    if ( a12 == 0 )
      return v33;
LABEL_24:
    v22 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_25:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_26:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v22);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_27:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_28:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v25);
LABEL_29:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v25);
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v42, 0);
    v33 = 0;
    if ( v43 != 1 )
      break;
    a12 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(a1);
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a12);
  v44 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(a1);
  v45 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v44);
  return ExitGames_Client_Photon_ByteArraySlicePool__ClearPools(v45);
}


// ===== ExitGames.Client.Photon.ByteArraySlicePool :: public void ClearPools(int lower = 0, int upper = 2147483647)
// RVA 0x5601674-0x56018DC
__int64 __fastcall ExitGames_Client_Photon_ByteArraySlicePool__ClearPools(
        __int64 result,
        int a2,
        int a3,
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
        __int64 a14,
        _BYTE *a15,
        __int64 *a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v22; // x21
  unsigned __int64 v23; // x24
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // [xsp+8h] [xbp+8h]

  v22 = result;
  if ( (unk_6E3F53C & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_ByteArraySlice__Clear__);
    unk_6E3F53C = 1;
  }
  v23 = 0;
  a20 = 0;
  BYTE4(a19) = 0;
  a18 = 0;
  BYTE4(a17) = 0;
  while ( 1 )
  {
    if ( 1 << v23 >= a2 && 1 << v23 <= a3 )
    {
      v25 = *(_QWORD *)(v22 + 24);
      BYTE4(a19) = 0;
      a14 = 0;
      a15 = (char *)&a19 + 4;
      a20 = v25;
      a16 = &a20;
      v26 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
      v27 = *(_QWORD *)(v22 + 24);
      if ( v27 == 0 )
        goto LABEL_22;
      if ( v23 >= *(unsigned int *)(v27 + 24) )
        goto LABEL_23;
      v28 = v27 + 8 * v23;
      if ( *(_QWORD *)(v28 + 32) != 0 )
      {
        a18 = *(_QWORD *)(v28 + 32);
        BYTE4(a17) = 0;
        v26 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
        v29 = *(_QWORD *)(v22 + 24);
        if ( v29 == 0 )
        {
LABEL_22:
          v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
          goto LABEL_28;
        }
        if ( v23 >= *(unsigned int *)(v29 + 24) )
        {
LABEL_23:
          v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
          goto LABEL_28;
        }
        if ( *(_QWORD *)(v29 + 8 * v23 + 32) == 0 )
        {
          v30 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_28;
        }
        ((void (*)(void))System_Collections_Generic_Stack_object___Clear)();
        if ( BYTE4(a17) != 0 )
          ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(a18, 0);
      }
      if ( *a15 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a16, 0);
      result = a14;
      if ( a14 != 0 )
        break;
    }
    if ( ++v23 == 32 )
      return result;
  }
  v30 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_28:
  v34 = v30;
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a14);
  v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v34);
  v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
  v33 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v32);
  return ExitGames_Client_Photon_Hashtable__GetBoxedByte(v33);
}


