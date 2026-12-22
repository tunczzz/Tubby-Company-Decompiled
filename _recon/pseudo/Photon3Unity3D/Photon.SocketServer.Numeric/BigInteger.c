// ===== Photon.SocketServer.Numeric.BigInteger :: public void .ctor()
// RVA 0x564115C-0x56411E0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0

  if ( (unk_6E3F6B6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F6B6 = 1;
  }
  *(_QWORD *)(a1 + 16) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 16, 0);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 70);
  *(_QWORD *)(a1 + 16) = v2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  *(_DWORD *)(a1 + 24) = 1;
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public void .ctor(long value)
// RVA 0x56411E0-0x56413A0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger___ctor_0(__int64 a1, __int64 a2)
{
  __int64 *v4; // x21
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x10
  int v8; // w8
  __int64 v9; // x9
  __int64 v10; // x11
  unsigned __int64 v11; // x12
  __int64 v12; // x9
  __int64 v13; // x9
  int v14; // w8
  __int64 v15; // x0
  __int64 v16; // x19
  void *v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3F6B7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F6B7 = 1;
  }
  *(_QWORD *)(a1 + 16) = 0;
  v4 = (__int64 *)(a1 + 16);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 16, 0);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 70);
  *(_QWORD *)(a1 + 16) = v5;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v5);
  *(_DWORD *)(a1 + 24) = 0;
  if ( a2 == 0 )
    goto LABEL_17;
  v7 = *v4;
  v8 = 0;
  v9 = a2;
  do
  {
    if ( v8 > 69 )
    {
      if ( a2 > 0 )
        goto LABEL_26;
LABEL_19:
      if ( v9 == -1 )
      {
        v13 = *v4;
        if ( *v4 == 0 )
          goto LABEL_24;
        v14 = v8 - 1;
        if ( (unsigned int)v14 >= *(_DWORD *)(v13 + 24) )
          goto LABEL_25;
        if ( (*(_DWORD *)(v13 + 4LL * v14 + 32) & 0x80000000) != 0 )
          return result;
      }
      v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v18);
      v17 = &StringLiteral_Negative_underflow_in_constructor_;
      goto LABEL_28;
    }
    if ( v7 == 0 )
      goto LABEL_24;
    if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 24) )
      goto LABEL_25;
    v10 = v9 >> 32;
    v11 = HIDWORD(v9);
    *(_DWORD *)(v7 + 4LL * v8 + 32) = v9;
    v9 >>= 32;
    v8 = *(_DWORD *)(a1 + 24) + 1;
    *(_DWORD *)(a1 + 24) = v8;
  }
  while ( v11 != 0 );
  if ( a2 <= 0 )
  {
    v9 = v10;
    goto LABEL_19;
  }
  v12 = *v4;
  if ( *v4 == 0 )
  {
LABEL_24:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    goto LABEL_25;
  }
  if ( *(_DWORD *)(v12 + 24) <= 0x45u )
  {
LABEL_25:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_26;
  }
  if ( (*(_DWORD *)(v12 + 308) & 0x80000000) != 0 )
  {
LABEL_26:
    v15 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v15);
    v17 = &StringLiteral_Positive_overflow_in_constructor_;
LABEL_28:
    v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v17);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v16, v19, 0);
    v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger__ctor___1);
    v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v16, v20);
    return Photon_SocketServer_Numeric_BigInteger___ctor_1(v21);
  }
  if ( v8 != 0 )
    return result;
LABEL_17:
  *(_DWORD *)(a1 + 24) = 1;
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public void .ctor(ulong value)
// RVA 0x56413A0-0x56414F0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger___ctor_1(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x8
  int v7; // w9
  _BOOL4 v8; // w9
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E3F6B8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F6B8 = 1;
  }
  *(_QWORD *)(a1 + 16) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 16, 0);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 70);
  *(_QWORD *)(a1 + 16) = v4;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v4);
  v6 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = 0;
  if ( a2 != 0 )
  {
    v7 = 0;
    while ( v7 <= 69 )
    {
      if ( v6 == 0 )
        goto LABEL_19;
      if ( (unsigned int)v7 >= *(_DWORD *)(v6 + 24) )
        goto LABEL_17;
      *(_DWORD *)(v6 + 4LL * v7 + 32) = a2;
      a2 >>= 32;
      v7 = *(_DWORD *)(a1 + 24) + 1;
      *(_DWORD *)(a1 + 24) = v7;
      if ( a2 == 0 )
      {
        v8 = v7 == 0;
        goto LABEL_12;
      }
    }
    goto LABEL_18;
  }
  if ( v6 == 0 )
  {
LABEL_19:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_SocketServer_Numeric_BigInteger___ctor_2(v13);
  }
  v8 = true;
LABEL_12:
  if ( *(_DWORD *)(v6 + 24) <= 0x45u )
  {
LABEL_17:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v6 + 308) & 0x80000000) != 0 )
  {
LABEL_18:
    v9 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v9);
    v11 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Positive_overflow_in_constructor_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v10, v11, 0);
    v12 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger__ctor___2);
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v10, v12);
    goto LABEL_19;
  }
  if ( v8 )
    *(_DWORD *)(a1 + 24) = 1;
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public void .ctor(BigInteger bi)
// RVA 0x56414F0-0x56415E0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger___ctor_2(__int64 a1, __int64 a2)
{
  __int64 *v4; // x21
  __int64 v5; // x0
  __int64 result; // x0
  int v7; // w8
  __int64 v8; // x11
  __int64 v9; // x9
  __int64 v10; // x10
  unsigned __int64 v11; // x8
  __int64 v12; // x11
  __int64 v13; // x12
  __int64 v14; // x0

  if ( (unk_6E3F6B9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F6B9 = 1;
  }
  *(_QWORD *)(a1 + 16) = 0;
  v4 = (__int64 *)(a1 + 16);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 16, 0);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 70);
  *(_QWORD *)(a1 + 16) = v5;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v5);
  if ( a2 == 0 )
  {
LABEL_13:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_SocketServer_Numeric_BigInteger___ctor_3(v14);
  }
  v7 = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 24) = v7;
  if ( v7 >= 1 )
  {
    v8 = *(_QWORD *)(a2 + 16);
    if ( v8 != 0 )
    {
      v9 = *v4;
      v10 = *(unsigned int *)(v8 + 24);
      v11 = 0;
      v12 = v8 + 32;
      v13 = *v4 + 32;
      while ( v10 != v11 )
      {
        if ( v9 == 0 )
          goto LABEL_13;
        if ( v11 >= *(unsigned int *)(v9 + 24) )
          break;
        *(_DWORD *)(v13 + 4 * v11) = *(_DWORD *)(v12 + 4 * v11);
        if ( (__int64)++v11 >= *(int *)(a1 + 24) )
          return result;
      }
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    }
    goto LABEL_13;
  }
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public void .ctor(string value, int radix)
// RVA 0x56415E0-0x5641938
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger___ctor_3(__int64 a1, __int64 a2, int a3)
{
  __int64 *v6; // x19
  __int64 v7; // x23
  __int64 v8; // x21
  __int64 result; // x0
  __int64 v10; // x24
  int v11; // w28
  int v12; // w25
  unsigned __int16 v13; // w0
  int v14; // w9
  int v15; // w26
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x19
  void *i; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  signed __int64 v25; // x13
  __int64 v26; // x11
  __int64 v27; // x9
  __int64 v28; // x10
  unsigned __int64 v29; // x8
  __int64 v30; // x11
  __int64 v31; // x12
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E3F6BA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F6BA = 1;
  }
  *(_QWORD *)(a1 + 16) = 0;
  v6 = (__int64 *)(a1 + 16);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 16, 0);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_0(v7, 1);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  result = Photon_SocketServer_Numeric_BigInteger___ctor(v8);
  if ( a2 == 0 )
    goto LABEL_42;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpper)(a2, 0);
  if ( result == 0 )
    goto LABEL_42;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(result, 0);
  if ( result == 0 )
    goto LABEL_42;
  v10 = result;
  v11 = (unsigned __int16)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(result, 0, 0) == 45;
  v12 = *(_DWORD *)(v10 + 16) - 1;
  if ( v12 >= v11 )
  {
    while ( 1 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(v10, (unsigned int)v12, 0);
      if ( (unsigned __int16)(v13 - 91) >= 0xFFE6u )
        v14 = v13 - 55;
      else
        v14 = 9999999;
      if ( (unsigned __int16)(v13 - 58) >= 0xFFF6u )
        v15 = v13 - 48;
      else
        v15 = v14;
      if ( v15 >= a3 )
        goto LABEL_43;
      if ( (unsigned __int16)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(v10, 0, 0) == 45 )
        v15 = -v15;
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v16 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1((unsigned int)v15);
      v17 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v7, v16);
      v8 = Photon_SocketServer_Numeric_BigInteger__op_Addition(v8, v17);
      if ( v12 <= v11 )
        break;
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v18 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1((unsigned int)a3);
      v7 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v7, v18);
      --v12;
    }
    v6 = (__int64 *)(a1 + 16);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(v10, 0, 0);
  if ( (unsigned __int16)result != 45 )
  {
    if ( v8 != 0 )
    {
      v23 = *(_QWORD *)(v8 + 16);
      if ( v23 != 0 )
      {
        if ( *(_DWORD *)(v23 + 24) > 0x45u )
        {
          if ( (*(_DWORD *)(v23 + 308) & 0x80000000) != 0 )
            goto LABEL_45;
          goto LABEL_33;
        }
LABEL_41:
        result = ((__int64 (*)(void))unk_2D83BE8)();
      }
    }
LABEL_42:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_43:
    v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v32);
    for ( i = &StringLiteral_Invalid_string_in_constructor_; ; i = &StringLiteral_Positive_overflow_in_constructor_ )
    {
LABEL_44:
      v33 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(i);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v21, v33, 0);
      v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger__ctor___4);
      ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v21, v34);
LABEL_45:
      v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v35);
    }
  }
  if ( v8 == 0 )
    goto LABEL_42;
  v19 = *(_QWORD *)(v8 + 16);
  if ( v19 == 0 )
    goto LABEL_42;
  if ( *(_DWORD *)(v19 + 24) <= 0x45u )
    goto LABEL_41;
  if ( (*(_DWORD *)(v19 + 308) & 0x80000000) == 0 )
  {
    v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
    i = &StringLiteral_Negative_underflow_in_constructor_;
    goto LABEL_44;
  }
LABEL_33:
  v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 70);
  *v6 = v24;
  result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v6, v24);
  LODWORD(v25) = *(_DWORD *)(v8 + 24);
  if ( (int)v25 >= 1 )
  {
    v26 = *(_QWORD *)(v8 + 16);
    if ( v26 == 0 )
      goto LABEL_42;
    v27 = *v6;
    v28 = *(unsigned int *)(v26 + 24);
    v29 = 0;
    v30 = v26 + 32;
    v31 = *v6 + 32;
    while ( v28 != v29 )
    {
      if ( v27 == 0 )
        goto LABEL_42;
      if ( v29 >= *(unsigned int *)(v27 + 24) )
        break;
      *(_DWORD *)(v31 + 4 * v29) = *(_DWORD *)(v30 + 4 * v29);
      ++v29;
      v25 = *(int *)(v8 + 24);
      if ( (__int64)v29 >= v25 )
        goto LABEL_40;
    }
    goto LABEL_41;
  }
LABEL_40:
  *(_DWORD *)(a1 + 24) = v25;
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Implicit(int value)
// RVA 0x5641938-0x5641990
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(int a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x19

  if ( (unk_6E3F6C0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6C0 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v3 = a1;
  v4 = v2;
  Photon_SocketServer_Numeric_BigInteger___ctor_0(v2, v3);
  return v4;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Multiply(BigInteger bi1, BigInteger bi2)
// RVA 0x5641990-0x5641E60
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Multiply(__int64 a1, __int64 a2)
{
  unsigned int v2; // w23
  __int64 v4; // x20
  __int64 v5; // x8
  unsigned int v6; // w21
  __int64 v7; // x8
  int v8; // w24
  __int64 v9; // x21
  __int64 v10; // x0
  signed __int64 v11; // x10
  __int64 v12; // x8
  unsigned __int64 v13; // x9
  __int64 v14; // x11
  unsigned int *v15; // x11
  int v16; // t1
  __int64 v17; // x13
  unsigned __int64 v18; // x10
  unsigned __int64 v19; // x12
  __int64 v20; // x15
  __int64 v21; // x15
  unsigned __int64 v22; // x10
  signed __int64 v23; // x15
  __int64 v24; // x11
  int v25; // w9
  unsigned int v26; // w10
  __int64 v27; // x8
  int v28; // w9
  bool v29; // cc
  __int64 v30; // x9
  int v31; // w12
  int v32; // w11
  char v34; // w11
  int v35; // w10
  __int64 v36; // x11
  __int64 v37; // x8
  int v38; // w12
  __int64 v39; // x21
  int v40; // w1
  _QWORD **v41; // x21
  __int64 v42; // x0
  __int64 v43; // x0
  _QWORD *v44; // x19
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1

  v4 = a1;
  if ( (unk_6E3F6C6 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6C6 = 1;
  }
  if ( v4 == 0 )
    goto LABEL_83;
  v5 = *(_QWORD *)(v4 + 16);
  if ( v5 == 0 )
    goto LABEL_85;
  if ( *(_DWORD *)(v5 + 24) <= 0x45u )
    goto LABEL_86;
  v6 = *(_DWORD *)(v5 + 308);
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v4);
    v4 = a1;
  }
  v2 = v6 >> 31;
  if ( a2 == 0 )
    goto LABEL_87;
  v7 = *(_QWORD *)(a2 + 16);
  if ( v7 == 0 )
    goto LABEL_88;
  if ( *(_DWORD *)(v7 + 24) <= 0x45u )
    goto LABEL_89;
  if ( (*(_DWORD *)(v7 + 308) & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = 1;
    a2 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a2);
  }
  else
  {
    v8 = 0;
  }
  while ( 1 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    v10 = Photon_SocketServer_Numeric_BigInteger___ctor(v9);
    if ( v4 == 0 )
      goto LABEL_84;
    LODWORD(v11) = *(_DWORD *)(v4 + 24);
    if ( (int)v11 < 1 )
      break;
    v12 = *(_QWORD *)(v4 + 16);
    v13 = 0;
    while ( v12 != 0 )
    {
      if ( v13 >= *(unsigned int *)(v12 + 24) )
      {
LABEL_77:
        v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
        break;
      }
      v14 = v12 + 4 * v13;
      v16 = *(_DWORD *)(v14 + 32);
      v15 = (unsigned int *)(v14 + 32);
      if ( v16 != 0 )
      {
        if ( a2 == 0 )
          goto LABEL_80;
        if ( *(int *)(a2 + 24) >= 1 )
        {
          v17 = *(_QWORD *)(a2 + 16);
          v18 = 0;
          v19 = 0;
          do
          {
            if ( v17 == 0 )
              goto LABEL_73;
            if ( v19 >= *(unsigned int *)(v17 + 24) )
              goto LABEL_75;
            if ( v9 == 0 )
            {
              v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
LABEL_73:
              v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
LABEL_74:
              v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
LABEL_75:
              v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
LABEL_76:
              v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
              goto LABEL_77;
            }
            v20 = *(_QWORD *)(v9 + 16);
            if ( v20 == 0 )
              goto LABEL_74;
            if ( (unsigned int)(v13 + v19) >= *(_DWORD *)(v20 + 24) )
              goto LABEL_76;
            v10 = *(unsigned int *)(v17 + 32 + 4 * v19);
            v21 = v20 + 4LL * ((int)v13 + (int)v19++);
            v22 = v18 + (unsigned int)v10 * (unsigned __int64)*v15 + *(unsigned int *)(v21 + 32);
            *(_DWORD *)(v21 + 32) = v22;
            v18 = HIDWORD(v22);
            v23 = *(int *)(a2 + 24);
          }
          while ( (__int64)v19 < v23 );
          if ( v18 == 0 )
            goto LABEL_39;
          v24 = *(_QWORD *)(v9 + 16);
          if ( v24 == 0 )
            goto LABEL_82;
          if ( (unsigned int)(v23 + v13) >= *(_DWORD *)(v24 + 24) )
            goto LABEL_81;
          *(_DWORD *)(v24 + 4LL * ((int)v23 + (int)v13) + 32) = v18;
        }
      }
LABEL_39:
      v11 = *(int *)(v4 + 24);
      if ( (__int64)++v13 >= v11 )
        goto LABEL_40;
    }
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
LABEL_79:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
LABEL_80:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v10);
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_81:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v10);
LABEL_82:
    ((void (*)(void))unk_2D83BE0)();
LABEL_83:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_84:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v10);
LABEL_85:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_86:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
LABEL_87:
    ((void (*)(void))unk_2D83BE0)();
LABEL_88:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_89:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    v8 = 1;
    if ( v40 != 1 )
    {
      v47 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
      v48 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v47);
      return Photon_SocketServer_Numeric_BigInteger__op_Addition(v48, v49);
    }
    v41 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
    v42 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v42, **v41) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v41;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    ((void (*)(void))__cxa_end_catch)();
  }
LABEL_40:
  if ( a2 == 0 || v9 == 0 )
  {
LABEL_47:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
    goto LABEL_48;
  }
  v25 = *(_DWORD *)(a2 + 24) + v11;
  if ( v25 >= 70 )
    v26 = 70;
  else
    v26 = *(_DWORD *)(a2 + 24) + v11;
  v27 = *(_QWORD *)(v9 + 16);
  *(_DWORD *)(v9 + 24) = v26;
  if ( v25 < 2 )
  {
    if ( v27 != 0 )
      goto LABEL_56;
    goto LABEL_47;
  }
LABEL_48:
  v28 = v26;
  while ( 1 )
  {
    if ( v27 == 0 )
      goto LABEL_47;
    v26 = v28 - 1;
    if ( (unsigned int)(v28 - 1) >= *(_DWORD *)(v27 + 24) )
      goto LABEL_79;
    if ( *(_DWORD *)(v27 + 4LL * v26 + 32) != 0 )
      break;
    v29 = v28-- < 3;
    *(_DWORD *)(v9 + 24) = v26;
    if ( v29 )
      goto LABEL_56;
  }
  v26 = v28;
LABEL_56:
  v30 = *(_QWORD *)(v27 + 24);
  if ( (unsigned int)v30 <= 0x45 )
    goto LABEL_79;
  v31 = *(_DWORD *)(v27 + 308);
  v32 = v8 ^ v2;
  if ( v31 < 0 )
  {
    v34 = v32 ^ 1;
    if ( v31 != 0x80000000 )
      v34 = 1;
    if ( (v34 & 1) != 0 )
      goto LABEL_93;
    v35 = v26 - 1;
    if ( v35 > 0 )
    {
      v36 = 0;
      v37 = v27 + 32;
      do
      {
        if ( (_DWORD)v30 == (_DWORD)v36 )
          goto LABEL_79;
        v38 = *(_DWORD *)(v37 + 4 * v36++);
      }
      while ( (int)v36 < v35 && v38 == 0 );
      if ( v38 != 0 )
      {
LABEL_93:
        v43 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
        v44 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v43);
        v45 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Multiplication_overflow_);
        ((void (__fastcall *)(_QWORD *, __int64, _QWORD))System_ArithmeticException___ctor_0)(v44, v45, 0);
        v46 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_op_Multiply__);
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D83AA4)(v44, v46);
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v44;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
    }
  }
  else if ( v32 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v9);
  }
  return v9;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Addition(BigInteger bi1, BigInteger bi2)
// RVA 0x5641E60-0x5642074
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Addition(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  int v6; // w8
  __int64 v7; // x11
  __int64 v8; // x10
  unsigned __int64 v9; // x9
  unsigned __int64 v10; // x8
  __int64 v11; // x11
  __int64 v12; // x12
  __int64 v13; // x13
  __int64 v14; // x12
  __int64 v15; // x14
  __int64 v16; // x13
  unsigned __int64 v17; // x8
  int v18; // w12
  __int64 v19; // x9
  __int64 v20; // x9
  unsigned __int64 v21; // x8
  __int64 v22; // x10
  __int64 v23; // x9
  __int64 v24; // x11
  __int64 v25; // x8
  __int64 v26; // x9
  int v27; // w8
  __int64 v28; // x9
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E3F6C2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6C2 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v5 = Photon_SocketServer_Numeric_BigInteger___ctor(v4);
  if ( a1 == 0 || a2 == 0 || v4 == 0 )
    goto LABEL_38;
  v6 = *(_DWORD *)(a1 + 24);
  if ( v6 <= *(_DWORD *)(a2 + 24) )
    v6 = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v4 + 24) = v6;
  if ( v6 >= 1 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 != 0 )
    {
      v8 = *(unsigned int *)(v7 + 24);
      v9 = 0;
      v10 = 0;
      v11 = v7 + 32;
      while ( v8 != v9 )
      {
        v12 = *(_QWORD *)(a2 + 16);
        if ( v12 == 0 )
          goto LABEL_38;
        if ( v9 >= *(unsigned int *)(v12 + 24) )
          break;
        v13 = *(_QWORD *)(v4 + 16);
        if ( v13 == 0 )
          goto LABEL_38;
        if ( v9 >= *(unsigned int *)(v13 + 24) )
          break;
        v14 = v12 + 4 * v9;
        v15 = *(unsigned int *)(v11 + 4 * v9);
        v16 = v13 + 4 * v9++;
        v17 = v10 + v15 + *(unsigned int *)(v14 + 32);
        *(_DWORD *)(v16 + 32) = v17;
        v10 = HIDWORD(v17);
        v18 = *(_DWORD *)(v4 + 24);
        if ( (__int64)v9 >= v18 )
        {
          if ( v10 != 0 && v18 <= 69 )
          {
            v19 = *(_QWORD *)(v4 + 16);
            if ( v19 == 0 )
              goto LABEL_38;
            if ( (unsigned int)v18 >= *(_DWORD *)(v19 + 24) )
              goto LABEL_37;
            *(_DWORD *)(v19 + 4LL * v18 + 32) = v10;
            v18 = *(_DWORD *)(v4 + 24) + 1;
            *(_DWORD *)(v4 + 24) = v18;
          }
          if ( v18 < 2 )
            goto LABEL_28;
          v20 = *(_QWORD *)(v4 + 16);
          if ( v20 != 0 )
          {
            v21 = *(unsigned int *)(v20 + 24);
            v22 = (unsigned int)v18;
            v23 = v20 + 28;
            while ( 1 )
            {
              v24 = v22 - 1;
              if ( v22 - 1 >= v21 )
                goto LABEL_37;
              if ( *(_DWORD *)(v23 + 4 * v22) == 0 )
              {
                *(_DWORD *)(v4 + 24) = --v22;
                if ( (unsigned __int64)(v24 + 1) >= 3 )
                  continue;
              }
              goto LABEL_28;
            }
          }
          goto LABEL_38;
        }
      }
      goto LABEL_37;
    }
LABEL_38:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v5);
    goto LABEL_39;
  }
LABEL_28:
  v25 = *(_QWORD *)(a1 + 16);
  if ( v25 == 0 )
    goto LABEL_38;
  if ( *(_DWORD *)(v25 + 24) <= 0x45u )
    goto LABEL_37;
  v26 = *(_QWORD *)(a2 + 16);
  if ( v26 == 0 )
    goto LABEL_38;
  if ( *(_DWORD *)(v26 + 24) <= 0x45u )
    goto LABEL_37;
  v27 = *(_DWORD *)(v25 + 308);
  if ( (*(_DWORD *)(v26 + 308) ^ v27) < 0 )
    return v4;
  v28 = *(_QWORD *)(v4 + 16);
  if ( v28 == 0 )
    goto LABEL_38;
  if ( *(_DWORD *)(v28 + 24) <= 0x45u )
  {
LABEL_37:
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
    goto LABEL_38;
  }
  if ( ((*(_DWORD *)(v28 + 308) ^ v27) & 0x80000000) == 0 )
    return v4;
LABEL_39:
  v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v30);
  ((void (__fastcall *)(__int64, _QWORD))System_ArithmeticException___ctor)(v31, 0);
  v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_op_Addition__);
  v33 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v31, v32);
  return Photon_SocketServer_Numeric_BigInteger___ctor_4(v33);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public void .ctor(byte[] inData)
// RVA 0x5642074-0x5642318
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger___ctor_4(__int64 a1, __int64 a2)
{
  __int64 *v4; // x20
  __int64 result; // x0
  int v6; // w8
  int v7; // w22
  int v8; // w8
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x10
  __int64 v12; // x11
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x12
  __int64 v15; // x13
  bool v16; // cc
  int v17; // w16
  int v18; // w14
  __int64 v19; // x15
  __int64 v20; // x8
  unsigned int v21; // w9
  int v22; // w10
  __int64 v23; // x8
  __int64 v24; // x10
  unsigned __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x11
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E3F6BB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F6BB = 1;
  }
  *(_QWORD *)(a1 + 16) = 0;
  v4 = (__int64 *)(a1 + 16);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 16, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 == 0 )
    goto LABEL_42;
  v6 = *(_DWORD *)(a2 + 24);
  v7 = v6 & 3;
  if ( (v6 & 3) != 0 )
    v8 = (v6 >> 2) + 1;
  else
    v8 = v6 >> 2;
  *(_DWORD *)(a1 + 24) = v8;
  if ( v8 >= 71 )
    goto LABEL_43;
  v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 70);
  *v4 = v9;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v9);
  v10 = *(_QWORD *)(a2 + 24);
  v11 = (unsigned int)(v10 - 1);
  if ( (int)v11 >= 3 )
  {
    v12 = *v4;
    v13 = 0;
    v14 = (unsigned int)*(_QWORD *)(a2 + 24);
    v15 = *v4 + 32;
    while ( v11 - 3 < v14 && v11 - 2 < v14 && v11 - 1 < v14 && v11 < v14 )
    {
      if ( v12 == 0 )
        goto LABEL_42;
      if ( v13 >= *(unsigned int *)(v12 + 24) )
        break;
      v16 = v11 <= 6;
      v17 = *(unsigned __int8 *)(a2 + v11 + 31);
      v18 = (*(unsigned __int8 *)(a2 + v11 + 29) << 24) | (*(unsigned __int8 *)(a2 + v11 + 30) << 16);
      v19 = a2 + v11;
      v11 -= 4;
      *(_DWORD *)(v15 + 4 * v13++) = v18 | (v17 << 8) | *(unsigned __int8 *)(v19 + 32);
      if ( v16 )
        goto LABEL_18;
    }
    goto LABEL_41;
  }
LABEL_18:
  switch ( v7 )
  {
    case 3:
      if ( (unsigned int)v10 > 2 )
      {
        v20 = *(_QWORD *)(a1 + 16);
        if ( v20 == 0 )
          goto LABEL_42;
        v21 = *(_DWORD *)(a1 + 24) - 1;
        if ( v21 < *(_DWORD *)(v20 + 24) )
        {
          v22 = (*(unsigned __int8 *)(a2 + 32) << 16)
              | (*(unsigned __int8 *)(a2 + 33) << 8)
              | *(unsigned __int8 *)(a2 + 34);
          goto LABEL_33;
        }
      }
      goto LABEL_41;
    case 2:
      if ( (unsigned int)v10 >= 2 )
      {
        v20 = *(_QWORD *)(a1 + 16);
        if ( v20 == 0 )
          goto LABEL_42;
        v21 = *(_DWORD *)(a1 + 24) - 1;
        if ( v21 < *(_DWORD *)(v20 + 24) )
        {
          v22 = *(unsigned __int8 *)(a2 + 33) | (*(unsigned __int8 *)(a2 + 32) << 8);
          goto LABEL_33;
        }
      }
LABEL_41:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      goto LABEL_42;
    case 1:
      if ( (_DWORD)v10 == 0 )
        goto LABEL_41;
      v20 = *(_QWORD *)(a1 + 16);
      if ( v20 == 0 )
        goto LABEL_42;
      v21 = *(_DWORD *)(a1 + 24) - 1;
      if ( v21 >= *(_DWORD *)(v20 + 24) )
        goto LABEL_41;
      v22 = *(unsigned __int8 *)(a2 + 32);
LABEL_33:
      *(_DWORD *)(v20 + 4LL * (int)v21 + 32) = v22;
      break;
    default:
      break;
  }
  v23 = *(unsigned int *)(a1 + 24);
  if ( (int)v23 >= 2 )
  {
    v24 = *v4;
    if ( *v4 != 0 )
    {
      v25 = *(unsigned int *)(v24 + 24);
      v26 = v24 + 28;
      while ( 1 )
      {
        v27 = v23 - 1;
        if ( v23 - 1 >= v25 )
          break;
        if ( *(_DWORD *)(v26 + 4 * v23) == 0 )
        {
          *(_DWORD *)(a1 + 24) = --v23;
          if ( (unsigned __int64)(v27 + 1) >= 3 )
            continue;
        }
        return result;
      }
      goto LABEL_41;
    }
LABEL_42:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_43:
    v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
    v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Byte_overflow_in_constructor_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v29, v30, 0);
    v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger__ctor__);
    v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v29, v31);
    return Photon_SocketServer_Numeric_BigInteger___ctor_5(v32);
  }
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public void .ctor(byte[] inData, int inLen)
// RVA 0x5642318-0x56425E0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger___ctor_5(__int64 a1, __int64 a2, int a3)
{
  __int64 *v6; // x20
  __int64 result; // x0
  int v8; // w8
  int v9; // w23
  __int64 v10; // x0
  __int64 v11; // x9
  __int64 v12; // x10
  unsigned __int64 v13; // x11
  unsigned __int64 v14; // x8
  __int64 v15; // x12
  bool v16; // cc
  int v17; // w15
  int v18; // w13
  __int64 v19; // x14
  __int64 v20; // x8
  unsigned int v21; // w9
  int v22; // w10
  __int64 v23; // x8
  __int64 v24; // x10
  unsigned __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x11
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E3F6BC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F6BC = 1;
  }
  *(_QWORD *)(a1 + 16) = 0;
  v6 = (__int64 *)(a1 + 16);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 16, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v8 = a3 >> 2;
  v9 = a3 & 3;
  if ( (a3 & 3) != 0 )
    ++v8;
  *(_DWORD *)(a1 + 24) = v8;
  if ( v8 > 70 )
    goto LABEL_46;
  if ( a2 == 0 )
    goto LABEL_45;
  if ( *(_DWORD *)(a2 + 24) < a3 )
  {
LABEL_46:
    v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
    v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Byte_overflow_in_constructor_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v29, v30, 0);
    v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger__ctor___3);
    v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v29, v31);
    return Photon_SocketServer_Numeric_BigInteger___ctor_6(v32);
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 70);
  *v6 = v10;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v10);
  v11 = (unsigned int)(a3 - 1);
  if ( (int)v11 >= 3 )
  {
    v12 = *v6;
    v13 = *(unsigned int *)(a2 + 24);
    v14 = 0;
    v15 = *v6 + 32;
    while ( v11 - 3 < v13 && v11 - 2 < v13 && v11 - 1 < v13 && v11 < v13 )
    {
      if ( v12 == 0 )
        goto LABEL_45;
      if ( v14 >= *(unsigned int *)(v12 + 24) )
        break;
      v16 = v11 <= 6;
      v17 = *(unsigned __int8 *)(a2 + v11 + 31);
      v18 = (*(unsigned __int8 *)(a2 + v11 + 29) << 24) | (*(unsigned __int8 *)(a2 + v11 + 30) << 16);
      v19 = a2 + v11;
      v11 -= 4;
      *(_DWORD *)(v15 + 4 * v14++) = v18 | (v17 << 8) | *(unsigned __int8 *)(v19 + 32);
      if ( v16 )
        goto LABEL_18;
    }
    goto LABEL_44;
  }
