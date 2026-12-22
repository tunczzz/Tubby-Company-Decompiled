// ===== ExitGames.Client.Photon.StreamBuffer :: public void .ctor(int size = 0)
// RVA 0x562CB20-0x562CB90
void __fastcall ExitGames_Client_Photon_StreamBuffer___ctor(__int64 a1, unsigned int a2)
{
  if ( (unk_6E3F663 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F663 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, a2);
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void SetLength(long value)
// RVA 0x562CB90-0x562CBB8
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__SetLength(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v4; // w8

  *(_DWORD *)(a1 + 20) = a2;
  result = ExitGames_Client_Photon_StreamBuffer__CheckSize(a1, a2);
  v4 = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(a1 + 16) > v4 )
    *(_DWORD *)(a1 + 16) = v4;
  return result;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void SetCapacityMinimum(int neededSize)
// RVA 0x562CBF0-0x562CBF4
// attributes: thunk
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__SetCapacityMinimum(__int64 a1, __int64 a2)
{
  return ExitGames_Client_Photon_StreamBuffer__CheckSize(a1, a2);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void Write(byte[] buffer, int srcOffset, int count)
// RVA 0x562CBF4-0x562CC60
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__Write(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v8; // w21
  __int64 result; // x0

  v8 = *(_DWORD *)(a1 + 16) + a4;
  ExitGames_Client_Photon_StreamBuffer__CheckSize(a1, v8);
  if ( (signed int)v8 > *(_DWORD *)(a1 + 20) )
    *(_DWORD *)(a1 + 20) = v8;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
             a2,
             a3,
             *(_QWORD *)(a1 + 24),
             *(unsigned int *)(a1 + 16),
             a4,
             0);
  *(_DWORD *)(a1 + 16) = v8;
  return result;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public byte[] GetBuffer()
// RVA 0x562CC60-0x562CC68
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__GetBuffer(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public int get_Position()
// RVA 0x562CC68-0x562CC70
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__get_Position(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void set_Position(int value)
// RVA 0x562CC70-0x562CC8C
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__set_Position(__int64 result, __int64 a2)
{
  int v2; // w8

  v2 = *(_DWORD *)(result + 20);
  *(_DWORD *)(result + 16) = a2;
  if ( v2 < (int)a2 )
  {
    *(_DWORD *)(result + 20) = a2;
    return ExitGames_Client_Photon_StreamBuffer__CheckSize(result, a2);
  }
  return result;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public byte[] ToArray()
// RVA 0x562CC8C-0x562CD00
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__ToArray(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x4
  __int64 v5; // x19

  if ( (unk_6E3F664 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F664 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, *(unsigned int *)(a1 + 20));
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(unsigned int *)(a1 + 20);
  v5 = v2;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64, _QWORD))System_Buffer__BlockCopy)(
    v3,
    0,
    v2,
    0,
    v4,
    0);
  return v5;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public int get_Length()
// RVA 0x562CD00-0x562CD08
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__get_Length(__int64 a1)
{
  return *(unsigned int *)(a1 + 20);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void .ctor(byte[] buf)
// RVA 0x56335EC-0x5633630
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer___ctor_0(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 24) = a2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a2);
  if ( a2 != 0 )
  {
    *(_DWORD *)(a1 + 20) = *(_QWORD *)(a2 + 24);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return ExitGames_Client_Photon_StreamBuffer__ToArrayFromPos(v5, v6);
  }
  return result;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public byte[] ToArrayFromPos()
// RVA 0x5633630-0x56336C4
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__ToArrayFromPos(__int64 a1)
{
  int v2; // w20
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x1
  __int64 v6; // x19

  if ( (unk_6E3F665 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F665 = 1;
  }
  v2 = *(_DWORD *)(a1 + 20) - *(_DWORD *)(a1 + 16);
  if ( v2 <= 0 )
    JUMPOUT(0x2D83A24);
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, (unsigned int)v2);
  v4 = *(_QWORD *)(a1 + 24);
  v5 = *(unsigned int *)(a1 + 16);
  v6 = v3;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
    v4,
    v5,
    v3,
    0,
    (unsigned int)v2,
    0);
  return v6;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void Compact()
// RVA 0x56336C4-0x5633740
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__Compact(__int64 a1)
{
  __int64 v1; // x1
  int v2; // w8
  unsigned int v4; // w20
  __int64 result; // x0
  int v6; // w8

  v1 = *(unsigned int *)(a1 + 16);
  v2 = *(_DWORD *)(a1 + 20);
  v4 = v2 - v1;
  if ( v2 - (int)v1 >= 1 )
  {
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
      *(_QWORD *)(a1 + 24),
      v1,
      *(_QWORD *)(a1 + 24),
      0,
      v4,
      0);
    v2 = *(_DWORD *)(a1 + 20);
  }
  *(_DWORD *)(a1 + 16) = 0;
  if ( v2 < 0 )
  {
    *(_DWORD *)(a1 + 20) = 0;
    ExitGames_Client_Photon_StreamBuffer__CheckSize(a1, 0);
  }
  *(_DWORD *)(a1 + 20) = v4;
  result = ExitGames_Client_Photon_StreamBuffer__CheckSize(a1, v4);
  v6 = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(a1 + 16) > v6 )
    *(_DWORD *)(a1 + 16) = v6;
  return result;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public byte[] GetBufferAndAdvance(int length, out int offset)
// RVA 0x5633740-0x563377C
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // w8
  __int64 v5; // x1
  int v6; // w9

  v3 = *(_DWORD *)(a1 + 16);
  *a3 = v3;
  v5 = (unsigned int)(v3 + a2);
  v6 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 16) = v5;
  if ( v6 < (int)v5 )
  {
    *(_DWORD *)(a1 + 20) = v5;
    ExitGames_Client_Photon_StreamBuffer__CheckSize(a1, v5);
  }
  return *(_QWORD *)(a1 + 24);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public bool get_CanRead()
// RVA 0x563377C-0x5633784
__int64 ExitGames_Client_Photon_StreamBuffer__get_CanRead()
{
  return 1;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public bool get_CanSeek()
// RVA 0x5633784-0x563378C
__int64 ExitGames_Client_Photon_StreamBuffer__get_CanSeek()
{
  return 1;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public bool get_CanWrite()
// RVA 0x563378C-0x5633794
__int64 ExitGames_Client_Photon_StreamBuffer__get_CanWrite()
{
  return 1;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: private bool CheckSize(int size)
// RVA 0x5633794-0x5633858
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__CheckSize(__int64 a1, signed int a2)
{
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // t1
  signed int v7; // w22
  int v8; // w8
  int v9; // w1
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v13; // x0
  __int64 v14; // x1

  if ( (unk_6E3F666 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F666 = 1;
  }
  v6 = *(_QWORD *)(a1 + 24);
  v5 = (__int64 *)(a1 + 24);
  v4 = v6;
  if ( v6 != 0 )
  {
    v7 = *(_DWORD *)(v4 + 24);
    if ( v7 >= a2 )
      return v7 < a2;
    if ( (unsigned int)v7 <= 1 )
      v8 = 1;
    else
      v8 = *(_DWORD *)(v4 + 24);
    do
    {
      v9 = v8;
      v8 *= 2;
    }
    while ( v9 < a2 );
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_byte___TypeInfo);
    if ( *v5 != 0 )
    {
      v11 = v10;
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
        *v5,
        0,
        v10,
        0,
        *(unsigned int *)(*v5 + 24),
        0);
      *v5 = v11;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v5, v11);
      return v7 < a2;
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StreamBuffer__get_Available(v13, v14);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public int get_Available()
// RVA 0x5633858-0x5633868
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__get_Available(__int64 a1)
{
  int v1; // w8

  v1 = *(_DWORD *)(a1 + 20) - *(_DWORD *)(a1 + 16);
  return v1 & (unsigned int)~(v1 >> 31);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void Flush()
// RVA 0x5633868-0x563386C
void ExitGames_Client_Photon_StreamBuffer__Flush()
{
  ;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public long Seek(long offset, SeekOrigin origin)
// RVA 0x563386C-0x5633940
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__Seek(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // x0
  __int64 v4; // x19
  void *v5; // x0
  int v6; // w9
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4

  if ( a3 == 2 )
  {
    v6 = *(_DWORD *)(a1 + 20);
    goto LABEL_7;
  }
  if ( a3 == 1 )
  {
    v6 = *(_DWORD *)(a1 + 16);
LABEL_7:
    a2 += v6;
    goto LABEL_8;
  }
  if ( a3 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
    v5 = &StringLiteral_Invalid_seek_origin;
    goto LABEL_13;
  }
LABEL_8:
  if ( (a2 & 0x80000000) != 0 )
  {
    v8 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
    v5 = &StringLiteral_Seek_before_begin;
  }
  else
  {
    if ( (signed int)a2 <= *(_DWORD *)(a1 + 20) )
    {
      *(_DWORD *)(a1 + 16) = a2;
      return a2;
    }
    v9 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v9);
    v5 = &StringLiteral_Seek_after_end;
  }
LABEL_13:
  v10 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v5);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v4, v10, 0);
  v11 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_StreamBuffer_Seek__);
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v4, v11);
  return ExitGames_Client_Photon_StreamBuffer__Read(v12, v13, v14, v15, v16);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public int Read(byte[] buffer, int dstOffset, int count)
// RVA 0x5633940-0x56339A8
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__Read(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // w9
  int v5; // w10
  __int64 v7; // x0
  unsigned int v8; // w20

  v4 = *(_DWORD *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 20) - v4;
  if ( v5 < 1 )
  {
    return 0;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 24);
    if ( v5 >= a4 )
      v8 = a4;
    else
      v8 = v5;
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
      v7,
      v4,
      a2,
      a3,
      v8,
      0);
    *(_DWORD *)(a1 + 16) += v8;
  }
  return v8;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public byte ReadByte()
// RVA 0x56339A8-0x5633A90
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__ReadByte(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v5; // x20
  __int64 v6; // x19
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2

  v1 = *(int *)(a1 + 16);
  v2 = a1 + 20;
  if ( (int)v1 >= *(_DWORD *)(a1 + 20) )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 16, 0);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v2, 0);
    v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_SteamBuffer_ReadByte___failed__pos_);
    v8 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__len_);
    v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
           v7,
           v5,
           v8,
           v6,
           0);
    v10 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_IO_EndOfStreamException_TypeInfo);
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v10);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_EndOfStreamException___ctor_0)(v11, v9, 0);
    v12 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_StreamBuffer_ReadByte__);
    a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v11, v12);
    goto LABEL_6;
  }
  v3 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 16) = v1 + 1;
  if ( v3 == 0 )
  {
LABEL_6:
    a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
    goto LABEL_7;
  }
  if ( (unsigned int)v1 < *(_DWORD *)(v3 + 24) )
    return *(unsigned __int8 *)(v3 + v1 + 32);
