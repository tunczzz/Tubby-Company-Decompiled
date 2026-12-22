// ===== Framer.<Frame>d__4<T> :: public void .ctor(int <>1__state)   [Framer.<Frame>d__4<short>..ctor]
// RVA 0x43651F0-0x4365224
__int64 __fastcall Photon_Voice_Framer__Frame_d__4_short____ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  result = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0);
  *(_DWORD *)(a1 + 32) = result;
  return result;
}


// ===== Framer.<Frame>d__4<T> :: private void System.IDisposable.Dispose()   [Framer.<Frame>d__4<short>.System.IDisposable.Dispose]
// RVA 0x4365224-0x4365228
void Photon_Voice_Framer__Frame_d__4_short___System_IDisposable_Dispose()
{
  ;
}


// ===== Framer.<Frame>d__4<T> :: private bool MoveNext()   [Framer.<Frame>d__4<short>.MoveNext]
// RVA 0x4365228-0x4365388
__int64 __fastcall Photon_Voice_Framer__Frame_d__4_short___MoveNext(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x20
  __int64 v4; // x2
  __int64 v5; // x1
  __int64 v7; // x0
  int v8; // w9
  int v9; // w10
  int v10; // w21
  int v11; // w22
  __int64 v12; // x1
  __int64 v13; // x19
  __int64 v14; // x19
  __int64 v15; // x0

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 40);
  switch ( v1 )
  {
    case 2:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v2 == 0 )
        goto LABEL_20;
      v4 = *(_QWORD *)(v2 + 16);
      if ( v4 == 0 )
        goto LABEL_20;
      break;
    case 1:
      *(_DWORD *)(a1 + 16) = -1;
      return 0;
    case 0:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v2 == 0 )
        goto LABEL_20;
      v4 = *(_QWORD *)(v2 + 16);
      if ( v4 == 0 )
        goto LABEL_20;
      v5 = *(_QWORD *)(a1 + 48);
      if ( v5 == 0 )
        goto LABEL_20;
      if ( *(_DWORD *)(v4 + 24) == *(_DWORD *)(v5 + 24) && *(_DWORD *)(v2 + 28) == 0 )
      {
        *(_QWORD *)(a1 + 24) = v5;
        v14 = a1 + 24;
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
        *(_DWORD *)(v14 - 8) = 1;
        return 1;
      }
      *(_DWORD *)(a1 + 64) = 0;
      break;
    default:
      return 0;
  }
  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 == 0 )
  {
LABEL_20:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Framer__Frame_d__4_short___System_Collections_Generic_IEnumerator_T____get_Current(v15);
  }
  v8 = *(_DWORD *)(a1 + 64);
  v9 = *(_DWORD *)(v7 + 24);
  v10 = *(_DWORD *)(v4 + 24) - *(_DWORD *)(v2 + 28);
  v11 = v9 - v8;
  if ( v10 <= v9 - v8 )
  {
    ((void (*)(void))System_Buffer__BlockCopy)();
    v12 = *(_QWORD *)(v2 + 16);
    *(_DWORD *)(v2 + 28) = 0;
    *(_QWORD *)(a1 + 24) = v12;
    v13 = a1 + 24;
    *(_DWORD *)(v13 + 40) += v10;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v13);
    *(_DWORD *)(v13 - 8) = 2;
    return 1;
  }
  else
  {
    if ( v9 == v8 )
      return 0;
    ((void (*)(void))System_Buffer__BlockCopy)();
    *(_DWORD *)(v2 + 28) += v11;
    return 0;
  }
}


// ===== Framer.<Frame>d__4<T> :: private T[] System.Collections.Generic.IEnumerator<T[]>.get_Current()   [Framer.<Frame>d__4<short>.System.Collections.Generic.IEnumerator<T[]>.get_Current]
// RVA 0x4365388-0x4365390
__int64 __fastcall Photon_Voice_Framer__Frame_d__4_short___System_Collections_Generic_IEnumerator_T____get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Framer.<Frame>d__4<T> :: private void System.Collections.IEnumerator.Reset()   [Framer.<Frame>d__4<short>.System.Collections.IEnumerator.Reset]
// RVA 0x4365390-0x43653C4
__int64 __fastcall Photon_Voice_Framer__Frame_d__4_short___System_Collections_IEnumerator_Reset(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0

  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v4, 0);
  v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v4, a2);
  return Photon_Voice_Framer__Frame_d__4_short___System_Collections_IEnumerator_get_Current(v5);
}


