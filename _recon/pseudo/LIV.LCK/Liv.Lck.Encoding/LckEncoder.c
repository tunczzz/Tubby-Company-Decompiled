// ===== Liv.Lck.Encoding.LckEncoder :: private static void OnNativeCaptureError(CaptureErrorType errorType, string errorMessage)
// RVA 0x4E5BFB0-0x4E5C1D0
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__OnNativeCaptureError(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 *v15; // x21
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x19
  __int64 v24; // x0
  __int64 v25; // [xsp+0h] [xbp+0h]

  if ( (byte_6E38B37[1656] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ErrorHandling_ILckCaptureErrorDispatcher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_The_CaptureErrorDispatcher_reference_is_null_while_error_occ);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnNativeCaptureError);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    byte_6E38B37[1656] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E38B37[1821] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    byte_6E38B37[1821] = 1;
  }
  v12 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v12 + 184) + 24LL) != 0 )
  {
    if ( *(_DWORD *)(v12 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E38B37[1821] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
      byte_6E38B37[1821] = 1;
    }
    v13 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v13 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
    }
    v14 = *(_QWORD *)(v13 + 184);
    a10 = a2;
    v25 = a1;
    v15 = *(__int64 **)(v14 + 24);
    v16 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
    if ( v15 != nullptr )
    {
      v17 = *v15;
      v18 = a10;
      v19 = *(unsigned __int16 *)(*v15 + 302);
      if ( *(_WORD *)(*v15 + 302) != 0 )
      {
        v20 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_Liv_Lck_ErrorHandling_ILckCaptureErrorDispatcher_TypeInfo )
        {
          --v19;
          v20 += 4;
          if ( v19 == 0 )
            goto LABEL_21;
        }
        v21 = v17 + 16LL * *v20 + 312;
      }
      else
      {
LABEL_21:
        v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v15,
                M_Liv_Lck_ErrorHandling_ILckCaptureErrorDispatcher_TypeInfo,
                0);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v21)(v15, v25, v18, *(_QWORD *)(v21 + 8));
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return Liv_Lck_Encoding_LckEncoder__get_CaptureErrorDispatcher(v24);
    }
  }
  else
  {
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_The_CaptureErrorDispatcher_reference_is_null_while_error_occ,
            a2,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    return Liv_Lck_LckLog__LogError(
             v22,
             StringLiteral_OnNativeCaptureError,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
             539,
             0);
  }
}


// ===== Liv.Lck.Encoding.LckEncoder :: private static ILckCaptureErrorDispatcher get_CaptureErrorDispatcher()
// RVA 0x4E5C1D0-0x4E5C228
__int64 Liv_Lck_Encoding_LckEncoder__get_CaptureErrorDispatcher()
{
  __int64 v0; // x0

  if ( (byte_6E38B37[1630] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    byte_6E38B37[1630] = 1;
  }
  v0 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 24LL);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private static void set_CaptureErrorDispatcher(ILckCaptureErrorDispatcher value)
// RVA 0x4E5C228-0x4E5C288
void __fastcall Liv_Lck_Encoding_LckEncoder__set_CaptureErrorDispatcher(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E38B37[1631] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    byte_6E38B37[1631] = 1;
  }
  v2 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Encoding.LckEncoder :: public void .ctor(ILckOutputConfigurer outputConfigurer, ILckVideoTextureProvider videoTextureProvider, ILckEventBus eventBus, ILckTelemetryClient telemetryClient, ILckCaptureErrorDispatcher captureErrorDispatcher)
// RVA 0x4E5C288-0x4E5C534
void __fastcall Liv_Lck_Encoding_LckEncoder___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v12; // x25
  __int64 v13; // x25
  __int64 v14; // x25
  __int64 v15; // x25
  __int64 v16; // x0

  if ( (byte_6E38B37[1632] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckNativeEncodingApi_AudioTrack___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_EncoderConsumer__List_LckEncodedPacketHandler____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_EncoderConsumer__List_LckEncodedPacketHandler___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_EncoderConsumer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_EncoderConsumer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckEncodedPacketHandler___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckEncoder_CaptureData___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_LckEncoder_CaptureData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_LckEncodedPacketHandler__TypeInfo);
    byte_6E38B37[1632] = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_LckEncodedPacketHandler__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_LckEncodedPacketHandler____ctor)(
    v12,
    M_Method_System_Collections_Generic_List_LckEncodedPacketHandler___ctor__);
  *(_QWORD *)(a1 + 56) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v12);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_EncoderConsumer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_Int32Enum____ctor)(
    v13,
    M_Method_System_Collections_Generic_HashSet_EncoderConsumer___ctor__);
  *(_QWORD *)(a1 + 64) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v13);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_EncoderConsumer__List_LckEncodedPacketHandler___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object____ctor)(
    v14,
    M_Method_System_Collections_Generic_Dictionary_EncoderConsumer__List_LckEncodedPacketHandler____ctor__);
  *(_QWORD *)(a1 + 72) = v14;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v14);
  *(_QWORD *)(a1 + 80) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                           M_Liv_Lck_Encoding_LckNativeEncodingApi_AudioTrack___TypeInfo,
                           1);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_bool___TypeInfo, 1);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  *(_DWORD *)(a1 + 96) = 2;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_LckEncoder_CaptureData__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_LckEncoder_CaptureData____ctor)(
    v15,
    M_Method_System_Collections_Generic_List_LckEncoder_CaptureData___ctor__);
  *(_QWORD *)(a1 + 136) = v15;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v15);
  *(_QWORD *)(a1 + 152) = 0;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a3);
  *(_QWORD *)(a1 + 32) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a4);
  *(_QWORD *)(a1 + 40) = a5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, a5);
  if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E38B37[1820] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    byte_6E38B37[1820] = 1;
  }
  v16 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v16 + 184) + 24LL) = a6;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Encoding.LckEncoder :: public bool IsActive()
// RVA 0x4E5C534-0x4E5C53C
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__IsActive(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 144);
}


// ===== Liv.Lck.Encoding.LckEncoder :: public bool IsPaused()
// RVA 0x4E5C53C-0x4E5C638
void Liv_Lck_Encoding_LckEncoder__IsPaused()
{
  __int64 v0; // x0
  __int64 *v1; // x8
  __int64 v2; // x21
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (byte_6E38B37[1633] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Linq_Enumerable_All_LckEncodedPacketHandler___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckEncodedPacketHandler__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Encoding_LckEncoder___c__IsPaused_b__30_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo);
    byte_6E38B37[1633] = 1;
  }
  v0 = M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo;
  }
  v1 = *(__int64 **)(v0 + 184);
  if ( v1[1] == 0 )
  {
    if ( *(_DWORD *)(v0 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v1 = *(__int64 **)(M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo + 184LL);
    }
    v2 = *v1;
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckEncodedPacketHandler__bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_LckEncodedPacketHandler__bool____ctor)(
      v3,
      v2,
      M_Method_Liv_Lck_Encoding_LckEncoder___c__IsPaused_b__30_0__,
      0);
    v4 = *(_QWORD *)(M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo + 184LL);
    *(_QWORD *)(v4 + 8) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 8, v3);
  }
  JUMPOUT(0x345BC34);
}


