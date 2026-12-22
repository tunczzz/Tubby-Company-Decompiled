// ===== Liv.Lck.Core.LckCoreHandler :: internal static Result<bool> get_LckCoreInitializationResult()
// RVA 0x4E5A72C-0x4E5A774
__int64 Liv_Lck_Core_LckCoreHandler__get_LckCoreInitializationResult()
{
  if ( (byte_6E38B37[1612] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCoreHandler_TypeInfo);
    byte_6E38B37[1612] = 1;
  }
  return **(_QWORD **)(M_Liv_Lck_Core_LckCoreHandler_TypeInfo + 184LL);
}


// ===== Liv.Lck.Core.LckCoreHandler :: private static void set_LckCoreInitializationResult(Result<bool> value)
// RVA 0x4E5A774-0x4E5A7CC
void __fastcall Liv_Lck_Core_LckCoreHandler__set_LckCoreInitializationResult(__int64 a1)
{
  if ( (byte_6E38B37[1613] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCoreHandler_TypeInfo);
    byte_6E38B37[1613] = 1;
  }
  **(_QWORD **)(M_Liv_Lck_Core_LckCoreHandler_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Core.LckCoreHandler :: private static void Initialize()
// RVA 0x4E5A7CC-0x4E5A7D0
// attributes: thunk
__int64 Liv_Lck_Core_LckCoreHandler__Initialize()
{
  return Liv_Lck_Core_LckCoreHandler__InitializeInternal();
}


// ===== Liv.Lck.Core.LckCoreHandler :: private static void InitializeInternal()
// RVA 0x4E5A7D0-0x4E5AE70
__int64 __fastcall Liv_Lck_Core_LckCoreHandler__InitializeInternal(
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
        int a21,
        __int64 a22,
        __int64 a23,
        int a24,
        __int64 a25,
        __int64 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int128 a36)
{
  __int64 Instance; // x0
  __int64 v37; // x19
  unsigned int v38; // w20
  __int64 AvailableInteractionSystems; // x0
  __int64 v40; // x8
  __int64 v41; // x20
  __int64 v42; // x9
  int *v43; // x10
  __int64 v44; // x0
  __int64 v45; // x19
  __int64 v46; // x20
  __int64 v47; // x0
  __int64 v48; // x19
  __int64 v49; // x20
  __int64 v50; // x21
  __int64 v51; // x19
  __int64 *v52; // x8
  __int64 v54; // x8
  __int64 v55; // x8
  bool v56; // zf
  __int64 v57; // x0
  __int64 v58; // x19
  __int64 v59; // x8
  __int64 v60; // x19
  __int64 v61; // x0

  if ( (byte_6E38B37[1614] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_GraphicsDeviceType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IReadOnlyCollection_InteractionSystemDetector_InteractionSystem__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_InteractionSystemDetector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__GetValueOrDefault__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_CoreError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Err__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_IsOk__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Message__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RuntimePlatform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_String_Join_InteractionSystemDetector_InteractionSystem___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK__Skipping_LCK_Core_initialization___unsupported_platform);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unknown);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Core_is_disabled_on_the_macOS_Unity_Editor__no_native_li);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___47);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__Missing_or_bad_Tracking_ID_supplied__Recording_and_stre);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Core_Handler_initializing___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__LCK_Core_initialization_failed___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1_4_7);
    byte_6E38B37[1614] = 1;
  }
  a25 = 0;
  a26 = 0;
  a27 = 0u;
  a28 = 0u;
  a29 = 0u;
  a30 = 0u;
  a31 = 0u;
  a32 = 0u;
  a33 = 0u;
  a34 = 0u;
  a35 = 0u;
  a36 = 0u;
  if ( (Liv_Lck_LckPlatformGuard__get_IsLckSupportedOnCurrentPlatform() & 1) == 0 )
  {
    v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Liv_Lck_Core_Result_bool___NewError)(
            0,
            StringLiteral_LCK_Core_is_disabled_on_the_macOS_Unity_Editor__no_native_li,
            M_Method_Liv_Lck_Core_Result_bool__NewError__);
    if ( byte_6E38B37[1818] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCoreHandler_TypeInfo);
      byte_6E38B37[1818] = 1;
    }
    **(_QWORD **)(M_Liv_Lck_Core_LckCoreHandler_TypeInfo + 184LL) = v45;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Liv_Lck_Core_LckCoreHandler_TypeInfo + 184LL),
      v45);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance == 0 )
    goto LABEL_58;
  v37 = Instance;
  v38 = *(_DWORD *)(Instance + 116);
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_Core_LckCore__SetMaxLogLevel(v38, 0);
  if ( *(_DWORD *)(v37 + 116) == 3 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_LCK_Core_Handler_initializing___, 0);
  }
  if ( *(_DWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  AvailableInteractionSystems = Liv_Lck_InteractionSystemDetector__GetAvailableInteractionSystems(0);
  if ( AvailableInteractionSystems == 0 )
    goto LABEL_58;
  v40 = *(_QWORD *)AvailableInteractionSystems;
  v41 = AvailableInteractionSystems;
  v42 = *(unsigned __int16 *)(*(_QWORD *)AvailableInteractionSystems + 302LL);
  if ( *(_WORD *)(*(_QWORD *)AvailableInteractionSystems + 302LL) != 0 )
  {
    v43 = (int *)(*(_QWORD *)(v40 + 176) + 8LL);
    while ( *((_QWORD *)v43 - 1) != M_System_Collections_Generic_IReadOnlyCollection_InteractionSystemDetector_InteractionSystem__TypeInfo )
    {
      --v42;
      v43 += 4;
      if ( v42 == 0 )
        goto LABEL_18;
    }
    v44 = v40 + 16LL * *v43 + 312;
  }
  else
  {
LABEL_18:
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            AvailableInteractionSystems,
            M_System_Collections_Generic_IReadOnlyCollection_InteractionSystemDetector_InteractionSystem__TypeInfo,
            0);
  }
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))v44)(v41, *(_QWORD *)(v44 + 8)) != 0 )
    v46 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join_Int32Enum_)(
            StringLiteral___47,
            v41,
            M_Method_System_String_Join_InteractionSystemDetector_InteractionSystem___);
  else
    v46 = StringLiteral_Unknown;
  a28 = 0u;
  a29 = 0u;
  a30 = 0u;
  a31 = 0u;
  a27 = *(unsigned __int64 *)(v37 + 64);
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a27);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *((_QWORD *)&a27 + 1) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_version)(0);
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a27 + 8, *((_QWORD *)&a27 + 1));
  *(_QWORD *)&a28 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_productName)(0);
  ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a28, a28);
  *((_QWORD *)&a28 + 1) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_companyName)(0);
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a28 + 8, *((_QWORD *)&a28 + 1));
  *(_QWORD *)&a29 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_unityVersion)(0);
  v47 = ((__int64 (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a29, a29);
  *((_QWORD *)&a29 + 1) = Liv_Lck_Core_LckCoreHandler__GetRenderPipelineType(v47);
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a29 + 8, *((_QWORD *)&a29 + 1));
  a24 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_graphicsDeviceType)(0);
  a22 = M_UnityEngine_Rendering_GraphicsDeviceType_TypeInfo;
  a23 = -1;
  *(_QWORD *)&a30 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a22, 0);
  ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a30, a30);
  a21 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  a19 = M_UnityEngine_RuntimePlatform_TypeInfo;
  a20 = -1;
  *((_QWORD *)&a30 + 1) = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a19, 0);
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a30 + 8, *((_QWORD *)&a30 + 1));
  *(_QWORD *)&a31 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_persistentDataPath)(0);
  ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a31, a31);
  *((_QWORD *)&a31 + 1) = v46;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a31 + 8, v46);
  ((void (__fastcall *)(__int128 *, __int128 *, __int64))memcpy)(&a32, &a27, 80);
  a25 = StringLiteral_1_4_7;
  a26 = 0;
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a25);
  v48 = *(_QWORD *)(v37 + 56);
  LODWORD(a26) = -1;
  v49 = a25;
  v50 = a26;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *, __int128 *, __int64))memcpy)(&a9, &a32, 80);
  v51 = Liv_Lck_Core_LckCore__Initialize(v48, &a9, v49, v50, 0);
  if ( byte_6E38B37[1818] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCoreHandler_TypeInfo);
    byte_6E38B37[1818] = 1;
  }
  **(_QWORD **)(M_Liv_Lck_Core_LckCoreHandler_TypeInfo + 184LL) = v51;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Liv_Lck_Core_LckCoreHandler_TypeInfo + 184LL), v51);
  if ( byte_6E38B37[1819] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCoreHandler_TypeInfo);
    byte_6E38B37[1819] = 1;
  }
  v52 = *(__int64 **)(M_Liv_Lck_Core_LckCoreHandler_TypeInfo + 184LL);
  if ( *v52 == 0 )
    goto LABEL_58;
  if ( *(_BYTE *)(*v52 + 16) == 0 )
  {
    v54 = *v52;
    if ( v54 != 0 )
    {
      v55 = *(_QWORD *)(v54 + 32);
      v56 = (v55 & 0xFFFFFFFF00000000LL) == 0x800000000LL || (v55 & 0xFFFFFFFF00000000LL) == 0x100000000LL;
      if ( v56 && (_BYTE)v55 != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v57 = StringLiteral_LCK__Missing_or_bad_Tracking_ID_supplied__Recording_and_stre;
        return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v57, 0);
      }
      a22 = v55;
      v58 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a22);
      if ( byte_6E38B37[1819] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCoreHandler_TypeInfo);
        byte_6E38B37[1819] = 1;
      }
      v59 = **(_QWORD **)(M_Liv_Lck_Core_LckCoreHandler_TypeInfo + 184LL);
      if ( v59 != 0 )
      {
        v60 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                StringLiteral_LCK__LCK_Core_initialization_failed___0_____1_,
                v58,
                *(_QWORD *)(v59 + 24),
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        v57 = v60;
        return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v57, 0);
      }
    }
