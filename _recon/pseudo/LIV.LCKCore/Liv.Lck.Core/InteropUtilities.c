// ===== Liv.Lck.Core.InteropUtilities :: public static IReadOnlyCollection<IntPtr> AllocateUnmanagedStringPointers(IEnumerable<string> strings, Encoding targetEncoding)
// RVA 0x4E36F24-0x4E37334
__int64 __fastcall Liv_Lck_Core_InteropUtilities__AllocateUnmanagedStringPointers(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12)
{
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x8
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x0
  __int64 v36; // x22
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x10
  __int64 *i; // x8
  __int64 v43; // x21
  __int64 v44; // x8
  __int64 v45; // x9
  int *v46; // x10
  __int64 v47; // x0
  __int64 v49; // x0
  __int64 v50; // x20
  int v51; // w1
  __int64 v52; // x0
  __int64 v53; // x0

  if ( (byte_6E38B37[1128] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IntPtr__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IntPtr___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IntPtr__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__);
    byte_6E38B37[1128] = 1;
  }
  a12 = 0;
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_IntPtr__TypeInfo);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_IntPtr____ctor)(
          v14,
          M_Method_System_Collections_Generic_List_IntPtr___ctor__);
  if ( a1 == nullptr )
    goto LABEL_52;
  v16 = *a1;
  v17 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v18 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_System_Collections_Generic_IEnumerable_string__TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_8;
    }
    v19 = v16 + 16LL * *v18 + 312;
  }
  else
  {
LABEL_8:
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            a1,
            M_System_Collections_Generic_IEnumerable_string__TypeInfo,
            0);
  }
  v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(a1, *(_QWORD *)(v19 + 8));
  a12 = v20;
  a10 = 0;
  a11 = &a12;
  if ( v20 != 0 )
  {
    v21 = v20;
    while ( 1 )
    {
      v22 = *(_QWORD *)v21;
      v23 = *(unsigned __int16 *)(*(_QWORD *)v21 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v21 + 302LL) != 0 )
      {
        v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
        while ( *((_QWORD *)v24 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v23;
          v24 += 4;
          if ( v23 == 0 )
            goto LABEL_16;
        }
        v25 = v22 + 16LL * *v24 + 312;
      }
      else
      {
LABEL_16:
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v21,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))v25)(v21, *(_QWORD *)(v25 + 8));
      if ( (v26 & 1) == 0 )
        goto LABEL_37;
      v27 = a12;
      if ( a12 == 0 )
        goto LABEL_50;
      v28 = *(_QWORD *)a12;
      v29 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
      {
        v30 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
        while ( *((_QWORD *)v30 - 1) != M_System_Collections_Generic_IEnumerator_string__TypeInfo )
        {
          --v29;
          v30 += 4;
          if ( v29 == 0 )
            goto LABEL_24;
        }
        v31 = v28 + 16LL * *v30 + 312;
      }
      else
      {
LABEL_24:
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a12,
                M_System_Collections_Generic_IEnumerator_string__TypeInfo,
                0);
      }
      v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))v31)(v27, *(_QWORD *)(v31 + 8));
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v32, StringLiteral__, 0);
      v34 = v33;
      if ( a2 == 0 )
        goto LABEL_49;
      v35 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 600LL))(
              a2,
              v33,
              *(_QWORD *)(*(_QWORD *)a2 + 608LL));
      v36 = v35;
      if ( v35 == 0 )
        goto LABEL_51;
      if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(
              *(unsigned int *)(v36 + 24),
              0);
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__Copy)(
              v36,
              0,
              v37,
              *(unsigned int *)(v36 + 24),
              0);
      if ( v14 == 0 )
        break;
      v39 = *(_QWORD *)(v14 + 16);
      v40 = M_Method_System_Collections_Generic_List_IntPtr__Add__;
      ++*(_DWORD *)(v14 + 28);
      if ( v39 == 0 )
        break;
      v41 = *(int *)(v14 + 24);
      if ( (unsigned int)v41 >= *(_DWORD *)(v39 + 24) )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_IntPtr___AddWithResize)(
          v14,
          v37,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 32) + 192LL) + 112LL));
      }
      else
      {
        *(_DWORD *)(v14 + 24) = v41 + 1;
        *(_QWORD *)(v39 + 8 * v41 + 32) = v37;
      }
      v21 = a12;
      if ( a12 == 0 )
        goto LABEL_36;
    }
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
LABEL_49:
    v26 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v33, v34);
