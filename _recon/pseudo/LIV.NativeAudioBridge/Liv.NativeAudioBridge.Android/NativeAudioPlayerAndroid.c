// ===== Liv.NativeAudioBridge.Android.NativeAudioPlayerAndroid :: public void .ctor()
// RVA 0x4E81338-0x4E815A4
__int64 __fastcall Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x20
  __int64 result; // x0
  __int64 *i; // x8
  __int64 *v23; // x20
  __int64 v24; // x8
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x19
  int v30; // w1
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (byte_6E38B37[2296] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_unity3d_player_UnityPlayer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_qck_nativeaudiobridge_NativeAudioBridge);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_currentActivity);
    byte_6E38B37[2296] = 1;
  }
  a12 = 0;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaClass_TypeInfo);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaClass___ctor)(
          v13,
          StringLiteral_com_unity3d_player_UnityPlayer,
          0);
  a12 = v13;
  a9 = 0;
  a10 = &a12;
  if ( v13 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v14);
    goto LABEL_24;
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__GetStatic_object_)(
    v13,
    StringLiteral_currentActivity,
    M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
  v15 = M_Method_System_Array_Empty_object___;
  v16 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v16 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v16 = *(_QWORD *)(v15 + 56);
  }
  v17 = *(_QWORD *)(v16 + 16);
  if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
    v17 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v17 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = *(_QWORD *)(*(_QWORD *)(v15 + 56) + 16LL);
  if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
    v18 = ((__int64 (*)(void))unk_2DBCA18)();
  v19 = **(_QWORD **)(v18 + 184);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject___ctor_4)(
    v20,
    StringLiteral_com_qck_nativeaudiobridge_NativeAudioBridge,
    v19,
    0);
  *(_QWORD *)(a1 + 16) = v20;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v20);
  a1 = 0;
  for ( i = &a12; ; i = a10 )
  {
    v23 = (__int64 *)*i;
    if ( *i != 0 )
    {
      v24 = *v23;
      v25 = *(unsigned __int16 *)(*v23 + 302);
      if ( *(_WORD *)(*v23 + 302) != 0 )
      {
        v26 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
        while ( *((_QWORD *)v26 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v25;
          v26 += 4;
          if ( v25 == 0 )
            goto LABEL_18;
        }
        v27 = v24 + 16LL * *v26 + 312;
      }
      else
      {
LABEL_18:
        v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v23, M_System_IDisposable_TypeInfo, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v27)(v23, *(_QWORD *)(v27 + 8));
    }
    if ( a1 == 0 )
      break;
LABEL_24:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
    v29 = v28;
    if ( v30 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_296A10C)(&a9);
      v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
      v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
      return Liv_NativeAudioBridge_NativeAudioUtils__ConvertAudioClipToByteArray(v32);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    a9 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Liv.NativeAudioBridge.Android.NativeAudioPlayerAndroid :: private AndroidJavaObject GetJavaNativeAudioBridgeClass()
// RVA 0x4E8172C-0x4E81824
__int64 __fastcall Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__GetJavaNativeAudioBridgeClass(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x20
  __int64 v4; // t1
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x21

  if ( (byte_6E38B37[2297] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_qck_nativeaudiobridge_NativeAudioBridge);
    byte_6E38B37[2297] = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  v2 = (__int64 *)(a1 + 16);
  v3 = v4;
  if ( v4 == 0 )
  {
    v5 = M_Method_System_Array_Empty_object___;
    v6 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
    if ( v6 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
      v6 = *(_QWORD *)(v5 + 56);
    }
    v7 = *(_QWORD *)(v6 + 16);
    if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
      v7 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v7 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = *(_QWORD *)(*(_QWORD *)(v5 + 56) + 16LL);
    if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
      v8 = ((__int64 (*)(void))unk_2DBCA18)();
    v9 = **(_QWORD **)(v8 + 184);
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject___ctor_4)(
      v3,
      StringLiteral_com_qck_nativeaudiobridge_NativeAudioBridge,
      v9,
      0);
    *v2 = v3;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v2, v3);
  }
  return v3;
}


// ===== Liv.NativeAudioBridge.Android.NativeAudioPlayerAndroid :: public void PreloadAudioClip(AudioClip audioClip, float volume, bool forceReload)
// RVA 0x4E81824-0x4E81A80
__int64 __fastcall Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__PreloadAudioClip(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x23
  __int64 JavaNativeAudioBridgeClass; // x19
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x24
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x23
  __int64 v21; // x0
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (byte_6E38B37[2298] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PreloadAudio);
    byte_6E38B37[2298] = 1;
  }
  v13 = Liv_NativeAudioBridge_NativeAudioUtils__ConvertAudioClipToByteArray(a2);
  JavaNativeAudioBridgeClass = Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__GetJavaNativeAudioBridgeClass(a1);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  if ( a2 == 0 )
    goto LABEL_24;
  v16 = v15;
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
  if ( v16 == 0 )
    goto LABEL_24;
  v17 = v15;
  if ( v15 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
    if ( v18 == 0 )
      goto LABEL_23;
  }
  if ( *(_DWORD *)(v16 + 24) != 0 )
  {
    *(_QWORD *)(v16 + 32) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v17);
    if ( v13 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
      if ( v18 == 0 )
        goto LABEL_23;
    }
    if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v16 + 40) = v13;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v13);
      HIDWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_frequency)(a2, 0);
      v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v20 = v19;
      if ( v19 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
        if ( v18 == 0 )
          goto LABEL_23;
      }
      if ( *(_DWORD *)(v16 + 24) > 2u )
      {
        *(_QWORD *)(v16 + 48) = v20;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 48, v20);
        LODWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_channels)(a2, 0);
        v21 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        v22 = v21;
        if ( v21 != 0 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
          if ( v18 == 0 )
            goto LABEL_23;
        }
        if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v16 + 56) = v22;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 56, v22);
          BYTE4(a9) = a3 & 1;
          v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a9 + 4);
          v24 = v23;
          if ( v23 != 0 )
          {
            v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
            if ( v18 == 0 )
              goto LABEL_23;
          }
          if ( *(_DWORD *)(v16 + 24) > 4u )
          {
            *(_QWORD *)(v16 + 64) = v24;
            v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 64, v24);
            if ( JavaNativeAudioBridgeClass != 0 )
              return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__CallStatic)(
                       JavaNativeAudioBridgeClass,
                       StringLiteral_PreloadAudio,
                       v16,
                       0);
