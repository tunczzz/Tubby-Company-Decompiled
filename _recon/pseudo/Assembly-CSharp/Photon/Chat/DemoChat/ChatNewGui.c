// ===== Photon.Chat.DemoChat.ChatNewGui :: public void ShowChannel(string channelName)
// RVA 0x303D330-0x303D5D0
void __fastcall Photon_Chat_DemoChat_ChatNewGui__ShowChannel(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x19
  __int64 v30; // x0

  if ( (unk_6E34E9A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Toggle__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__Toggle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__Toggle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__Toggle__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__Toggle__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__Toggle__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ShowChannel_failed_to_find_channel__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ShowChannel__);
    unk_6E34E9A = 1;
  }
  a16 = 0;
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) == 0 )
  {
    v18 = a1[9];
    a16 = 0;
    if ( v18 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))Photon_Chat_ChatClient__TryGetChannel_0)(
              v18,
              a2,
              &a16,
              0)
          & 1) == 0 )
      {
        v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_ShowChannel_failed_to_find_channel__,
                a2,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v25, 0);
        return;
      }
      a1[8] = a2;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, a2);
      if ( a16 != 0 )
      {
        v19 = a1[14];
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Chat_ChatChannel__ToStringMessages)(a16, 0);
        if ( v19 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 1512LL))(
            v19,
            v20,
            *(_QWORD *)(*(_QWORD *)v19 + 1520LL));
          v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                  StringLiteral_ShowChannel__,
                  a1[8],
                  0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v21, 0);
          v22 = a1[17];
          if ( v22 != 0 )
          {
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
              &a11,
              v22,
              M_Method_System_Collections_Generic_Dictionary_string__Toggle__GetEnumerator__);
            a9 = 0;
            a10 = &a11;
            while ( 1 )
            {
              if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                      &a11,
                      M_Method_System_Collections_Generic_Dictionary_Enumerator_string__Toggle__MoveNext__)
                  & 1) == 0 )
              {
                ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
                  &a11,
                  M_Method_System_Collections_Generic_Dictionary_Enumerator_string__Toggle__Dispose__);
                return;
              }
              v23 = *((_QWORD *)&a12 + 1);
              v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(a12, a2, 0);
              if ( v23 == 0 )
                break;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Toggle__set_isOn)(v23, v24 & 1, 0);
            }
            ((void (__fastcall *)(__int64))unk_2D83BE0)(v24);
          }
        }
      }
    }
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    v27 = v26;
    if ( v28 != 1 )
    {
LABEL_24:
      ((void (__fastcall *)(__int64 *))unk_296CA10)(&a9);
      v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
      ((void (__fastcall *)(__int64))unk_296A100)(v30);
      Photon_Chat_DemoChat_ChannelSelector___ctor();
      return;
    }
    v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    a9 = v29;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
      a10,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_string__Toggle__Dispose__);
    if ( v29 != 0 )
    {
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
      goto LABEL_24;
    }
  }
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public string get_UserName()
// RVA 0x303D5D8-0x303D5E0
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__get_UserName(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void set_UserName(string value)
// RVA 0x303D5E0-0x303D5E8
void __fastcall Photon_Chat_DemoChat_ChatNewGui__set_UserName(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void Start()
// RVA 0x303D5E8-0x303D840
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__Start(
        _QWORD *a1,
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
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v29; // x0

  if ( (unk_6E34E88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_You_need_to_set_the_chat_app_ID_in_the_PhotonServerSettings_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_user);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34E88 = 1;
  }
  HIDWORD(a10) = 0;
  v11 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v11, 0);
  v12 = a1[22];
  if ( v12 == 0 )
    goto LABEL_25;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 1512LL))(
    v12,
    StringLiteral_,
    *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
  v13 = a1[21];
  if ( v13 == 0 )
    goto LABEL_25;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 1512LL))(
    v13,
    StringLiteral_,
    *(_QWORD *)(*(_QWORD *)v13 + 1520LL));
  v14 = a1[21];
  if ( v14 == 0 )
    goto LABEL_25;
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v14, 0);
  if ( v15 == 0 )
    goto LABEL_25;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v15, 1, 0);
  v16 = a1[22];
  if ( v16 == 0 )
    goto LABEL_25;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v16, 0);
  if ( v17 == 0 )
    goto LABEL_25;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v17, 1, 0);
  v18 = a1[20];
  if ( v18 == 0 )
    goto LABEL_25;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v18, 1, 0);
  v19 = a1[11];
  if ( v19 == 0 )
    goto LABEL_25;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v19, 0);
  if ( v20 == 0 )
    goto LABEL_25;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v20, 0, 0);
  v21 = a1[10];
  if ( v21 == 0 )
    goto LABEL_25;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v21, 0, 0);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(a1[7], 0) & 1) != 0 )
  {
    HIDWORD(a10) = (int)((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0) % 99;
    v22 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_user, v22, 0);
    a1[7] = v23;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v23);
  }
  v24 = a1[12];
  if ( v24 != 0
    && (v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v24, 0)) != 0
    && (v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v25, 1, 0),
        (Instance = Photon_Chat_DemoChat_ChatSettings__get_Instance(v26)) != 0) )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(Instance + 24), 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
               StringLiteral_You_need_to_set_the_chat_app_ID_in_the_PhotonServerSettings_,
               0);
    }
  }
  else
  {
LABEL_25:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_ChatSettings__get_Instance(v29);
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void Connect()
// RVA 0x303D960-0x303DB08
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__Connect(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 Instance; // x0
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x23
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0

  if ( (unk_6E34E89 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChatClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connecting_as__);
    unk_6E34E89 = 1;
  }
  v2 = a1[12];
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v2, 0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Chat_ChatClient_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))Photon_Chat_ChatClient___ctor)(v4, a1, 0, 0);
      a1[9] = v4;
      v5 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v4);
      v6 = a1[9];
      if ( v6 != 0 )
      {
        *(_BYTE *)(v6 + 168) = 1;
        Instance = Photon_Chat_DemoChat_ChatSettings__get_Instance(v5);
        if ( Instance != 0 )
        {
          v8 = *(_QWORD *)(Instance + 24);
          v9 = a1[7];
          v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Chat_AuthenticationValues_TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Chat_AuthenticationValues___ctor_0)(v10, v9, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))Photon_Chat_ChatClient__Connect)(
            v6,
            v8,
            StringLiteral_1_0,
            v10,
            0);
          v11 = a1[15];
          if ( v11 != 0 )
          {
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v11, 0);
            if ( v12 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v12, 0, 0);
              v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                      StringLiteral_Connecting_as__,
                      a1[7],
                      0);
              if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v13, 0);
              if ( a1[10] != 0 )
                JUMPOUT(0x62F1A18);
            }
          }
        }
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_ChatNewGui__OnDestroy(v14);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnDestroy()
// RVA 0x303DB08-0x303DB20
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnDestroy(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 72);
  if ( result != 0 )
    JUMPOUT(0x564B9DC);
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnApplicationQuit()
// RVA 0x303DB20-0x303DB38
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnApplicationQuit(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 72);
  if ( result != 0 )
    JUMPOUT(0x564B9DC);
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void Update()
// RVA 0x303DB38-0x303DC08
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34E8A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E8A = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))Photon_Chat_ChatClient__Service)(v2, 0);
  v3 = *(_QWORD *)(a1 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    JUMPOUT(0x62F80BC);
  }
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0) != 0 )
    JUMPOUT(0x62F1A18);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_ChatNewGui__OnEnterSend(v5);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnEnterSend()
