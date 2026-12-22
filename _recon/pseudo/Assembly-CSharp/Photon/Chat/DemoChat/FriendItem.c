// ===== Photon.Chat.DemoChat.FriendItem :: public void set_FriendId(string value)
// RVA 0x303F50C-0x303F52C
__int64 __fastcall Photon_Chat_DemoChat_FriendItem__set_FriendId(
        __int64 a1,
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
  __int64 v16; // x30
  __int64 v17; // x0
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7

  v17 = *(_QWORD *)(a1 + 32);
  if ( v17 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 1512LL))(
             v17,
             a2,
             *(_QWORD *)(*(_QWORD *)v17 + 1520LL));
  *((_QWORD *)&a9 - 2) = v16;
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_ChatNewGui__OnUnsubscribed(
           v19,
           v20,
           v21,
           v22,
           v23,
           v24,
           v25,
           v26,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16);
}


// ===== Photon.Chat.DemoChat.FriendItem :: public void OnFriendStatusUpdate(int status, bool gotMessage, object message)
// RVA 0x303FC7C-0x303FDF0
void __fastcall Photon_Chat_DemoChat_FriendItem__OnFriendStatusUpdate(__int64 a1, int a2, char a3, __int64 a4)
{
  _QWORD *v8; // x8
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E34EA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Away);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Playing);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___35);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Offline);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Do_not_disturb);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Invisible);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Online);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Looking_For_Game_Group);
    unk_6E34EA2 = 1;
  }
  if ( (unsigned int)(a2 - 1) > 5 )
    v8 = &StringLiteral_Offline;
  else
    v8 = (_QWORD *)off_6614C98[a2 - 1];
  v9 = *(_QWORD *)(a1 + 40);
  if ( v9 == 0 )
  {
LABEL_15:
    ((void (*)(void))unk_2D83BE0)();
    Photon_Chat_DemoChat_ChatNewGui__OnUserSubscribed();
    return;
  }
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 1512LL))(
    v9,
    *v8,
    *(_QWORD *)(*(_QWORD *)v9 + 1520LL));
  if ( (a3 & 1) != 0 )
  {
    v10 = **(_QWORD **)(unk_6E4F698 + 184LL);
    if ( a4 != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a4, M_string___TypeInfo);
      if ( v11 != 0 && *(int *)(v11 + 24) >= 2 )
        v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                *(_QWORD *)(v11 + 40),
                StringLiteral___35,
                0);
    }
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 1512LL))(
        v12,
        v10,
        *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
      return;
    }
    goto LABEL_15;
  }
}


// ===== Photon.Chat.DemoChat.FriendItem :: public string get_FriendId()
// RVA 0x30402FC-0x304031C
__int64 __fastcall Photon_Chat_DemoChat_FriendItem__get_FriendId(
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
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 1496LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 1504LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_FriendItem__Awake(v12);
}


// ===== Photon.Chat.DemoChat.FriendItem :: public void Awake()
// RVA 0x304031C-0x3040350
__int64 __fastcall Photon_Chat_DemoChat_FriendItem__Awake(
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
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 48);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 1512LL))(
             v10,
             **(_QWORD **)(unk_6E4F698 + 184LL),
             *(_QWORD *)(*(_QWORD *)v10 + 1520LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_FriendItem___ctor(v12);
}


// ===== Photon.Chat.DemoChat.FriendItem :: public void .ctor()
// RVA 0x3040350-0x3040358
void Photon_Chat_DemoChat_FriendItem___ctor()
{
  JUMPOUT(0x62F49EC);
}