LABEL_58:
    v61 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Core_LckCoreHandler__GetRenderPipelineType(v61);
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__OnLckCoreInitialized(0);
}


// ===== Liv.Lck.Core.LckCoreHandler :: private static string GetRenderPipelineType()
// RVA 0x4E5AE70-0x4E5B01C
__int64 Liv_Lck_Core_LckCoreHandler__GetRenderPipelineType()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  char v8; // w0
  __int64 v10; // x0

  if ( (byte_6E38B37[1615] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_GraphicsSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Universal_render_pipeline);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Custom_render_pipeline);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_High_Definition_render_pipeline);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UniversalRenderPipelineAsset);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Built_in_render_pipeline);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HDRenderPipelineAsset);
    byte_6E38B37[1615] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Rendering_GraphicsSettings_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Rendering_GraphicsSettings__get_defaultRenderPipeline)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v0, 0) & 1) == 0 )
  {
    v4 = &StringLiteral_Built_in_render_pipeline;
    return *(_QWORD *)v4;
  }
  if ( *(_DWORD *)(M_UnityEngine_Rendering_GraphicsSettings_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Rendering_GraphicsSettings__get_defaultRenderPipeline)(0);
  if ( v1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v1, 0);
    if ( v2 != 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 360LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 368LL));
      if ( v3 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(
                v3,
                StringLiteral_HDRenderPipelineAsset,
                0)
            & 1) != 0 )
        {
          v4 = &StringLiteral_High_Definition_render_pipeline;
          return *(_QWORD *)v4;
        }
        if ( *(_DWORD *)(M_UnityEngine_Rendering_GraphicsSettings_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Rendering_GraphicsSettings__get_defaultRenderPipeline)(0);
        if ( v5 != 0 )
        {
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v5, 0);
          if ( v6 != 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 360LL))(
                   v6,
                   *(_QWORD *)(*(_QWORD *)v6 + 368LL));
            if ( v7 != 0 )
            {
              v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(
                     v7,
                     StringLiteral_UniversalRenderPipelineAsset,
                     0);
              v4 = &StringLiteral_Custom_render_pipeline;
              if ( (v8 & 1) != 0 )
                v4 = &StringLiteral_Universal_render_pipeline;
              return *(_QWORD *)v4;
            }
          }
        }
      }
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_ErrorHandling_LckCaptureError__get_Type(v10);
}