LABEL_18:
  switch ( v9 )
  {
    case 3:
      if ( *(_DWORD *)(a2 + 24) > 2u )
      {
        v20 = *(_QWORD *)(a1 + 16);
        if ( v20 == 0 )
          goto LABEL_45;
        v21 = *(_DWORD *)(a1 + 24) - 1;
        if ( v21 < *(_DWORD *)(v20 + 24) )
        {
          v22 = (*(unsigned __int8 *)(a2 + 32) << 16)
              | (*(unsigned __int8 *)(a2 + 33) << 8)
              | *(unsigned __int8 *)(a2 + 34);
          goto LABEL_33;
        }
      }
      goto LABEL_44;
    case 2:
      if ( *(_DWORD *)(a2 + 24) >= 2u )
      {
        v20 = *(_QWORD *)(a1 + 16);
        if ( v20 == 0 )
          goto LABEL_45;
        v21 = *(_DWORD *)(a1 + 24) - 1;
        if ( v21 < *(_DWORD *)(v20 + 24) )
        {
          v22 = *(unsigned __int8 *)(a2 + 33) | (*(unsigned __int8 *)(a2 + 32) << 8);
          goto LABEL_33;
        }
      }
LABEL_44:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      goto LABEL_45;
    case 1:
      if ( *(_DWORD *)(a2 + 24) == 0 )
        goto LABEL_44;
      v20 = *(_QWORD *)(a1 + 16);
      if ( v20 == 0 )
        goto LABEL_45;
      v21 = *(_DWORD *)(a1 + 24) - 1;
      if ( v21 >= *(_DWORD *)(v20 + 24) )
        goto LABEL_44;
      v22 = *(unsigned __int8 *)(a2 + 32);
LABEL_33:
      *(_DWORD *)(v20 + 4LL * (int)v21 + 32) = v22;
      break;
    default:
      break;
  }
  v23 = *(unsigned int *)(a1 + 24);
  if ( (_DWORD)v23 != 0 )
  {
    if ( (int)v23 >= 2 )
    {
      v24 = *v6;
      if ( *v6 != 0 )
      {
        v25 = *(unsigned int *)(v24 + 24);
        v26 = v24 + 28;
        while ( 1 )
        {
          v27 = v23 - 1;
          if ( v23 - 1 >= v25 )
            break;
          if ( *(_DWORD *)(v26 + 4 * v23) == 0 )
          {
            *(_DWORD *)(a1 + 24) = --v23;
            if ( (unsigned __int64)(v27 + 1) >= 3 )
              continue;
          }
          return result;
        }
        goto LABEL_44;
      }
LABEL_45:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
      goto LABEL_46;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 24) = 1;
  }
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public void .ctor(uint[] inData)
// RVA 0x56425E0-0x5642760
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger___ctor_6(__int64 a1, __int64 a2)
{
  __int64 *v4; // x20
  __int64 result; // x0
  int v6; // w8
  __int64 v7; // x0
  unsigned __int64 v8; // x8
  __int64 v9; // x10
  unsigned __int64 v10; // x11
  unsigned int v11; // w9
  __int64 v12; // x13
  int v13; // w14
  __int64 v14; // x15
  bool v15; // cc
  __int64 v16; // x8
  __int64 v17; // x10
  unsigned __int64 v18; // x9
  __int64 v19; // x10
  __int64 v20; // x11
  __int64 v21; // x0
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3F6BD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F6BD = 1;
  }
  *(_QWORD *)(a1 + 16) = 0;
  v4 = (__int64 *)(a1 + 16);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 16, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 == 0 )
  {
LABEL_20:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
    goto LABEL_21;
  }
  v6 = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 24) = v6;
  if ( v6 >= 71 )
  {
LABEL_21:
    v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
    v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Byte_overflow_in_constructor_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v22, v23, 0);
    v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger__ctor___0);
    v25 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v22, v24);
    return Photon_SocketServer_Numeric_BigInteger__op_Implicit(v25);
  }
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 70);
  *(_QWORD *)(a1 + 16) = v7;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v7);
  v8 = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  if ( (v8 & 0x80000000) == 0LL )
  {
    v9 = *v4;
    v10 = *(unsigned int *)(a2 + 24);
    v11 = 0;
    v12 = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
    do
    {
      if ( v10 <= v8 )
        goto LABEL_19;
      if ( v9 == 0 )
        goto LABEL_20;
      if ( v11 >= *(_DWORD *)(v9 + 24) )
        goto LABEL_19;
      v13 = *(_DWORD *)(a2 + 32 + 4 * v12);
      v14 = v9 + 4LL * (int)v11;
      v15 = v12-- <= 0;
      ++v11;
      *(_DWORD *)(v14 + 32) = v13;
    }
    while ( !v15 );
    v16 = *(unsigned int *)(a1 + 24);
    if ( (int)v16 < 2 )
      return result;
    v17 = *v4;
    if ( *v4 != 0 )
    {
      v18 = *(unsigned int *)(v17 + 24);
      v19 = v17 + 28;
      while ( 1 )
      {
        v20 = v16 - 1;
        if ( v16 - 1 >= v18 )
          break;
        if ( *(_DWORD *)(v19 + 4 * v16) == 0 )
        {
          *(_DWORD *)(a1 + 24) = --v16;
          if ( (unsigned __int64)(v20 + 1) >= 3 )
            continue;
        }
        return result;
      }
LABEL_19:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Implicit(long value)
// RVA 0x5642760-0x56427B8
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Implicit(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F6BE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6BE = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_0(v2, a1);
  return v2;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Implicit(ulong value)
// RVA 0x56427B8-0x5642810
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Implicit_0(unsigned __int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F6BF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6BF = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_1(v2, a1);
  return v2;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Implicit(uint value)
// RVA 0x5642810-0x5642868
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Implicit_2(unsigned int a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F6C1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6C1 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_1(v2, a1);
  return v2;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Increment(BigInteger bi1)
// RVA 0x5642868-0x56429DC
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Increment(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned int v6; // w11
  _DWORD *v7; // x12
  bool v8; // zf
  unsigned int v9; // w13
  __int64 v11; // x11
  __int64 v12; // x13
  __int64 v13; // x10
  int v14; // w10
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E3F6C3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6C3 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v3 = Photon_SocketServer_Numeric_BigInteger___ctor_2(v2, a1);
  if ( v2 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 16);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 24);
      v6 = 0;
      v7 = (_DWORD *)(v4 + 32);
      do
      {
        if ( (_DWORD)v5 == v6 )
          goto LABEL_25;
        v8 = *v7 == -1;
        v9 = v6 + 1;
        ++*v7++;
        if ( !v8 )
          break;
      }
      while ( v6++ < 0x45 );
      v11 = *(unsigned int *)(v2 + 24);
      if ( (int)(v9 - 1) >= (int)v11 )
      {
        *(_DWORD *)(v2 + 24) = v9;
      }
      else if ( (int)v11 >= 2 )
      {
        while ( 1 )
        {
          v12 = v11 - 1;
          if ( v11 - 1 >= (unsigned __int64)(unsigned int)v5 )
            goto LABEL_25;
          if ( *(_DWORD *)(v4 + 28 + 4 * v11) == 0 )
          {
            *(_DWORD *)(v2 + 24) = --v11;
            if ( (unsigned __int64)(v12 + 1) >= 3 )
              continue;
          }
          break;
        }
      }
      if ( a1 != 0 )
      {
        v13 = *(_QWORD *)(a1 + 16);
        if ( v13 != 0 )
        {
          if ( *(_DWORD *)(v13 + 24) > 0x45u )
          {
            v14 = *(_DWORD *)(v13 + 308);
            if ( v14 < 0 )
              return v2;
            if ( (unsigned int)v5 > 0x45 )
            {
              if ( (*(_DWORD *)(v4 + 308) ^ v14) < 0 )
                goto LABEL_27;
              return v2;
            }
          }
LABEL_25:
          v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
        }
      }
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v3);
LABEL_27:
  v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
  v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Overflow_in____);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v17, v18, 0);
  v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_op_Increment__);
  v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v17, v19);
  return Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v20);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Subtraction(BigInteger bi1, BigInteger bi2)
// RVA 0x56429DC-0x5642C00
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Subtraction(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  int v6; // w8
  __int64 v7; // x10
  __int64 v8; // x9
  unsigned __int64 v9; // x8
  __int64 v10; // x11
  __int64 v11; // x10
  __int64 v12; // x12
  __int64 v13; // x13
  __int64 v14; // x12
  __int64 v15; // x11
  __int64 v16; // x14
  __int64 v17; // x13
  int v18; // w12
  __int64 v19; // x10
  __int64 v20; // x8
  unsigned int v21; // w9
  __int64 v22; // x10
  __int64 v23; // x8
  unsigned __int64 v24; // x9
  __int64 v25; // x10
  unsigned __int64 v26; // x11
  int v27; // w12
  __int64 v28; // x8
  __int64 v29; // x9
  int v30; // w8
  __int64 v31; // x9
  __int64 v33; // x0
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E3F6C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6C4 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v5 = Photon_SocketServer_Numeric_BigInteger___ctor(v4);
  if ( a1 == 0 || a2 == 0 || v4 == 0 )
    goto LABEL_41;
  v6 = *(_DWORD *)(a1 + 24);
  if ( v6 <= *(_DWORD *)(a2 + 24) )
    v6 = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v4 + 24) = v6;
  if ( v6 >= 1 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 != 0 )
    {
      v8 = *(unsigned int *)(v7 + 24);
      v9 = 0;
      v10 = 0;
      v11 = v7 + 32;
      while ( v8 != v9 )
      {
        v12 = *(_QWORD *)(a2 + 16);
        if ( v12 == 0 )
          goto LABEL_41;
        if ( v9 >= *(unsigned int *)(v12 + 24) )
          break;
        v13 = *(_QWORD *)(v4 + 16);
        if ( v13 == 0 )
          goto LABEL_41;
        if ( v9 >= *(unsigned int *)(v13 + 24) )
          break;
        v14 = *(unsigned int *)(v12 + 4 * v9 + 32);
        v15 = v10 + *(unsigned int *)(v11 + 4 * v9);
        v16 = v13 + 4 * v9++;
        v17 = v15 - v14;
        *(_DWORD *)(v16 + 32) = v15 - v14;
        v10 = (v15 - v14) >> 63;
        v18 = *(_DWORD *)(v4 + 24);
        if ( (__int64)v9 >= v18 )
        {
          if ( v17 < 0 )
          {
            if ( v18 <= 69 )
            {
              v19 = *(_QWORD *)(v4 + 16);
              if ( v19 == 0 )
                goto LABEL_41;
              v20 = v18;
              v21 = *(_DWORD *)(v19 + 24);
              v22 = v19 + 32;
              while ( (unsigned int)v20 < v21 )
              {
                *(_DWORD *)(v22 + 4 * v20++) = -1;
                if ( (_DWORD)v20 == 70 )
                  goto LABEL_25;
              }
              goto LABEL_40;
            }
LABEL_25:
            v18 = 70;
            *(_DWORD *)(v4 + 24) = 70;
          }
          else if ( v18 < 2 )
          {
            goto LABEL_31;
          }
          v23 = *(_QWORD *)(v4 + 16);
          if ( v23 == 0 )
            goto LABEL_41;
          v24 = *(unsigned int *)(v23 + 24);
          v25 = (unsigned int)v18 + 7LL;
          while ( v25 - 8 < v24 )
          {
            if ( *(_DWORD *)(v23 + 4 * v25) == 0 )
            {
              v26 = v25 - 7;
              v27 = v25-- - 8;
              *(_DWORD *)(v4 + 24) = v27;
              if ( v26 >= 3 )
                continue;
            }
            goto LABEL_31;
          }
          goto LABEL_40;
        }
      }
      goto LABEL_40;
    }
LABEL_41:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v5);
    goto LABEL_42;
  }
LABEL_31:
  v28 = *(_QWORD *)(a1 + 16);
  if ( v28 == 0 )
    goto LABEL_41;
  if ( *(_DWORD *)(v28 + 24) <= 0x45u )
    goto LABEL_40;
  v29 = *(_QWORD *)(a2 + 16);
  if ( v29 == 0 )
    goto LABEL_41;
  if ( *(_DWORD *)(v29 + 24) <= 0x45u )
    goto LABEL_40;
  v30 = *(_DWORD *)(v28 + 308);
  if ( ((*(_DWORD *)(v29 + 308) ^ v30) & 0x80000000) == 0 )
    return v4;
  v31 = *(_QWORD *)(v4 + 16);
  if ( v31 == 0 )
    goto LABEL_41;
  if ( *(_DWORD *)(v31 + 24) <= 0x45u )
  {
LABEL_40:
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
    goto LABEL_41;
  }
  if ( ((*(_DWORD *)(v31 + 308) ^ v30) & 0x80000000) == 0 )
    return v4;
LABEL_42:
  v33 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v33);
  ((void (__fastcall *)(__int64, _QWORD))System_ArithmeticException___ctor)(v34, 0);
  v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_op_Subtraction__);
  v36 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v34, v35);
  return Photon_SocketServer_Numeric_BigInteger__op_Decrement(v36);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Decrement(BigInteger bi1)
// RVA 0x5642C00-0x5642D74
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Decrement(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned int v6; // w11
  _DWORD *v7; // x12
  int v8; // w14
  int v9; // w13
  int v11; // w11
  __int64 v12; // x12
  __int64 v13; // x13
  __int64 v14; // x10
  int v15; // w10
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3F6C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6C5 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v3 = Photon_SocketServer_Numeric_BigInteger___ctor_2(v2, a1);
  if ( v2 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 16);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 24);
      v6 = 0;
      v7 = (_DWORD *)(v4 + 32);
      do
      {
        if ( (_DWORD)v5 == v6 )
          goto LABEL_24;
        v8 = (*v7++)--;
        v9 = v6 + 1;
        if ( v8 != 0 )
          break;
      }
      while ( v6++ < 0x45 );
      v11 = *(_DWORD *)(v2 + 24);
      if ( v9 - 1 >= v11 )
      {
        v11 = v9;
        *(_DWORD *)(v2 + 24) = v9;
      }
      if ( v11 >= 2 )
      {
        v12 = (unsigned int)v11;
        while ( 1 )
        {
          v13 = v12 - 1;
          if ( v12 - 1 >= (unsigned __int64)(unsigned int)v5 )
            goto LABEL_24;
          if ( *(_DWORD *)(v4 + 28 + 4 * v12) == 0 )
          {
            *(_DWORD *)(v2 + 24) = --v12;
            if ( (unsigned __int64)(v13 + 1) >= 3 )
              continue;
          }
          break;
        }
      }
      if ( a1 != 0 )
      {
        v14 = *(_QWORD *)(a1 + 16);
        if ( v14 != 0 )
        {
          if ( *(_DWORD *)(v14 + 24) > 0x45u )
          {
            v15 = *(_DWORD *)(v14 + 308);
            if ( (v15 & 0x80000000) == 0 )
              return v2;
            if ( (unsigned int)v5 > 0x45 )
            {
              if ( (*(_DWORD *)(v4 + 308) ^ v15) < 0 )
                goto LABEL_26;
              return v2;
            }
          }
LABEL_24:
          v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
        }
      }
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v3);
LABEL_26:
  v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v17);
  v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Underflow_in____);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v18, v19, 0);
  v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_op_Decrement__);
  v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v18, v20);
  return Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v21);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_UnaryNegation(BigInteger bi1)
// RVA 0x5642D74-0x5642F28
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(__int64 a1)
{
  __int64 v2; // x9
  __int64 v3; // x19
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x10
  unsigned __int64 v7; // x12
  unsigned __int64 v8; // x11
  __int64 v9; // x12
  __int64 v10; // x13
  int v11; // w14
  __int64 v13; // x9
  unsigned __int64 v14; // x10
  int v15; // w11
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3F6CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6CA = 1;
  }
  if ( a1 == 0 )
    goto LABEL_30;
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 == 0 )
      goto LABEL_30;
    if ( *(_DWORD *)(v2 + 24) == 0 )
      goto LABEL_29;
    if ( *(_DWORD *)(v2 + 32) == 0 )
    {
      v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
      Photon_SocketServer_Numeric_BigInteger___ctor(v3);
      return v3;
    }
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_2(v3, a1);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v3 + 16);
      v6 = *(_QWORD *)(v4 + 24);
      v7 = 0;
      while ( (unsigned int)v6 != v7 )
      {
        if ( v5 == 0 )
          goto LABEL_30;
        v8 = *(unsigned int *)(v5 + 24);
        if ( v7 >= v8 )
          break;
        *(_DWORD *)(v5 + 32 + 4 * v7) = ~*(_DWORD *)(v4 + 32 + 4 * v7);
        if ( ++v7 == 70 )
        {
          v9 = 0;
          v10 = v5 + 32;
          while ( (_DWORD)v8 != (_DWORD)v9 )
          {
            v11 = *(_DWORD *)(v10 + 4 * v9);
            *(_DWORD *)(v10 + 4 * v9) = v11 + 1;
            if ( v11 == -1 && (unsigned int)v9++ < 0x45 )
              continue;
            if ( (unsigned int)v6 <= 0x45 || (unsigned int)v8 <= 0x45 )
              goto LABEL_29;
            if ( ((*(_DWORD *)(v5 + 308) ^ *(_DWORD *)(v4 + 308)) & 0x80000000) == 0 )
              goto LABEL_31;
            *(_DWORD *)(v3 + 24) = 70;
            v13 = 77;
            do
            {
              if ( *(_DWORD *)(v5 + 4 * v13) != 0 )
                break;
              v14 = v13 - 7;
              v15 = v13-- - 8;
              *(_DWORD *)(v3 + 24) = v15;
            }
            while ( v14 >= 3 );
            return v3;
          }
          break;
        }
      }
LABEL_29:
      ((void (*)(void))unk_2D83BE8)();
    }
  }
LABEL_30:
  ((void (*)(void))unk_2D83BE0)();
LABEL_31:
  v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v17);
  v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Overflow_in_negation__);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v18, v19, 0);
  v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_op_UnaryNegation__);
  v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v18, v20);
  return Photon_SocketServer_Numeric_BigInteger__op_LeftShift(v21);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_LeftShift(BigInteger bi1, int shiftVal)
// RVA 0x5642F28-0x5642FBC
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_LeftShift(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 v6; // x0

  if ( (unk_6E3F6C7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6C7 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v3 = Photon_SocketServer_Numeric_BigInteger___ctor_2(v2, a1);
  if ( v2 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(_DWORD *)(v2 + 24) = Photon_SocketServer_Numeric_BigInteger__shiftLeft(v4);
    return v2;
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return Photon_SocketServer_Numeric_BigInteger__shiftLeft(v6);
  }
}


// ===== Photon.SocketServer.Numeric.BigInteger :: private static int shiftLeft(uint[] buffer, int shiftVal)
// RVA 0x5642FBC-0x56430A4
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__shiftLeft(__int64 a1, int a2)
{
  __int64 v2; // x9
  unsigned int v3; // w8
  int v4; // w10
  int v6; // w12
  unsigned __int64 v7; // x13
  __int64 v8; // x15
  _DWORD *v9; // x16
  __int64 v10; // x17
  unsigned __int64 v11; // x2
  int v12; // w3
  __int64 v13; // x15
  __int64 v15; // x0

  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    v3 = v2;
    if ( (int)v2 <= 1 )
    {
LABEL_10:
      if ( a2 < 1 )
        return v3;
      v6 = 32;
      while ( 1 )
      {
        if ( a2 < v6 )
          v6 = a2;
        if ( (int)v3 >= 1 )
          break;
LABEL_22:
        a2 -= v6;
        if ( a2 <= 0 )
          return v3;
      }
      LODWORD(v7) = 0;
      v8 = v3;
      v9 = (_DWORD *)(a1 + 32);
      v10 = (unsigned int)v2;
      while ( v10 != 0 )
      {
        --v8;
        --v10;
        v11 = (unsigned __int64)(unsigned int)*v9 << (v6 & 0x3F);
        v12 = v11 | v7;
        v7 = HIDWORD(v11);
        *v9++ = v12;
        if ( v8 == 0 )
        {
          if ( v7 != 0 && (int)(v3 + 1) <= (int)v2 )
          {
            if ( v3 >= (unsigned int)v2 )
              break;
            v13 = a1 + 4LL * v3++;
            *(_DWORD *)(v13 + 32) = HIDWORD(v11);
          }
          goto LABEL_22;
        }
      }
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 24);
      while ( 1 )
      {
        v3 = v4 - 1;
        if ( v4 - 1 >= (unsigned int)v2 )
          break;
        if ( *(_DWORD *)(a1 + 4LL * v3 + 32) != 0 )
        {
          v3 = v4;
          goto LABEL_10;
        }
        if ( v4-- < 3 )
          goto LABEL_10;
      }
    }
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_SocketServer_Numeric_BigInteger__op_RightShift(v15);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_RightShift(BigInteger bi1, int shiftVal)
// RVA 0x56430A4-0x56431EC
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_RightShift(__int64 a1, unsigned int a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x22
  __int64 v7; // x8
  __int64 v8; // x8
  unsigned int v9; // w9
  int v10; // w10
  __int64 v11; // x12
  unsigned int v12; // w9
  unsigned int v13; // w11
  int v14; // w12
  int v15; // w13
  int v16; // w14
  int v17; // w14
  __int64 v19; // x0
  __int64 v20; // x1

  if ( (unk_6E3F6C8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6C8 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v5 = Photon_SocketServer_Numeric_BigInteger___ctor_2(v4, a1);
  if ( v4 == 0 )
    goto LABEL_24;
  v6 = *(_QWORD *)(v4 + 16);
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = Photon_SocketServer_Numeric_BigInteger__shiftRight(v6, a2);
  *(_DWORD *)(v4 + 24) = v5;
  if ( a1 == 0 )
    goto LABEL_24;
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 == 0 )
    goto LABEL_24;
  if ( *(_DWORD *)(v7 + 24) <= 0x45u )
    goto LABEL_23;
  if ( (*(_DWORD *)(v7 + 308) & 0x80000000) == 0 )
    return v4;
  v8 = *(_QWORD *)(v4 + 16);
  if ( (int)v5 > 69 )
  {
    if ( v8 == 0 )
      goto LABEL_24;
LABEL_17:
    v12 = *(_DWORD *)(v8 + 24);
    v13 = 0x80000000;
    v14 = 32;
    while ( 1 )
    {
      v15 = *(_DWORD *)(v4 + 24) - 1;
      if ( v15 >= v12 )
        break;
      v16 = *(_DWORD *)(v8 + 4LL * v15 + 32);
      if ( (v16 & v13) == 0 )
      {
        v17 = v16 | v13;
        v13 >>= 1;
        --v14;
        *(_DWORD *)(v8 + 32 + 4LL * v15) = v17;
        if ( v14 != 0 )
          continue;
      }
      *(_DWORD *)(v4 + 24) = 70;
      return v4;
    }
    goto LABEL_23;
  }
  if ( v8 != 0 )
  {
    v9 = *(_DWORD *)(v8 + 24);
    v10 = 69;
    while ( v10 < v9 )
    {
      v11 = v8 + 4LL * v10--;
      *(_DWORD *)(v11 + 32) = -1;
      if ( v10 < *(_DWORD *)(v4 + 24) )
        goto LABEL_17;
    }
LABEL_23:
    v5 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_24:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_SocketServer_Numeric_BigInteger__shiftRight(v19, v20);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: private static int shiftRight(uint[] buffer, int shiftVal)
// RVA 0x56431EC-0x5643308
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__shiftRight(__int64 a1, int a2)
{
  int v2; // w9
  bool v3; // w10
  unsigned int v4; // w11
  unsigned int v5; // w8
  int v6; // w12
  bool v7; // cc
  unsigned int v8; // w13
  char v9; // w12
  int v10; // w16
  __int64 v11; // x2
  _DWORD *v12; // x4
  int v13; // w5
  unsigned __int64 v14; // x6
  int v15; // w7
  __int64 v17; // x0

  if ( a1 != 0 )
  {
    v2 = *(_DWORD *)(a1 + 24);
    v3 = v2 < 2;
    if ( v2 < 2 )
    {
      v4 = v2 - 1;
      v5 = *(_DWORD *)(a1 + 24);
LABEL_14:
      if ( a2 < 1 )
      {
LABEL_23:
        if ( v3 )
          return v5;
        while ( v5 - 1 < v2 )
        {
          if ( *(_DWORD *)(a1 + 4LL * (v5 - 1) + 32) != 0 )
            return v5;
          v7 = (int)v5-- < 3;
          if ( v7 )
            return 1;
        }
      }
      else
      {
        v8 = v5 - 1;
        v9 = 0;
        v10 = 32;
        while ( 1 )
        {
          if ( a2 < v10 )
          {
            v9 = 32 - a2;
            v10 = a2;
          }
          if ( (v8 & 0x80000000) == 0 )
            break;
LABEL_22:
          a2 -= v10;
          if ( a2 <= 0 )
            goto LABEL_23;
        }
        LODWORD(v11) = 0;
        v12 = (_DWORD *)(a1 + 4LL * v8 + 32);
        v13 = v5;
        while ( v4 < v2 )
        {
          v14 = (unsigned int)*v12;
          --v13;
          v15 = (v14 >> (v10 & 0x3F)) | v11;
          v11 = v14 << (v9 & 0x3F);
          *v12-- = v15;
          if ( v13 <= 0 )
            goto LABEL_22;
        }
      }
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 24);
      while ( 1 )
      {
        v5 = v6 - 1;
        if ( v6 - 1 >= (unsigned int)v2 )
          break;
        if ( *(_DWORD *)(a1 + 4LL * v5 + 32) != 0 )
        {
          v4 = v6 - 1;
          v5 = v6;
          goto LABEL_14;
        }
        v7 = v6-- < 3;
        v3 = v7;
        if ( v7 )
        {
          v4 = v5 - 1;
          goto LABEL_14;
        }
      }
    }
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_SocketServer_Numeric_BigInteger__op_OnesComplement(v17);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_OnesComplement(BigInteger bi1)
// RVA 0x5643308-0x56433EC
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_OnesComplement(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x11
  unsigned __int64 v7; // x10
  __int64 v8; // x13
  unsigned __int64 v9; // x9
  __int64 v10; // x10
  unsigned __int64 v11; // x11
  int v12; // w12
  __int64 v14; // x0

  if ( (unk_6E3F6C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6C9 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v3 = Photon_SocketServer_Numeric_BigInteger___ctor_2(v2, a1);
  if ( v2 != 0 && a1 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v2 + 16);
      v6 = *(unsigned int *)(v4 + 24);
      v7 = 0;
      v8 = v4 + 32;
      while ( v6 != v7 )
      {
        if ( v5 == 0 )
          goto LABEL_17;
        v9 = *(unsigned int *)(v5 + 24);
        if ( v7 >= v9 )
          break;
        *(_DWORD *)(v5 + 32 + 4 * v7) = ~*(_DWORD *)(v8 + 4 * v7);
        if ( ++v7 == 70 )
        {
          *(_DWORD *)(v2 + 24) = 70;
          v10 = 77;
          while ( v9 > 0x45 )
          {
            if ( *(_DWORD *)(v5 + 4 * v10) == 0 )
            {
              v11 = v10 - 7;
              v12 = v10-- - 8;
              *(_DWORD *)(v2 + 24) = v12;
              if ( v11 >= 3 )
                continue;
            }
            return v2;
          }
          break;
        }
      }
      v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
    }
  }
LABEL_17:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Photon_SocketServer_Numeric_BigInteger__op_Equality(v14);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static bool op_Equality(BigInteger bi1, BigInteger bi2)
// RVA 0x56433EC-0x5643404
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Equality(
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
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
             a1,
             a2,
             *(_QWORD *)(*(_QWORD *)a1 + 320LL));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_SocketServer_Numeric_BigInteger__op_Inequality(v11);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static bool op_Inequality(BigInteger bi1, BigInteger bi2)
// RVA 0x5643404-0x564342C
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Inequality(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  if ( a1 != 0 )
    return ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)a1 + 320LL))
          & 1) == 0;
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_SocketServer_Numeric_BigInteger__Equals(v3);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public override bool Equals(object o)
// RVA 0x564342C-0x564352C
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__Equals(__int64 a1, __int64 a2)
{
  __int64 v4; // x9
  int v5; // w8
  bool v6; // vf
  int v7; // w8
  __int64 v8; // x11
  __int64 v9; // x10
  __int64 v10; // x9
  __int64 v11; // x11
  __int64 v12; // x12
  int v13; // w13
  int v14; // w12
  __int64 result; // x0
  __int64 v17; // x0

  if ( (unk_6E3F6CB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6CB = 1;
  }
  if ( a2 == 0 )
  {
LABEL_21:
    ((void (*)(void))unk_2D83BE0)();
LABEL_22:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a2);
    return Photon_SocketServer_Numeric_BigInteger__GetHashCode(v17);
  }
  v4 = *(unsigned __int8 *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 304LL);
  if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) < (unsigned int)v4
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v4 - 8) != M_Photon_SocketServer_Numeric_BigInteger_TypeInfo )
  {
    goto LABEL_22;
  }
  v5 = *(_DWORD *)(a1 + 24);
  if ( v5 != *(_DWORD *)(a2 + 24) )
    return 0;
  v6 = __OFSUB__(v5, 1);
  v7 = v5 - 1;
  if ( v7 < 0 == v6 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 != 0 )
    {
      v9 = *(_QWORD *)(v8 + 24);
      v10 = 0;
      v11 = v8 + 32;
      while ( (_DWORD)v9 != (_DWORD)v10 )
      {
        v12 = *(_QWORD *)(a2 + 16);
        if ( v12 == 0 )
          goto LABEL_21;
        if ( (unsigned int)v10 >= *(_DWORD *)(v12 + 24) )
          break;
        v13 = *(_DWORD *)(v11 + 4 * v10);
        v14 = *(_DWORD *)(v12 + 4 * v10 + 32);
        result = v13 == v14;
        if ( v13 == v14 && v7 != (_DWORD)v10++ )
          continue;
        return result;
      }
      ((void (*)(void))unk_2D83BE8)();
    }
    goto LABEL_21;
  }
  return 1;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public override int GetHashCode()
// RVA 0x564352C-0x5643554
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__GetHashCode(__int64 a1)
{
  __int64 v1; // x0
  __int64 v3; // x0

  v1 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 360LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 368LL));
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 344LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 352LL));
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(v3);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static bool op_GreaterThan(BigInteger bi1, BigInteger bi2)
// RVA 0x5643554-0x5643628
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned int v3; // w9
  __int64 v4; // x10
  __int64 v5; // x11
  __int64 v7; // x12
  int v8; // w13
  __int64 v9; // x13
  __int64 v10; // x14
  unsigned int v11; // w15
  unsigned int v12; // w14
  __int64 v13; // x0

  if ( a1 == 0 )
    goto LABEL_25;
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_25;
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 > 0x45 )
  {
    if ( (*(_DWORD *)(v2 + 308) & 0x80000000) != 0 )
    {
      if ( a2 == 0 )
        goto LABEL_25;
      v4 = *(_QWORD *)(a2 + 16);
      if ( v4 == 0 )
        goto LABEL_25;
      v5 = *(_QWORD *)(v4 + 24);
      if ( (unsigned int)v5 > 0x45 )
      {
        if ( (*(_DWORD *)(v4 + 308) & 0x80000000) == 0 )
          return 0;
LABEL_15:
        LODWORD(v7) = *(_DWORD *)(a1 + 24);
        v8 = *(_DWORD *)(a2 + 24);
        if ( (int)v7 <= v8 )
          v7 = (unsigned int)v8;
        else
          v7 = (unsigned int)v7;
        v9 = v7 - 1;
        while ( 1 )
        {
          LODWORD(v7) = v7 - 1;
          if ( (int)v7 < 0 )
            return 0;
          if ( (unsigned int)v7 >= v3 || (unsigned int)v7 >= (unsigned int)v5 )
            break;
          v10 = (unsigned int)v9--;
          v11 = *(_DWORD *)(v2 + 4 * v10 + 32);
          v12 = *(_DWORD *)(v4 + 4 * v10 + 32);
          if ( v11 != v12 )
            return v11 > v12;
        }
      }
    }
    else
    {
      if ( a2 == 0 )
        goto LABEL_25;
      v4 = *(_QWORD *)(a2 + 16);
      if ( v4 == 0 )
        goto LABEL_25;
      v5 = *(_QWORD *)(v4 + 24);
      if ( (unsigned int)v5 > 0x45 )
      {
        if ( (*(_DWORD *)(v4 + 308) & 0x80000000) != 0 )
          return 1;
        goto LABEL_15;
      }
    }
  }
  a1 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_25:
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_SocketServer_Numeric_BigInteger__op_LessThan(v13);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static bool op_LessThan(BigInteger bi1, BigInteger bi2)
// RVA 0x5643628-0x56436FC
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_LessThan(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned int v3; // w9
  __int64 v4; // x10
  __int64 v5; // x11
  __int64 v7; // x12
  int v8; // w13
  __int64 v9; // x13
  __int64 v10; // x14
  unsigned int v11; // w15
  unsigned int v12; // w14
  __int64 v13; // x0

  if ( a1 == 0 )
    goto LABEL_25;
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_25;
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 <= 0x45 )
    goto LABEL_24;
  if ( (*(_DWORD *)(v2 + 308) & 0x80000000) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_25;
    v4 = *(_QWORD *)(a2 + 16);
    if ( v4 == 0 )
      goto LABEL_25;
    v5 = *(_QWORD *)(v4 + 24);
    if ( (unsigned int)v5 > 0x45 )
    {
      if ( (*(_DWORD *)(v4 + 308) & 0x80000000) != 0 )
        return 0;
LABEL_15:
      LODWORD(v7) = *(_DWORD *)(a1 + 24);
      v8 = *(_DWORD *)(a2 + 24);
      if ( (int)v7 <= v8 )
        v7 = (unsigned int)v8;
      else
        v7 = (unsigned int)v7;
      v9 = v7 - 1;
      while ( 1 )
      {
        LODWORD(v7) = v7 - 1;
        if ( (int)v7 < 0 )
          return 0;
        if ( (unsigned int)v7 >= v3 || (unsigned int)v7 >= (unsigned int)v5 )
          break;
        v10 = (unsigned int)v9--;
        v11 = *(_DWORD *)(v2 + 4 * v10 + 32);
        v12 = *(_DWORD *)(v4 + 4 * v10 + 32);
        if ( v11 != v12 )
          return v11 < v12;
      }
    }
LABEL_24:
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_25:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
    return Photon_SocketServer_Numeric_BigInteger__op_GreaterThanOrEqual(v13);
  }
  if ( a2 == 0 )
    goto LABEL_25;
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 == 0 )
    goto LABEL_25;
  v5 = *(_QWORD *)(v4 + 24);
  if ( (unsigned int)v5 <= 0x45 )
    goto LABEL_24;
  if ( (*(_DWORD *)(v4 + 308) & 0x80000000) != 0 )
    goto LABEL_15;
  return 1;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static bool op_GreaterThanOrEqual(BigInteger bi1, BigInteger bi2)