LABEL_7:
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return ExitGames_Client_Photon_StreamBuffer__WriteByte(v13, v14, v15);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void WriteByte(byte value)
// RVA 0x5633A90-0x5633AF8
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__WriteByte(__int64 result, char a2)
{
  unsigned int v2; // w8
  __int64 v3; // x20
  __int64 v5; // x9
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3

  v2 = *(_DWORD *)(result + 16);
  v3 = result;
  if ( (signed int)v2 >= *(_DWORD *)(result + 20) )
  {
    *(_DWORD *)(result + 20) = v2 + 1;
    result = ExitGames_Client_Photon_StreamBuffer__CheckSize(result, v2 + 1);
    v2 = *(_DWORD *)(v3 + 16);
  }
  v5 = *(_QWORD *)(v3 + 24);
  *(_DWORD *)(v3 + 16) = v2 + 1;
  if ( v5 != 0 )
  {
    if ( v2 < *(_DWORD *)(v5 + 24) )
    {
      *(_BYTE *)(v5 + (int)v2 + 32) = a2;
      return result;
    }
  }
  else
  {
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return ExitGames_Client_Photon_StreamBuffer__WriteBytes(v6, v7, v8, v9);
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void WriteBytes(byte v0, byte v1)
// RVA 0x5633AF8-0x5633B90
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__WriteBytes(__int64 result, char a2, char a3)
{
  unsigned int v3; // w9
  __int64 v5; // x20
  signed int v7; // w8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x0

  v3 = *(_DWORD *)(result + 16);
  v5 = result;
  v7 = v3 + 2;
  if ( *(_DWORD *)(result + 20) < (signed int)(v3 + 2) )
  {
    *(_DWORD *)(result + 20) = v7;
    result = ExitGames_Client_Photon_StreamBuffer__CheckSize(result, v7);
    v3 = *(_DWORD *)(v5 + 16);
  }
  v8 = *(_QWORD *)(v5 + 24);
  *(_DWORD *)(v5 + 16) = v3 + 1;
  if ( v8 != 0 )
  {
    if ( v3 >= *(_DWORD *)(v8 + 24) )
      goto LABEL_9;
    *(_BYTE *)(v8 + (int)v3 + 32) = a2;
    v9 = *(int *)(v5 + 16);
    v10 = *(_QWORD *)(v5 + 24);
    *(_DWORD *)(v5 + 16) = v9 + 1;
    if ( v10 != 0 )
    {
      if ( (unsigned int)v9 < *(_DWORD *)(v10 + 24) )
      {
        *(_BYTE *)(v10 + v9 + 32) = a3;
        return result;
      }
LABEL_9:
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return ExitGames_Client_Photon_StreamBuffer__WriteBytes_0(v11);
    }
  }
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  goto LABEL_9;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void WriteBytes(byte v0, byte v1, byte v2)
// RVA 0x5633B90-0x5633C5C
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__WriteBytes_0(__int64 result, char a2, char a3, char a4)
{
  unsigned int v4; // w9
  __int64 v7; // x20
  signed int v9; // w8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x0

  v4 = *(_DWORD *)(result + 16);
  v7 = result;
  v9 = v4 + 3;
  if ( *(_DWORD *)(result + 20) < (signed int)(v4 + 3) )
  {
    *(_DWORD *)(result + 20) = v9;
    result = ExitGames_Client_Photon_StreamBuffer__CheckSize(result, v9);
    v4 = *(_DWORD *)(v7 + 16);
  }
  v10 = *(_QWORD *)(v7 + 24);
  *(_DWORD *)(v7 + 16) = v4 + 1;
  if ( v10 != 0 )
  {
    if ( v4 >= *(_DWORD *)(v10 + 24) )
      goto LABEL_11;
    *(_BYTE *)(v10 + (int)v4 + 32) = a2;
    v11 = *(int *)(v7 + 16);
    v12 = *(_QWORD *)(v7 + 24);
    *(_DWORD *)(v7 + 16) = v11 + 1;
    if ( v12 != 0 )
    {
      if ( (unsigned int)v11 >= *(_DWORD *)(v12 + 24) )
        goto LABEL_11;
      *(_BYTE *)(v12 + v11 + 32) = a3;
      v13 = *(int *)(v7 + 16);
      v14 = *(_QWORD *)(v7 + 24);
      *(_DWORD *)(v7 + 16) = v13 + 1;
      if ( v14 != 0 )
      {
        if ( (unsigned int)v13 < *(_DWORD *)(v14 + 24) )
        {
          *(_BYTE *)(v14 + v13 + 32) = a4;
          return result;
        }
LABEL_11:
        v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return ExitGames_Client_Photon_StreamBuffer__WriteBytes_1(v15);
      }
    }
  }
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  goto LABEL_11;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void WriteBytes(byte v0, byte v1, byte v2, byte v3)
// RVA 0x5633C5C-0x5633D54
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__WriteBytes_1(
        __int64 result,
        char a2,
        char a3,
        char a4,
        char a5)
{
  unsigned int v5; // w9
  __int64 v9; // x20
  signed int v11; // w8
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x0

  v5 = *(_DWORD *)(result + 16);
  v9 = result;
  v11 = v5 + 4;
  if ( *(_DWORD *)(result + 20) < (signed int)(v5 + 4) )
  {
    *(_DWORD *)(result + 20) = v11;
    result = ExitGames_Client_Photon_StreamBuffer__CheckSize(result, v11);
    v5 = *(_DWORD *)(v9 + 16);
  }
  v12 = *(_QWORD *)(v9 + 24);
  *(_DWORD *)(v9 + 16) = v5 + 1;
  if ( v12 != 0 )
  {
    if ( v5 >= *(_DWORD *)(v12 + 24) )
      goto LABEL_13;
    *(_BYTE *)(v12 + (int)v5 + 32) = a2;
    v13 = *(int *)(v9 + 16);
    v14 = *(_QWORD *)(v9 + 24);
    *(_DWORD *)(v9 + 16) = v13 + 1;
    if ( v14 != 0 )
    {
      if ( (unsigned int)v13 >= *(_DWORD *)(v14 + 24) )
        goto LABEL_13;
      *(_BYTE *)(v14 + v13 + 32) = a3;
      v15 = *(int *)(v9 + 16);
      v16 = *(_QWORD *)(v9 + 24);
      *(_DWORD *)(v9 + 16) = v15 + 1;
      if ( v16 != 0 )
      {
        if ( (unsigned int)v15 >= *(_DWORD *)(v16 + 24) )
          goto LABEL_13;
        *(_BYTE *)(v16 + v15 + 32) = a4;
        v17 = *(int *)(v9 + 16);
        v18 = *(_QWORD *)(v9 + 24);
        *(_DWORD *)(v9 + 16) = v17 + 1;
        if ( v18 != 0 )
        {
          if ( (unsigned int)v17 < *(_DWORD *)(v18 + 24) )
          {
            *(_BYTE *)(v18 + v17 + 32) = a5;
            return result;
          }
LABEL_13:
          v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
          return ExitGames_Client_Photon_StreamBuffer__WriteBytes_2(v19);
        }
      }
    }
  }
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  goto LABEL_13;
}


// ===== ExitGames.Client.Photon.StreamBuffer :: public void WriteBytes(byte v0, byte v1, byte v2, byte v3, byte v4, byte v5, byte v6, byte v7)
// RVA 0x5633D54-0x5633F0C
__int64 __fastcall ExitGames_Client_Photon_StreamBuffer__WriteBytes_2(
        __int64 result,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        char a19)
{
  unsigned int v19; // w9
  __int64 v23; // x19
  signed int v26; // w8
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x8
  __int64 v33; // x9
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x8
  __int64 v41; // x9
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x0

  v19 = *(_DWORD *)(result + 16);
  v23 = result;
  v26 = v19 + 8;
  if ( *(_DWORD *)(result + 20) < (signed int)(v19 + 8) )
  {
    *(_DWORD *)(result + 20) = v26;
    result = ExitGames_Client_Photon_StreamBuffer__CheckSize(result, v26);
    v19 = *(_DWORD *)(v23 + 16);
  }
  v29 = *(_QWORD *)(v23 + 24);
  *(_DWORD *)(v23 + 16) = v19 + 1;
  if ( v29 != 0 )
  {
    if ( v19 >= *(_DWORD *)(v29 + 24) )
      goto LABEL_21;
    *(_BYTE *)(v29 + (int)v19 + 32) = a2;
    v30 = *(int *)(v23 + 16);
    v31 = *(_QWORD *)(v23 + 24);
    *(_DWORD *)(v23 + 16) = v30 + 1;
    if ( v31 != 0 )
    {
      if ( (unsigned int)v30 >= *(_DWORD *)(v31 + 24) )
        goto LABEL_21;
      *(_BYTE *)(v31 + v30 + 32) = a3;
      v32 = *(int *)(v23 + 16);
      v33 = *(_QWORD *)(v23 + 24);
      *(_DWORD *)(v23 + 16) = v32 + 1;
      if ( v33 != 0 )
      {
        if ( (unsigned int)v32 >= *(_DWORD *)(v33 + 24) )
          goto LABEL_21;
        *(_BYTE *)(v33 + v32 + 32) = a4;
        v34 = *(int *)(v23 + 16);
        v35 = *(_QWORD *)(v23 + 24);
        *(_DWORD *)(v23 + 16) = v34 + 1;
        if ( v35 != 0 )
        {
          if ( (unsigned int)v34 >= *(_DWORD *)(v35 + 24) )
            goto LABEL_21;
          *(_BYTE *)(v35 + v34 + 32) = a5;
          v36 = *(int *)(v23 + 16);
          v37 = *(_QWORD *)(v23 + 24);
          *(_DWORD *)(v23 + 16) = v36 + 1;
          if ( v37 != 0 )
          {
            if ( (unsigned int)v36 >= *(_DWORD *)(v37 + 24) )
              goto LABEL_21;
            *(_BYTE *)(v37 + v36 + 32) = a6;
            v38 = *(int *)(v23 + 16);
            v39 = *(_QWORD *)(v23 + 24);
            *(_DWORD *)(v23 + 16) = v38 + 1;
            if ( v39 != 0 )
            {
              if ( (unsigned int)v38 >= *(_DWORD *)(v39 + 24) )
                goto LABEL_21;
              *(_BYTE *)(v39 + v38 + 32) = a7;
              v40 = *(int *)(v23 + 16);
              v41 = *(_QWORD *)(v23 + 24);
              *(_DWORD *)(v23 + 16) = v40 + 1;
              if ( v41 != 0 )
              {
                if ( (unsigned int)v40 >= *(_DWORD *)(v41 + 24) )
                  goto LABEL_21;
                *(_BYTE *)(v41 + v40 + 32) = a8;
                v42 = *(int *)(v23 + 16);
                v43 = *(_QWORD *)(v23 + 24);
                *(_DWORD *)(v23 + 16) = v42 + 1;
                if ( v43 != 0 )
                {
                  if ( (unsigned int)v42 < *(_DWORD *)(v43 + 24) )
                  {
                    *(_BYTE *)(v43 + v42 + 32) = a19;
                    return result;
                  }
LABEL_21:
                  v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                  return ExitGames_Client_Photon_SupportClass__GetMethods(v44);
                }
              }
            }
          }
        }
      }
    }
  }
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  goto LABEL_21;
}


