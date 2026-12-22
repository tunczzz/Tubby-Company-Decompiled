// ===== Photon.Voice.ImageBufferNative :: public void .ctor(ImageBufferInfo info)
// RVA 0x56DBD1C-0x56DBD6C
long double __fastcall Photon_Voice_ImageBufferNative___ctor(__int64 a1, __int128 *a2)
{
  long double result; // q0
  long double v5; // q2
  unsigned int v6; // w8

  *(_DWORD *)(a1 + 96) = 1;
  ((void (*)(void))System_Object___ctor)();
  v5 = *(long double *)a2;
  result = *((long double *)a2 + 1);
  *(_QWORD *)(a1 + 48) = *((_QWORD *)a2 + 4);
  *(long double *)(a1 + 16) = v5;
  *(long double *)(a1 + 32) = result;
  v6 = *((_DWORD *)a2 + 6);
  *(_OWORD *)(a1 + 72) = 0u;
  *(_OWORD *)(a1 + 56) = 0u;
  *(_QWORD *)(a1 + 88) = v6;
  return result;
}


// ===== ImageBufferNative.PlaneSet :: public void .ctor(int length, IntPtr p0, IntPtr p1, IntPtr p2, IntPtr p3)
// RVA 0x56DBD6C-0x56DBD7C
__int64 __fastcall Photon_Voice_ImageBufferNative_PlaneSet___ctor(
        __int64 result,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  *(_DWORD *)(result + 32) = a2;
  *(_QWORD *)result = a3;
  *(_QWORD *)(result + 8) = a4;
  *(_QWORD *)(result + 16) = a5;
  *(_QWORD *)(result + 24) = a6;
  return result;
}


// ===== Photon.Voice.ImageBufferNative :: public void .ctor(IntPtr buf, int width, int height, int stride, ImageFormat imageFormat)
// RVA 0x56DBD7C-0x56DBE30
long double __fastcall Photon_Voice_ImageBufferNative___ctor_0(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14)
{
  __int128 v20; // q1
  __int128 v21; // q2
  __int64 v22; // x8
  long double result; // q0

  *(_DWORD *)(a1 + 96) = 1;
  ((void (*)(void))System_Object___ctor)();
  a14 = 0;
  HIDWORD(a10) = a5;
  a12 = 0u;
  a13 = 0u;
  a11 = unk_11313C0;
  Photon_Voice_ImageBufferInfo___ctor((__int64)&a12, a3, a4, (__int128 *)((char *)&a10 + 4), a6);
  v20 = a12;
  v21 = a13;
  v22 = a14;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 64) = 0;
  *(_OWORD *)(a1 + 16) = v20;
  *(_OWORD *)(a1 + 32) = v21;
  *(_QWORD *)(a1 + 48) = v22;
  *(_QWORD *)(a1 + 88) = 1;
  *(_OWORD *)(a1 + 72) = 0u;
  *(_OWORD *)&result = 0u;
  return result;
}


// ===== Photon.Voice.ImageBufferNative :: protected virtual void Reset()
// RVA 0x56DBE30-0x56DBE9C
__int64 __fastcall Photon_Voice_ImageBufferNative__Reset(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E3FCEA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Flip_TypeInfo);
    unk_6E3FCEA = 1;
  }
  result = M_Photon_Voice_Flip_TypeInfo;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 96) = 1;
  if ( *(_DWORD *)(result + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Voice_Flip_TypeInfo;
  }
  *(_WORD *)(a1 + 52) = **(_WORD **)(result + 184);
  return result;
}


// ===== Photon.Voice.ImageBufferNative :: protected virtual void Free()
// RVA 0x56DBE9C-0x56DBEA0
void Photon_Voice_ImageBufferNative__Free()
{
  ;
}


// ===== Photon.Voice.ImageBufferNative :: public void Retain()
// RVA 0x56DBEA0-0x56DBEAC
void Photon_Voice_ImageBufferNative__Retain()
{
  JUMPOUT(0x52674F4);
}


// ===== Photon.Voice.ImageBufferNative :: public void Retain(int times)
// RVA 0x56DBEAC-0x56DBEB8
void Photon_Voice_ImageBufferNative__Retain_0()
{
  JUMPOUT(0x5267548);
}


// ===== Photon.Voice.ImageBufferNative :: public void Release()
// RVA 0x56DBEB8-0x56DBEEC
__int64 __fastcall Photon_Voice_ImageBufferNative__Release(__int64 a1)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Interlocked__Decrement)(a1 + 96, 0);
  if ( (_DWORD)result == 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
  return result;
}


// ===== Photon.Voice.ImageBufferNative :: public virtual void Dispose()
// RVA 0x56DBEEC-0x56DBEF0
void Photon_Voice_ImageBufferNative__Dispose()
{
  ;
}


// ===== ImageBufferNative.PlaneSet :: public IntPtr get_Item(int key)
// RVA 0x56DBEF0-0x56DBF38
__int64 __fastcall Photon_Voice_ImageBufferNative_PlaneSet__get_Item(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = 0;
  if ( a2 > 1 )
  {
    if ( a2 == 2 )
    {
      a1 += 16;
      return *(_QWORD *)a1;
    }
    if ( a2 == 3 )
    {
      a1 += 24;
      return *(_QWORD *)a1;
    }
  }
  else
  {
    if ( a2 == 0 )
      return *(_QWORD *)a1;
    if ( a2 == 1 )
    {
      a1 += 8;
      return *(_QWORD *)a1;
    }
  }
  return v2;
}


// ===== ImageBufferNative.PlaneSet :: public void set_Item(int key, IntPtr value)
// RVA 0x56DBF38-0x56DBF78
_QWORD *__fastcall Photon_Voice_ImageBufferNative_PlaneSet__set_Item(_QWORD *result, int a2, __int64 a3)
{
  if ( a2 > 1 )
  {
    if ( a2 == 2 )
    {
      result += 2;
    }
    else
    {
      if ( a2 != 3 )
        return result;
      result += 3;
    }
  }
  else if ( a2 != 0 )
  {
    if ( a2 != 1 )
      return result;
    ++result;
  }
  *result = a3;
  return result;
}


// ===== ImageBufferNative.PlaneSet :: public int get_Length()
// RVA 0x56DBF78-0x56DBF80
__int64 __fastcall Photon_Voice_ImageBufferNative_PlaneSet__get_Length(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== ImageBufferNative.PlaneSet :: private void set_Length(int value)
// RVA 0x56DBF80-0x56DBF88
__int64 __fastcall Photon_Voice_ImageBufferNative_PlaneSet__set_Length(__int64 result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}