// RVA 0x303DC08-0x303DC9C
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnEnterSend(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x1

  if ( (unk_6E34E8B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34E8B = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(13, 0) & 1) != 0
    || ((result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(271, 0)) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 104);
    if ( v3 != 0 )
    {
      Photon_Chat_DemoChat_ChatNewGui__SendChatMessage(a1, *(_QWORD *)(v3 + 384));
      if ( *(_QWORD *)(a1 + 104) != 0 )
        JUMPOUT(0x65BB634);
    }
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_ChatNewGui__SendChatMessage(v4, v5);
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: private void SendChatMessage(string inputLine)
// RVA 0x303DC9C-0x303EAC8
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__SendChatMessage(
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
        __int64 a11,
        __int64 a12)
{
  __int64 result; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  char v20; // w21
  __int64 v21; // x22
  __int64 v22; // x1
  __int64 *v23; // x8
  __int64 v24; // x22
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x10
  __int64 v34; // x1
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x2
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x20
  int v47; // w8
  __int64 v48; // x8
  __int64 v49; // x20
  int v50; // w0
  int v51; // w8
  __int64 v52; // x8
  __int64 v53; // x1
  __int64 v54; // x9
  __int64 v55; // x10
  __int64 v56; // x0
  __int64 v57; // x19
  __int64 v58; // x20
  int v59; // w8
  __int64 v60; // x0
  __int64 v61; // x1
  __int64 v62; // x0
  __int64 v63; // x19
  __int64 v64; // x20
  int v65; // w8
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x19
  __int64 v73; // x19
  unsigned int v74; // w20
  __int64 v75; // x0
  __int64 v76; // x20
  int v77; // w8
  __int64 v78; // x20
  __int64 v79; // x0
  __int64 v80; // x2
  __int64 v81; // x3
  __int64 v82; // x4
  __int64 v83; // x5
  __int64 v84; // x6
  __int64 v85; // x7
  __int64 v86; // x20
  int v87; // w8
  __int64 v88; // x19
  __int64 v89; // x21
  __int64 v90; // x20
  int v91; // w8
  __int64 v92; // x0
  __int64 v93; // x20
  __int64 v94; // x21
  __int64 v95; // x0
  __int64 v96; // x21
  __int64 v97; // x0
  int v98; // w8
  unsigned int v99; // w9
  __int64 v100; // x22
  __int64 v101; // x21
  __int64 v102; // x20
  int v103; // w8
  __int64 v104; // x0
  __int64 v105; // x20
  __int64 v106; // x21
  __int64 v107; // x0
  __int64 v108; // x21
  __int64 v109; // x0
  int v110; // w8
  unsigned int v111; // w9
  __int64 v112; // x22
  __int64 v113; // x21
  __int64 v114; // x0

  if ( (unk_6E34E8D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_char___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Toggle__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__unfriend);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__help);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_i_am_state_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__subscribe);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__j);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__state);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_The_command__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___is_invalid_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__join);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Adding_friends__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_test);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____46);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__msg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__s_1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__friend);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__unsubscribe);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__u);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Removing_friends__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__clear);
    unk_6E34E8D = 1;
  }
  WORD2(a12) = 0;
  LODWORD(a12) = 0;
  a11 = 0;
  HIDWORD(a10) = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( StringLiteral_test == 0 )
    goto LABEL_194;
  if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Equals_0)(StringLiteral_test, a2, 0) & 1) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 192);
    if ( v15 == 0 )
      goto LABEL_194;
    if ( *(_DWORD *)(a1 + 184) != *(_DWORD *)(v15 + 24) )
    {
      v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_byte___TypeInfo);
      *(_QWORD *)(a1 + 192) = v16;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 192, v16);
    }
    v17 = *(_QWORD *)(a1 + 72);
    if ( v17 == 0 || *(_QWORD *)(v17 + 80) == 0 )
      goto LABEL_194;
    ((void (*)(void))Photon_Chat_ChatClient__SendPrivateMessage)();
  }
  v18 = *(_QWORD *)(a1 + 72);
  if ( v18 == 0 )
    goto LABEL_194;
  v19 = *(_QWORD *)(v18 + 104);
  if ( v19 == 0 )
    goto LABEL_194;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v19,
          *(_QWORD *)(a1 + 64),
          M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__ContainsKey__);
  if ( (v20 & 1) != 0 )
  {
    v21 = *(_QWORD *)(a1 + 64);
    result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 1);
    if ( result == 0 )
      goto LABEL_194;
    v22 = result;
    if ( *(_DWORD *)(result + 24) == 0 )
      goto LABEL_195;
    *(_WORD *)(result + 32) = 58;
    if ( v21 == 0 )
      goto LABEL_194;
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Split_0)(v21, result, 0);
    if ( result == 0 )
      goto LABEL_194;
    if ( (*(_DWORD *)(result + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_195;
    v23 = (__int64 *)(result + 40);
  }
  else
  {
    v23 = *(__int64 **)(unk_6E4F698 + 184LL);
  }
  if ( a2 == 0 )
    goto LABEL_194;
  v24 = *v23;
  WORD2(a12) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a2, 0, 0);
  if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
  if ( (((__int64 (__fastcall *)(char *, __int64, _QWORD))System_Char__Equals_0)((char *)&a12 + 4, 92, 0) & 1) == 0 )
  {
    v36 = *(_QWORD *)(a1 + 72);
    if ( (v20 & 1) == 0 )
    {
      if ( v36 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))Photon_Chat_ChatClient__PublishMessage)(
                 v36,
                 *(_QWORD *)(a1 + 64),
                 a2,
                 0,
                 0);
      goto LABEL_194;
    }
    if ( v36 == 0 )
      goto LABEL_194;
    v37 = v24;
    v38 = a2;
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))Photon_Chat_ChatClient__SendPrivateMessage)(
             v36,
             v37,
             v38,
             0,
             0);
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 1);
  if ( result == 0 )
    goto LABEL_194;
  v22 = result;
  if ( *(_DWORD *)(result + 24) == 0 )
    goto LABEL_195;
  *(_WORD *)(result + 32) = 32;
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Split_1)(a2, result, 2, 0);
  if ( result == 0 )
    goto LABEL_194;
  v25 = result;
  if ( *(_DWORD *)(result + 24) == 0 )
    goto LABEL_195;
  v26 = *(_QWORD *)(result + 32);
  if ( v26 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v26, StringLiteral__help, 0);
  if ( (result & 1) != 0 )
    result = Photon_Chat_DemoChat_ChatNewGui__PostHelpToCurrentChannel(a1);
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_195;
  v27 = *(_QWORD *)(v25 + 32);
  if ( v27 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v27, StringLiteral__state, 0);
  if ( (result & 1) != 0 )
  {
    LODWORD(a12) = 0;
    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
      v28,
      M_Method_System_Collections_Generic_List_string___ctor__);
    v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a12, 0);
    v30 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_i_am_state_, v29, 0);
    if ( v28 == 0 )
      goto LABEL_194;
    v31 = *(_QWORD *)(v28 + 16);
    v32 = M_Method_System_Collections_Generic_List_string__Add__;
    ++*(_DWORD *)(v28 + 28);
    if ( v31 == 0 )
      goto LABEL_194;
    v33 = *(int *)(v28 + 24);
    v34 = v30;
    if ( (unsigned int)v33 >= *(_DWORD *)(v31 + 24) )
    {
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                 v28,
                 v30,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 32) + 192LL) + 112LL));
    }
    else
    {
      v35 = v31 + 8 * v33;
      *(_DWORD *)(v28 + 24) = v33 + 1;
      *(_QWORD *)(v35 + 32) = v34;
      result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v35 + 32);
    }
    if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_195;
    v46 = *(_QWORD *)(v25 + 40);
    result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 2);
    if ( result == 0 )
      goto LABEL_194;
    v47 = *(_DWORD *)(result + 24);
    v22 = result;
    if ( v47 == 0 )
      goto LABEL_195;
    *(_WORD *)(result + 32) = 32;
    if ( v47 == 1 )
      goto LABEL_195;
    *(_WORD *)(result + 34) = 44;
    if ( v46 == 0 )
      goto LABEL_194;
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Split_0)(v46, result, 0);
    if ( result == 0 )
      goto LABEL_194;
    v48 = *(_QWORD *)(result + 24);
    v49 = result;
    if ( v48 == 0 )
      goto LABEL_125;
    if ( (_DWORD)v48 != 0 )
    {
      v50 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Int32__Parse)(*(_QWORD *)(result + 32), 0);
      v51 = *(_DWORD *)(v49 + 24);
      LODWORD(a12) = v50;
      if ( v51 < 2 )
        goto LABEL_125;
      v52 = *(_QWORD *)(v28 + 16);
      v53 = *(_QWORD *)(v49 + 40);
      v54 = M_Method_System_Collections_Generic_List_string__Add__;
      ++*(_DWORD *)(v28 + 28);
      if ( v52 != 0 )
      {
        v55 = *(int *)(v28 + 24);
        if ( (unsigned int)v55 >= *(_DWORD *)(v52 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v28,
            v53,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 32) + 192LL) + 112LL));
        }
        else
        {
          v56 = v52 + 8 * v55;
          *(_DWORD *)(v28 + 24) = v55 + 1;
          *(_QWORD *)(v56 + 32) = v53;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v56 + 32);
        }
