// ===== Liv.Lck.Core.LckTelemetryContextProvider :: public void .ctor()
// RVA 0x4E3B6F0-0x4E3B758
void __fastcall Liv_Lck_Core_LckTelemetryContextProvider___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[1247] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_Serialization_LckMsgPackSerializer_TypeInfo);
    byte_6E38B37[1247] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Core_Serialization_LckMsgPackSerializer_TypeInfo);
  Liv_Lck_Core_Serialization_LckMsgPackSerializer___ctor(v2);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.Core.LckTelemetryContextProvider :: public void SetTelemetryContext(LckTelemetryContextType contextType, Dictionary<string, object> context)
// RVA 0x4E3B7C8-0x4E3BBBC
__int64 __fastcall Liv_Lck_Core_LckTelemetryContextProvider__SetTelemetryContext(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 *a12,
        __int64 a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  _QWORD *v16; // x23
  __int64 v19; // x20
  __int64 *v20; // x22
  __int64 v21; // x8
  __int64 v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x21
  int v29; // w8
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 *v32; // x20
  __int64 v33; // x8
  __int64 v34; // x22
  __int64 v35; // x9
  int *v36; // x10
  __int64 v37; // x0
  unsigned int v38; // w0
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  int v43; // w0
  __int64 v44; // x1
  __int64 v45; // x19
  __int64 v46; // x19
  __int64 v47; // x0
  __int64 v48; // x19
  int v49; // w1
  _QWORD **v50; // x19
  __int64 v51; // x0
  int v52; // w20
  _QWORD *v53; // x19
  __int64 v54; // x0
  __int64 v55; // x19
  __int64 v56; // x0
  __int64 result; // x0

  v19 = a1;
  if ( (byte_6E38B37[1248] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Any_KeyValuePair_string__object____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_Serialization_ILckSerializer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_TelemetryReturnCode_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_set_telemetry_context__return_code__0__);
    byte_6E38B37[1248] = 1;
  }
  a16 = 0;
  a14 = 0;
  if ( a3 != 0
    && ((a1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__Any_KeyValuePair_object__object__)(
                a3,
                M_Method_System_Linq_Enumerable_Any_KeyValuePair_string__object____))
      & 1) != 0 )
  {
    v20 = *(__int64 **)(v19 + 16);
    if ( v20 == nullptr )
      goto LABEL_34;
    v21 = *v20;
    v22 = *(unsigned __int16 *)(*v20 + 302);
    if ( *(_WORD *)(*v20 + 302) != 0 )
    {
      v23 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v23 - 1) != M_Liv_Lck_Core_Serialization_ILckSerializer_TypeInfo )
      {
        --v22;
        v23 += 4;
        if ( v22 == 0 )
          goto LABEL_10;
      }
      v24 = v21 + 16LL * (*v23 + 1) + 312;
    }
    else
    {
LABEL_10:
      v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(v19 + 16),
              M_Liv_Lck_Core_Serialization_ILckSerializer_TypeInfo,
              1);
    }
    v26 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v24)(v20, a3, *(_QWORD *)(v24 + 8));
    if ( v26 == 0 )
    {
LABEL_34:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_35;
    }
    v27 = v26;
    v16 = &M_System_Runtime_InteropServices_Marshal_TypeInfo;
    if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(
            *(unsigned int *)(v27 + 24),
            0);
    a16 = v28;
    v29 = *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL);
    a11 = 0;
    a12 = &a16;
    if ( v29 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__Copy)(
      v27,
      0,
      v28,
      *(unsigned int *)(v27 + 24),
      0);
    v30 = a16;
    v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_UIntPtr__op_Explicit)(*(int *)(v27 + 24), 0);
    v32 = *(__int64 **)(v19 + 16);
    if ( v32 == nullptr )
      goto LABEL_36;
    v33 = *v32;
    v34 = v31;
    v35 = *(unsigned __int16 *)(*v32 + 302);
    if ( *(_WORD *)(*v32 + 302) != 0 )
    {
      v36 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
      while ( *((_QWORD *)v36 - 1) != M_Liv_Lck_Core_Serialization_ILckSerializer_TypeInfo )
      {
        --v35;
        v36 += 4;
        if ( v35 == 0 )
          goto LABEL_24;
      }
      v37 = v33 + 16LL * *v36 + 312;
    }
    else
    {
LABEL_24:
      v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v32,
              M_Liv_Lck_Core_Serialization_ILckSerializer_TypeInfo,
              0);
    }
    v38 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v37)(v32, *(_QWORD *)(v37 + 8));
    v43 = Liv_Lck_Core_LckCoreTelemetryNative__set_telemetry_context_from_serialized_data(
            a2,
            v30,
            v34,
            v38,
            v39,
            v40,
            v41,
            v42);
    if ( v43 != 0 )
    {
      HIDWORD(a10) = v43;
      v44 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_Liv_Lck_Core_TelemetryReturnCode_TypeInfo,
              (char *)&a10 + 4);
      v45 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral_Failed_to_set_telemetry_context__return_code__0__,
              v44,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v45, 0);
    }
    while ( 1 )
    {
      v46 = *a12;
      if ( *(_DWORD *)(*v16 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__FreeHGlobal)(v46, 0);
      result = a11;
      if ( a11 == 0 )
        break;
LABEL_35:
      v31 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_36:
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
      v48 = v47;
      if ( v49 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2CB262C)(&a11);
        v56 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v48);
        a1 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v56);
        return Liv_Lck_Core_LckTelemetryContextProvider__ClearTelemetryContext(a1, v25);
      }
      v50 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
      v51 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v51, **v50) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v50;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v52 = a14;
      v53 = *v50;
      *(&a13 + a14) = (__int64)v53;
      a14 = v52 + 1;
      ((void (*)(void))__cxa_end_catch)();
      v54 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_set_telemetry_context___0_);
      v55 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_String__Format)(v54, v53, 0);
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v55, 0);
      a14 = v52;
    }
  }
  else
  {
    v25 = a2;
    return Liv_Lck_Core_LckTelemetryContextProvider__ClearTelemetryContext(a1, v25);
  }
  return result;
}


// ===== Liv.Lck.Core.LckTelemetryContextProvider :: public void ClearTelemetryContext(LckTelemetryContextType contextType)
// RVA 0x4E3BBBC-0x4E3BC7C
__int64 __fastcall Liv_Lck_Core_LckTelemetryContextProvider__ClearTelemetryContext(
        __int64 a1,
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
  unsigned int v10; // w19
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x19

  v10 = a2;
  if ( (byte_6E38B37[1249] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_TelemetryReturnCode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_clear_telemetry_context__return_code__0__);
    byte_6E38B37[1249] = 1;
  }
  result = Liv_Lck_Core_LckCoreTelemetryNative__clear_context(v10, a2, a3, a4, a5, a6, a7, a8);
  if ( (_DWORD)result != 0 )
  {
    HIDWORD(a10) = result;
    v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_Liv_Lck_Core_TelemetryReturnCode_TypeInfo,
            (char *)&a10 + 4);
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Failed_to_clear_telemetry_context__return_code__0__,
            v12,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v13, 0);
  }
  return result;
}


