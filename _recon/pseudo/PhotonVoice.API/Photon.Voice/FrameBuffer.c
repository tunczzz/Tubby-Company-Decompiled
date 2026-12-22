// ===== Photon.Voice.FrameBuffer :: public IntPtr get_Ptr()
// RVA 0x56C799C-0x56C7A00
__int64 __fastcall Photon_Voice_FrameBuffer__get_Ptr(__int64 a1)
{
  __int64 v2; // x0

  if ( *(_BYTE *)(a1 + 48) == 0 && *(_QWORD *)a1 != 0 )
  {
    *(_QWORD *)(a1 + 32) = ((__int64 (*)(void))System_Runtime_InteropServices_GCHandle__Alloc_0)();
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_GCHandle__AddrOfPinnedObject)(
           a1 + 32,
           0);
    *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_IntPtr__Add)(
                             v2,
                             *(unsigned int *)(a1 + 8),
                             0);
    *(_BYTE *)(a1 + 48) = 1;
  }
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Voice.FrameBuffer :: public void .ctor(byte[] array, int offset, int count, FrameFlags flags, byte frameNum, IDisposable disposer)
// RVA 0x56C9B68-0x56C9BDC
__int64 __fastcall Photon_Voice_FrameBuffer___ctor(
        _QWORD *a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        char a6,
        __int64 a7)
{
  _QWORD *v10; // x22
  __int64 result; // x0

  v10 = a1;
  *a1 = a2;
  ((void (*)(void))unk_2D838E4)();
  v10[2] = a7;
  v10 += 2;
  *((_DWORD *)v10 - 2) = a3;
  *((_DWORD *)v10 - 1) = a4;
  *((_BYTE *)v10 + 33) = a5;
  *((_BYTE *)v10 + 34) = a6;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v10, a7);
  *((_BYTE *)v10 + 8) = 0;
  *((_DWORD *)v10 + 3) = 1;
  v10[2] = 0;
  v10[3] = 0;
  *((_BYTE *)v10 + 32) = 0;
  return result;
}


// ===== Photon.Voice.FrameBuffer :: public void .ctor(byte[] array, FrameFlags flags, byte frameNum)
// RVA 0x56C9BDC-0x56C9C54
__int64 __fastcall Photon_Voice_FrameBuffer___ctor_0(__int64 a1, __int64 a2, char a3, char a4)
{
  int v8; // w8
  __int64 v9; // x19
  __int64 result; // x0

  *(_QWORD *)a1 = a2;
  ((void (*)(void))unk_2D838E4)();
  *(_DWORD *)(a1 + 8) = 0;
  if ( a2 != 0 )
    v8 = *(_DWORD *)(a2 + 24);
  else
    v8 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v9 = a1 + 16;
  *(_DWORD *)(v9 - 4) = v8;
  *(_BYTE *)(v9 + 33) = a3;
  *(_BYTE *)(v9 + 34) = a4;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v9, 0);
  *(_BYTE *)(v9 + 8) = 0;
  *(_DWORD *)(v9 + 12) = 1;
  *(_QWORD *)(v9 + 16) = 0;
  *(_QWORD *)(v9 + 24) = 0;
  *(_BYTE *)(v9 + 32) = 0;
  return result;
}


// ===== Photon.Voice.FrameBuffer :: public void .ctor(FrameBuffer from, int offset, int count, FrameFlags flags, byte frameNum)
// RVA 0x56C9C54-0x56C9CB0
__int64 __fastcall Photon_Voice_FrameBuffer___ctor_1(__int64 a1, __int128 *a2, int a3, int a4, char a5, char a6)
{
  __int128 v6; // q0
  __int128 v7; // q2
  __int128 v9; // q1
  __int64 result; // x0

  v7 = a2[1];
  v6 = a2[2];
  v9 = *a2;
  *(_QWORD *)(a1 + 48) = *((_QWORD *)a2 + 6);
  *(_OWORD *)(a1 + 16) = v7;
  *(_OWORD *)(a1 + 32) = v6;
  *(_OWORD *)a1 = v9;
  result = ((__int64 (*)(void))unk_2D838E4)();
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 12) = a4;
  *(_BYTE *)(a1 + 49) = a5;
  *(_BYTE *)(a1 + 50) = a6;
  return result;
}


