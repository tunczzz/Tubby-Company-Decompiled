// ===== GrahamVR.Admin.GrahamVRAdminText :: public void .ctor(int capacity = 128)
// RVA 0x2FA3640-0x2FA36E8
void __fastcall GrahamVR_Admin_GrahamVRAdminText___ctor(__int64 a1, unsigned int a2)
{
  unsigned int v4; // w0

  if ( (unk_6E34ADD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_char___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E34ADD = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Math__Max_3)(16, a2, 0);
  *(_QWORD *)(a1 + 16) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_char___TypeInfo, v4);
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText Clear()
// RVA 0x2FA44BC-0x2FA44C4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Clear(__int64 result)
{
  *(_DWORD *)(result + 24) = 0;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText Append(int value)
// RVA 0x2FA44C4-0x2FA44CC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Append_4(__int64 a1, int a2, __int64 a3)
{
  return GrahamVR_Admin_GrahamVRAdminText__Append_5(a1, a2, a3);
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText Append(string value)
// RVA 0x2FA44CC-0x2FA4528
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Append(__int64 a1, __int64 a2)
{
  if ( a2 != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminText__Reserve(a1, *(unsigned int *)(a2 + 16));
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_String__CopyTo)(
      a2,
      0,
      *(_QWORD *)(a1 + 16),
      *(unsigned int *)(a1 + 24),
      *(unsigned int *)(a2 + 16),
      0);
    *(_DWORD *)(a1 + 24) += *(_DWORD *)(a2 + 16);
  }
  return a1;
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText Append(float value, int decimals)
// RVA 0x2FA4528-0x2FA47D4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Append_7(
        __int64 a1,
        int a2,
        float a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12)
{
  float v14; // s9
  __int64 *v15; // x8
  bool v16; // cc
  __int64 *v17; // x9
  __int64 appended; // x0
  unsigned int v19; // w8
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x8
  double v23; // d9
  double v24; // d0
  double v25; // d0
  double v26; // d1
  double v27; // d1
  __int64 v29; // x23
  __int64 v30; // x8
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x1

  if ( (unk_6E34AE1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_huge);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_inf);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_NaN);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__huge);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__inf);
    unk_6E34AE1 = 1;
  }
  v14 = fabsf(a3);
  if ( LODWORD(v14) >= 0x7F800001 )
  {
    v15 = (__int64 *)&StringLiteral_NaN;
LABEL_36:
    GrahamVR_Admin_GrahamVRAdminText__Append(a1, *v15);
    return a1;
  }
  if ( v14 == INFINITY )
  {
    if ( a1 != 0 )
    {
      v16 = a3 <= 0.0;
      v15 = (__int64 *)&StringLiteral_inf;
      v17 = (__int64 *)&StringLiteral__inf;
      goto LABEL_33;
    }
    goto LABEL_50;
  }
  appended = M_System_Math_TypeInfo;
  if ( (unsigned int)a2 >= 6 )
    v19 = 6;
  else
    v19 = a2;
  if ( a2 >= 0 )
    v20 = v19;
  else
    v20 = 0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    appended = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Math_TypeInfo);
  v21 = M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo + 228LL) == 0 )
  {
    appended = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
    v21 = M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo;
  }
  v22 = **(_QWORD **)(v21 + 184);
  if ( v22 == 0 )
  {
LABEL_50:
    appended = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_51;
  }
  if ( (unsigned int)v20 >= *(_DWORD *)(v22 + 24) )
    goto LABEL_51;
  v23 = v14 * (double)*(__int64 *)(v22 + 8 * v20 + 32);
  appended = ((__int64 (__fastcall *)(double *, double))modf)(&a12, v23);
  if ( v23 >= 0.0 )
  {
    if ( v24 != 0.5 )
    {
      v25 = floor(v23 + 0.5);
      goto LABEL_30;
    }
    v26 = 1.0;
    v25 = a12;
  }
  else
  {
    if ( v24 != -0.5 )
    {
      v25 = ceil(v23 + -0.5);
      goto LABEL_30;
    }
    v25 = a12;
    v26 = -1.0;
  }
  v27 = v25 + v26;
  if ( ((__int64)v25 & 1) != 0 )
    v25 = v27;