LABEL_50:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_51:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_52:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v15);
    goto LABEL_53;
  }
LABEL_36:
  ((void (*)(void))unk_2D83BE0)();
LABEL_37:
  a2 = 0;
  for ( i = &a12; ; i = a11 )
  {
    v43 = *i;
    if ( *i != 0 )
    {
      v44 = *(_QWORD *)v43;
      v45 = *(unsigned __int16 *)(*(_QWORD *)v43 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v43 + 302LL) != 0 )
      {
        v46 = (int *)(*(_QWORD *)(v44 + 176) + 8LL);
        while ( *((_QWORD *)v46 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v45;
          v46 += 4;
          if ( v45 == 0 )
            goto LABEL_43;
        }
        v47 = v44 + 16LL * *v46 + 312;
      }
      else
      {
LABEL_43:
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v43, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v47)(v43, *(_QWORD *)(v47 + 8));
    }
    if ( a2 == 0 )
      return v14;
LABEL_53:
    v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
    v50 = v49;
    if ( v51 != 1 )
      break;
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v49);
    a10 = a2;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
  v52 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v50);
  v53 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v52);
  return Liv_Lck_Core_InteropUtilities__AllocateUnmanagedArray(v53);
}


// ===== Liv.Lck.Core.InteropUtilities :: public static IntPtr AllocateUnmanagedArray(IReadOnlyCollection<IntPtr> ptrs)
// RVA 0x4E37334-0x4E37500
__int64 __fastcall Liv_Lck_Core_InteropUtilities__AllocateUnmanagedArray(__int64 *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w20
  __int64 v5; // x9
  int *v6; // x10
  __int64 v7; // x0
  int v8; // w21
  __int64 v9; // x20
  int i; // w21
  __int64 v11; // x8
  __int64 v12; // x9
  int *v13; // x10
  __int64 v14; // x0
  int v15; // w22
  __int64 v16; // x23
  __int64 v18; // x0

  if ( (byte_6E38B37[1129] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ElementAt_IntPtr___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IReadOnlyCollection_IntPtr__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    byte_6E38B37[1129] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))System_IntPtr__get_Size)(0);
  if ( a1 != nullptr )
  {
    v3 = *a1;
    v4 = v2;
    v5 = *(unsigned __int16 *)(*a1 + 302);
    if ( *(_WORD *)(*a1 + 302) != 0 )
    {
      v6 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v6 - 1) != M_System_Collections_Generic_IReadOnlyCollection_IntPtr__TypeInfo )
      {
        --v5;
        v6 += 4;
        if ( v5 == 0 )
          goto LABEL_8;
      }
      v7 = v3 + 16LL * *v6 + 312;
    }
    else
    {
LABEL_8:
      v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
             a1,
             M_System_Collections_Generic_IReadOnlyCollection_IntPtr__TypeInfo,
             0);
    }
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v7)(a1, *(_QWORD *)(v7 + 8));
    if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(
           (unsigned int)(v8 * v4),
           0);
    for ( i = 0; ; ++i )
    {
      v11 = *a1;
      v12 = *(unsigned __int16 *)(*a1 + 302);
      if ( *(_WORD *)(*a1 + 302) != 0 )
      {
        v13 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
        while ( *((_QWORD *)v13 - 1) != M_System_Collections_Generic_IReadOnlyCollection_IntPtr__TypeInfo )
        {
          --v12;
          v13 += 4;
          if ( v12 == 0 )
            goto LABEL_17;
        }
        v14 = v11 + 16LL * *v13 + 312;
      }
      else
      {
LABEL_17:
        v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                a1,
                M_System_Collections_Generic_IReadOnlyCollection_IntPtr__TypeInfo,
                0);
      }
      if ( i >= (*(int (__fastcall **)(__int64 *, _QWORD))v14)(a1, *(_QWORD *)(v14 + 8)) )
        break;
      v15 = ((__int64 (__fastcall *)(_QWORD))System_IntPtr__get_Size)(0);
      v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))System_Linq_Enumerable__ElementAt_IntPtr_)(
              a1,
              (unsigned int)i,
              M_Method_System_Linq_Enumerable_ElementAt_IntPtr___);
      if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Runtime_InteropServices_Marshal__WriteIntPtr)(
        v9,
        (unsigned int)(v15 * i),
        v16,
        0);
    }
    return v9;
  }
  else
  {
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return Liv_Lck_Core_InteropUtilities__CopyUnmanagedByteArray(v18);
  }
}


