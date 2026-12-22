// ===== Photon.Chat.DemoChat.ChatSettings :: public static ChatSettings get_Instance()
// RVA 0x303D840-0x303D960
__int64 Photon_Chat_DemoChat_ChatSettings__get_Instance()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x8
  _QWORD *v6; // x0

  if ( (unk_6E34E9F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_DemoChat_ChatSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_ScriptableObject_CreateInstance_ChatSettings___);
    unk_6E34E9F = 1;
  }
  v0 = **(_QWORD **)(M_Photon_Chat_DemoChat_ChatSettings_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0) & 1) != 0 )
  {
    v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_ScriptableObject__CreateInstance_object_)(M_Method_UnityEngine_ScriptableObject_CreateInstance_ChatSettings___);
    **(_QWORD **)(M_Photon_Chat_DemoChat_ChatSettings_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Photon_Chat_DemoChat_ChatSettings_TypeInfo + 184LL),
      v1);
  }
  v2 = **(_QWORD **)(M_Photon_Chat_DemoChat_ChatSettings_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_PhotonServerSettings)(0);
  if ( v3 != 0 && (v4 = *(_QWORD *)(v3 + 24)) != 0 && v2 != 0 )
  {
    *(_QWORD *)(v2 + 24) = *(_QWORD *)(v4 + 32);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 24);
    return **(_QWORD **)(M_Photon_Chat_DemoChat_ChatSettings_TypeInfo + 184LL);
  }
  else
  {
    v6 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_ChatNewGui__Connect(v6);
  }
}


// ===== Photon.Chat.DemoChat.ChatSettings :: public static ChatSettings Load()
// RVA 0x3040140-0x3040264
__int64 Photon_Chat_DemoChat_ChatSettings__Load()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x9

  if ( (unk_6E34EA0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_DemoChat_ChatSettings_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_DemoChat_ChatSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ChatSettingsFile);
    unk_6E34EA0 = 1;
  }
  v0 = M_Photon_Chat_DemoChat_ChatSettings_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v0, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Resources__Load_0)(
         StringLiteral_ChatSettingsFile,
         v1,
         0);
  v3 = v2;
  if ( v2 != 0
    && ((v4 = *(unsigned __int8 *)(M_Photon_Chat_DemoChat_ChatSettings_TypeInfo + 304LL),
         *(unsigned __int8 *)(*(_QWORD *)v2 + 304LL) < (unsigned int)v4)
     || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 200LL) + 8 * v4 - 8) != M_Photon_Chat_DemoChat_ChatSettings_TypeInfo) )
  {
    ((void (__fastcall *)(__int64))unk_2D83F60)(v2);
  }
  else
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
      return v3;
  }
  return Photon_Chat_DemoChat_ChatSettings__Create();
}


// ===== Photon.Chat.DemoChat.ChatSettings :: private static ChatSettings Create()
// RVA 0x3040264-0x30402F4
__int64 Photon_Chat_DemoChat_ChatSettings__Create()
{
  __int64 result; // x0
  __int64 v1; // x9
  __int64 v2; // x0

  if ( (unk_6E34EA1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_DemoChat_ChatSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ChatSettings);
    unk_6E34EA1 = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_ScriptableObject__CreateInstance)(
             StringLiteral_ChatSettings,
             0);
  if ( result != 0 )
  {
    v1 = *(unsigned __int8 *)(M_Photon_Chat_DemoChat_ChatSettings_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)result + 304LL) < (unsigned int)v1
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)result + 200LL) + 8 * v1 - 8) != M_Photon_Chat_DemoChat_ChatSettings_TypeInfo )
    {
      v2 = ((__int64 (*)(void))unk_2D83F60)();
      return Photon_Chat_DemoChat_ChatSettings___ctor(v2);
    }
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatSettings :: public void .ctor()
// RVA 0x30402F4-0x30402FC
void Photon_Chat_DemoChat_ChatSettings___ctor()
{
  JUMPOUT(0x62F4A60);
}


