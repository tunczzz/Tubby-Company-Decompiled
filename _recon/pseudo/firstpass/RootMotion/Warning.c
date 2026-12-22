// ===== RootMotion.Warning :: public static void Log(string message, Transform context, bool logInEditMode = False)
// RVA 0x2E8C840-0x2E8C918
__int64 __fastcall RootMotion_Warning__Log_0(__int64 result, __int64 a2, char a3)
{
  __int64 v5; // x20

  v5 = result;
  if ( (byte_6E343DF[79] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    byte_6E343DF[79] = 1;
  }
  if ( (a3 & 1) != 0 )
    goto LABEL_7;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) != 0 )
  {
LABEL_7:
    if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(v5, a2, 0);
      **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) = 1;
    }
  }
  return result;
}


// ===== RootMotion.Warning :: public static void Log(string message, Warning.Logger logger, bool logInEditMode = False)
// RVA 0x2E9403C-0x2E940F8
__int64 __fastcall RootMotion_Warning__Log(__int64 result, __int64 a2, char a3)
{
  __int64 v5; // x20
  _BYTE *v6; // x8

  v5 = result;
  if ( (byte_6E343DF[78] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    byte_6E343DF[78] = 1;
  }
  if ( (a3 & 1) != 0 )
    goto LABEL_7;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) != 0 )
  {
LABEL_7:
    v6 = *(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL);
    if ( *v6 == 0 )
    {
      if ( a2 != 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a2 + 24))(
                   *(_QWORD *)(a2 + 64),
                   v5,
                   *(_QWORD *)(a2 + 40));
        v6 = *(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL);
      }
      *v6 = 1;
    }
  }
  return result;
}


