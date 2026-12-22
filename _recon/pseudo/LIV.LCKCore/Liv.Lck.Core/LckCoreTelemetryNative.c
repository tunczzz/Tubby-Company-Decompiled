// ===== Liv.Lck.Core.LckCoreTelemetryNative :: internal static extern TelemetryReturnCode send_telemetry_event_without_context(LckTelemetryEventType telemetry_event_type)
// RVA 0x4E3B2E0-0x4E3B360
__int64 __fastcall Liv_Lck_Core_LckCoreTelemetryNative__send_telemetry_event_without_context(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(_QWORD); // x8

  v15 = *(__int64 (__fastcall **)(_QWORD))&byte_6E38B37[1209];
  if ( *(_QWORD *)&byte_6E38B37[1209] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "send_telemetry_event_without_context";
    a12 = 36;
    LODWORD(a14) = 4;
    a13 = 0x200000001LL;
    BYTE4(a14) = 1;
    v15 = (__int64 (__fastcall *)(_QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1209] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Core.LckCoreTelemetryNative :: internal static extern TelemetryReturnCode send_telemetry_event_with_context(LckTelemetryEventType telemetry_event_type, IntPtr serialized_context_data_ptr, UIntPtr len, SerializationType serialization_type)
// RVA 0x4E3B360-0x4E3B400
__int64 __fastcall Liv_Lck_Core_LckCoreTelemetryNative__send_telemetry_event_with_context(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(_QWORD, __int64, __int64, _QWORD); // x8

  v16 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))&byte_6E38B37[1217];
  if ( *(_QWORD *)&byte_6E38B37[1217] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "send_telemetry_event_with_context";
    a12 = 33;
    LODWORD(a14) = 24;
    a13 = 0x200000001LL;
    BYTE4(a14) = 1;
    v16 = (__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1217] = v16;
  }
  return v16(a1, a2, a3, a4);
}


// ===== Liv.Lck.Core.LckCoreTelemetryNative :: internal static extern TelemetryReturnCode clear_context(LckTelemetryContextType context_type)
// RVA 0x4E3B400-0x4E3B480
__int64 __fastcall Liv_Lck_Core_LckCoreTelemetryNative__clear_context(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(_QWORD); // x8

  v15 = *(__int64 (__fastcall **)(_QWORD))&byte_6E38B37[1225];
  if ( *(_QWORD *)&byte_6E38B37[1225] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "clear_context";
    a12 = 13;
    LODWORD(a14) = 4;
    a13 = 0x200000001LL;
    BYTE4(a14) = 1;
    v15 = (__int64 (__fastcall *)(_QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1225] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Core.LckCoreTelemetryNative :: internal static extern TelemetryReturnCode set_telemetry_context_from_serialized_data(LckTelemetryContextType context_type, IntPtr serialized_context_data_ptr, UIntPtr len, SerializationType serialization_type)
// RVA 0x4E3B480-0x4E3B520
__int64 __fastcall Liv_Lck_Core_LckCoreTelemetryNative__set_telemetry_context_from_serialized_data(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(_QWORD, __int64, __int64, _QWORD); // x8

  v16 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))&byte_6E38B37[1233];
  if ( *(_QWORD *)&byte_6E38B37[1233] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "set_telemetry_context_from_serialized_data";
    a12 = 42;
    LODWORD(a14) = 24;
    a13 = 0x200000001LL;
    BYTE4(a14) = 1;
    v16 = (__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1233] = v16;
  }
  return v16(a1, a2, a3, a4);
}