LABEL_125:
        v73 = *(_QWORD *)(a1 + 72);
        v74 = a12;
        v75 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                v28,
                M_Method_System_Collections_Generic_List_string__ToArray__);
        if ( v73 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))Photon_Chat_ChatClient__SetOnlineStatus_1)(
                   v73,
                   v74,
                   v75,
                   0);
        goto LABEL_194;
      }
      goto LABEL_194;
    }
LABEL_195:
    v114 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(result, v22);
    return Photon_Chat_DemoChat_ChatNewGui__OnClickSend(v114);
  }
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_195;
  v39 = *(_QWORD *)(v25 + 32);
  if ( v39 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v39, StringLiteral__subscribe, 0);
  if ( (result & 1) != 0 )
    goto LABEL_198;
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_195;
  v40 = *(_QWORD *)(v25 + 32);
  if ( v40 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v40, StringLiteral__s_1, 0);
  if ( (result & 1) != 0 )
  {
LABEL_198:
    if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_195;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v25 + 40), 0);
    if ( (result & 1) == 0 )
    {
      if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_195;
      v57 = *(_QWORD *)(a1 + 72);
      v58 = *(_QWORD *)(v25 + 40);
      result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 2);
      if ( result == 0 )
        goto LABEL_194;
      v59 = *(_DWORD *)(result + 24);
      v22 = result;
      if ( v59 == 0 )
        goto LABEL_195;
      *(_WORD *)(result + 32) = 32;
      if ( v59 == 1 )
        goto LABEL_195;
      *(_WORD *)(result + 34) = 44;
      if ( v58 == 0 )
        goto LABEL_194;
      v60 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Split_0)(v58, result, 0);
      if ( v57 == 0 )
        goto LABEL_194;
      v61 = v60;
      v62 = v57;
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Chat_ChatClient__Subscribe)(v62, v61, 0);
    }
  }
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_195;
  v41 = *(_QWORD *)(v25 + 32);
  if ( v41 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(
             v41,
             StringLiteral__unsubscribe,
             0);
  if ( (result & 1) != 0 )
    goto LABEL_199;
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_195;
  v42 = *(_QWORD *)(v25 + 32);
  if ( v42 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v42, StringLiteral__u, 0);
  if ( (result & 1) != 0 )
  {
LABEL_199:
    if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_195;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v25 + 40), 0);
    if ( (result & 1) == 0 )
    {
      if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) != 0 )
      {
        v63 = *(_QWORD *)(a1 + 72);
        v64 = *(_QWORD *)(v25 + 40);
        result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 2);
        if ( result != 0 )
        {
          v65 = *(_DWORD *)(result + 24);
          v22 = result;
          if ( v65 == 0 )
            goto LABEL_195;
          *(_WORD *)(result + 32) = 32;
          if ( v65 == 1 )
            goto LABEL_195;
          *(_WORD *)(result + 34) = 44;
          if ( v64 != 0 )
          {
            v66 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Split_0)(v64, result, 0);
            if ( v63 != 0 )
              return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Chat_ChatClient__Unsubscribe)(
                       v63,
                       v66,
                       0);
          }
        }
        goto LABEL_194;
      }
      goto LABEL_195;
    }
  }
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_195;
  v43 = *(_QWORD *)(v25 + 32);
  if ( v43 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v43, StringLiteral__clear, 0);
  if ( (result & 1) != 0 )
  {
    v44 = *(_QWORD *)(a1 + 72);
    if ( (v20 & 1) != 0 )
    {
      if ( v44 != 0 )
      {
        v45 = *(_QWORD *)(v44 + 104);
        if ( v45 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
                   v45,
                   *(_QWORD *)(a1 + 64),
                   M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Remove__);
      }
      goto LABEL_194;
    }
    if ( v44 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64 *, _QWORD))Photon_Chat_ChatClient__TryGetChannel)(
                 v44,
                 *(_QWORD *)(a1 + 64),
                 0,
                 &a11,
                 0);
      if ( (result & 1) != 0 )
      {
        if ( a11 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Chat_ChatChannel__ClearMessages)(a11, 0);
        goto LABEL_194;
      }
      return result;
    }
