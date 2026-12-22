// ===== Smooth.HalfHelper :: public static Half SingleToHalf(float single)
// RVA 0x2E77634-0x2E77714
__int64 __fastcall Smooth_HalfHelper__SingleToHalf(float a1)
{
  __int64 v2; // x0
  __int64 v3; // x10
  __int64 v4; // x8
  __int64 v5; // x9
  int v6; // w19
  __int64 v7; // x10
  char v8; // w21
  int v9; // w20
  _WORD *v11; // x0
  int v12; // w1

  if ( (unk_6E343A7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E343A7 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = Smooth_HalfHelper__FloatToUInt(a1);
  v3 = *(_QWORD *)(M_Smooth_HalfHelper_TypeInfo + 184LL);
  v4 = *(_QWORD *)(v3 + 24);
  if ( v4 != 0 )
  {
    v5 = (unsigned int)v2 >> 23;
    v6 = v2;
    if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 24) )
    {
LABEL_13:
      v11 = (_WORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
      return Smooth_Half___ctor_0(v11, v12);
    }
    v7 = *(_QWORD *)(v3 + 32);
    if ( v7 != 0 )
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(v7 + 24) )
        goto LABEL_13;
      v8 = *(_BYTE *)(v7 + v5 + 32);
      v9 = *(unsigned __int16 *)(v4 + 2 * v5 + 32);
      if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return v9 + ((v6 & 0x7FFFFFu) >> v8);
    }
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  goto LABEL_13;
}