// ===== Liv.Lck.Encoding.LckEncoder :: public LckResult AcquireEncoder(EncoderConsumer consumer, CameraTrackDescriptor descriptor, IEnumerable<LckEncodedPacketHandler> handlers)
// RVA 0x4E5C638-0x4E5C8D4
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__AcquireEncoder(
        __int64 a1,
        unsigned int a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11,
        int a12,
        __int64 a13)
{
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 result; // x0
  __int64 v21; // x23
  int v22; // w8
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x2

  if ( (byte_6E38B37[1634] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_EncoderConsumer__List_LckEncodedPacketHandler___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_EncoderConsumer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_EncoderConsumer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_EncoderConsumer__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_EncoderConsumer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckEncodedPacketHandler___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_LckEncodedPacketHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Consumer___0___has_already_acquired_the_encoder);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AcquireEncoder);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Encoder_acquired_by_consumer___0____total_consumers___1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    byte_6E38B37[1634] = 1;
  }
  v17 = *(_QWORD *)(a1 + 64);
  if ( v17 == 0 )
    goto LABEL_17;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_Int32Enum___Contains)(
          v17,
          a2,
          M_Method_System_Collections_Generic_HashSet_EncoderConsumer__Contains__)
      & 1) != 0 )
  {
    HIDWORD(a13) = a2;
    v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_Liv_Lck_Encoding_EncoderConsumer_TypeInfo,
            (char *)&a13 + 4);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Consumer___0___has_already_acquired_the_encoder,
            v18,
            0);
    return Liv_Lck_LckResult__NewError(7, v19, 0);
  }
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_LckEncodedPacketHandler__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_LckEncodedPacketHandler____ctor_1)(
    v21,
    a4,
    M_Method_System_Collections_Generic_List_LckEncodedPacketHandler___ctor___0);
  if ( *(_BYTE *)(a1 + 144) != 0 )
  {
    Liv_Lck_Encoding_LckEncoder__AddEncodedPacketHandlers(a1, v21);
  }
  else
  {
    v22 = *((_DWORD *)a3 + 4);
    a11 = *a3;
    a12 = v22;
    result = Liv_Lck_Encoding_LckEncoder__StartEncoderInternal(a1, &a11, v21);
    if ( result == 0 )
    {
LABEL_17:
      v30 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Encoding_LckEncoder__StartEncoderInternal(v30, v31, v32);
    }
    if ( *(_BYTE *)(result + 16) == 0 )
      return result;
  }
  v23 = *(_QWORD *)(a1 + 72);
  if ( v23 == 0 )
    goto LABEL_17;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___set_Item)(
    v23,
    a2,
    v21,
    M_Method_System_Collections_Generic_Dictionary_EncoderConsumer__List_LckEncodedPacketHandler___set_Item__);
  v24 = *(_QWORD *)(a1 + 64);
  if ( v24 == 0 )
    goto LABEL_17;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_Int32Enum___Add)(
    v24,
    a2,
    M_Method_System_Collections_Generic_HashSet_EncoderConsumer__Add__);
  HIDWORD(a13) = a2;
  v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Liv_Lck_Encoding_EncoderConsumer_TypeInfo,
          (char *)&a13 + 4);
  v26 = *(_QWORD *)(a1 + 64);
  if ( v26 == 0 )
    goto LABEL_17;
  v27 = v25;
  HIDWORD(a10) = *(_DWORD *)(v26 + 32);
  v28 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  v29 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
          StringLiteral_Encoder_acquired_by_consumer___0____total_consumers___1__,
          v27,
          v28,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__Log(
    v29,
    StringLiteral_AcquireEncoder,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
    107,
    0);
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private LckResult StartEncoderInternal(CameraTrackDescriptor cameraTrackDescriptor, IEnumerable<LckEncodedPacketHandler> initialHandlers)
// RVA 0x4E5C8D4-0x4E5CCD8
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__StartEncoderInternal(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        int a10,
        __int128 a11,
        int a12)
{
  __int64 ResourceContext; // x0
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 inited; // x0
  __int128 v19; // q0
  int v20; // w8
  __int64 *v21; // x20
  __int64 v22; // x8
  __int64 v23; // x9
  _DWORD *v24; // x10
  __int64 v25; // x0
  _QWORD *v26; // x8
  __int64 *v27; // x21
  __int64 v28; // x8
  unsigned int v29; // w20
  __int64 v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x0
  unsigned int v33; // w21
  __int64 v34; // x21
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 *v37; // x19
  __int64 v38; // x8
  __int64 v39; // x21
  __int64 v40; // x22
  __int64 v41; // x9
  __int64 v42; // x1
  __int64 v43; // x2
  _DWORD *v44; // x10
  __int64 v45; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1

  if ( (byte_6E38B37[1636] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EncoderStartedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StartEncoderInternal);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Resource_context_pointer_is_not_set);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Encoder_started_successfully);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_start_native_encoder);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_create_encoder_instance);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    byte_6E38B37[1636] = 1;
  }
  if ( (Liv_Lck_Encoding_LckEncoder__CreateEncoderInstance(a1) & 1) == 0 )
  {
    v26 = &StringLiteral_Failed_to_create_encoder_instance;
    return Liv_Lck_LckResult__NewError(21, *v26, 0);
  }
  if ( a3 != 0 )
    Liv_Lck_Encoding_LckEncoder__AddEncodedPacketHandlers(a1, a3);
  ResourceContext = Liv_Lck_Encoding_LckNativeEncodingApi__GetResourceContext(*(_QWORD *)(a1 + 104));
  *(_QWORD *)(a1 + 152) = ResourceContext;
  if ( ResourceContext == 0 )
  {
    v26 = &StringLiteral_Resource_context_pointer_is_not_set;
    return Liv_Lck_LckResult__NewError(21, *v26, 0);
  }
  v16 = *(_QWORD *)(a1 + 104);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData____ctor)(
    v17,
    v16,
    M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData___ctor__);
  *(_QWORD *)(a1 + 128) = v17;
  inited = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v17);
  v19 = *a2;
  v20 = *((_DWORD *)a2 + 4);
  v21 = *(__int64 **)(a1 + 16);
  a11 = v19;
  a12 = v20;
  if ( v21 != nullptr )
  {
    v22 = *v21;
    v23 = *(unsigned __int16 *)(*v21 + 302);
    if ( *(_WORD *)(*v21 + 302) != 0 )
    {
      v24 = (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_12;
      }
      v25 = v22 + 16LL * (*v24 + 13) + 312;
    }
    else
    {
LABEL_12:
      v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v21,
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              13);
    }
    inited = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v25)(v21, *(_QWORD *)(v25 + 8));
    if ( inited != 0 )
    {
      v27 = *(__int64 **)(a1 + 16);
      if ( v27 != nullptr )
      {
        v28 = *v27;
        v29 = *(_DWORD *)(inited + 40);
        v30 = *(unsigned __int16 *)(*v27 + 302);
        if ( *(_WORD *)(*v27 + 302) != 0 )
        {
          v31 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
          while ( *((_QWORD *)v31 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
          {
            --v30;
            v31 += 4;
            if ( v30 == 0 )
              goto LABEL_22;
          }
          v32 = v28 + 16LL * (*v31 + 12) + 312;
        }
        else
        {
LABEL_22:
          v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 16),
                  M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
                  12);
        }
        inited = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v32)(v27, *(_QWORD *)(v32 + 8));
        if ( inited != 0 )
        {
          v33 = *(_DWORD *)(inited + 40);
          if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
          a9 = a11;
          a10 = a12;
          v34 = Liv_Lck_Encoding_LckEncoder__CreateTrackInfoInteropData(&a9, v29, v33);
          inited = Liv_Lck_Encoding_LckEncoder__InitCameraRenderData(a1, v34);
          if ( inited != 0 )
          {
            v35 = inited;
            if ( *(_BYTE *)(inited + 16) == 0 )
              return v35;
            if ( v34 != 0 )
            {
              if ( (Liv_Lck_Encoding_LckNativeEncodingApi__StartEncoder(
                      *(_QWORD *)(a1 + 104),
                      v34,
                      *(unsigned int *)(v34 + 24))
                  & 1) != 0 )
              {
                Liv_Lck_Encoding_LckEncoder__ExecuteNativeInitResourcesFunction(a1);
                Liv_Lck_Encoding_LckEncoder__InitTextureHandles(a1);
                *(_BYTE *)(a1 + 144) = 1;
                *(_QWORD *)(a1 + 176) = 0;
                *(_QWORD *)(a1 + 184) = 0;
                v36 = M_Liv_Lck_LckLog_TypeInfo;
                *(_QWORD *)(a1 + 168) = 0;
                if ( *(_DWORD *)(v36 + 228) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                Liv_Lck_LckLog__Log(
                  StringLiteral_Encoder_started_successfully,
                  StringLiteral_StartEncoderInternal,
                  StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
                  181,
                  0);
                v35 = Liv_Lck_LckResult__NewSuccess(0);
                v37 = *(__int64 **)(a1 + 32);
                *(_QWORD *)&a11 = v35;
                inited = ((__int64 (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a11, v35);
                if ( v37 != nullptr )
                {
                  v38 = *v37;
                  v39 = a11;
                  v40 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EncoderStartedEvent___;
                  v41 = *(unsigned __int16 *)(*v37 + 302);
                  v42 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EncoderStartedEvent___ + 32LL);
                  v43 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EncoderStartedEvent___
                                            + 80LL);
                  if ( *(_WORD *)(*v37 + 302) != 0 )
                  {
                    v44 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
                    while ( *((_QWORD *)v44 - 1) != v42 )
                    {
                      --v41;
                      v44 += 4;
                      if ( v41 == 0 )
                        goto LABEL_38;
                    }
                    v45 = v38 + 16LL * (*v44 + (int)v43) + 312;
                  }
                  else
                  {
LABEL_38:
                    v45 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v37, v42, v43);
                  }
                  v47 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v45 + 8), v40);
                  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v47 + 8))(v37, v39, v47);
                  return v35;
                }
                goto LABEL_44;
              }
              v26 = &StringLiteral_Failed_to_start_native_encoder;
              return Liv_Lck_LckResult__NewError(21, *v26, 0);
            }
          }
        }
      }
    }
  }
LABEL_44:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(inited);
  return Liv_Lck_Encoding_LckEncoder__AddEncodedPacketHandlers(v48, v49);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private void AddEncodedPacketHandlers(IEnumerable<LckEncodedPacketHandler> encodedPacketHandlers)
// RVA 0x4E5CCD8-0x4E5CFA0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__AddEncodedPacketHandlers(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 *a15,
        __int128 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x8
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 result; // x0
  __int64 v33; // x20
  __int64 v34; // x8
  __int64 v35; // x9
  int *v36; // x10
  __int64 v37; // x0
  __int64 *i; // x8
  __int64 v39; // x20
  __int64 v40; // x8
  __int64 v41; // x9
  int *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x19
  int v46; // w1
  __int64 v47; // x0
  __int64 v48; // x0

  if ( (byte_6E38B37[1642] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_LckEncodedPacketHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_LckEncodedPacketHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    byte_6E38B37[1642] = 1;
  }
  a20 = 0;
  a16 = 0u;
  a17 = 0;
  if ( a2 == nullptr )
    goto LABEL_40;
  v22 = *a2;
  v23 = *(unsigned __int16 *)(*a2 + 302);
  if ( *(_WORD *)(*a2 + 302) != 0 )
  {
    v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
    while ( *((_QWORD *)v24 - 1) != M_System_Collections_Generic_IEnumerable_LckEncodedPacketHandler__TypeInfo )
    {
      --v23;
      v24 += 4;
      if ( v23 == 0 )
        goto LABEL_8;
    }
    v25 = v22 + 16LL * *v24 + 312;
  }
  else
  {
LABEL_8:
    v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            a2,
            M_System_Collections_Generic_IEnumerable_LckEncodedPacketHandler__TypeInfo,
            0);
  }
  v26 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v25)(a2, *(_QWORD *)(v25 + 8));
  a20 = v26;
  a14 = 0;
  a15 = &a20;
  if ( v26 != 0 )
  {
    v27 = v26;
    while ( 1 )
    {
      v28 = *(_QWORD *)v27;
      v29 = *(unsigned __int16 *)(*(_QWORD *)v27 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v27 + 302LL) != 0 )
      {
        v30 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
        while ( *((_QWORD *)v30 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v29;
          v30 += 4;
          if ( v29 == 0 )
            goto LABEL_16;
        }
        v31 = v28 + 16LL * *v30 + 312;
      }
      else
      {
LABEL_16:
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v27,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v31)(v27, *(_QWORD *)(v31 + 8));
      if ( (result & 1) == 0 )
        goto LABEL_28;
      v33 = a20;
      if ( a20 == 0 )
        break;
      v34 = *(_QWORD *)a20;
      v35 = *(unsigned __int16 *)(*(_QWORD *)a20 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a20 + 302LL) != 0 )
      {
        v36 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
        while ( *((_QWORD *)v36 - 1) != M_System_Collections_Generic_IEnumerator_LckEncodedPacketHandler__TypeInfo )
        {
          --v35;
          v36 += 4;
          if ( v35 == 0 )
            goto LABEL_24;
        }
        v37 = v34 + 16LL * *v36 + 312;
      }
      else
      {
LABEL_24:
        v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a20,
                M_System_Collections_Generic_IEnumerator_LckEncodedPacketHandler__TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *__return_ptr, __int64, _QWORD))v37)(&a11, v33, *(_QWORD *)(v37 + 8));
      a16 = *(_OWORD *)&a11;
      a17 = a13;
      a9 = *(_OWORD *)&a11;
      a10 = a13;
      Liv_Lck_Encoding_LckEncoder__AddEncodedPacketHandler(a1, &a9);
      v27 = a20;
      if ( a20 == 0 )
        goto LABEL_27;
    }
    ((void (*)(void))unk_2D83BE0)();
LABEL_40:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_41;
  }