// RVA 0x56436FC-0x56437A4
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_GreaterThanOrEqual(__int64 a1, __int64 a2)
{
  __int64 v5; // x0

  if ( (unk_6E3F6CC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6CC = 1;
  }
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a1 != 0 )
  {
    if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)a1 + 320LL))
        & 1) != 0 )
    {
      return 1;
    }
    else
    {
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(a1, a2);
    }
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_SocketServer_Numeric_BigInteger__op_LessThanOrEqual(v5);
  }
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static bool op_LessThanOrEqual(BigInteger bi1, BigInteger bi2)
// RVA 0x56437A4-0x564384C
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_LessThanOrEqual(__int64 a1, __int64 a2)
{
  __int64 v5; // x0

  if ( (unk_6E3F6CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6CD = 1;
  }
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a1 != 0 )
  {
    if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)a1 + 320LL))
        & 1) != 0 )
    {
      return 1;
    }
    else
    {
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Photon_SocketServer_Numeric_BigInteger__op_LessThan(a1, a2);
    }
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_SocketServer_Numeric_BigInteger__multiByteDivide(v5);
  }
}


// ===== Photon.SocketServer.Numeric.BigInteger :: private static void multiByteDivide(BigInteger bi1, BigInteger bi2, BigInteger outQuotient, BigInteger outRemainder)
// RVA 0x564384C-0x5643E2C
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__multiByteDivide(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // x0
  unsigned int v9; // w19
  __int64 v10; // x28
  __int64 v11; // x8
  int v12; // w9
  __int64 v13; // x20
  int v14; // w8
  int v15; // w1
  unsigned int v16; // w9
  int v17; // w10
  __int64 v18; // x10
  __int64 v19; // x9
  unsigned __int64 v20; // x8
  __int64 v21; // x10
  int v22; // w26
  int v23; // w26
  __int64 v24; // x8
  __int64 v25; // x24
  int v26; // w12
  unsigned int v27; // w11
  __int64 v28; // x29
  __int64 v29; // x25
  unsigned __int64 v30; // x23
  unsigned int v31; // w15
  __int64 v32; // x14
  __int64 v33; // x26
  unsigned __int64 v34; // x16
  __int64 v35; // x22
  unsigned int v36; // w8
  unsigned __int64 v37; // x10
  unsigned int v38; // w11
  __int64 v39; // x27
  unsigned __int64 v40; // x10
  unsigned __int64 v41; // x9
  unsigned int v42; // w10
  __int64 v43; // x11
  __int64 v44; // x28
  __int64 v45; // x0
  __int64 v46; // x29
  unsigned int v47; // w29
  __int64 v48; // x8
  unsigned int v49; // w10
  int v50; // w9
  __int64 v51; // x11
  unsigned int v52; // w12
  int v53; // w13
  __int64 v54; // x15
  unsigned __int64 v55; // x11
  _DWORD *v56; // x8
  __int64 v57; // x10
  unsigned __int64 v58; // x9
  int *v59; // x13
  int v60; // t1
  __int64 v61; // x11
  __int64 v62; // x10
  __int64 v63; // x9
  __int64 v64; // x11
  __int64 v65; // x9
  __int64 v66; // x11
  unsigned __int64 v67; // x10
  __int64 v68; // x11
  __int64 v69; // x12
  __int64 v70; // x9
  __int64 v71; // x10
  unsigned __int64 v72; // x8
  __int64 v73; // x10
  unsigned int v74; // w11
  __int64 v75; // x9
  __int64 v76; // x10
  __int64 v77; // x0
  unsigned __int64 v78; // [xsp+8h] [xbp+8h]
  int v79; // [xsp+14h] [xbp+14h]
  __int64 v80; // [xsp+20h] [xbp+20h]
  __int64 v81; // [xsp+28h] [xbp+28h]
  __int64 v82; // [xsp+30h] [xbp+30h]
  __int64 v83; // [xsp+38h] [xbp+38h]
  unsigned int v84; // [xsp+40h] [xbp+40h]
  unsigned __int64 v85; // [xsp+48h] [xbp+48h]

  if ( (unk_6E3F6CE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F6CE = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 70);
  if ( a1 == 0 )
    goto LABEL_109;
  v9 = *(_DWORD *)(a1 + 24);
  v10 = result;
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_uint___TypeInfo, v9 + 1);
  if ( a2 == 0 )
    goto LABEL_109;
  v11 = *(_QWORD *)(a2 + 16);
  if ( v11 == 0 )
    goto LABEL_109;
  v12 = *(_DWORD *)(a2 + 24) - 1;
  if ( (unsigned int)v12 >= *(_DWORD *)(v11 + 24) )
    goto LABEL_108;
  v13 = result;
  v14 = *(_DWORD *)(v11 + 4LL * v12 + 32);
  if ( v14 < 0 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 0;
    v16 = 0x80000000;
    do
    {
      ++v15;
      if ( v16 < 2 )
        break;
      v17 = v14 & (v16 >> 1);
      v16 >>= 1;
    }
    while ( v17 == 0 );
  }
  if ( *(int *)(a1 + 24) < 1 )
  {
LABEL_20:
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    {
      v22 = v15;
      ((void (*)(void))unk_2D83AB4)();
      v15 = v22;
    }
    v23 = v15;
    Photon_SocketServer_Numeric_BigInteger__shiftLeft(v13, v15);
    v79 = v23;
    result = Photon_SocketServer_Numeric_BigInteger__op_LeftShift(a2);
    if ( result == 0 )
      goto LABEL_109;
    v24 = *(_QWORD *)(result + 16);
    v25 = result;
    if ( v24 == 0 )
      goto LABEL_109;
    v26 = *(_DWORD *)(result + 24);
    v27 = *(_DWORD *)(v24 + 24);
    if ( v26 - 1 >= v27 )
      goto LABEL_108;
    v80 = a3;
    if ( v26 - 2 >= v27 )
      goto LABEL_108;
    v28 = v9 + 1 - v26;
    v29 = (unsigned int)(v26 + 1);
    v84 = *(_DWORD *)(result + 24);
    v30 = *(unsigned int *)(v24 + 4LL * (v26 - 1) + 32);
    v83 = *(unsigned int *)(v24 + 4LL * (v26 - 2) + 32);
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_uint___TypeInfo, (unsigned int)v29);
    if ( (int)v28 < 1 )
    {
      v54 = v80;
      if ( v80 == 0 )
        goto LABEL_109;
      v47 = 0;
      *(_DWORD *)(v80 + 24) = 0;
      v56 = (_DWORD *)(v80 + 24);
LABEL_73:
      v61 = *(_QWORD *)(v54 + 16);
      if ( v61 == 0 )
        goto LABEL_109;
      LODWORD(v62) = *(_DWORD *)(v61 + 24);
      v63 = v47;
      v64 = v61 + 32;
      if ( v47 <= (unsigned int)v62 )
        v62 = (unsigned int)v62;
      else
        v62 = v47;
      while ( v62 != v63 )
      {
        *(_DWORD *)(v64 + 4 * v63++) = 0;
        if ( v63 == 70 )
          goto LABEL_79;
      }
    }
    else
    {
      v78 = (unsigned int)(v28 - 1);
      if ( v13 == 0 )
        goto LABEL_109;
      v31 = v84;
      v32 = v83;
      v33 = result;
      v34 = 0;
      v35 = result + 32;
      v81 = v28;
      v82 = v10;
      while ( 1 )
      {
        v36 = *(_DWORD *)(v13 + 24);
        if ( v9 >= v36 )
          break;
        result = v9 - 1;
        if ( (unsigned int)result >= v36 )
          break;
        v37 = *(unsigned int *)(v13 + 32 + 4LL * (int)result)
            | ((unsigned __int64)*(unsigned int *)(v13 + 32 + 4LL * (int)v9) << 32);
        v38 = v9 - 2;
        v39 = v37 / v30;
        v40 = v37 % v30;
        do
        {
          if ( v39 != 0x100000000LL )
          {
            if ( v38 >= v36 )
              goto LABEL_108;
            if ( v39 * v32 <= (*(unsigned int *)(v13 + 32 + 4LL * (int)v38) | (v40 << 32)) )
              break;
          }
          v40 += v30;
          --v39;
        }
        while ( HIDWORD(v40) == 0 );
        if ( v31 <= 0x7FFFFFFE )
        {
          v41 = 0;
          v42 = v9;
          while ( v42 < v36 )
          {
            if ( v33 == 0 )
              goto LABEL_109;
            if ( v41 >= *(unsigned int *)(v33 + 24) )
              break;
            v43 = v13 + 4LL * (int)v42--;
            *(_DWORD *)(v35 + 4 * v41++) = *(_DWORD *)(v43 + 32);
            if ( v29 == v41 )
              goto LABEL_42;
          }
          break;
        }
LABEL_42:
        v85 = v34;
        v44 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83BD0)(
                M_Photon_SocketServer_Numeric_BigInteger_TypeInfo,
                2147483646);
        Photon_SocketServer_Numeric_BigInteger___ctor_6(v44, v33);
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v45 = Photon_SocketServer_Numeric_BigInteger__op_Implicit(v39);
        v46 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v25, v45);
        while ( 1 )
        {
          if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(v46, v44) & 1) == 0 )
            break;
          if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v46 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v46, v25);
          LODWORD(v39) = v39 - 1;
        }
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v44, v46);
        v31 = v84;
        v47 = v81;
        if ( v84 <= 0x7FFFFFFE )
        {
          if ( result == 0 )
            goto LABEL_109;
          v48 = *(_QWORD *)(result + 16);
          if ( v48 == 0 )
            goto LABEL_109;
          v49 = *(_DWORD *)(v48 + 24);
          v50 = 0;
          v51 = v29;
          do
          {
            v52 = v50 + *(_DWORD *)(v25 + 24);
            if ( v52 >= v49 )
              goto LABEL_108;
            v53 = v9 + v50;
            if ( v9 + v50 >= *(_DWORD *)(v13 + 24) )
              goto LABEL_108;
            --v51;
            --v50;
            *(_DWORD *)(v13 + 4LL * v53 + 32) = *(_DWORD *)(v48 + 4LL * (int)v52 + 32);
          }
          while ( v51 != 0 );
        }
        if ( v82 == 0 )
          goto LABEL_109;
        v32 = v83;
        --v9;
        if ( v85 >= *(unsigned int *)(v82 + 24) )
          break;
        v34 = v85 + 1;
        *(_DWORD *)(v82 + 4 * v85 + 32) = v39;
        if ( v85 + 1 == v81 )
        {
          v54 = v80;
          if ( v80 == 0 )
            goto LABEL_109;
          v55 = *(unsigned int *)(v82 + 24);
          *(_DWORD *)(v80 + 24) = v81;
          v56 = (_DWORD *)(v80 + 24);
          v57 = *(_QWORD *)(v80 + 16);
          v58 = 0;
          v59 = (int *)(v82 + 4LL * (unsigned int)v78 + 32);
          while ( v55 > v78 )
          {
            if ( v57 == 0 )
              goto LABEL_109;
            if ( v58 >= *(unsigned int *)(v57 + 24) )
              break;
            v60 = *v59--;
            *(_DWORD *)(v57 + 32 + 4 * v58++) = v60;
            if ( v81 == v58 )
            {
              if ( (int)v81 <= 69 )
                goto LABEL_73;
LABEL_79:
              v65 = (unsigned int)*v56;
              if ( (int)v65 >= 2 )
              {
                v66 = *(_QWORD *)(v54 + 16);
                if ( v66 == 0 )
                  goto LABEL_109;
                v67 = *(unsigned int *)(v66 + 24);
                v68 = v66 + 28;
                while ( 1 )
                {
                  v69 = v65 - 1;
                  if ( v65 - 1 >= v67 )
                    goto LABEL_108;
                  if ( *(_DWORD *)(v68 + 4 * v65) != 0 )
                    goto LABEL_88;
                  *v56 = --v65;
                  if ( (unsigned __int64)(v69 + 1) < 3 )
                  {
                    LODWORD(v65) = v69;
                    break;
                  }
                }
              }
              if ( (_DWORD)v65 == 0 )
                *v56 = 1;
LABEL_88:
              if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = Photon_SocketServer_Numeric_BigInteger__shiftRight(v13, v79);
              if ( a4 == 0 )
                goto LABEL_109;
              *(_DWORD *)(a4 + 24) = result;
              if ( (int)result >= 1 )
              {
                if ( v13 == 0 )
                  goto LABEL_109;
                v70 = *(_QWORD *)(a4 + 16);
                v71 = *(unsigned int *)(v13 + 24);
                v72 = 0;
                while ( v71 != v72 )
                {
                  if ( v70 == 0 )
                    goto LABEL_109;
                  if ( v72 >= *(unsigned int *)(v70 + 24) )
                    break;
                  *(_DWORD *)(v70 + 32 + 4 * v72) = *(_DWORD *)(v13 + 32 + 4 * v72);
                  if ( (__int64)++v72 >= *(int *)(a4 + 24) )
                  {
                    if ( (int)v72 <= 69 )
                      goto LABEL_101;
                    return result;
                  }
                }
                goto LABEL_108;
              }
              LODWORD(v72) = 0;
LABEL_101:
              v73 = *(_QWORD *)(a4 + 16);
              if ( v73 != 0 )
              {
                v74 = *(_DWORD *)(v73 + 24);
                v75 = (unsigned int)v72;
                v76 = v73 + 32;
                if ( (unsigned int)v72 <= v74 )
                  v72 = v74;
                else
                  v72 = (unsigned int)v72;
                while ( v72 != v75 )
                {
                  *(_DWORD *)(v76 + 4 * v75++) = 0;
                  if ( v75 == 70 )
                    return result;
                }
                goto LABEL_108;
              }
              goto LABEL_109;
            }
          }
          break;
        }
      }
    }
LABEL_108:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_109;
  }
  v18 = *(_QWORD *)(a1 + 16);
  if ( v18 != 0 )
  {
    v19 = *(unsigned int *)(v18 + 24);
    v20 = 0;
    v21 = v18 + 32;
    while ( v19 != v20 )
    {
      if ( result == 0 )
        goto LABEL_109;
      if ( v20 >= *(unsigned int *)(result + 24) )
        break;
      *(_DWORD *)(result + 32 + 4 * v20) = *(_DWORD *)(v21 + 4 * v20);
      if ( (__int64)++v20 >= *(int *)(a1 + 24) )
        goto LABEL_20;
    }
    goto LABEL_108;
  }
LABEL_109:
  v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return Photon_SocketServer_Numeric_BigInteger__singleByteDivide(v77);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: private static void singleByteDivide(BigInteger bi1, BigInteger bi2, BigInteger outQuotient, BigInteger outRemainder)
