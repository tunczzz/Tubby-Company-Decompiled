// ===== Photon.Voice.SpacingProfile :: public void .ctor(int capacity)
// RVA 0x56CAF80-0x56CAFA8
__int64 __fastcall Photon_Voice_SpacingProfile___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 32) = a2;
  return result;
}


// ===== Photon.Voice.SpacingProfile :: public void Start()
// RVA 0x56CAFA8-0x56CB084
__int64 __fastcall Photon_Voice_SpacingProfile__Start(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x0

  v1 = result;
  if ( (unk_6E3FC8A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    unk_6E3FC8A = 1;
  }
  if ( *(_QWORD *)(v1 + 40) == 0 )
  {
    *(_QWORD *)(v1 + 16) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                             M_short___TypeInfo,
                             *(unsigned int *)(v1 + 32));
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 16);
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, *(unsigned int *)(v1 + 32));
    *(_QWORD *)(v1 + 24) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 24, v2);
    if ( *(_DWORD *)(M_System_Diagnostics_Stopwatch_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(_QWORD *)(v1 + 40) = ((__int64 (__fastcall *)(_QWORD))System_Diagnostics_Stopwatch__StartNew)(0);
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Photon.Voice.SpacingProfile :: public void Update(bool lost, bool flush)
// RVA 0x56CB084-0x56CB144
__int64 __fastcall Photon_Voice_SpacingProfile__Update(__int64 result, char a2, char a3)
{
  __int64 v3; // x8
  __int64 v5; // x19
  __int64 v7; // x0
  __int64 v8; // x10
  __int64 v9; // x8
  unsigned int v10; // w9
  __int64 v11; // x12
  __int64 v12; // x10
  __int64 v13; // x10
  int v14; // w8
  __int64 v15; // x0

  v3 = *(_QWORD *)(result + 40);
  if ( v3 == 0 )
    return result;
  v5 = result;
  if ( *(_BYTE *)(result + 56) == 0
    || (v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
               *(_QWORD *)(result + 40),
               0),
        v3 = *(_QWORD *)(v5 + 40),
        *(_QWORD *)(v5 + 48) = v7,
        v3 != 0) )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v3, 0);
    v8 = *(_QWORD *)(v5 + 16);
    if ( v8 != 0 )
    {
      v9 = *(int *)(v5 + 36);
      v10 = *(_DWORD *)(v8 + 24);
      if ( (unsigned int)v9 >= v10 )
      {
LABEL_14:
        v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return Photon_Voice_SpacingProfile__get_Dump(v15);
      }
      v11 = v8 + 2 * v9;
      v12 = *(_QWORD *)(v5 + 24);
      *(_WORD *)(v11 + 32) = result - *(_WORD *)(v5 + 48);
      if ( v12 != 0 )
      {
        if ( (unsigned int)v9 >= *(_DWORD *)(v12 + 24) )
          goto LABEL_14;
        v13 = v12 + v9;
        *(_QWORD *)(v5 + 48) = result;
        if ( (_DWORD)v9 + 1 == v10 )
          v14 = 0;
        else
          v14 = v9 + 1;
        *(_BYTE *)(v13 + 32) = a2 & 1;
        *(_DWORD *)(v5 + 36) = v14;
        *(_BYTE *)(v5 + 56) = a3 & 1;
        return result;
      }
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_14;
}


// ===== Photon.Voice.SpacingProfile :: public string get_Dump()
// RVA 0x56CB144-0x56CB3CC
__int64 __fastcall Photon_Voice_SpacingProfile__get_Dump(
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
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v23; // x0

  if ( (unk_6E3FC8B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_short__string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_short__int__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_SpacingProfile__get_Dump_b__11_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_max_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error__Profiler_not_started_);
    unk_6E3FC8B = 1;
  }
  v11 = *(_QWORD *)(a1 + 40);
  HIDWORD(a10) = 0;
  if ( v11 == 0 )
    return StringLiteral_Error__Profiler_not_started_;
  v12 = *(_QWORD *)(a1 + 16);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_short__int__string__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_short__int__object____ctor)(
    v13,
    a1,
    M_Method_Photon_Voice_SpacingProfile__get_Dump_b__11_0__,
    0);
  v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_short__object_)(
          v12,
          v13,
          M_Method_System_Linq_Enumerable_Select_short__string___);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
          v14,
          M_Method_System_Linq_Enumerable_ToArray_string___);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v16 != 0 )
  {
    v17 = v16;
    if ( *(_DWORD *)(v16 + 24) == 0
      || (*(_QWORD *)(v16 + 32) = StringLiteral_max_,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32),
          HIDWORD(a10) = Photon_Voice_SpacingProfile__get_Max(a1),
          v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0),
          (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) == 0)
      || (*(_QWORD *)(v17 + 40) = v18,
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, v18),
          *(_DWORD *)(v17 + 24) <= 2u) )
    {
LABEL_14:
      v16 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_15;
    }
    *(_QWORD *)(v17 + 48) = StringLiteral___30;
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 48);
    v19 = *(_QWORD *)(a1 + 16);
    if ( v19 != 0 )
    {
      v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))System_String__Join_1)(
              StringLiteral___42,
              v15,
              *(unsigned int *)(a1 + 36),
              (unsigned int)(*(_DWORD *)(v19 + 24) - *(_DWORD *)(a1 + 36)),
              0);
      if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) != 0 )
      {
        *(_QWORD *)(v17 + 56) = v20;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v20);
        if ( *(_DWORD *)(v17 + 24) > 4u )
        {
          *(_QWORD *)(v17 + 64) = StringLiteral____54;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 64);
          v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))System_String__Join_1)(
                  StringLiteral___42,
                  v15,
                  0,
                  *(unsigned int *)(a1 + 36),
                  0);
          if ( *(_DWORD *)(v17 + 24) > 5u )
          {
            *(_QWORD *)(v17 + 72) = v21;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 72);
            return ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v17, 0);
          }
        }
      }
      goto LABEL_14;
    }
  }
