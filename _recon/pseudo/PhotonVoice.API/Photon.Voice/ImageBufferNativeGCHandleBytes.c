// ===== Photon.Voice.ImageBufferNativeGCHandleBytes :: public void .ctor(ImageBufferNativePool<ImageBufferNativeGCHandleBytes> pool, ImageBufferInfo info)
// RVA 0x56DC2B8-0x56DC5C4
__int64 __fastcall Photon_Voice_ImageBufferNativeGCHandleBytes___ctor(__int64 a1, __int64 a2, __int128 *a3)
{
  int v6; // w24
  __int64 *v7; // x25
  __int64 v8; // x0
  __int64 *v9; // x20
  __int64 v10; // x0
  __int64 *v11; // x21
  __int64 result; // x0
  unsigned __int64 v13; // x26
  __int64 *v14; // x8
  __int64 *v15; // x28
  __int64 *v16; // x22
  __int64 v17; // x24
  int v18; // w8
  int *v19; // x9
  __int64 v20; // x29
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x29
  __int64 v24; // x8
  __int64 *v25; // x8
  __int64 *v26; // [xsp+10h] [xbp+10h]
  __int64 v27; // [xsp+30h] [xbp+30h]
  int v28; // [xsp+38h] [xbp+38h]
  __int128 v29; // [xsp+40h] [xbp+40h]
  __int64 v30; // [xsp+50h] [xbp+50h]

  _ReadStatusReg(TPIDR_EL0);
  if ( (unk_6E3FCED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte_____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_GCHandle___TypeInfo);
    unk_6E3FCED = 1;
  }
  v6 = *((_DWORD *)a3 + 6);
  v27 = *(_QWORD *)((char *)a3 + 28);
  v29 = *a3;
  v30 = *((_QWORD *)a3 + 2);
  v28 = *((_DWORD *)a3 + 9);
  *(_DWORD *)(a1 + 96) = 1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 40) = v6;
  *(_QWORD *)(a1 + 32) = v30;
  *(_OWORD *)(a1 + 16) = v29;
  *(_QWORD *)(a1 + 44) = v27;
  *(_DWORD *)(a1 + 88) = v6;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 52) = v28;
  *(_OWORD *)(a1 + 56) = 0u;
  v7 = (__int64 *)(a1 + 56);
  *(_OWORD *)(a1 + 72) = 0u;
  *(_QWORD *)(a1 + 104) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, a2);
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte_____TypeInfo, *((unsigned int *)a3 + 6));
  *(_QWORD *)(a1 + 120) = v8;
  v9 = (__int64 *)(a1 + 120);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v8);
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_System_Runtime_InteropServices_GCHandle___TypeInfo,
          *((unsigned int *)a3 + 6));
  *(_QWORD *)(a1 + 112) = v10;
  v11 = (__int64 *)(a1 + 112);
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v10);
  if ( *((int *)a3 + 6) >= 1 )
  {
    v13 = 0;
    v14 = (__int64 *)(a1 + 80);
    v15 = (__int64 *)(a1 + 72);
    v16 = (__int64 *)(a1 + 64);
    v17 = 32;
    v26 = v14;
    do
    {
      v18 = 0;
      if ( (int)v13 > 1 )
      {
        v19 = (int *)a3 + 5;
        if ( (_DWORD)v13 == 3 )
          goto LABEL_13;
        v19 = (int *)(a3 + 1);
        if ( (_DWORD)v13 == 2 )
          goto LABEL_13;
      }
      else
      {
        if ( (_DWORD)v13 == 0 )
        {
          v19 = (int *)a3 + 2;
LABEL_13:
          v18 = *v19;
          goto LABEL_14;
        }
        v19 = (int *)a3 + 3;
        if ( (_DWORD)v13 == 1 )
          goto LABEL_13;
      }
LABEL_14:
      v20 = *v9;
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_byte___TypeInfo,
              (unsigned int)(*((_DWORD *)a3 + 1) * v18));
      if ( v20 == 0 )
        goto LABEL_32;
      if ( v13 >= *(unsigned int *)(v20 + 24) )
        goto LABEL_33;
      *(_QWORD *)(v20 + v17) = v21;
      v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + v17, v21);
      v22 = *v9;
      if ( *v9 == 0 )
        goto LABEL_32;
      if ( v13 >= *(unsigned int *)(v22 + 24) )
        goto LABEL_33;
      v23 = *v11;
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Runtime_InteropServices_GCHandle__Alloc_0)(
              *(_QWORD *)(v22 + v17),
              3,
              0);
      if ( v23 == 0 )
        goto LABEL_32;
      if ( v13 >= *(unsigned int *)(v23 + 24) )
        goto LABEL_33;
      *(_QWORD *)(v23 + v17) = v21;
      v24 = *v11;
      if ( *v11 == 0 )
      {
LABEL_32:
        v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_33:
        ((void (__fastcall *)(__int64))unk_2D83BE8)(v21);
      }
      if ( v13 >= *(unsigned int *)(v24 + 24) )
        goto LABEL_33;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_GCHandle__AddrOfPinnedObject)(
                 v24 + v17,
                 0);
      if ( (int)v13 <= 1 )
      {
        v25 = v7;
        if ( (_DWORD)v13 != 0 )
        {
          v25 = v16;
          if ( (_DWORD)v13 != 1 )
            goto LABEL_30;
        }
        goto LABEL_29;
      }
      v25 = v15;
      if ( (_DWORD)v13 == 2 )
        goto LABEL_29;
      if ( (_DWORD)v13 == 3 )
      {
        v25 = v26;
LABEL_29:
        *v25 = result;
      }