// ===== Smooth.HalfHelper :: public static Half Negate(Half half)
// RVA 0x2E77E40-0x2E77E94
__int64 __fastcall Smooth_HalfHelper__Negate(int a1)
{
  if ( (unk_6E343AA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E343AA = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return a1 ^ 0xFFFF8000;
}


// ===== Smooth.HalfHelper :: public static float HalfToSingle(Half half)
// RVA 0x2E78664-0x2E78728
double __fastcall Smooth_HalfHelper__HalfToSingle(unsigned __int16 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x9
  __int64 v4; // x11
  __int64 v5; // x8
  __int64 v6; // x10
  unsigned __int64 v7; // x11
  __int64 v8; // x9
  double result; // d0
  unsigned __int16 v10; // w0

  if ( (unk_6E343A6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E343A6 = 1;
  }
  v2 = M_Smooth_HalfHelper_TypeInfo;
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Smooth_HalfHelper_TypeInfo;
  }
  v3 = *(__int64 **)(v2 + 184);
  v4 = v3[2];
  if ( v4 != 0 )
  {
    v5 = a1 >> 10;
    if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 24) )
      goto LABEL_13;
    v6 = *v3;
    if ( *v3 != 0 )
    {
      v7 = (a1 & 0x3FF) + (unsigned __int64)*(unsigned __int16 *)(v4 + 2 * v5 + 32);
      if ( (unsigned int)v7 >= *(_DWORD *)(v6 + 24) )
        goto LABEL_13;
      v8 = v3[1];
      if ( v8 != 0 )
      {
        if ( (unsigned int)v5 < *(_DWORD *)(v8 + 24) )
        {
          Smooth_HalfHelper__UIntToFloat((unsigned int)(*(_DWORD *)(v8 + 4 * v5 + 32) + *(_DWORD *)(v6 + 4 * v7 + 32)));
          return result;
        }
LABEL_13:
        v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
        return Smooth_Half__op_Implicit_5(v10);
      }
    }
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_13;
}


// ===== Smooth.HalfHelper :: public static Half Abs(Half half)
// RVA 0x2E78FF8-0x2E7904C
__int64 __fastcall Smooth_HalfHelper__Abs(__int16 a1)
{
  if ( (unk_6E343AB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_Half_TypeInfo);
    unk_6E343AB = 1;
  }
  if ( *(_DWORD *)(M_Smooth_Half_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return a1 & 0x7FFF;
}


// ===== Smooth.HalfHelper :: public static bool IsNaN(Half half)
// RVA 0x2E7912C-0x2E79140
bool __fastcall Smooth_HalfHelper__IsNaN(__int16 a1)
{
  return (a1 & 0x7FFFu) > 0x7C00uLL;
}


// ===== Smooth.HalfHelper :: public static bool IsInfinity(Half half)
// RVA 0x2E791A0-0x2E791B4
bool __fastcall Smooth_HalfHelper__IsInfinity(__int16 a1)
{
  return (a1 & 0x7FFF) == 31744;
}


// ===== Smooth.HalfHelper :: public static bool IsNegativeInfinity(Half half)
// RVA 0x2E79210-0x2E79220
bool __fastcall Smooth_HalfHelper__IsNegativeInfinity(unsigned __int16 a1)
{
  return a1 == 64512;
}


// ===== Smooth.HalfHelper :: public static bool IsPositiveInfinity(Half half)
// RVA 0x2E7927C-0x2E7928C
bool __fastcall Smooth_HalfHelper__IsPositiveInfinity(__int16 a1)
{
  return a1 == 31744;
}


// ===== Smooth.HalfHelper :: private static uint FloatToUInt(float v)
// RVA 0x2E7A358-0x2E7A3C4
__int64 __fastcall Smooth_HalfHelper__FloatToUInt(float a1)
{
  __int64 v2; // x0

  if ( (unk_6E3439F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E3439F = 1;
  }
  v2 = M_Smooth_HalfHelper_TypeInfo;
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Smooth_HalfHelper_TypeInfo;
  }
  *(float *)(*(_QWORD *)(v2 + 184) + 40LL) = a1;
  return *(unsigned int *)(*(_QWORD *)(v2 + 184) + 40LL);
}


// ===== Smooth.HalfHelper :: private static float UIntToFloat(uint v)
// RVA 0x2E7A3C4-0x2E7A428
float __fastcall Smooth_HalfHelper__UIntToFloat(int a1)
{
  __int64 v2; // x0

  if ( (unk_6E343A0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E343A0 = 1;
  }
  v2 = M_Smooth_HalfHelper_TypeInfo;
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Smooth_HalfHelper_TypeInfo;
  }
  *(_DWORD *)(*(_QWORD *)(v2 + 184) + 40LL) = a1;
  return *(float *)(*(_QWORD *)(v2 + 184) + 40LL);
}


// ===== Smooth.HalfHelper :: private static uint ConvertMantissa(int i)
// RVA 0x2E7A428-0x2E7A468
__int64 __fastcall Smooth_HalfHelper__ConvertMantissa(int a1)
{
  int v1; // w8
  unsigned int v2; // w9
  int v3; // w9

  v1 = a1 << 13;
  if ( (a1 & 0x400) != 0 )
  {
    v3 = 947912704;
  }
  else
  {
    v2 = __clz(v1 & 0x7FE000);
    v1 <<= 23 - (v2 ^ 0x1F);
    v3 = 1015021568 - (v2 << 23);
  }
  return v1 & 0xFF7FE000 | v3;
}


// ===== Smooth.HalfHelper :: private static uint[] GenerateMantissaTable()
// RVA 0x2E7A468-0x2E7A5A8
__int64 Smooth_HalfHelper__GenerateMantissaTable()
{
  __int64 v0; // x0
  __int64 v1; // x19
  unsigned int v2; // w21
  __int64 v3; // x22
  __int64 v4; // x0
  unsigned int v5; // w9
  unsigned int v6; // w11
  int v7; // w10
  unsigned __int64 v8; // x9
  __int64 v9; // x10
  unsigned __int64 v10; // x8
  int v11; // w9
  __int64 v13; // x0

  if ( (unk_6E343A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E343A1 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 2048);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      v2 = 0x2000;
      v3 = 9;
      *(_DWORD *)(v0 + 32) = 0;
      v4 = M_Smooth_HalfHelper_TypeInfo;
      while ( 1 )
      {
        if ( *(_DWORD *)(v4 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v4 = M_Smooth_HalfHelper_TypeInfo;
        }
        if ( (((_DWORD)v3 - 8) & 0x400) != 0 )
        {
          v7 = 947912704;
          v6 = v2;
        }
        else
        {
          v5 = __clz(v2);
          v6 = v2 << (23 - (v5 ^ 0x1F));
          v7 = 1015021568 - (v5 << 23);
        }
        v8 = *(unsigned int *)(v1 + 24);
        if ( v3 - 8 >= v8 )
          break;
        v2 += 0x2000;
        *(_DWORD *)(v1 + 4 * v3++) = v6 & 0xFF7FE000 | v7;
        if ( v3 == 1032 )
        {
          v9 = 1032;
          if ( (unsigned int)v8 <= 0x400 )
            v8 = 1024;
          else
            v8 = (unsigned int)v8;
          v10 = 1024 - v8;
          v11 = 939524096;
          while ( v10 + v9 != 1032 )
          {
            *(_DWORD *)(v1 + 4 * v9++) = v11;
            v11 += 0x2000;
            if ( v9 == 2056 )
              return v1;
          }
          break;
        }
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return Smooth_HalfHelper__GenerateExponentTable(v13);
}


// ===== Smooth.HalfHelper :: private static uint[] GenerateExponentTable()
// RVA 0x2E7A5A8-0x2E7A694
__int64 Smooth_HalfHelper__GenerateExponentTable()
{
  __int64 result; // x0
  __int64 v1; // x8
  __int64 v2; // x11
  __int64 v3; // x12
  __int64 v4; // x10
  int v5; // w11
  __int64 v6; // x12
  __int64 v7; // x0

  if ( (unk_6E343A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E343A2 = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 64);
  if ( result != 0 )
  {
    v1 = *(_QWORD *)(result + 24);
    if ( (_DWORD)v1 != 0 )
    {
      v2 = 0x800000;
      v3 = 36;
      *(_DWORD *)(result + 32) = 0;
      while ( (unsigned __int64)(unsigned int)v1 << 23 != v2 )
      {
        *(_DWORD *)(result + v3) = v2;
        v3 += 4;
        v2 += 0x800000;
        if ( v3 == 156 )
        {
          if ( (unsigned int)v1 > 0x1F )
          {
            *(_DWORD *)(result + 156) = 1199570944;
            if ( (_DWORD)v1 != 32 )
            {
              v4 = 0;
              *(_DWORD *)(result + 160) = 0x80000000;
              v5 = -2139095040;
              while ( 4LL * (unsigned int)v1 - 132 != v4 )
              {
                v6 = result + v4;
                v4 += 4;
                *(_DWORD *)(v6 + 164) = v5;
                v5 += 0x800000;
                if ( v4 == 120 )
                {
                  if ( (unsigned int)v1 <= 0x3F )
                    goto LABEL_15;
                  *(_DWORD *)(result + 284) = -947912704;
                  return result;
                }
              }
            }
          }
          break;
        }
      }
    }
LABEL_15:
    result = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return Smooth_HalfHelper__GenerateOffsetTable(v7);
}


// ===== Smooth.HalfHelper :: private static ushort[] GenerateOffsetTable()
// RVA 0x2E7A694-0x2E7A758
__int64 Smooth_HalfHelper__GenerateOffsetTable()
{
  __int64 result; // x0
  __int64 v1; // x8
  __int64 v2; // x10
  __int64 v3; // x9
  __int64 v4; // x13
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x11
  __int64 v8; // x0

  if ( (unk_6E343A3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ushort___TypeInfo);
    unk_6E343A3 = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_ushort___TypeInfo, 64);
  if ( result != 0 )
  {
    v1 = *(_QWORD *)(result + 24);
    if ( (_DWORD)v1 != 0 )
    {
      v2 = 0;
      v3 = 2LL * (unsigned int)*(_QWORD *)(result + 24);
      *(_WORD *)(result + 32) = 0;
      while ( v3 - 2 != v2 )
      {
        v4 = result + v2;
        v2 += 2;
        *(_WORD *)(v4 + 34) = 1024;
        if ( v2 == 62 )
        {
          if ( (unsigned int)v1 > 0x20 )
          {
            v5 = 0;
            v6 = v3 - 66;
            *(_WORD *)(result + 96) = 0;
            while ( v6 != v5 )
            {
              v7 = result + v5;
              v5 += 2;
              *(_WORD *)(v7 + 98) = 1024;
              if ( v5 == 62 )
                return result;
            }
          }
          break;
        }
      }
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return Smooth_HalfHelper__GenerateBaseTable(v8);
}


// ===== Smooth.HalfHelper :: private static ushort[] GenerateBaseTable()
// RVA 0x2E7A758-0x2E7A89C
__int64 Smooth_HalfHelper__GenerateBaseTable()
{
  __int64 result; // x0
  unsigned __int64 v1; // x8
  int i; // w9
  int v3; // w14
  unsigned __int64 v4; // x15
  int v5; // w14
  __int16 v6; // w15
  unsigned __int64 v7; // x15
  unsigned __int64 v8; // x15
  unsigned int v9; // w16
  __int64 v10; // x0

  if ( (unk_6E343A4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ushort___TypeInfo);
    unk_6E343A4 = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_ushort___TypeInfo, 512);
  v1 = 0;
  for ( i = 2130706432; ; i -= 0x1000000 )
  {
    v3 = i >> 24;
    if ( i >> 24 < 25 )
      break;
    if ( result == 0 )
      goto LABEL_26;
    v7 = *(unsigned int *)(result + 24);
    if ( v1 >= v7 )
      goto LABEL_25;
    v5 = v1 | 0x100;
    *(_WORD *)(result + 2 * v1 + 32) = 0;
    if ( ((unsigned int)v1 | 0x100) >= (unsigned int)v7 )
      goto LABEL_25;
    v6 = 0x8000;
LABEL_23:
    ++v1;
    *(_WORD *)(result + 2LL * v5 + 32) = v6;
    if ( v1 == 256 )
      return result;
  }
  if ( v3 >= 15 )
  {
    if ( result == 0 )
      goto LABEL_26;
    v8 = *(unsigned int *)(result + 24);
    if ( v1 >= v8 )
      goto LABEL_25;
    v9 = 0x400u >> (HIBYTE(i) + 18);
    goto LABEL_21;
  }
  if ( v3 < -15 )
  {
    if ( result == 0 )
      goto LABEL_26;
    v4 = *(unsigned int *)(result + 24);
    if ( v1 >= v4 )
      goto LABEL_25;
    v5 = v1 | 0x100;
    *(_WORD *)(result + 2 * v1 + 32) = 31744;
    if ( ((unsigned int)v1 | 0x100) >= (unsigned int)v4 )
      goto LABEL_25;
    v6 = -1024;
    goto LABEL_23;
  }
  if ( result != 0 )
  {
    v8 = *(unsigned int *)(result + 24);
    if ( v1 < v8 )
    {
      v9 = 15360 - (HIBYTE(i) << 10);
LABEL_21:
      v5 = v1 | 0x100;
      *(_WORD *)(result + 2 * v1 + 32) = v9;
      if ( ((unsigned int)v1 | 0x100) >= (unsigned int)v8 )
        goto LABEL_25;
      v6 = v9 | 0x8000;
      goto LABEL_23;
    }
LABEL_25:
    result = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_26:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return Smooth_HalfHelper__GenerateShiftTable(v10);
}


// ===== Smooth.HalfHelper :: private static sbyte[] GenerateShiftTable()
// RVA 0x2E7A89C-0x2E7A9A0
__int64 Smooth_HalfHelper__GenerateShiftTable()
{
  __int64 result; // x0
  unsigned __int64 v1; // x8
  int i; // w9
  int v3; // w11
  unsigned __int64 v4; // x13
  unsigned int v5; // w11
  unsigned __int64 v6; // x14
  int v7; // w12
  __int64 v8; // x0

  if ( (unk_6E343A5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_sbyte___TypeInfo);
    unk_6E343A5 = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_sbyte___TypeInfo, 512);
  v1 = 0;
  for ( i = 2130706432; ; i -= 0x1000000 )
  {
    v3 = i >> 24;
    if ( i >> 24 < 25 )
    {
      if ( v3 >= 15 )
        break;
      if ( v3 >= -15 || (unsigned int)v3 < 0xFFFFFF81 )
      {
        if ( result == 0 )
          goto LABEL_21;
        v4 = *(unsigned int *)(result + 24);
        if ( v1 >= v4 )
          goto LABEL_20;
        v5 = v1 | 0x100;
        v6 = result + v1;
        LOBYTE(v7) = 13;
        goto LABEL_17;
      }
    }
    if ( result == 0 )
      goto LABEL_21;
    v4 = *(unsigned int *)(result + 24);
    if ( v1 >= v4 )
      goto LABEL_20;
    v5 = v1 | 0x100;
    v6 = result + v1;
    LOBYTE(v7) = 24;
LABEL_17:
    *(_BYTE *)(v6 + 32) = v7;
    if ( v5 >= (unsigned int)v4 )
      goto LABEL_20;
    ++v1;
    *(_BYTE *)(result + (int)v5 + 32) = v7;
    if ( v1 == 256 )
      return result;
  }
  if ( result != 0 )
  {
    v4 = *(unsigned int *)(result + 24);
    if ( v1 < v4 )
    {
      v5 = v1 | 0x100;
      v6 = result + v1;
      v7 = HIBYTE(i) - 1;
      goto LABEL_17;
    }
LABEL_20:
    result = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_21:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return Smooth_HalfHelper__Decompress(v8);
}


// ===== Smooth.HalfHelper :: public static float Decompress(ushort compressedFloat)
// RVA 0x2E7A9A0-0x2E7AA64
void __fastcall Smooth_HalfHelper__Decompress(unsigned __int16 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x9
  __int64 v4; // x11
  __int64 v5; // x8
  __int64 v6; // x10
  unsigned __int64 v7; // x11
  __int64 v8; // x9
  __int64 v9; // x0

  if ( (unk_6E343A8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E343A8 = 1;
  }
  v2 = M_Smooth_HalfHelper_TypeInfo;
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Smooth_HalfHelper_TypeInfo;
  }
  v3 = *(__int64 **)(v2 + 184);
  v4 = v3[2];
  if ( v4 == 0 )
    goto LABEL_12;
  v5 = a1 >> 10;
  if ( (unsigned int)v5 < *(_DWORD *)(v4 + 24) )
  {
    v6 = *v3;
    if ( *v3 == 0 )
      goto LABEL_12;
    v7 = (a1 & 0x3FF) + (unsigned __int64)*(unsigned __int16 *)(v4 + 2 * v5 + 32);
    if ( (unsigned int)v7 >= *(_DWORD *)(v6 + 24) )
      goto LABEL_13;
    v8 = v3[1];
    if ( v8 == 0 )
    {
LABEL_12:
      v2 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_13;
    }
    if ( (unsigned int)v5 < *(_DWORD *)(v8 + 24) )
    {
      Smooth_HalfHelper__UIntToFloat(*(_DWORD *)(v8 + 4 * v5 + 32) + *(_DWORD *)(v6 + 4 * v7 + 32));
      return;
    }
  }
LABEL_13:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  Smooth_HalfHelper__Compress(v9);
}


// ===== Smooth.HalfHelper :: public static ushort Compress(float uncompressedFloat)
// RVA 0x2E7AA64-0x2E7AB1C
__int64 __fastcall Smooth_HalfHelper__Compress(float a1)
{
  __int64 v2; // x0
  __int64 v3; // x10
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v8; // x0

  if ( (unk_6E343A9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E343A9 = 1;
  }
  if ( *(_DWORD *)(M_Smooth_HalfHelper_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = Smooth_HalfHelper__FloatToUInt(a1);
  v3 = *(_QWORD *)(M_Smooth_HalfHelper_TypeInfo + 184LL);
  v4 = *(_QWORD *)(v3 + 24);
  if ( v4 != 0 )
  {
    v5 = (unsigned int)v2 >> 23;
    if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 24) )
      goto LABEL_11;
    v6 = *(_QWORD *)(v3 + 32);
    if ( v6 != 0 )
    {
      if ( (unsigned int)v5 < *(_DWORD *)(v6 + 24) )
        return *(unsigned __int16 *)(v4 + 2 * v5 + 32) + (((unsigned int)v2 & 0x7FFFFF) >> *(_BYTE *)(v6 + v5 + 32));
LABEL_11:
      v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
      return Smooth_HalfHelper___cctor(v8);
    }
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  goto LABEL_11;
}


// ===== Smooth.HalfHelper :: private static void .cctor()
// RVA 0x2E7AB1C-0x2E7ABF4
__int64 Smooth_HalfHelper___cctor()
{
  __int64 MantissaTable; // x0
  __int64 ExponentTable; // x0
  __int64 v2; // x8
  __int64 OffsetTable; // x0
  __int64 v4; // x8
  __int64 BaseTable; // x0
  __int64 v6; // x8
  __int64 ShiftTable; // x0
  __int64 v8; // x8
  __int64 result; // x0

  if ( (unk_6E343AC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_HalfHelper_TypeInfo);
    unk_6E343AC = 1;
  }
  MantissaTable = Smooth_HalfHelper__GenerateMantissaTable();
  **(_QWORD **)(M_Smooth_HalfHelper_TypeInfo + 184LL) = MantissaTable;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Smooth_HalfHelper_TypeInfo + 184LL), MantissaTable);
  ExponentTable = Smooth_HalfHelper__GenerateExponentTable();
  v2 = *(_QWORD *)(M_Smooth_HalfHelper_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 8) = ExponentTable;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 8, ExponentTable);
  OffsetTable = Smooth_HalfHelper__GenerateOffsetTable();
  v4 = *(_QWORD *)(M_Smooth_HalfHelper_TypeInfo + 184LL);
  *(_QWORD *)(v4 + 16) = OffsetTable;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, OffsetTable);
  BaseTable = Smooth_HalfHelper__GenerateBaseTable();
  v6 = *(_QWORD *)(M_Smooth_HalfHelper_TypeInfo + 184LL);
  *(_QWORD *)(v6 + 24) = BaseTable;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 24, BaseTable);
  ShiftTable = Smooth_HalfHelper__GenerateShiftTable();
  v8 = *(_QWORD *)(M_Smooth_HalfHelper_TypeInfo + 184LL);
  *(_QWORD *)(v8 + 32) = ShiftTable;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, ShiftTable);
  *(_DWORD *)(*(_QWORD *)(M_Smooth_HalfHelper_TypeInfo + 184LL) + 40LL) = 0;
  return result;
}


