// ===== Liv.Lck.LckServiceInitializer :: private void Awake()
// RVA 0x4E4C114-0x4E4C184
__int64 Liv_Lck_LckServiceInitializer__Awake()
{
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v2; // x0

  if ( (byte_6E38B37[1470] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_HasService_ILckService___);
    byte_6E38B37[1470] = 1;
  }
  Instance = Liv_Lck_DependencyInjection_LckDiContainer__get_Instance();
  if ( Instance != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__HasService_object_)(
               Instance,
               M_Method_Liv_Lck_DependencyInjection_LckDiContainer_HasService_ILckService___);
    if ( (result & 1) == 0 )
    {
      v2 = Liv_Lck_DependencyInjection_LckDiContainer__get_Instance();
      return Liv_Lck_LckServiceInitializer__ConfigureServices(v2);
    }
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
    return Liv_Lck_DependencyInjection_LckDiContainer__get_Instance();
  }
  return result;
}


// ===== Liv.Lck.LckServiceInitializer :: public static void ConfigureServices(LckDiContainer container, ILckQualityConfig qualityConfig, Action<LckDiContainer> overrides)
// RVA 0x4E4C398-0x4E4C920
__int64 __fastcall Liv_Lck_LckServiceInitializer__ConfigureServices(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x0

  if ( (byte_6E38B37[1471] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckServiceProvider__INativeAudioPlayer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckServiceProvider__ILckCore__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingletonFactory_ILckCore___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingletonFactory_INativeAudioPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingletonForward_ILckActiveCameraConfigurer__ILckVideoMixer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingletonForward_ILckVideoTextureProvider__ILckVideoMixer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckAudioMixer__LckAudioMixer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckCaptureErrorDispatcher__MainThreadCaptureErrorDispatcher___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckCosmeticsCoordinator__NullLckCosmeticsCoordinator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckEcho__LckEcho___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckEncodeLooper__LckEncodeLooper___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckEncoder__LckEncoder___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckEventBus__LckEventBus___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckNativeRecordingService__LckNativeRecordingService___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckOutputConfigurer__LckOutputConfigurer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckPhotoCapture__LckPhotoCapture___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckPreviewer__LckPreviewer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckQualityConfig___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckRecorder__LckRecorder___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckSerializer__LckMsgPackSerializer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckService__LckService___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckStorageWatcher__LckStorageWatcher___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckStreamer__NullLckStreamer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckTelemetryClient__LckTelemetryClient___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckTelemetryContextProvider__LckTelemetryContextProvider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckVideoCapturer__LckVideoCapturer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckVideoMixer__LckVideoMixer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckModuleLoader_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckServiceInitializer___c__ConfigureServices_b__2_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckServiceInitializer___c__ConfigureServices_b__2_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckServiceInitializer___c_TypeInfo);
    byte_6E38B37[1471] = 1;
  }
  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckStreamer__NullLckStreamer___);
    if ( *(_DWORD *)(M_Liv_Lck_LckModuleLoader_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckModuleLoader__Configure(a1, 0, v6, v7, v8, v9, v10, v11);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object_)(
      a1,
      a2,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckQualityConfig___);
    v12 = M_Liv_Lck_LckServiceInitializer___c_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckServiceInitializer___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v12 = M_Liv_Lck_LckServiceInitializer___c_TypeInfo;
    }
    v13 = *(__int64 **)(v12 + 184);
    v14 = v13[1];
    if ( v14 == 0 )
    {
      if ( *(_DWORD *)(v12 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v13 = *(__int64 **)(M_Liv_Lck_LckServiceInitializer___c_TypeInfo + 184LL);
      }
      v15 = *v13;
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckServiceProvider__ILckCore__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v14,
        v15,
        M_Method_Liv_Lck_LckServiceInitializer___c__ConfigureServices_b__2_0__,
        0);
      v16 = *(_QWORD *)(M_Liv_Lck_LckServiceInitializer___c_TypeInfo + 184LL);
      *(_QWORD *)(v16 + 8) = v14;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 8, v14);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingletonFactory_object_)(
      a1,
      v14,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingletonFactory_ILckCore___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckCaptureErrorDispatcher__MainThreadCaptureErrorDispatcher___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckSerializer__LckMsgPackSerializer___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckTelemetryContextProvider__LckTelemetryContextProvider___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckTelemetryClient__LckTelemetryClient___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckEventBus__LckEventBus___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckPhotoCapture__LckPhotoCapture___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckNativeRecordingService__LckNativeRecordingService___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckRecorder__LckRecorder___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckEncoder__LckEncoder___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckEcho__LckEcho___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckPreviewer__LckPreviewer___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckStorageWatcher__LckStorageWatcher___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckCosmeticsCoordinator__NullLckCosmeticsCoordinator___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckVideoMixer__LckVideoMixer___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingletonForward_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingletonForward_ILckVideoTextureProvider__ILckVideoMixer___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingletonForward_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingletonForward_ILckActiveCameraConfigurer__ILckVideoMixer___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckAudioMixer__LckAudioMixer___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckOutputConfigurer__LckOutputConfigurer___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckVideoCapturer__LckVideoCapturer___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckEncodeLooper__LckEncodeLooper___);
    v17 = M_Liv_Lck_LckServiceInitializer___c_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckServiceInitializer___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_Liv_Lck_LckServiceInitializer___c_TypeInfo;
    }
    v18 = *(__int64 **)(v17 + 184);
    v19 = v18[2];
    if ( v19 == 0 )
    {
      if ( *(_DWORD *)(v17 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v18 = *(__int64 **)(M_Liv_Lck_LckServiceInitializer___c_TypeInfo + 184LL);
      }
      v20 = *v18;
      v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckServiceProvider__INativeAudioPlayer__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v19,
        v20,
        M_Method_Liv_Lck_LckServiceInitializer___c__ConfigureServices_b__2_1__,
        0);
      v21 = *(_QWORD *)(M_Liv_Lck_LckServiceInitializer___c_TypeInfo + 184LL);
      *(_QWORD *)(v21 + 16) = v19;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 16, v19);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingletonFactory_object_)(
      a1,
      v19,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingletonFactory_INativeAudioPlayer___);
    ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
      a1,
      M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckService__LckService___);
    if ( a3 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(a3 + 24))(*(_QWORD *)(a3 + 64), a1, *(_QWORD *)(a3 + 40));
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_DependencyInjection_LckDiContainer__Build();
}


