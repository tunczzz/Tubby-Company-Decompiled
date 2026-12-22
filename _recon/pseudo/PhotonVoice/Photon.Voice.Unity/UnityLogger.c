// ===== Photon.Voice.Unity.UnityLogger :: public static void Log(LogLevel level, Object obj, string tag, string objName, string msg)
// RVA 0x56F3B78-0x56F3DA8
__int64 __fastcall Photon_Voice_Unity_UnityLogger__Log(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v10; // w8
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3FDDA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FDDA = 1;
  }
  Photon_Voice_Unity_UnityLogger__GetFormatString(a1, a3, a4, a5);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
  {
    v10 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
    if ( a1 != 2 )
    {
      if ( a1 == 1 )
      {
        if ( v10 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62A98F0);
      }
      if ( v10 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A9188);
    }
    if ( v10 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  if ( a1 != 2 )
  {
    if ( a1 == 1 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A99F8);
    }
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A9290);
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( v11 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_33:
    v13 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_34;
  }
  v12 = v11;
  if ( a2 == 0
    || (v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v12 + 24) != 0 )
    {
      *(_QWORD *)(v12 + 32) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, a2);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A9E5C);
    }
    goto LABEL_33;
  }
LABEL_34:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v13);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
  return Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__Log_0(v15);
}


// ===== Photon.Voice.Unity.UnityLogger :: public static void Log(LogLevel level, Object obj, string tag, string objName, string fmt, object[] args)
// RVA 0x56F3EA4-0x56F4088
void __fastcall Photon_Voice_Unity_UnityLogger__Log_0(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v10; // w8
  int v11; // w9

  if ( (unk_6E3FDDB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FDDB = 1;
  }
  Photon_Voice_Unity_UnityLogger__GetFormatString(a1, a3, a4, a5);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  v11 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
  if ( (v10 & 1) != 0 )
  {
    if ( a1 != 2 )
    {
      if ( a1 == 1 )
      {
        if ( v11 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62A9B10);
      }
      if ( v11 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A93A8);
    }
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A9E5C);
  }
  if ( a1 != 2 )
  {
    if ( a1 == 1 )
    {
      if ( v11 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A9C28);
    }
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A94C0);
  }
  if ( v11 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A9F74);
}


// ===== Photon.Voice.Unity.UnityLogger :: private static string GetFormatString(LogLevel level, string tag, string objName, string fmt)
// RVA 0x56F409C-0x56F427C
__int64 __fastcall Photon_Voice_Unity_UnityLogger__GetFormatString(
        int a1,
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
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x24
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x23
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3FDDC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LogLevel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0_____1_____2_____3____4_);
    unk_6E3FDDC = 1;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  v15 = ((__int64 (*)(void))Photon_Voice_Unity_UnityLogger__GetTimestamp)();
  if ( v14 == 0 )
    goto LABEL_22;
  v16 = v15;
  if ( v15 == 0
    || (v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v14 + 24) != 0 )
    {
      *(_QWORD *)(v14 + 32) = v16;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v16);
      HIDWORD(a10) = a1;
      v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Voice_LogLevel_TypeInfo, (char *)&a10 + 4);
      v19 = v18;
      if ( v18 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
        if ( v17 == 0 )
          goto LABEL_21;
      }
      if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v14 + 40) = v19;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 40, v19);
        if ( a2 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
          if ( v17 == 0 )
            goto LABEL_21;
        }
        if ( *(_DWORD *)(v14 + 24) > 2u )
        {
          *(_QWORD *)(v14 + 48) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 48, a2);
          if ( a3 != 0 )
          {
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
            if ( v17 == 0 )
              goto LABEL_21;
          }
          if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v14 + 56) = a3;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 56, a3);
            if ( a4 != 0 )
            {
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a4, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
              if ( v17 == 0 )
                goto LABEL_21;
            }
            if ( *(_DWORD *)(v14 + 24) > 4u )
            {
              *(_QWORD *)(v14 + 64) = a4;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 64, a4);
              return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                       StringLiteral___0_____1_____2_____3____4_,
                       v14,
                       0);
            }
          }
        }
      }
    }
    v17 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_21:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v21, 0);
LABEL_22:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  return Photon_Voice_Unity_UnityLogger__GetTimestamp(v22);
}


// ===== Photon.Voice.Unity.UnityLogger :: private static string GetTimestamp()
// RVA 0x56F427C-0x56F434C
__int64 __fastcall Photon_Voice_Unity_UnityLogger__GetTimestamp(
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
  int v10; // w8
  __int64 v11; // x19

  if ( (unk_6E3FDDD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_en_US);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_yyyy___MM___dd_T_HH___mm___ss);
    unk_6E3FDDD = 1;
  }
  v10 = *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL);
  a10 = 0;
  if ( v10 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a10 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_UtcNow)(0);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Globalization_CultureInfo_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Globalization_CultureInfo___ctor_2)(v11, StringLiteral_en_US, 0);
  return ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64, _QWORD))System_DateTime__ToString_2)(
           &a10,
           StringLiteral_yyyy___MM___dd_T_HH___mm___ss,
           v11,
           0);
}