LABEL_27:
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_28:
  a1 = 0;
  for ( i = &a20; ; i = a15 )
  {
    v39 = *i;
    if ( *i != 0 )
    {
      v40 = *(_QWORD *)v39;
      v41 = *(unsigned __int16 *)(*(_QWORD *)v39 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v39 + 302LL) != 0 )
      {
        v42 = (int *)(*(_QWORD *)(v40 + 176) + 8LL);
        while ( *((_QWORD *)v42 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v41;
          v42 += 4;
          if ( v41 == 0 )
            goto LABEL_34;
        }
        v43 = v40 + 16LL * *v42 + 312;
      }
      else
      {
LABEL_34:
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v39, M_System_IDisposable_TypeInfo, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v43)(v39, *(_QWORD *)(v43 + 8));
    }
    if ( a1 == 0 )
      break;
LABEL_41:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
    v45 = v44;
    if ( v46 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_296A10C)(&a14);
      v47 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v45);
      v48 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v47);
      return Liv_Lck_Encoding_LckEncoder__ReleaseEncoderAsync(v48);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v44);
    a14 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Liv.Lck.Encoding.LckEncoder :: public Task<LckResult> ReleaseEncoderAsync(EncoderConsumer consumer, IEnumerable<LckEncodedPacketHandler> handlers)
// RVA 0x4E5CFA0-0x4E5D0CC
void Liv_Lck_Encoding_LckEncoder__ReleaseEncoderAsync()
{
  if ( (byte_6E38B37[1635] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckEncoder__ReleaseEncoderAsync_d__32___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1635] = 1;
  }
  JUMPOUT(0x660E210);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private bool CreateEncoderInstance()
// RVA 0x4E5D0CC-0x4E5D298
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__CreateEncoderInstance(__int64 a1)
{
  __int64 Encoder; // x0
  __int64 v3; // x19
  __int64 v4; // x20
  char v5; // w8
  int v6; // w9
  __int64 v8; // x3
  _QWORD *v9; // x8

  if ( (byte_6E38B37[1644] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckNativeEncodingApi_CaptureErrorCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Encoding_LckEncoder_OnNativeCaptureError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Encoder_created_successfully);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CreateEncoderInstance);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_set_encoder_error_callback);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_create_native_encoder);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Encoder_context_is_already_set);
    byte_6E38B37[1644] = 1;
  }
  if ( *(_QWORD *)(a1 + 104) != 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__LogWarning(
      StringLiteral_Encoder_context_is_already_set,
      StringLiteral_CreateEncoderInstance,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
      347,
      0);
    return 0;
  }
  Encoder = Liv_Lck_Encoding_LckNativeEncodingApi__CreateEncoder();
  *(_QWORD *)(a1 + 104) = Encoder;
  if ( Encoder == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = 354;
    v9 = &StringLiteral_Failed_to_create_native_encoder;
    goto LABEL_18;
  }
  Liv_Lck_Encoding_LckNativeEncodingApi__SetEncoderLogLevel(Encoder, *(unsigned int *)(a1 + 96));
  v3 = *(_QWORD *)(a1 + 104);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Encoding_LckNativeEncodingApi_CaptureErrorCallback_TypeInfo);
  Liv_Lck_Encoding_LckNativeEncodingApi_CaptureErrorCallback___ctor(
    v4,
    0,
    M_Method_Liv_Lck_Encoding_LckEncoder_OnNativeCaptureError__);
  v5 = Liv_Lck_Encoding_LckNativeEncodingApi__SetCaptureErrorCallback(v3, v4);
  v6 = *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL);
  if ( (v5 & 1) == 0 )
  {
    if ( v6 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = 362;
    v9 = &StringLiteral_Failed_to_set_encoder_error_callback;
LABEL_18:
    Liv_Lck_LckLog__LogError(
      *v9,
      StringLiteral_CreateEncoderInstance,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
      v8,
      0);
    return 0;
  }
  if ( v6 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__Log(
    StringLiteral_Encoder_created_successfully,
    StringLiteral_CreateEncoderInstance,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
    366,
    0);
  return 1;
}


// ===== Liv.Lck.Encoding.LckEncoder :: private static LckNativeEncodingApi.TrackInfo[] CreateTrackInfoInteropData(CameraTrackDescriptor cameraTrackDescriptor, uint audioSampleRate, uint numberOfAudioChannels)
// RVA 0x4E5D314-0x4E5D3BC
int32x4_t *__fastcall Liv_Lck_Encoding_LckEncoder__CreateTrackInfoInteropData(
        int8x16_t *a1,
        unsigned __int32 a2,
        unsigned __int32 a3)
{
  int32x4_t *result; // x0
  unsigned __int32 v7; // w8
  unsigned __int32 v8; // w9
  int8x16_t v9; // q0
  __int64 v10; // x0
  __int64 v11; // x1

  if ( (byte_6E38B37[1655] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckNativeEncodingApi_TrackInfo___TypeInfo);
    byte_6E38B37[1655] = 1;
  }
  result = (int32x4_t *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                          M_Liv_Lck_Encoding_LckNativeEncodingApi_TrackInfo___TypeInfo,
                          2);
  if ( result != nullptr )
  {
    v7 = result[1].n128_u32[2];
    if ( v7 != 0 )
    {
      v8 = a1[1].n128_u32[0];
      result[2].n128_u64[1] = 0;
      result[2].n128_u32[0] = 1;
      result[2].n128_u32[1] = v8;
      result[3].n128_u32[0] = 0;
      result[3].n128_u32[1] = a2;
      result[3].n128_u32[2] = a3;
      if ( v7 != 1 )
      {
        v9 = *a1;
        result[3].n128_u32[3] = 0;
        result[5].n128_u64[0] = 0;
        result[4] = vuzp2q_s32(vextq_s8(v9, v9, 4u), v9);
        return result;
      }
    }
    result = (int32x4_t *)((__int64 (*)(void))unk_2D83BE8)();
  }
  v10 = ((__int64 (__fastcall *)(int32x4_t *))unk_2D83BE0)(result);
  return (int32x4_t *)Liv_Lck_Encoding_LckEncoder__InitCameraRenderData(v10, v11);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private LckResult InitCameraRenderData(LckNativeEncodingApi.TrackInfo[] trackInfo)
// RVA 0x4E5D3BC-0x4E5D670
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__InitCameraRenderData(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x0
  __int64 *v6; // x8
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 inited; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  unsigned __int64 v14; // x23
  unsigned int *v15; // x25
  __int64 v16; // x22
  __int64 v17; // x1
  __int64 v18; // x9
  __int64 v19; // x10
  __int64 v20; // x11
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2

  if ( (byte_6E38B37[1649] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Any_LckEncoder_CaptureData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_LckNativeEncodingApi_TrackInfo__ValueTuple_LckNativeEncodingApi_TrackInfo__int____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_ValueTuple_LckNativeEncodingApi_TrackInfo__int____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckNativeEncodingApi_TrackInfo__int__ValueTuple_LckNativeEncodingApi_TrackInfo__int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckEncoder_CaptureData__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckEncoder_CaptureData___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_LckEncoder_CaptureData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Encoding_LckEncoder___c__InitCameraRenderData_b__50_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_video_tracks_found);
    byte_6E38B37[1649] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_LckEncoder_CaptureData__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_LckEncoder_CaptureData____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_LckEncoder_CaptureData___ctor__);
  *(_QWORD *)(a1 + 136) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v4);
  v5 = M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v5 = M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo;
  }
  v6 = *(__int64 **)(v5 + 184);
  v7 = v6[2];
  if ( v7 == 0 )
  {
    if ( *(_DWORD *)(v5 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = *(__int64 **)(M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo + 184LL);
    }
    v8 = *v6;
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckNativeEncodingApi_TrackInfo__int__ValueTuple_LckNativeEncodingApi_TrackInfo__int___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_LckNativeEncodingApi_TrackInfo__int__ValueTuple_LckNativeEncodingApi_TrackInfo__int_____ctor)(
      v7,
      v8,
      M_Method_Liv_Lck_Encoding_LckEncoder___c__InitCameraRenderData_b__50_0__,
      0);
    v9 = *(_QWORD *)(M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo + 184LL);
    *(_QWORD *)(v9 + 16) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 16, v7);
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_LckNativeEncodingApi_TrackInfo__ValueTuple_LckNativeEncodingApi_TrackInfo__int__)(
          a2,
          v7,
          M_Method_System_Linq_Enumerable_Select_LckNativeEncodingApi_TrackInfo__ValueTuple_LckNativeEncodingApi_TrackInfo__int____);
  inited = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_ValueTuple_LckNativeEncodingApi_TrackInfo__int__)(
             v10,
             M_Method_System_Linq_Enumerable_ToArray_ValueTuple_LckNativeEncodingApi_TrackInfo__int____);
  if ( inited == 0 )
  {
LABEL_24:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(inited);
    return Liv_Lck_Encoding_LckNativeEncodingApi__StartEncoder(v24, v25, v26);
  }
  v12 = *(_QWORD *)(inited + 24);
  v13 = inited;
  if ( (int)v12 >= 1 )
  {
    v14 = 0;
    v15 = (unsigned int *)(inited + 60);
    while ( v14 < (unsigned int)v12 )
    {
      if ( *(v15 - 7) == 0 )
      {
        v16 = *(_QWORD *)(a1 + 136);
        inited = Liv_Lck_Encoding_LckEncoder__InitCameraRenderData_0(a1, *v15);
        if ( v16 == 0 )
          goto LABEL_24;
        v18 = *(_QWORD *)(v16 + 16);
        v19 = M_Method_System_Collections_Generic_List_LckEncoder_CaptureData__Add__;
        ++*(_DWORD *)(v16 + 28);
        if ( v18 == 0 )
          goto LABEL_24;
        v20 = *(int *)(v16 + 24);
        v21 = inited;
        if ( (unsigned int)v20 >= *(_DWORD *)(v18 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_LckEncoder_CaptureData___AddWithResize)(
            v16,
            inited,
            v17,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 32) + 192LL) + 112LL));
        }
        else
        {
          v22 = v18 + 16 * v20;
          *(_DWORD *)(v16 + 24) = v20 + 1;
          *(_QWORD *)(v22 + 32) = v21;
          *(_QWORD *)(v22 + 40) = v17;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v22 + 32, 0);
        }
      }
      LODWORD(v12) = *(_DWORD *)(v13 + 24);
      ++v14;
      v15 += 8;
      if ( (__int64)v14 >= (int)v12 )
        goto LABEL_20;
    }
    inited = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_24;
  }
LABEL_20:
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_Linq_Enumerable__Any_LckEncoder_CaptureData_)(
          *(_QWORD *)(a1 + 136),
          M_Method_System_Linq_Enumerable_Any_LckEncoder_CaptureData___)
      & 1) != 0 )
    return Liv_Lck_LckResult__NewSuccess(0);
  else
    return Liv_Lck_LckResult__NewError(21, StringLiteral_No_video_tracks_found, 0);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private void ExecuteNativeInitResourcesFunction()