LABEL_194:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_195;
  }
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_195;
  v67 = *(_QWORD *)(v25 + 32);
  if ( v67 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v67, StringLiteral__msg, 0);
  if ( (result & 1) != 0 )
  {
    if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_195;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v25 + 40), 0);
    if ( (result & 1) == 0 )
    {
      if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_195;
      v86 = *(_QWORD *)(v25 + 40);
      result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 2);
      if ( result == 0 )
        goto LABEL_194;
      v87 = *(_DWORD *)(result + 24);
      v22 = result;
      if ( v87 == 0 )
        goto LABEL_195;
      *(_WORD *)(result + 32) = 32;
      if ( v87 == 1 )
        goto LABEL_195;
      *(_WORD *)(result + 34) = 44;
      if ( v86 == 0 )
        goto LABEL_194;
      result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Split_1)(v86, result, 2, 0);
      if ( result == 0 )
        goto LABEL_194;
      if ( *(int *)(result + 24) < 2 )
        return result;
      if ( *(_QWORD *)(a1 + 72) == 0 )
        goto LABEL_194;
      v37 = *(_QWORD *)(result + 32);
      v38 = *(_QWORD *)(result + 40);
      v36 = *(_QWORD *)(a1 + 72);
      return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))Photon_Chat_ChatClient__SendPrivateMessage)(
               v36,
               v37,
               v38,
               0,
               0);
    }
  }
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_195;
  v68 = *(_QWORD *)(v25 + 32);
  if ( v68 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v68, StringLiteral__join, 0);
  if ( (result & 1) != 0 )
    goto LABEL_200;
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_195;
  v69 = *(_QWORD *)(v25 + 32);
  if ( v69 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v69, StringLiteral__j, 0);
  if ( (result & 1) != 0 )
  {
LABEL_200:
    if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_195;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v25 + 40), 0);
    if ( (result & 1) == 0 )
    {
      if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_195;
      v76 = *(_QWORD *)(v25 + 40);
      result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 2);
      if ( result == 0 )
        goto LABEL_194;
      v77 = *(_DWORD *)(result + 24);
      v22 = result;
      if ( v77 == 0 )
        goto LABEL_195;
      *(_WORD *)(result + 32) = 32;
      if ( v77 == 1 )
        goto LABEL_195;
      *(_WORD *)(result + 34) = 44;
      if ( v76 == 0 )
        goto LABEL_194;
      result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Split_1)(v76, result, 2, 0);
      if ( result == 0 )
        goto LABEL_194;
      v78 = result;
      if ( *(_DWORD *)(result + 24) == 0 )
        goto LABEL_195;
      v79 = *(_QWORD *)(a1 + 136);
      if ( v79 == 0 )
        goto LABEL_194;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
                 v79,
                 *(_QWORD *)(v78 + 32),
                 M_Method_System_Collections_Generic_Dictionary_string__Toggle__ContainsKey__);
      if ( (result & 1) != 0 )
      {
        if ( *(_DWORD *)(v78 + 24) != 0 )
          return Photon_Chat_DemoChat_ChatNewGui__ShowChannel(a1, *(_QWORD *)(v78 + 32), v80, v81, v82, v83, v84, v85);
        goto LABEL_195;
      }
      v88 = *(_QWORD *)(a1 + 72);
      result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 1);
      if ( *(_DWORD *)(v78 + 24) == 0 )
        goto LABEL_195;
      v89 = result;
      if ( result == 0 )
        goto LABEL_194;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(result, 0, *(_QWORD *)(v78 + 32));
      if ( v88 == 0 )
        goto LABEL_194;
      v62 = v88;
      v61 = v89;
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Chat_ChatClient__Subscribe)(v62, v61, 0);
    }
  }
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_195;
  v70 = *(_QWORD *)(v25 + 32);
  if ( v70 == 0 )
    goto LABEL_194;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v70, StringLiteral__friend, 0);
  if ( (result & 1) == 0 )
    goto LABEL_115;
  if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_195;
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v25 + 40), 0);
  if ( (result & 1) == 0 )
  {
    if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_195;
    v90 = *(_QWORD *)(v25 + 40);
    result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 2);
    if ( result == 0 )
      goto LABEL_194;
    v91 = *(_DWORD *)(result + 24);
    v22 = result;
    if ( v91 == 0 )
      goto LABEL_195;
    *(_WORD *)(result + 32) = 32;
    if ( v91 == 1 )
      goto LABEL_195;
    *(_WORD *)(result + 34) = 44;
    if ( v90 == 0 )
      goto LABEL_194;
    v92 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Split_0)(v90, result, 0);
    if ( v92 == 0 )
      goto LABEL_194;
    v93 = v92;
    HIDWORD(a10) = *(_QWORD *)(v92 + 24);
    v94 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v95 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(StringLiteral___42, v93, 0);
    v96 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
            StringLiteral_Adding_friends__,
            v94,
            StringLiteral_____46,
            v95,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v96, 0);
    v97 = *(_QWORD *)(a1 + 72);
    if ( v97 == 0 )
      goto LABEL_194;
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Chat_ChatClient__AddFriends)(v97, v93, 0);
    v98 = *(_DWORD *)(v93 + 24);
    HIDWORD(a10) = 0;
    if ( v98 >= 1 )
    {
      v99 = 0;
      while ( v99 < v98 )
      {
        v100 = *(_QWORD *)(a1 + 128);
        v101 = *(_QWORD *)(v93 + 8LL * (int)v99 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v100, 0, 0);
        if ( (result & 1) != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
                     v101,
                     *(_QWORD *)(a1 + 56),
                     0);
          if ( (result & 1) != 0 )
            result = Photon_Chat_DemoChat_ChatNewGui__InstantiateFriendButton(a1, v101);
        }
        v98 = *(_DWORD *)(v93 + 24);
        v99 = ++HIDWORD(a10);
        if ( SHIDWORD(a10) >= v98 )
          return result;
      }
      goto LABEL_195;
    }
  }
  else
  {
LABEL_115:
    if ( *(_DWORD *)(v25 + 24) == 0 )
      goto LABEL_195;
    v71 = *(_QWORD *)(v25 + 32);
    if ( v71 == 0 )
      goto LABEL_194;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(v71, StringLiteral__unfriend, 0);
    if ( (result & 1) == 0 )
      goto LABEL_120;
    if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_195;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v25 + 40), 0);
    if ( (result & 1) == 0 )
    {
      if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_195;
      v102 = *(_QWORD *)(v25 + 40);
      result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 2);
      if ( result == 0 )
        goto LABEL_194;
      v103 = *(_DWORD *)(result + 24);
      v22 = result;
      if ( v103 == 0 )
        goto LABEL_195;
      *(_WORD *)(result + 32) = 32;
      if ( v103 == 1 )
        goto LABEL_195;
      *(_WORD *)(result + 34) = 44;
      if ( v102 == 0 )
        goto LABEL_194;
      v104 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Split_0)(v102, result, 0);
      if ( v104 == 0 )
        goto LABEL_194;
      v105 = v104;
      HIDWORD(a10) = *(_QWORD *)(v104 + 24);
      v106 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      v107 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(StringLiteral___42, v105, 0);
      v108 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
               StringLiteral_Removing_friends__,
               v106,
               StringLiteral_____46,
               v107,
               0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v108, 0);
      v109 = *(_QWORD *)(a1 + 72);
      if ( v109 == 0 )
        goto LABEL_194;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Chat_ChatClient__RemoveFriends)(v109, v105, 0);
      v110 = *(_DWORD *)(v105 + 24);
      HIDWORD(a10) = 0;
      if ( v110 >= 1 )
      {
        v111 = 0;
        while ( v111 < v110 )
        {
          v112 = *(_QWORD *)(a1 + 128);
          v113 = *(_QWORD *)(v105 + 8LL * (int)v111 + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v112, 0, 0);
          if ( (result & 1) != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
                       v113,
                       *(_QWORD *)(a1 + 56),
                       0);
            if ( (result & 1) != 0 )
              result = Photon_Chat_DemoChat_ChatNewGui__DestroyFriendButton(a1, v113);
          }
          v110 = *(_DWORD *)(v105 + 24);
          v111 = ++HIDWORD(a10);
          if ( SHIDWORD(a10) >= v110 )
            return result;
        }
        goto LABEL_195;
      }
    }
    else
    {
LABEL_120:
      if ( *(_DWORD *)(v25 + 24) == 0 )
        goto LABEL_195;
      v72 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
              StringLiteral_The_command__,
              *(_QWORD *)(v25 + 32),
              StringLiteral___is_invalid_,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v72, 0);
    }
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnClickSend()
// RVA 0x303EAC8-0x303EB78
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnClickSend(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  __int64 v11; // x0

  if ( (unk_6E34E8C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34E8C = 1;
  }
  v2 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 104);
    if ( v10 != 0 )
    {
      Photon_Chat_DemoChat_ChatNewGui__SendChatMessage(a1, *(_QWORD *)(v10 + 384), v4, v5, v6, v7, v8, v9);
      if ( *(_QWORD *)(a1 + 104) != 0 )
        JUMPOUT(0x65BB634);
    }
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_ChatNewGui__PostHelpToCurrentChannel(v11);
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void PostHelpToCurrentChannel()
// RVA 0x303EB78-0x303EC1C
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__PostHelpToCurrentChannel(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (unk_6E34E8E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_DemoChat_ChatNewGui_TypeInfo);
    unk_6E34E8E = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 1496LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 1504LL));
    v4 = M_Photon_Chat_DemoChat_ChatNewGui_TypeInfo;
    v5 = v3;
    if ( *(_DWORD *)(M_Photon_Chat_DemoChat_ChatNewGui_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Chat_DemoChat_ChatNewGui_TypeInfo);
      v4 = M_Photon_Chat_DemoChat_ChatNewGui_TypeInfo;
    }
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v5, **(_QWORD **)(v4 + 184), 0);
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 1512LL))(
             v2,
             v6,
             *(_QWORD *)(*(_QWORD *)v2 + 1520LL));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_ChatNewGui__InstantiateFriendButton(v8, v9);
  }
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: private void InstantiateFriendButton(string friendId)
// RVA 0x303EC1C-0x303ED74
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__InstantiateFriendButton(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x1

  if ( (unk_6E34E94 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendItem__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_FriendItem___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E94 = 1;
  }
  v4 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
         v4,
         M_Method_UnityEngine_Object_Instantiate_GameObject___);
  if ( v5 != 0 )
  {
    v6 = v5;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v5, 0);
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v7, 1, 0);
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
             v6,
             M_Method_UnityEngine_GameObject_GetComponent_FriendItem___);
      if ( v8 != 0 )
      {
        v9 = *(_QWORD *)(v8 + 32);
        if ( v9 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 1512LL))(
            v9,
            a2,
            *(_QWORD *)(*(_QWORD *)v9 + 1520LL));
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
          if ( *(_QWORD *)(a1 + 128) != 0 )
          {
            v11 = v10;
            v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(
                    *(_QWORD *)(a1 + 128),
                    0);
            if ( v12 != 0 )
            {
              v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v12, 0);
              if ( v11 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                  v11,
                  v13,
                  0,
                  0);
                if ( *(_QWORD *)(a1 + 144) != 0 )
                  JUMPOUT(0x48A9248);
              }
            }
          }
        }
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_ChatNewGui__DestroyFriendButton(v14, v15);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: private void DestroyFriendButton(string friendId)
// RVA 0x303ED74-0x303EE70
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__DestroyFriendButton(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0

  if ( (unk_6E34E95 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendItem__ContainsKey__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendItem__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendItem__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E95 = 1;
  }
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 == 0 )
    goto LABEL_12;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
             v4,
             a2,
             M_Method_System_Collections_Generic_Dictionary_string__FriendItem__ContainsKey__);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 144);
    if ( v6 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
             v6,
             a2,
             M_Method_System_Collections_Generic_Dictionary_string__FriendItem__get_Item__);
      if ( v7 != 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v7, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v8, 0);
        if ( *(_QWORD *)(a1 + 144) != 0 )
          JUMPOUT(0x48AA778);
      }
    }