// RVA 0x5643E2C-0x5644140
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__singleByteDivide(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x11
  unsigned __int64 v12; // x10
  __int64 v13; // x13
  unsigned __int64 v14; // x8
  __int64 v15; // x11
  __int64 v16; // x12
  __int64 v17; // x12
  __int64 v18; // x10
  unsigned __int64 v19; // x12
  unsigned int *v20; // x10
  unsigned int v21; // w13
  unsigned int v22; // t1
  int v23; // w10
  __int64 v24; // x14
  __int64 v25; // x15
  __int64 v26; // x13
  int v27; // w11
  __int64 v28; // x17
  __int64 v29; // x3
  unsigned __int64 v30; // x1
  bool v31; // zf
  __int64 v32; // x13
  unsigned __int64 v33; // x14
  unsigned int v34; // w12
  __int64 v35; // x15
  __int64 v36; // x16
  int v37; // w17
  bool v38; // cc
  __int64 v39; // x11
  unsigned int v40; // w12
  __int64 v41; // x13
  __int64 v42; // x10
  __int64 v43; // x12
  unsigned __int64 v44; // x11
  __int64 v45; // x12
  __int64 v46; // x13
  __int64 v47; // x10
  __int64 v48; // x9
  __int64 v49; // x11
  __int64 v50; // x0

  if ( (unk_6E3F6CF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F6CF = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 70);
  if ( a4 != 0 && a1 != 0 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(a4 + 16);
      v11 = *(unsigned int *)(v9 + 24);
      v12 = 0;
      v13 = v9 + 32;
      do
      {
        if ( v11 == v12 )
          goto LABEL_65;
        if ( v10 == 0 )
          goto LABEL_66;
        v14 = *(unsigned int *)(v10 + 24);
        if ( v12 >= v14 )
          goto LABEL_65;
        *(_DWORD *)(v10 + 32 + 4 * v12) = *(_DWORD *)(v13 + 4 * v12);
        ++v12;
      }
      while ( v12 != 70 );
      v15 = *(unsigned int *)(a1 + 24);
      *(_DWORD *)(a4 + 24) = v15;
      if ( (int)v15 >= 2 )
      {
        while ( 1 )
        {
          v16 = v15 - 1;
          if ( v15 - 1 >= v14 )
            goto LABEL_65;
          if ( *(_DWORD *)(v10 + 28 + 4 * v15) != 0 )
            break;
          *(_DWORD *)(a4 + 24) = --v15;
          if ( (unsigned __int64)(v16 + 1) < 3 )
          {
            LODWORD(v15) = 1;
            break;
          }
        }
      }
      if ( a2 != 0 )
      {
        v17 = *(_QWORD *)(a2 + 16);
        if ( v17 != 0 )
        {
          if ( *(_DWORD *)(v17 + 24) == 0 || (int)v15 - 1 >= (unsigned int)v14 )
          {
LABEL_65:
            result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
            goto LABEL_66;
          }
          v18 = v10 + 4LL * ((int)v15 - 1);
          v19 = *(unsigned int *)(v17 + 32);
          v22 = *(_DWORD *)(v18 + 32);
          v20 = (unsigned int *)(v18 + 32);
          v21 = v22;
          if ( v22 >= (unsigned int)v19 )
          {
            if ( result == 0 )
              goto LABEL_66;
            if ( *(_DWORD *)(result + 24) == 0 )
              goto LABEL_65;
            *(_DWORD *)(result + 32) = v21 / (unsigned int)v19;
            *v20 = v21 % (unsigned int)v19;
            v23 = 1;
          }
          else
          {
            v23 = 0;
          }
          v24 = (unsigned int)(v15 - 2);
          if ( (int)v15 - 2 >= 0 )
          {
            v25 = v10 + 32;
            v26 = (v24 << 32) + 0x100000000LL;
            v27 = v15 + v23 - 1;
            while ( v24 + 1 < v14 )
            {
              if ( result == 0 )
                goto LABEL_66;
              if ( (unsigned int)v23 >= *(_DWORD *)(result + 24) )
                break;
              v28 = v10 + (v26 >> 30);
              v29 = result + 4LL * v23;
              v26 -= 0x100000000LL;
              ++v23;
              v30 = *(unsigned int *)(v25 + 4 * v24) | ((unsigned __int64)*(unsigned int *)(v28 + 32) << 32);
              *(_DWORD *)(v29 + 32) = v30 / v19;
              *(_DWORD *)(v28 + 32) = 0;
              *(_DWORD *)(v25 + 4 * v24) = v30 % v19;
              v31 = (_DWORD)v24-- == 0;
              if ( v31 )
              {
                v23 = v27;
                goto LABEL_33;
              }
            }
            goto LABEL_65;
          }
LABEL_33:
          if ( a3 == 0 )
            goto LABEL_66;
          *(_DWORD *)(a3 + 24) = v23;
          if ( v23 - 1 >= 0 )
          {
            if ( result == 0 )
              goto LABEL_66;
            v32 = *(_QWORD *)(a3 + 16);
            v33 = *(unsigned int *)(result + 24);
            v34 = 0;
            v35 = result + 32;
            v36 = (unsigned int)(v23 - 1);
            while ( v33 > (unsigned int)(v23 - 1) )
            {
              if ( v32 == 0 )
                goto LABEL_66;
              if ( v34 >= *(_DWORD *)(v32 + 24) )
                break;
              v37 = *(_DWORD *)(v35 + 4 * v36);
              result = v32 + 4LL * (int)v34;
              v38 = v36-- <= 0;
              ++v34;
              *(_DWORD *)(result + 32) = v37;
              if ( v38 )
              {
                if ( v23 <= 69 )
                  goto LABEL_45;
LABEL_50:
                v42 = *(unsigned int *)(a3 + 24);
                if ( (int)v42 >= 2 )
                {
                  v43 = *(_QWORD *)(a3 + 16);
                  if ( v43 == 0 )
                    goto LABEL_66;
                  v44 = *(unsigned int *)(v43 + 24);
                  v45 = v43 + 28;
                  while ( 1 )
                  {
                    v46 = v42 - 1;
                    if ( v42 - 1 >= v44 )
                      goto LABEL_65;
                    if ( *(_DWORD *)(v45 + 4 * v42) != 0 )
                      goto LABEL_59;
                    *(_DWORD *)(a3 + 24) = --v42;
                    if ( (unsigned __int64)(v46 + 1) < 3 )
                    {
                      LODWORD(v42) = v46;
                      break;
                    }
                  }
                }
                if ( (_DWORD)v42 == 0 )
                  *(_DWORD *)(a3 + 24) = 1;
LABEL_59:
                v47 = *(unsigned int *)(a4 + 24);
                if ( (int)v47 >= 2 )
                {
                  v48 = v10 + 28;
                  while ( 1 )
                  {
                    v49 = v47 - 1;
                    if ( v47 - 1 >= v14 )
                      break;
                    if ( *(_DWORD *)(v48 + 4 * v47) == 0 )
                    {
                      *(_DWORD *)(a4 + 24) = --v47;
                      if ( (unsigned __int64)(v49 + 1) >= 3 )
                        continue;
                    }
                    return result;
                  }
                  goto LABEL_65;
                }
                return result;
              }
            }
            goto LABEL_65;
          }
          v23 = 0;
LABEL_45:
          v39 = *(_QWORD *)(a3 + 16);
          if ( v39 != 0 )
          {
            v40 = *(_DWORD *)(v39 + 24);
            v41 = v23 + 8LL;
            while ( v23 < v40 )
            {
              v31 = (_DWORD)v41 == 77;
              *(_DWORD *)(v39 + 4 * v41) = 0;
              ++v23;
              ++v41;
              if ( v31 )
                goto LABEL_50;
            }
            goto LABEL_65;
          }
        }
      }
    }
  }
LABEL_66:
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return Photon_SocketServer_Numeric_BigInteger__op_Division(v50);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Division(BigInteger bi1, BigInteger bi2)
// RVA 0x5644140-0x56442F8
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Division(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x8
  int v8; // w24
  __int64 v9; // x8
  int v10; // w25
  int v11; // w8
  __int64 v13; // x0

  if ( (unk_6E3F6D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6D0 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor(v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v6 = Photon_SocketServer_Numeric_BigInteger___ctor(v5);
  if ( a1 == 0 )
    goto LABEL_35;
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 == 0 )
    goto LABEL_35;
  if ( *(_DWORD *)(v7 + 24) <= 0x45u )
    goto LABEL_36;
  if ( (*(_DWORD *)(v7 + 308) & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a1);
    a1 = v6;
    v8 = 1;
    if ( a2 == 0 )
      goto LABEL_35;
  }
  else
  {
    v8 = 0;
    if ( a2 == 0 )
      goto LABEL_35;
  }
  v9 = *(_QWORD *)(a2 + 16);
  if ( v9 == 0 )
    goto LABEL_35;
  if ( *(_DWORD *)(v9 + 24) <= 0x45u )
  {
LABEL_36:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
    return Photon_SocketServer_Numeric_BigInteger__op_Modulus(v13);
  }
  if ( (*(_DWORD *)(v9 + 308) & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a2 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a2);
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(a1, a2);
  if ( (v6 & 1) != 0 )
    return v4;
  if ( a2 == 0 )
  {
LABEL_35:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
    goto LABEL_36;
  }
  v11 = *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL);
  if ( *(_DWORD *)(a2 + 24) == 1 )
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_SocketServer_Numeric_BigInteger__singleByteDivide(a1, a2, v4, v5);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_SocketServer_Numeric_BigInteger__multiByteDivide(a1, a2, v4, v5);
  }
  if ( v8 == v10 )
    return v4;
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v4);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_Modulus(BigInteger bi1, BigInteger bi2)
// RVA 0x56442F8-0x5644494
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_Modulus(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  int v8; // w24
  __int64 v9; // x8
  int v10; // w8
  __int64 v12; // x0

  if ( (unk_6E3F6D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6D1 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor(v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v6 = Photon_SocketServer_Numeric_BigInteger___ctor_2(v5, a1);
  if ( a1 == 0 )
    goto LABEL_32;
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 == 0 )
    goto LABEL_32;
  if ( *(_DWORD *)(v7 + 24) <= 0x45u )
  {
LABEL_33:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
    return Photon_SocketServer_Numeric_BigInteger__op_BitwiseAnd(v12);
  }
  v8 = *(_DWORD *)(v7 + 308);
  if ( v8 < 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a1);
    a1 = v6;
  }
  if ( a2 == 0 || (v9 = *(_QWORD *)(a2 + 16)) == 0 )
  {
LABEL_32:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
    goto LABEL_33;
  }
  if ( *(_DWORD *)(v9 + 24) <= 0x45u )
    goto LABEL_33;
  if ( (*(_DWORD *)(v9 + 308) & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a2 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a2);
  }
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(a1, a2);
  if ( (v6 & 1) != 0 )
    return v5;
  if ( a2 == 0 )
    goto LABEL_32;
  v10 = *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL);
  if ( *(_DWORD *)(a2 + 24) == 1 )
  {
    if ( v10 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_SocketServer_Numeric_BigInteger__singleByteDivide(a1, a2, v4, v5);
    if ( (v8 & 0x80000000) == 0 )
      return v5;
  }
  else
  {
    if ( v10 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_SocketServer_Numeric_BigInteger__multiByteDivide(a1, a2, v4, v5);
    if ( (v8 & 0x80000000) == 0 )
      return v5;
  }
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v5);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_BitwiseAnd(BigInteger bi1, BigInteger bi2)
// RVA 0x5644494-0x56445D4
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_BitwiseAnd(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x8
  int v7; // w9
  __int64 v8; // x11
  __int64 v9; // x10
  unsigned __int64 v10; // x9
  __int64 v11; // x11
  __int64 v12; // x12
  __int64 v13; // x13
  __int64 v14; // x12
  int v15; // w14
  __int64 v16; // x13
  __int64 v17; // x8
  __int64 v18; // x10
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x11
  int v21; // w12
  __int64 v23; // x0

  if ( (unk_6E3F6D2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6D2 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v5 = Photon_SocketServer_Numeric_BigInteger___ctor(v4);
  if ( a1 == 0 || a2 == 0 )
    goto LABEL_27;
  LODWORD(v6) = *(_DWORD *)(a1 + 24);
  v7 = *(_DWORD *)(a2 + 24);
  if ( (int)v6 <= v7 )
    v6 = (unsigned int)v7;
  else
    v6 = (unsigned int)v6;
  if ( (int)v6 < 1 )
  {
    if ( v4 != 0 )
    {
LABEL_20:
      v17 = *(_QWORD *)(v4 + 16);
      *(_DWORD *)(v4 + 24) = 70;
      if ( v17 != 0 )
      {
        v18 = 77;
        v19 = *(_QWORD *)(v17 + 24) & 0xFFFFFFFELL;
        while ( v19 > 0x45 )
        {
          if ( *(_DWORD *)(v17 + 4 * v18) == 0 )
          {
            v20 = v18 - 7;
            v21 = v18-- - 8;
            *(_DWORD *)(v4 + 24) = v21;
            if ( v20 >= 3 )
              continue;
          }
          return v4;
        }
LABEL_26:
        v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
      }
    }
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 != 0 )
    {
      v9 = *(unsigned int *)(v8 + 24);
      v10 = 0;
      v11 = v8 + 32;
      while ( v9 != v10 )
      {
        v12 = *(_QWORD *)(a2 + 16);
        if ( v12 == 0 )
          goto LABEL_27;
        if ( v10 >= *(unsigned int *)(v12 + 24) )
          break;
        if ( v4 == 0 )
          goto LABEL_27;
        v13 = *(_QWORD *)(v4 + 16);
        if ( v13 == 0 )
          goto LABEL_27;
        if ( v10 >= *(unsigned int *)(v13 + 24) )
          goto LABEL_26;
        v14 = v12 + 4 * v10;
        v15 = *(_DWORD *)(v11 + 4 * v10);
        v16 = v13 + 4 * v10++;
        *(_DWORD *)(v16 + 32) = *(_DWORD *)(v14 + 32) & v15;
        if ( v6 == v10 )
          goto LABEL_20;
      }
      goto LABEL_26;
    }
  }
LABEL_27:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_SocketServer_Numeric_BigInteger__op_BitwiseOr(v23);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_BitwiseOr(BigInteger bi1, BigInteger bi2)
// RVA 0x56445D4-0x5644714
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_BitwiseOr(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x8
  int v7; // w9
  __int64 v8; // x11
  __int64 v9; // x10
  unsigned __int64 v10; // x9
  __int64 v11; // x11
  __int64 v12; // x12
  __int64 v13; // x13
  __int64 v14; // x12
  int v15; // w14
  __int64 v16; // x13
  __int64 v17; // x8
  __int64 v18; // x10
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x11
  int v21; // w12
  __int64 v23; // x0

  if ( (unk_6E3F6D3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6D3 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v5 = Photon_SocketServer_Numeric_BigInteger___ctor(v4);
  if ( a1 == 0 || a2 == 0 )
    goto LABEL_27;
  LODWORD(v6) = *(_DWORD *)(a1 + 24);
  v7 = *(_DWORD *)(a2 + 24);
  if ( (int)v6 <= v7 )
    v6 = (unsigned int)v7;
  else
    v6 = (unsigned int)v6;
  if ( (int)v6 < 1 )
  {
    if ( v4 != 0 )
    {
LABEL_20:
      v17 = *(_QWORD *)(v4 + 16);
      *(_DWORD *)(v4 + 24) = 70;
      if ( v17 != 0 )
      {
        v18 = 77;
        v19 = *(_QWORD *)(v17 + 24) & 0xFFFFFFFELL;
        while ( v19 > 0x45 )
        {
          if ( *(_DWORD *)(v17 + 4 * v18) == 0 )
          {
            v20 = v18 - 7;
            v21 = v18-- - 8;
            *(_DWORD *)(v4 + 24) = v21;
            if ( v20 >= 3 )
              continue;
          }
          return v4;
        }
LABEL_26:
        v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
      }
    }
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 != 0 )
    {
      v9 = *(unsigned int *)(v8 + 24);
      v10 = 0;
      v11 = v8 + 32;
      while ( v9 != v10 )
      {
        v12 = *(_QWORD *)(a2 + 16);
        if ( v12 == 0 )
          goto LABEL_27;
        if ( v10 >= *(unsigned int *)(v12 + 24) )
          break;
        if ( v4 == 0 )
          goto LABEL_27;
        v13 = *(_QWORD *)(v4 + 16);
        if ( v13 == 0 )
          goto LABEL_27;
        if ( v10 >= *(unsigned int *)(v13 + 24) )
          goto LABEL_26;
        v14 = v12 + 4 * v10;
        v15 = *(_DWORD *)(v11 + 4 * v10);
        v16 = v13 + 4 * v10++;
        *(_DWORD *)(v16 + 32) = *(_DWORD *)(v14 + 32) | v15;
        if ( v6 == v10 )
          goto LABEL_20;
      }
      goto LABEL_26;
    }
  }
LABEL_27:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_SocketServer_Numeric_BigInteger__op_ExclusiveOr(v23);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger op_ExclusiveOr(BigInteger bi1, BigInteger bi2)
// RVA 0x5644714-0x5644854
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__op_ExclusiveOr(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x8
  int v7; // w9
  __int64 v8; // x11
  __int64 v9; // x10
  unsigned __int64 v10; // x9
  __int64 v11; // x11
  __int64 v12; // x12
  __int64 v13; // x13
  __int64 v14; // x12
  int v15; // w14
  __int64 v16; // x13
  __int64 v17; // x8
  __int64 v18; // x10
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x11
  int v21; // w12
  __int64 v23; // x0

  if ( (unk_6E3F6D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6D4 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v5 = Photon_SocketServer_Numeric_BigInteger___ctor(v4);
  if ( a1 == 0 || a2 == 0 )
    goto LABEL_27;
  LODWORD(v6) = *(_DWORD *)(a1 + 24);
  v7 = *(_DWORD *)(a2 + 24);
  if ( (int)v6 <= v7 )
    v6 = (unsigned int)v7;
  else
    v6 = (unsigned int)v6;
  if ( (int)v6 < 1 )
  {
    if ( v4 != 0 )
    {
LABEL_20:
      v17 = *(_QWORD *)(v4 + 16);
      *(_DWORD *)(v4 + 24) = 70;
      if ( v17 != 0 )
      {
        v18 = 77;
        v19 = *(_QWORD *)(v17 + 24) & 0xFFFFFFFELL;
        while ( v19 > 0x45 )
        {
          if ( *(_DWORD *)(v17 + 4 * v18) == 0 )
          {
            v20 = v18 - 7;
            v21 = v18-- - 8;
            *(_DWORD *)(v4 + 24) = v21;
            if ( v20 >= 3 )
              continue;
          }
          return v4;
        }
LABEL_26:
        v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
      }
    }
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 != 0 )
    {
      v9 = *(unsigned int *)(v8 + 24);
      v10 = 0;
      v11 = v8 + 32;
      while ( v9 != v10 )
      {
        v12 = *(_QWORD *)(a2 + 16);
        if ( v12 == 0 )
          goto LABEL_27;
        if ( v10 >= *(unsigned int *)(v12 + 24) )
          break;
        if ( v4 == 0 )
          goto LABEL_27;
        v13 = *(_QWORD *)(v4 + 16);
        if ( v13 == 0 )
          goto LABEL_27;
        if ( v10 >= *(unsigned int *)(v13 + 24) )
          goto LABEL_26;
        v14 = v12 + 4 * v10;
        v15 = *(_DWORD *)(v11 + 4 * v10);
        v16 = v13 + 4 * v10++;
        *(_DWORD *)(v16 + 32) = *(_DWORD *)(v14 + 32) ^ v15;
        if ( v6 == v10 )
          goto LABEL_20;
      }
      goto LABEL_26;
    }
  }
LABEL_27:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_SocketServer_Numeric_BigInteger__max(v23);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public BigInteger max(BigInteger bi)
// RVA 0x5644854-0x56448E0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__max(__int64 a1, __int64 a2)
{
  char v4; // w21
  __int64 v5; // x0
  __int64 v6; // x22
  __int64 v7; // x1

  if ( (unk_6E3F6D5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6D5 = 1;
  }
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(a1, a2);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v6 = v5;
  if ( (v4 & 1) != 0 )
    v7 = a1;
  else
    v7 = a2;
  Photon_SocketServer_Numeric_BigInteger___ctor_2(v5, v7);
  return v6;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public BigInteger min(BigInteger bi)
// RVA 0x56448E0-0x564496C
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__min(__int64 a1, __int64 a2)
{
  char v4; // w21
  __int64 v5; // x0
  __int64 v6; // x22
  __int64 v7; // x1

  if ( (unk_6E3F6D6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6D6 = 1;
  }
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(a1, a2);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v6 = v5;
  if ( (v4 & 1) != 0 )
    v7 = a1;
  else
    v7 = a2;
  Photon_SocketServer_Numeric_BigInteger___ctor_2(v5, v7);
  return v6;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public BigInteger abs()
// RVA 0x564496C-0x5644A04
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__abs(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v5; // x0

  v1 = a1;
  if ( (unk_6E3F6D7 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6D7 = 1;
  }
  v2 = *(_QWORD *)(v1 + 16);
  if ( v2 == 0 )
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( *(_DWORD *)(v2 + 24) > 0x45u )
  {
    if ( (*(_DWORD *)(v2 + 308) & 0x80000000) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
      return Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v1);
    }
    else
    {
      v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
      Photon_SocketServer_Numeric_BigInteger___ctor_2(v3, v1);
      return v3;
    }
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_SocketServer_Numeric_BigInteger__ToString(v5);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public override string ToString()
// RVA 0x5644A04-0x5644A0C
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__ToString(__int64 a1)
{
  return Photon_SocketServer_Numeric_BigInteger__ToString_0(a1, 10);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public string ToString(int radix)
// RVA 0x5644A0C-0x5644D28
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__ToString_0(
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
  __int64 v10; // x20
  _QWORD *v11; // x26
  int v12; // w27
  __int64 v13; // x19
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x23
  __int64 v18; // x24
  __int64 v19; // x25
  __int64 v20; // x8
  int v21; // w8
  __int64 v22; // x8
  __int64 v23; // x0
  unsigned int v24; // w8
  unsigned int v25; // t1
  __int64 v26; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  int v32; // w1
  _QWORD **v33; // x23
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0

  v13 = 115601408;
  v15 = a1;
  if ( (unk_6E3F6D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ABCDEFGHIJKLMNOPQRSTUVWXYZ);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0);
    unk_6E3F6D8 = 1;
  }
  WORD2(a10) = 0;
  if ( a2 - 2 >= 0x23 )
    goto LABEL_39;
  if ( v15 != 0 )
  {
    v16 = *(_QWORD *)(v15 + 16);
    if ( v16 != 0 )
    {
      if ( *(_DWORD *)(v16 + 24) <= 0x45u )
        goto LABEL_38;
      v11 = &M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
      v12 = *(_DWORD *)(v16 + 308);
      v10 = StringLiteral_ABCDEFGHIJKLMNOPQRSTUVWXYZ;
      v13 = StringLiteral_;
      if ( v12 < 0 )
      {
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v15 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v15);
      }
      while ( 1 )
      {
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v11);
        Photon_SocketServer_Numeric_BigInteger___ctor(v17);
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v11);
        Photon_SocketServer_Numeric_BigInteger___ctor(v18);
        v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v11);
        a1 = Photon_SocketServer_Numeric_BigInteger___ctor_0(v19, a2);
        if ( v15 == 0 )
          break;
        if ( *(_DWORD *)(v15 + 24) != 1 )
          goto LABEL_16;
        v20 = *(_QWORD *)(v15 + 16);
        if ( v20 == 0 )
          break;
        if ( *(_DWORD *)(v20 + 24) != 0 )
        {
          if ( *(_DWORD *)(v20 + 32) == 0 )
            return StringLiteral_0;
LABEL_16:
          while ( 1 )
          {
            v21 = *(_DWORD *)(v15 + 24);
            if ( v21 <= 1 )
            {
              if ( v21 != 1 )
                goto LABEL_34;
              v22 = *(_QWORD *)(v15 + 16);
              if ( v22 == 0 )
                goto LABEL_33;
              if ( *(_DWORD *)(v22 + 24) == 0 )
                break;
              if ( *(_DWORD *)(v22 + 32) == 0 )
                goto LABEL_34;
            }
            if ( *(_DWORD *)(*v11 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            Photon_SocketServer_Numeric_BigInteger__singleByteDivide(v15, v19, v17, v18);
            if ( v18 != 0 )
            {
              a1 = *(_QWORD *)(v18 + 16);
              if ( a1 != 0 )
              {
                if ( *(_DWORD *)(a1 + 24) == 0 )
                  break;
                v25 = *(_DWORD *)(a1 + 32);
                v23 = a1 + 32;
                v24 = v25;
                if ( v25 > 9 )
                {
                  if ( v10 == 0 )
                    goto LABEL_33;
                  WORD2(a10) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(
                                 v10,
                                 v24 - 10,
                                 0);
                  if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
                  v26 = ((__int64 (__fastcall *)(char *, _QWORD))System_Char__ToString)((char *)&a10 + 4, 0);
                }
                else
                {
                  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_UInt32__ToString)(v23, 0);
                }
                a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v26, v13, 0);
                v13 = a1;
                v15 = v17;
                if ( v17 != 0 )
                  continue;
              }
            }
            goto LABEL_33;
          }
        }
LABEL_38:
        ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
LABEL_39:
        v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
        v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
        v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Radix_must_be____2_and____36);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v13, v29, 0);
        v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_ToString__);
        v31 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v13, v30);
        if ( v32 != 1 )
        {
          v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
          v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
          return Photon_SocketServer_Numeric_BigInteger__ToHexString(v36);
        }
        v33 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
        v34 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v34, **v33) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v33;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        ((void (*)(void))__cxa_end_catch)();
      }
    }
  }
LABEL_33:
  ((void (*)(void))unk_2D83BE0)();
LABEL_34:
  if ( v12 < 0 )
    return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral___43, v13, 0);
  return v13;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public string ToHexString()
// RVA 0x5644D28-0x5644E20
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__ToHexString(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x8
  int v3; // w9
  int v4; // w8
  __int64 v5; // x20
  unsigned __int64 v6; // x21
  __int64 i; // x23
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v12; // x0

  v1 = a1;
  if ( (unk_6E3F6D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_X8);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_X);
    unk_6E3F6D9 = 1;
  }
  v2 = *(_QWORD *)(v1 + 16);
  if ( v2 == 0 )
  {
LABEL_12:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_13;
  }
  v3 = *(_DWORD *)(v1 + 24) - 1;
  if ( (unsigned int)v3 < *(_DWORD *)(v2 + 24) )
  {
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_UInt32__ToString_1)(
           v2 + 4LL * v3 + 32,
           StringLiteral_X,
           0);
    v4 = *(_DWORD *)(v1 + 24);
    v5 = a1;
    v6 = (unsigned int)(v4 - 2);
    if ( v4 - 2 < 0 )
      return v5;
    for ( i = 4LL * (unsigned int)(v4 - 2) + 32; ; i -= 4 )
    {
      v8 = *(_QWORD *)(v1 + 16);
      if ( v8 == 0 )
        break;
      if ( v6 >= *(unsigned int *)(v8 + 24) )
        goto LABEL_13;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_UInt32__ToString_1)(v8 + i, StringLiteral_X8, 0);
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v5, v9, 0);
      v5 = a1;
      if ( (__int64)v6-- <= 0 )
        return v5;
    }
    goto LABEL_12;
  }
LABEL_13:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_SocketServer_Numeric_BigInteger__ModPow(v12);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public BigInteger ModPow(BigInteger exp, BigInteger n)
// RVA 0x5644E20-0x5645184
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__ModPow(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x22
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x19
  int v9; // w25
  int v10; // w8
  __int64 v11; // x0
  __int64 v12; // x22
  __int64 v13; // x8
  __int64 v14; // x23
  __int64 v15; // x9
  int v16; // w8
  __int64 v17; // x0
  int v18; // w9
  __int64 v19; // x23
  unsigned __int64 v20; // x26
  int v21; // w27
  int v22; // w8
  unsigned int v23; // w29
  int v24; // w25
  int v25; // w28
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  unsigned int v30; // w8
  __int64 v32; // x8
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  int v39; // [xsp+8h] [xbp+8h]
  int v40; // [xsp+Ch] [xbp+Ch]

  v5 = a1;
  if ( (unk_6E3F6DA & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6DA = 1;
  }
  if ( a2 == 0 )
    goto LABEL_59;
  v6 = *(_QWORD *)(a2 + 16);
  if ( v6 == 0 )
    goto LABEL_59;
  if ( *(_DWORD *)(v6 + 24) <= 0x45u )
    goto LABEL_60;
  if ( (*(_DWORD *)(v6 + 308) & 0x80000000) != 0 )
  {
LABEL_61:
    v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v34);
    v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Positive_exponents_only_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v35, v36, 0);
    v37 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_ModPow__);
    v38 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v35, v37);
    return Photon_SocketServer_Numeric_BigInteger__bitCount(v38);
  }
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a1 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
  v7 = *(_QWORD *)(v5 + 16);
  if ( v7 == 0 )
    goto LABEL_59;
  if ( *(_DWORD *)(v7 + 24) <= 0x45u )
    goto LABEL_60;
  v8 = a1;
  v9 = *(_DWORD *)(v7 + 308);
  v10 = *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL);
  if ( v9 < 0 )
  {
    if ( v10 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v5);
  }
  else
  {
    if ( v10 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = v5;
  }
  a1 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v11, a3);
  v12 = a1;
  if ( a3 == 0 )
    goto LABEL_59;
  v13 = *(_QWORD *)(a3 + 16);
  if ( v13 == 0 )
    goto LABEL_59;
  if ( *(_DWORD *)(v13 + 24) <= 0x45u )
    goto LABEL_60;
  if ( (*(_DWORD *)(v13 + 308) & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a3 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a3);
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  a1 = Photon_SocketServer_Numeric_BigInteger___ctor(v14);
  if ( a3 == 0 )
    goto LABEL_59;
  if ( v14 == 0 )
    goto LABEL_59;
  v15 = *(_QWORD *)(v14 + 16);
  if ( v15 == 0 )
    goto LABEL_59;
  v16 = 2 * *(_DWORD *)(a3 + 24);
  if ( (unsigned int)v16 >= *(_DWORD *)(v15 + 24) )
  {
LABEL_60:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
    goto LABEL_61;
  }
  v17 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
  v40 = v9;
  *(_DWORD *)(v15 + 4LL * v16 + 32) = 1;
  v18 = *(_DWORD *)(v17 + 228);
  *(_DWORD *)(v14 + 24) = v16 | 1;
  if ( v18 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = Photon_SocketServer_Numeric_BigInteger__op_Division(v14, a3);
  a1 = Photon_SocketServer_Numeric_BigInteger__bitCount(a2);
  if ( *(int *)(a2 + 24) >= 1 )
  {
    v20 = 0;
    v21 = 0;
    v22 = 1 - a1;
    v39 = 1 - a1;
LABEL_33:
    v23 = 0;
    v24 = v22 + v21;
    v25 = 1;
    while ( 1 )
    {
      v26 = *(_QWORD *)(a2 + 16);
      if ( v26 == 0 )
        goto LABEL_59;
      if ( v20 >= *(unsigned int *)(v26 + 24) )
        goto LABEL_60;
      if ( (*(_DWORD *)(v26 + 4 * v20 + 32) & v25) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v27 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v8, v12);
        v8 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v27, v27, a3, v19);
      }
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v28 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v12, v12);
      a1 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v28, v28, a3, v19);
      if ( a1 == 0 )
        goto LABEL_59;
      v12 = a1;
      if ( *(_DWORD *)(a1 + 24) == 1 )
      {
        v29 = *(_QWORD *)(a1 + 16);
        if ( v29 == 0 )
          goto LABEL_59;
        if ( *(_DWORD *)(v29 + 24) == 0 )
          goto LABEL_60;
        if ( *(_DWORD *)(v29 + 32) == 1 )
          break;
      }
      v30 = v23 + 1;
      if ( v24 + v23 != 0 )
      {
        v25 *= 2;
        if ( v23++ < 0x1F )
          continue;
      }
      ++v20;
      v21 += v30;
      v22 = v39;
      if ( (__int64)v20 < *(int *)(a2 + 24) )
        goto LABEL_33;
      break;
    }
  }
  if ( (v40 & 0x80000000) == 0 )
    return v8;
  v32 = *(_QWORD *)(a2 + 16);
  if ( v32 == 0 )
  {
LABEL_59:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_60;
  }
  if ( *(_DWORD *)(v32 + 24) == 0 )
    goto LABEL_60;
  if ( (*(_DWORD *)(v32 + 32) & 1) == 0 )
    return v8;
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v8);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public int bitCount()
// RVA 0x5645184-0x5645230
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__bitCount(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  unsigned __int64 v3; // x10
  __int64 v4; // x12
  unsigned int v5; // w9
  int v6; // w10
  int v7; // w8
  unsigned int v8; // w11
  int v9; // w12
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3

  v1 = *(unsigned int *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 16);
  if ( (int)v1 >= 2 )
  {
    if ( v2 == 0 )
    {
LABEL_19:
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
      return Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v11, v12, v13, v14);
    }
    v3 = *(unsigned int *)(v2 + 24);
    while ( 1 )
    {
      v4 = v1 - 1;
      if ( v1 - 1 >= v3 )
        break;
      if ( *(_DWORD *)(v2 + 28 + 4 * v1) != 0 )
        goto LABEL_10;
      *(_DWORD *)(a1 + 24) = --v1;
      if ( (unsigned __int64)(v4 + 1) < 3 )
      {
        LODWORD(v1) = 1;
        goto LABEL_10;
      }
    }
LABEL_18:
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_19;
  }
  if ( v2 == 0 )
    goto LABEL_19;
LABEL_10:
  v5 = v1 - 1;
  if ( v5 >= *(_DWORD *)(v2 + 24) )
    goto LABEL_18;
  v6 = *(_DWORD *)(v2 + 4LL * (int)v5 + 32);
  if ( v6 < 0 )
  {
    v7 = 32;
  }
  else
  {
    v7 = 32;
    v8 = 0x80000000;
    do
    {
      if ( --v7 == 0 )
        break;
      v9 = v6 & (v8 >> 1);
      v8 >>= 1;
    }
    while ( v9 == 0 );
  }
  return v7 + 32 * v5;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: private BigInteger BarrettReduction(BigInteger x, BigInteger n, BigInteger constant)
