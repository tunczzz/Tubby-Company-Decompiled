// ===== Photon.Voice.Unity.VoiceComponentImpl :: public void Awake(MonoBehaviour mb)
// RVA 0x56F25D4-0x56F2708
__int64 __fastcall Photon_Voice_Unity_VoiceComponentImpl__Awake(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 Logger; // x0
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 RootLogger; // x0
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E3FDD2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VoiceLogger_object_is_not_found_in_the_scene__Creating_one_);
    unk_6E3FDD2 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
    Logger = Photon_Voice_Unity_VoiceLogger__FindLogger(v4, v5);
    *(_QWORD *)(a1 + 16) = Logger;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, Logger);
    v7 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 24);
      if ( v8 == 0 )
        goto LABEL_13;
      v9 = Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__Log(
             v8,
             2,
             StringLiteral_VoiceLogger_object_is_not_found_in_the_scene__Creating_one_);
      RootLogger = Photon_Voice_Unity_VoiceLogger__CreateRootLogger(v9);
      *(_QWORD *)(a1 + 16) = RootLogger;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, RootLogger);
    }
    v12 = *(_QWORD *)(a1 + 16);
    v11 = *(_QWORD *)(a1 + 24);
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a2, 0);
    if ( v13 != 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 440LL))(
              v13,
              *(_QWORD *)(*(_QWORD *)v13 + 448LL));
      if ( v11 != 0 )
      {
        Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__SetVoiceLogger(v11, v12, a2, v14);
        v15 = *(_QWORD *)(a1 + 24);
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
        if ( v15 != 0 )
        {
          *(_QWORD *)(v15 + 40) = v16;
          JUMPOUT(0x2D838E4);
        }
      }
    }
  }
LABEL_13:
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_VoiceConnection__Update(v17);
}


// ===== Photon.Voice.Unity.VoiceComponentImpl :: public void .ctor()
// RVA 0x56F31F8-0x56F3260
void __fastcall Photon_Voice_Unity_VoiceComponentImpl___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FDD3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_TypeInfo);
    unk_6E3FDD3 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl_TypeInfo);
  Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl___ctor();
  *(_QWORD *)(a1 + 24) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v2);
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.Unity.VoiceComponentImpl :: public void set_Name(string value)
// RVA 0x56F35E4-0x56F35FC
__int64 __fastcall Photon_Voice_Unity_VoiceComponentImpl__set_Name(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0
  __int64 v11; // x0

  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 != 0 )
  {
    *(_QWORD *)(v10 + 40) = a2;
    JUMPOUT(0x2D838E4);
  }
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_VoiceComponentImpl__get_Logger(v11);
}


// ===== Photon.Voice.Unity.VoiceComponentImpl :: public ILogger get_Logger()
// RVA 0x56F35FC-0x56F3604
__int64 __fastcall Photon_Voice_Unity_VoiceComponentImpl__get_Logger(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Photon.Voice.Unity.VoiceComponentImpl :: public VoiceLogger get_VoiceLogger()
// RVA 0x56F3604-0x56F360C
__int64 __fastcall Photon_Voice_Unity_VoiceComponentImpl__get_VoiceLogger(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== VoiceComponentImpl.LoggerImpl :: public void Log(LogLevel level, string msg)
// RVA 0x56F38C8-0x56F39AC
__int64 __fastcall Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__Log(__int64 a1, signed int a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 result; // x0
  __int64 v8; // x8
  __int64 v9; // x0

  if ( (unk_6E3FDD5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FDD5 = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 != 0
      && (*(_DWORD *)(v8 + 32) < a2
       || (result = Photon_Voice_Unity_UnityLogger__Log(
                      a2,
                      *(_QWORD *)(a1 + 32),
                      *(_QWORD *)(a1 + 48),
                      *(_QWORD *)(a1 + 40),
                      a3),
           (v8 = *(_QWORD *)(a1 + 16)) != 0)) )
    {
      *(_DWORD *)(a1 + 24) = *(_DWORD *)(v8 + 32);
    }
    else
    {
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_VoiceLogger__CreateRootLogger(v9);
    }
  }
  else if ( *(_DWORD *)(a1 + 24) >= a2 )
  {
    return Photon_Voice_Unity_UnityLogger__Log(a2, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 40), a3);
  }
  return result;
}


// ===== VoiceComponentImpl.LoggerImpl :: public void SetVoiceLogger(VoiceLogger voiceLogger, Object obj, string tag)
// RVA 0x56F3A38-0x56F3A98
__int64 __fastcall Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__SetVoiceLogger(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // x0
  int v9; // w8
  __int64 v10; // x0

  *(_QWORD *)(a1 + 16) = a2;
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  if ( a2 != 0 )
  {
    v9 = *(_DWORD *)(a2 + 32);
    *(_QWORD *)(a1 + 32) = a3;
    *(_DWORD *)(a1 + 24) = v9;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a3);
    *(_QWORD *)(a1 + 48) = a4;
    JUMPOUT(0x2D838E4);
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
  return Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl___ctor(v10);
}


// ===== VoiceComponentImpl.LoggerImpl :: public void .ctor()
// RVA 0x56F3A98-0x56F3AF0
void __fastcall Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl___ctor(__int64 a1)
{
  if ( (unk_6E3FDD7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_INIT);
    unk_6E3FDD7 = 1;
  }
  *(_QWORD *)(a1 + 48) = StringLiteral_INIT;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  JUMPOUT(0x5238978);
}


// ===== VoiceComponentImpl.LoggerImpl :: public void SetObjName(string n)
// RVA 0x56F3AF0-0x56F3AF8
void __fastcall Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__SetObjName(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== VoiceComponentImpl.LoggerImpl :: public LogLevel get_Level()
// RVA 0x56F3AF8-0x56F3B78
__int64 __fastcall Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__get_Level(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  unsigned int *v4; // x8
  unsigned int v6; // w0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4

  if ( (unk_6E3FDD4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FDD4 = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
  {
    v4 = (unsigned int *)(a1 + 24);
    return *v4;
  }
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 != 0 )
  {
    v4 = (unsigned int *)(v3 + 32);
    return *v4;
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UnityLogger__Log(v6, v7, v8, v9, v10);
}


// ===== VoiceComponentImpl.LoggerImpl :: public void Log(LogLevel level, string fmt, object[] args)
// RVA 0x56F3DA8-0x56F3EA4
void __fastcall Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__Log_0(__int64 a1, signed int a2, __int64 a3)
{
  __int64 v6; // x23
  __int64 v7; // x8
  __int64 v8; // x2
  __int64 v9; // x3
  unsigned int v10; // w0
  __int64 v11; // x1
  __int64 v12; // x4

  if ( (unk_6E3FDD6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FDD6 = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 != 0 )
    {
      if ( *(_DWORD *)(v7 + 32) < a2
        || (Photon_Voice_Unity_UnityLogger__Log_0(
              a2,
              *(_QWORD *)(a1 + 32),
              *(_QWORD *)(a1 + 48),
              *(_QWORD *)(a1 + 40),
              a3),
            (v7 = *(_QWORD *)(a1 + 16)) != 0) )
      {
        *(_DWORD *)(a1 + 24) = *(_DWORD *)(v7 + 32);
        return;
      }
    }
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) < a2 )
      return;
    v9 = *(_QWORD *)(a1 + 40);
    v8 = *(_QWORD *)(a1 + 48);
    v10 = a2;
    v11 = *(_QWORD *)(a1 + 32);
    v12 = a3;
  }
  Photon_Voice_Unity_UnityLogger__Log_0(v10, v11, v8, v9, v12);
}