LABEL_30:
  if ( v25 > 9.0e17 )
  {
    if ( a1 != 0 )
    {
      v16 = a3 <= 0.0;
      v15 = (__int64 *)&StringLiteral_huge;
      v17 = (__int64 *)&StringLiteral__huge;
LABEL_33:
      if ( v16 )
        v15 = v17;
      goto LABEL_36;
    }
    goto LABEL_50;
  }
  if ( v25 == INFINITY )
    v29 = 0x8000000000000000LL;
  else
    v29 = (__int64)v25;
  if ( a3 < 0.0 && v29 != 0 )
  {
    appended = GrahamVR_Admin_GrahamVRAdminText__Append_2(a1, 45);
    v21 = M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo;
  }
  if ( *(_DWORD *)(v21 + 228) == 0 )
  {
    appended = ((__int64 (__fastcall *)(__int64))unk_2D83AB4)(v21);
    v21 = M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo;
  }
  v30 = **(_QWORD **)(v21 + 184);
  if ( v30 == 0 )
    goto LABEL_50;
  if ( (unsigned int)v20 < *(_DWORD *)(v30 + 24) )
  {
    v31 = *(_QWORD *)(v30 + 8 * v20 + 32);
    GrahamVR_Admin_GrahamVRAdminText__AppendDigits(a1, v29 / v31, 1);
    if ( (_DWORD)v20 != 0 )
    {
      v32 = GrahamVR_Admin_GrahamVRAdminText__Append_2(a1, 46);
      GrahamVR_Admin_GrahamVRAdminText__AppendDigits(v32, v29 % v31, (unsigned int)v20);
    }
    return a1;
  }