// RVA 0x4E5D714-0x4E5D810
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__ExecuteNativeInitResourcesFunction(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 InitResourcesFunction; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x0

  if ( (byte_6E38B37[1652] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData__ptr__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_qck_InitResource);
    byte_6E38B37[1652] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v2, 0);
  InitResourcesFunction = Liv_Lck_Encoding_LckNativeEncodingApi__GetInitResourcesFunction(v3);
  v5 = *(_QWORD *)(a1 + 128);
  if ( v5 != 0 )
  {
    v6 = InitResourcesFunction;
    InitResourcesFunction = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData___ptr)(
                              v5,
                              M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData__ptr__);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
        v2,
        v6,
        1,
        InitResourcesFunction,
        0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rendering_CommandBuffer__set_name)(
        v2,
        StringLiteral_qck_InitResource,
        0);
      if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62B2F30);
    }
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(InitResourcesFunction);
  return Liv_Lck_Encoding_LckEncoder__InitTextureHandles(v7);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private void InitTextureHandles()
// RVA 0x4E5D810-0x4E5DA94
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__InitTextureHandles(
        _QWORD *a1,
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
        __int128 a12)
{
  _QWORD *v12; // x23
  _QWORD *v13; // x24
  _QWORD *v14; // x22
  __int64 *v16; // x21
  _QWORD *v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x10
  __int64 v22; // x8
  __int64 v23; // x11
  __int64 v24; // x12
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x2
  __int64 v28; // x21
  __int64 v30; // x0
  int v31; // w1
  __int64 v32; // x25
  __int64 v33; // x19
  __int64 v34; // x0
  __int64 v35; // x0

  v14 = (_QWORD *)(byte_6E38B37 + 1225);
  if ( (byte_6E38B37[1651] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_FrameTexture_____ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Liv_NGFX_Handle_LckNativeEncodingApi_FrameTexture____TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckNativeEncodingApi_FrameTexture__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckEncoder_CaptureData__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckNativeEncodingApi_FrameTexture__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckNativeEncodingApi_FrameTexture___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_LckNativeEncodingApi_FrameTexture__TypeInfo);
    byte_6E38B37[1651] = 1;
  }
  a11 = 0u;
  a12 = 0u;
  v16 = (__int64 *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_LckNativeEncodingApi_FrameTexture__TypeInfo);
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_LckNativeEncodingApi_FrameTexture____ctor)(
    v16,
    M_Method_System_Collections_Generic_List_LckNativeEncodingApi_FrameTexture___ctor__);
  a1[15] = v16;
  v17 = a1 + 15;
  ((void (__fastcall *)(_QWORD *, __int64 *))unk_2D838E4)(a1 + 15, v16);
  v18 = a1[17];
  if ( v18 != 0 )
  {
    v12 = &M_Method_System_Collections_Generic_List_LckNativeEncodingApi_FrameTexture__ToArray__;
    v14 = &M_Liv_NGFX_Handle_LckNativeEncodingApi_FrameTexture____TypeInfo;
    v16 = (__int64 *)&M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_FrameTexture_____ctor__;
    v13 = &M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_LckEncoder_CaptureData___GetEnumerator)(
      &a11,
      v18,
      M_Method_System_Collections_Generic_List_LckEncoder_CaptureData__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      v19 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData___MoveNext)(
              &a11,
              M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__MoveNext__);
      if ( (v19 & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData___Dispose)(
          &a11,
          M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__Dispose__);
        goto LABEL_13;
      }
      if ( (_QWORD)a12 == 0 )
        goto LABEL_16;
      v20 = *v17;
      if ( *v17 == 0 )
        break;
      v21 = *((_QWORD *)&a12 + 1);
      v22 = *(_QWORD *)(v20 + 16);
      v23 = *(unsigned int *)(a12 + 32);
      ++*(_DWORD *)(v20 + 28);
      if ( v22 == 0 )
        break;
      v24 = *(int *)(v20 + 24);
      if ( (unsigned int)v24 >= *(_DWORD *)(v22 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_LckNativeEncodingApi_FrameTexture___AddWithResize)();
      }
      else
      {
        *(_DWORD *)(v20 + 24) = v24 + 1;
        *(_QWORD *)(v22 + 8 * v24 + 32) = v23 | (v21 << 32);
      }
    }
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_16:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
  }
  while ( 1 )
  {
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v31 != 1 )
      break;
    v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
    a9 = v32;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData___Dispose)(
      a10,
      *v13);
    if ( v32 != 0 )
    {
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
      break;
    }
LABEL_13:
    if ( *v17 != 0 )
    {
      v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_LckNativeEncodingApi_FrameTexture___ToArray)(
              *v17,
              *v12);
      v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v14);
      v27 = *v16;
      v28 = v26;
      ((void (__fastcall *)(__int64, __int64, __int64))Liv_NGFX_Handle_object____ctor)(v26, v25, v27);
      a1[14] = v28;
      return ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 14, v28);
    }
  }
  v33 = v30;
  ((void (__fastcall *)(__int64 *))unk_2CB3184)(&a9);
  v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v33);
  v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
  return Liv_Lck_Encoding_LckEncoder__StopNativeEncoder(v35);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private LckResult StopNativeEncoder()
// RVA 0x4E5DA94-0x4E5DBCC
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__StopNativeEncoder(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(a1 + 104);
  *(_BYTE *)(a1 + 144) = 0;
  Liv_Lck_Encoding_LckNativeEncodingApi__StopEncoder(v1);
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private LckResult FinalizeEncoderStop()
// RVA 0x4E5DC48-0x4E5DE10
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__FinalizeEncoderStop(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 *v15; // x19
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x22
  __int64 v19; // x9
  __int64 v20; // x1
  __int64 v21; // x2
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v26; // x0

  if ( (byte_6E38B37[1637] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_EncoderConsumer__List_LckEncodedPacketHandler___Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_EncoderConsumer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EncoderStoppedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Encoding_stopped_successfully);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FinalizeEncoderStop);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    byte_6E38B37[1637] = 1;
  }
  Liv_Lck_Encoding_LckEncoder__UnregisterEncodedPacketHandlers(a1);
  v11 = a1[8];
  if ( v11 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_Int32Enum___Clear)(
    v11,
    M_Method_System_Collections_Generic_HashSet_EncoderConsumer__Clear__);
  v12 = a1[9];
  if ( v12 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Clear)(
    v12,
    M_Method_System_Collections_Generic_Dictionary_EncoderConsumer__List_LckEncodedPacketHandler___Clear__);
  Liv_Lck_Encoding_LckEncoder__ReleaseResources(a1);
  v13 = M_Liv_Lck_LckLog_TypeInfo;
  a1[13] = 0;
  if ( *(_DWORD *)(v13 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__Log(
    StringLiteral_Encoding_stopped_successfully,
    StringLiteral_FinalizeEncoderStop,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
    216,
    0);
  v14 = Liv_Lck_LckResult__NewSuccess(0);
  v15 = (__int64 *)a1[4];
  a10 = v14;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, v14);
  if ( v15 != nullptr )
  {
    v16 = *v15;
    v17 = a10;
    v18 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EncoderStoppedEvent___;
    v19 = *(unsigned __int16 *)(*v15 + 302);
    v20 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EncoderStoppedEvent___ + 32LL);
    v21 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EncoderStoppedEvent___ + 80LL);
    if ( *(_WORD *)(*v15 + 302) != 0 )
    {
      v22 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v22 - 1) != v20 )
      {
        --v19;
        v22 += 4;
        if ( v19 == 0 )
          goto LABEL_12;
      }
      v23 = v16 + 16LL * (*v22 + (int)v21) + 312;
    }
    else
    {
LABEL_12:
      v23 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v15, v20, v21);
    }
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v23 + 8), v18);
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v24 + 8))(v15, v17, v24);
    return v14;
  }
  else
  {
LABEL_15:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Encoding_LckEncoder__UnregisterEncodedPacketHandlers(v26);
  }
}


// ===== Liv.Lck.Encoding.LckEncoder :: private void UnregisterEncodedPacketHandlers()
// RVA 0x4E5DE10-0x4E5DECC
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__UnregisterEncodedPacketHandlers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10)
{
  __int64 result; // x0
  __int64 v12; // x8
  __int64 v13; // x20
  unsigned __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x8
  __int64 v17; // x0

  if ( (byte_6E38B37[1653] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_LckEncodedPacketHandler___);
    byte_6E38B37[1653] = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Linq_Enumerable__ToArray_LckEncodedPacketHandler_)(
             *(_QWORD *)(a1 + 56),
             M_Method_System_Linq_Enumerable_ToArray_LckEncodedPacketHandler___);
  if ( result == 0 )
  {
LABEL_10:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Liv_Lck_Encoding_LckEncoder__ReleaseResources(v17);
  }
  v12 = *(_QWORD *)(result + 24);
  v13 = result;
  if ( (int)v12 >= 1 )
  {
    v14 = 0;
    v15 = result + 32;
    while ( v14 < (unsigned int)v12 )
    {
      v16 = *(_QWORD *)(v15 + 16);
      a9 = *(_OWORD *)v15;
      a10 = v16;
      result = Liv_Lck_Encoding_LckEncoder__RemoveEncodedPacketHandler(a1, &a9);
      LODWORD(v12) = *(_DWORD *)(v13 + 24);
      ++v14;
      v15 += 24;
      if ( (__int64)v14 >= (int)v12 )
        return result;
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_10;
  }
  return result;
}


// ===== Liv.Lck.Encoding.LckEncoder :: private void ReleaseResources()
// RVA 0x4E5DECC-0x4E5E048
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__ReleaseResources(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 ReleaseResourcesFunction; // x0
  __int64 v5; // x8
  __int64 v6; // x19
  __int64 v7; // x0

  if ( (byte_6E38B37[1648] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData__ptr__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_qck_ReleaseResource);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Releasing_encoder_resources);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ReleaseResources);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    byte_6E38B37[1648] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__Log(
    StringLiteral_Releasing_encoder_resources,
    StringLiteral_ReleaseResources,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
    425,
    0);
  Liv_Lck_Encoding_LckEncoder__ReleaseNativeRenderBuffers(a1);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v2, 0);
  ReleaseResourcesFunction = Liv_Lck_Encoding_LckNativeEncodingApi__GetReleaseResourcesFunction(v3);
  v5 = *(_QWORD *)(a1 + 128);
  if ( v5 != 0 )
  {
    v6 = ReleaseResourcesFunction;
    ReleaseResourcesFunction = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData___ptr)(
                                 v5,
                                 M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_ResourceData__ptr__);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
        v2,
        v6,
        1,
        ReleaseResourcesFunction,
        0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rendering_CommandBuffer__set_name)(
        v2,
        StringLiteral_qck_ReleaseResource,
        0);
      if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62B2F30);
    }
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(ReleaseResourcesFunction);
  return Liv_Lck_Encoding_LckEncoder__StopEncoderInternal(v7);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private Task<LckResult> StopEncoderInternal()
