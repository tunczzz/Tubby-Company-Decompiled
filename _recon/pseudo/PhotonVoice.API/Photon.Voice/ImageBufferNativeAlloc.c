// ===== Photon.Voice.ImageBufferNativeAlloc :: public void .ctor(ImageBufferNativePool<ImageBufferNativeAlloc> pool, ImageBufferInfo info)
// RVA 0x56DBF88-0x56DC180
__int64 __fastcall Photon_Voice_ImageBufferNativeAlloc___ctor(__int64 a1, __int64 a2, __int128 *a3)
{
  int v6; // w22
  __int64 *v7; // x23
  __int64 result; // x0
  int v9; // w21
  __int64 *v10; // x8
  __int64 *v11; // x22
  __int64 *v12; // x20
  int v13; // w26
  int *v14; // x8
  int v15; // w29
  __int64 *v16; // x8
  __int64 *v17; // [xsp+10h] [xbp+10h]
  __int64 v18; // [xsp+20h] [xbp+20h]
  int v19; // [xsp+28h] [xbp+28h]
  __int128 v20; // [xsp+30h] [xbp+30h]
  __int64 v21; // [xsp+40h] [xbp+40h]

  _ReadStatusReg(TPIDR_EL0);
  if ( (unk_6E3FCEB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E3FCEB = 1;
  }
  v21 = *((_QWORD *)a3 + 2);
  v6 = *((_DWORD *)a3 + 6);
  v20 = *a3;
  v18 = *(_QWORD *)((char *)a3 + 28);
  v19 = *((_DWORD *)a3 + 9);
  *(_DWORD *)(a1 + 96) = 1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 104) = a2;
  *(_QWORD *)(a1 + 32) = v21;
  *(_OWORD *)(a1 + 16) = v20;
  *(_QWORD *)(a1 + 44) = v18;
  *(_DWORD *)(a1 + 40) = v6;
  *(_DWORD *)(a1 + 52) = v19;
  *(_OWORD *)(a1 + 56) = 0u;
  v7 = (__int64 *)(a1 + 56);
  *(_OWORD *)(a1 + 72) = 0u;
  *(_DWORD *)(a1 + 88) = v6;
  *(_DWORD *)(a1 + 92) = 0;
  result = ((__int64 (*)(void))unk_2D838E4)();
  if ( *((int *)a3 + 6) >= 1 )
  {
    v9 = 0;
    v10 = (__int64 *)(a1 + 80);
    v11 = (__int64 *)(a1 + 72);
    v12 = (__int64 *)(a1 + 64);
    v17 = v10;
    do
    {
      v13 = 0;
      if ( v9 > 1 )
      {
        v14 = (int *)a3 + 5;
        if ( v9 == 3 )
          goto LABEL_13;
        v14 = (int *)(a3 + 1);
        if ( v9 == 2 )
          goto LABEL_13;
      }
      else
      {
        if ( v9 == 0 )
        {
          v14 = (int *)a3 + 2;
LABEL_13:
          v13 = *v14;
          goto LABEL_14;
        }
        v14 = (int *)a3 + 3;
        if ( v9 == 1 )
          goto LABEL_13;
      }
LABEL_14:
      v15 = *((_DWORD *)a3 + 1);
      if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(
                 (unsigned int)(v15 * v13),
                 0);
      if ( v9 <= 1 )
      {
        v16 = v7;
        if ( v9 != 0 )
        {
          v16 = v12;
          if ( v9 != 1 )
            goto LABEL_24;
        }
        goto LABEL_23;
      }
      v16 = v11;
      if ( v9 == 2 )
        goto LABEL_23;
      if ( v9 == 3 )
      {
        v16 = v17;
LABEL_23:
        *v16 = result;
      }
LABEL_24:
      ++v9;
    }
    while ( v9 < *((_DWORD *)a3 + 6) );
  }
  return result;
}


// ===== Photon.Voice.ImageBufferNativeAlloc :: protected override void Free()
// RVA 0x56DC180-0x56DC1D4
__int64 __fastcall Photon_Voice_ImageBufferNativeAlloc__Free(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v5; // x0

  v1 = *a1;
  if ( a1[13] == 0 )
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v1 + 408))(a1, *(_QWORD *)(v1 + 416));
  (*(void (__fastcall **)(__int64 *, _QWORD))(v1 + 376))(a1, *(_QWORD *)(v1 + 384));
  v3 = a1[13];
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v3 + 520LL))(
             v3,
             a1,
             *(_QWORD *)(*(_QWORD *)v3 + 528LL));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_ImageBufferNativeAlloc__Dispose(v5);
}


// ===== Photon.Voice.ImageBufferNativeAlloc :: public override void Dispose()
// RVA 0x56DC1D4-0x56DC2B8
__int64 __fastcall Photon_Voice_ImageBufferNativeAlloc__Dispose(__int64 result)
{
  __int64 v1; // x19
  int i; // w21
  __int64 v3; // x20
  __int64 *v4; // x8

  v1 = result;
  if ( (unk_6E3FCEC & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E3FCEC = 1;
  }
  if ( *(int *)(v1 + 40) >= 1 )
  {
    for ( i = 0; i < *(_DWORD *)(v1 + 40); ++i )
    {
      v3 = 0;
      if ( i > 1 )
      {
        v4 = (__int64 *)(v1 + 72);
        if ( i == 2 )
          goto LABEL_12;
        if ( i == 3 )
        {
          v4 = (__int64 *)(v1 + 80);
LABEL_12:
          v3 = *v4;
        }
      }
      else
      {
        v4 = (__int64 *)(v1 + 56);
        if ( i == 0 )
          goto LABEL_12;
        v4 = (__int64 *)(v1 + 64);
        if ( i == 1 )
          goto LABEL_12;
      }
      if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__FreeHGlobal)(v3, 0);
    }
  }
  return result;
}


