// ===== Photon.Voice.ImageBufferNativeGCHandleSinglePlane :: public void .ctor(ImageBufferNativePool<ImageBufferNativeGCHandleSinglePlane> pool, ImageBufferInfo info)
// RVA 0x56DC684-0x56DC7CC
void __fastcall Photon_Voice_ImageBufferNativeGCHandleSinglePlane___ctor(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v16; // x9
  __int128 v17; // q0
  int v18; // w23
  __int64 v19; // x8
  __int128 v20; // q0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // [xsp+0h] [xbp+0h]

  a13 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v16 = *(_QWORD *)((char *)a3 + 28);
  v17 = *a3;
  v18 = *((_DWORD *)a3 + 6);
  a12 = *((_QWORD *)a3 + 2);
  v27 = v16;
  a10 = *((unsigned int *)a3 + 9);
  a11 = v17;
  *(_DWORD *)(a1 + 96) = 1;
  ((void (*)(void))System_Object___ctor)();
  v19 = a12;
  v20 = a11;
  *(_DWORD *)(a1 + 40) = v18;
  *(_DWORD *)(a1 + 88) = v18;
  *(_DWORD *)(a1 + 92) = 0;
  *(_QWORD *)(a1 + 32) = v19;
  *(_OWORD *)(a1 + 16) = v20;
  *(_QWORD *)(a1 + 44) = v27;
  *(_DWORD *)(a1 + 52) = a10;
  *(_OWORD *)(a1 + 56) = 0u;
  *(_OWORD *)(a1 + 72) = 0u;
  if ( *((_DWORD *)a3 + 6) == 1 )
  {
    *(_QWORD *)(a1 + 104) = a2;
    JUMPOUT(0x2D838E4);
  }
  HIDWORD(a10) = *((_DWORD *)a3 + 6);
  v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_ImageBufferNativeGCHandleSinglePlane_wrong_plane_count_);
  v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v22, v21, 0);
  v24 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v24);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v25, v23, 0);
  v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_ImageBufferNativeGCHandleSinglePlane__ctor__);
  ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v25, v26);
}


// ===== Photon.Voice.ImageBufferNativeGCHandleSinglePlane :: public void PinPlane(byte[] plane)
// RVA 0x56DC7CC-0x56DC800
__int64 __fastcall Photon_Voice_ImageBufferNativeGCHandleSinglePlane__PinPlane(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 result; // x0

  v2 = a1;
  *(_QWORD *)(a1 + 112) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Runtime_InteropServices_GCHandle__Alloc_0)(
                            a2,
                            3,
                            0);
  v2 += 112;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_GCHandle__AddrOfPinnedObject)(v2, 0);
  *(_QWORD *)(v2 - 56) = result;
  return result;
}


// ===== Photon.Voice.ImageBufferNativeGCHandleSinglePlane :: protected override void Free()
// RVA 0x56DC800-0x56DC854
__int64 __fastcall Photon_Voice_ImageBufferNativeGCHandleSinglePlane__Free(__int64 *a1)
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
  return Photon_Voice_ImageBufferNativeGCHandleSinglePlane__Dispose(v5);
}


// ===== Photon.Voice.ImageBufferNativeGCHandleSinglePlane :: public override void Dispose()
// RVA 0x56DC854-0x56DC858
void Photon_Voice_ImageBufferNativeGCHandleSinglePlane__Dispose()
{
  ;
}