// RVA 0x4E5E048-0x4E5E150
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__StopEncoderInternal(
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
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  int v16; // w8

  if ( (byte_6E38B37[1638] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckEncoder__StopEncoderInternal_d__36___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1638] = 1;
  }
  v16 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v16 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckEncoder__StopEncoderInternal_d__36_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckEncoder__StopEncoderInternal_d__36___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
}


// ===== Liv.Lck.Encoding.LckEncoder :: public bool EncodeFrame(float videoTimeSeconds, AudioBuffer audioData, bool encodeVideo)
// RVA 0x4E5E150-0x4E5E2EC
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__EncodeFrame(__int64 a1)
{
  if ( (byte_6E38B37[1639] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EncodeFrame);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_encode_frame___encoder_is_not_open);
    byte_6E38B37[1639] = 1;
  }
  if ( *(_BYTE *)(a1 + 144) != 0 )
  {
    Liv_Lck_Encoding_LckEncoder__ProvideDataToEncoder(a1);
    return 1;
  }
  else
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__LogError(
      StringLiteral_Cannot_encode_frame___encoder_is_not_open,
      StringLiteral_EncodeFrame,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
      236,
      0);
    return 0;
  }
}


// ===== Liv.Lck.Encoding.LckEncoder :: private void ProvideDataToEncoder(float videoTime, AudioBuffer audioData, bool encodeVideo)
// RVA 0x4E5E2EC-0x4E5E64C
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__ProvideDataToEncoder(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v14; // x20
  __int64 v17; // x23
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x23
  __int64 v21; // x0
  __int64 v22; // x2
  int v23; // w8
  __int64 v24; // x9
  __int64 v25; // x1
  __int64 FrameSubmission; // x20
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x10
  __int64 *v30; // x20
  __int64 v31; // x8
  __int64 v32; // x21
  unsigned int v33; // w22
  __int64 v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x0
  __int64 result; // x0
  unsigned int v38; // w8
  __int64 *i; // x8
  __int64 *v40; // x19
  __int64 v41; // x8
  __int64 v42; // x9
  int *v43; // x10
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x19
  int v47; // w1
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x1

  v14 = a3;
  if ( (byte_6E38B37[1640] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_float_____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_float____ptr__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_Handle_float____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Result__);
    byte_6E38B37[1640] = 1;
  }
  a13 = 0;
  if ( a2 == 0 )
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_39;
  }
  v17 = *(_QWORD *)(a2 + 16);
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NGFX_Handle_float____TypeInfo);
  v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Liv_NGFX_Handle_object____ctor)(
          v18,
          v17,
          M_Method_Liv_NGFX_Handle_float_____ctor__);
  v20 = *(_QWORD *)(a1 + 80);
  a13 = v18;
  a10 = 0;
  a11 = &a13;
  if ( v20 == 0 )
  {
LABEL_39:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
    goto LABEL_40;
  }
  if ( v18 == 0 )
    goto LABEL_41;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_NGFX_Handle_object___ptr)(
          v18,
          M_Method_Liv_NGFX_Handle_float____ptr__);
  if ( *(_DWORD *)(v20 + 24) == 0 )
    goto LABEL_42;
  v22 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(v20 + 48) = v21;
  if ( v22 == 0 )
    goto LABEL_43;
  if ( *(_DWORD *)(v22 + 24) == 0 )
    goto LABEL_44;
  v23 = *(_DWORD *)(a2 + 24);
  v24 = *(_QWORD *)(a1 + 176);
  v25 = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(v22 + 32) = 0;
  *(_DWORD *)(v22 + 44) = v23;
  *(_QWORD *)(v22 + 36) = v24;
  if ( v25 == 0 )
    goto LABEL_45;
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_46;
  *(_BYTE *)(v25 + 32) = v14 & 1;
  FrameSubmission = Liv_Lck_Encoding_LckEncoder__AllocateFrameSubmission(a1, a4);
  if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v27 = Liv_Lck_Encoding_LckEncoder__EncodeFrameData(FrameSubmission);
  v28 = *(_QWORD *)(a1 + 88);
  if ( v28 == 0 )
    goto LABEL_47;
  if ( *(_DWORD *)(v28 + 24) == 0 )
    goto LABEL_48;
  if ( *(_BYTE *)(v28 + 32) != 0 )
    ++*(_QWORD *)(a1 + 168);
  v29 = *(_QWORD *)(a1 + 80);
  if ( v29 == 0 )
    goto LABEL_49;
  if ( *(_DWORD *)(v29 + 24) == 0 )
    goto LABEL_50;
  v30 = *(__int64 **)(a1 + 16);
  if ( v30 == nullptr )
    goto LABEL_51;
  v31 = *v30;
  v32 = *(_QWORD *)(a1 + 176);
  v33 = *(_DWORD *)(v29 + 44);
  v34 = *(unsigned __int16 *)(*v30 + 302);
  if ( *(_WORD *)(*v30 + 302) != 0 )
  {
    v35 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
    while ( *((_QWORD *)v35 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v34;
      v35 += 4;
      if ( v34 == 0 )
        goto LABEL_24;
    }
    v36 = v31 + 16LL * (*v35 + 12) + 312;
  }
  else
  {
LABEL_24:
    v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 16),
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            12);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v36)(v30, *(_QWORD *)(v36 + 8));
  if ( result == 0 )
    goto LABEL_52;
  v38 = *(_DWORD *)(result + 40);
  v14 = 0;
  *(float *)(a1 + 184) = a4;
  *(_QWORD *)(a1 + 176) = v32 + v33 / v38;
  for ( i = &a13; ; i = a11 )
  {
    v40 = (__int64 *)*i;
    if ( *i != 0 )
    {
      v41 = *v40;
      v42 = *(unsigned __int16 *)(*v40 + 302);
      if ( *(_WORD *)(*v40 + 302) != 0 )
      {
        v43 = (int *)(*(_QWORD *)(v41 + 176) + 8LL);
        while ( *((_QWORD *)v43 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v42;
          v43 += 4;
          if ( v42 == 0 )
            goto LABEL_33;
        }
        v44 = v41 + 16LL * *v43 + 312;
      }
      else
      {
LABEL_33:
        v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v40, M_System_IDisposable_TypeInfo, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v44)(v40, *(_QWORD *)(v44 + 8));
    }
    if ( v14 == 0 )
      break;
LABEL_40:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v14);
LABEL_41:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_42:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
LABEL_43:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_44:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
LABEL_45:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_46:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
LABEL_47:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_48:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v27);
LABEL_49:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_50:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v27);
LABEL_51:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_52:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    v46 = v45;
    if ( v47 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
      v48 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v46);
      v49 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v48);
      return Liv_Lck_Encoding_LckEncoder__HandleEncodeFrameError(v49, v50);
    }
    v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v45);
    a10 = v14;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Liv.Lck.Encoding.LckEncoder :: private void HandleEncodeFrameError(string errorMessage)
// RVA 0x4E5E64C-0x4E5E6EC
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__HandleEncodeFrameError(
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
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7

  if ( (byte_6E38B37[1654] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandleEncodeFrameError);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    byte_6E38B37[1654] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__LogError(
    a2,
    StringLiteral_HandleEncodeFrameError,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
    502,
    0);
  return Liv_Lck_Encoding_LckEncoder__StopEncoderInternal(
           a1,
           v17,
           v18,
           v19,
           v20,
           v21,
           v22,
           v23,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15);
}


// ===== Liv.Lck.Encoding.LckEncoder :: public void SetLogLevel(LogLevel logLevel)
// RVA 0x4E5E6EC-0x4E5E704
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__SetLogLevel(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 96) = a2;
  if ( result != 0 )
    return Liv_Lck_Encoding_LckNativeEncodingApi__SetEncoderLogLevel(result, a2);
  return result;
}


// ===== Liv.Lck.Encoding.LckEncoder :: public EncoderSessionData GetCurrentSessionData()
// RVA 0x4E5E788-0x4E5E79C
long double __usercall Liv_Lck_Encoding_LckEncoder__GetCurrentSessionData@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  __int64 v3; // x9

  result = *(long double *)(a1 + 168);
  v3 = *(_QWORD *)(a1 + 184);
  *(long double *)a2 = result;
  *(_QWORD *)(a2 + 16) = v3;
  return result;
}


// ===== Liv.Lck.Encoding.LckEncoder :: private IntPtr AllocateFrameSubmission(float frameTime, bool[] readyTracks, LckNativeEncodingApi.AudioTrack[] audioTracks)
// RVA 0x4E5E79C-0x4E5E884
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__AllocateFrameSubmission(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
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
        __int128 a16)
{
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x0
  long double v23; // q0
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v29; // x0

  if ( (byte_6E38B37[1645] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_FrameTexture____data__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_FrameTexture____ptr__);
    byte_6E38B37[1645] = 1;
  }
  v20 = *(_QWORD *)(a1 + 112);
  if ( v20 != 0
    && (v21 = *(_QWORD *)(a1 + 104),
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_NGFX_Handle_object___ptr)(
                v20,
                M_Method_Liv_NGFX_Handle_LckNativeEncodingApi_FrameTexture____ptr__),
        (v24 = *(_QWORD *)(a1 + 112)) != 0)
    && (v25 = *(_QWORD *)(v24 + 16)) != 0 )
  {
    v26 = *(_QWORD *)(v25 + 24);
    a11 = v21;
    a12 = v22;
    LODWORD(a13) = v26;
    a15 = 0;
    HIDWORD(a14) = 1;
    LODWORD(a16) = 1;
    *(_QWORD *)((char *)&a16 + 4) = 0;
    if ( (float)(a4 * 1000.0) >= 0.0 )
      v27 = (unsigned __int64)(float)(a4 * 1000.0);
    else
      v27 = (__int64)(float)(a4 * 1000.0);
    *(__int64 *)((char *)&a13 + 4) = v27;
    *(float *)&v23 = a4 * 1000.0;
    return Liv_Lck_Encoding_LckNativeEncodingApi__AllocateFrameSubmission(&a11, a3, a2, v23);
  }
  else
  {
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Encoding_LckEncoder__EncodeFrameData(v29);
  }
}


// ===== Liv.Lck.Encoding.LckEncoder :: private static void EncodeFrameData(IntPtr framePtr)
// RVA 0x4E5E884-0x4E5E954
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__EncodeFrameData(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 PluginUpdateFunction; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (byte_6E38B37[1646] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_qck_Encoder);
    byte_6E38B37[1646] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v2, 0);
  PluginUpdateFunction = Liv_Lck_Encoding_LckNativeEncodingApi__GetPluginUpdateFunction(v3);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
      v2,
      PluginUpdateFunction,
      1,
      a1,
      0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rendering_CommandBuffer__set_name)(
      v2,
      StringLiteral_qck_Encoder,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62B2F30);
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(PluginUpdateFunction);
  return Liv_Lck_Encoding_LckEncoder__AddEncodedPacketHandler(v5, v6);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private void AddEncodedPacketHandler(LckEncodedPacketHandler handler)