LABEL_30:
      ++v13;
      v17 += 8;
    }
    while ( (__int64)v13 < *((int *)a3 + 6) );
  }
  return result;
}


// ===== Photon.Voice.ImageBufferNativeGCHandleBytes :: public byte[][] get_PlaneBytes()
// RVA 0x56DC5C4-0x56DC5CC
__int64 __fastcall Photon_Voice_ImageBufferNativeGCHandleBytes__get_PlaneBytes(__int64 a1)
{
  return *(_QWORD *)(a1 + 120);
}


// ===== Photon.Voice.ImageBufferNativeGCHandleBytes :: protected override void Free()
// RVA 0x56DC5CC-0x56DC620
__int64 __fastcall Photon_Voice_ImageBufferNativeGCHandleBytes__Free(__int64 *a1)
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
  return Photon_Voice_ImageBufferNativeGCHandleBytes__Dispose(v5);
}


// ===== Photon.Voice.ImageBufferNativeGCHandleBytes :: public override void Dispose()
// RVA 0x56DC620-0x56DC684
__int64 __fastcall Photon_Voice_ImageBufferNativeGCHandleBytes__Dispose(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  unsigned __int64 v3; // x20
  __int64 v4; // x9
  unsigned __int64 v5; // x10
  __int64 v6; // x21
  __int64 v7; // x0

  v1 = *(_QWORD *)(result + 112);
  if ( v1 != 0 )
  {
    v2 = result;
    v3 = 0;
    v4 = 32;
    while ( 1 )
    {
      v5 = *(unsigned int *)(v1 + 24);
      if ( (__int64)v3 >= (int)v5 )
        break;
      if ( v3 >= v5 )
      {
        v7 = ((__int64 (*)(void))unk_2D83BE8)();
        return Photon_Voice_ImageBufferNativeGCHandleSinglePlane___ctor(v7);
      }
      v6 = v4 + 8;
      ++v3;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_GCHandle__Free)(v1 + v4, 0);
      v1 = *(_QWORD *)(v2 + 112);
      v4 = v6;
      if ( v1 == 0 )
        return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    }
  }
  return result;
}


