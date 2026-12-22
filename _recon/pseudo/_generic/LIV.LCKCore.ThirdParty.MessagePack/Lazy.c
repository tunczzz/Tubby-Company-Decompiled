// ===== SouthPointe.Serialization.MessagePack.Lazy<T> :: public T get_Value()   [Lazy<object>.get_Value]
// RVA 0x397DB6C-0x397DC7C
__int64 __fastcall SouthPointe_Serialization_MessagePack_Lazy_object___get_Value(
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
  int v14; // w8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x8
  _BYTE *i; // x8
  __int64 v22; // x0
  __int64 v23; // x20
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0

  v14 = *(unsigned __int8 *)(a1 + 32);
  BYTE4(a12) = 0;
  if ( v14 == 0 )
  {
    v16 = *(_QWORD *)(a1 + 16);
    BYTE4(a12) = 0;
    a9 = 0;
    a10 = (char *)&a12 + 4;
    a14 = v16;
    a11 = &a14;
    v17 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
    if ( *(_BYTE *)(a1 + 32) != 0 )
    {
      v18 = 0;
    }
    else
    {
      v19 = *(_QWORD *)(a1 + 24);
      if ( v19 == 0 )
        goto LABEL_12;
      *(_QWORD *)(a1 + 40) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v19 + 24))(
                               *(_QWORD *)(v19 + 64),
                               *(_QWORD *)(v19 + 40));
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
      v18 = 0;
      *(_BYTE *)(a1 + 32) = 1;
    }
    for ( i = (char *)&a12 + 4; ; i = a10 )
    {
      if ( *i != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
      if ( v18 == 0 )
        break;
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_12:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
      v23 = v22;
      if ( v24 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
        v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
        v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
        return SouthPointe_Serialization_MessagePack_Lazy_object___get_IsValueCreated(v26);
      }
      v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
      a9 = v18;
      ((void (*)(void))__cxa_end_catch)();
    }
  }
  return *(_QWORD *)(a1 + 40);
}


// ===== SouthPointe.Serialization.MessagePack.Lazy<T> :: public bool get_IsValueCreated()   [Lazy<object>.get_IsValueCreated]
// RVA 0x397DC7C-0x397DD44
bool __fastcall SouthPointe_Serialization_MessagePack_Lazy_object___get_IsValueCreated(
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
  _BOOL4 v16; // w20

  v15 = *(_QWORD *)(a1 + 16);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v16 = *(_BYTE *)(a1 + 32) != 0;
  if ( BYTE4(a12) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
  return v16;
}


// ===== SouthPointe.Serialization.MessagePack.Lazy<T> :: public void .ctor(Func<T> createValue)   [Lazy<object>..ctor]
// RVA 0x397DD44-0x397DE10
__int64 __fastcall SouthPointe_Serialization_MessagePack_Lazy_object____ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E35814 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    unk_6E35814 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  *(_QWORD *)(a1 + 16) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v6);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 != 0 )
  {
    *(_QWORD *)(a1 + 24) = a2;
    JUMPOUT(0x2D838E4);
  }
  v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentNullException_TypeInfo);
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
  v9 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_createValue);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentNullException___ctor_0)(v8, v9, 0);
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v8, a3);
  return SouthPointe_Serialization_MessagePack_Lazy_object___ToString(v10);
}