// RVA 0x5645230-0x56456C0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__BarrettReduction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // x23
  int v8; // w24
  __int64 v9; // x21
  unsigned __int64 v10; // x0
  __int64 v11; // x11
  int v12; // w8
  __int64 v13; // x9
  unsigned int v14; // w10
  __int64 v15; // x11
  __int64 v16; // x12
  __int64 v17; // x11
  __int64 v18; // x12
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x10
  int v23; // w26
  unsigned int v24; // w8
  __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x11
  __int64 v28; // x10
  __int64 v29; // x11
  int v30; // w8
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x8
  __int64 v34; // x12
  __int64 v35; // x10
  __int64 v36; // x11
  unsigned __int64 v37; // x9
  __int64 v38; // x12
  __int64 v39; // x0
  __int64 v40; // x22
  __int64 v41; // x8
  __int64 v42; // x10
  __int64 v43; // x9
  __int64 v44; // x11
  __int64 v45; // x13
  unsigned int *v46; // x13
  int v47; // t1
  __int64 v48; // x16
  __int64 v49; // x15
  __int64 v50; // x14
  unsigned __int64 v51; // x12
  __int64 v52; // x16
  __int64 v53; // x17
  __int64 v54; // x17
  unsigned __int64 v55; // x12
  __int64 v56; // x17
  unsigned int v57; // w13
  __int64 v58; // x14
  __int64 v59; // x9
  unsigned __int64 v60; // x8
  __int64 v61; // x9
  int v62; // w10
  __int64 v63; // x12
  __int64 v64; // x11
  __int64 v65; // x8
  __int64 v66; // x21
  __int64 v67; // x8
  __int64 v68; // x0
  int v69; // w8
  __int64 i; // x0

  if ( (unk_6E3F6DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6DB = 1;
  }
  if ( a3 == 0 )
    goto LABEL_85;
  v4 = &M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
  v8 = *(_DWORD *)(a3 + 24);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v10 = Photon_SocketServer_Numeric_BigInteger___ctor(v9);
  if ( a2 == 0 )
    goto LABEL_85;
  LODWORD(v11) = *(_DWORD *)(a2 + 24);
  v12 = v8 - 1;
  if ( v8 - 1 < (int)v11 )
  {
    v13 = v12;
    v14 = 0;
    while ( v9 != 0 )
    {
      v15 = *(_QWORD *)(a2 + 16);
      if ( v15 == 0 )
        break;
      if ( v12 + v14 >= *(_DWORD *)(v15 + 24) )
        goto LABEL_86;
      v16 = *(_QWORD *)(v9 + 16);
      if ( v16 == 0 )
        break;
      if ( v14 >= *(_DWORD *)(v16 + 24) )
        goto LABEL_86;
      v17 = v15 + 4 * v13;
      v18 = v16 + 4LL * (int)v14;
      ++v13;
      ++v14;
      *(_DWORD *)(v18 + 32) = *(_DWORD *)(v17 + 32);
      v11 = *(int *)(a2 + 24);
      if ( v13 >= v11 )
        goto LABEL_13;
    }
    goto LABEL_85;
  }
LABEL_13:
  if ( v9 == 0 )
    goto LABEL_85;
  v19 = v11 - v12;
  v20 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
  if ( v19 <= 1 )
    v19 = 1;
  *(_DWORD *)(v9 + 24) = v19;
  if ( *(_DWORD *)(v20 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v21 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v9, a4);
  a4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v10 = Photon_SocketServer_Numeric_BigInteger___ctor(a4);
  if ( v21 == 0 )
    goto LABEL_85;
  LODWORD(v22) = *(_DWORD *)(v21 + 24);
  v23 = v8 + 1;
  if ( v8 + 1 < (int)v22 )
  {
    v24 = 0;
    v25 = v23;
    while ( a4 != 0 )
    {
      v26 = *(_QWORD *)(v21 + 16);
      if ( v26 == 0 )
        break;
      if ( v23 + v24 >= *(_DWORD *)(v26 + 24) )
        goto LABEL_86;
      v27 = *(_QWORD *)(a4 + 16);
      if ( v27 == 0 )
        break;
      if ( v24 >= *(_DWORD *)(v27 + 24) )
        goto LABEL_86;
      v28 = v26 + 4 * v25;
      v29 = v27 + 4LL * (int)v24;
      ++v25;
      ++v24;
      *(_DWORD *)(v29 + 32) = *(_DWORD *)(v28 + 32);
      v22 = *(int *)(v21 + 24);
      if ( v25 >= v22 )
        goto LABEL_27;
    }
    goto LABEL_85;
  }
LABEL_27:
  if ( a4 == 0 )
    goto LABEL_85;
  v30 = v22 - v23;
  v31 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
  if ( (int)v22 - v23 <= 1 )
    v30 = 1;
  *(_DWORD *)(a4 + 24) = v30;
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v31);
  v10 = Photon_SocketServer_Numeric_BigInteger___ctor(v32);
  LODWORD(v33) = *(_DWORD *)(a2 + 24);
  if ( (int)v33 >= v23 )
    v33 = (unsigned int)v23;
  else
    v33 = (unsigned int)v33;
  if ( (int)v33 >= 1 )
  {
    if ( v32 != 0 )
    {
      v34 = *(_QWORD *)(a2 + 16);
      if ( v34 != 0 )
      {
        v35 = *(_QWORD *)(v32 + 16);
        v36 = *(unsigned int *)(v34 + 24);
        v37 = 0;
        v38 = v34 + 32;
        while ( v36 != v37 )
        {
          if ( v35 == 0 )
            goto LABEL_85;
          if ( v37 >= *(unsigned int *)(v35 + 24) )
            break;
          *(_DWORD *)(v35 + 32 + 4 * v37) = *(_DWORD *)(v38 + 4 * v37);
          if ( v33 == ++v37 )
            goto LABEL_41;
        }
LABEL_86:
        ((void (__fastcall *)(unsigned __int64))unk_2D83BE8)(v10);
        goto LABEL_87;
      }
    }
    goto LABEL_85;
  }
LABEL_41:
  if ( v32 == 0 )
    goto LABEL_85;
  v39 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
  *(_DWORD *)(v32 + 24) = v33;
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v39);
  v10 = Photon_SocketServer_Numeric_BigInteger___ctor(v40);
  if ( *(int *)(a4 + 24) >= 1 )
  {
    v41 = *(_QWORD *)(a4 + 16);
    if ( v41 == 0 )
      goto LABEL_85;
    v42 = *(unsigned int *)(v41 + 24);
    v43 = 0;
    v44 = 32;
    do
    {
      if ( v43 == v42 )
        goto LABEL_86;
      v45 = v41 + 4 * v43;
      v47 = *(_DWORD *)(v45 + 32);
      v46 = (unsigned int *)(v45 + 32);
      if ( v47 != 0 )
      {
        if ( *(int *)(a3 + 24) < 1 || v43 >= v23 )
        {
          if ( v43 >= v23 )
            goto LABEL_65;
          if ( v40 == 0 )
            goto LABEL_85;
          LODWORD(v51) = 0;
          v57 = v43;
        }
        else
        {
          v48 = *(_QWORD *)(a3 + 16);
          if ( v48 == 0 )
            goto LABEL_85;
          v49 = *(unsigned int *)(v48 + 24);
          v50 = 0;
          v51 = 0;
          v52 = v48 + 32;
          do
          {
            if ( v49 == v50 )
              goto LABEL_86;
            if ( v40 == 0 )
              goto LABEL_85;
            v53 = *(_QWORD *)(v40 + 16);
            if ( v53 == 0 )
              goto LABEL_85;
            v10 = *(unsigned int *)(v53 + 24);
            if ( v43 + v50 >= v10 )
              goto LABEL_86;
            v54 = v53 + v44;
            v10 = *(unsigned int *)(v54 + 4 * v50);
            v55 = v51 + *(unsigned int *)(v52 + 4 * v50) * (unsigned __int64)*v46 + v10;
            *(_DWORD *)(v54 + 4 * v50++) = v55;
            v51 = HIDWORD(v55);
            v56 = v50 + v43;
          }
          while ( v50 < *(int *)(a3 + 24) && v56 < v23 );
          if ( v56 >= v23 )
            goto LABEL_65;
          v57 = v43 + v50;
        }
        v58 = *(_QWORD *)(v40 + 16);
        if ( v58 == 0 )
          goto LABEL_85;
        if ( v57 >= *(_DWORD *)(v58 + 24) )
          goto LABEL_86;
        *(_DWORD *)(v58 + 4LL * (int)v57 + 32) = v51;
      }
LABEL_65:
      ++v43;
      v44 += 4;
    }
    while ( v43 < *(int *)(a4 + 24) );
  }
  if ( v40 == 0 )
    goto LABEL_85;
  *(_DWORD *)(v40 + 24) = v23;
  if ( v23 >= 2 )
  {
    v59 = *(_QWORD *)(v40 + 16);
    if ( v59 != 0 )
    {
      v60 = *(unsigned int *)(v59 + 24);
      v61 = v59 + 28;
      v62 = v8;
      v63 = (unsigned int)(v8 + 1);
      while ( 1 )
      {
        v64 = v63 - 1;
        if ( v63 - 1 >= v60 )
          goto LABEL_86;
        if ( *(_DWORD *)(v61 + 4 * v63) == 0 )
        {
          *(_DWORD *)(v40 + 24) = v62--;
          --v63;
          if ( (unsigned __int64)(v64 + 1) >= 3 )
            continue;
        }
        goto LABEL_73;
      }
    }
LABEL_85:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_86;
  }
LABEL_73:
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v32, v40);
  if ( v10 == 0 )
    goto LABEL_85;
  v65 = *(_QWORD *)(v10 + 16);
  a4 = v10;
  if ( v65 == 0 )
    goto LABEL_85;
  if ( *(_DWORD *)(v65 + 24) <= 0x45u )
    goto LABEL_86;
  if ( (*(_DWORD *)(v65 + 308) & 0x80000000) == 0 )
    goto LABEL_91;
  v66 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v10 = Photon_SocketServer_Numeric_BigInteger___ctor(v66);
  if ( v66 == 0 )
    goto LABEL_85;
  v67 = *(_QWORD *)(v66 + 16);
  if ( v67 == 0 )
    goto LABEL_85;
  if ( (unsigned int)v23 >= *(_DWORD *)(v67 + 24) )
    goto LABEL_86;
  v68 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
  *(_DWORD *)(v67 + 4LL * v23 + 32) = 1;
  v69 = *(_DWORD *)(v68 + 228);
  *(_DWORD *)(v66 + 24) = v8 + 2;
  if ( v69 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  for ( i = Photon_SocketServer_Numeric_BigInteger__op_Addition(a4, v66);
        ;
        i = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(a4, a3) )
  {
    a4 = i;
LABEL_91:
    if ( *(_DWORD *)(*v4 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_SocketServer_Numeric_BigInteger__op_GreaterThanOrEqual(a4, a3) & 1) == 0 )
      break;
LABEL_87:
    if ( *(_DWORD *)(*v4 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
  }
  return a4;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public BigInteger gcd(BigInteger bi)
// RVA 0x56456C0-0x56457F4
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__gcd(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x8
  __int64 v6; // x8
  int v7; // w8
  __int64 v8; // x8
  __int64 v10; // x0

  v2 = 115601408;
  if ( (unk_6E3F6DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6DC = 1;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 == 0 )
    goto LABEL_25;
  if ( *(_DWORD *)(v5 + 24) > 0x45u )
  {
    if ( (*(_DWORD *)(v5 + 308) & 0x80000000) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a1);
    }
    if ( a2 == 0 )
      goto LABEL_25;
    v6 = *(_QWORD *)(a2 + 16);
    if ( v6 == 0 )
      goto LABEL_25;
    if ( *(_DWORD *)(v6 + 24) > 0x45u )
    {
      if ( (*(_DWORD *)(v6 + 308) & 0x80000000) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        a2 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a2);
      }
      for ( ; a1 != 0; a1 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v2, a1) )
      {
        v7 = *(_DWORD *)(a1 + 24);
        v2 = a2;
        a2 = a1;
        if ( v7 <= 1 )
        {
          if ( v7 != 1 )
            return v2;
          v8 = *(_QWORD *)(a1 + 16);
          if ( v8 == 0 )
            break;
          if ( *(_DWORD *)(v8 + 24) == 0 )
            goto LABEL_27;
          if ( *(_DWORD *)(v8 + 32) == 0 )
            return v2;
        }
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
LABEL_25:
      ((void (*)(void))unk_2D83BE0)();
      return v2;
    }
  }
LABEL_27:
  v10 = ((__int64 (*)(void))unk_2D83BE8)();
  return Photon_SocketServer_Numeric_BigInteger__GenerateRandom(v10);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger GenerateRandom(int bits)
// RVA 0x56457F4-0x5645890
__int64 Photon_SocketServer_Numeric_BigInteger__GenerateRandom()
{
  __int64 v0; // x20
  __int64 v1; // x21
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F6DD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    unk_6E3F6DD = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor(v0);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v1, 0);
  if ( v0 != 0 )
  {
    Photon_SocketServer_Numeric_BigInteger__genRandomBits(v0);
    return v0;
  }
  else
  {
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return Photon_SocketServer_Numeric_BigInteger__genRandomBits(v4);
  }
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public void genRandomBits(int bits, Random rand)
// RVA 0x5645890-0x5645A64
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__genRandomBits(__int64 result, int a2, __int64 a3)
{
  int v3; // w24
  int v4; // w23
  __int64 v5; // x22
  char v6; // w20
  __int64 v7; // x19
  unsigned __int64 i; // x25
  __int64 v10; // x27
  double v11; // d0
  unsigned int v12; // w8
  __int64 v13; // x10
  unsigned int v14; // w9
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x11
  unsigned int v18; // w8
  __int64 v19; // x10
  _DWORD *v20; // x9
  __int64 v21; // x10
  unsigned int v22; // w11
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x8
  unsigned int v26; // w9
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0

  v3 = a2 >> 5;
  v4 = a2 & 0x1F;
  if ( (a2 & 0x1F) != 0 )
    v5 = (unsigned int)(v3 + 1);
  else
    v5 = (unsigned int)v3;
  if ( (int)v5 > 70 )
    goto LABEL_30;
  v6 = a2;
  v7 = result;
  if ( (int)v5 < 1 )
  {
LABEL_14:
    v15 = *(_QWORD *)(v7 + 16);
    if ( v15 != 0 )
    {
      v16 = v3;
      if ( v4 != 0 )
        v16 = v3 + 1LL;
      v17 = v15 + 4 * v16;
      v18 = *(_DWORD *)(v15 + 24);
      v19 = 69 - v16;
      v20 = (_DWORD *)(v17 + 32);
      v21 = v19 + 1;
      v22 = v5;
      while ( v22 < v18 )
      {
        --v21;
        ++v22;
        *v20++ = 0;
        if ( v21 == 0 )
          goto LABEL_20;
      }
LABEL_28:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    }
  }
  else if ( a3 != 0 )
  {
    for ( i = 0; i != v5; ++i )
    {
      v10 = *(_QWORD *)(v7 + 16);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 440LL))(
                 a3,
                 *(_QWORD *)(*(_QWORD *)a3 + 448LL));
      if ( v10 == 0 )
        goto LABEL_29;
      if ( i >= *(unsigned int *)(v10 + 24) )
        goto LABEL_28;
      v12 = vcvtd_n_s64_f64(v11, 0x20u);
      v13 = v10 + 4 * i;
      v14 = vcvtd_n_u64_f64(v11, 0x20u);
      if ( v11 * 4294967300.0 >= 0.0 )
        v12 = v14;
      *(_DWORD *)(v13 + 32) = v12;
    }
    if ( (_DWORD)v5 != 70 )
      goto LABEL_14;
LABEL_20:
    if ( v4 != 0 )
    {
      v23 = *(_QWORD *)(v7 + 16);
      if ( v23 == 0 )
        goto LABEL_29;
      v24 = (int)v5 - 1LL;
      if ( (unsigned int)v24 < *(_DWORD *)(v23 + 24) )
      {
        v25 = v23 + 4 * v24;
        v26 = (*(_DWORD *)(v25 + 32) | (1 << (v6 - 1))) & (0xFFFFFFFF >> -v6);
LABEL_27:
        *(_DWORD *)(v25 + 32) = v26;
        *(_DWORD *)(v7 + 24) = v5;
        return result;
      }
    }
    else
    {
      v27 = *(_QWORD *)(v7 + 16);
      if ( v27 == 0 )
        goto LABEL_29;
      v28 = (int)v5 - 1LL;
      if ( (unsigned int)v28 < *(_DWORD *)(v27 + 24) )
      {
        v25 = v27 + 4 * v28;
        v26 = *(_DWORD *)(v25 + 32) | 0x80000000;
        goto LABEL_27;
      }
    }
    goto LABEL_28;
  }
LABEL_29:
  ((void (*)(void))unk_2D83BE0)();
LABEL_30:
  v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v29);
  v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Number_of_required_bits___maxLength_);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v30, v31, 0);
  v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_genRandomBits__);
  v33 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v30, v32);
  return Photon_SocketServer_Numeric_BigInteger__FermatLittleTest(v33);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public bool FermatLittleTest(int confidence)
// RVA 0x5645A64-0x5645CF0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__FermatLittleTest(__int64 a1, int a2)
{
  __int64 v4; // x8
  __int64 v5; // x8
  unsigned int v6; // w9
  int v8; // w24
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x22
  __int64 v12; // x23
  int v13; // w25
  double v14; // d0
  int v15; // w1
  int v16; // w8
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  int v21; // w8
  __int64 v22; // x8
  __int64 v23; // x0

  if ( (unk_6E3F6DE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    unk_6E3F6DE = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 == 0 )
    goto LABEL_46;
  if ( *(_DWORD *)(v4 + 24) <= 0x45u )
    goto LABEL_47;
  if ( (*(_DWORD *)(v4 + 308) & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a1);
    if ( a1 == 0 )
      goto LABEL_46;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( v5 != 0 )
    {
      if ( *(_DWORD *)(v5 + 24) == 0 )
        goto LABEL_47;
      v6 = *(_DWORD *)(v5 + 32);
      if ( v6 < 4 )
        return (0xCu >> (v6 & 0xF)) & 1;
      goto LABEL_15;
    }
LABEL_46:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_47;
  }
  if ( v5 == 0 )
    goto LABEL_46;
LABEL_15:
  if ( *(_DWORD *)(v5 + 24) != 0 )
  {
    if ( (*(_BYTE *)(v5 + 32) & 1) == 0 )
      return 0;
    v8 = Photon_SocketServer_Numeric_BigInteger__bitCount(a1);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    Photon_SocketServer_Numeric_BigInteger___ctor(v9);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    Photon_SocketServer_Numeric_BigInteger___ctor_0(v10, 1);
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(a1, v10);
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v12, 0);
    if ( a2 < 1 )
      return 1;
    if ( v12 != 0 )
    {
      v13 = 0;
      while ( 1 )
      {
        do
        {
          v14 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 440LL))(
                  v12,
                  *(_QWORD *)(*(_QWORD *)v12 + 448LL))
              * (double)v8;
          if ( v14 == INFINITY )
            v15 = 0x80000000;
          else
            v15 = (int)v14;
        }
        while ( v15 < 2 );
        if ( v9 == 0 )
          break;
        Photon_SocketServer_Numeric_BigInteger__genRandomBits(v9, v15, v12);
        v16 = *(_DWORD *)(v9 + 24);
        if ( v16 <= 1 )
        {
          if ( v16 != 1 )
            continue;
          v17 = *(_QWORD *)(v9 + 16);
          if ( v17 == 0 )
            goto LABEL_46;
          if ( *(_DWORD *)(v17 + 24) == 0 )
            goto LABEL_47;
          if ( *(_DWORD *)(v17 + 32) == 1 )
            continue;
        }
        v18 = Photon_SocketServer_Numeric_BigInteger__gcd(v9, a1);
        if ( v18 == 0 )
          goto LABEL_46;
        if ( *(_DWORD *)(v18 + 24) == 1 )
        {
          v19 = *(_QWORD *)(v18 + 16);
          if ( v19 == 0 )
            goto LABEL_46;
          if ( *(_DWORD *)(v19 + 24) == 0 )
            goto LABEL_47;
          if ( *(_DWORD *)(v19 + 32) != 1 )
            return 0;
        }
        v20 = Photon_SocketServer_Numeric_BigInteger__ModPow(v9, v11, a1);
        if ( v20 == 0 )
          goto LABEL_46;
        v21 = *(_DWORD *)(v20 + 24);
        if ( v21 > 1 )
          return 0;
        if ( v21 == 1 )
        {
          v22 = *(_QWORD *)(v20 + 16);
          if ( v22 == 0 )
            goto LABEL_46;
          if ( *(_DWORD *)(v22 + 24) == 0 )
            goto LABEL_47;
          if ( *(_DWORD *)(v22 + 32) != 1 )
            return 0;
        }
        if ( ++v13 == a2 )
          return 1;
      }
    }
    goto LABEL_46;
  }
LABEL_47:
  v23 = ((__int64 (*)(void))unk_2D83BE8)();
  return Photon_SocketServer_Numeric_BigInteger__RabinMillerTest(v23);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public bool RabinMillerTest(int confidence)
// RVA 0x5645CF0-0x56460B0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__RabinMillerTest(__int64 a1, int a2)
{
  __int64 v4; // x8
  __int64 v5; // x8
  unsigned int v6; // w9
  __int64 result; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  int v10; // w8
  __int64 v11; // x21
  __int64 v12; // x9
  int v13; // w10
  signed int v14; // w11
  int v15; // w12
  signed int v16; // w22
  int v17; // w14
  __int64 v18; // x23
  int v19; // w26
  __int64 v20; // x24
  __int64 v21; // x25
  int v22; // w28
  double v23; // d8
  double v24; // d0
  int v25; // w1
  int v26; // w8
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x26
  __int64 v33; // x8
  signed int v34; // w23
  __int64 v35; // x0
  __int64 v36; // x0
  int v37; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E3F6DF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    unk_6E3F6DF = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 == 0 )
    goto LABEL_70;
  if ( *(_DWORD *)(v4 + 24) <= 0x45u )
    goto LABEL_71;
  if ( (*(_DWORD *)(v4 + 308) & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a1);
    if ( a1 == 0 )
      goto LABEL_70;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( v5 != 0 )
    {
      if ( *(_DWORD *)(v5 + 24) == 0 )
        goto LABEL_71;
      v6 = *(_DWORD *)(v5 + 32);
      if ( v6 < 4 )
        return (0xCu >> (v6 & 0xF)) & 1;
      goto LABEL_15;
    }
LABEL_70:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_71;
  }
  if ( v5 == 0 )
    goto LABEL_70;
LABEL_15:
  if ( *(_DWORD *)(v5 + 24) != 0 )
  {
    if ( (*(_BYTE *)(v5 + 32) & 1) == 0 )
      return 0;
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    Photon_SocketServer_Numeric_BigInteger___ctor_0(v8, 1);
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v9 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(a1, v8);
    if ( v9 != 0 )
    {
      v10 = *(_DWORD *)(v9 + 24);
      v11 = v9;
      if ( v10 < 1 )
      {
        v16 = 0;
LABEL_32:
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v18 = Photon_SocketServer_Numeric_BigInteger__op_RightShift(v11, v16);
        v19 = Photon_SocketServer_Numeric_BigInteger__bitCount(a1);
        v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
        Photon_SocketServer_Numeric_BigInteger___ctor(v20);
        v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v21, 0);
        if ( a2 < 1 )
          return 1;
        v37 = a2;
        if ( v21 != 0 )
        {
          v22 = 0;
          v23 = (double)v19;
          while ( 1 )
          {
            do
            {
              v24 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 440LL))(
                      v21,
                      *(_QWORD *)(*(_QWORD *)v21 + 448LL))
                  * v23;
              if ( v24 == INFINITY )
                v25 = 0x80000000;
              else
                v25 = (int)v24;
            }
            while ( v25 < 2 );
            if ( v20 == 0 )
              break;
            Photon_SocketServer_Numeric_BigInteger__genRandomBits(v20, v25, v21);
            v26 = *(_DWORD *)(v20 + 24);
            if ( v26 <= 1 )
            {
              if ( v26 != 1 )
                continue;
              v27 = *(_QWORD *)(v20 + 16);
              if ( v27 == 0 )
                goto LABEL_70;
              if ( *(_DWORD *)(v27 + 24) == 0 )
                goto LABEL_71;
              if ( *(_DWORD *)(v27 + 32) == 1 )
                continue;
            }
            v28 = Photon_SocketServer_Numeric_BigInteger__gcd(v20, a1);
            if ( v28 == 0 )
              goto LABEL_70;
            if ( *(_DWORD *)(v28 + 24) == 1 )
            {
              v29 = *(_QWORD *)(v28 + 16);
              if ( v29 == 0 )
                goto LABEL_70;
              if ( *(_DWORD *)(v29 + 24) == 0 )
                goto LABEL_71;
              if ( *(_DWORD *)(v29 + 32) != 1 )
                return 0;
            }
            v30 = v18;
            v31 = Photon_SocketServer_Numeric_BigInteger__ModPow(v20, v18, a1);
            if ( v31 == 0 )
              goto LABEL_70;
            v32 = v31;
            if ( *(_DWORD *)(v31 + 24) != 1 )
              goto LABEL_59;
            v33 = *(_QWORD *)(v31 + 16);
            if ( v33 == 0 )
              goto LABEL_70;
            if ( *(_DWORD *)(v33 + 24) == 0 )
              goto LABEL_71;
            if ( *(_DWORD *)(v33 + 32) != 1 )
            {
LABEL_59:
              if ( v16 < 1 )
                return 0;
              v34 = 0;
              while ( 1 )
              {
                if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( v32 == 0 )
                  goto LABEL_70;
                if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v32 + 312LL))(
                        v32,
                        v11,
                        *(_QWORD *)(*(_QWORD *)v32 + 320LL))
                    & 1) != 0 )
                  break;
                if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v35 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v32, v32);
                ++v34;
                v32 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v35, a1);
                if ( v34 >= v16 )
                  return 0;
              }
            }
            ++v22;
            result = 1;
            v18 = v30;
            if ( v22 == v37 )
              return result;
          }
        }
      }
      else
      {
        v12 = *(_QWORD *)(v9 + 16);
        v13 = 0;
        v14 = 0;
        while ( v12 != 0 )
        {
          if ( (unsigned int)v13 >= *(_DWORD *)(v12 + 24) )
            goto LABEL_71;
          v15 = 0;
          v16 = v14 + 32;
          v17 = 1;
          while ( (*(_DWORD *)(v12 + 4LL * v13 + 32) & v17) == 0 )
          {
            ++v15;
            v17 *= 2;
            if ( v15 == 32 )
              goto LABEL_29;
          }
          v16 = v14 + v15;
          v13 = *(_DWORD *)(v9 + 24);
LABEL_29:
          ++v13;
          v14 = v16;
          if ( v13 >= v10 )
            goto LABEL_32;
        }
      }
    }
    goto LABEL_70;
  }
LABEL_71:
  v36 = ((__int64 (*)(void))unk_2D83BE8)();
  return Photon_SocketServer_Numeric_BigInteger__SolovayStrassenTest(v36);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public bool SolovayStrassenTest(int confidence)
// RVA 0x56460B0-0x56463B0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__SolovayStrassenTest(__int64 a1, int a2)
{
  __int64 v4; // x8
  __int64 v5; // x8
  unsigned int v6; // w9
  unsigned int v7; // w26
  int v8; // w25
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x24
  double v14; // d8
  int v15; // w26
  double v16; // d0
  int v17; // w1
  int v18; // w8
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x25
  int v23; // w0
  __int64 v24; // x0
  __int64 v26; // x0
  __int64 v27; // x1

  if ( (unk_6E3F6E0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    unk_6E3F6E0 = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 == 0 )
    goto LABEL_52;
  if ( *(_DWORD *)(v4 + 24) <= 0x45u )
    goto LABEL_53;
  if ( (*(_DWORD *)(v4 + 308) & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a1);
    if ( a1 == 0 )
      goto LABEL_52;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( v5 != 0 )
    {
      if ( *(_DWORD *)(v5 + 24) == 0 )
        goto LABEL_53;
      v6 = *(_DWORD *)(v5 + 32);
      if ( v6 < 4 )
        return (0xCu >> (v6 & 0xF)) & 1;
      goto LABEL_15;
    }
LABEL_52:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_53;
  }
  if ( v5 == 0 )
    goto LABEL_52;
LABEL_15:
  if ( *(_DWORD *)(v5 + 24) != 0 )
  {
    if ( (*(_BYTE *)(v5 + 32) & 1) == 0 )
      return 0;
    v8 = Photon_SocketServer_Numeric_BigInteger__bitCount(a1);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    Photon_SocketServer_Numeric_BigInteger___ctor(v9);
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = 1;
    v10 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
    v11 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(a1, v10);
    v12 = Photon_SocketServer_Numeric_BigInteger__op_RightShift(v11, 1u);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v13, 0);
    if ( a2 < 1 )
      return v7;
    if ( v13 != 0 )
    {
      v14 = (double)v8;
      v15 = 0;
      while ( 1 )
      {
        do
        {
          v16 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 440LL))(
                  v13,
                  *(_QWORD *)(*(_QWORD *)v13 + 448LL))
              * v14;
          if ( v16 == INFINITY )
            v17 = 0x80000000;
          else
            v17 = (int)v16;
        }
        while ( v17 < 2 );
        if ( v9 == 0 )
          break;
        Photon_SocketServer_Numeric_BigInteger__genRandomBits(v9, v17, v13);
        v18 = *(_DWORD *)(v9 + 24);
        if ( v18 > 1 )
          goto LABEL_56;
        if ( v18 == 1 )
        {
          v19 = *(_QWORD *)(v9 + 16);
          if ( v19 == 0 )
            goto LABEL_52;
          if ( *(_DWORD *)(v19 + 24) == 0 )
            goto LABEL_53;
          if ( *(_DWORD *)(v19 + 32) != 1 )
          {
LABEL_56:
            v20 = Photon_SocketServer_Numeric_BigInteger__gcd(v9, a1);
            if ( v20 == 0 )
              goto LABEL_52;
            if ( *(_DWORD *)(v20 + 24) == 1 )
            {
              v21 = *(_QWORD *)(v20 + 16);
              if ( v21 == 0 )
                goto LABEL_52;
              if ( *(_DWORD *)(v21 + 24) == 0 )
                goto LABEL_53;
              if ( *(_DWORD *)(v21 + 32) != 1 )
                return 0;
            }
            v22 = Photon_SocketServer_Numeric_BigInteger__ModPow(v9, v12, a1);
            if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
            if ( v22 == 0 )
              goto LABEL_52;
            if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 312LL))(
                    v22,
                    v11,
                    *(_QWORD *)(*(_QWORD *)v22 + 320LL))
                & 1) != 0 )
            {
              if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v22 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(-1);
            }
            if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v23 = Photon_SocketServer_Numeric_BigInteger__Jacobi(v9, a1);
            v24 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(v23);
            if ( v22 == 0 )
              goto LABEL_52;
            if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 312LL))(
                    v22,
                    v24,
                    *(_QWORD *)(*(_QWORD *)v22 + 320LL))
                & 1) == 0 )
              return 0;
            if ( ++v15 == a2 )
              return 1;
          }
        }
      }
    }
    goto LABEL_52;
  }