LABEL_12:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_ChatNewGui__DebugReturn(v9);
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void DebugReturn(DebugLevel level, string message)
// RVA 0x303EE70-0x303EF28
void __fastcall Photon_Chat_DemoChat_ChatNewGui__DebugReturn(__int64 a1, char a2)
{
  int v3; // w8

  if ( (unk_6E34E8F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    unk_6E34E8F = 1;
  }
  v3 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
  if ( a2 != 2 )
  {
    if ( a2 == 1 )
    {
      if ( v3 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A98F0);
    }
    if ( v3 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A9188);
  }
  if ( v3 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A6F24);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnConnected()
// RVA 0x303EF28-0x303F10C
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnConnected(_QWORD *a1)
{
  __int64 v2; // x1
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x1
  __int64 v6; // x23
  __int64 v7; // x8
  unsigned __int64 v8; // x24
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x20
  __int64 v12; // x0

  if ( (unk_6E34E90 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connected_as_);
    unk_6E34E90 = 1;
  }
  v2 = a1[4];
  if ( v2 != 0 && *(_QWORD *)(v2 + 24) != 0 )
  {
    v3 = a1[9];
    if ( v3 == 0 )
      goto LABEL_32;
    ((void (*)(void))Photon_Chat_ChatClient__Subscribe_1)();
  }
  v3 = a1[10];
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
    v4 = a1[22];
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
           StringLiteral_Connected_as_,
           a1[7],
           0);
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 1512LL))(
        v4,
        v3,
        *(_QWORD *)(*(_QWORD *)v4 + 1520LL));
      v3 = a1[11];
      if ( v3 != 0 )
      {
        v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
        if ( v3 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v3, 1, 0);
          v5 = a1[5];
          if ( v5 == 0 || *(_QWORD *)(v5 + 24) == 0 )
            goto LABEL_24;
          v3 = a1[9];
          if ( v3 == 0 )
            goto LABEL_32;
          v3 = ((__int64 (*)(void))Photon_Chat_ChatClient__AddFriends)();
          v6 = a1[5];
          if ( v6 == 0 )
            goto LABEL_32;
          v7 = *(_QWORD *)(v6 + 24);
          if ( (int)v7 >= 1 )
          {
            v8 = 0;
            while ( v8 < (unsigned int)v7 )
            {
              v9 = *(_QWORD *)(v6 + 32 + 8 * v8);
              v10 = a1[16];
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
              if ( (v3 & 1) != 0 )
              {
                v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(v9, a1[7], 0);
                if ( (v3 & 1) != 0 )
                  v3 = Photon_Chat_DemoChat_ChatNewGui__InstantiateFriendButton((__int64)a1, v9);
              }
              LODWORD(v7) = *(_DWORD *)(v6 + 24);
              if ( (__int64)++v8 >= (int)v7 )
                goto LABEL_24;
            }
            v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
          }
          else
          {
LABEL_24:
            v11 = a1[16];
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
            {
              v3 = a1[16];
              if ( v3 == 0 )
                goto LABEL_32;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
            }
            v3 = a1[9];
            if ( v3 != 0 )
              JUMPOUT(0x564CB9C);
          }
        }
      }
    }
  }