// ===== SouthPointe.Serialization.MessagePack.Lazy<T> :: public override string ToString()   [Lazy<object>.ToString]
// RVA 0x397DE10-0x397DE30
__int64 __fastcall SouthPointe_Serialization_MessagePack_Lazy_object___ToString(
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
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // x19
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x23
  __int64 v23; // x24
  __int64 v24; // x25
  __int64 v25; // x29
  __int64 Value; // x0
  __int64 v28; // x0
  __int64 v29; // x30
  __int64 v30; // x2
  __int64 v31; // x21
  __int64 v32; // x1
  __int64 v33; // x19
  __int64 v34; // x22
  __int64 *v35; // x8
  __int64 v36; // x20
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 *v39; // x0
  __int64 v40; // x2
  __int64 *v41; // x1
  __int64 v42; // x0
  void (__fastcall *v43)(__int64, __int64 *, __int64, __int64 *, char *); // x8
  __int64 v44; // x24
  _BYTE *i; // x8
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 v48; // x24
  int v49; // w1
  __int64 *v50; // x0

  Value = SouthPointe_Serialization_MessagePack_Lazy_object___get_Value(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( Value != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)Value + 360LL))(
             Value,
             *(_QWORD *)(*(_QWORD *)Value + 368LL));
  v28 = ((__int64 (*)(void))unk_2D83BE0)();
  *(&a9 - 10) = v25;
  *(&a9 - 9) = v29;
  a11 = v24;
  a13 = v23;
  a14 = v22;
  a15 = v21;
  a16 = v20;
  a17 = v19;
  a18 = v18;
  v31 = v30;
  v33 = v32;
  v34 = v28;
  *(&a9 - 1) = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v35 = *(__int64 **)(*(_QWORD *)(v30 + 32) + 192LL);
  v36 = *(unsigned int *)(v35[3] + 252);
  *(&a9 - 3) = 0;
  v37 = *v35;
  *((_BYTE *)&a9 - 28) = 0;
  if ( *(_BYTE *)((__int64 (__fastcall *)(__int64, __int64))unk_2D8395C)(v28, *(_QWORD *)(v37 + 128) + 64LL) == 0 )
  {
    v38 = *(_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D8395C)(
                       v34,
                       *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v31 + 32) + 192LL) + 128LL));
    *((_BYTE *)&a9 - 28) = 0;
    *(&a9 - 7) = 0;
    *(&a9 - 6) = (__int64)&a9 - 28;
    *(&a9 - 3) = v38;
    *(&a9 - 5) = (__int64)(&a9 - 3);
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    if ( *(_BYTE *)((__int64 (__fastcall *)(__int64, __int64))unk_2D8395C)(
                     v34,
                     *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v31 + 32) + 192LL) + 128LL) + 64LL) == 0 )
    {
      v39 = (__int64 *)((__int64 (__fastcall *)(__int64, __int64))unk_2D8395C)(
                         v34,
                         *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v31 + 32) + 192LL) + 128LL) + 32LL);
      v40 = *v39;
      if ( *v39 == 0 )
        goto LABEL_13;
      v41 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(v31 + 32) + 192LL) + 16LL);
      v42 = *v41;
      v43 = (void (__fastcall *)(__int64, __int64 *, __int64, __int64 *, char *))v41[2];
      *(&a9 - 2) = (__int64)&a9 - ((v36 + 15) & 0x1FFFFFFF0LL);
      v43(v42, v41, v40, &a9 - 2, (char *)&a9 - ((v36 + 15) & 0x1FFFFFFF0LL));
      ((void (__fastcall *)(__int64, __int64, char *, _QWORD))unk_2D83960)(
        v34,
        *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v31 + 32) + 192LL) + 128LL) + 96LL,
        (char *)&a9 - ((v36 + 15) & 0x1FFFFFFF0LL),
        (unsigned int)v36);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296F278)(
        v34,
        *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v31 + 32) + 192LL) + 128LL) + 64LL,
        1);
    }
    v44 = 0;
    for ( i = (char *)&a9 - 28; ; i = (_BYTE *)*(&a9 - 6) )
    {
      if ( *i != 0 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_Monitor__Exit)(*(_QWORD *)*(&a9 - 5), 0);
      if ( v44 == 0 )
        break;
      v39 = (__int64 *)((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v44);
LABEL_13:
      v47 = ((__int64 (__fastcall *)(__int64 *))unk_2D83BE0)(v39);
      v48 = v47;
      if ( v49 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9 - 7);
        ((void (__fastcall *)(__int64))unk_2E7282C)(v48);
      }
      v50 = (__int64 *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
      v44 = *v50;
      *(&a9 - 7) = *v50;
      ((void (*)(void))__cxa_end_catch)();
    }
  }
  v46 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D8395C)(
          v34,
          *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v31 + 32) + 192LL) + 128LL) + 96LL);
  ((void (__fastcall *)(char *, __int64, __int64))memcpy)((char *)&a9 - ((v36 + 15) & 0x1FFFFFFF0LL), v46, v36);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64))memmove)(v33, v46, v36);
}