// RVA 0x4E5E954-0x4E5EC64
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__AddEncodedPacketHandler(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 *v16; // x21
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  _QWORD *v21; // x8
  __int64 v22; // x3
  __int64 (__fastcall *v24)(__int64 *, __int128 *, _QWORD); // x9
  __int64 *v25; // x21
  __int64 v26; // x8
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  void (__fastcall *v30)(__int64 *, __int128 *, _QWORD); // x9
  __int64 v31; // x0
  __int128 v32; // [xsp+0h] [xbp+0h]
  __int64 v33; // [xsp+10h] [xbp+10h]
  __int128 v34; // [xsp+20h] [xbp+20h]
  __int64 v35; // [xsp+30h] [xbp+30h]

  if ( (byte_6E38B37[1641] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_ICollection_LckEncodedPacketHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AddEncodedPacketHandler);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_add_encoded_packet_handler___it_is_already_registered);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Cannot_add_encoded_packet_handler___missing_callback_object_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Cannot_add_encoded_packet_handler___invalid_encoder_context);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Encoder_packet_handler_added);
    byte_6E38B37[1641] = 1;
  }
  if ( *(_QWORD *)(a1 + 104) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v21 = &StringLiteral_Cannot_add_encoded_packet_handler___invalid_encoder_context;
    v22 = 294;
    return Liv_Lck_LckLog__LogError(
             *v21,
             StringLiteral_AddEncodedPacketHandler,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
             v22,
             0);
  }
  if ( *((_QWORD *)a2 + 1) == 0 || *((_QWORD *)a2 + 2) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v21 = &StringLiteral_Cannot_add_encoded_packet_handler___missing_callback_object_;
    v22 = 300;
    return Liv_Lck_LckLog__LogError(
             *v21,
             StringLiteral_AddEncodedPacketHandler,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
             v22,
             0);
  }
  v16 = *(__int64 **)(a1 + 56);
  if ( v16 != nullptr )
  {
    v17 = *v16;
    v18 = *(unsigned __int16 *)(*v16 + 302);
    v34 = *a2;
    v35 = *((_QWORD *)a2 + 2);
    if ( *(_WORD *)(*v16 + 302) != 0 )
    {
      v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_System_Collections_Generic_ICollection_LckEncodedPacketHandler__TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_11;
      }
      v20 = v17 + 16LL * (*v19 + 4) + 312;
    }
    else
    {
LABEL_11:
      v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v16,
              M_System_Collections_Generic_ICollection_LckEncodedPacketHandler__TypeInfo,
              4);
    }
    v24 = *(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))v20;
    a13 = v34;
    a14 = v35;
    if ( (v24(v16, &a13, *(_QWORD *)(v20 + 8)) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckLog__LogError(
               StringLiteral_Cannot_add_encoded_packet_handler___it_is_already_registered,
               StringLiteral_AddEncodedPacketHandler,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
               306,
               0);
    }
    v25 = *(__int64 **)(a1 + 56);
    if ( v25 != nullptr )
    {
      v26 = *v25;
      v27 = *(unsigned __int16 *)(*v25 + 302);
      v32 = *a2;
      v33 = *((_QWORD *)a2 + 2);
      if ( *(_WORD *)(*v25 + 302) != 0 )
      {
        v28 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_System_Collections_Generic_ICollection_LckEncodedPacketHandler__TypeInfo )
        {
          --v27;
          v28 += 4;
          if ( v27 == 0 )
            goto LABEL_29;
        }
        v29 = v26 + 16LL * (*v28 + 2) + 312;
      }
      else
      {
LABEL_29:
        v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v25,
                M_System_Collections_Generic_ICollection_LckEncodedPacketHandler__TypeInfo,
                2);
      }
      v30 = *(void (__fastcall **)(__int64 *, __int128 *, _QWORD))v29;
      a13 = v32;
      a14 = v33;
      v30(v25, &a13, *(_QWORD *)(v29 + 8));
      Liv_Lck_Encoding_LckNativeEncodingApi__AddEncoderPacketCallback(*(_QWORD *)(a1 + 104));
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckLog__Log(
               StringLiteral_Encoder_packet_handler_added,
               StringLiteral_AddEncodedPacketHandler,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
               316,
               0);
    }
  }
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Encoding_LckNativeEncodingApi__AddEncoderPacketCallback(v31);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private void RemoveEncodedPacketHandler(LckEncodedPacketHandler handler)
// RVA 0x4E5ECF4-0x4E5EEB0
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__RemoveEncodedPacketHandler(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12)
{
  __int64 *v14; // x21
  __int64 v15; // x8
  __int64 v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x0
  __int64 (__fastcall *v19)(__int64 *, __int128 *, _QWORD); // x9
  __int64 v21; // x0
  __int128 v22; // [xsp+0h] [xbp+0h]
  __int64 v23; // [xsp+10h] [xbp+10h]

  if ( (byte_6E38B37[1643] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_ICollection_LckEncodedPacketHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Removed_encoded_packet_handler);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_remove_encoded_packet_handler___it_is_not_registered);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RemoveEncodedPacketHandler);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    byte_6E38B37[1643] = 1;
  }
  v14 = *(__int64 **)(a1 + 56);
  if ( v14 != nullptr )
  {
    v15 = *v14;
    v16 = *(unsigned __int16 *)(*v14 + 302);
    v22 = *a2;
    v23 = *((_QWORD *)a2 + 2);
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v17 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v17 - 1) != M_System_Collections_Generic_ICollection_LckEncodedPacketHandler__TypeInfo )
      {
        --v16;
        v17 += 4;
        if ( v16 == 0 )
          goto LABEL_8;
      }
      v18 = v15 + 16LL * (*v17 + 6) + 312;
    }
    else
    {
LABEL_8:
      v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v14,
              M_System_Collections_Generic_ICollection_LckEncodedPacketHandler__TypeInfo,
              6);
    }
    v19 = *(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))v18;
    a11 = v22;
    a12 = v23;
    if ( (v19(v14, &a11, *(_QWORD *)(v18 + 8)) & 1) != 0 )
    {
      Liv_Lck_Encoding_LckNativeEncodingApi__RemoveEncoderPacketCallback(*(_QWORD *)(a1 + 104));
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckLog__Log(
               StringLiteral_Removed_encoded_packet_handler,
               StringLiteral_RemoveEncodedPacketHandler,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
               340,
               0);
    }
    else
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckLog__LogError(
               StringLiteral_Cannot_remove_encoded_packet_handler___it_is_not_registered,
               StringLiteral_RemoveEncodedPacketHandler,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
               331,
               0);
    }
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Encoding_LckNativeEncodingApi__RemoveEncoderPacketCallback(v21);
  }
}


// ===== Liv.Lck.Encoding.LckEncoder :: public void ReleaseNativeRenderBuffers()
// RVA 0x4E5F270-0x4E5F4E8
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__ReleaseNativeRenderBuffers(
        _QWORD *a1,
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
        __int64 *a12,
        __int128 a13,
        __int128 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v17; // x0
  int v18; // w8
  __int64 v19; // x8
  __int64 v20; // x20
  int v21; // w8
  __int64 v22; // x0
  __int64 result; // x0
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (byte_6E38B37[1647] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckEncoder_CaptureData__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ReleaseNativeRenderBuffers);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_can_t_release_native_render_buffers_while_encoder_is_act);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    byte_6E38B37[1647] = 1;
  }
  v17 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
  a16 = 0;
  v18 = *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL);
  a13 = 0u;
  a14 = 0u;
  if ( v18 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
  }
  v19 = *(_QWORD *)(v17 + 184);
  v20 = *(_QWORD *)(v19 + 16);
  if ( v20 != 0 )
    ((void (__fastcall *)(_QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__BeginSample)(
      *(_QWORD *)(v19 + 16),
      0);
  v21 = *((unsigned __int8 *)a1 + 144);
  a16 = v20;
  a11 = 0;
  a12 = &a16;
  if ( v21 != 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__LogWarning(
      StringLiteral_LCK_can_t_release_native_render_buffers_while_encoder_is_act,
      StringLiteral_ReleaseNativeRenderBuffers,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
      406,
      0);
  }
  else
  {
    v22 = a1[17];
    if ( v22 == 0 )
      goto LABEL_23;
    ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_List_LckEncoder_CaptureData___GetEnumerator)(&a9);
    a13 = a9;
    a14 = a10;
    a1 = &M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__MoveNext__;
    *(_QWORD *)&a9 = 0;
    *((_QWORD *)&a9 + 1) = &a13;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData___MoveNext)(
               &a13,
               M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__MoveNext__)
           & 1) != 0 )
    {
      if ( (_QWORD)a14 == 0 )
      {
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_22;
      }
      Liv_NGFX_NativeRenderBuffer__Dispose(a14, 0);
    }
    a1 = nullptr;
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_LckEncoder_CaptureData__Dispose__);
  }
  while ( 1 )
  {
    if ( *a12 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__EndSample)(*a12, 0);
    result = a11;
    if ( a11 == 0 )
      break;
LABEL_22:
    v22 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_23:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
    a1 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(a1);
    if ( v24 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2CB0600)(&a11);
      v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2E7282C)(a1);
      v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
      return Liv_Lck_Encoding_LckEncoder__GetAudioFrameSize(v26);
    }
    a11 = *(_QWORD *)((__int64 (__fastcall *)(_QWORD *))__cxa_begin_catch)(a1);
    ((void (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Liv.Lck.Encoding.LckEncoder :: public int GetAudioFrameSize()
// RVA 0x4E5F4E8-0x4E5F4F4
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__GetAudioFrameSize(__int64 a1)
{
  return Liv_Lck_Encoding_LckNativeEncodingApi__GetAudioTrackFrameSize(*(_QWORD *)(a1 + 104), 0);
}


// ===== Liv.Lck.Encoding.LckEncoder :: private LckEncoder.CaptureData InitCameraRenderData(int trackIndex)
// RVA 0x4E5F5DC-0x4E5F820
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__InitCameraRenderData_0(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  _BOOL4 v14; // w22
  __int64 *v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x23
  __int64 v24; // x1
  __int64 v25; // x24
  unsigned int v26; // w25
  unsigned int v27; // w21
  __int64 v28; // x20
  __int64 v29; // x22
  __int64 v30; // x23
  __int64 v31; // x1
  __int64 v32; // x24
  __int64 v33; // x25
  unsigned int v34; // w26
  unsigned int v35; // w21
  __int64 v37; // x0

  if ( (byte_6E38B37[1650] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ILckVideoTextureProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_NativeRenderBuffer_TypeInfo);
    byte_6E38B37[1650] = 1;
  }
  a11 = 0;
  a12 = 0;
  v14 = (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_graphicsDeviceType)(0) != 17
     && ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_graphicsDeviceType)(0) != 11;
  v15 = *(__int64 **)(a1 + 24);
  if ( v15 != nullptr )
  {
    v16 = *v15;
    v17 = *(unsigned __int16 *)(*v15 + 302);
    if ( *(_WORD *)(*v15 + 302) != 0 )
    {
      v18 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != M_ILckVideoTextureProvider_TypeInfo )
      {
        --v17;
        v18 += 4;
        if ( v17 == 0 )
          goto LABEL_11;
      }
      v19 = v16 + 16LL * *v18 + 312;
    }
    else
    {
LABEL_11:
      v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 24),
              M_ILckVideoTextureProvider_TypeInfo,
              0);
    }
    v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(v15, *(_QWORD *)(v19 + 8));
    v21 = v20;
    a11 = 0;
    a12 = 0;
    if ( v14 )
    {
      if ( v20 != 0 )
      {
        v22 = *(_QWORD *)(a1 + 152);
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RenderTexture__get_colorBuffer)(v20, 0);
        v25 = v24;
        v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 392LL))(
                v21,
                *(_QWORD *)(*(_QWORD *)v21 + 400LL));
        v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 424LL))(
                v21,
                *(_QWORD *)(*(_QWORD *)v21 + 432LL));
        v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NGFX_NativeRenderBuffer_TypeInfo);
        Liv_NGFX_NativeRenderBuffer___ctor(v28, v22, v23, v25, v26, v27, 1, 8);