LABEL_32:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Photon_Chat_DemoChat_ChatNewGui__OnDisconnected(v12);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnDisconnected()
// RVA 0x303F10C-0x303F128
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnDisconnected(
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

  if ( *(_QWORD *)(a1 + 80) != 0 )
    JUMPOUT(0x62F1A18);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_ChatNewGui__OnChatStateChange(v10);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnChatStateChange(ChatState state)
// RVA 0x303F128-0x303F1BC
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnChatStateChange(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12)
{
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v17; // x0

  if ( (unk_6E34E91 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChatState_TypeInfo);
    unk_6E34E91 = 1;
  }
  v14 = *(_QWORD *)(a1 + 168);
  a12 = a2;
  a10 = M_Photon_Chat_ChatState_TypeInfo;
  a11 = -1;
  v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  if ( v14 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 1512LL))(
             v14,
             v15,
             *(_QWORD *)(*(_QWORD *)v14 + 1520LL));
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  return Photon_Chat_DemoChat_ChatNewGui__OnSubscribed(v17);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnSubscribed(string[] channels, bool[] results)
// RVA 0x303F1BC-0x303F350
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnSubscribed(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 v5; // x23
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v18; // x0
  __int64 v19; // x1

  v3 = a1;
  if ( (unk_6E34E92 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_says__hi__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnSubscribed__);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    unk_6E34E92 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( (int)v4 < 1 )
    {
LABEL_13:
      v9 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(StringLiteral____54, a2, 0);
      v10 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_OnSubscribed__,
              v9,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v10, 0);
      if ( *(_DWORD *)(a2 + 24) != 0 )
        return Photon_Chat_DemoChat_ChatNewGui__ShowChannel(v3, *(_QWORD *)(a2 + 32), v11, v12, v13, v14, v15, v16);
    }
    else
    {
      v5 = 0;
      while ( v5 < (unsigned int)v4 )
      {
        v6 = *(_QWORD *)(v3 + 72);
        if ( v6 == 0 )
          goto LABEL_17;
        v7 = *(_QWORD *)(a2 + 32 + 8 * v5);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Chat_ChatClient__PublishMessage)(
          v6,
          v7,
          StringLiteral_says__hi__,
          0,
          0);
        v8 = *(_QWORD *)(v3 + 120);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
        if ( (a1 & 1) != 0 )
          a1 = Photon_Chat_DemoChat_ChatNewGui__InstantiateChannelButton(v3, v7);
        LODWORD(v4) = *(_DWORD *)(a2 + 24);
        if ( (__int64)++v5 >= (int)v4 )
          goto LABEL_13;
      }
    }
  }
  else
  {
LABEL_17:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_Chat_DemoChat_ChatNewGui__InstantiateChannelButton(v18, v19);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: private void InstantiateChannelButton(string channelName)
// RVA 0x303F350-0x303F50C
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__InstantiateChannelButton(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E34E93 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_ChannelSelector___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Toggle__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Toggle__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_Toggle___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Skipping_creation_for_an_existing_channel_toggle_);
    unk_6E34E93 = 1;
  }
  v4 = *(_QWORD *)(a1 + 136);
  if ( v4 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
            v4,
            a2,
            M_Method_System_Collections_Generic_Dictionary_string__Toggle__ContainsKey__)
        & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A9188);
    }
    v5 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
           v5,
           M_Method_UnityEngine_Object_Instantiate_Toggle___);
    if ( v6 != 0 )
    {
      v7 = v6;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0);
      if ( v8 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v8, 1, 0);
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
               v7,
               M_Method_UnityEngine_Component_GetComponentInChildren_ChannelSelector___);
        if ( v9 != 0 )
        {
          Photon_Chat_DemoChat_ChannelSelector__SetChannel(v9, a2);
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v7, 0);
          if ( *(_QWORD *)(a1 + 120) != 0 )
          {
            v11 = v10;
            v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                    *(_QWORD *)(a1 + 120),
                    0);
            if ( v12 != 0 )
            {
              v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v12, 0);
              if ( v11 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                  v11,
                  v13,
                  0,
                  0);
                if ( *(_QWORD *)(a1 + 136) != 0 )
                  JUMPOUT(0x48A925C);
              }
            }
          }
        }
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_FriendItem__set_FriendId(v14);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnUnsubscribed(string[] channels)
// RVA 0x303F52C-0x303F974
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnUnsubscribed(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v17; // x20
  __int64 v18; // x8
  unsigned __int64 v19; // x23
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x0
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x21
  __int64 v32; // x9
  int *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 v36; // x8
  __int64 v37; // x9
  int *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  __int64 v47; // x8
  __int64 v48; // x9
  int *v49; // x10
  __int64 v50; // x0
  __int64 v51; // x1
  __int64 v52; // x0

  v17 = result;
  if ( (unk_6E34E96 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Toggle__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Toggle__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Toggle__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Toggle__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Toggle__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Enumerator_string__Toggle__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_KeyValuePair_string__Toggle___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__Toggle__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__Toggle__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_unsubscribe_from_channel__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____34);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___because_you_are_currently_not_subscribed_to_it_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unsubscribed_from_channel__);
    unk_6E34E96 = 1;
  }
  if ( a2 == 0 )
  {
LABEL_46:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_47:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return Photon_Chat_DemoChat_ChatNewGui__OnGetMessages(v52);
  }
  v18 = *(_QWORD *)(a2 + 24);
  if ( (int)v18 >= 1 )
  {
    v19 = 0;
    while ( v19 < (unsigned int)v18 )
    {
      v20 = *(_QWORD *)(v17 + 136);
      if ( v20 == 0 )
        goto LABEL_46;
      v21 = *(_QWORD *)(a2 + 8 * v19 + 32);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
              v20,
              v21,
              M_Method_System_Collections_Generic_Dictionary_string__Toggle__ContainsKey__)
          & 1) != 0 )
      {
        v22 = *(_QWORD *)(v17 + 136);
        if ( v22 == 0 )
          goto LABEL_46;
        v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                v22,
                v21,
                M_Method_System_Collections_Generic_Dictionary_string__Toggle__get_Item__);
        if ( v23 == 0 )
          goto LABEL_46;
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v23, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v24, 0);
        v25 = *(_QWORD *)(v17 + 136);
        if ( v25 == 0 )
          goto LABEL_46;
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
          v25,
          v21,
          M_Method_System_Collections_Generic_Dictionary_string__Toggle__Remove__);
        v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_Unsubscribed_from_channel__,
                v21,
                StringLiteral____34,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v26, 0);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v21,
                   *(_QWORD *)(v17 + 64),
                   0);
        if ( (result & 1) != 0 )
        {
          v27 = *(_QWORD *)(v17 + 136);
          if ( v27 == 0 )
            goto LABEL_46;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                     v27,
                     M_Method_System_Collections_Generic_Dictionary_string__Toggle__get_Count__);
          if ( (int)result >= 1 )
          {
            v28 = *(_QWORD *)(v17 + 136);
            if ( v28 == 0 )
              goto LABEL_46;
            ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
              &a12,
              v28,
              M_Method_System_Collections_Generic_Dictionary_string__Toggle__GetEnumerator__);
            a9 = *(_OWORD *)&a12;
            a10 = *(_OWORD *)&a14;
            a11 = a16;
            v29 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
                    M_System_Collections_Generic_Dictionary_Enumerator_string__Toggle__TypeInfo,
                    &a9);
            if ( v29 == 0 )
              goto LABEL_46;
            v30 = *(_QWORD *)v29;
            v31 = v29;
            v32 = *(unsigned __int16 *)(*(_QWORD *)v29 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v29 + 302LL) != 0 )
            {
              v33 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
              while ( *((_QWORD *)v33 - 1) != M_System_Collections_IEnumerator_TypeInfo )
              {
                --v32;
                v33 += 4;
                if ( v32 == 0 )
                  goto LABEL_25;
              }
              v34 = v30 + 16LL * *v33 + 312;
            }
            else
            {
LABEL_25:
              v34 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                      v29,
                      M_System_Collections_IEnumerator_TypeInfo,
                      0);
            }
            (*(void (__fastcall **)(__int64, _QWORD))v34)(v31, *(_QWORD *)(v34 + 8));
            v36 = *(_QWORD *)v31;
            v37 = *(unsigned __int16 *)(*(_QWORD *)v31 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v31 + 302LL) != 0 )
            {
              v38 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
              while ( *((_QWORD *)v38 - 1) != M_System_Collections_Generic_IEnumerator_KeyValuePair_string__Toggle___TypeInfo )
              {
                --v37;
                v38 += 4;
                if ( v37 == 0 )
                  goto LABEL_34;
              }
              v39 = v36 + 16LL * *v38 + 312;
            }
            else
            {
LABEL_34:
              v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                      v31,
                      M_System_Collections_Generic_IEnumerator_KeyValuePair_string__Toggle___TypeInfo,
                      0);
            }
            v40 = (*(__int64 (__fastcall **)(__int64, _QWORD))v39)(v31, *(_QWORD *)(v39 + 8));
            Photon_Chat_DemoChat_ChatNewGui__ShowChannel(v17, v40, v41, v42, v43, v44, v45, v46);
            v47 = *(_QWORD *)v31;
            v48 = *(unsigned __int16 *)(*(_QWORD *)v31 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v31 + 302LL) != 0 )
            {
              v49 = (int *)(*(_QWORD *)(v47 + 176) + 8LL);
              while ( *((_QWORD *)v49 - 1) != M_System_Collections_Generic_IEnumerator_KeyValuePair_string__Toggle___TypeInfo )
              {
                --v48;
                v49 += 4;
                if ( v48 == 0 )
                  goto LABEL_40;
              }
              v50 = v47 + 16LL * *v49 + 312;
            }
            else
            {
LABEL_40:
              v50 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                      v31,
                      M_System_Collections_Generic_IEnumerator_KeyValuePair_string__Toggle___TypeInfo,
                      0);
            }
            (*(void (__fastcall **)(__int64, _QWORD))v50)(v31, *(_QWORD *)(v50 + 8));
            if ( v51 == 0 )
              goto LABEL_46;
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Toggle__set_isOn)(v51, 1, 0);
          }
        }
      }
      else
      {
        v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_Can_t_unsubscribe_from_channel__,
                v21,
                StringLiteral___because_you_are_currently_not_subscribed_to_it_,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v35, 0);
      }
      LODWORD(v18) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v19 >= (int)v18 )
        return result;
    }
    goto LABEL_47;
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnGetMessages(string channelName, string[] senders, object[] messages)
// RVA 0x303F974-0x303F9B4
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnGetMessages(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x0

  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Equals_0)(a2, *(_QWORD *)(a1 + 64), 0);
    if ( (result & 1) != 0 )
      return Photon_Chat_DemoChat_ChatNewGui__ShowChannel(a1, *(_QWORD *)(a1 + 64), v4, v5, v6, v7, v8, v9);
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_ChatNewGui__OnPrivateMessage(v10);
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnPrivateMessage(string sender, object message, string channelName)
// RVA 0x303F9B4-0x303FAC8
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnPrivateMessage(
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
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 result; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0

  if ( (unk_6E34E97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Message_with_byte___Length__);
    unk_6E34E97 = 1;
  }
  HIDWORD(a10) = 0;
  Photon_Chat_DemoChat_ChatNewGui__InstantiateChannelButton(a1, a4);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_byte___TypeInfo);
  if ( v13 != 0 )
  {
    HIDWORD(a10) = *(_QWORD *)(v13 + 24);
    v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Message_with_byte___Length__,
            v14,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v15, 0);
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( v16 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(v16, a4, 0);
    if ( (result & 1) != 0 )
      return Photon_Chat_DemoChat_ChatNewGui__ShowChannel(a1, a4, v18, v19, v20, v21, v22, v23);
  }
  else
  {
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_ChatNewGui__OnStatusUpdate(v24);
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnStatusUpdate(string user, int status, bool gotMessage, object message)
// RVA 0x303FAC8-0x303FC7C
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__OnStatusUpdate(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x24
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x22
  __int64 v21; // x0

  if ( (unk_6E34E98 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendItem__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendItem__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__is__1___Msg__2_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_status__);
    unk_6E34E98 = 1;
  }
  HIDWORD(a10) = a3;
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
          StringLiteral__0__is__1___Msg__2_,
          a2,
          v14,
          a5,
          0);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_status__, v15, 0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v16, 0);
  v17 = *(_QWORD *)(a1 + 144);
  if ( v17 == 0 )
    goto LABEL_14;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
             v17,
             a2,
             M_Method_System_Collections_Generic_Dictionary_string__FriendItem__ContainsKey__);
  if ( (result & 1) == 0 )
    return result;
  v19 = *(_QWORD *)(a1 + 144);
  if ( v19 == 0 )
    goto LABEL_14;
  v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
          v19,
          a2,
          M_Method_System_Collections_Generic_Dictionary_string__FriendItem__get_Item__);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v20 != 0 )
      return Photon_Chat_DemoChat_FriendItem__OnFriendStatusUpdate(v20);