LABEL_53:
  v26 = ((__int64 (*)(void))unk_2D83BE8)();
  return Photon_SocketServer_Numeric_BigInteger__Jacobi(v26, v27);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static int Jacobi(BigInteger a, BigInteger b)
// RVA 0x56463B0-0x56466FC
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__Jacobi(__int64 a1, __int64 a2)
{
  int v4; // w24
  __int64 v5; // x8
  __int64 v6; // x8
  unsigned int v7; // w23
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  char v12; // w9
  int v13; // w8
  int v14; // w8
  __int64 v15; // x9
  unsigned int v16; // w12
  int v17; // w11
  int v18; // w13
  unsigned int v19; // w23
  int v20; // w15
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x22
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0

  v4 = 1;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (unk_6E3F6E5 & 1) == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
        unk_6E3F6E5 = 1;
      }
      if ( a2 == 0 )
        goto LABEL_73;
      v5 = *(_QWORD *)(a2 + 16);
      if ( v5 == 0 )
        goto LABEL_73;
      if ( *(_DWORD *)(v5 + 24) == 0 )
        goto LABEL_74;
      if ( (*(_BYTE *)(v5 + 32) & 1) == 0 )
        goto LABEL_75;
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (Photon_SocketServer_Numeric_BigInteger__op_GreaterThanOrEqual(a1, a2) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        a1 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(a1, a2);
      }
      if ( a1 == 0 )
        goto LABEL_73;
      if ( *(_DWORD *)(a1 + 24) == 1 )
      {
        v6 = *(_QWORD *)(a1 + 16);
        if ( v6 == 0 )
          goto LABEL_73;
        if ( *(_DWORD *)(v6 + 24) == 0 )
          goto LABEL_74;
        v7 = *(_DWORD *)(v6 + 32);
        if ( v7 < 2 )
          return v7 * v4;
      }
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v8 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(0);
      if ( (Photon_SocketServer_Numeric_BigInteger__op_LessThan(a1, v8) & 1) != 0 )
        break;
      v14 = *(_DWORD *)(a1 + 24);
      if ( v14 >= 1 )
      {
        v15 = *(_QWORD *)(a1 + 16);
        if ( v15 != 0 )
        {
          v16 = 0;
          v17 = 0;
          while ( (unsigned int)v17 < *(_DWORD *)(v15 + 24) )
          {
            v18 = 0;
            v19 = v16 + 32;
            v20 = 1;
            while ( (*(_DWORD *)(v15 + 4LL * v17 + 32) & v20) == 0 )
            {
              ++v18;
              v20 *= 2;
              if ( v18 == 32 )
                goto LABEL_40;
            }
            v19 = v16 + v18;
            v17 = *(_DWORD *)(a1 + 24);
LABEL_40:
            ++v17;
            v16 = v19;
            if ( v17 >= v14 )
              goto LABEL_43;
          }
        }
        else
        {
LABEL_73:
          ((void (*)(void))unk_2D83BE0)();
        }
LABEL_74:
        ((void (*)(void))unk_2D83BE8)();
LABEL_75:
        v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
        v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Jacobi_defined_only_for_odd_integers_);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v29, v30, 0);
        v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_Jacobi__);
        v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v29, v31);
        return Photon_SocketServer_Numeric_BigInteger__LucasStrongTest(v32);
      }
      v19 = 0;
LABEL_43:
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v21 = Photon_SocketServer_Numeric_BigInteger__op_RightShift(a1, v19);
      v22 = *(_QWORD *)(a2 + 16);
      v23 = v21;
      if ( (v19 & 1) != 0 )
      {
        if ( v22 == 0 )
          goto LABEL_73;
        if ( *(_DWORD *)(v22 + 24) == 0 )
          goto LABEL_74;
        if ( (((*(_DWORD *)(v22 + 32) & 7) - 3) & 0xFFFFFFFD) != 0 )
          v7 = 1;
        else
          v7 = -1;
      }
      else
      {
        if ( v22 == 0 )
          goto LABEL_73;
        v7 = 1;
      }
      if ( *(_DWORD *)(v22 + 24) == 0 )
        goto LABEL_74;
      if ( (~*(_DWORD *)(v22 + 32) & 3) != 0 )
      {
        if ( v21 == 0 )
          goto LABEL_73;
      }
      else
      {
        if ( v21 == 0 )
          goto LABEL_73;
        v24 = *(_QWORD *)(v21 + 16);
        if ( v24 == 0 )
          goto LABEL_73;
        if ( *(_DWORD *)(v24 + 24) == 0 )
          goto LABEL_74;
        if ( (~*(_DWORD *)(v24 + 32) & 3) == 0 )
          v7 = -v7;
      }
      if ( *(_DWORD *)(v21 + 24) == 1 )
      {
        v25 = *(_QWORD *)(v21 + 16);
        if ( v25 == 0 )
          goto LABEL_73;
        if ( *(_DWORD *)(v25 + 24) == 0 )
          goto LABEL_74;
        if ( *(_DWORD *)(v25 + 32) == 1 )
          return v7 * v4;
      }
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(a2, v23);
      v4 *= v7;
      a2 = v23;
    }
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v9 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
    v10 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(a2, v9);
    if ( v10 == 0 )
      goto LABEL_73;
    v11 = *(_QWORD *)(v10 + 16);
    if ( v11 == 0 )
      goto LABEL_73;
    if ( *(_DWORD *)(v11 + 24) == 0 )
      goto LABEL_74;
    v12 = *(_BYTE *)(v11 + 32);
    v13 = *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL);
    if ( (v12 & 2) != 0 )
      break;
    if ( v13 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a1);
  }
  if ( v13 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a1);
  return -(v4 * (unsigned int)Photon_SocketServer_Numeric_BigInteger__Jacobi(v26, a2));
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public bool LucasStrongTest()
// RVA 0x56466FC-0x56467E4
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__LucasStrongTest(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x8
  unsigned int v4; // w9
  __int64 v6; // x1

  v1 = a1;
  if ( (unk_6E3F6E1 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6E1 = 1;
  }
  v2 = *(_QWORD *)(v1 + 16);
  if ( v2 == 0 )
    goto LABEL_20;
  if ( *(_DWORD *)(v2 + 24) <= 0x45u )
  {
LABEL_21:
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
    return Photon_SocketServer_Numeric_BigInteger__LucasStrongTestHelper(a1, v6);
  }
  if ( (*(_DWORD *)(v2 + 308) & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v1);
    v1 = a1;
    if ( a1 == 0 )
    {
LABEL_20:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_21;
    }
  }
  v3 = *(_QWORD *)(v1 + 16);
  if ( *(_DWORD *)(v1 + 24) != 1 )
  {
    if ( v3 != 0 )
      goto LABEL_15;
    goto LABEL_20;
  }
  if ( v3 == 0 )
    goto LABEL_20;
  if ( *(_DWORD *)(v3 + 24) == 0 )
    goto LABEL_21;
  v4 = *(_DWORD *)(v3 + 32);
  if ( v4 < 4 )
    return (0xCu >> (v4 & 0xF)) & 1;
LABEL_15:
  if ( *(_DWORD *)(v3 + 24) == 0 )
    goto LABEL_21;
  if ( (*(_BYTE *)(v3 + 32) & 1) == 0 )
    return 0;
  v6 = v1;
  return Photon_SocketServer_Numeric_BigInteger__LucasStrongTestHelper(a1, v6);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: private bool LucasStrongTestHelper(BigInteger thisVal)
// RVA 0x56467E4-0x5646E84
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__LucasStrongTestHelper(__int64 a1, __int64 a2)
{
  __int64 v3; // x23
  __int64 v4; // x20
  __int64 v5; // x24
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 v12; // x0
  int v13; // w8
  __int64 v14; // x21
  __int64 v15; // x9
  int v16; // w10
  signed int v17; // w11
  int v18; // w12
  signed int v19; // w23
  int v20; // w14
  __int64 v21; // x24
  __int64 v22; // x22
  __int64 v23; // x9
  int v24; // w8
  __int64 v25; // x21
  __int64 v26; // x22
  __int64 v27; // x20
  __int64 v28; // x0
  int v29; // w8
  __int64 v30; // x20
  __int64 v31; // x9
  __int64 v32; // x9
  __int64 v33; // x8
  __int64 v34; // x8
  int v35; // w26
  int v36; // w24
  __int64 v37; // x8
  __int64 v38; // x23
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x23
  __int64 v42; // x0
  __int64 v43; // x23
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x23
  __int64 v48; // x9
  __int64 v49; // x9
  __int64 v50; // x23
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x23
  __int64 v54; // x0
  __int64 v55; // x8
  __int64 *v56; // x22
  __int64 v57; // x23
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x23
  __int64 v61; // x0
  int v62; // w0
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x21
  __int64 v66; // x19
  __int64 v68; // x0
  __int64 v69; // x0

  if ( (unk_6E3F6E2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E3F6E2 = 1;
  }
  v3 = -1;
  v4 = 5;
  v5 = 20;
  while ( 1 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = Photon_SocketServer_Numeric_BigInteger__op_Implicit(v4);
    v7 = Photon_SocketServer_Numeric_BigInteger__Jacobi(v6, a2);
    if ( (_DWORD)v7 != 0 )
      break;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v4 >= 0 )
      v8 = v4;
    else
      v8 = -v4;
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v9 = Photon_SocketServer_Numeric_BigInteger__op_Implicit(v8);
    v7 = Photon_SocketServer_Numeric_BigInteger__op_LessThan(v9, a2);
    if ( (v7 & 1) != 0 )
      return 0;
LABEL_17:
    if ( v5 == 0 )
    {
      if ( a2 == 0 )
        goto LABEL_129;
      v10 = Photon_SocketServer_Numeric_BigInteger__sqrt(a2);
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
      v7 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v10, v10);
      if ( v7 == 0 )
        goto LABEL_129;
      if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 312LL))(
              v7,
              a2,
              *(_QWORD *)(*(_QWORD *)v7 + 320LL))
          & 1) != 0 )
        return 0;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    --v5;
    if ( v4 >= 0 )
      v11 = v4;
    else
      v11 = -v4;
    v4 = (v11 + 2) * v3;
    v3 = -v3;
  }
  if ( (_DWORD)v7 != -1 )
    goto LABEL_17;
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
  v7 = Photon_SocketServer_Numeric_BigInteger__op_Addition(a2, v12);
  if ( v7 == 0 )
    goto LABEL_129;
  v13 = *(_DWORD *)(v7 + 24);
  v14 = v7;
  if ( v13 >= 1 )
  {
    v15 = *(_QWORD *)(v7 + 16);
    v16 = 0;
    v17 = 0;
    while ( v15 != 0 )
    {
      if ( (unsigned int)v16 >= *(_DWORD *)(v15 + 24) )
        goto LABEL_128;
      v18 = 0;
      v19 = v17 + 32;
      v20 = 1;
      while ( (*(_DWORD *)(v15 + 4LL * v16 + 32) & v20) == 0 )
      {
        ++v18;
        v20 *= 2;
        if ( v18 == 32 )
          goto LABEL_41;
      }
      v19 = v17 + v18;
      v16 = *(_DWORD *)(v7 + 24);
LABEL_41:
      ++v16;
      v17 = v19;
      if ( v16 >= v13 )
        goto LABEL_44;
    }
    goto LABEL_129;
  }
  v19 = 0;
LABEL_44:
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v21 = Photon_SocketServer_Numeric_BigInteger__op_RightShift(v14, v19);
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v7 = Photon_SocketServer_Numeric_BigInteger___ctor(v22);
  if ( a2 == 0 )
    goto LABEL_129;
  if ( v22 == 0 )
    goto LABEL_129;
  v23 = *(_QWORD *)(v22 + 16);
  if ( v23 == 0 )
    goto LABEL_129;
  v24 = 2 * *(_DWORD *)(a2 + 24);
  if ( (unsigned int)v24 >= *(_DWORD *)(v23 + 24) )
    goto LABEL_128;
  v25 = (1 - v4) >> 2;
  *(_DWORD *)(v23 + 4LL * v24 + 32) = 1;
  *(_DWORD *)(v22 + 24) = v24 | 1;
  v26 = Photon_SocketServer_Numeric_BigInteger__op_Division(v22, a2);
  v27 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
  v28 = Photon_SocketServer_Numeric_BigInteger__op_Implicit(v25);
  v7 = Photon_SocketServer_Numeric_BigInteger__LucasSequenceHelper(v27, v28, v21, a2, v26, 0);
  if ( v7 == 0 )
    goto LABEL_129;
  v29 = *(_DWORD *)(v7 + 24);
  v30 = v7;
  if ( v29 == 0 )
    goto LABEL_128;
  v31 = *(_QWORD *)(v7 + 32);
  if ( v31 == 0 )
    goto LABEL_129;
  if ( *(_DWORD *)(v31 + 24) != 1 )
  {
LABEL_57:
    if ( v29 != 1 )
    {
      v33 = *(_QWORD *)(v7 + 40);
      if ( v33 == 0 )
        goto LABEL_129;
      if ( *(_DWORD *)(v33 + 24) == 1 )
      {
        v34 = *(_QWORD *)(v33 + 16);
        if ( v34 == 0 )
          goto LABEL_129;
        if ( *(_DWORD *)(v34 + 24) == 0 )
          goto LABEL_128;
        if ( *(_DWORD *)(v34 + 32) == 0 )
          goto LABEL_64;
      }
      v35 = 0;
      goto LABEL_65;
    }
    goto LABEL_128;
  }
  v32 = *(_QWORD *)(v31 + 16);
  if ( v32 == 0 )
    goto LABEL_129;
  if ( *(_DWORD *)(v32 + 24) == 0 )
    goto LABEL_128;
  if ( *(_DWORD *)(v32 + 32) != 0 )
    goto LABEL_57;
LABEL_64:
  v35 = 1;
LABEL_65:
  if ( v19 < 2 )
  {
LABEL_93:
    if ( v35 == 0 )
      return 0;
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v54 = Photon_SocketServer_Numeric_BigInteger__op_Implicit(v25);
    v7 = Photon_SocketServer_Numeric_BigInteger__gcd(a2, v54);
    if ( v7 == 0 )
      goto LABEL_129;
    if ( *(_DWORD *)(v7 + 24) == 1 )
    {
      v55 = *(_QWORD *)(v7 + 16);
      if ( v55 == 0 )
        goto LABEL_129;
      if ( *(_DWORD *)(v55 + 24) == 0 )
        goto LABEL_128;
      if ( *(_DWORD *)(v55 + 32) == 1 )
      {
        if ( *(_DWORD *)(v30 + 24) > 2u )
        {
          v56 = (__int64 *)(v30 + 48);
          v57 = *(_QWORD *)(v30 + 48);
          if ( v57 == 0 )
            goto LABEL_129;
          v58 = *(_QWORD *)(v57 + 16);
          if ( v58 == 0 )
            goto LABEL_129;
          if ( *(_DWORD *)(v58 + 24) > 0x45u )
          {
            if ( (*(_DWORD *)(v58 + 308) & 0x80000000) != 0 )
            {
              if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v59 = Photon_SocketServer_Numeric_BigInteger__op_Addition(v57, a2);
              v60 = v59;
              if ( v59 != 0 )
              {
                v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
                if ( v42 == 0 )
                  goto LABEL_130;
              }
              if ( *(_DWORD *)(v30 + 24) <= 2u )
                goto LABEL_128;
              *v56 = v60;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 48, v60);
            }
            if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v61 = Photon_SocketServer_Numeric_BigInteger__op_Implicit(v25);
            v62 = Photon_SocketServer_Numeric_BigInteger__Jacobi(v61, a2);
            v63 = Photon_SocketServer_Numeric_BigInteger__op_Implicit(v25 * v62);
            v7 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v63, a2);
            if ( v7 == 0 )
              goto LABEL_129;
            v64 = *(_QWORD *)(v7 + 16);
            v65 = v7;
            if ( v64 == 0 )
              goto LABEL_129;
            if ( *(_DWORD *)(v64 + 24) > 0x45u )
            {
              if ( (*(_DWORD *)(v64 + 308) & 0x80000000) != 0 )
              {
                if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v65 = Photon_SocketServer_Numeric_BigInteger__op_Addition(v65, a2);
              }
              if ( *(_DWORD *)(v30 + 24) > 2u )
              {
                v7 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
                v66 = *v56;
                if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
                  v7 = ((__int64 (*)(void))unk_2D83AB4)();
                if ( v66 != 0 )
                  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v66 + 312LL))(
                           v66,
                           v65,
                           *(_QWORD *)(*(_QWORD *)v66 + 320LL));
LABEL_129:
                v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
                goto LABEL_130;
              }
            }
          }
        }
LABEL_128:
        v7 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_129;
      }
    }
    return 1;
  }
  v36 = v19 - 1;
  while ( 1 )
  {
    v37 = *(_QWORD *)(v30 + 24);
    if ( (v35 & 1) != 0 )
      goto LABEL_68;
    if ( (v37 & 0xFFFFFFFE) == 0 )
      goto LABEL_128;
    v38 = *(_QWORD *)(v30 + 40);
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v39 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v38, v38);
    v40 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v39, v39, a2, v26);
    v41 = v40;
    if ( v40 != 0 )
    {
      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v40, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
      if ( v42 == 0 )
        break;
    }
    if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_128;
    *(_QWORD *)(v30 + 40) = v41;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 40, v41);
    if ( *(_DWORD *)(v30 + 24) <= 2u )
      goto LABEL_128;
    v43 = *(_QWORD *)(v30 + 40);
    v44 = Photon_SocketServer_Numeric_BigInteger__op_LeftShift(*(_QWORD *)(v30 + 48));
    v45 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v43, v44);
    v46 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v45, a2);
    v47 = v46;
    if ( v46 != 0 )
    {
      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
      if ( v42 == 0 )
        break;
    }
    if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_128;
    *(_QWORD *)(v30 + 40) = v47;
    v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 40, v47);
    v37 = *(_QWORD *)(v30 + 24);
    if ( (v37 & 0xFFFFFFFE) == 0 )
      goto LABEL_128;
    v48 = *(_QWORD *)(v30 + 40);
    if ( v48 == 0 )
      goto LABEL_129;
    if ( *(_DWORD *)(v48 + 24) != 1 )
      goto LABEL_85;
    v49 = *(_QWORD *)(v48 + 16);
    if ( v49 == 0 )
      goto LABEL_129;
    if ( *(_DWORD *)(v49 + 24) == 0 )
      goto LABEL_128;
    if ( *(_DWORD *)(v49 + 32) == 0 )
LABEL_68:
      v35 = 1;
    else
LABEL_85:
      v35 = 0;
    if ( (unsigned int)v37 <= 2 )
      goto LABEL_128;
    v50 = *(_QWORD *)(v30 + 48);
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v51 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v50, v50);
    v52 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v51, v51, a2, v26);
    v53 = v52;
    if ( v52 != 0 )
    {
      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v52, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
      if ( v42 == 0 )
        break;
    }
    if ( *(_DWORD *)(v30 + 24) <= 2u )
      goto LABEL_128;
    *(_QWORD *)(v30 + 48) = v53;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 48, v53);
    if ( --v36 == 0 )
      goto LABEL_93;
  }
LABEL_130:
  v68 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v42);
  v69 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v68, 0);
  return Photon_SocketServer_Numeric_BigInteger__sqrt(v69);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public BigInteger sqrt()
// RVA 0x5646E84-0x5646FCC
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__sqrt(__int64 a1)
{
  unsigned int v2; // w21
  __int64 v3; // x20
  __int64 v4; // x0
  unsigned int v5; // w9
  unsigned int v6; // w8
  int v7; // w9
  unsigned int v8; // w10
  int v9; // w21
  unsigned int v10; // w23
  __int64 v11; // x24
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x8
  bool v16; // cc
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5

  if ( (unk_6E3F6EA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6EA = 1;
  }
  v2 = Photon_SocketServer_Numeric_BigInteger__bitCount(a1);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v4 = Photon_SocketServer_Numeric_BigInteger___ctor(v3);
  if ( v3 != 0 )
  {
    v5 = (v2 & 1) + (v2 >> 1);
    v6 = v5 >> 5;
    v7 = v5 & 0x1F;
    if ( v7 != 0 )
      v8 = v6 + 1;
    else
      v8 = v6;
    *(_DWORD *)(v3 + 24) = v8;
    if ( v8 == 0 )
      return v3;
    if ( v7 != 0 )
      v9 = v6 + 1;
    else
      v9 = v6;
    if ( v7 != 0 )
      v10 = 1 << v7;
    else
      v10 = 0x80000000;
LABEL_14:
    v11 = (unsigned int)(v9 - 1);
    while ( 1 )
    {
      v12 = *(_QWORD *)(v3 + 16);
      if ( v12 == 0 )
        break;
      if ( (unsigned int)v11 >= *(_DWORD *)(v12 + 24) )
        goto LABEL_28;
      v13 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
      *(_DWORD *)(v12 + 4 * v11 + 32) ^= v10;
      if ( *(_DWORD *)(v13 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v14 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v3, v3);
      v4 = Photon_SocketServer_Numeric_BigInteger__op_GreaterThan(v14, a1);
      if ( (v4 & 1) != 0 )
      {
        v15 = *(_QWORD *)(v3 + 16);
        if ( v15 == 0 )
          break;
        if ( (unsigned int)v11 >= *(_DWORD *)(v15 + 24) )
          goto LABEL_28;
        *(_DWORD *)(v15 + 4 * v11 + 32) ^= v10;
      }
      v16 = v10 > 1;
      v10 >>= 1;
      if ( !v16 )
      {
        v16 = v9-- < 2;
        v10 = 0x80000000;
        if ( v16 )
          return v3;
        goto LABEL_14;
      }
    }
  }
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
LABEL_28:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  return Photon_SocketServer_Numeric_BigInteger__LucasSequenceHelper(v18, v19, v20, v21, v22, v23);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: private static BigInteger[] LucasSequenceHelper(BigInteger P, BigInteger Q, BigInteger k, BigInteger n, BigInteger constant, int s)
// RVA 0x5646FCC-0x56475DC
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__LucasSequenceHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 v10; // x0
  __int64 v11; // x8
  char v12; // w26
  __int64 v13; // x0
  __int64 v14; // x28
  __int64 v15; // x0
  __int64 v16; // x27
  int v17; // w8
  __int64 v18; // x29
  unsigned __int64 v19; // x24
  unsigned int v20; // w23
  char v21; // w25
  __int64 v22; // x26
  __int64 v23; // x8
  bool v24; // zf
  int v25; // w8
  __int64 v26; // x0
  __int64 v27; // x28
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x29
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x29
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x28
  __int64 v42; // x0
  __int64 v43; // x0
  int v44; // w9
  bool v45; // cc
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x25
  __int64 v50; // x27
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x24
  __int64 v54; // x0
  __int64 v55; // x23
  __int64 v56; // x0
  __int64 v57; // x24
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x19
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // [xsp+8h] [xbp+8h]
  char v68; // [xsp+14h] [xbp+14h]
  __int64 v69; // [xsp+18h] [xbp+18h]

  if ( (unk_6E3F6EC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6EC = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Photon_SocketServer_Numeric_BigInteger___TypeInfo, 3);
  if ( a3 == 0 )
    goto LABEL_70;
  v11 = *(_QWORD *)(a3 + 16);
  if ( v11 == 0 )
    goto LABEL_70;
  if ( *(_DWORD *)(v11 + 24) == 0 )
    goto LABEL_71;
  v67 = v10;
  if ( (*(_BYTE *)(v11 + 32) & 1) != 0 )
  {
    v12 = Photon_SocketServer_Numeric_BigInteger__bitCount(a3);
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    v13 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(2);
    v14 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v13, a4);
    v15 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
    v16 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v15, a4);
    v10 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(a1, a4);
    v17 = *(_DWORD *)(a3 + 24);
    v18 = v10;
    v19 = (unsigned int)(v17 - 1);
    if ( v17 - 1 >= 0 )
    {
      v69 = a3;
      v20 = 1 << (v12 - 1);
      v21 = 1;
      v22 = v16;
      while ( 1 )
      {
        if ( v19 == 0 && v20 == 1 )
        {
          v68 = v21;
          goto LABEL_43;
        }
        v23 = *(_QWORD *)(v69 + 16);
        if ( v23 == 0 )
          goto LABEL_70;
        if ( v19 >= *(unsigned int *)(v23 + 24) )
          goto LABEL_71;
        v24 = (*(_DWORD *)(v23 + 4 * v19 + 32) & v20) == 0;
        v25 = *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL);
        if ( v24 )
        {
          if ( v25 == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v36 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v16, v14);
          v37 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v36, v22);
          v16 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v37, a4);
          v38 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v14, v18);
          v39 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(a1, v22);
          v40 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v38, v39);
          v18 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v40, a4);
          v10 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v14, v14);
          if ( a4 == 0 )
            goto LABEL_70;
          v41 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v10, v10, a4, a5);
          v42 = Photon_SocketServer_Numeric_BigInteger__op_LeftShift(v22);
          v43 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v41, v42);
          v14 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v43, a4);
          v44 = *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL);
          if ( (v21 & 1) == 0 )
          {
            if ( v44 == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
            v46 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v22, v22);
            v10 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v46, v46, a4, a5);
            goto LABEL_34;
          }
          if ( v44 == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
          v35 = a2;
        }
        else
        {
          if ( v25 == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v26 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v16, v18);
          v16 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v26, a4);
          v27 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v14, v18);
          v28 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(a1, v22);
          v29 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v27, v28);
          v14 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v29, a4);
          v10 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v18, v18);
          if ( a4 == 0 )
            goto LABEL_70;
          v30 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v10, v10, a4, a5);
          v31 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v22, a2);
          v32 = Photon_SocketServer_Numeric_BigInteger__op_LeftShift(v31);
          v33 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v30, v32);
          v18 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v33, a4);
          if ( (v21 & 1) == 0 )
          {
            if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v34 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v22, v22);
            v22 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v34, v34, a4, a5);
          }
          if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v35 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v22, a2);
        }
        v10 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v35, a4);
LABEL_34:
        v22 = v10;
        v21 = 0;
        v45 = v20 > 1;
        v20 >>= 1;
        if ( !v45 )
        {
          v21 = 0;
          v45 = (__int64)v19-- < 1;
          v20 = 0x80000000;
          v68 = 0;
          if ( v45 )
            goto LABEL_43;
        }
      }
    }
    v22 = v16;
    v68 = 1;
LABEL_43:
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v47 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v16, v14);
    v48 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v47, v22);
    v49 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v48, a4);
    v50 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v14, v18);
    v51 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(a1, v22);
    v52 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v50, v51);
    v53 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v52, a4);
    if ( (*(_DWORD *)&v68 & 1) == 0 )
    {
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v10 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v22, v22);
      if ( a4 == 0 )
        goto LABEL_70;
      v22 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v10, v10, a4, a5);
    }
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v54 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v22, a2);
    v10 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v54, a4);
    v55 = v10;
    if ( a6 >= 1 )
    {
      do
      {
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v56 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v49, v53);
        v49 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v56, a4);
        v57 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v53, v53);
        v58 = Photon_SocketServer_Numeric_BigInteger__op_LeftShift(v55);
        v59 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v57, v58);
        v53 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v59, a4);
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
        v10 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v55, v55);
        if ( a4 == 0 )
          goto LABEL_70;
        v10 = Photon_SocketServer_Numeric_BigInteger__BarrettReduction(v10, v10, a4, a5);
        --a6;
        v55 = v10;
      }
      while ( a6 != 0 );
    }
    if ( v67 != 0 )
    {
      if ( v49 != 0 )
      {
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v49, *(_QWORD *)(*(_QWORD *)v67 + 64LL));
        if ( v10 == 0 )
          goto LABEL_72;
      }
      if ( *(_DWORD *)(v67 + 24) != 0 )
      {
        *(_QWORD *)(v67 + 32) = v49;
        v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v67 + 32, v49);
        if ( v53 != 0 )
        {
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v53, *(_QWORD *)(*(_QWORD *)v67 + 64LL));
          if ( v10 == 0 )
            goto LABEL_72;
        }
        if ( (*(_DWORD *)(v67 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v67 + 40) = v53;
          v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v67 + 40, v53);
          if ( v55 != 0 )
          {
            v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v55, *(_QWORD *)(*(_QWORD *)v67 + 64LL));
            if ( v10 == 0 )
              goto LABEL_72;
          }
          if ( *(_DWORD *)(v67 + 24) > 2u )
          {
            *(_QWORD *)(v67 + 48) = v55;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v67 + 48, v55);
            return v67;
          }
        }
      }
LABEL_71:
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
LABEL_72:
      v61 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v10);
      ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v61, 0);
      goto LABEL_73;
    }
LABEL_70:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
    goto LABEL_71;
  }
