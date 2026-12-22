// ===== Liv.Lck.Telemetry.LckTelemetryClient :: public void .ctor(ILckSerializer serializer)
// RVA 0x4E6482C-0x4E6485C
void __fastcall Liv_Lck_Telemetry_LckTelemetryClient___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Telemetry.LckTelemetryClient :: public void SendTelemetry(LckTelemetryEvent lckTelemetryEvent)
// RVA 0x4E6485C-0x4E648DC
__int64 __fastcall Liv_Lck_Telemetry_LckTelemetryClient__SendTelemetry(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( (byte_6E38B37[1929] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    byte_6E38B37[1929] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0);
  if ( (result & 1) == 0 )
    return Liv_Lck_Telemetry_LckTelemetryClient__SerializeAndSend(a1, a2);
  return result;
}


// ===== Liv.Lck.Telemetry.LckTelemetryClient :: private void SerializeAndSend(LckTelemetryEvent lckTelemetryEvent)
// RVA 0x4E648DC-0x4E64D50
__int64 __fastcall Liv_Lck_Telemetry_LckTelemetryClient__SerializeAndSend(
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
        __int64 *a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  _QWORD *v14; // x24
  __int64 *v17; // x21
  __int64 v18; // x8
  __int64 v19; // x22
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x23
  __int64 v25; // x21
  int v26; // w8
  unsigned int v27; // w21
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 *v30; // x20
  __int64 v31; // x8
  __int64 v32; // x23
  __int64 v33; // x9
  int *v34; // x10
  __int64 v35; // x0
  unsigned int v36; // w0
  int v37; // w20
  __int64 v38; // x21
  __int64 v39; // x2
  __int64 v40; // x20
  __int64 result; // x0
  __int64 v42; // x20
  int v43; // w1
  _QWORD **v44; // x20
  __int64 v45; // x0
  int v46; // w21
  _QWORD *v47; // x20
  __int64 v48; // x0
  __int64 v49; // x19
  __int64 v50; // x0
  __int64 v51; // x19
  __int64 v52; // x20
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0

  if ( (byte_6E38B37[1930] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_Serialization_ILckSerializer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckTelemetryEventType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_TelemetryReturnCode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_send_telemetry_event___0___return_code__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckTelemetr);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SerializeAndSend);
    byte_6E38B37[1930] = 1;
  }
  a14 = 0;
  a13 = 0;
  if ( a2 != 0 )
  {
    v17 = *(__int64 **)(a1 + 16);
    if ( v17 != nullptr )
    {
      v18 = *v17;
      v19 = *(_QWORD *)(a2 + 24);
      v20 = *(unsigned __int16 *)(*v17 + 302);
      if ( *(_WORD *)(*v17 + 302) != 0 )
      {
        v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Liv_Lck_Core_Serialization_ILckSerializer_TypeInfo )
        {
          --v20;
          v21 += 4;
          if ( v20 == 0 )
            goto LABEL_9;
        }
        v22 = v18 + 16LL * (*v21 + 1) + 312;
      }
      else
      {
LABEL_9:
        v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 16),
                M_Liv_Lck_Core_Serialization_ILckSerializer_TypeInfo,
                1);
      }
      v23 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v22)(v17, v19, *(_QWORD *)(v22 + 8));
      if ( v23 != 0 )
      {
        v24 = v23;
        v14 = &M_System_Runtime_InteropServices_Marshal_TypeInfo;
        if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(
                *(unsigned int *)(v24 + 24),
                0);
        a14 = v25;
        v26 = *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL);
        a10 = 0;
        a11 = &a14;
        if ( v26 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__Copy)(
          v24,
          0,
          v25,
          *(unsigned int *)(v24 + 24),
          0);
        v27 = *(_DWORD *)(a2 + 16);
        v28 = a14;
        v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_UIntPtr__op_Explicit)(*(int *)(v24 + 24), 0);
        v30 = *(__int64 **)(a1 + 16);
        if ( v30 == nullptr )
          goto LABEL_33;
        v31 = *v30;
        v32 = v29;
        v33 = *(unsigned __int16 *)(*v30 + 302);
        if ( *(_WORD *)(*v30 + 302) != 0 )
        {
          v34 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
          while ( *((_QWORD *)v34 - 1) != M_Liv_Lck_Core_Serialization_ILckSerializer_TypeInfo )
          {
            --v33;
            v34 += 4;
            if ( v33 == 0 )
              goto LABEL_21;
          }
          v35 = v31 + 16LL * *v34 + 312;
        }
        else
        {
LABEL_21:
          v35 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v30,
                  M_Liv_Lck_Core_Serialization_ILckSerializer_TypeInfo,
                  0);
        }
        v36 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v35)(v30, *(_QWORD *)(v35 + 8));
        v37 = Liv_Lck_Core_LckCoreTelemetryNative__send_telemetry_event_with_context(v27, v28, v32, v36, 0);
        if ( v37 != 0 )
        {
          HIDWORD(a9) = *(_DWORD *)(a2 + 16);
          v38 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                  M_Liv_Lck_Core_LckTelemetryEventType_TypeInfo,
                  (char *)&a9 + 4);
          LODWORD(a9) = v37;
          v39 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                  M_Liv_Lck_Core_TelemetryReturnCode_TypeInfo,
                  &a9);
          v40 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                  StringLiteral_Failed_to_send_telemetry_event___0___return_code__1__,
                  v38,
                  v39,
                  0);
          if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Liv_Lck_LckLog__LogError(
            v40,
            StringLiteral_SerializeAndSend,
            StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckTelemetr,
            51,
            0);
        }
        while ( 1 )
        {
          a2 = *a11;
          if ( *(_DWORD *)(*v14 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__FreeHGlobal)(a2, 0);
          result = a10;
          if ( a10 == 0 )
            break;
LABEL_32:
          v29 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_33:
          v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
          if ( v43 != 1 )
          {
            ((void (__fastcall *)(__int64 *))unk_2CB262C)(&a10);
            v54 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v42);
            v55 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v54);
            return Liv_Lck_Telemetry_LckTelemetryEvent__get_EventType(v55);
          }
          v44 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
          v45 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v45, **v44) & 1) == 0 )
          {
            *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v44;
            ((void (__noreturn *)(void))__cxa_throw)();
          }
          v46 = a13;
          v47 = *v44;
          *(&a12 + a13) = (__int64)v47;
          a13 = v46 + 1;
          ((void (*)(void))__cxa_end_catch)();
          HIDWORD(a9) = *(_DWORD *)(a2 + 16);
          v48 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_Core_LckTelemetryEventType_TypeInfo);
          v49 = ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v48, (char *)&a9 + 4);
          v50 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_send_telemetry_event___0___Exception___1_);
          v51 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))System_String__Format_0)(v50, v49, v47, 0);
          if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v52 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral_SerializeAndSend);
          v53 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckTelemetr);
          Liv_Lck_LckLog__LogError(v51, v52, v53, 56, 0);
          a13 = v46;
        }
        return result;
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  goto LABEL_32;
}


