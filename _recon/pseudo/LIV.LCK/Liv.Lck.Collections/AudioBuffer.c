// ===== Liv.Lck.Collections.AudioBuffer :: public int get_Count()
// RVA 0x4E52118-0x4E52120
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__get_Count(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== Liv.Lck.Collections.AudioBuffer :: public int get_Capacity()
// RVA 0x4E52120-0x4E52138
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__get_Capacity(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 24);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Collections_AudioBuffer__get_Item(v12);
}


// ===== Liv.Lck.Collections.AudioBuffer :: public float get_Item(int index)
// RVA 0x4E52138-0x4E52168
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__get_Item(__int64 result, unsigned int a2)
{
  __int64 v2; // x8
  __int64 v3; // x0

  v2 = *(_QWORD *)(result + 16);
  if ( v2 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( *(_DWORD *)(v2 + 24) > a2 )
  {
    return result;
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return Liv_Lck_Collections_AudioBuffer___ctor(v3);
}


// ===== Liv.Lck.Collections.AudioBuffer :: public void .ctor(int maxCapacity)
// RVA 0x4E52168-0x4E521E0
__int64 __fastcall Liv_Lck_Collections_AudioBuffer___ctor(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 result; // x0

  if ( (byte_6E38B37[1552] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    byte_6E38B37[1552] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, a2);
  *(_QWORD *)(a1 + 16) = v4;
  v5 = a1 + 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5, v4);
  *(_DWORD *)(v5 + 8) = 0;
  return result;
}


// ===== Liv.Lck.Collections.AudioBuffer :: public float[] get_Buffer()
// RVA 0x4E521E0-0x4E521E8
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__get_Buffer(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Liv.Lck.Collections.AudioBuffer :: public void Clear()
// RVA 0x4E521E8-0x4E521F0
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__Clear(__int64 result)
{
  *(_DWORD *)(result + 24) = 0;
  return result;
}


// ===== Liv.Lck.Collections.AudioBuffer :: public bool TryAdd(float value)
// RVA 0x4E521F0-0x4E5223C
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__TryAdd(__int64 a1, float a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  int v4; // w10
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    v3 = *(int *)(a1 + 24);
    v4 = *(_DWORD *)(v2 + 24);
    if ( (int)v3 >= v4 )
      return (int)v3 < v4;
    if ( (unsigned int)v3 < v4 )
    {
      *(_DWORD *)(a1 + 24) = v3 + 1;
      *(float *)(v2 + 4 * v3 + 32) = a2;
      return (int)v3 < v4;
    }
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Liv_Lck_Collections_AudioBuffer__TryCopyFrom(v6);
}


// ===== Liv.Lck.Collections.AudioBuffer :: public bool TryCopyFrom(float[] source, int sourceIndex, int count)
// RVA 0x4E5223C-0x4E52298
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__TryCopyFrom(__int64 a1, __int64 a2, unsigned int a3, signed int a4)
{
  __int64 v4; // x8
  int v5; // w21
  __int64 v9; // x0

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
  {
    v5 = *(_DWORD *)(v4 + 24);
    if ( v5 >= a4 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Array__Copy_2)(
        a2,
        a3,
        v4,
        0,
        (unsigned int)a4,
        0);
      *(_DWORD *)(a1 + 24) = a4;
    }
    return v5 >= a4;
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Collections_AudioBuffer__TryCopyFrom_0(v9);
  }
}


// ===== Liv.Lck.Collections.AudioBuffer :: public bool TryCopyFrom(IntPtr source, int count)
// RVA 0x4E52298-0x4E52334
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__TryCopyFrom_0(__int64 a1, __int64 a2, signed int a3)
{
  __int64 v6; // x22
  int v7; // w23
  __int64 v9; // x0

  if ( (byte_6E38B37[1553] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    byte_6E38B37[1553] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 != 0 )
  {
    v7 = *(_DWORD *)(v6 + 24);
    if ( v7 >= a3 )
    {
      if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__Copy_3)(
        a2,
        v6,
        0,
        (unsigned int)a3,
        0);
      *(_DWORD *)(a1 + 24) = a3;
    }
    return v7 >= a3;
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Collections_AudioBuffer__TryCopyFrom_1(v9);
  }
}


// ===== Liv.Lck.Collections.AudioBuffer :: public bool TryCopyFrom(AudioBuffer source)
// RVA 0x4E52334-0x4E523A0
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__TryCopyFrom_1(__int64 a1, __int64 a2)
{
  __int64 v2; // x2
  __int64 v6; // x0

  if ( a2 != 0 && (v2 = *(_QWORD *)(a1 + 16)) != 0 )
  {
    if ( *(_DWORD *)(a2 + 24) > *(_DWORD *)(v2 + 24) )
    {
      return 0;
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Copy_2)(*(_QWORD *)(a2 + 16), 0);
      *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
      return 1;
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Collections_AudioBuffer__TryExtendFrom(v6);
  }
}


// ===== Liv.Lck.Collections.AudioBuffer :: public bool TryExtendFrom(float[] sourceArray, int sourceIndex, int length)
// RVA 0x4E523A0-0x4E52410
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__TryExtendFrom(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // x8
  __int64 v6; // x3
  int v7; // w21
  int v9; // w22
  __int64 v11; // x0

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
  {
    v6 = *(unsigned int *)(a1 + 24);
    v7 = *(_DWORD *)(v4 + 24);
    v9 = v6 + a4;
    if ( (int)(v6 + a4) <= v7 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD, _QWORD))System_Array__Copy_2)(
        a2,
        a3,
        v4,
        v6,
        a4,
        0);
      *(_DWORD *)(a1 + 24) += a4;
    }
    return v9 <= v7;
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Collections_AudioBuffer__TryExtendFrom_0(v11);
  }
}