LABEL_73:
  v62 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
  v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v62);
  v64 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Argument_k_must_be_odd_);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v63, v64, 0);
  v65 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_LucasSequenceHelper__);
  v66 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v63, v65);
  return Photon_SocketServer_Numeric_BigInteger__isProbablePrime(v66);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public bool isProbablePrime(int confidence)
// RVA 0x56475DC-0x5647724
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__isProbablePrime(__int64 a1, int a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 i; // x23
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 result; // x0
  __int64 v10; // x0

  v3 = a1;
  if ( (unk_6E3F6E3 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6E3 = 1;
  }
  v4 = *(_QWORD *)(v3 + 16);
  if ( v4 == 0 )
  {
LABEL_25:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_26;
  }
  if ( *(_DWORD *)(v4 + 24) > 0x45u )
  {
    if ( (*(_DWORD *)(v4 + 308) & 0x80000000) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v3 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(v3);
    }
    for ( i = 0; ; ++i )
    {
      a1 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        a1 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
      }
      v6 = **(_QWORD **)(a1 + 184);
      if ( v6 == 0 )
        break;
      if ( (__int64)i >= *(int *)(v6 + 24) )
        goto LABEL_23;
      if ( *(_DWORD *)(a1 + 228) == 0 )
      {
        a1 = ((__int64 (*)(void))unk_2D83AB4)();
        v6 = **(_QWORD **)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 184LL);
        if ( v6 == 0 )
          goto LABEL_25;
      }
      if ( i >= *(unsigned int *)(v6 + 24) )
        goto LABEL_26;
      v7 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(*(_DWORD *)(v6 + 4 * i + 32));
      if ( (Photon_SocketServer_Numeric_BigInteger__op_GreaterThanOrEqual(v7, v3) & 1) != 0 )
      {
LABEL_23:
        if ( v3 == 0 )
          goto LABEL_25;
        return Photon_SocketServer_Numeric_BigInteger__RabinMillerTest(v3, a2);
      }
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v8 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v3, v7);
      if ( v8 == 0 )
        goto LABEL_25;
      result = Photon_SocketServer_Numeric_BigInteger__IntValue(v8);
      if ( (_DWORD)result == 0 )
        return result;
    }
    goto LABEL_25;
  }
LABEL_26:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_SocketServer_Numeric_BigInteger__IntValue(v10);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public int IntValue()
// RVA 0x5647724-0x564774C
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__IntValue(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
  {
    if ( *(_DWORD *)(v1 + 24) != 0 )
      return *(unsigned int *)(v1 + 32);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_SocketServer_Numeric_BigInteger__isProbablePrime_0(v3);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public bool isProbablePrime()
// RVA 0x564774C-0x5647A88
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__isProbablePrime_0(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  unsigned int v4; // w9
  __int64 result; // x0
  unsigned __int64 i; // x21
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x20
  char v10; // w8
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  int v14; // w8
  __int64 v15; // x20
  __int64 v16; // x9
  int v17; // w10
  signed int v18; // w11
  int v19; // w12
  signed int v20; // w21
  int v21; // w14
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x8
  signed int v27; // w24
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3F6E4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6E4 = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_66;
  if ( *(_DWORD *)(v2 + 24) <= 0x45u )
    goto LABEL_67;
  if ( (*(_DWORD *)(v2 + 308) & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1 = Photon_SocketServer_Numeric_BigInteger__op_UnaryNegation(a1);
    if ( a1 == 0 )
      goto LABEL_66;
  }
  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( v3 != 0 )
    {
      if ( *(_DWORD *)(v3 + 24) == 0 )
        goto LABEL_67;
      v4 = *(_DWORD *)(v3 + 32);
      if ( v4 < 4 )
        return (0xCu >> (v4 & 0xF)) & 1;
      goto LABEL_15;
    }
LABEL_66:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_67;
  }
  if ( v3 == 0 )
    goto LABEL_66;
LABEL_15:
  if ( *(_DWORD *)(v3 + 24) != 0 )
  {
    if ( (*(_BYTE *)(v3 + 32) & 1) == 0 )
      return 0;
    for ( i = 0; ; ++i )
    {
      v7 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v7 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
      }
      v8 = **(_QWORD **)(v7 + 184);
      if ( v8 == 0 )
        break;
      if ( (__int64)i >= *(int *)(v8 + 24) )
        goto LABEL_32;
      if ( *(_DWORD *)(v7 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v8 = **(_QWORD **)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 184LL);
        if ( v8 == 0 )
          goto LABEL_66;
      }
      if ( i >= *(unsigned int *)(v8 + 24) )
        goto LABEL_67;
      v9 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(*(_DWORD *)(v8 + 4 * i + 32));
      v10 = Photon_SocketServer_Numeric_BigInteger__op_GreaterThanOrEqual(v9, a1);
      v7 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
      if ( (v10 & 1) != 0 )
      {
LABEL_32:
        v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
        Photon_SocketServer_Numeric_BigInteger___ctor_0(v12, 1);
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v13 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(a1, v12);
        if ( v13 == 0 )
          goto LABEL_66;
        v14 = *(_DWORD *)(v13 + 24);
        v15 = v13;
        if ( v14 >= 1 )
        {
          v16 = *(_QWORD *)(v13 + 16);
          v17 = 0;
          v18 = 0;
          while ( v16 != 0 )
          {
            if ( (unsigned int)v17 >= *(_DWORD *)(v16 + 24) )
              goto LABEL_67;
            v19 = 0;
            v20 = v18 + 32;
            v21 = 1;
            while ( (*(_DWORD *)(v16 + 4LL * v17 + 32) & v21) == 0 )
            {
              ++v19;
              v21 *= 2;
              if ( v19 == 32 )
                goto LABEL_44;
            }
            v20 = v18 + v19;
            v17 = *(_DWORD *)(v13 + 24);
LABEL_44:
            ++v17;
            v18 = v20;
            if ( v17 >= v14 )
              goto LABEL_47;
          }
          goto LABEL_66;
        }
        v20 = 0;
LABEL_47:
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v22 = Photon_SocketServer_Numeric_BigInteger__op_RightShift(v15, v20);
        Photon_SocketServer_Numeric_BigInteger__bitCount(a1);
        v23 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(2);
        if ( v23 != 0 )
        {
          v24 = Photon_SocketServer_Numeric_BigInteger__ModPow(v23, v22, a1);
          if ( v24 != 0 )
          {
            v25 = v24;
            if ( *(_DWORD *)(v24 + 24) == 1 )
            {
              v26 = *(_QWORD *)(v24 + 16);
              if ( v26 == 0 )
                goto LABEL_66;
              if ( *(_DWORD *)(v26 + 24) == 0 )
                goto LABEL_67;
              if ( *(_DWORD *)(v26 + 32) == 1 )
                return Photon_SocketServer_Numeric_BigInteger__LucasStrongTestHelper(v24, a1);
            }
            if ( v20 < 1 )
              return 0;
            v27 = 0;
            while ( 1 )
            {
              if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( v25 == 0 )
                break;
              v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 312LL))(
                      v25,
                      v15,
                      *(_QWORD *)(*(_QWORD *)v25 + 320LL));
              if ( (v24 & 1) != 0 )
                return Photon_SocketServer_Numeric_BigInteger__LucasStrongTestHelper(v24, a1);
              if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v28 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v25, v25);
              ++v27;
              v25 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v28, a1);
              if ( v27 >= v20 )
                return 0;
            }
          }
        }
        goto LABEL_66;
      }
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v11 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(a1, v9);
      if ( v11 == 0 )
        goto LABEL_66;
      result = Photon_SocketServer_Numeric_BigInteger__IntValue(v11);
      if ( (_DWORD)result == 0 )
        return result;
    }
    goto LABEL_66;
  }
LABEL_67:
  v29 = ((__int64 (*)(void))unk_2D83BE8)();
  return Photon_SocketServer_Numeric_BigInteger__LongValue(v29);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public long LongValue()
// RVA 0x5647A88-0x5647B64
unsigned __int64 __fastcall Photon_SocketServer_Numeric_BigInteger__LongValue(__int64 a1)
{
  _QWORD **v1; // x20
  _DWORD *v2; // x8
  int v3; // w10
  __int64 v5; // x19
  __int64 v6; // x0
  int v7; // w1
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // [xsp+8h] [xbp+8h]

  v2 = *(_DWORD **)(a1 + 16);
  if ( v2 != nullptr )
  {
    v3 = v2[6];
    if ( v3 == 0 )
    {
LABEL_13:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
      goto LABEL_14;
    }
    if ( v3 != 1 )
      return (unsigned int)v2[8] | ((unsigned __int64)(unsigned int)v2[9] << 32);
    v5 = a1;
    v12 = (unsigned int)v2[8];
    v6 = ((__int64 (*)(void))unk_2D83BE8)();
    if ( v7 != 1 )
    {
      v10 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v6);
      v11 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v10);
      return Photon_SocketServer_Numeric_BigInteger__genPseudoPrime(v11);
    }
    v1 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v6);
    v8 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v8, **v1) & 1) == 0 )
    {
LABEL_14:
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v1;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    a1 = ((__int64 (*)(void))__cxa_end_catch)();
    v9 = *(_QWORD *)(v5 + 16);
    if ( v9 != 0 )
    {
      if ( *(_DWORD *)(v9 + 24) == 0 )
        goto LABEL_13;
      if ( *(int *)(v9 + 32) >= 0 )
        return v12;
      else
        return *(int *)(v9 + 32);
    }
  }
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_13;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger genPseudoPrime(int bits, int confidence, Random rand)
// RVA 0x5647B64-0x5647C10
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__genPseudoPrime(int a1, int a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v10; // x0

  if ( (unk_6E3F6E6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6E6 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v7 = Photon_SocketServer_Numeric_BigInteger___ctor(v6);
  if ( v6 != 0 )
  {
    while ( 1 )
    {
      v7 = Photon_SocketServer_Numeric_BigInteger__genRandomBits(v6, a1, a3);
      v8 = *(_QWORD *)(v6 + 16);
      if ( v8 == 0 )
        break;
      if ( *(_DWORD *)(v8 + 24) == 0 )
        goto LABEL_9;
      *(_DWORD *)(v8 + 32) |= 1u;
      if ( (Photon_SocketServer_Numeric_BigInteger__isProbablePrime(v6, a2) & 1) != 0 )
        return v6;
    }
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
LABEL_9:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
  return Photon_SocketServer_Numeric_BigInteger__genCoPrime(v10);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public BigInteger genCoPrime(int bits, Random rand)
// RVA 0x5647C10-0x5647CC8
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__genCoPrime(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v10; // x0

  if ( (unk_6E3F6E7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6E7 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v7 = Photon_SocketServer_Numeric_BigInteger___ctor(v6);
  if ( v6 != 0 )
  {
    while ( 1 )
    {
      Photon_SocketServer_Numeric_BigInteger__genRandomBits(v6, a2, a3);
      v7 = Photon_SocketServer_Numeric_BigInteger__gcd(v6, a1);
      if ( v7 == 0 )
        break;
      if ( *(_DWORD *)(v7 + 24) == 1 )
      {
        v8 = *(_QWORD *)(v7 + 16);
        if ( v8 == 0 )
          break;
        if ( *(_DWORD *)(v8 + 24) == 0 )
          goto LABEL_11;
        if ( *(_DWORD *)(v8 + 32) == 1 )
          return v6;
      }
    }
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
LABEL_11:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
  return Photon_SocketServer_Numeric_BigInteger__modInverse(v10);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public BigInteger modInverse(BigInteger modulus)
// RVA 0x5647CC8-0x56482D0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__modInverse(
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
        __int64 *a13,
        __int64 *a14)
{
  __int64 v14; // x24
  __int64 v15; // x25
  _QWORD *v16; // x20
  __int64 v18; // x23
  __int64 result; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 *v27; // x27
  __int64 v28; // x21
  int v29; // w26
  int v30; // w8
  __int64 v31; // x8
  __int64 v32; // x29
  __int64 v33; // x28
  __int64 v34; // x19
  __int64 *v35; // x25
  __int64 v36; // x27
  __int64 v37; // x20
  __int64 v38; // x22
  __int64 v39; // x23
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x22
  __int64 v45; // x23
  int v46; // w8
  __int64 v47; // x8
  __int64 v48; // x21
  __int64 v49; // x8
  __int64 v50; // x21
  __int64 v51; // x8
  int v52; // w9
  __int64 v53; // x8
  __int64 v54; // x21
  __int64 v55; // x19
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x8
  __int64 v59; // x19
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x19
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  _QWORD *v66; // [xsp+8h] [xbp+8h]
  __int64 v68; // [xsp+18h] [xbp+18h]

  v16 = &M_Photon_SocketServer_Numeric_BigInteger___TypeInfo;
  if ( (unk_6E3F6E8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6E8 = 1;
  }
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Photon_SocketServer_Numeric_BigInteger___TypeInfo, 2);
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  result = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(0);
  v66 = (_QWORD *)v18;
  if ( v18 == 0 )
    goto LABEL_69;
  v20 = result;
  if ( result != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(result, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v21 == 0 )
      goto LABEL_90;
  }
  if ( *(_DWORD *)(v18 + 24) == 0 )
    goto LABEL_89;
  *(_QWORD *)(v18 + 32) = v20;
  a13 = (__int64 *)(v18 + 32);
  ((void (*)(void))unk_2D838E4)();
  v22 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
  v23 = v22;
  if ( v22 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v21 == 0 )
      goto LABEL_90;
  }
  if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_89:
    v21 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_90;
  }
  *(_QWORD *)(v18 + 40) = v23;
  a14 = (__int64 *)(v18 + 40);
  ((void (*)(void))unk_2D838E4)();
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Photon_SocketServer_Numeric_BigInteger___TypeInfo, 2);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Photon_SocketServer_Numeric_BigInteger___TypeInfo, 2);
  result = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(0);
  if ( v15 == 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
LABEL_69:
          result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_70:
          if ( *(_DWORD *)(v15 + 24) == 0 )
            goto LABEL_89;
          v51 = *(_QWORD *)v18;
        }
        while ( *(_QWORD *)v18 == 0 );
        v52 = *(_DWORD *)(v51 + 24);
        if ( v52 > 1 )
          goto LABEL_91;
        if ( v52 == 1 )
          break;
LABEL_77:
        if ( *((_DWORD *)v16 + 6) < 2u )
          goto LABEL_89;
        if ( v14 != 0 )
        {
          if ( *(_DWORD *)(v14 + 24) == 0 )
            goto LABEL_89;
          v54 = *(_QWORD *)(v14 + 32);
          v55 = *a13;
          v16 = (_QWORD *)*a14;
          if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v56 = Photon_SocketServer_Numeric_BigInteger__op_Multiply((__int64)v16, v54);
          v57 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v55, v56);
          result = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v57, a2);
          if ( result != 0 )
          {
            v58 = *(_QWORD *)(result + 16);
            v59 = result;
            if ( v58 != 0 )
            {
              if ( *(_DWORD *)(v58 + 24) <= 0x45u )
                goto LABEL_89;
              if ( (*(_DWORD *)(v58 + 308) & 0x80000000) != 0 )
              {
                if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                return Photon_SocketServer_Numeric_BigInteger__op_Addition(v59, a2);
              }
              return result;
            }
          }
        }
      }
      v53 = *(_QWORD *)(v51 + 16);
      if ( v53 != 0 )
      {
        if ( *(_DWORD *)(v53 + 24) == 0 )
          goto LABEL_89;
        if ( *(_DWORD *)(v53 + 32) != 1 )
          goto LABEL_91;
        goto LABEL_77;
      }
    }
  }
  v24 = result;
  if ( result != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(result, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
    if ( v21 == 0 )
      goto LABEL_90;
  }
  v16 = (_QWORD *)v18;
  if ( *(_DWORD *)(v15 + 24) == 0 )
    goto LABEL_89;
  *(_QWORD *)(v15 + 32) = v24;
  v18 = v15 + 32;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v24);
  v25 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(0);
  v26 = v25;
  if ( v25 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
    if ( v21 == 0 )
      goto LABEL_90;
  }
  if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_89;
  *(_QWORD *)(v15 + 40) = v26;
  v27 = (__int64 *)(v15 + 40);
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v26);
  if ( a1 == 0 )
    goto LABEL_69;
  v28 = a2;
  v29 = 0;
  while ( 1 )
  {
    v30 = *(_DWORD *)(a1 + 24);
    if ( v30 <= 1 )
    {
      if ( v30 != 1 )
        goto LABEL_70;
      v31 = *(_QWORD *)(a1 + 16);
      if ( v31 == 0 )
        goto LABEL_69;
      if ( *(_DWORD *)(v31 + 24) == 0 )
        goto LABEL_89;
      if ( *(_DWORD *)(v31 + 32) == 0 )
        goto LABEL_70;
    }
    v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    Photon_SocketServer_Numeric_BigInteger___ctor(v32);
    v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    result = Photon_SocketServer_Numeric_BigInteger___ctor(v33);
    if ( v29 >= 2 )
    {
      v68 = a1;
      if ( *((_DWORD *)v16 + 6) < 2u )
        goto LABEL_89;
      if ( v14 == 0 )
        goto LABEL_69;
      if ( *(_DWORD *)(v14 + 24) == 0 )
        goto LABEL_89;
      v34 = v15;
      v35 = v27;
      v36 = v18;
      v37 = *(_QWORD *)(v14 + 32);
      v38 = *a13;
      v39 = *a14;
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v40 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v39, v37);
      v41 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v38, v40);
      v42 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v41, a2);
      v16 = v66;
      v43 = v66[3];
      if ( (v43 & 0xFFFFFFFE) == 0 )
        goto LABEL_89;
      v44 = v42;
      v45 = *a14;
      if ( *a14 != 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*a14, *(_QWORD *)(*v66 + 64LL));
        if ( v21 == 0 )
          break;
        if ( *((_DWORD *)v66 + 6) == 0 )
          goto LABEL_89;
      }
      else if ( (_DWORD)v43 == 0 )
      {
        goto LABEL_89;
      }
      *a13 = v45;
      ((void (*)(void))unk_2D838E4)();
      if ( v44 != 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v44, *(_QWORD *)(*v66 + 64LL));
        if ( v21 == 0 )
          break;
      }
      if ( (v66[3] & 0xFFFFFFFE) == 0 )
        goto LABEL_89;
      v18 = v36;
      *a14 = v44;
      ((void (*)(void))unk_2D838E4)();
      v27 = v35;
      v15 = v34;
      a1 = v68;
    }
    v46 = *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL);
    if ( *(_DWORD *)(a1 + 24) == 1 )
    {
      if ( v46 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = Photon_SocketServer_Numeric_BigInteger__singleByteDivide(v28, a1, v32, v33);
    }
    else
    {
      if ( v46 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = Photon_SocketServer_Numeric_BigInteger__multiByteDivide(v28, a1, v32, v33);
    }
    if ( v14 == 0 )
      goto LABEL_69;
    v47 = *(_QWORD *)(v14 + 24);
    if ( (v47 & 0xFFFFFFFE) == 0 )
      goto LABEL_89;
    v48 = *(_QWORD *)(v14 + 40);
    if ( v48 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              *(_QWORD *)(v14 + 40),
              *(_QWORD *)(*(_QWORD *)v14 + 64LL));
      if ( v21 == 0 )
        break;
      if ( *(_DWORD *)(v14 + 24) == 0 )
        goto LABEL_89;
    }
    else if ( (_DWORD)v47 == 0 )
    {
      goto LABEL_89;
    }
    *(_QWORD *)(v14 + 32) = v48;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v48);
    v49 = *(_QWORD *)(v15 + 24);
    if ( (v49 & 0xFFFFFFFE) == 0 )
      goto LABEL_89;
    v50 = *v27;
    if ( *v27 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v27, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v21 == 0 )
        break;
      if ( *(_DWORD *)(v15 + 24) == 0 )
        goto LABEL_89;
    }
    else if ( (_DWORD)v49 == 0 )
    {
      goto LABEL_89;
    }
    *(_QWORD *)v18 = v50;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18, v50);
    if ( v32 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
      if ( v21 == 0 )
        break;
    }
    if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_89;
    *(_QWORD *)(v14 + 40) = v32;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 40, v32);
    if ( v33 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v33, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v21 == 0 )
        break;
    }
    if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_89;
    *v27 = v33;
    result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v27, v33);
    ++v29;
    v28 = a1;
    a1 = v33;
    if ( v33 == 0 )
      goto LABEL_69;
  }
LABEL_90:
  v60 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v60, 0);
LABEL_91:
  v61 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
  v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v61);
  v63 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_No_inverse_);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v62, v63, 0);
  v64 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_SocketServer_Numeric_BigInteger_modInverse__);
  v65 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v62, v64);
  return Photon_SocketServer_Numeric_BigInteger__GetBytes(v65);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public byte[] GetBytes()
// RVA 0x56482D0-0x5648420
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__GetBytes(__int64 a1)
{
  __int64 result; // x0
  int v3; // w0
  unsigned int v4; // w20
  unsigned __int64 v5; // x8
  unsigned int v6; // w10
  int v7; // w9
  __int64 v8; // x11
  __int64 v9; // x12
  int v10; // w13
  unsigned int v11; // w11
  int v12; // w14
  bool v13; // cc
  __int64 v14; // x0

  if ( (unk_6E3F6E9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F6E9 = 1;
  }
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(0);
  if ( a1 == 0 )
    goto LABEL_23;
  if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
          a1,
          result,
          *(_QWORD *)(*(_QWORD *)a1 + 320LL))
      & 1) != 0 )
    JUMPOUT(0x2D83A24);
  v3 = Photon_SocketServer_Numeric_BigInteger__bitCount(a1);
  if ( (v3 & 7) != 0 )
    v4 = (v3 >> 3) + 1;
  else
    v4 = v3 >> 3;
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, v4);
  v5 = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  if ( (v5 & 0x80000000) == 0LL )
  {
    v6 = v4 & 3;
    v7 = 0;
    if ( (v4 & 3) == 0 )
      v6 = 4;
LABEL_13:
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 == 0 )
      goto LABEL_23;
    if ( v5 < *(unsigned int *)(v8 + 24) )
    {
      if ( result == 0 )
      {
LABEL_23:
        v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        return Photon_SocketServer_Numeric_BigInteger__setBit(v14);
      }
      v9 = v6;
      v10 = v7 - 1;
      v11 = *(_DWORD *)(v8 + 4 * v5 + 32);
      while ( 1 )
      {
        v12 = v10 + v9;
        if ( (unsigned int)(v10 + v9) >= *(_DWORD *)(result + 24) )
          break;
        --v9;
        *(_BYTE *)(result + v12 + 32) = v11;
        v11 >>= 8;
        if ( (unsigned __int64)(v9 + 1) <= 1 )
        {
          v13 = (__int64)v5-- <= 0;
          v7 += v6;
          v6 = 4;
          if ( v13 )
            return result;
          goto LABEL_13;
        }
      }
    }
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_23;
  }
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public void setBit(uint bitNum)
// RVA 0x5648420-0x5648478
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__setBit(__int64 result, unsigned int a2)
{
  __int64 v2; // x9
  unsigned int v3; // w8
  __int64 v4; // x0

  v2 = *(_QWORD *)(result + 16);
  if ( v2 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_7;
  }
  v3 = a2 >> 5;
  if ( a2 >> 5 >= *(_DWORD *)(v2 + 24) )
  {
LABEL_7:
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return Photon_SocketServer_Numeric_BigInteger__unsetBit(v4);
  }
  *(_DWORD *)(v2 + 4LL * v3 + 32) |= 1 << a2;
  if ( (signed int)v3 >= *(_DWORD *)(result + 24) )
    *(_DWORD *)(result + 24) = v3 + 1;
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public void unsetBit(uint bitNum)
// RVA 0x5648478-0x56484F4
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__unsetBit(__int64 result, unsigned int a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  unsigned int v4; // w10
  int v5; // w9
  unsigned int v6; // w9
  __int64 v7; // x0

  v2 = a2 >> 5;
  if ( (int)v2 < *(_DWORD *)(result + 24) )
  {
    v3 = *(_QWORD *)(result + 16);
    if ( v3 != 0 )
    {
      v4 = *(_DWORD *)(v3 + 24);
      if ( (unsigned int)v2 < v4 )
      {
        *(_DWORD *)(v3 + 4 * v2 + 32) &= ~(1 << a2);
        v5 = *(_DWORD *)(result + 24);
        if ( v5 < 2 )
          return result;
        v6 = v5 - 1;
        if ( v6 < v4 )
        {
          if ( *(_DWORD *)(v3 + 4LL * v6 + 32) == 0 )
            *(_DWORD *)(result + 24) = v6;
          return result;
        }
      }
      result = ((__int64 (*)(void))unk_2D83BE8)();
    }
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_SocketServer_Numeric_BigInteger__LucasSequence(v7);
  }
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static BigInteger[] LucasSequence(BigInteger P, BigInteger Q, BigInteger k, BigInteger n)
// RVA 0x56484F4-0x56487C0
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__LucasSequence(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // x8
  __int64 v9; // x23
  __int64 v10; // x9
  int v11; // w8
  __int64 v12; // x0
  int v13; // w9
  __int64 v14; // x0
  int v15; // w8
  __int64 v16; // x23
  __int64 v17; // x9
  unsigned int v18; // w12
  int v19; // w11
  int v20; // w13
  unsigned int v21; // w24
  int v22; // w15
  __int64 v23; // x2
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E3F6EB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    unk_6E3F6EB = 1;
  }
  if ( a3 == 0 )
    goto LABEL_43;
  if ( *(_DWORD *)(a3 + 24) == 1 )
  {
    v8 = *(_QWORD *)(a3 + 16);
    if ( v8 == 0 )
      goto LABEL_43;
    if ( *(_DWORD *)(v8 + 24) == 0 )
    {
LABEL_42:
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_43;
    }
    if ( *(_DWORD *)(v8 + 32) == 0 )
    {
      v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
              M_Photon_SocketServer_Numeric_BigInteger___TypeInfo,
              3);
      if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
      v26 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(0);
      if ( v25 == 0 )
        goto LABEL_43;
      v27 = v26;
      if ( v26 != 0 )
      {
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
        if ( v28 == 0 )
          goto LABEL_44;
      }
      if ( *(_DWORD *)(v25 + 24) != 0 )
      {
        *(_QWORD *)(v25 + 32) = v27;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v27);
        v29 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(2);
        v30 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v29, a4);
        v31 = v30;
        if ( v30 != 0 )
        {
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v30, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
          if ( v28 == 0 )
            goto LABEL_44;
        }
        if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v25 + 40) = v31;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 40, v31);
          v32 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
          v33 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v32, a4);
          v34 = v33;
          if ( v33 != 0 )
          {
            v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v33, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
            if ( v28 == 0 )
              goto LABEL_44;
          }
          if ( *(_DWORD *)(v25 + 24) > 2u )
          {
            *(_QWORD *)(v25 + 48) = v34;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 48, v34);
            return v25;
          }
        }
      }
      goto LABEL_42;
    }
  }
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor(v9);
  if ( a4 == 0 )
    goto LABEL_43;
  if ( v9 == 0 )
    goto LABEL_43;
  v10 = *(_QWORD *)(v9 + 16);
  if ( v10 == 0 )
    goto LABEL_43;
  v11 = 2 * *(_DWORD *)(a4 + 24);
  if ( (unsigned int)v11 >= *(_DWORD *)(v10 + 24) )
    goto LABEL_42;
  v12 = M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
  *(_DWORD *)(v10 + 4LL * v11 + 32) = 1;
  v13 = *(_DWORD *)(v12 + 228);
  *(_DWORD *)(v9 + 24) = v11 | 1;
  if ( v13 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = Photon_SocketServer_Numeric_BigInteger__op_Division(v9, a4);
  v15 = *(_DWORD *)(a3 + 24);
  v16 = v14;
  if ( v15 >= 1 )
  {
    v17 = *(_QWORD *)(a3 + 16);
    if ( v17 != 0 )
    {
      v18 = 0;
      v19 = 0;
      while ( (unsigned int)v19 < *(_DWORD *)(v17 + 24) )
      {
        v20 = 0;
        v21 = v18 + 32;
        v22 = 1;
        while ( (*(_DWORD *)(v17 + 4LL * v19 + 32) & v22) == 0 )
        {
          ++v20;
          v22 *= 2;
          if ( v20 == 32 )
            goto LABEL_23;
        }
        v21 = v18 + v20;
        v19 = *(_DWORD *)(a3 + 24);
LABEL_23:
        ++v19;
        v18 = v21;
        if ( v19 >= v15 )
          goto LABEL_26;
      }
      goto LABEL_42;
    }
LABEL_43:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_44:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v28);
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v35, 0);
    return Photon_SocketServer_Numeric_BigInteger__MulDivTest(v36);
  }
  v21 = 0;
LABEL_26:
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v23 = Photon_SocketServer_Numeric_BigInteger__op_RightShift(a3, v21);
  return Photon_SocketServer_Numeric_BigInteger__LucasSequenceHelper(a1, a2, v23, a4, v16, v21);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static void MulDivTest(int rounds)