LABEL_14:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_FriendItem__OnFriendStatusUpdate(v21);
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnUserSubscribed(string channel, string user)
// RVA 0x303FDF0-0x303FDF4
void Photon_Chat_DemoChat_ChatNewGui__OnUserSubscribed()
{
  ;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnUserUnsubscribed(string channel, string user)
// RVA 0x303FDF4-0x303FDF8
void Photon_Chat_DemoChat_ChatNewGui__OnUserUnsubscribed()
{
  ;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OnReceiveBroadcastMessage(string channel, byte[] message)
// RVA 0x303FDF8-0x303FDFC
void Photon_Chat_DemoChat_ChatNewGui__OnReceiveBroadcastMessage()
{
  ;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void AddMessageToSelectedChannel(string msg, int msgId)
// RVA 0x303FDFC-0x303FEEC
__int64 __fastcall Photon_Chat_DemoChat_ChatNewGui__AddMessageToSelectedChannel(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 result; // x0
  __int64 v15; // x19
  __int64 v16; // x0

  if ( (unk_6E34E99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AddMessageToSelectedChannel_failed_to_find_channel__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bot);
    unk_6E34E99 = 1;
  }
  v13 = *(_QWORD *)(a1 + 72);
  a10 = 0;
  if ( v13 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))Photon_Chat_ChatClient__TryGetChannel_0)(
            v13,
            *(_QWORD *)(a1 + 64),
            &a10,
            0)
        & 1) != 0 )
    {
      result = a10;
      if ( a10 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))Photon_Chat_ChatChannel__Add)(
                 a10,
                 StringLiteral_Bot,
                 a2,
                 a3,
                 0);
    }
    else
    {
      v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
              StringLiteral_AddMessageToSelectedChannel_failed_to_find_channel__,
              *(_QWORD *)(a1 + 64),
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v15, 0);
    }
  }
  else
  {
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_ChatNewGui__OpenDashboard(v16);
  }
  return result;
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OpenDashboard()
// RVA 0x303FEEC-0x303FF54
void Photon_Chat_DemoChat_ChatNewGui__OpenDashboard()
{
  if ( (unk_6E34E9B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___dashboard_photonengine_com);
    unk_6E34E9B = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void OpenChatDocs()
// RVA 0x303FF54-0x303FFBC
void Photon_Chat_DemoChat_ChatNewGui__OpenChatDocs()
{
  if ( (unk_6E34E9C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___doc_photonengine_com_chat);
    unk_6E34E9C = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: public void .ctor()
// RVA 0x303FFBC-0x30400D8
void __fastcall Photon_Chat_DemoChat_ChatNewGui___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (unk_6E34E9D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Toggle___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendItem___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__FriendItem__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__Toggle__TypeInfo);
    unk_6E34E9D = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__Toggle__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_string__Toggle___ctor__);
  *(_QWORD *)(a1 + 136) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__FriendItem__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_string__FriendItem___ctor__);
  *(_QWORD *)(a1 + 144) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v3);
  v4 = M_byte___TypeInfo;
  *(_BYTE *)(a1 + 152) = 1;
  *(_DWORD *)(a1 + 184) = 2048;
  *(_QWORD *)(a1 + 192) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v4, 2048);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
  JUMPOUT(0x62F49EC);
}


// ===== Photon.Chat.DemoChat.ChatNewGui :: private static void .cctor()
// RVA 0x30400D8-0x3040140
void Photon_Chat_DemoChat_ChatNewGui___cctor()
{
  if ( (unk_6E34E9E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_DemoChat_ChatNewGui_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_________HELP____To_subscribe_to_channel_s_____color__E07B00_);
    unk_6E34E9E = 1;
  }
  **(_QWORD **)(M_Photon_Chat_DemoChat_ChatNewGui_TypeInfo + 184LL) = StringLiteral_________HELP____To_subscribe_to_channel_s_____color__E07B00_;
  JUMPOUT(0x2D838E4);
}


