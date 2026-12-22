// ===== Liv.Lck.LckDiscreetAudioController :: private void Awake()
// RVA 0x4E19F48-0x4E19F4C
// attributes: thunk
__int64 Liv_Lck_LckDiscreetAudioController__Awake()
{
  return Liv_Lck_LckDiscreetAudioController__InitializeAudioClipDictionary();
}


// ===== Liv.Lck.LckDiscreetAudioController :: private void InitializeAudioClipDictionary()
// RVA 0x4E19F4C-0x4E1A184
__int64 __fastcall Liv_Lck_LckDiscreetAudioController__InitializeAudioClipDictionary(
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
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26)
{
  __int64 v27; // x20
  int v28; // s8
  __int64 v29; // x0
  int v30; // s8
  int v31; // s8
  int v32; // s8
  int v33; // s8
  int v34; // s8
  int v35; // s8
  int v36; // s8
  int v37; // s8
  __int64 v39; // x0

  if ( (byte_6E38B37[691] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__TypeInfo);
    byte_6E38B37[691] = 1;
  }
  v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume____ctor)(
    v27,
    M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume___ctor__);
  v28 = *(_DWORD *)(a1 + 120);
  a25 = *(_QWORD *)(a1 + 48);
  a26 = 0;
  v29 = ((__int64 (__fastcall *)(__int64 *))unk_2D838E4)(&a25);
  LODWORD(a26) = v28;
  if ( v27 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Add)(
      v27,
      0,
      a25,
      a26,
      M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Add__);
    v30 = *(_DWORD *)(a1 + 124);
    a23 = *(_QWORD *)(a1 + 56);
    a24 = 0;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a23);
    LODWORD(a24) = v30;
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Add)(
      v27,
      1,
      a23,
      a24,
      M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Add__);
    v31 = *(_DWORD *)(a1 + 128);
    a21 = *(_QWORD *)(a1 + 64);
    a22 = 0;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a21);
    LODWORD(a22) = v31;
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Add)(
      v27,
      2,
      a21,
      a22,
      M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Add__);
    v32 = *(_DWORD *)(a1 + 132);
    a19 = *(_QWORD *)(a1 + 72);
    a20 = 0;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a19);
    LODWORD(a20) = v32;
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Add)(
      v27,
      3,
      a19,
      a20,
      M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Add__);
    v33 = *(_DWORD *)(a1 + 136);
    a17 = *(_QWORD *)(a1 + 80);
    a18 = 0;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a17);
    LODWORD(a18) = v33;
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Add)(
      v27,
      4,
      a17,
      a18,
      M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Add__);
    v34 = *(_DWORD *)(a1 + 140);
    a15 = *(_QWORD *)(a1 + 88);
    a16 = 0;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a15);
    LODWORD(a16) = v34;
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Add)(
      v27,
      5,
      a15,
      a16,
      M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Add__);
    v35 = *(_DWORD *)(a1 + 144);
    a13 = *(_QWORD *)(a1 + 96);
    a14 = 0;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a13);
    LODWORD(a14) = v35;
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Add)(
      v27,
      6,
      a13,
      a14,
      M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Add__);
    v36 = *(_DWORD *)(a1 + 148);
    a11 = *(_QWORD *)(a1 + 104);
    a12 = 0;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a11);
    LODWORD(a12) = v36;
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Add)(
      v27,
      7,
      a11,
      a12,
      M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Add__);
    v37 = *(_DWORD *)(a1 + 152);
    a9 = *(_QWORD *)(a1 + 112);
    a10 = 0;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a9);
    LODWORD(a10) = v37;
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Add)(
      v27,
      8,
      a9,
      a10,
      M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Add__);
    *(_QWORD *)(a1 + 40) = v27;
    return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v27);
  }
  else
  {
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
    return Liv_Lck_LckDiscreetAudioController_AudioClipAndVolume___ctor(v39);
  }
}


