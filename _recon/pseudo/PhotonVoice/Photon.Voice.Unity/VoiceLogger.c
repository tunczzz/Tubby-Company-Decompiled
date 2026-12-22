// ===== Photon.Voice.Unity.VoiceLogger :: public static VoiceLogger FindLogger(GameObject gameObject)
// RVA 0x56F360C-0x56F38C8
__int64 __fastcall Photon_Voice_Unity_VoiceLogger__FindLogger(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x19
  char v5; // w0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  int v10; // w8
  __int64 v11; // x20
  unsigned int v12; // w24
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v19; // x0
  signed int v20; // w1
  __int64 v21; // x2

  if ( (unk_6E3FDD8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_VoiceLogger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_VoiceLogger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LOGGER);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Disabling_VoiceLogger_duplicates_at_the_scene_root_);
    unk_6E3FDD8 = 1;
  }
  while ( 1 )
  {
    v8 = a1;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0) & 1) == 0 )
      break;
    if ( a1 == 0 )
      goto LABEL_41;
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_GameObject_GetComponent_VoiceLogger___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    {
      if ( v2 == 0 )
        goto LABEL_41;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v2, 0) & 1) != 0 )
        return v2;
    }
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
    if ( v3 == 0 )
      goto LABEL_41;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v3, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    a1 = 0;
    if ( (v5 & 1) == 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
      if ( v6 == 0 )
        goto LABEL_41;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v6, 0);
      if ( v7 == 0 )
        goto LABEL_41;
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v7, 0);
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
         1,
         M_Method_UnityEngine_Object_FindObjectsByType_VoiceLogger___);
  if ( v9 != 0 )
  {
    v10 = *(_DWORD *)(v9 + 24);
    v11 = v9;
    if ( v10 < 1 )
      return 0;
    v12 = 0;
    v2 = 0;
    while ( v12 < v10 )
    {
      v13 = v11 + 8LL * (int)v12;
      v14 = *(_QWORD *)(v13 + 32);
      if ( v14 == 0 )
        goto LABEL_41;
      v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(v13 + 32), 0);
      if ( v15 == 0 )
        goto LABEL_41;
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v15, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
      if ( (v9 & 1) != 0 )
      {
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v14, 0);
        if ( (v9 & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
          if ( (v9 & 1) != 0 )
          {
            if ( v2 == 0 )
              goto LABEL_41;
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v2, 0);
            Photon_Voice_Unity_UnityLogger__Log(
              3u,
              v14,
              StringLiteral_LOGGER,
              v17,
              StringLiteral_Disabling_VoiceLogger_duplicates_at_the_scene_root_);
            v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v14, 0, 0);
          }
          else
          {
            v2 = v14;
          }
        }
      }
      v10 = *(_DWORD *)(v11 + 24);
      if ( (int)++v12 >= v10 )
        return v2;
    }
  }
  else
  {
LABEL_41:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
  return Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__Log(v19, v20, v21);
}


// ===== Photon.Voice.Unity.VoiceLogger :: public static VoiceLogger CreateRootLogger()
// RVA 0x56F39AC-0x56F3A38
__int64 Photon_Voice_Unity_VoiceLogger__CreateRootLogger()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3

  if ( (unk_6E3FDD9 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_VoiceLogger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VoiceLogger);
    unk_6E3FDD9 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v0,
         StringLiteral_VoiceLogger,
         0);
  if ( v0 != 0 )
    JUMPOUT(0x34B4E34);
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
  return Photon_Voice_Unity_VoiceComponentImpl_LoggerImpl__SetVoiceLogger(v2, v3, v4, v5);
}


// ===== Photon.Voice.Unity.VoiceLogger :: private void Start()
// RVA 0x56F4088-0x56F408C
void Photon_Voice_Unity_VoiceLogger__Start()
{
  ;
}


// ===== Photon.Voice.Unity.VoiceLogger :: public void .ctor()
// RVA 0x56F408C-0x56F409C
void __fastcall Photon_Voice_Unity_VoiceLogger___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 2;
  JUMPOUT(0x62F49EC);
}