LABEL_18:
        a11 = v28;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a11, v28);
        LODWORD(a12) = a2;
        return a11;
      }
    }
    else if ( v20 != 0 )
    {
      v29 = *(_QWORD *)(a1 + 152);
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RenderTexture__get_colorBuffer)(v20, 0);
      v32 = v31;
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Texture__GetNativeTexturePtr)(v21, 0);
      v34 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 392LL))(
              v21,
              *(_QWORD *)(*(_QWORD *)v21 + 400LL));
      v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 424LL))(
              v21,
              *(_QWORD *)(*(_QWORD *)v21 + 432LL));
      v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NGFX_NativeRenderBuffer_TypeInfo);
      Liv_NGFX_NativeRenderBuffer___ctor_0(v28, v29, v30, v32, v33, v34, v35, 1);
      goto LABEL_18;
    }
  }
  v37 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Encoding_LckNativeEncodingApi__GetInitResourcesFunction(v37);
}


// ===== Liv.Lck.Encoding.LckEncoder :: public void Dispose()
// RVA 0x4E5F884-0x4E5F9E4
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__Dispose(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  v1 = result;
  if ( (byte_6E38B37[1657] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Dispose);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckEncoder_was_disposed_while_active__but_failed_to_stop_enc);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    byte_6E38B37[1657] = 1;
  }
  if ( *(_BYTE *)(v1 + 160) == 0 )
  {
    if ( *(_BYTE *)(v1 + 144) != 0 )
    {
      v2 = Liv_Lck_Encoding_LckEncoder__StopNativeEncoder(v1);
      if ( v2 == 0 )
      {
        v13 = ((__int64 (*)(void))unk_2D83BE0)();
        return Liv_Lck_Encoding_LckEncoder___cctor(v13);
      }
      if ( *(_BYTE *)(v2 + 16) != 0 )
      {
        Liv_Lck_Encoding_LckEncoder__FinalizeEncoderStop(v1, v3, v4, v5, v6, v7, v8, v9);
      }
      else
      {
        v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                StringLiteral_LckEncoder_was_disposed_while_active__but_failed_to_stop_enc,
                *(_QWORD *)(v2 + 24),
                0);
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
        Liv_Lck_LckLog__LogError(
          v10,
          StringLiteral_Dispose,
          StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
          557,
          0);
      }
    }
    if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E38B37[1820] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
      byte_6E38B37[1820] = 1;
    }
    v11 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Liv_Lck_Encoding_LckEncoder_TypeInfo;
    }
    v12 = *(_QWORD *)(v11 + 184);
    *(_QWORD *)(v12 + 24) = 0;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v12 + 24, 0);
    *(_BYTE *)(v1 + 160) = 1;
  }
  return result;
}


// ===== Liv.Lck.Encoding.LckEncoder :: private static void .cctor()
// RVA 0x4E5F9E4-0x4E5FAD8
__int64 Liv_Lck_Encoding_LckEncoder___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 result; // x0

  if ( (byte_6E38B37[1658] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckEncoder_AllocateFrameSubmission);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckEncoder_ReleaseNativeRenderBuffer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckEncoder_CommandBuffer);
    byte_6E38B37[1658] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__CreateMarker)(
         StringLiteral_LckEncoder_AllocateFrameSubmission,
         1,
         0,
         0,
         0);
  v1 = StringLiteral_LckEncoder_CommandBuffer;
  **(_QWORD **)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 184LL) = v0;
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__CreateMarker)(
         v1,
         1,
         0,
         0,
         0);
  v3 = StringLiteral_LckEncoder_ReleaseNativeRenderBuffer;
  *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 184LL) + 8LL) = v2;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__CreateMarker)(
             v3,
             1,
             0,
             0,
             0);
  *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_Encoding_LckEncoder_TypeInfo + 184LL) + 16LL) = result;
  return result;
}


// ===== LckEncoder.<> :: private static void .cctor()
// RVA 0x4E5FAD8-0x4E5FB40
void Liv_Lck_Encoding_LckEncoder___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1661] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo);
    byte_6E38B37[1661] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_Encoding_LckEncoder___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckEncoder.<> :: public void .ctor()
// RVA 0x4E5FB40-0x4E5FB48
void Liv_Lck_Encoding_LckEncoder___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckEncoder.<> :: internal bool <IsPaused>b__30_0(LckEncodedPacketHandler encodedPacketHandler)
// RVA 0x4E5FB48-0x4E5FC04
__int64 __fastcall Liv_Lck_Encoding_LckEncoder___c___IsPaused_b__30_0(__int64 a1, __int64 **a2)
{
  __int64 *v3; // x19
  __int64 v4; // x8
  __int64 v5; // x9
  _DWORD *v6; // x10
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (byte_6E38B37[1662] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ILckCaptureStateProvider_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    byte_6E38B37[1662] = 1;
  }
  v3 = *a2;
  if ( v3 != nullptr )
  {
    v4 = *v3;
    v5 = *(unsigned __int16 *)(*v3 + 302);
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v6 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v6 - 1) != M_ILckCaptureStateProvider_TypeInfo )
      {
        --v5;
        v6 += 4;
        if ( v5 == 0 )
          goto LABEL_8;
      }
      v7 = v4 + 16LL * (*v6 + 1) + 312;
    }
    else
    {
LABEL_8:
      v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v3, M_ILckCaptureStateProvider_TypeInfo, 1);
    }
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v7)(v3, *(_QWORD *)(v7 + 8));
    if ( v8 != 0 )
      return *(unsigned __int8 *)(v8 + 40);
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Encoding_LckEncoder___c___InitCameraRenderData_b__50_0(v10);
}


// ===== LckEncoder.<> :: internal ValueTuple<LckNativeEncodingApi.TrackInfo, int> <InitCameraRenderData>b__50_0(LckNativeEncodingApi.TrackInfo track, int trackIndex)
// RVA 0x4E5FC04-0x4E5FC88
// local variable allocation has failed, the output may be wrong!
__int64 __usercall Liv_Lck_Encoding_LckEncoder___c___InitCameraRenderData_b__50_0@<X0>(
        __int128 *a1@<X1>,
        unsigned int a2@<W2>,
        _OWORD *a3@<X8>,
        __int128 a4)
{
  __int128 v7; // q2
  __int64 v8; // x3

  if ( (byte_6E38B37[1663] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_LckNativeEncodingApi_TrackInfo__int___ctor__);
    byte_6E38B37[1663] = 1;
  }
  v7 = *(__int128 *)((char *)a1 + 12);
  v8 = M_Method_System_ValueTuple_LckNativeEncodingApi_TrackInfo__int___ctor__;
  a4 = *a1;
  *(__int128 *)((char *)&a4 + 12) = v7;
  *a3 = 0u;
  a3[1] = 0u;
  return ((__int64 (__fastcall *)(_OWORD *, __int128 *, _QWORD, __int64))System_ValueTuple_LckNativeEncodingApi_TrackInfo__int____ctor)(
           a3,
           &a4,
           a2,
           v8);
}