// ===== Photon.Voice.FrameBuffer :: public void Retain()
// RVA 0x56C9CB0-0x56C9CC0
__int64 __fastcall Photon_Voice_FrameBuffer__Retain(__int64 result)
{
  ++*(_DWORD *)(result + 28);
  return result;
}


// ===== Photon.Voice.FrameBuffer :: public void Release()
// RVA 0x56C9CC0-0x56C9D34
__int64 __fastcall Photon_Voice_FrameBuffer__Release(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  bool v3; // zf

  v1 = result;
  if ( (unk_6E3FC78 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E3FC78 = 1;
  }
  v2 = *(_DWORD *)(v1 + 28) - 1;
  v3 = *(_DWORD *)(v1 + 28) == 1;
  *(_DWORD *)(v1 + 28) = v2;
  if ( v2 < 0 || v3 )
  {
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Voice_FrameBuffer__Dispose(v1);
  }
  return result;
}


// ===== Photon.Voice.FrameBuffer :: private void Dispose()
// RVA 0x56C9D34-0x56C9DFC
__int64 __fastcall Photon_Voice_FrameBuffer__Dispose(__int64 result)
{
  __int64 v1; // x19
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  v1 = result;
  if ( (unk_6E3FC79 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E3FC79 = 1;
  }
  if ( *(_BYTE *)(v1 + 48) != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_GCHandle__Free)(v1 + 32, 0);
    *(_BYTE *)(v1 + 48) = 0;
  }
  v2 = *(__int64 **)(v1 + 16);
  if ( v2 != nullptr && *(_BYTE *)(v1 + 24) == 0 )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_11;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_11:
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
             *(_QWORD *)(v1 + 16),
             M_System_IDisposable_TypeInfo,
             0);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    *(_BYTE *)(v1 + 24) = 1;
  }
  return result;
}


// ===== Photon.Voice.FrameBuffer :: public byte[] get_Array()
// RVA 0x56C9DFC-0x56C9E04
__int64 __fastcall Photon_Voice_FrameBuffer__get_Array(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== Photon.Voice.FrameBuffer :: public int get_Length()
// RVA 0x56C9E04-0x56C9E0C
__int64 __fastcall Photon_Voice_FrameBuffer__get_Length(__int64 a1)
{
  return *(unsigned int *)(a1 + 12);
}


// ===== Photon.Voice.FrameBuffer :: public int get_Offset()
// RVA 0x56C9E0C-0x56C9E14
__int64 __fastcall Photon_Voice_FrameBuffer__get_Offset(__int64 a1)
{
  return *(unsigned int *)(a1 + 8);
}


// ===== Photon.Voice.FrameBuffer :: public FrameFlags get_Flags()
// RVA 0x56C9E14-0x56C9E1C
__int64 __fastcall Photon_Voice_FrameBuffer__get_Flags(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 49);
}


// ===== Photon.Voice.FrameBuffer :: public byte get_FrameNum()
// RVA 0x56C9E1C-0x56C9E24
__int64 __fastcall Photon_Voice_FrameBuffer__get_FrameNum(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 50);
}