// ===== Framer.<Frame>d__4<T> :: private object System.Collections.IEnumerator.get_Current()   [Framer.<Frame>d__4<short>.System.Collections.IEnumerator.get_Current]
// RVA 0x43653C4-0x43653CC
__int64 __fastcall Photon_Voice_Framer__Frame_d__4_short___System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Framer.<Frame>d__4<T> :: private IEnumerator<T[]> System.Collections.Generic.IEnumerable<T[]>.GetEnumerator()   [Framer.<Frame>d__4<short>.System.Collections.Generic.IEnumerable<T[]>.GetEnumerator]
// RVA 0x43653CC-0x4365474
__int64 __fastcall Photon_Voice_Framer__Frame_d__4_short___System_Collections_Generic_IEnumerable_T____GetEnumerator(
        __int64 a1,
        __int64 a2)
{
  int v4; // w21
  __int64 v5; // x20
  __int64 v6; // x0
  int v7; // w0
  __int64 v8; // x1

  if ( *(_DWORD *)(a1 + 16) == -2
    && (v4 = *(_DWORD *)(a1 + 32)) == (unsigned int)((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0) )
  {
    *(_DWORD *)(a1 + 16) = 0;
    v5 = a1;
  }
  else
  {
    v6 = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 192LL);
    if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
      v6 = ((__int64 (*)(void))unk_2DBCA18)();
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
    *(_DWORD *)(v5 + 16) = 0;
    v7 = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0);
    v8 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(v5 + 32) = v7;
    *(_QWORD *)(v5 + 40) = v8;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 40);
  }
  *(_QWORD *)(v5 + 48) = *(_QWORD *)(a1 + 56);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 48);
  return v5;
}


// ===== Framer.<Frame>d__4<T> :: private IEnumerator System.Collections.IEnumerable.GetEnumerator()   [Framer.<Frame>d__4<short>.System.Collections.IEnumerable.GetEnumerator]
// RVA 0x4365474-0x4365484
__int64 __fastcall Photon_Voice_Framer__Frame_d__4_short___System_Collections_IEnumerable_GetEnumerator(
        __int64 a1,
        __int64 a2)
{
  return Photon_Voice_Framer__Frame_d__4_short___System_Collections_Generic_IEnumerable_T____GetEnumerator(
           a1,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 40LL));
}


// ===== Photon.Voice.Framer<T> :: public void .ctor(int frameSize)   [Framer<short>..ctor]
// RVA 0x4D28068-0x4D2827C
_QWORD *__fastcall Photon_Voice_Framer_short____ctor(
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
        __int16 a12)
{
  __int64 v12; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  _QWORD *result; // x0
  __int64 v20; // x8
  __int64 v21; // x8
  int v22; // w8
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x20
  __int64 v26; // x1
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x0

  v12 = a2;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v15 = **(_QWORD **)(*(_QWORD *)(a3 + 32) + 192LL);
  if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
    v15 = ((__int64 (*)(void))unk_2DBCA18)();
  *(_QWORD *)(a1 + 16) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v15, (unsigned int)v12);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  v16 = **(_QWORD **)(*(_QWORD *)(a3 + 32) + 192LL);
  if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
    v16 = ((__int64 (*)(void))unk_2DBCA18)();
  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v16, 1);
  if ( v17 == 0 )
    goto LABEL_23;
  v12 = v17;
  if ( *(_DWORD *)(v17 + 24) != 0 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL);
    LOWORD(a10) = *(_WORD *)(v17 + 32);
    result = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(*(_QWORD *)(v18 + 24), &a10);
    if ( result != nullptr && *result == unk_6E4F620 )
    {
      v22 = 1;
      goto LABEL_18;
    }
    if ( *(_DWORD *)(v12 + 24) != 0 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL);
      LOWORD(a10) = *(_WORD *)(v12 + 32);
      result = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(*(_QWORD *)(v20 + 24), &a10);
      if ( result != nullptr && *result == unk_6E4F640 )
      {
        v22 = 2;
        goto LABEL_18;
      }
      if ( *(_DWORD *)(v12 + 24) != 0 )
      {
        v21 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL);
        LOWORD(a10) = *(_WORD *)(v12 + 32);
        result = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(*(_QWORD *)(v21 + 24), &a10);
        if ( result != nullptr && *result == unk_6E4F680 )
        {
          v22 = 4;
LABEL_18:
          *(_DWORD *)(a1 + 24) = v22;
          return result;
        }
        v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 24LL);
        if ( (*(_WORD *)(v23 + 309) & 1) == 0 )
          v23 = ((__int64 (*)(void))unk_2DBCA18)();
        if ( *(_DWORD *)(v12 + 24) != 0 )
        {
LABEL_24:
          a10 = v23;
          a11 = -1;
          a12 = *(_WORD *)(v12 + 32);
          v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Object__GetType)(&a10, 0);
          v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Input_data_type_is_not_supported__);
          v26 = 0;
          if ( v24 != 0 )
            v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 360LL))(
                    v24,
                    *(_QWORD *)(*(_QWORD *)v24 + 368LL));
          v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v25, v26, 0);
          v28 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
          v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v29, v27, 0);
          v30 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v29, a3);
          return (_QWORD *)Photon_Voice_Framer_short___Frame(v30);
        }
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_23:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  goto LABEL_24;
}


// ===== Photon.Voice.Framer<T> :: public virtual IEnumerable<T[]> Frame(T[] buf)   [Framer<short>.Frame]
// RVA 0x4D2827C-0x4D2830C
__int64 __fastcall Photon_Voice_Framer_short___Frame(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x0

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 40LL);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 40LL));
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  v7 = Photon_Voice_Framer__Frame_d__4_short____ctor(v6, -2);
  if ( v6 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v7);
    JUMPOUT(0x4D2830C);
  }
  *(_QWORD *)(v6 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, a1);
  *(_QWORD *)(v6 + 56) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 56, a2);
  return v6;
}