LABEL_51:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(appended);
  return GrahamVR_Admin_GrahamVRAdminStats__FpsColor(v33, v34);
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText Append(char value)
// RVA 0x2FA4AD4-0x2FA4B2C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Append_2(__int64 a1, __int16 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v8; // x0
  float *v9; // x1
  float v10; // s0

  v4 = GrahamVR_Admin_GrahamVRAdminText__Reserve(a1, 1);
  v5 = *(int *)(a1 + 24);
  v6 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = v5 + 1;
  if ( v6 != 0 )
  {
    if ( (unsigned int)v5 < *(_DWORD *)(v6 + 24) )
    {
      *(_WORD *)(v6 + 2 * v5 + 32) = a2;
      return a1;
    }
  }
  else
  {
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  return GrahamVR_Admin_GrahamVRAdminHud__DrawNotice(v8, v9, v10);
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public int get_Length()
// RVA 0x2FB3048-0x2FB3050
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__get_Length(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: internal char[] get_Chars()
// RVA 0x2FB3050-0x2FB3058
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__get_Chars(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: private void Reserve(int extra)
// RVA 0x2FB3058-0x2FB30DC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Reserve(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v6; // t1
  int v7; // w1
  int v8; // w8
  __int64 v9; // x0

  v3 = result;
  if ( (unk_6E34AE3 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Array_Resize_char___);
    unk_6E34AE3 = 1;
  }
  v6 = *(_QWORD *)(v3 + 16);
  v5 = v3 + 16;
  v4 = v6;
  if ( v6 != 0 )
  {
    v7 = *(_DWORD *)(v4 + 24);
    v8 = *(_DWORD *)(v5 + 8) + a2;
    if ( v8 > v7 )
    {
      do
        v7 *= 2;
      while ( v7 < v8 );
      JUMPOUT(0x334B370);
    }
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminText__Append_0(v9);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText Append(string value, int start, int count)
// RVA 0x2FB30DC-0x2FB31A4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Append_0(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  int v8; // w8
  unsigned int v9; // w23
  unsigned int v10; // w22

  if ( (unk_6E34ADE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E34ADE = 1;
  }
  if ( a2 != 0 && a4 >= 1 )
  {
    v8 = *(_DWORD *)(a2 + 16);
    v9 = v8 - a3;
    if ( v8 > (int)a3 )
    {
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Math__Min_3)((unsigned int)a4, v9, 0);
      GrahamVR_Admin_GrahamVRAdminText__Reserve(a1, v10);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_String__CopyTo)(
        a2,
        a3,
        *(_QWORD *)(a1 + 16),
        *(unsigned int *)(a1 + 24),
        v10,
        0);
      *(_DWORD *)(a1 + 24) += v10;
    }
  }
  return a1;
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText Append(GrahamVRAdminText value)
// RVA 0x2FB31A4-0x2FB3200
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Append_1(__int64 a1, __int64 a2)
{
  if ( a2 != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminText__Reserve(a1, *(_DWORD *)(a2 + 24));
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_Array__Copy_2)(
      *(_QWORD *)(a2 + 16),
      0,
      *(_QWORD *)(a1 + 16),
      *(unsigned int *)(a1 + 24),
      *(unsigned int *)(a2 + 24),
      0);
    *(_DWORD *)(a1 + 24) += *(_DWORD *)(a2 + 24);
  }
  return a1;
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText Append(char value, int repeat)
// RVA 0x2FB3200-0x2FB327C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Append_3(__int64 a1, __int16 a2, int a3)
{
  int v4; // w20
  __int64 v6; // x0
  __int64 v7; // x9
  unsigned int v8; // w8
  __int64 v9; // x10
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2

  v4 = a3;
  v6 = GrahamVR_Admin_GrahamVRAdminText__Reserve(a1, a3);
  if ( v4 < 1 )
    return a1;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_DWORD *)(a1 + 24);
  while ( v7 != 0 )
  {
    if ( v8 >= *(_DWORD *)(v7 + 24) )
      goto LABEL_9;
    v9 = v7 + 2LL * (int)v8;
    --v4;
    ++v8;
    *(_WORD *)(v9 + 32) = a2;
    if ( v4 == 0 )
    {
      *(_DWORD *)(a1 + 24) = v8;
      return a1;
    }
  }
  *(_DWORD *)(a1 + 24) = v8 + 1;
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
LABEL_9:
  *(_DWORD *)(a1 + 24) = v8 + 1;
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
  return GrahamVR_Admin_GrahamVRAdminText__Append_5(v11, v12, v13);
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText Append(long value)
// RVA 0x2FB327C-0x2FB3304
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Append_5(__int64 a1, __int64 a2)
{
  if ( (unk_6E34ADF & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_9223372036854775808);
    unk_6E34ADF = 1;
  }
  if ( (a2 & 0x8000000000000000LL) == 0 )
    goto LABEL_7;
  GrahamVR_Admin_GrahamVRAdminText__Append_2(a1, 45);
  if ( a2 != 0x8000000000000000LL )
  {
    a2 = -a2;
LABEL_7:
    GrahamVR_Admin_GrahamVRAdminText__AppendDigits(a1, a2, 1);
    return a1;
  }
  GrahamVR_Admin_GrahamVRAdminText__Append(a1, StringLiteral_9223372036854775808);
  return a1;
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: private GrahamVRAdminText AppendDigits(long value, int minDigits)
// RVA 0x2FB3304-0x2FB33DC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__AppendDigits(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x20
  int v5; // w8
  unsigned __int64 v6; // x10
  bool v7; // cc
  int v8; // w21
  __int64 v9; // x0
  __int64 v10; // x9
  __int64 v11; // x10
  int v12; // w8
  unsigned int v13; // w11
  int v14; // w14
  int v15; // w16
  __int64 v17; // x0

  v3 = a2;
  v5 = 1;
  if ( a2 >= 10 )
  {
    v6 = a2;
    do
    {
      v7 = v6 > 0x63;
      ++v5;
      v6 /= 0xAu;
    }
    while ( v7 );
  }
  if ( v5 <= a3 )
    v8 = a3;
  else
    v8 = v5;
  v9 = GrahamVR_Admin_GrahamVRAdminText__Reserve(a1, v8);
  v10 = (unsigned int)(v8 - 1);
  if ( v8 - 1 < 0 )
  {
    v12 = *(_DWORD *)(a1 + 24);
LABEL_15:
    *(_DWORD *)(a1 + 24) = v12 + v8;
    return a1;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 != 0 )
    {
      v12 = *(_DWORD *)(a1 + 24);
      v13 = *(_DWORD *)(v11 + 24);
      while ( 1 )
      {
        v14 = v12 + v10;
        if ( v12 + (int)v10 >= v13 )
          break;
        v7 = v10-- <= 0;
        v15 = v3 % 10;
        v3 /= 10;
        *(_WORD *)(v11 + 2LL * v14 + 32) = v15 + 48;
        if ( v7 )
          goto LABEL_15;
      }
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
    }
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
    return GrahamVR_Admin_GrahamVRAdminText__Append_6(v17);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText Append(bool value)
// RVA 0x2FB33DC-0x2FB344C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__Append_6(__int64 a1, char a2)
{
  __int64 *v4; // x8
  __int64 v6; // x0

  if ( (unk_6E34AE0 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_off);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_on);
    unk_6E34AE0 = 1;
  }
  if ( a1 != 0 )
  {
    v4 = (__int64 *)&StringLiteral_on;
    if ( (a2 & 1) == 0 )
      v4 = (__int64 *)&StringLiteral_off;
    return GrahamVR_Admin_GrahamVRAdminText__Append(a1, *v4);
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminText__AppendBytes(v6);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText AppendBytes(long bytes)
// RVA 0x2FB344C-0x2FB355C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__AppendBytes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 appended; // x0
  __int64 *v11; // x8
  __int64 v13; // x0

  if ( (unk_6E34AE2 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__MB);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GB);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__KB);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__B);
    unk_6E34AE2 = 1;
  }
  if ( a2 <= 1023 )
  {
    appended = GrahamVR_Admin_GrahamVRAdminText__Append_5(a1, a2);
    if ( a1 != 0 )
    {
      v11 = (__int64 *)&StringLiteral__B;
      return GrahamVR_Admin_GrahamVRAdminText__Append(a1, *v11);
    }
  }
  else if ( (unsigned __int64)a2 >> 20 != 0 )
  {
    if ( (unsigned __int64)a2 >> 30 != 0 )
    {
      appended = GrahamVR_Admin_GrahamVRAdminText__Append_7(a1, 2, a3, a4, a5, a6, a7, a8);
      if ( a1 != 0 )
      {
        v11 = (__int64 *)&StringLiteral__GB;
        return GrahamVR_Admin_GrahamVRAdminText__Append(a1, *v11);
      }
    }
    else
    {
      appended = GrahamVR_Admin_GrahamVRAdminText__Append_7(a1, 1, a3, a4, a5, a6, a7, a8);
      if ( a1 != 0 )
      {
        v11 = (__int64 *)&StringLiteral__MB;
        return GrahamVR_Admin_GrahamVRAdminText__Append(a1, *v11);
      }
    }
  }
  else
  {
    appended = GrahamVR_Admin_GrahamVRAdminText__Append_7(a1, 1, a3, a4, a5, a6, a7, a8);
    if ( a1 != 0 )
    {
      v11 = (__int64 *)&StringLiteral__KB;
      return GrahamVR_Admin_GrahamVRAdminText__Append(a1, *v11);
    }
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(appended);
  return GrahamVR_Admin_GrahamVRAdminText__PadLeftFrom(v13);
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public GrahamVRAdminText PadLeftFrom(int start, int width)
// RVA 0x2FB355C-0x2FB360C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminText__PadLeftFrom(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // w22
  __int64 v5; // x20
  unsigned int v6; // w21
  __int64 v7; // x0
  __int64 v8; // x8
  unsigned int v9; // w9
  __int64 v10; // x11
  bool v11; // cf
  __int64 v12; // x9
  __int64 v13; // x12
  __int64 v15; // x0

  v4 = *(_DWORD *)(a1 + 24) - a2;
  v5 = a3 - v4;
  if ( (int)v5 < 1 )
    return a1;
  v6 = a2;
  GrahamVR_Admin_GrahamVRAdminText__Reserve(a1, v5);
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_Array__Copy_2)(
         *(_QWORD *)(a1 + 16),
         v6,
         *(_QWORD *)(a1 + 16),
         (unsigned int)v5 + v6,
         v4,
         0);
  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 != 0 )
  {
    v9 = *(_DWORD *)(v8 + 24);
    v10 = v5;
    v11 = v9 >= v6;
    LODWORD(v12) = v9 - v6;
    if ( v11 )
      v12 = (unsigned int)v12;
    else
      v12 = 0;
    while ( v12 != 0 )
    {
      v13 = v8 + 2LL * (int)v6;
      --v10;
      ++v6;
      --v12;
      *(_WORD *)(v13 + 32) = 32;
      if ( v10 == 0 )
      {
        *(_DWORD *)(a1 + 24) += v5;
        return a1;
      }
    }
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return GrahamVR_Admin_GrahamVRAdminText__ToString(v15);
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: public override string ToString()
// RVA 0x2FB360C-0x2FB3628
void GrahamVR_Admin_GrahamVRAdminText__ToString()
{
  JUMPOUT(0x506DD20);
}


// ===== GrahamVR.Admin.GrahamVRAdminText :: private static void .cctor()
// RVA 0x2FB3628-0x2FB36C8
void GrahamVR_Admin_GrahamVRAdminText___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34AE4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_long___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__7A0ACABF2AF7493F7098BA7B4198C77DB06BEA232BA845D022588FA0E7FC2E5D);
    unk_6E34AE4 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_long___TypeInfo, 7);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v0,
    M_Field__PrivateImplementationDetails__7A0ACABF2AF7493F7098BA7B4198C77DB06BEA232BA845D022588FA0E7FC2E5D,
    0);
  **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


