// ===== Liv.Lck.Telemetry.LckTelemetryEvent :: public LckTelemetryEventType get_EventType()
// RVA 0x4E64D50-0x4E64D58
__int64 __fastcall Liv_Lck_Telemetry_LckTelemetryEvent__get_EventType(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== Liv.Lck.Telemetry.LckTelemetryEvent :: public void set_EventType(LckTelemetryEventType value)
// RVA 0x4E64D58-0x4E64D60
__int64 __fastcall Liv_Lck_Telemetry_LckTelemetryEvent__set_EventType(__int64 result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}


// ===== Liv.Lck.Telemetry.LckTelemetryEvent :: public Dictionary<string, object> get_Context()
// RVA 0x4E64D60-0x4E64D68
__int64 __fastcall Liv_Lck_Telemetry_LckTelemetryEvent__get_Context(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Liv.Lck.Telemetry.LckTelemetryEvent :: public void set_Context(Dictionary<string, object> value)
// RVA 0x4E64D68-0x4E64D70
void __fastcall Liv_Lck_Telemetry_LckTelemetryEvent__set_Context(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Telemetry.LckTelemetryEvent :: public void .ctor(LckTelemetryEventType eventType)
// RVA 0x4E64D70-0x4E64D98
__int64 __fastcall Liv_Lck_Telemetry_LckTelemetryEvent___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.Telemetry.LckTelemetryEvent :: public void .ctor(LckTelemetryEventType eventType, Dictionary<string, object> context)
// RVA 0x4E64D98-0x4E64DD0
void __fastcall Liv_Lck_Telemetry_LckTelemetryEvent___ctor_0(__int64 a1, int a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Telemetry.LckTelemetryEvent :: public override string ToString()
// RVA 0x4E64DD0-0x4E65090
__int64 __fastcall Liv_Lck_Telemetry_LckTelemetryEvent__ToString(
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
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 *v13; // x8
  __int64 v14; // x22
  __int64 v15; // x21
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (byte_6E38B37[1931] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_KeyValuePair_string__object___string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_KeyValuePair_string__object___string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckTelemetryEventType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Telemetry_LckTelemetryEvent___c__ToString_b__10_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_LckTelemetryEvent___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Context);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EventType);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1_____2_____3___);
    byte_6E38B37[1931] = 1;
  }
  v11 = M_Liv_Lck_Telemetry_LckTelemetryEvent___c_TypeInfo;
  v12 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_Liv_Lck_Telemetry_LckTelemetryEvent___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Liv_Lck_Telemetry_LckTelemetryEvent___c_TypeInfo;
  }
  v13 = *(__int64 **)(v11 + 184);
  v14 = v13[1];
  v15 = StringLiteral____54;
  if ( v14 == 0 )
  {
    if ( *(_DWORD *)(v11 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v13 = *(__int64 **)(M_Liv_Lck_Telemetry_LckTelemetryEvent___c_TypeInfo + 184LL);
    }
    v16 = *v13;
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_KeyValuePair_string__object___string__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_KeyValuePair_object__object___object____ctor)(
      v14,
      v16,
      M_Method_Liv_Lck_Telemetry_LckTelemetryEvent___c__ToString_b__10_0__,
      0);
    v17 = *(_QWORD *)(M_Liv_Lck_Telemetry_LckTelemetryEvent___c_TypeInfo + 184LL);
    *(_QWORD *)(v17 + 8) = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 8, v14);
  }
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_KeyValuePair_object__object___object_)(
          v12,
          v14,
          M_Method_System_Linq_Enumerable_Select_KeyValuePair_string__object___string___);
  v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Join_0)(v15, v18, 0);
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  if ( v20 == 0 )
    goto LABEL_25;
  v21 = v20;
  if ( StringLiteral_EventType == 0
    || (v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                StringLiteral_EventType,
                *(_QWORD *)(*(_QWORD *)v20 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v21 + 24) != 0 )
    {
      *(_QWORD *)(v21 + 32) = StringLiteral_EventType;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 32);
      HIDWORD(a10) = *(_DWORD *)(a1 + 16);
      v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_Liv_Lck_Core_LckTelemetryEventType_TypeInfo,
              (char *)&a10 + 4);
      v24 = v23;
      if ( v23 != 0 )
      {
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
        if ( v22 == 0 )
          goto LABEL_24;
      }
      if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v21 + 40) = v24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v24);
        if ( StringLiteral_Context != 0 )
        {
          v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                  StringLiteral_Context,
                  *(_QWORD *)(*(_QWORD *)v21 + 64LL));
          if ( v22 == 0 )
            goto LABEL_24;
        }
        if ( *(_DWORD *)(v21 + 24) > 2u )
        {
          *(_QWORD *)(v21 + 48) = StringLiteral_Context;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 48);
          if ( v19 != 0 )
          {
            v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
            if ( v22 == 0 )
              goto LABEL_24;
          }
          if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v21 + 56) = v19;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 56, v19);
            return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                     StringLiteral__0___1_____2_____3___,
                     v21,
                     0);
          }
        }
      }
    }
    v22 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_24:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v26, 0);
LABEL_25:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  return Liv_Lck_Telemetry_LckTelemetryEvent___c___cctor(v27);
}


// ===== LckTelemetryEvent.<> :: private static void .cctor()
// RVA 0x4E65090-0x4E650F8
void Liv_Lck_Telemetry_LckTelemetryEvent___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1932] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_LckTelemetryEvent___c_TypeInfo);
    byte_6E38B37[1932] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Telemetry_LckTelemetryEvent___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_Telemetry_LckTelemetryEvent___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckTelemetryEvent.<> :: public void .ctor()
// RVA 0x4E650F8-0x4E65100
void Liv_Lck_Telemetry_LckTelemetryEvent___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckTelemetryEvent.<> :: internal string <ToString>b__10_0(KeyValuePair<string, object> kvp)
// RVA 0x4E65100-0x4E65174
void Liv_Lck_Telemetry_LckTelemetryEvent___c___ToString_b__10_0()
{
  if ( (byte_6E38B37[1933] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__object__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__object__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0____1__2);
    byte_6E38B37[1933] = 1;
  }
  JUMPOUT(0x50687B4);
}


