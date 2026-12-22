// ===== Photon.Voice.Unity.AudioInEnumerator :: public void .ctor(ILogger logger)
// RVA 0x56E3BB4-0x56E3BDC
__int64 __fastcall Photon_Voice_Unity_AudioInEnumerator___ctor(__int64 a1, __int64 a2)
{
  Photon_Voice_DeviceEnumeratorBase___ctor(a1, a2, 0);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 536LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 544LL));
}


// ===== Photon.Voice.Unity.AudioInEnumerator :: public override void Refresh()
// RVA 0x56E3BDC-0x56E3DA8
__int64 __fastcall Photon_Voice_Unity_AudioInEnumerator__Refresh(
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
  __int64 v18; // x20
  __int64 v19; // x22
  __int64 result; // x0
  __int64 v21; // x8
  unsigned __int64 v22; // x23
  __int64 v23; // x1
  __int64 v24; // x22
  int v25; // w10
  __int64 v26; // x8
  __int64 v27; // x9
  unsigned int v28; // w10
  __int64 v29; // x8
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // x9
  __int64 v33; // x2
  __int64 v34; // x8
  __int64 v35; // x0

  if ( (unk_6E3FD53 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_DeviceInfo__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_DeviceInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_DeviceInfo__TypeInfo);
    unk_6E3FD53 = 1;
  }
  v18 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Microphone__get_devices)(0);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_DeviceInfo__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_DeviceInfo____ctor)(
    v19,
    M_Method_System_Collections_Generic_List_DeviceInfo___ctor__);
  *(_QWORD *)(a1 + 16) = v19;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v19);
  if ( v18 == 0 )
  {
LABEL_16:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_17:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return Photon_Voice_Unity_UnityMicrophone__get_devices(v35);
  }
  v21 = *(_QWORD *)(v18 + 24);
  if ( (int)v21 >= 1 )
  {
    v22 = 0;
    while ( v22 < (unsigned int)v21 )
    {
      v23 = *(_QWORD *)(v18 + 32 + 8 * v22);
      v24 = *(_QWORD *)(a1 + 16);
      a11 = 0;
      a9 = 0u;
      a10 = 0u;
      result = Photon_Voice_DeviceInfo___ctor_2(&a9, v23, 0, 0);
      if ( v24 == 0 )
        goto LABEL_16;
      v25 = *(_DWORD *)(v24 + 28);
      v26 = *(_QWORD *)(v24 + 16);
      a14 = a11;
      v27 = M_Method_System_Collections_Generic_List_DeviceInfo__Add__;
      a12 = a9;
      a13 = a10;
      *(_DWORD *)(v24 + 28) = v25 + 1;
      if ( v26 == 0 )
        goto LABEL_16;
      v28 = *(_DWORD *)(v24 + 24);
      if ( v28 >= *(_DWORD *)(v26 + 24) )
      {
        v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 32) + 192LL) + 112LL);
        a15 = a12;
        a16 = a13;
        a17 = a14;
        result = ((__int64 (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_DeviceInfo___AddWithResize)(
                   v24,
                   &a15,
                   v33);
      }
      else
      {
        v29 = v26 + 40LL * (int)v28;
        v30 = a12;
        v31 = a13;
        *(_DWORD *)(v24 + 24) = v28 + 1;
        v32 = a14;
        *(_OWORD *)(v29 + 32) = v30;
        *(_OWORD *)(v29 + 48) = v31;
        *(_QWORD *)(v29 + 64) = v32;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v29 + 40, 0);
      }
      LODWORD(v21) = *(_DWORD *)(v18 + 24);
      if ( (__int64)++v22 >= (int)v21 )
        goto LABEL_13;
    }
    goto LABEL_17;
  }
LABEL_13:
  v34 = *(_QWORD *)(a1 + 40);
  if ( v34 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v34 + 24))(*(_QWORD *)(v34 + 64), *(_QWORD *)(v34 + 40));
  return result;
}


// ===== Photon.Voice.Unity.AudioInEnumerator :: public override string get_Error()
// RVA 0x56E3DB0-0x56E3DB8
__int64 Photon_Voice_Unity_AudioInEnumerator__get_Error()
{
  return 0;
}


// ===== Photon.Voice.Unity.AudioInEnumerator :: public override void Dispose()
// RVA 0x56E3DB8-0x56E3DBC
void Photon_Voice_Unity_AudioInEnumerator__Dispose()
{
  ;
}


