// ===== Photon.Voice.ImageBufferInfo :: public int get_Width()
// RVA 0x56DBB90-0x56DBB98
__int64 __fastcall Photon_Voice_ImageBufferInfo__get_Width(unsigned int *a1)
{
  return *a1;
}


// ===== Photon.Voice.ImageBufferInfo :: public int get_Height()
// RVA 0x56DBB98-0x56DBBA0
__int64 __fastcall Photon_Voice_ImageBufferInfo__get_Height(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}


// ===== Photon.Voice.ImageBufferInfo :: public ImageBufferInfo.StrideSet get_Stride()
// RVA 0x56DBBA0-0x56DBBB4
long double __usercall Photon_Voice_ImageBufferInfo__get_Stride@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  int v3; // w9

  result = *(long double *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 24);
  *(long double *)a2 = result;
  *(_DWORD *)(a2 + 16) = v3;
  return result;
}


// ===== Photon.Voice.ImageBufferInfo :: public ImageFormat get_Format()
// RVA 0x56DBBB4-0x56DBBBC
__int64 __fastcall Photon_Voice_ImageBufferInfo__get_Format(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


// ===== Photon.Voice.ImageBufferInfo :: public Rotation get_Rotation()
// RVA 0x56DBBBC-0x56DBBC4
__int64 __fastcall Photon_Voice_ImageBufferInfo__get_Rotation(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== Photon.Voice.ImageBufferInfo :: public void set_Rotation(Rotation value)
// RVA 0x56DBBC4-0x56DBBCC
__int64 __fastcall Photon_Voice_ImageBufferInfo__set_Rotation(__int64 result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}


// ===== Photon.Voice.ImageBufferInfo :: public Flip get_Flip()
// RVA 0x56DBBCC-0x56DBBD4
__int64 __fastcall Photon_Voice_ImageBufferInfo__get_Flip(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 36);
}


// ===== Photon.Voice.ImageBufferInfo :: public void set_Flip(Flip value)
// RVA 0x56DBBD4-0x56DBBDC
__int64 __fastcall Photon_Voice_ImageBufferInfo__set_Flip(__int64 result, __int16 a2)
{
  *(_WORD *)(result + 36) = a2;
  return result;
}


// ===== Photon.Voice.ImageBufferInfo :: public void .ctor(int width, int height, ImageBufferInfo.StrideSet stride, ImageFormat format)
// RVA 0x56DBBDC-0x56DBC74
__int64 __fastcall Photon_Voice_ImageBufferInfo___ctor(__int64 a1, int a2, int a3, __int128 *a4, int a5)
{
  __int64 result; // x0
  __int128 v11; // q0
  int v12; // w8

  if ( (unk_6E3FCE9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Flip_TypeInfo);
    unk_6E3FCE9 = 1;
  }
  *(_DWORD *)a1 = a2;
  *(_DWORD *)(a1 + 4) = a3;
  result = M_Photon_Voice_Flip_TypeInfo;
  v11 = *a4;
  v12 = *((_DWORD *)a4 + 4);
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)(a1 + 32) = 0;
  *(_OWORD *)(a1 + 8) = v11;
  *(_DWORD *)(a1 + 24) = v12;
  if ( *(_DWORD *)(result + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Voice_Flip_TypeInfo;
  }
  *(_WORD *)(a1 + 36) = **(_WORD **)(result + 184);
  return result;
}


// ===== ImageBufferInfo.StrideSet :: public void .ctor(int length, int s0 = 0, int s1 = 0, int s2 = 0, int s3 = 0)
// RVA 0x56DBC74-0x56DBC84
_DWORD *__fastcall Photon_Voice_ImageBufferInfo_StrideSet___ctor(
        _DWORD *result,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  result[3] = a6;
  result[4] = a2;
  *result = a3;
  result[1] = a4;
  result[2] = a5;
  return result;
}


// ===== ImageBufferInfo.StrideSet :: public int get_Item(int key)
// RVA 0x56DBC84-0x56DBCCC
__int64 __fastcall Photon_Voice_ImageBufferInfo_StrideSet__get_Item(unsigned int *a1, int a2)
{
  unsigned int v2; // w8

  v2 = 0;
  if ( a2 > 1 )
  {
    if ( a2 == 2 )
    {
      a1 += 2;
      return *a1;
    }
    if ( a2 == 3 )
    {
      a1 += 3;
      return *a1;
    }
  }
  else
  {
    if ( a2 == 0 )
      return *a1;
    if ( a2 == 1 )
      return *++a1;
  }
  return v2;
}


// ===== ImageBufferInfo.StrideSet :: public void set_Item(int key, int value)
// RVA 0x56DBCCC-0x56DBD0C
_DWORD *__fastcall Photon_Voice_ImageBufferInfo_StrideSet__set_Item(_DWORD *result, int a2, int a3)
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


// ===== ImageBufferInfo.StrideSet :: public int get_Length()
// RVA 0x56DBD0C-0x56DBD14
__int64 __fastcall Photon_Voice_ImageBufferInfo_StrideSet__get_Length(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== ImageBufferInfo.StrideSet :: private void set_Length(int value)
// RVA 0x56DBD14-0x56DBD1C
__int64 __fastcall Photon_Voice_ImageBufferInfo_StrideSet__set_Length(__int64 result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}


