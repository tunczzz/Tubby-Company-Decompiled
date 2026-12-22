// ===== Smooth.Half :: public void .ctor(float value)
// RVA 0x2E775CC-0x2E77634
__int64 __fastcall Smooth_Half___ctor(_WORD *a1, float a2)
{
  __int64 result; // x0

  if ( (unk_6E34353 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E34353 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Smooth_HalfHelper__SingleToHalf(a2);
  *a1 = result;
  return result;
}


// ===== Smooth.Half :: public void .ctor(int value)
// RVA 0x2E77714-0x2E77778
__int64 __fastcall Smooth_Half___ctor_0(_WORD *a1, int a2)
{
  if ( (unk_6E34354 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34354 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half___ctor(a1, (float)a2);
}


// ===== Smooth.Half :: public void .ctor(long value)
// RVA 0x2E77778-0x2E777DC
__int64 __fastcall Smooth_Half___ctor_1(_WORD *a1, __int64 a2)
{
  if ( (unk_6E34355 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34355 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half___ctor(a1, (float)a2);
}


// ===== Smooth.Half :: public void .ctor(double value)
// RVA 0x2E777DC-0x2E77840
__int64 __fastcall Smooth_Half___ctor_2(_WORD *a1, double a2)
{
  float v4; // s0

  if ( (unk_6E34356 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34356 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = a2;
  return Smooth_Half___ctor(a1, v4);
}


// ===== Smooth.Half :: public void .ctor(Decimal value)
// RVA 0x2E77840-0x2E778E8
__int64 __fastcall Smooth_Half___ctor_3(_WORD *a1, __int64 a2, __int64 a3)
{
  float v6; // s8

  if ( (unk_6E34357 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Decimal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34357 = 1;
  }
  if ( *(_DWORD *)(M_System_Decimal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((float (__fastcall *)(__int64, __int64, _QWORD))System_Decimal__op_Explicit_4)(a2, a3, 0);
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half___ctor(a1, v6);
}


// ===== Smooth.Half :: public void .ctor(uint value)
// RVA 0x2E778E8-0x2E7794C
__int64 __fastcall Smooth_Half___ctor_4(_WORD *a1, unsigned int a2)
{
  if ( (unk_6E34358 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34358 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half___ctor(a1, (float)a2);
}


// ===== Smooth.Half :: public void .ctor(ulong value)
// RVA 0x2E7794C-0x2E779B4
__int64 __fastcall Smooth_Half___ctor_5(_WORD *a1, unsigned __int64 a2)
{
  float v4; // s0

  if ( (unk_6E34359 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34359 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = (float)a2;
  return Smooth_Half___ctor(a1, v4);
}


// ===== Smooth.Half :: public static Half Negate(Half half)
// RVA 0x2E779B4-0x2E77A08
__int64 __fastcall Smooth_Half__Negate(unsigned __int16 a1)
{
  if ( (unk_6E3435A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3435A = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half__op_UnaryNegation(a1);
}


// ===== Smooth.Half :: public static Half op_UnaryNegation(Half half)
// RVA 0x2E77A08-0x2E77A5C
__int64 __fastcall Smooth_Half__op_UnaryNegation(unsigned __int16 a1)
{
  if ( (unk_6E3435F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E3435F = 1;
  }
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_HalfHelper__Negate(a1);
}


// ===== Smooth.Half :: public static Half Add(Half half1, Half half2)
// RVA 0x2E77A5C-0x2E77AC0
__int64 __fastcall Smooth_Half__Add(unsigned __int16 a1, unsigned __int16 a2)
{
  if ( (unk_6E3435B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3435B = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half__op_Addition(a1, a2);
}


// ===== Smooth.Half :: public static Half op_Addition(Half half1, Half half2)
// RVA 0x2E77AC0-0x2E77B54
__int64 __fastcall Smooth_Half__op_Addition(
        unsigned __int16 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  float v12; // s8
  float v13; // s0

  if ( (unk_6E34362 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34362 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = Smooth_Half__op_Implicit_4(a1);
  v13 = Smooth_Half__op_Implicit_4(a2);
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v12 + v13);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half Subtract(Half half1, Half half2)
// RVA 0x2E77B54-0x2E77BB8
__int64 __fastcall Smooth_Half__Subtract(unsigned __int16 a1, unsigned __int16 a2)
{
  if ( (unk_6E3435C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3435C = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half__op_Subtraction(a1, a2);
}


// ===== Smooth.Half :: public static Half op_Subtraction(Half half1, Half half2)
// RVA 0x2E77BB8-0x2E77C4C
__int64 __fastcall Smooth_Half__op_Subtraction(
        unsigned __int16 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  float v12; // s8
  float v13; // s0

  if ( (unk_6E34363 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34363 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = Smooth_Half__op_Implicit_4(a1);
  v13 = Smooth_Half__op_Implicit_4(a2);
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v12 - v13);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half Multiply(Half half1, Half half2)
// RVA 0x2E77C4C-0x2E77CB0
__int64 __fastcall Smooth_Half__Multiply(unsigned __int16 a1, unsigned __int16 a2)
{
  if ( (unk_6E3435D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3435D = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half__op_Multiply(a1, a2);
}


// ===== Smooth.Half :: public static Half op_Multiply(Half half1, Half half2)
// RVA 0x2E77CB0-0x2E77D44
__int64 __fastcall Smooth_Half__op_Multiply(
        unsigned __int16 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  float v12; // s8
  float v13; // s0

  if ( (unk_6E34364 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34364 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = Smooth_Half__op_Implicit_4(a1);
  v13 = Smooth_Half__op_Implicit_4(a2);
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v12 * v13);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half Divide(Half half1, Half half2)
// RVA 0x2E77D44-0x2E77DA8
__int64 __fastcall Smooth_Half__Divide(unsigned __int16 a1, unsigned __int16 a2)
{
  if ( (unk_6E3435E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3435E = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half__op_Division(a1, a2);
}


// ===== Smooth.Half :: public static Half op_Division(Half half1, Half half2)
// RVA 0x2E77DA8-0x2E77E3C
__int64 __fastcall Smooth_Half__op_Division(
        unsigned __int16 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  float v12; // s8
  float v13; // s0

  if ( (unk_6E34365 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34365 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = Smooth_Half__op_Implicit_4(a1);
  v13 = Smooth_Half__op_Implicit_4(a2);
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v12 / v13);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half op_UnaryPlus(Half half)
// RVA 0x2E77E3C-0x2E77E40
void Smooth_Half__op_UnaryPlus()
{
  ;
}


// ===== Smooth.Half :: public static Half op_Increment(Half half)
// RVA 0x2E77E94-0x2E77F0C
__int64 __fastcall Smooth_Half__op_Increment(
        unsigned __int16 a1,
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
  float v11; // s0

  if ( (unk_6E34360 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34360 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = Smooth_Half__op_Implicit_4(a1);
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v11 + 1.0);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static float op_Implicit(Half value)
// RVA 0x2E77F0C-0x2E77F60
__int64 __fastcall Smooth_Half__op_Implicit_4(unsigned __int16 a1)
{
  if ( (unk_6E34371 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E34371 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_HalfHelper__HalfToSingle(a1);
}


// ===== Smooth.Half :: public static Half op_Explicit(float value)
// RVA 0x2E77F60-0x2E77F7C
__int64 __fastcall Smooth_Half__op_Explicit(
        float a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  WORD2(a11) = 0;
  Smooth_Half___ctor((_WORD *)&a11 + 2, a1);
  return WORD2(a11);
}


// ===== Smooth.Half :: public static Half op_Decrement(Half half)
// RVA 0x2E77F7C-0x2E77FF4
__int64 __fastcall Smooth_Half__op_Decrement(
        unsigned __int16 a1,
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
  float v11; // s0

  if ( (unk_6E34361 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34361 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v11 + -1.0);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static bool op_Equality(Half half1, Half half2)
// RVA 0x2E77FF4-0x2E78068
__int64 __fastcall Smooth_Half__op_Equality(unsigned __int16 a1, __int16 a2)
{
  if ( (unk_6E34366 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34366 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((unsigned __int16)(a2 ^ a1) == 0) & ~(unsigned int)Smooth_Half__IsNaN(a1);
}


// ===== Smooth.Half :: public static bool IsNaN(Half half)
// RVA 0x2E78068-0x2E780C8
bool __fastcall Smooth_Half__IsNaN(__int16 a1)
{
  if ( (unk_6E34381 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E34381 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (a1 & 0x7FFFu) > 0x7C00uLL;
}


// ===== Smooth.Half :: public static bool op_Inequality(Half half1, Half half2)
// RVA 0x2E780C8-0x2E780D8
bool __fastcall Smooth_Half__op_Inequality(__int16 a1, __int16 a2)
{
  return a2 != a1;
}


// ===== Smooth.Half :: public static bool op_LessThan(Half half1, Half half2)
// RVA 0x2E780D8-0x2E78158
bool __fastcall Smooth_Half__op_LessThan(unsigned __int16 a1, unsigned __int16 a2)
{
  float v4; // s0
  float v5; // s8
  float v6; // s0

  if ( (unk_6E34367 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34367 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  v5 = v4;
  Smooth_Half__op_Implicit_4(a2);
  return v5 < v6;
}


// ===== Smooth.Half :: public static bool op_GreaterThan(Half half1, Half half2)
// RVA 0x2E78158-0x2E781D8
bool __fastcall Smooth_Half__op_GreaterThan(unsigned __int16 a1, unsigned __int16 a2)
{
  float v4; // s0
  float v5; // s8
  float v6; // s0

  if ( (unk_6E34368 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34368 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  v5 = v4;
  Smooth_Half__op_Implicit_4(a2);
  return v5 > v6;
}


// ===== Smooth.Half :: public static bool op_LessThanOrEqual(Half half1, Half half2)
// RVA 0x2E781D8-0x2E78270
bool __fastcall Smooth_Half__op_LessThanOrEqual(unsigned __int16 a1, __int16 a2)
{
  if ( (unk_6E34369 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34369 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Smooth_Half__op_Equality(a1, a2) & 1) != 0 )
    return true;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half__op_LessThan(a1, a2);
}


// ===== Smooth.Half :: public static bool op_GreaterThanOrEqual(Half half1, Half half2)
// RVA 0x2E78270-0x2E78308
bool __fastcall Smooth_Half__op_GreaterThanOrEqual(unsigned __int16 a1, __int16 a2)
{
  if ( (unk_6E3436A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3436A = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Smooth_Half__op_Equality(a1, a2) & 1) != 0 )
    return true;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half__op_GreaterThan(a1, a2);
}


// ===== Smooth.Half :: public static Half op_Implicit(byte value)
// RVA 0x2E78308-0x2E7832C
__int64 __fastcall Smooth_Half__op_Implicit(
        unsigned __int8 a1,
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
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, (float)a1);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half op_Implicit(short value)
// RVA 0x2E7832C-0x2E78350
__int64 __fastcall Smooth_Half__op_Implicit_0(
        __int16 a1,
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
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, (float)a1);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half op_Implicit(char value)
// RVA 0x2E78350-0x2E78374
__int64 __fastcall Smooth_Half__op_Implicit_1(
        unsigned __int16 a1,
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
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, (float)a1);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half op_Implicit(int value)
// RVA 0x2E78374-0x2E78394
__int64 __fastcall Smooth_Half__op_Implicit_2(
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
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, (float)a1);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half op_Implicit(long value)
// RVA 0x2E78394-0x2E783B4
__int64 __fastcall Smooth_Half__op_Implicit_3(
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
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, (float)a1);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half op_Explicit(double value)
// RVA 0x2E783B4-0x2E783D4
__int64 __fastcall Smooth_Half__op_Explicit_0(
        double a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  float v11; // s0

  v11 = a1;
  WORD2(a11) = 0;
  Smooth_Half___ctor((_WORD *)&a11 + 2, v11);
  return WORD2(a11);
}


// ===== Smooth.Half :: public static Half op_Explicit(Decimal value)
// RVA 0x2E783D4-0x2E78450
__int64 __fastcall Smooth_Half__op_Explicit_1(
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
  float v12; // s0

  if ( (unk_6E3436B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Decimal_TypeInfo);
    unk_6E3436B = 1;
  }
  if ( *(_DWORD *)(M_System_Decimal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((float (__fastcall *)(__int64, __int64, _QWORD))System_Decimal__op_Explicit_4)(a1, a2, 0);
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v12);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static byte op_Explicit(Half value)
// RVA 0x2E78450-0x2E784B4
__int64 __fastcall Smooth_Half__op_Explicit_2(unsigned __int16 a1)
{
  float v2; // s0

  if ( (unk_6E3436C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3436C = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  return (unsigned int)(int)v2;
}


// ===== Smooth.Half :: public static char op_Explicit(Half value)
// RVA 0x2E784B4-0x2E78518
__int64 __fastcall Smooth_Half__op_Explicit_3(unsigned __int16 a1)
{
  float v2; // s0

  if ( (unk_6E3436D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3436D = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  return (unsigned int)(int)v2;
}


// ===== Smooth.Half :: public static short op_Explicit(Half value)
// RVA 0x2E78518-0x2E78584
__int64 __fastcall Smooth_Half__op_Explicit_4(unsigned __int16 a1)
{
  float v2; // s0

  if ( (unk_6E3436E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3436E = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  if ( v2 == INFINITY )
    return 0;
  else
    return (unsigned int)(int)v2;
}


// ===== Smooth.Half :: public static int op_Explicit(Half value)
// RVA 0x2E78584-0x2E785F4
__int64 __fastcall Smooth_Half__op_Explicit_5(unsigned __int16 a1)
{
  float v2; // s0

  if ( (unk_6E3436F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3436F = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  if ( v2 == INFINITY )
    return 0x80000000LL;
  else
    return (unsigned int)(int)v2;
}


// ===== Smooth.Half :: public static long op_Explicit(Half value)
// RVA 0x2E785F4-0x2E78664
__int64 __fastcall Smooth_Half__op_Explicit_6(unsigned __int16 a1)
{
  float v2; // s0

  if ( (unk_6E34370 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34370 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  if ( v2 == INFINITY )
    return 0x8000000000000000LL;
  else
    return (__int64)v2;
}


// ===== Smooth.Half :: public static double op_Implicit(Half value)
// RVA 0x2E78728-0x2E78784
double __fastcall Smooth_Half__op_Implicit_5(unsigned __int16 a1)
{
  float v2; // s0

  if ( (unk_6E34372 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34372 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  return v2;
}


// ===== Smooth.Half :: public static Decimal op_Explicit(Half value)
// RVA 0x2E78784-0x2E78814
void __fastcall Smooth_Half__op_Explicit_7(unsigned __int16 a1)
{
  if ( (unk_6E34373 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Decimal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34373 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  if ( *(_DWORD *)(M_System_Decimal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5254FE4);
}


// ===== Smooth.Half :: public static Half op_Implicit(sbyte value)
// RVA 0x2E78814-0x2E78838
__int64 __fastcall Smooth_Half__op_Implicit_6(
        char a1,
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
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, (float)a1);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half op_Implicit(ushort value)
// RVA 0x2E78838-0x2E7885C
__int64 __fastcall Smooth_Half__op_Implicit_7(
        unsigned __int16 a1,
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
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, (float)a1);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half op_Implicit(uint value)
// RVA 0x2E7885C-0x2E7887C
__int64 __fastcall Smooth_Half__op_Implicit_8(
        unsigned int a1,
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
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, (float)a1);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half op_Implicit(ulong value)
// RVA 0x2E7887C-0x2E788A0
__int64 __fastcall Smooth_Half__op_Implicit_9(
        unsigned __int64 a1,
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
  float v10; // s0

  WORD2(a10) = 0;
  v10 = (float)a1;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v10);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static sbyte op_Explicit(Half value)
// RVA 0x2E788A0-0x2E7890C
__int64 __fastcall Smooth_Half__op_Explicit_8(unsigned __int16 a1)
{
  float v2; // s0

  if ( (unk_6E34374 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34374 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  if ( v2 == INFINITY )
    return 0;
  else
    return (unsigned int)(int)v2;
}


// ===== Smooth.Half :: public static ushort op_Explicit(Half value)
// RVA 0x2E7890C-0x2E78970
__int64 __fastcall Smooth_Half__op_Explicit_9(unsigned __int16 a1)
{
  float v2; // s0

  if ( (unk_6E34375 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34375 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  return (unsigned int)(int)v2;
}


// ===== Smooth.Half :: public static uint op_Explicit(Half value)
// RVA 0x2E78970-0x2E789D8
__int64 __fastcall Smooth_Half__op_Explicit_10(unsigned __int16 a1)
{
  float v2; // s0

  if ( (unk_6E34376 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34376 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  if ( v2 >= 0.0 )
    return (unsigned int)v2;
  else
    return (unsigned int)(int)v2;
}


// ===== Smooth.Half :: public static ulong op_Explicit(Half value)
// RVA 0x2E789D8-0x2E78A40
__int64 __fastcall Smooth_Half__op_Explicit_11(unsigned __int16 a1)
{
  float v2; // s0

  if ( (unk_6E34377 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34377 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(a1);
  if ( v2 >= 0.0 )
    return (unsigned __int64)v2;
  else
    return (__int64)v2;
}


// ===== Smooth.Half :: public int CompareTo(Half other)
// RVA 0x2E78A40-0x2E78B48
__int64 __fastcall Smooth_Half__CompareTo(unsigned __int16 *a1, unsigned __int16 a2)
{
  unsigned __int16 v4; // w21
  unsigned __int16 v6; // w21
  int v7; // w21
  __int16 v8; // w20

  if ( (unk_6E34378 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34378 = 1;
  }
  v4 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Smooth_Half__op_LessThan(v4, a2) )
    return 0xFFFFFFFFLL;
  v6 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Smooth_Half__op_GreaterThan(v6, a2) )
    return 1;
  v7 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v7 == a2 )
    return 0;
  v8 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( !Smooth_Half__IsNaN(v8) )
    return 1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (unsigned int)Smooth_Half__IsNaN(a2) - 1;
}


// ===== Smooth.Half :: public int CompareTo(object obj)
// RVA 0x2E78B48-0x2E78C3C
__int64 __fastcall Smooth_Half__CompareTo_0(unsigned __int16 *a1, __int64 *a2)
{
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v7; // x8
  __int64 v8; // x0
  unsigned __int16 *v9; // x8
  __int64 v10; // x0
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E34379 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34379 = 1;
  }
  if ( a2 == nullptr )
    return 1;
  v4 = M_Smooth_Half_TypeInfo;
  if ( *a2 == M_Smooth_Half_TypeInfo )
  {
    if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) != 0 )
    {
      v5 = M_Smooth_Half_TypeInfo;
    }
    else
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_Smooth_Half_TypeInfo;
      v4 = *a2;
    }
    v7 = *(_QWORD *)(v4 + 64);
    v8 = (__int64)a2;
    if ( v7 == *(_QWORD *)(v5 + 64) )
    {
      v9 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64 *))unk_2D83AC0)(a2);
      return Smooth_Half__CompareTo(a1, *v9);
    }
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v10);
    v12 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Object_must_be_of_type_Half_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v11, v12, 0);
    v13 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Smooth_Half_CompareTo__);
    v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v11, v13);
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v8);
  return Smooth_Half__Equals(v14);
}


// ===== Smooth.Half :: public bool Equals(Half other)
// RVA 0x2E78C3C-0x2E78CFC
bool __fastcall Smooth_Half__Equals(__int16 *a1, __int16 a2)
{
  __int16 v4; // w21
  __int16 v6; // w19

  if ( (unk_6E3437A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3437A = 1;
  }
  v4 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Smooth_Half__op_Equality(a2, v4) & 1) != 0 )
    return true;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( !Smooth_Half__IsNaN(a2) )
    return false;
  v6 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half__IsNaN(v6);
}


// ===== Smooth.Half :: public override bool Equals(object obj)
// RVA 0x2E78CFC-0x2E78DDC
bool __fastcall Smooth_Half__Equals_0(__int16 *a1, _QWORD *a2)
{
  __int16 *v5; // x8
  __int16 v6; // w21
  __int16 v7; // w20
  __int16 v8; // w19

  if ( (unk_6E3437B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3437B = 1;
  }
  if ( a2 == nullptr || *a2 != M_Smooth_Half_TypeInfo )
    return false;
  v5 = (__int16 *)((__int64 (__fastcall *)(_QWORD *))unk_2D83AC0)(a2);
  v6 = *a1;
  v7 = *v5;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Smooth_Half__op_Equality(v7, v6) & 1) != 0 )
    return true;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( !Smooth_Half__IsNaN(v7) )
    return false;
  v8 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half__IsNaN(v8);
}


// ===== Smooth.Half :: public override int GetHashCode()
// RVA 0x2E78DDC-0x2E78DE4
void Smooth_Half__GetHashCode()
{
  JUMPOUT(0x5211CAC);
}


// ===== Smooth.Half :: public TypeCode GetTypeCode()
// RVA 0x2E78DE4-0x2E78DEC
__int64 Smooth_Half__GetTypeCode()
{
  return 255;
}


// ===== Smooth.Half :: public static byte[] GetBytes(Half value)
// RVA 0x2E78DEC-0x2E78DF4
void Smooth_Half__GetBytes()
{
  JUMPOUT(0x515A7DC);
}


// ===== Smooth.Half :: public static ushort GetBits(Half value)
// RVA 0x2E78DF4-0x2E78DF8
void Smooth_Half__GetBits()
{
  ;
}


// ===== Smooth.Half :: public static Half ToHalf(byte[] value, int startIndex)
// RVA 0x2E78DF8-0x2E78E70
__int64 __fastcall Smooth_Half__ToHalf(__int64 a1, unsigned int a2)
{
  unsigned int v4; // w19

  if ( (unk_6E3437C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3437C = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_BitConverter__ToInt16)(a1, a2, 0);
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Smooth_Half_TypeInfo);
  return v4;
}


// ===== Smooth.Half :: public static Half ToHalf(ushort bits)
// RVA 0x2E78E70-0x2E78E74
void Smooth_Half__ToHalf_0()
{
  ;
}


// ===== Smooth.Half :: public static int Sign(Half value)
// RVA 0x2E78E74-0x2E78FA4
__int64 __fastcall Smooth_Half__Sign(
        unsigned __int16 a1,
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
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E3437D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3437D = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  WORD2(a9) = 0;
  Smooth_Half___ctor((_WORD *)&a9 + 2, 0.0);
  if ( Smooth_Half__op_LessThan(a1, WORD2(a9)) )
    return 0xFFFFFFFFLL;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LOWORD(a10) = 0;
  Smooth_Half___ctor(&a10, 0.0);
  if ( Smooth_Half__op_GreaterThan(a1, a10) )
    return 1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, 0.0);
  result = 0;
  if ( WORD2(a10) != a1 )
  {
    v12 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArithmeticException_TypeInfo);
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v12);
    v14 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Function_does_not_accept_floating_point_Not_a_Number_values_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArithmeticException___ctor_0)(v13, v14, 0);
    v15 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Smooth_Half_Sign__);
    v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v13, v15);
    return Smooth_Half__Abs(v16);
  }
  return result;
}


// ===== Smooth.Half :: public static Half Abs(Half value)
// RVA 0x2E78FA4-0x2E78FF8
__int64 __fastcall Smooth_Half__Abs(unsigned __int16 a1)
{
  if ( (unk_6E3437E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E3437E = 1;
  }
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_HalfHelper__Abs(a1);
}


// ===== Smooth.Half :: public static Half Max(Half value1, Half value2)
// RVA 0x2E7904C-0x2E790BC
__int64 __fastcall Smooth_Half__Max(unsigned int a1, unsigned int a2)
{
  if ( (unk_6E3437F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3437F = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Smooth_Half__op_LessThan(a1, a2) )
    return a2;
  else
    return a1;
}


// ===== Smooth.Half :: public static Half Min(Half value1, Half value2)
// RVA 0x2E790BC-0x2E7912C
__int64 __fastcall Smooth_Half__Min(unsigned int a1, unsigned int a2)
{
  if ( (unk_6E34380 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34380 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Smooth_Half__op_LessThan(a1, a2) )
    return a1;
  else
    return a2;
}


// ===== Smooth.Half :: public static bool IsInfinity(Half half)
// RVA 0x2E79140-0x2E791A0
bool __fastcall Smooth_Half__IsInfinity(__int16 a1)
{
  if ( (unk_6E34382 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E34382 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (a1 & 0x7FFF) == 31744;
}


// ===== Smooth.Half :: public static bool IsNegativeInfinity(Half half)
// RVA 0x2E791B4-0x2E79210
bool __fastcall Smooth_Half__IsNegativeInfinity(unsigned __int16 a1)
{
  if ( (unk_6E34383 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E34383 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return a1 == 64512;
}


// ===== Smooth.Half :: public static bool IsPositiveInfinity(Half half)
// RVA 0x2E79220-0x2E7927C
bool __fastcall Smooth_Half__IsPositiveInfinity(__int16 a1)
{
  if ( (unk_6E34384 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E34384 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return a1 == 31744;
}


// ===== Smooth.Half :: public static Half Parse(string value)
// RVA 0x2E7928C-0x2E79338
__int64 __fastcall Smooth_Half__Parse(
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
  __int64 v11; // x0
  float v12; // s8

  if ( (unk_6E34385 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34385 = 1;
  }
  if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
  v12 = ((float (__fastcall *)(__int64, __int64, _QWORD))System_Single__Parse_0)(a1, v11, 0);
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v12);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half Parse(string value, IFormatProvider provider)
// RVA 0x2E79338-0x2E793CC
__int64 __fastcall Smooth_Half__Parse_0(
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
  float v12; // s8

  if ( (unk_6E34386 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34386 = 1;
  }
  v12 = ((float (__fastcall *)(__int64, __int64, _QWORD))System_Single__Parse_0)(a1, a2, 0);
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v12);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half Parse(string value, NumberStyles style)
// RVA 0x2E793CC-0x2E79490
__int64 __fastcall Smooth_Half__Parse_1(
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
  __int64 v12; // x0
  float v13; // s8

  if ( (unk_6E34387 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34387 = 1;
  }
  if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
  v13 = ((float (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Single__Parse_1)(a1, a2, v12, 0);
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v13);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static Half Parse(string value, NumberStyles style, IFormatProvider provider)
// RVA 0x2E79490-0x2E79524
__int64 __fastcall Smooth_Half__Parse_2(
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
  float v13; // s8

  if ( (unk_6E34388 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34388 = 1;
  }
  v13 = ((float (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Single__Parse_1)(a1, a2, a3, 0);
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  WORD2(a10) = 0;
  Smooth_Half___ctor((_WORD *)&a10 + 2, v13);
  return WORD2(a10);
}


// ===== Smooth.Half :: public static bool TryParse(string value, out Half result)
// RVA 0x2E79524-0x2E795C4
__int64 __fastcall Smooth_Half__TryParse(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v12; // w20
  float v13; // s8

  if ( (unk_6E34389 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34389 = 1;
  }
  LODWORD(a10) = 0;
  v12 = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_Single__TryParse)(a1, &a10, 0);
  if ( (v12 & 1) != 0 )
  {
    v13 = *(float *)&a10;
    if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    WORD2(a10) = 0;
    Smooth_Half___ctor((_WORD *)&a10 + 2, v13);
    *a2 = WORD2(a10);
  }
  else
  {
    *a2 = 0;
  }
  return v12 & 1;
}


// ===== Smooth.Half :: public static bool TryParse(string value, NumberStyles style, IFormatProvider provider, out Half result)
// RVA 0x2E795C4-0x2E7967C
__int64 __fastcall Smooth_Half__TryParse_0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v14; // w20
  float v15; // s8

  if ( (unk_6E3438A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3438A = 1;
  }
  LODWORD(a10) = 0;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64 *, _QWORD))System_Single__TryParse_0)(
          a1,
          a2,
          a3,
          &a10,
          0);
  if ( (v14 & 1) != 0 )
  {
    v15 = *(float *)&a10;
    if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    WORD2(a10) = 0;
    Smooth_Half___ctor((_WORD *)&a10 + 2, v15);
    *a4 = WORD2(a10);
  }
  else
  {
    *a4 = 0;
  }
  return v14 & 1;
}


// ===== Smooth.Half :: public override string ToString()
// RVA 0x2E7967C-0x2E79724
__int64 __fastcall Smooth_Half__ToString(
        unsigned __int16 *a1,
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
  int v11; // w8
  unsigned __int16 v12; // w19
  int v13; // s0
  __int64 v14; // x0

  if ( (unk_6E3438B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3438B = 1;
  }
  v11 = *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL);
  v12 = *a1;
  HIDWORD(a10) = 0;
  if ( v11 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v12);
  HIDWORD(a10) = v13;
  if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
  return ((__int64 (__fastcall *)(char *, __int64, _QWORD))System_Single__ToString_0)((char *)&a10 + 4, v14, 0);
}


// ===== Smooth.Half :: public string ToString(IFormatProvider formatProvider)
// RVA 0x2E79724-0x2E797A4
__int64 __fastcall Smooth_Half__ToString_0(
        unsigned __int16 *a1,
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
  unsigned __int16 v12; // w20
  int v13; // s0

  if ( (unk_6E3438C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3438C = 1;
  }
  v12 = *a1;
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v12);
  HIDWORD(a10) = v13;
  return ((__int64 (__fastcall *)(char *, __int64, _QWORD))System_Single__ToString_0)((char *)&a10 + 4, a2, 0);
}


// ===== Smooth.Half :: public string ToString(string format)
// RVA 0x2E797A4-0x2E79854
__int64 __fastcall Smooth_Half__ToString_1(
        unsigned __int16 *a1,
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
  int v12; // w8
  unsigned __int16 v13; // w20
  int v14; // s0
  __int64 v15; // x0

  if ( (unk_6E3438D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3438D = 1;
  }
  v12 = *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL);
  v13 = *a1;
  HIDWORD(a10) = 0;
  if ( v12 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v13);
  HIDWORD(a10) = v14;
  if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
  return ((__int64 (__fastcall *)(char *, __int64, __int64, _QWORD))System_Single__ToString_2)(
           (char *)&a10 + 4,
           a2,
           v15,
           0);
}


// ===== Smooth.Half :: public string ToString(string format, IFormatProvider formatProvider)
// RVA 0x2E79854-0x2E798E4
__int64 __fastcall Smooth_Half__ToString_2(
        unsigned __int16 *a1,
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
  unsigned __int16 v13; // w21
  int v14; // s0

  if ( (unk_6E3438E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3438E = 1;
  }
  v13 = *a1;
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v13);
  HIDWORD(a10) = v14;
  return ((__int64 (__fastcall *)(char *, __int64, __int64, _QWORD))System_Single__ToString_2)(
           (char *)&a10 + 4,
           a2,
           a3,
           0);
}


// ===== Smooth.Half :: private float System.IConvertible.ToSingle(IFormatProvider provider)
// RVA 0x2E798E4-0x2E7993C
__int64 __fastcall Smooth_Half__System_IConvertible_ToSingle(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E3438F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3438F = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Smooth_Half__op_Implicit_4(v2);
}


// ===== Smooth.Half :: private TypeCode System.IConvertible.GetTypeCode()
// RVA 0x2E7993C-0x2E7998C
__int64 Smooth_Half__System_IConvertible_GetTypeCode()
{
  if ( (unk_6E34390 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34390 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return 255;
}


// ===== Smooth.Half :: private bool System.IConvertible.ToBoolean(IFormatProvider provider)
// RVA 0x2E7998C-0x2E79A20
void __fastcall Smooth_Half__System_IConvertible_ToBoolean(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E34391 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34391 = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5161630);
}


// ===== Smooth.Half :: private byte System.IConvertible.ToByte(IFormatProvider provider)
// RVA 0x2E79A20-0x2E79AB4
void __fastcall Smooth_Half__System_IConvertible_ToByte(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E34392 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34392 = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51626F4);
}


// ===== Smooth.Half :: private char System.IConvertible.ToChar(IFormatProvider provider)
// RVA 0x2E79AB4-0x2E79B58
__int64 Smooth_Half__System_IConvertible_ToChar()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0

  v0 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Globalization_CultureInfo_TypeInfo);
  ((void (__fastcall *)(__int64))unk_2969EB0)(v0);
  v1 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_CurrentCulture)(0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Invalid_cast_from___0___to___1___);
  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Half);
  v4 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Char);
  v5 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Format_4)(v1, v2, v3, v4, 0);
  v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidCastException_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidCastException___ctor_0)(v7, v5, 0);
  v8 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Smooth_Half_System_IConvertible_ToChar__);
  v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v7, v8);
  return Smooth_Half__System_IConvertible_ToDateTime(v9);
}


// ===== Smooth.Half :: private DateTime System.IConvertible.ToDateTime(IFormatProvider provider)
// RVA 0x2E79B58-0x2E79BFC
__int64 Smooth_Half__System_IConvertible_ToDateTime()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0

  v0 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Globalization_CultureInfo_TypeInfo);
  ((void (__fastcall *)(__int64))unk_2969EB0)(v0);
  v1 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_CurrentCulture)(0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Invalid_cast_from___0___to___1___);
  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Half);
  v4 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_DateTime);
  v5 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Format_4)(v1, v2, v3, v4, 0);
  v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidCastException_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidCastException___ctor_0)(v7, v5, 0);
  v8 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Smooth_Half_System_IConvertible_ToDateTime__);
  v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v7, v8);
  return Smooth_Half__System_IConvertible_ToDecimal(v9);
}


// ===== Smooth.Half :: private Decimal System.IConvertible.ToDecimal(IFormatProvider provider)
// RVA 0x2E79BFC-0x2E79C90
void __fastcall Smooth_Half__System_IConvertible_ToDecimal(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E34393 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34393 = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5165094);
}


// ===== Smooth.Half :: private double System.IConvertible.ToDouble(IFormatProvider provider)
// RVA 0x2E79C90-0x2E79D24
void __fastcall Smooth_Half__System_IConvertible_ToDouble(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E34394 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34394 = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5164C78);
}


// ===== Smooth.Half :: private short System.IConvertible.ToInt16(IFormatProvider provider)
// RVA 0x2E79D24-0x2E79DB8
void __fastcall Smooth_Half__System_IConvertible_ToInt16(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E34395 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34395 = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5162C88);
}


// ===== Smooth.Half :: private int System.IConvertible.ToInt32(IFormatProvider provider)
// RVA 0x2E79DB8-0x2E79E4C
void __fastcall Smooth_Half__System_IConvertible_ToInt32(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E34396 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34396 = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x516366C);
}


// ===== Smooth.Half :: private long System.IConvertible.ToInt64(IFormatProvider provider)
// RVA 0x2E79E4C-0x2E79EE0
void __fastcall Smooth_Half__System_IConvertible_ToInt64(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E34397 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34397 = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5163F2C);
}


// ===== Smooth.Half :: private sbyte System.IConvertible.ToSByte(IFormatProvider provider)
// RVA 0x2E79EE0-0x2E79F74
void __fastcall Smooth_Half__System_IConvertible_ToSByte(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E34398 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34398 = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5162024);
}


// ===== Smooth.Half :: private string System.IConvertible.ToString(IFormatProvider provider)
// RVA 0x2E79F74-0x2E7A040
void __fastcall Smooth_Half__System_IConvertible_ToString(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E34399 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E34399 = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
  JUMPOUT(0x5165584);
}


// ===== Smooth.Half :: private object System.IConvertible.ToType(Type conversionType, IFormatProvider provider)
// RVA 0x2E7A040-0x2E7A104
__int64 __fastcall Smooth_Half__System_IConvertible_ToType(
        unsigned __int16 *a1,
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
  unsigned __int16 v13; // w21
  int v14; // s0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v18; // x0

  if ( (unk_6E3439A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3439A = 1;
  }
  v13 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v13);
  HIDWORD(a10) = v14;
  v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
  if ( v15 != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL) == *(_QWORD *)(unk_6E4F680 + 64LL) )
    {
      v16 = ((__int64 (*)(void))unk_2D83AC0)();
      return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Single__System_IConvertible_ToType)(
               v16,
               a2,
               a3,
               0);
    }
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v15);
  return Smooth_Half__System_IConvertible_ToUInt16(v18);
}


// ===== Smooth.Half :: private ushort System.IConvertible.ToUInt16(IFormatProvider provider)
// RVA 0x2E7A104-0x2E7A198
void __fastcall Smooth_Half__System_IConvertible_ToUInt16(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E3439B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3439B = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5163200);
}


// ===== Smooth.Half :: private uint System.IConvertible.ToUInt32(IFormatProvider provider)
// RVA 0x2E7A198-0x2E7A22C
void __fastcall Smooth_Half__System_IConvertible_ToUInt32(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E3439C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3439C = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5163B28);
}


// ===== Smooth.Half :: private ulong System.IConvertible.ToUInt64(IFormatProvider provider)
// RVA 0x2E7A22C-0x2E7A2C0
void __fastcall Smooth_Half__System_IConvertible_ToUInt64(unsigned __int16 *a1)
{
  unsigned __int16 v2; // w19

  if ( (unk_6E3439D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3439D = 1;
  }
  v2 = *a1;
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Smooth_Half__op_Implicit_4(v2);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5164514);
}


// ===== Smooth.Half :: private static void .cctor()
// RVA 0x2E7A2C0-0x2E7A358
__int64 Smooth_Half___cctor()
{
  __int64 result; // x0
  __int64 v1; // x8

  if ( (unk_6E3439E & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E3439E = 1;
  }
  **(_WORD **)(M_Smooth_Half_TypeInfo + 184LL) = 1;
  *(_WORD *)(*(_QWORD *)(M_Smooth_Half_TypeInfo + 184LL) + 2LL) = 31743;
  *(_WORD *)(*(_QWORD *)(M_Smooth_Half_TypeInfo + 184LL) + 4LL) = -1025;
  *(_WORD *)(*(_QWORD *)(M_Smooth_Half_TypeInfo + 184LL) + 6LL) = -512;
  v1 = M_Smooth_Half_TypeInfo;
  *(_WORD *)(*(_QWORD *)(M_Smooth_Half_TypeInfo + 184LL) + 8LL) = -1024;
  *(_WORD *)(*(_QWORD *)(v1 + 184) + 10LL) = 31744;
  return result;
}