// ===== Liv.Lck.LckServiceInitializer :: public void .ctor()
// RVA 0x4E4C938-0x4E4C940
void Liv_Lck_LckServiceInitializer___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== LckServiceInitializer.<> :: private static void .cctor()
// RVA 0x4E4C940-0x4E4C9A8
void Liv_Lck_LckServiceInitializer___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1472] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckServiceInitializer___c_TypeInfo);
    byte_6E38B37[1472] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckServiceInitializer___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_LckServiceInitializer___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckServiceInitializer.<> :: public void .ctor()
// RVA 0x4E4C9A8-0x4E4C9B0
void Liv_Lck_LckServiceInitializer___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckServiceInitializer.<> :: internal ILckCore <ConfigureServices>b__2_0(LckServiceProvider provider)
// RVA 0x4E4C9B0-0x4E4CA04
__int64 Liv_Lck_LckServiceInitializer___c___ConfigureServices_b__2_0()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1473] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCoreWrapper_TypeInfo);
    byte_6E38B37[1473] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Core_LckCoreWrapper_TypeInfo);
  Liv_Lck_Core_LckCoreWrapper___ctor(v0, 0);
  return v0;
}


// ===== LckServiceInitializer.<> :: internal INativeAudioPlayer <ConfigureServices>b__2_1(LckServiceProvider provider)
// RVA 0x4E4CA04-0x4E4CA58
__int64 Liv_Lck_LckServiceInitializer___c___ConfigureServices_b__2_1()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1474] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid_TypeInfo);
    byte_6E38B37[1474] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid_TypeInfo);
  Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid___ctor(v0, 0);
  return v0;
}