LABEL_24:
            v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
            return Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__PlayAudioClip(v27);
          }
        }
      }
    }
  }
  v18 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_23:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v26, 0);
  goto LABEL_24;
}


// ===== Liv.NativeAudioBridge.Android.NativeAudioPlayerAndroid :: public void PlayAudioClip(AudioClip audioClip, float volume = 1)
// RVA 0x4E81A80-0x4E81AAC
__int64 __fastcall Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__PlayAudioClip(__int64 a1, __int64 a2)
{
  __int64 v3; // x1
  __int64 v4; // x0

  if ( a2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
    v4 = a1;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__PlayAudio(v4, v3);
}


// ===== Liv.NativeAudioBridge.Android.NativeAudioPlayerAndroid :: private void PlayAudio(string key)
// RVA 0x4E81AAC-0x4E81B88
__int64 __fastcall Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__PlayAudio(__int64 a1, __int64 a2)
{
  __int64 JavaNativeAudioBridgeClass; // x20
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E38B37[2301] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PlayPreloadedAudio);
    byte_6E38B37[2301] = 1;
  }
  JavaNativeAudioBridgeClass = Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__GetJavaNativeAudioBridgeClass(a1);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( v5 == 0 )
    goto LABEL_8;
  v6 = v5;
  if ( a2 == 0
    || (v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v5 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v6 + 24) == 0 )
    {
LABEL_9:
      v7 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_10;
    }
    *(_QWORD *)(v6 + 32) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, a2);
    if ( JavaNativeAudioBridgeClass != 0 )
      JUMPOUT(0x6288824);
LABEL_8:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_9;
  }
LABEL_10:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v7);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v8, 0);
  return Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__StopAllAudio(v9);
}


// ===== Liv.NativeAudioBridge.Android.NativeAudioPlayerAndroid :: public void StopAllAudio()
// RVA 0x4E81B88-0x4E81C54
__int64 __fastcall Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__StopAllAudio(__int64 a1)
{
  __int64 JavaNativeAudioBridgeClass; // x0
  __int64 v3; // x20
  __int64 v4; // x19
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[2299] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_StopCurrentAudioPlayback);
    byte_6E38B37[2299] = 1;
  }
  JavaNativeAudioBridgeClass = Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__GetJavaNativeAudioBridgeClass(a1);
  v3 = M_Method_System_Array_Empty_object___;
  v4 = JavaNativeAudioBridgeClass;
  v5 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v5 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v5 = *(_QWORD *)(v3 + 56);
  }
  v6 = *(_QWORD *)(v5 + 16);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v6 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 56) + 16LL);
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
    v7 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v4 != 0 )
    JUMPOUT(0x6288824);
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__Dispose(v8);
}


// ===== Liv.NativeAudioBridge.Android.NativeAudioPlayerAndroid :: public void Dispose()
// RVA 0x4E81C54-0x4E81D38
__int64 __fastcall Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__Dispose(__int64 a1)
{
  __int64 JavaNativeAudioBridgeClass; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[2300] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ReleaseMap);
    byte_6E38B37[2300] = 1;
  }
  JavaNativeAudioBridgeClass = Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__GetJavaNativeAudioBridgeClass(a1);
  if ( JavaNativeAudioBridgeClass != 0 )
  {
    v3 = JavaNativeAudioBridgeClass;
    v4 = M_Method_System_Array_Empty_object___;
    v5 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
    if ( v5 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
      v5 = *(_QWORD *)(v4 + 56);
    }
    v6 = *(_QWORD *)(v5 + 16);
    if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
      v6 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v6 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = *(_QWORD *)(*(_QWORD *)(v4 + 56) + 16LL);
    if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
      v7 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__CallStatic)(
      v3,
      StringLiteral_ReleaseMap,
      **(_QWORD **)(v7 + 184),
      0);
  }
  result = *(_QWORD *)(a1 + 16);
  if ( result != 0 )
    JUMPOUT(0x62878C0);
  return result;
}


