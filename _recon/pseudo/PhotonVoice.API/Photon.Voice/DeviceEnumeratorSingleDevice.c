// ===== Photon.Voice.DeviceEnumeratorSingleDevice :: public void .ctor(ILogger logger, string deviceName)
// RVA 0x56C9858-0x56C99C8
__int64 __fastcall Photon_Voice_DeviceEnumeratorSingleDevice___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  __int64 v20; // x20
  __int64 v21; // x3
  __int64 v22; // x0
  int v23; // w11
  __int64 v24; // x8
  __int64 v25; // x10
  unsigned int v26; // w9
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x2
  __int64 v33; // x0

  if ( (unk_6E3FC72 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_DeviceInfo__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_DeviceInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_DeviceInfo__TypeInfo);
    unk_6E3FC72 = 1;
  }
  Photon_Voice_DeviceEnumeratorBase___ctor(a1, a2);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_DeviceInfo__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_DeviceInfo____ctor)(
    v20,
    M_Method_System_Collections_Generic_List_DeviceInfo___ctor__);
  a11 = 0;
  a9 = 0u;
  a10 = 0u;
  v22 = Photon_Voice_DeviceInfo___ctor_2(&a9, a3, 0, v21);
  if ( v20 != 0
    && (v23 = *(_DWORD *)(v20 + 28),
        v24 = *(_QWORD *)(v20 + 16),
        a14 = a11,
        v25 = M_Method_System_Collections_Generic_List_DeviceInfo__Add__,
        a12 = a9,
        a13 = a10,
        *(_DWORD *)(v20 + 28) = v23 + 1,
        v24 != 0) )
  {
    v26 = *(_DWORD *)(v20 + 24);
    if ( v26 >= *(_DWORD *)(v24 + 24) )
    {
      v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 32) + 192LL) + 112LL);
      a15 = a12;
      a16 = a13;
      a17 = a14;
      ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_DeviceInfo___AddWithResize)(
        v20,
        &a15,
        v31);
    }
    else
    {
      v27 = a12;
      v28 = a13;
      v29 = v24 + 40LL * (int)v26;
      *(_DWORD *)(v20 + 24) = v26 + 1;
      v30 = a14;
      *(_OWORD *)(v29 + 32) = v27;
      *(_OWORD *)(v29 + 48) = v28;
      *(_QWORD *)(v29 + 64) = v30;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v29 + 40, 0);
    }
    *(_QWORD *)(a1 + 16) = v20;
    return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v20);
  }
  else
  {
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    return Photon_Voice_DeviceEnumeratorSingleDevice__Refresh(v33);
  }
}


// ===== Photon.Voice.DeviceEnumeratorSingleDevice :: public override void Refresh()
// RVA 0x56C99C8-0x56C99E4
__int64 __fastcall Photon_Voice_DeviceEnumeratorSingleDevice__Refresh(__int64 result)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(result + 40);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
  return result;
}


// ===== Photon.Voice.DeviceEnumeratorSingleDevice :: public override void Dispose()
// RVA 0x56C99E4-0x56C99E8
void Photon_Voice_DeviceEnumeratorSingleDevice__Dispose()
{
  ;
}


