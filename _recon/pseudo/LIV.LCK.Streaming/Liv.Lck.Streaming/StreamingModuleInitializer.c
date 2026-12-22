// ===== Liv.Lck.Streaming.StreamingModuleInitializer :: private static void Initialize()
// RVA 0x4E36BA8-0x4E36CC0
__int64 Liv_Lck_Streaming_StreamingModuleInitializer__Initialize()
{
  __int64 v0; // x0
  __int64 *v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (byte_6E38B37[1124] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckDiContainer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckModuleLoader_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_StreamingModuleInitializer___c__Initialize_b__0_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_StreamingModuleInitializer___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Liv_Lck_Streaming);
    byte_6E38B37[1124] = 1;
  }
  v0 = M_Liv_Lck_Streaming_StreamingModuleInitializer___c_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Streaming_StreamingModuleInitializer___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Liv_Lck_Streaming_StreamingModuleInitializer___c_TypeInfo;
  }
  v1 = *(__int64 **)(v0 + 184);
  v2 = v1[1];
  if ( v2 == 0 )
  {
    if ( *(_DWORD *)(v0 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v1 = *(__int64 **)(M_Liv_Lck_Streaming_StreamingModuleInitializer___c_TypeInfo + 184LL);
    }
    v3 = *v1;
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckDiContainer__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v2,
      v3,
      M_Method_Liv_Lck_Streaming_StreamingModuleInitializer___c__Initialize_b__0_0__,
      0);
    v4 = *(_QWORD *)(M_Liv_Lck_Streaming_StreamingModuleInitializer___c_TypeInfo + 184LL);
    *(_QWORD *)(v4 + 8) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 8, v2);
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckModuleLoader_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckModuleLoader__RegisterModule(v2, StringLiteral_Liv_Lck_Streaming, 0);
}


// ===== StreamingModuleInitializer.<> :: private static void .cctor()
// RVA 0x4E36CC0-0x4E36D28
void Liv_Lck_Streaming_StreamingModuleInitializer___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1125] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_StreamingModuleInitializer___c_TypeInfo);
    byte_6E38B37[1125] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_StreamingModuleInitializer___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_Streaming_StreamingModuleInitializer___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== StreamingModuleInitializer.<> :: public void .ctor()
// RVA 0x4E36D28-0x4E36D30
void Liv_Lck_Streaming_StreamingModuleInitializer___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== StreamingModuleInitializer.<> :: internal void <Initialize>b__0_0(LckDiContainer container)
// RVA 0x4E36D30-0x4E36E28
__int64 __fastcall Liv_Lck_Streaming_StreamingModuleInitializer___c___Initialize_b__0_0(__int64 a1, __int64 a2)
{
  if ( (byte_6E38B37[1126] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckNativeStreamingService__LckNativeStreamingService___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckStreamer__LckStreamer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__Loaded_module___Liv_Lck_Streaming);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Initialize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreaming);
    byte_6E38B37[1126] = 1;
  }
  if ( a2 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x4E36E28);
  }
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
    a2,
    M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckNativeStreamingService__LckNativeStreamingService___);
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_)(
    a2,
    M_Method_Liv_Lck_DependencyInjection_LckDiContainer_AddSingleton_ILckStreamer__LckStreamer___);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_LCK__Loaded_module___Liv_Lck_Streaming,
           StringLiteral_Initialize,
           StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreaming,
           18,
           0);
}