// ===== Liv.Lck.Core.InteropUtilities :: public static byte[] CopyUnmanagedByteArray(IntPtr byteArrayStartPtr, int byteArrayLength)
// RVA 0x4E37500-0x4E375A0
__int64 __fastcall Liv_Lck_Core_InteropUtilities__CopyUnmanagedByteArray(__int64 a1, unsigned int a2)
{
  __int64 v4; // x21

  if ( (byte_6E38B37[1130] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    byte_6E38B37[1130] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, a2);
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__Copy_0)(
    a1,
    v4,
    0,
    a2,
    0);
  return v4;
}


// ===== Liv.Lck.Core.InteropUtilities :: public static string UTF8PointerToString(IntPtr ptr)
// RVA 0x4E375A0-0x4E376A0
__int64 __fastcall Liv_Lck_Core_InteropUtilities__UTF8PointerToString(__int64 a1)
{
  unsigned int v2; // w20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (byte_6E38B37[1131] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    byte_6E38B37[1131] = 1;
  }
  if ( a1 == 0 )
    return 0;
  v2 = -1;
  do
  {
    if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ++v2;
  }
  while ( (unsigned __int8)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__ReadByte_0)(
                             a1,
                             v2,
                             0) != 0 );
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, v2);
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__Copy_0)(
    a1,
    v3,
    0,
    v2,
    0);
  v4 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  if ( v4 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 872LL))(
             v4,
             v3,
             *(_QWORD *)(*(_QWORD *)v4 + 880LL));
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(v6);
}


// ===== Liv.Lck.Core.InteropUtilities :: public static IntPtr StringToUTF8Pointer(string str)
// RVA 0x4E376A0-0x4E37780
__int64 __fastcall Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v7; // x0

  if ( (byte_6E38B37[1132] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__);
    byte_6E38B37[1132] = 1;
  }
  if ( a1 == 0 )
    return 0;
  v2 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a1, StringLiteral__, 0);
  if ( v2 != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 600LL))(
           v2,
           v3,
           *(_QWORD *)(*(_QWORD *)v2 + 608LL));
    if ( v3 != 0 )
    {
      v4 = v3;
      if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(
             *(unsigned int *)(v4 + 24),
             0);
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__Copy)(
        v4,
        0,
        v5,
        *(unsigned int *)(v4 + 24),
        0);
      return v5;
    }
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Liv_Lck_Core_InteropUtilities__Free(v7);
}


// ===== Liv.Lck.Core.InteropUtilities :: public static void Free(IntPtr ptr)
// RVA 0x4E37780-0x4E377D8
void Liv_Lck_Core_InteropUtilities__Free()
{
  if ( (byte_6E38B37[1133] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    byte_6E38B37[1133] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51158A0);
}