LABEL_15:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  return Photon_Voice_SpacingProfile__get_Max(v23);
}


// ===== Photon.Voice.SpacingProfile :: public int get_Max()
// RVA 0x56CB3CC-0x56CB4F4
__int64 __fastcall Photon_Voice_SpacingProfile__get_Max(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 *v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3FC8C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Max_short___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_short__short___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_short__short__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_SpacingProfile___c__get_Max_b__13_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_SpacingProfile___c_TypeInfo);
    unk_6E3FC8C = 1;
  }
  v2 = M_Photon_Voice_SpacingProfile___c_TypeInfo;
  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_Photon_Voice_SpacingProfile___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Voice_SpacingProfile___c_TypeInfo;
  }
  v4 = *(__int64 **)(v2 + 184);
  v5 = v4[1];
  if ( v5 == 0 )
  {
    if ( *(_DWORD *)(v2 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = *(__int64 **)(M_Photon_Voice_SpacingProfile___c_TypeInfo + 184LL);
    }
    v6 = *v4;
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_short__short__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_short__short____ctor)(
      v5,
      v6,
      M_Method_Photon_Voice_SpacingProfile___c__get_Max_b__13_0__,
      0);
    v7 = *(_QWORD *)(M_Photon_Voice_SpacingProfile___c_TypeInfo + 184LL);
    *(_QWORD *)(v7 + 8) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 8, v5);
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_short__short_)(
         v3,
         v5,
         M_Method_System_Linq_Enumerable_Select_short__short___);
  return (unsigned int)(__int16)((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__Max_short_)(
                                  v8,
                                  M_Method_System_Linq_Enumerable_Max_short___);
}


// ===== Photon.Voice.SpacingProfile :: private string <get_Dump>b__11_0(short v, int i)
// RVA 0x56CB4F4-0x56CB5A4
__int64 __fastcall Photon_Voice_SpacingProfile___get_Dump_b__11_0(
        __int64 a1,
        __int16 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x20
  __int64 v12; // x8
  __int64 *v13; // x8
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v17; // x0

  v11 = a1;
  WORD2(a10) = a2;
  if ( (unk_6E3FC8D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FC8D = 1;
  }
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 == 0 )
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( *(_DWORD *)(v12 + 24) > a3 )
  {
    if ( *(_BYTE *)(v12 + (int)a3 + 32) != 0 )
      v13 = &StringLiteral___43;
    else
      v13 = &StringLiteral_;
    v14 = *v13;
    v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int16__ToString)((char *)&a10 + 4, 0);
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v14, v15, 0);
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_Voice_SpacingProfile___c___cctor(v17);
}


// ===== SpacingProfile.<> :: private static void .cctor()
// RVA 0x56CB5A4-0x56CB60C
void Photon_Voice_SpacingProfile___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FC8E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_SpacingProfile___c_TypeInfo);
    unk_6E3FC8E = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_SpacingProfile___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Voice_SpacingProfile___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== SpacingProfile.<> :: public void .ctor()
// RVA 0x56CB60C-0x56CB614
void Photon_Voice_SpacingProfile___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SpacingProfile.<> :: internal short <get_Max>b__13_0(short v)
// RVA 0x56CB614-0x56CB6C0
__int64 __fastcall Photon_Voice_SpacingProfile___c___get_Max_b__13_0(__int64 a1, unsigned int a2)
{
  if ( (unk_6E3FC8F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E3FC8F = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3FCF2 != 0 )
  {
    if ( (a2 & 0x8000) == 0 )
      return a2;
  }
  else
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E3FCF2 = 1;
    if ( (a2 & 0x8000) == 0 )
      return a2;
  }
  if ( (-a2 & 0x8000) != 0 )
  {
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD))System_Math__ThrowAbsOverflow)(0);
    return 0x8000;
  }
  else
  {
    return (unsigned int)(__int16)-(__int16)a2;
  }
}