// ===== LckDiscreetAudioController.AudioClipAndVolume :: public void .ctor(AudioClip clip, float volume = 0.2)
// RVA 0x4E1A184-0x4E1A1AC
__int64 __fastcall Liv_Lck_LckDiscreetAudioController_AudioClipAndVolume___ctor(__int64 a1, __int64 a2, float a3)
{
  __int64 result; // x0

  *(_QWORD *)a1 = a2;
  result = ((__int64 (*)(void))unk_2D838E4)();
  *(float *)(a1 + 8) = a3;
  return result;
}


// ===== Liv.Lck.LckDiscreetAudioController :: private void Start()
// RVA 0x4E1A1AC-0x4E1A380
__n128 __fastcall Liv_Lck_LckDiscreetAudioController__Start(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int128 a13)
{
  _QWORD *v13; // x22
  __int64 v15; // x0
  __int64 *v16; // x20
  __int64 v17; // x8
  __int64 v18; // x21
  float v19; // s8
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __n128 result; // q0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2

  if ( (byte_6E38B37[692] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__get_Value__);
    byte_6E38B37[692] = 1;
  }
  v15 = *(_QWORD *)(a1 + 40);
  a12 = 0u;
  a13 = 0u;
  a11 = 0u;
  if ( v15 != 0 )
  {
    v13 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___GetEnumerator)(
      &a11,
      v15,
      M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___MoveNext)(
              &a11,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Dispose)(
          &a11,
          M_Method_System_Collections_Generic_Dictionary_Enumerator_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__Dispose__);
        return result;
      }
      v16 = *(__int64 **)(a1 + 32);
      if ( v16 == nullptr )
        break;
      v17 = *v16;
      v18 = *((_QWORD *)&a12 + 1);
      v19 = *(float *)&a13;
      v20 = *(unsigned __int16 *)(*v16 + 302);
      if ( *(_WORD *)(*v16 + 302) != 0 )
      {
        v21 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Liv_Lck_ILckService_TypeInfo )
        {
          --v20;
          v21 += 4;
          if ( v20 == 0 )
            goto LABEL_11;
        }
        v22 = v17 + 16LL * (*v21 + 51) + 312;
      }
      else
      {
LABEL_11:
        v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 32),
                M_Liv_Lck_ILckService_TypeInfo,
                51);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, float))v22)(v16, v18, 0, *(_QWORD *)(v22 + 8), v19);
    }
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  v25 = v24;
  if ( v26 != 1 )
    goto LABEL_20;
  v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
  a9 = v27;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___Dispose)(
    a10,
    *v13);
  if ( v27 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CB0630)(&a9);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v29, v30, v31);
  }
  return result;
}


// ===== Liv.Lck.LckDiscreetAudioController :: public void PlayDiscreetAudioClip(LckDiscreetAudioController.AudioClip clip)
// RVA 0x4E1A380-0x4E1A458
__int64 __fastcall Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 *v5; // x19
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 v9; // x9
  _DWORD *v10; // x10
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (byte_6E38B37[693] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    byte_6E38B37[693] = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 != 0
    && (v5 = *(__int64 **)(a1 + 32),
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume___get_Item)(
               v4,
               a2,
               M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__get_Item__),
        v5 != nullptr) )
  {
    v7 = *v5;
    v8 = v6;
    v9 = *(unsigned __int16 *)(*v5 + 302);
    if ( *(_WORD *)(*v5 + 302) != 0 )
    {
      v10 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
      while ( *((_QWORD *)v10 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v9;
        v10 += 4;
        if ( v9 == 0 )
          goto LABEL_9;
      }
      v11 = v7 + 16LL * (*v10 + 52) + 312;
    }
    else
    {
LABEL_9:
      v11 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v5, M_Liv_Lck_ILckService_TypeInfo, 52);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v11)(v5, v8, *(_QWORD *)(v11 + 8));
  }
  else
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckDiscreetAudioController___ctor(v13);
  }
}


// ===== Liv.Lck.LckDiscreetAudioController :: public void .ctor()
// RVA 0x4E1A458-0x4E1A4E0
void __fastcall Liv_Lck_LckDiscreetAudioController___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[694] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__TypeInfo);
    byte_6E38B37[694] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__LckDiscreetAudioController_AudioClipAndVolume____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_LckDiscreetAudioController_AudioClip__LckDiscreetAudioController_AudioClipAndVolume___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  JUMPOUT(0x62F49EC);
}