// ===== Liv.Lck.Collections.AudioBuffer :: public bool TryExtendFrom(float[] source)
// RVA 0x4E52410-0x4E52428
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__TryExtendFrom_0(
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

  if ( a2 != 0 )
    return Liv_Lck_Collections_AudioBuffer__TryExtendFrom(a1, a2, 0, *(_DWORD *)(a2 + 24));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Collections_AudioBuffer__TryExtendFrom_1(v11);
}


// ===== Liv.Lck.Collections.AudioBuffer :: public bool TryExtendFrom(AudioBuffer source)
// RVA 0x4E52428-0x4E5249C
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__TryExtendFrom_1(__int64 a1, __int64 a2)
{
  __int64 v2; // x2
  __int64 v6; // x0

  if ( a2 != 0 && (v2 = *(_QWORD *)(a1 + 16)) != 0 )
  {
    if ( *(_DWORD *)(a2 + 24) + *(_DWORD *)(a1 + 24) > *(_DWORD *)(v2 + 24) )
    {
      return 0;
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Copy_2)(*(_QWORD *)(a2 + 16), 0);
      *(_DWORD *)(a1 + 24) += *(_DWORD *)(a2 + 24);
      return 1;
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Collections_AudioBuffer__OverrideCount(v6);
  }
}


// ===== Liv.Lck.Collections.AudioBuffer :: public void OverrideCount(int newCount)
// RVA 0x4E5249C-0x4E524A4
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__OverrideCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  return result;
}


// ===== Liv.Lck.Collections.AudioBuffer :: public void PadAudioBuffer(int samplesToPad)
// RVA 0x4E524A4-0x4E524DC
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__PadAudioBuffer(
        __int64 result,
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
        __int64 a12)
{
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x30
  int v15; // w19
  __int64 v16; // x20

  if ( a2 >= 1 )
  {
    *(&a9 - 4) = v14;
    a11 = v13;
    a12 = v12;
    v15 = a2;
    v16 = result;
    do
    {
      result = Liv_Lck_Collections_AudioBuffer__TryAdd(v16, 0.0);
      --v15;
    }
    while ( v15 != 0 );
  }
  return result;
}


// ===== Liv.Lck.Collections.AudioBuffer :: public void SkipAudioSamples(int samplesToSkip)
// RVA 0x4E524DC-0x4E52538
__int64 __fastcall Liv_Lck_Collections_AudioBuffer__SkipAudioSamples(__int64 result, __int64 a2)
{
  int v2; // w8
  __int64 v3; // x19
  unsigned int v4; // w20

  v2 = *(_DWORD *)(result + 24);
  v3 = result;
  v4 = v2 - a2;
  if ( v2 <= (int)a2 )
  {
    *(_DWORD *)(result + 24) = 0;
  }
  else
  {
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))System_Array__Copy_2)(
      *(_QWORD *)(result + 16),
      a2,
      *(_QWORD *)(result + 16),
      0,
      v4,
      0);
    return Liv_Lck_Collections_AudioBuffer__TryCopyFrom(v3, *(_QWORD *)(v3 + 16), 0, v4);
  }
  return result;
}