// RVA 0x56487C0-0x5648DB8
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__MulDivTest(
        int a1,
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
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 result; // x0
  __int64 v13; // x22
  int v14; // w23
  double v15; // d0
  int v16; // w24
  double v17; // d0
  int v18; // w25
  int v19; // w26
  int v20; // w8
  int v21; // w27
  double v22; // d0
  int v23; // w8
  int v24; // w26
  int v25; // w8
  int v26; // w27
  double v27; // d0
  int v28; // w8
  double v29; // d0
  __int64 v30; // x8
  double v31; // d0
  __int64 v32; // x8
  __int64 v33; // x28
  __int64 v34; // x27
  __int64 v35; // x26
  __int64 v36; // x25
  __int64 v37; // x0
  __int64 v38; // x24
  __int64 v39; // x0
  __int64 v40; // x19
  __int64 v41; // x0
  __int64 v42; // x19
  __int64 v43; // x0
  __int64 v44; // x19
  __int64 v45; // x0
  __int64 v46; // x19
  __int64 v47; // x0
  __int64 v48; // x19
  __int64 v49; // x0
  __int64 v50; // x19
  __int64 v51; // x0

  LODWORD(a10) = a1;
  if ( (unk_6E3F6ED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Console_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error_at_);
    unk_6E3F6ED = 1;
  }
  HIDWORD(a10) = 0;
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v10, 0);
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 64);
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 64);
  HIDWORD(a10) = 0;
  if ( (int)a10 < 1 )
    return result;
  if ( v10 == 0 )
    goto LABEL_85;
  v13 = result;
  v14 = 0;
  do
  {
LABEL_6:
    v15 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 440LL))(v10, *(_QWORD *)(*(_QWORD *)v10 + 448LL))
        * 65.0;
    if ( v15 == INFINITY )
      v16 = 0x80000000;
    else
      v16 = (int)v15;
  }
  while ( v16 == 0 );
  do
  {
    v17 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 440LL))(v10, *(_QWORD *)(*(_QWORD *)v10 + 448LL))
        * 65.0;
    if ( v17 == INFINITY )
      v18 = 0x80000000;
    else
      v18 = (int)v17;
  }
  while ( v18 == 0 );
  v19 = 0;
  v20 = 0;
  do
  {
    while ( 1 )
    {
      v21 = v20;
      if ( v19 >= 64 )
        break;
      if ( v19 >= v16 )
      {
        if ( v11 == 0 )
          goto LABEL_85;
        if ( (unsigned int)v19 >= *(_DWORD *)(v11 + 24) )
          goto LABEL_84;
        v23 = 0;
      }
      else
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 440LL))(
                   v10,
                   *(_QWORD *)(*(_QWORD *)v10 + 448LL));
        if ( v11 == 0 )
          goto LABEL_85;
        if ( (unsigned int)v19 >= *(_DWORD *)(v11 + 24) )
          goto LABEL_84;
        v23 = (unsigned __int8)vcvtd_n_s64_f64(v22, 8u);
      }
      *(_BYTE *)(v11 + v19 + 32) = v23;
      if ( (unsigned int)v19 >= *(_DWORD *)(v11 + 24) )
        goto LABEL_84;
      ++v19;
      v20 = (v23 != 0) | v21;
    }
    v19 = 0;
    v20 = 0;
  }
  while ( (v21 & 1) == 0 );
  v24 = 0;
  v25 = 0;
  do
  {
    while ( 1 )
    {
      v26 = v25;
      if ( v24 >= 64 )
        break;
      if ( v24 >= v18 )
      {
        if ( v13 == 0 )
          goto LABEL_85;
        if ( (unsigned int)v24 >= *(_DWORD *)(v13 + 24) )
          goto LABEL_84;
        v28 = 0;
      }
      else
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 440LL))(
                   v10,
                   *(_QWORD *)(*(_QWORD *)v10 + 448LL));
        if ( v13 == 0 )
          goto LABEL_85;
        if ( (unsigned int)v24 >= *(_DWORD *)(v13 + 24) )
          goto LABEL_84;
        v28 = (unsigned __int8)vcvtd_n_s64_f64(v27, 8u);
      }
      *(_BYTE *)(v13 + v24 + 32) = v28;
      if ( (unsigned int)v24 >= *(_DWORD *)(v13 + 24) )
        goto LABEL_84;
      ++v24;
      v25 = (v28 != 0) | v26;
    }
    v24 = 0;
    v25 = 0;
  }
  while ( (v26 & 1) == 0 );
  if ( v11 == 0 )
    goto LABEL_85;
  if ( *(_DWORD *)(v11 + 24) == 0 )
    goto LABEL_84;
  while ( *(_BYTE *)(v11 + 32) == 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 440LL))(
               v10,
               *(_QWORD *)(*(_QWORD *)v10 + 448LL));
    v30 = *(unsigned int *)(v11 + 24);
    if ( *(_DWORD *)(v11 + 24) != 0 )
    {
      *(_BYTE *)(v11 + 32) = vcvtd_n_s64_f64(v29, 8u);
      if ( v30 != 0 )
        continue;
    }
    goto LABEL_84;
  }
  if ( v13 == 0 )
    goto LABEL_85;
  if ( *(_DWORD *)(v13 + 24) == 0 )
  {
LABEL_84:
    result = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_85;
  }
  while ( *(_BYTE *)(v13 + 32) == 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 440LL))(v10, *(_QWORD *)(*(_QWORD *)v10 + 448LL));
    v32 = *(unsigned int *)(v13 + 24);
    if ( *(_DWORD *)(v13 + 24) != 0 )
    {
      *(_BYTE *)(v13 + 32) = vcvtd_n_s64_f64(v31, 8u);
      if ( v32 != 0 )
        continue;
    }
    goto LABEL_84;
  }
  if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))System_Console__WriteLine_0)((unsigned int)v14, 0);
  v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_5(v33, v11, v16);
  v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_5(v34, v13, v18);
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v35 = Photon_SocketServer_Numeric_BigInteger__op_Division(v33, v34);
  v36 = Photon_SocketServer_Numeric_BigInteger__op_Modulus(v33, v34);
  v37 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v35, v34);
  result = Photon_SocketServer_Numeric_BigInteger__op_Addition(v37, v36);
  if ( result == 0 )
  {
LABEL_85:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_SocketServer_Numeric_BigInteger__RSATest(v51);
  }
  v38 = result;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)result + 312LL))(
             result,
             v33,
             *(_QWORD *)(*(_QWORD *)result + 320LL));
  if ( (result & 1) != 0 )
  {
    HIDWORD(a10) = ++v14;
    if ( v14 < (int)a10 )
      goto LABEL_6;
  }
  else
  {
    v39 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v40 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Error_at_, v39, 0);
    if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v40, 0);
    if ( v33 != 0 )
      v41 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 360LL))(
              v33,
              *(_QWORD *)(*(_QWORD *)v33 + 368LL));
    else
      v41 = 0;
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v41, StringLiteral___9, 0);
    if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v42, 0);
    if ( v34 != 0 )
      v43 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 360LL))(
              v34,
              *(_QWORD *)(*(_QWORD *)v34 + 368LL));
    else
      v43 = 0;
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v43, StringLiteral___9, 0);
    if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v44, 0);
    if ( v35 != 0 )
      v45 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 360LL))(
              v35,
              *(_QWORD *)(*(_QWORD *)v35 + 368LL));
    else
      v45 = 0;
    v46 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v45, StringLiteral___9, 0);
    if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v46, 0);
    if ( v36 != 0 )
      v47 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 360LL))(
              v36,
              *(_QWORD *)(*(_QWORD *)v36 + 368LL));
    else
      v47 = 0;
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v47, StringLiteral___9, 0);
    if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v48, 0);
    v49 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v38 + 360LL))(
            v38,
            *(_QWORD *)(*(_QWORD *)v38 + 368LL));
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v49, StringLiteral___9, 0);
    if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v50, 0);
  }
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static void RSATest(int rounds)
// RVA 0x5648DB8-0x5649308
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__RSATest(
        int a1,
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
  _QWORD *v10; // x27
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x23
  __int64 v15; // x24
  __int64 result; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x25
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x0
  __int64 v40; // x0
  double v41; // d0
  int v42; // w25
  _QWORD *v43; // x28
  int v44; // w26
  int v45; // w8
  int v46; // w27
  double v47; // d0
  int v48; // w8
  double v49; // d0
  __int64 v50; // x8
  __int64 v51; // x0
  __int64 v52; // x26
  __int64 v53; // x26
  __int64 v54; // x25
  __int64 v55; // x0
  __int64 v56; // x19
  __int64 v57; // x0
  __int64 v58; // x19
  __int64 v59; // x0

  v10 = &M_Photon_SocketServer_Numeric_BigInteger_TypeInfo;
  LODWORD(a10) = a1;
  if ( (unk_6E3F6EE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Console_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Round___);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_a932b948feed4fb2b692609bd22164fc9edb59fae7880cc1eaff7b3c9626);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Error_at_round_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__n___);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_e8e77781f36a7b3188d711c2190b560f205a52391b3479cdb99fa010745c);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_4adf2f7a89da93248509347d2ae506d683dd3a16357e859a980c4f77a4e2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___PASSED__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_e___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__d___);
    unk_6E3F6EE = 1;
  }
  HIDWORD(a10) = 0;
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Random___ctor_0)(v11, 1, 0);
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 64);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_3(
    v13,
    StringLiteral_a932b948feed4fb2b692609bd22164fc9edb59fae7880cc1eaff7b3c9626,
    16);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_3(
    v14,
    StringLiteral_4adf2f7a89da93248509347d2ae506d683dd3a16357e859a980c4f77a4e2,
    16);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  result = Photon_SocketServer_Numeric_BigInteger___ctor_3(
             v15,
             StringLiteral_e8e77781f36a7b3188d711c2190b560f205a52391b3479cdb99fa010745c,
             16);
  if ( v13 == 0 )
    goto LABEL_51;
  v23 = Photon_SocketServer_Numeric_BigInteger__ToString_0(v13, 10, v17, v18, v19, v20, v21, v22);
  v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_e___, v23, 0);
  if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v24, 0);
  if ( v14 == 0
    || (v31 = Photon_SocketServer_Numeric_BigInteger__ToString_0(v14, 10, v25, v26, v27, v28, v29, v30),
        v32 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral__d___, v31, 0),
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v32, 0),
        v15 == 0) )
  {
LABEL_51:
    v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_SocketServer_Numeric_BigInteger__RSATest2(v59);
  }
  v39 = Photon_SocketServer_Numeric_BigInteger__ToString_0(v15, 10, v33, v34, v35, v36, v37, v38);
  v40 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral__n___,
          v39,
          StringLiteral___9,
          0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v40, 0);
  HIDWORD(a10) = 0;
  if ( (int)a10 >= 1 )
  {
    if ( v11 != 0 )
    {
      while ( 1 )
      {
        do
        {
          v41 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 440LL))(
                  v11,
                  *(_QWORD *)(*(_QWORD *)v11 + 448LL))
              * 65.0;
          if ( v41 == INFINITY )
            v42 = 0x80000000;
          else
            v42 = (int)v41;
        }
        while ( v42 == 0 );
        v43 = v10;
        v44 = 0;
        v45 = 0;
        do
        {
          while ( 1 )
          {
            v46 = v45;
            if ( v44 >= 64 )
              break;
            if ( v44 >= v42 )
            {
              if ( v12 == 0 )
                goto LABEL_51;
              if ( (unsigned int)v44 >= *(_DWORD *)(v12 + 24) )
                goto LABEL_50;
              v48 = 0;
            }
            else
            {
              result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 440LL))(
                         v11,
                         *(_QWORD *)(*(_QWORD *)v11 + 448LL));
              if ( v12 == 0 )
                goto LABEL_51;
              if ( (unsigned int)v44 >= *(_DWORD *)(v12 + 24) )
                goto LABEL_50;
              v48 = (unsigned __int8)vcvtd_n_s64_f64(v47, 8u);
            }
            *(_BYTE *)(v12 + v44 + 32) = v48;
            if ( (unsigned int)v44 >= *(_DWORD *)(v12 + 24) )
              goto LABEL_50;
            ++v44;
            v45 = (v48 != 0) | v46;
          }
          v44 = 0;
          v45 = 0;
        }
        while ( (v46 & 1) == 0 );
        if ( v12 == 0 )
          goto LABEL_51;
        v10 = v43;
        if ( *(_DWORD *)(v12 + 24) == 0 )
        {
LABEL_50:
          result = ((__int64 (*)(void))unk_2D83BE8)();
          goto LABEL_51;
        }
        while ( *(_BYTE *)(v12 + 32) == 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 440LL))(v11, *(_QWORD *)(*(_QWORD *)v11 + 448LL));
          v50 = *(unsigned int *)(v12 + 24);
          if ( *(_DWORD *)(v12 + 24) != 0 )
          {
            *(_BYTE *)(v12 + 32) = vcvtd_n_s64_f64(v49, 8u);
            if ( v50 != 0 )
              continue;
          }
          goto LABEL_50;
        }
        v51 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v52 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Round___, v51, 0);
        if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Console__Write)(v52, 0);
        v53 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v43);
        result = Photon_SocketServer_Numeric_BigInteger___ctor_5(v53, v12, v42);
        if ( v53 == 0 )
          break;
        result = Photon_SocketServer_Numeric_BigInteger__ModPow(v53, v13, v15);
        if ( result == 0 )
          break;
        result = Photon_SocketServer_Numeric_BigInteger__ModPow(result, v14, v15);
        v54 = result;
        if ( *(_DWORD *)(*v43 + 228LL) == 0 )
          result = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(*v43);
        if ( v54 == 0 )
          break;
        if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v54 + 312LL))(
                v54,
                v53,
                *(_QWORD *)(*(_QWORD *)v54 + 320LL))
            & 1) == 0 )
        {
          v55 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          v56 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral__Error_at_round_,
                  v55,
                  0);
          if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v56, 0);
          v57 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v53 + 360LL))(
                  v53,
                  *(_QWORD *)(*(_QWORD *)v53 + 368LL));
          v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v57, StringLiteral___9, 0);
          if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
          return ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v58, 0);
        }
        if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Console__WriteLine_1)(StringLiteral___PASSED__, 0);
        ++HIDWORD(a10);
        if ( SHIDWORD(a10) >= (int)a10 )
          return result;
      }
    }
    goto LABEL_51;
  }
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static void RSATest2(int rounds)
// RVA 0x5649308-0x5649900
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__RSATest2(
        int a1,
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
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x25
  __int64 v16; // x23
  __int64 v17; // x24
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x27
  __int64 result; // x0
  __int64 v24; // x23
  _QWORD *v25; // x22
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x25
  __int64 v33; // x24
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  __int64 v40; // x0
  __int64 v41; // x26
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x25
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  __int64 v57; // x24
  __int64 v58; // x0
  __int64 v59; // x0
  _QWORD *v60; // x23
  double v61; // d0
  int v62; // w26
  int v63; // w27
  int v64; // w8
  int v65; // w22
  double v66; // d0
  int v67; // w8
  double v68; // d0
  __int64 v69; // x8
  __int64 v70; // x0
  __int64 v71; // x27
  __int64 v72; // x27
  __int64 v73; // x24
  __int64 v74; // x0
  __int64 v75; // x19
  __int64 v76; // x0
  __int64 v77; // x19
  __int64 v78; // x0
  __int64 v79; // [xsp+0h] [xbp+0h]
  __int64 v80; // [xsp+8h] [xbp+8h]

  LODWORD(a12) = a1;
  if ( (unk_6E3F6EF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Console_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__1C59D529081415FBF853112CA22696E6E2909DC7131A9778E6D29D65EF51B9BB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__364BB9909344098EBFEC9D6590CE0E1C0DA480431594FDA19BF8DA05C37A8BFE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Round___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Error_at_round_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__n___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___PASSED__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__e___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__d___);
    unk_6E3F6EF = 1;
  }
  HIDWORD(a12) = 0;
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v12, 0);
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 64);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 64);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v14,
    M_Field__PrivateImplementationDetails__364BB9909344098EBFEC9D6590CE0E1C0DA480431594FDA19BF8DA05C37A8BFE,
    0);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 64);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v15,
    M_Field__PrivateImplementationDetails__1C59D529081415FBF853112CA22696E6E2909DC7131A9778E6D29D65EF51B9BB,
    0);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_4(v16, v14);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  Photon_SocketServer_Numeric_BigInteger___ctor_4(v17, v15);
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
  v19 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v16, v18);
  v20 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
  v21 = Photon_SocketServer_Numeric_BigInteger__op_Subtraction(v17, v20);
  v22 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v19, v21);
  result = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v16, v17);
  HIDWORD(a12) = 0;
  if ( (int)a12 >= 1 )
  {
    if ( v22 != 0 )
    {
      v24 = result;
      v25 = &M_System_Console_TypeInfo;
      v79 = v22;
      while ( 1 )
      {
        result = Photon_SocketServer_Numeric_BigInteger__genCoPrime(v22, 512, v12);
        if ( result == 0 )
          break;
        v32 = result;
        v33 = Photon_SocketServer_Numeric_BigInteger__modInverse(result, v22, v26, v27, v28, v29, v30, v31);
        v80 = v32;
        v40 = Photon_SocketServer_Numeric_BigInteger__ToString_0(v32, 10, v34, v35, v36, v37, v38, v39);
        v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral__e___, v40, 0);
        if ( *(_DWORD *)(*v25 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v25);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v41, 0);
        if ( v33 == 0 )
          break;
        v48 = v33;
        v49 = Photon_SocketServer_Numeric_BigInteger__ToString_0(v33, 10, v42, v43, v44, v45, v46, v47);
        v50 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral__d___, v49, 0);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v50, 0);
        if ( v24 == 0 )
          break;
        v57 = v24;
        v58 = Photon_SocketServer_Numeric_BigInteger__ToString_0(v24, 10, v51, v52, v53, v54, v55, v56);
        v59 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral__n___,
                v58,
                StringLiteral___9,
                0);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v59, 0);
        if ( v12 == 0 )
          break;
        v60 = v25;
        do
        {
          v61 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 440LL))(
                  v12,
                  *(_QWORD *)(*(_QWORD *)v12 + 448LL))
              * 65.0;
          if ( v61 == INFINITY )
            v62 = 0x80000000;
          else
            v62 = (int)v61;
        }
        while ( v62 == 0 );
        v63 = 0;
        v64 = 0;
        do
        {
          while ( 1 )
          {
            v65 = v64;
            if ( v63 >= 64 )
              break;
            if ( v63 >= v62 )
            {
              if ( v13 == 0 )
                goto LABEL_56;
              if ( (unsigned int)v63 >= *(_DWORD *)(v13 + 24) )
                goto LABEL_55;
              v67 = 0;
            }
            else
            {
              result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 440LL))(
                         v12,
                         *(_QWORD *)(*(_QWORD *)v12 + 448LL));
              if ( v13 == 0 )
                goto LABEL_56;
              if ( (unsigned int)v63 >= *(_DWORD *)(v13 + 24) )
                goto LABEL_55;
              v67 = (unsigned __int8)vcvtd_n_s64_f64(v66, 8u);
            }
            *(_BYTE *)(v13 + v63 + 32) = v67;
            if ( (unsigned int)v63 >= *(_DWORD *)(v13 + 24) )
              goto LABEL_55;
            ++v63;
            v64 = (v67 != 0) | v65;
          }
          v63 = 0;
          v64 = 0;
        }
        while ( (v65 & 1) == 0 );
        if ( v13 == 0 )
          break;
        v25 = v60;
        v24 = v57;
        if ( *(_DWORD *)(v13 + 24) == 0 )
        {
LABEL_55:
          result = ((__int64 (*)(void))unk_2D83BE8)();
          break;
        }
        while ( *(_BYTE *)(v13 + 32) == 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 440LL))(v12, *(_QWORD *)(*(_QWORD *)v12 + 448LL));
          v69 = *(unsigned int *)(v13 + 24);
          if ( *(_DWORD *)(v13 + 24) != 0 )
          {
            *(_BYTE *)(v13 + 32) = vcvtd_n_s64_f64(v68, 8u);
            if ( v69 != 0 )
              continue;
          }
          goto LABEL_55;
        }
        v70 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
        v71 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Round___, v70, 0);
        if ( *(_DWORD *)(*v25 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v25);
        ((void (__fastcall *)(__int64, _QWORD))System_Console__Write)(v71, 0);
        v72 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
        result = Photon_SocketServer_Numeric_BigInteger___ctor_5(v72, v13, v62);
        if ( v72 == 0 )
          break;
        result = Photon_SocketServer_Numeric_BigInteger__ModPow(v72, v80, v57);
        if ( result == 0 )
          break;
        result = Photon_SocketServer_Numeric_BigInteger__ModPow(result, v48, v57);
        v73 = result;
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          result = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
        if ( v73 == 0 )
          break;
        if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v73 + 312LL))(
                v73,
                v72,
                *(_QWORD *)(*(_QWORD *)v73 + 320LL))
            & 1) == 0 )
        {
          v74 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
          v75 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral__Error_at_round_,
                  v74,
                  0);
          if ( *(_DWORD *)(*v25 + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v25);
          ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v75, 0);
          v76 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v72 + 360LL))(
                  v72,
                  *(_QWORD *)(*(_QWORD *)v72 + 368LL));
          v77 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v76, StringLiteral___9, 0);
          if ( *(_DWORD *)(*v25 + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v25);
          return ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v77, 0);
        }
        if ( *(_DWORD *)(*v25 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Console__WriteLine_1)(StringLiteral___PASSED__, 0);
        v22 = v79;
        ++HIDWORD(a12);
        if ( SHIDWORD(a12) >= (int)a12 )
          return result;
      }
    }
LABEL_56:
    v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_SocketServer_Numeric_BigInteger__SqrtTest(v78);
  }
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static void SqrtTest(int rounds)
// RVA 0x5649900-0x5649BC8
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__SqrtTest(
        int a1,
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
  __int64 v13; // x20
  __int64 result; // x0
  double v15; // d0
  unsigned int v16; // w8
  int v17; // w22
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x23
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0

  if ( (unk_6E3F6F0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Console_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Round___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Error_at_round_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___PASSED__);
    unk_6E3F6F0 = 1;
  }
  HIDWORD(a12) = 0;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v13, 0);
  HIDWORD(a12) = 0;
  if ( a1 >= 1 )
  {
    if ( v13 != 0 )
    {
      while ( 1 )
      {
        do
        {
          v15 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 440LL))(
                  v13,
                  *(_QWORD *)(*(_QWORD *)v13 + 448LL));
          v16 = vcvtd_n_s64_f64(v15, 0xAu);
          if ( v15 * 1024.0 == INFINITY )
            v17 = 0x80000000;
          else
            v17 = v16;
        }
        while ( v17 == 0 );
        v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
        v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Round___, v18, 0);
        if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Console__Write)(v19, 0);
        v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
        result = Photon_SocketServer_Numeric_BigInteger___ctor(v20);
        if ( v20 == 0 )
          break;
        Photon_SocketServer_Numeric_BigInteger__genRandomBits(v20, v17, v13);
        v21 = Photon_SocketServer_Numeric_BigInteger__sqrt(v20);
        if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
        v22 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
        v23 = Photon_SocketServer_Numeric_BigInteger__op_Addition(v21, v22);
        v24 = Photon_SocketServer_Numeric_BigInteger__op_Implicit_1(1);
        v25 = Photon_SocketServer_Numeric_BigInteger__op_Addition(v21, v24);
        v26 = Photon_SocketServer_Numeric_BigInteger__op_Multiply(v23, v25);
        if ( (Photon_SocketServer_Numeric_BigInteger__op_LessThanOrEqual(v26, v20) & 1) != 0 )
        {
          v27 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
          v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral__Error_at_round_,
                  v27,
                  0);
          if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v28, 0);
          v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 360LL))(
                  v20,
                  *(_QWORD *)(*(_QWORD *)v20 + 368LL));
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v29, StringLiteral___9, 0);
          if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
          return ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v30, 0);
        }
        if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Console__WriteLine_1)(StringLiteral___PASSED__, 0);
        ++HIDWORD(a12);
        if ( SHIDWORD(a12) >= a1 )
          return result;
      }
    }
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_SocketServer_Numeric_BigInteger__Main(v31);
  }
  return result;
}


// ===== Photon.SocketServer.Numeric.BigInteger :: public static void Main(string[] args)
// RVA 0x5649BC8-0x564A090
__int64 __fastcall Photon_SocketServer_Numeric_BigInteger__Main(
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
  __int64 v10; // x19
  __int64 v11; // x0
  int v12; // w27
  int v13; // w20
  int v14; // w28
  __int64 v15; // x0
  int v16; // w8
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  bool v21; // nf
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v36; // x0
  __int64 v37; // x19
  __int64 v38; // x1
  __int64 v39; // x19
  __int64 v41; // x0

  if ( (unk_6E3F6F1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Console_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__573EAD3B1C3E9D9EAE4FEA52F2F4B4FF4E05C3A47F126655D66867547AAD96D6);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__C06E2A4B592787D6DD076FCE44AD1518B3E742726EE0690FA60EE59E1BD25823);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SolovayStrassenTest_5____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_isProbablePrime_____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Primality_testing_for_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Count___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RabinMillerTest_5____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_List_of_primes___2000______________________);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FermatLittleTest_5____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Generating_512_bits_random_pseudoprime_____);
    unk_6E3F6F1 = 1;
  }
  a10 = 0;
  BYTE4(a9) = 0;
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 65);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v10,
    M_Field__PrivateImplementationDetails__C06E2A4B592787D6DD076FCE44AD1518B3E742726EE0690FA60EE59E1BD25823,
    0);
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 65);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v11,
    M_Field__PrivateImplementationDetails__573EAD3B1C3E9D9EAE4FEA52F2F4B4FF4E05C3A47F126655D66867547AAD96D6,
    0);
  if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))System_Console__WriteLine_1)(
    StringLiteral_List_of_primes___2000______________________,
    0);
  v12 = 0;
  v13 = 0;
  v14 = 100;
  a10 = 0;
  do
  {
    if ( v13 >= v14 )
    {
      if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD))System_Console__WriteLine)(0);
      v13 = a10;
      v14 += 100;
    }
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    v16 = -v13;
    v17 = v15;
    v18 = Photon_SocketServer_Numeric_BigInteger___ctor_0(v15, v16);
    if ( v17 == 0 )
      goto LABEL_29;
    if ( (Photon_SocketServer_Numeric_BigInteger__isProbablePrime_0(v17) & 1) != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v19, StringLiteral____54, 0);
      if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Console__Write)(v20, 0);
      HIDWORD(a10) = ++v12;
    }
    v21 = (int)a10 - 1999 < 0;
    LODWORD(a10) = a10 + 1;
    v13 = a10;
  }
  while ( v21 != __OFSUB__((_DWORD)a10, 2000) );
  v22 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral__Count___, v22, 0);
  if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v23, 0);
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
  v18 = Photon_SocketServer_Numeric_BigInteger___ctor_4(v24, v10);
  if ( v24 == 0 )
  {
LABEL_29:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    return Photon_SocketServer_Numeric_BigInteger___cctor(v41);
  }
  v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 360LL))(v24, *(_QWORD *)(*(_QWORD *)v24 + 368LL));
  v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral___Primality_testing_for_,
          v25,
          StringLiteral___9,
          0);
  ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v26, 0);
  BYTE4(a9) = Photon_SocketServer_Numeric_BigInteger__SolovayStrassenTest(v24, 5) & 1;
  if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v27 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a9 + 4, 0);
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_SolovayStrassenTest_5____,
          v27,
          0);
  ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v28, 0);
  BYTE4(a9) = Photon_SocketServer_Numeric_BigInteger__RabinMillerTest(v24, 5) & 1;
  v29 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a9 + 4, 0);
  v30 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_RabinMillerTest_5____,
          v29,
          0);
  ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v30, 0);
  BYTE4(a9) = Photon_SocketServer_Numeric_BigInteger__FermatLittleTest(v24, 5) & 1;
  v31 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a9 + 4, 0);
  v32 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_FermatLittleTest_5____,
          v31,
          0);
  ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v32, 0);
  BYTE4(a9) = Photon_SocketServer_Numeric_BigInteger__isProbablePrime_0(v24) & 1;
  v33 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a9 + 4, 0);
  v34 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_isProbablePrime_____,
          v33,
          0);
  ((void (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v34, 0);
  ((void (__fastcall *)(_QWORD, _QWORD))System_Console__Write)(
    StringLiteral__Generating_512_bits_random_pseudoprime_____,
    0);
  v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v35, 0);
  if ( *(_DWORD *)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v36 = Photon_SocketServer_Numeric_BigInteger__genPseudoPrime(512, 5, v35);
  v37 = StringLiteral___9;
  if ( v36 != 0 )
    v38 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 360LL))(
            v36,
            *(_QWORD *)(*(_QWORD *)v36 + 368LL));
  else
    v38 = 0;
  v39 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v37, v38, 0);
  if ( *(_DWORD *)(M_System_Console_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Console_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_Console__WriteLine_1)(v39, 0);
}


// ===== Photon.SocketServer.Numeric.BigInteger :: private static void .cctor()
// RVA 0x564A090-0x564A130
void Photon_SocketServer_Numeric_BigInteger___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F6F2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Numeric_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__AE7403CB8E1F18EE4BC7F393E29CEC17BD61C7113E81F786B632AF02ED952080);
    unk_6E3F6F2 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 303);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v0,
    M_Field__PrivateImplementationDetails__AE7403CB8E1F18EE4BC7F393E29CEC17BD61C7113E81F786B632AF02ED952080,
    0);
  **(_QWORD **)(M_Photon_SocketServer_Numeric_BigInteger_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