// ===== Photon.Voice.FrameBuffer :: public bool get_IsFEC()
// RVA 0x56C9E24-0x56C9E7C
bool __fastcall Photon_Voice_FrameBuffer__get_IsFEC(__int64 a1)
{
  if ( (unk_6E3FC7A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E3FC7A = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (*(_BYTE *)(a1 + 49) & 0x40) != 0;
}


// ===== Photon.Voice.FrameBuffer :: public bool get_IsConfig()
// RVA 0x56C9E7C-0x56C9ED4
__int64 __fastcall Photon_Voice_FrameBuffer__get_IsConfig(__int64 a1)
{
  if ( (unk_6E3FC7B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E3FC7B = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return *(_BYTE *)(a1 + 49) & 1;
}


// ===== Photon.Voice.FrameBuffer :: public bool get_IsKeyframe()
// RVA 0x56C9ED4-0x56C9F2C
bool __fastcall Photon_Voice_FrameBuffer__get_IsKeyframe(__int64 a1)
{
  if ( (unk_6E3FC7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E3FC7C = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (*(_BYTE *)(a1 + 49) & 2) != 0;
}


// ===== Photon.Voice.FrameBuffer :: public override string ToString()
// RVA 0x56C9F2C-0x56CA298
__int64 __fastcall Photon_Voice_FrameBuffer__ToString(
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
        char a11,
        __int64 a12,
        __int64 a13,
        char a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v17; // x8
  char v18; // w23
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0
  int v23; // w23
  __int64 v24; // x0
  __int64 v25; // x8
  int v26; // w9
  __int64 v27; // x0
  __int64 v28; // x1
  bool IsFEC; // w0
  _QWORD *v31; // x8
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E3FC7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameFlags_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___33);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__FEC);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__c_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__r__0);
    unk_6E3FC7D = 1;
  }
  v17 = *(_QWORD *)a1;
  BYTE4(a16) = 0;
  if ( v17 == 0 )
    return StringLiteral_null;
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = *(_BYTE *)(a1 + 49);
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 10);
  if ( v19 == 0 )
    goto LABEL_30;
  v20 = v19;
  if ( *(_DWORD *)(v19 + 24) == 0 )
    goto LABEL_29;
  *(_QWORD *)(v19 + 32) = StringLiteral___33;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 32);
  BYTE4(a16) = *(_BYTE *)(a1 + 50);
  v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a16 + 4, 0);
  if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_29;
  *(_QWORD *)(v20 + 40) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 40, v21);
  if ( *(_DWORD *)(v20 + 24) <= 2u )
    goto LABEL_29;
  *(_QWORD *)(v20 + 48) = StringLiteral___30;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 48);
  a14 = v18 & 0x84;
  a12 = M_Photon_Voice_FrameFlags_TypeInfo;
  a13 = -1;
  v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a12, 0);
  if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_29;
  *(_QWORD *)(v20 + 56) = v22;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 56, v22);
  if ( *(_DWORD *)(v20 + 24) <= 4u )
    goto LABEL_29;
  v23 = v18 & 0x30;
  *(_QWORD *)(v20 + 64) = StringLiteral___30;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 64);
  a11 = v23;
  a9 = M_Photon_Voice_FrameFlags_TypeInfo;
  a10 = -1;
  v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
  if ( *(_DWORD *)(v20 + 24) <= 5u )
    goto LABEL_29;
  *(_QWORD *)(v20 + 72) = v24;
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v20 + 72);
  if ( v23 == 32 )
  {
    v25 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 == 0 )
    {
LABEL_30:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
      return Photon_Voice_FrameBuffer___cctor(v33);
    }
    v26 = *(_DWORD *)(a1 + 12) + *(_DWORD *)(a1 + 8) - 1;
    if ( (unsigned int)v26 >= *(_DWORD *)(v25 + 24) )
    {
LABEL_29:
      v19 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_30;
    }
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(v25 + v26 + 32, 0);
    v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral__c_, v27, 0);
  }
  else
  {
    v28 = StringLiteral_;
  }
  if ( *(_DWORD *)(v20 + 24) <= 6u )
    goto LABEL_29;
  *(_QWORD *)(v20 + 80) = v28;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 80);
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  IsFEC = Photon_Voice_FrameBuffer__get_IsFEC(a1);
  if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFF8) == 0 )
    goto LABEL_29;
  v31 = &StringLiteral__FEC;
  if ( !IsFEC )
    v31 = &StringLiteral_;
  *(_QWORD *)(v20 + 88) = *v31;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 88);
  if ( *(_DWORD *)(v20 + 24) <= 8u )
    goto LABEL_29;
  *(_QWORD *)(v20 + 96) = StringLiteral__r__0;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 96);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 28, 0);
  if ( *(_DWORD *)(v20 + 24) <= 9u )
    goto LABEL_29;
  *(_QWORD *)(v20 + 104) = v32;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 104);
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v20, 0);
}


// ===== Photon.Voice.FrameBuffer :: private static void .cctor()
// RVA 0x56CA298-0x56CA2E4
__n128 Photon_Voice_FrameBuffer___cctor()
{
  __n128 result; // q0

  if ( (unk_6E3FC7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E3FC7E = 1;
  }
  result.n128_u64[0] = 0x8000000080000000LL;
  result.n128_u64[1] = 0x8000000080000000LL;
  *(__n128 *)*(_QWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 184LL) = result;
  return result;
}