// ===== LckEncoder.<ReleaseEncoderAsync> :: private void MoveNext()
// RVA 0x4E5FC88-0x4E603BC
// local variable allocation has failed, the output may be wrong!
__int64 Liv_Lck_Encoding_LckEncoder__ReleaseEncoderAsync_d__32__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v16; // x21
  int v18; // w8
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  void *v26; // x8
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x1
  __int64 v30; // x21
  __int64 v31; // x8
  __int64 v32; // x9
  int *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x2
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x22
  __int64 v46; // x8
  __int64 v47; // x9
  int *v48; // x10
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x8
  __int64 v53; // x21
  __int64 v54; // x2
  __int64 v55; // x21
  __int64 v56; // x0
  __int64 v57; // x1
  __int64 v58; // x2
  __int64 v59; // x3
  __int64 v60; // x4
  __int64 v61; // x5
  __int64 v62; // x6
  __int64 v63; // x7
  __int64 v64; // x8
  __int64 v65; // x20
  int *v66; // x19
  __int64 result; // x0
  __int64 v68; // x0
  void *stack; // x8
  __int64 v70; // x22
  int v71; // w1
  _QWORD **v72; // x20
  __int64 v73; // x0
  int v74; // w21
  _QWORD *v75; // x20
  int *v76; // x19
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int128 v80; // [xsp+0h] [xbp+0h] BYREF
  __int64 v81; // [xsp+10h] [xbp+10h]
  __int64 v82; // [xsp+18h] [xbp+18h] OVERLAPPED BYREF
  __int64 v83; // [xsp+28h] [xbp+28h]
  __int64 v84; // [xsp+30h] [xbp+30h] BYREF
  char *v85; // [xsp+38h] [xbp+38h]
  __int64 *v86; // [xsp+40h] [xbp+40h]
  __int64 v87; // [xsp+48h] [xbp+48h]
  int v88; // [xsp+50h] [xbp+50h]
  gcc_va_list va; // [xsp+58h] [xbp+58h] OVERLAPPED BYREF
  __int64 v90; // [xsp+78h] [xbp+78h] BYREF
  __int64 v91; // [xsp+88h] [xbp+88h] BYREF

  if ( (byte_6E38B37[1664] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckEncoder__ReleaseEncoderAsync_d__32___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_EncoderConsumer__List_LckEncodedPacketHandler___Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_EncoderConsumer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_EncoderConsumer__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_EncoderConsumer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_LckEncodedPacketHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_LckEncodedPacketHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Consumer___0___has_not_acquired_the_encoder);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Encoder_released_by_consumer___0____remaining_consumers___1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ReleaseEncoderAsync);
    byte_6E38B37[1664] = 1;
  }
  HIDWORD(v91) = 0;
  v18 = *a1;
  v90 = 0;
  va_start(va, a16);
  v88 = 0;
  HIDWORD(v91) = v18;
  if ( v18 == 0 )
  {
    v26 = *((void **)a1 + 7);
    *((_QWORD *)a1 + 7) = 0;
    HIDWORD(v91) = -1;
    va[0].__stack = v26;
    *a1 = -1;
LABEL_14:
    v27 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            va,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
LABEL_50:
    v65 = v27;
    *a1 = -2;
    v66 = a1 + 2;
    if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
             v66,
             v65,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
  }
  v19 = *((_QWORD *)a1 + 4);
  if ( v19 == 0 )
  {
LABEL_59:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_60;
  }
  v20 = *(_QWORD *)(v19 + 64);
  if ( v20 == 0 )
  {
LABEL_60:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_61:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v21);
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v16);
LABEL_62:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
    goto LABEL_63;
  }
  v21 = ((__int64 (*)(void))System_Collections_Generic_HashSet_Int32Enum___Remove)();
  if ( (v21 & 1) == 0 )
  {
    LODWORD(v84) = a1[10];
    v28 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Liv_Lck_Encoding_EncoderConsumer_TypeInfo, &v84);
    v29 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Consumer___0___has_not_acquired_the_encoder,
            v28,
            0);
    v27 = Liv_Lck_LckResult__NewError(21, v29, 0);
    goto LABEL_50;
  }
  v16 = *((_QWORD *)a1 + 6);
  if ( v16 == 0 )
    goto LABEL_61;
  v22 = *(_QWORD *)v16;
  v23 = *(unsigned __int16 *)(*(_QWORD *)v16 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v16 + 302LL) != 0 )
  {
    v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
    while ( *((_QWORD *)v24 - 1) != M_System_Collections_Generic_IEnumerable_LckEncodedPacketHandler__TypeInfo )
    {
      --v23;
      v24 += 4;
      if ( v23 == 0 )
        goto LABEL_12;
    }
    v25 = v22 + 16LL * *v24 + 312;
  }
  else
  {
LABEL_12:
    v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
            *((_QWORD *)a1 + 6),
            M_System_Collections_Generic_IEnumerable_LckEncodedPacketHandler__TypeInfo,
            0);
  }
  v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))v25)(v16, *(_QWORD *)(v25 + 8));
  v90 = v30;
  v84 = 0;
  v85 = (char *)&v91 + 4;
  v86 = &v90;
  if ( v30 != 0 )
  {
    while ( 1 )
    {
      v31 = *(_QWORD *)v30;
      v32 = *(unsigned __int16 *)(*(_QWORD *)v30 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v30 + 302LL) != 0 )
      {
        v33 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
        while ( *((_QWORD *)v33 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v32;
          v33 += 4;
          if ( v32 == 0 )
            goto LABEL_22;
        }
        v34 = v31 + 16LL * *v33 + 312;
      }
      else
      {
LABEL_22:
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v30,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v34)(v30, *(_QWORD *)(v34 + 8)) & 1) == 0 )
        break;
      v16 = v90;
      if ( v90 == 0 )
      {
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_59;
      }
      v35 = *(_QWORD *)v90;
      v36 = *(unsigned __int16 *)(*(_QWORD *)v90 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v90 + 302LL) != 0 )
      {
        v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != M_System_Collections_Generic_IEnumerator_LckEncodedPacketHandler__TypeInfo )
        {
          --v36;
          v37 += 4;
          if ( v36 == 0 )
            goto LABEL_30;
        }
        v38 = v35 + 16LL * *v37 + 312;
      }
      else
      {
LABEL_30:
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v90,
                M_System_Collections_Generic_IEnumerator_LckEncodedPacketHandler__TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *__return_ptr, __int64, _QWORD))v38)(&v82, v16, *(_QWORD *)(v38 + 8));
      *(_OWORD *)&va[0].__gr_top = *(_OWORD *)&v82;
      *(_QWORD *)&va[0].__gr_offs = v83;
      v80 = *(_OWORD *)&v82;
      v81 = v83;
      Liv_Lck_Encoding_LckEncoder__RemoveEncodedPacketHandler(v19, (__int64)&v80, v39, v40, v41, v42, v43, v44);
      v30 = v90;
      if ( v90 == 0 )
        goto LABEL_33;
    }
  }
  else
  {
LABEL_33:
    ((void (*)(void))unk_2D83BE0)();
  }
  if ( v91 < 0 )
  {
    v45 = *v86;
    if ( *v86 != 0 )
    {
      v46 = *(_QWORD *)v45;
      v47 = *(unsigned __int16 *)(*(_QWORD *)v45 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v45 + 302LL) != 0 )
      {
        v48 = (int *)(*(_QWORD *)(v46 + 176) + 8LL);
        while ( *((_QWORD *)v48 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v47;
          v48 += 4;
          if ( v47 == 0 )
            goto LABEL_40;
        }
        v49 = v46 + 16LL * *v48 + 312;
      }
      else
      {
LABEL_40:
        v49 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(*v86, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v49)(v45, *(_QWORD *)(v49 + 8));
    }
  }
  v50 = *(_QWORD *)(v19 + 72);
  if ( v50 == 0 )
    goto LABEL_62;
  ((void (*)(void))System_Collections_Generic_Dictionary_Int32Enum__object___Remove)();
  LODWORD(v84) = a1[10];
  v51 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Liv_Lck_Encoding_EncoderConsumer_TypeInfo, &v84);
  v52 = *(_QWORD *)(v19 + 64);
  if ( v52 == 0 )
  {
LABEL_63:
    v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v51);
LABEL_64:
    v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
    goto LABEL_65;
  }
  v53 = v51;
  LODWORD(v82) = *(_DWORD *)(v52 + 32);
  v54 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &v82);
  v55 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
          StringLiteral_Encoder_released_by_consumer___0____remaining_consumers___1_,
          v53,
          v54,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v56 = Liv_Lck_LckLog__Log(
          v55,
          StringLiteral_ReleaseEncoderAsync,
          StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Encoding_LckEncoder_cs,
          126,
          0);
  v64 = *(_QWORD *)(v19 + 64);
  if ( v64 == 0 )
    goto LABEL_64;
  if ( *(_DWORD *)(v64 + 32) != 0 )
  {
    v27 = Liv_Lck_LckResult__NewSuccess(0);
    goto LABEL_50;
  }
  v68 = Liv_Lck_Encoding_LckEncoder__StopEncoderInternal(v19, v57, v58, v59, v60, v61, v62, v63);
  if ( v68 != 0 )
  {
    va[0].__stack = (void *)((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            va,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
        & 1) == 0 )
    {
      stack = va[0].__stack;
      HIDWORD(v91) = 0;
      *a1 = 0;
      *((_QWORD *)a1 + 7) = stack;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 14, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __va_list_tag *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter_object___LckEncoder__ReleaseEncoderAsync_d__32_)(
               a1 + 2,
               va,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckEncoder__ReleaseEncoderAsync_d__32___);
    }
    goto LABEL_14;
  }
LABEL_65:
  v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v68);
  if ( v71 == 1 )
  {
    v72 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v70);
    v73 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v73, **v72) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v72;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v74 = v88;
    v75 = *v72;
    *(&v87 + v88) = (__int64)v75;
    v88 = v74 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v76 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v77 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               v76,
               v75,
               v77);
    v88 = v74;
  }
  else
  {
    v78 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v70);
    v79 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v78);
    return Liv_Lck_Encoding_LckEncoder__ReleaseEncoderAsync_d__32__SetStateMachine(v79);
  }
  return result;
}


// ===== LckEncoder.<ReleaseEncoderAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E603BC-0x4E60438
void Liv_Lck_Encoding_LckEncoder__ReleaseEncoderAsync_d__32__SetStateMachine()
{
  if ( (byte_6E38B37[1665] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1665] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


// ===== LckEncoder.<StopEncoderInternal> :: private void MoveNext()
// RVA 0x4E60438-0x4E60748
__int64 __fastcall Liv_Lck_Encoding_LckEncoder__StopEncoderInternal_d__36__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 result; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x21
  int v29; // w8
  int *v30; // x19
  __int64 v31; // x0
  int v32; // w1
  _QWORD **v33; // x20
  __int64 v34; // x0
  int v35; // w21
  _QWORD *v36; // x20
  int *v37; // x19
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0

  if ( (byte_6E38B37[1666] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckEncoder__StopEncoderInternal_d__36___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Encoding_LckEncoder_StopNativeEncoder__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_Run_LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[1666] = 1;
  }
  v13 = *a1;
  v14 = *((_QWORD *)a1 + 4);
  a12 = 0;
  a10 = 0;
  if ( v13 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckResult__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
      v15,
      v14,
      M_Method_Liv_Lck_Encoding_LckEncoder_StopNativeEncoder__,
      0);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run_object_)(
            v15,
            M_Method_System_Threading_Tasks_Task_Run_LckResult___);
    if ( v16 == 0 )
      goto LABEL_21;
    a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
        & 1) == 0 )
    {
      v17 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 5) = v17;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter_object___LckEncoder__StopEncoderInternal_d__36_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckEncoder__StopEncoderInternal_d__36___);
    }
  }
  else
  {
    v19 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a12 = v19;
  }
  v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
          &a12,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
  v28 = v20;
  if ( v20 == 0 )
  {
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    goto LABEL_22;
  }
  if ( *(_BYTE *)(v20 + 16) == 0 )
  {
LABEL_16:
    v29 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
    *a1 = -2;
    v30 = a1 + 2;
    if ( v29 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
             v30,
             v28,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
  }
  if ( v14 != 0 )
  {
    v28 = Liv_Lck_Encoding_LckEncoder__FinalizeEncoderStop(v14, v21, v22, v23, v24, v25, v26, v27);
    goto LABEL_16;
  }
LABEL_22:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  if ( v32 == 1 )
  {
    v33 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
    v34 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v34, **v33) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v33;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v35 = a10;
    v36 = *v33;
    *(&a9 + a10) = (__int64)v36;
    a10 = v35 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v37 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               v37,
               v36,
               v38);
    a10 = v35;
  }
  else
  {
    v39 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
    v40 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v39);
    return Liv_Lck_Encoding_LckEncoder__StopEncoderInternal_d__36__SetStateMachine(v40);
  }
  return result;
}


// ===== LckEncoder.<StopEncoderInternal> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E60748-0x4E607C4
void Liv_Lck_Encoding_LckEncoder__StopEncoderInternal_d__36__SetStateMachine()
{
  if ( (byte_6E38B37[1667] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1667] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


