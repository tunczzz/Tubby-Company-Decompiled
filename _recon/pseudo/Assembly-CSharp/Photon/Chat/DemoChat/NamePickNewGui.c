// ===== Photon.Chat.DemoChat.NamePickNewGui :: public void Start()
// RVA 0x3040358-0x30403DC
__int64 __fastcall Photon_Chat_DemoChat_NamePickNewGui__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E34EA3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NamePickUserName);
    unk_6E34EA3 = 1;
  }
  Photon_Chat_DemoChat_NamePickNewGui__InitChatNewComponent(a1);
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_NamePickUserName, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v2, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x65BB634);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_NamePickNewGui__InitChatNewComponent(v4);
  }
  return result;
}


// ===== Photon.Chat.DemoChat.NamePickNewGui :: public bool InitChatNewComponent()
// RVA 0x30403DC-0x3040464
void __fastcall Photon_Chat_DemoChat_NamePickNewGui__InitChatNewComponent(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34EA5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_ChatNewGui___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EA5 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_ChatNewGui___);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  JUMPOUT(0x62F1388);
}


// ===== Photon.Chat.DemoChat.NamePickNewGui :: public void EndEditOnEnter()
// RVA 0x3040464-0x30404A0
__int64 __fastcall Photon_Chat_DemoChat_NamePickNewGui__EndEditOnEnter(__int64 a1)
{
  __int64 result; // x0

  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(13, 0) & 1) != 0 )
    return Photon_Chat_DemoChat_NamePickNewGui__StartChat(a1);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(271, 0);
  if ( (result & 1) != 0 )
    return Photon_Chat_DemoChat_NamePickNewGui__StartChat(a1);
  return result;
}


// ===== Photon.Chat.DemoChat.NamePickNewGui :: public void StartChat()
// RVA 0x30404A0-0x304055C
void __fastcall Photon_Chat_DemoChat_NamePickNewGui__StartChat(__int64 a1)
{
  char v2; // w0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  _QWORD *v7; // x0
  __int64 v8; // x0

  if ( (unk_6E34EA4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NamePickUserName);
    unk_6E34EA4 = 1;
  }
  Photon_Chat_DemoChat_NamePickNewGui__InitChatNewComponent(a1);
  if ( (v2 & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v3 + 384);
      if ( v4 != 0 )
      {
        v5 = *(_QWORD *)(a1 + 32);
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v4, 0);
        if ( v5 != 0 )
        {
          *(_QWORD *)(v5 + 56) = v6;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 56, v6);
          v7 = *(_QWORD **)(a1 + 32);
          if ( v7 != nullptr )
          {
            Photon_Chat_DemoChat_ChatNewGui__Connect(v7);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(a1, 0, 0);
            if ( *(_QWORD *)(a1 + 32) != 0 )
              JUMPOUT(0x62E6930);
          }
        }
      }
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Chat_DemoChat_NamePickNewGui___ctor(v8);
  }
}


// ===== Photon.Chat.DemoChat.NamePickNewGui :: public void .ctor()
// RVA 0x304055C-0x3040564
void Photon_Chat_DemoChat_NamePickNewGui___ctor()
{
  JUMPOUT(0x62F49EC);
}


