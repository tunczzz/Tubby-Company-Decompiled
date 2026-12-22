// ===== Photon.Chat.ChatChannel :: public bool get_IsPrivate()
// RVA 0x564A358-0x564A360
__int64 __fastcall Photon_Chat_ChatChannel__get_IsPrivate(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 48);
}


// ===== Photon.Chat.ChatChannel :: protected internal void set_IsPrivate(bool value)
// RVA 0x564A360-0x564A368
__int64 __fastcall Photon_Chat_ChatChannel__set_IsPrivate(__int64 result, char a2)
{
  *(_BYTE *)(result + 48) = a2;
  return result;
}


// ===== Photon.Chat.ChatChannel :: public int get_MessageCount()
// RVA 0x564A368-0x564A3B0
__int64 __fastcall Photon_Chat_ChatChannel__get_MessageCount(__int64 a1)
{
  __int64 v2; // x8
  __int64 v4; // x0

  if ( (unk_6E3F6F6 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    unk_6E3F6F6 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
    return *(unsigned int *)(v2 + 24);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatChannel__get_LastMsgId(v4);
}


// ===== Photon.Chat.ChatChannel :: public int get_LastMsgId()
// RVA 0x564A3B0-0x564A3B8
__int64 __fastcall Photon_Chat_ChatChannel__get_LastMsgId(__int64 a1)
{
  return *(unsigned int *)(a1 + 52);
}


// ===== Photon.Chat.ChatChannel :: protected void set_LastMsgId(int value)
// RVA 0x564A3B8-0x564A3C0
__int64 __fastcall Photon_Chat_ChatChannel__set_LastMsgId(__int64 result, int a2)
{
  *(_DWORD *)(result + 52) = a2;
  return result;
}


// ===== Photon.Chat.ChatChannel :: public bool get_PublishSubscribers()
// RVA 0x564A3C0-0x564A3C8
__int64 __fastcall Photon_Chat_ChatChannel__get_PublishSubscribers(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 64);
}


// ===== Photon.Chat.ChatChannel :: protected void set_PublishSubscribers(bool value)
// RVA 0x564A3C8-0x564A3D0
__int64 __fastcall Photon_Chat_ChatChannel__set_PublishSubscribers(__int64 result, char a2)
{
  *(_BYTE *)(result + 64) = a2;
  return result;
}


// ===== Photon.Chat.ChatChannel :: public int get_MaxSubscribers()
// RVA 0x564A3D0-0x564A3D8
__int64 __fastcall Photon_Chat_ChatChannel__get_MaxSubscribers(__int64 a1)
{
  return *(unsigned int *)(a1 + 68);
}


// ===== Photon.Chat.ChatChannel :: protected void set_MaxSubscribers(int value)
// RVA 0x564A3D8-0x564A3E0
__int64 __fastcall Photon_Chat_ChatChannel__set_MaxSubscribers(__int64 result, int a2)
{
  *(_DWORD *)(result + 68) = a2;
  return result;
}


// ===== Photon.Chat.ChatChannel :: public void .ctor(string name)
// RVA 0x564A3E0-0x564A524
void __fastcall Photon_Chat_ChatChannel___ctor(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x21

  if ( (unk_6E3F6F7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    unk_6E3F6F7 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_string___ctor__);
  a1[3] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_object___ctor__);
  a1[4] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_HashSet_string___ctor__);
  a1[9] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v6);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.ChatChannel :: public void Add(string sender, object message, int msgId)
// RVA 0x564A524-0x564A660
__int64 __fastcall Photon_Chat_ChatChannel__Add(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 v15; // x8
  __int64 v16; // x0

  if ( (unk_6E3F6F8 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    unk_6E3F6F8 = 1;
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 == 0 )
    goto LABEL_15;
  v9 = *(_QWORD *)(v8 + 16);
  ++*(_DWORD *)(v8 + 28);
  if ( v9 == 0 )
    goto LABEL_15;
  v10 = *(int *)(v8 + 24);
  if ( (unsigned int)v10 >= *(_DWORD *)(v9 + 24) )
  {
    ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
  }
  else
  {
    v11 = v9 + 8 * v10;
    *(_DWORD *)(v8 + 24) = v10 + 1;
    *(_QWORD *)(v11 + 32) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, a2);
  }
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 != 0 && (v13 = *(_QWORD *)(v12 + 16), ++*(_DWORD *)(v12 + 28), v13 != 0) )
  {
    v14 = *(int *)(v12 + 24);
    if ( (unsigned int)v14 >= *(_DWORD *)(v13 + 24) )
    {
      ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
    }
    else
    {
      v15 = v13 + 8 * v14;
      *(_DWORD *)(v12 + 24) = v14 + 1;
      *(_QWORD *)(v15 + 32) = a3;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, a3);
    }
    v16 = a1;
    *(_DWORD *)(a1 + 52) = a4;
  }
  else
  {
LABEL_15:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_Chat_ChatChannel__TruncateMessages(v16);
}


// ===== Photon.Chat.ChatChannel :: public void TruncateMessages()
// RVA 0x564A660-0x564A71C
__int64 __fastcall Photon_Chat_ChatChannel__TruncateMessages(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  __int64 v3; // x9
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x0

  v1 = result;
  if ( (unk_6E3F6FA & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__RemoveRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__RemoveRange__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    unk_6E3F6FA = 1;
  }
  v2 = *(_DWORD *)(v1 + 40);
  if ( v2 >= 1 )
  {
    v3 = *(_QWORD *)(v1 + 32);
    if ( v3 == 0 )
    {
LABEL_10:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Chat_ChatChannel__Add_0(v6);
    }
    v4 = *(_DWORD *)(v3 + 24);
    if ( v4 > v2 )
    {
      v5 = *(_QWORD *)(v1 + 24);
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveRange)(
          v5,
          0,
          (unsigned int)(v4 - v2),
          M_Method_System_Collections_Generic_List_string__RemoveRange__);
        if ( *(_QWORD *)(v1 + 32) != 0 )
          JUMPOUT(0x3B0367C);
      }
      goto LABEL_10;
    }
  }
  return result;
}


// ===== Photon.Chat.ChatChannel :: public void Add(string[] senders, object[] messages, int lastMsgId)
// RVA 0x564A71C-0x564A7B8
__int64 __fastcall Photon_Chat_ChatChannel__Add_0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v11; // x0

  if ( (unk_6E3F6F9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__AddRange__);
    unk_6E3F6F9 = 1;
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 != 0
    && (((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
          v8,
          a2,
          M_Method_System_Collections_Generic_List_string__AddRange__),
        (v9 = *(_QWORD *)(a1 + 32)) != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
      v9,
      a3,
      M_Method_System_Collections_Generic_List_object__AddRange__);
    *(_DWORD *)(a1 + 52) = a4;
    return Photon_Chat_ChatChannel__TruncateMessages(a1);
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatChannel__ClearMessages(v11);
  }
}


// ===== Photon.Chat.ChatChannel :: public void ClearMessages()
// RVA 0x564A7B8-0x564A860
__int64 __fastcall Photon_Chat_ChatChannel__ClearMessages(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  int v3; // w2
  int v4; // w9
  __int64 v5; // x8
  int v6; // w2
  int v7; // w9
  __int64 v8; // x0

  v1 = result;
  if ( (unk_6E3F6FB & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Clear__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Clear__);
    unk_6E3F6FB = 1;
  }
  v2 = *(_QWORD *)(v1 + 24);
  if ( v2 == 0 )
    goto LABEL_9;
  v3 = *(_DWORD *)(v2 + 24);
  v4 = *(_DWORD *)(v2 + 28) + 1;
  *(_DWORD *)(v2 + 24) = 0;
  *(_DWORD *)(v2 + 28) = v4;
  if ( v3 >= 1 )
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v2 + 16), 0);
  v5 = *(_QWORD *)(v1 + 32);
  if ( v5 != 0 )
  {
    v6 = *(_DWORD *)(v5 + 24);
    v7 = *(_DWORD *)(v5 + 28) + 1;
    *(_DWORD *)(v5 + 24) = 0;
    *(_DWORD *)(v5 + 28) = v7;
    if ( v6 >= 1 )
      JUMPOUT(0x5218BB8);
  }
  else
  {
LABEL_9:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatChannel__ToStringMessages(v8);
  }
  return result;
}


// ===== Photon.Chat.ChatChannel :: public string ToStringMessages()
// RVA 0x564A860-0x564A9A0
__int64 __fastcall Photon_Chat_ChatChannel__ToStringMessages(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x8
  unsigned int v5; // w21
  __int64 v6; // x22
  __int64 v7; // x0

  if ( (unk_6E3F6FC & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0____1__2);
    unk_6E3F6FC = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v2, 0);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    v5 = 0;
    do
    {
      if ( (signed int)v5 >= *(_DWORD *)(v4 + 24) )
        goto LABEL_11;
      v3 = *(_QWORD *)(a1 + 24);
      if ( v3 == 0 )
        break;
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v3,
             v5,
             M_Method_System_Collections_Generic_List_string__get_Item__);
      if ( *(_QWORD *)(a1 + 32) == 0 )
        break;
      v6 = v3;
      v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             *(_QWORD *)(a1 + 32),
             v5,
             M_Method_System_Collections_Generic_List_object__get_Item__);
      v3 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
             StringLiteral__0____1__2,
             v6,
             v7,
             0);
      if ( v2 == 0 )
        break;
      v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__AppendLine_0)(v2, v3, 0);
      v4 = *(_QWORD *)(a1 + 32);
      ++v5;
    }
    while ( v4 != 0 );
  }
  do
  {
    v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
LABEL_11:
    ;
  }
  while ( v2 == 0 );
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 360LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 368LL));
}


// ===== Photon.Chat.ChatChannel :: internal void ReadChannelProperties(Dictionary<object, object> newProperties)
// RVA 0x564A9A0-0x564ACDC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Chat_ChatChannel__ReadChannelProperties(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v19; // x19
  __int64 *v20; // x20
  unsigned int v21; // w22
  __int64 v22; // x23
  __int64 v23; // x1
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x21
  int v31; // w1
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0

  v19 = result;
  if ( (unk_6E3F6FD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_object__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_object__object__get_Key__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_object__object__get_Value__);
    unk_6E3F6FD = 1;
  }
  a17 = 0;
  a18 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
               a2,
               M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    if ( (int)result >= 1 )
    {
      v20 = (__int64 *)(v19 + 56);
      if ( *(_QWORD *)(v19 + 56) == 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                a2,
                M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
        v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_object__object__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor_0)(
          v22,
          v21,
          M_Method_System_Collections_Generic_Dictionary_object__object___ctor___1);
        *v20 = v22;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 56, v22);
      }
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
        &a10,
        a2,
        M_Method_System_Collections_Generic_Dictionary_object__object__GetEnumerator__);
      a15 = *(_OWORD *)&a10;
      a16 = *(_OWORD *)&a12;
      a17 = a14;
      a10 = 0;
      a11 = &a15;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                  &a15,
                  M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
              &a15,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__Dispose__);
            goto LABEL_15;
          }
          v23 = a16;
          v24 = *v20;
          if ( *((_QWORD *)&a16 + 1) != 0 )
            break;
          if ( v24 == 0 )
            goto LABEL_27;
          ((void (*)(void))System_Collections_Generic_Dictionary_object__object___Remove)();
        }
        if ( v24 == 0 )
          break;
        ((void (*)(void))System_Collections_Generic_Dictionary_object__object___set_Item)();
      }
      v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83BE0)(0, a16);
LABEL_27:
      ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v24, v23);
LABEL_28:
      v27 = ((__int64 (*)(void))unk_2D83BE0)();
      while ( 1 )
      {
        while ( 1 )
        {
          v29 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v27);
          v30 = v29;
          if ( v31 != 1 )
          {
LABEL_32:
            ((void (__fastcall *)(__int64 *))unk_2CF1D70)(&a10);
            v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
            v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
            return Photon_Chat_ChatChannel__AddSubscribers(v34);
          }
          v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
          a10 = v32;
          ((void (*)(void))__cxa_end_catch)();
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
            a11,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_object__object__Dispose__);
          if ( v32 != 0 )
          {
            v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
            goto LABEL_32;
          }
LABEL_15:
          v25 = *v20;
          LOBYTE(a10) = -2;
          v26 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
          if ( v25 == 0 )
            goto LABEL_28;
          if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                  v25,
                  v26,
                  &a18,
                  M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
              & 1) != 0 )
            break;
LABEL_20:
          v20 = (__int64 *)*v20;
          LOBYTE(a10) = -1;
          v28 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
          if ( v20 == nullptr )
            goto LABEL_28;
          result = ((__int64 (__fastcall *)(__int64 *, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                     v20,
                     v28,
                     &a18,
                     M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
          if ( (result & 1) == 0 )
            return result;
          v27 = a18;
          if ( a18 == 0 )
            goto LABEL_28;
          if ( *(_QWORD *)(*(_QWORD *)a18 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
          {
            result = ((__int64 (*)(void))unk_2D83AC0)();
            *(_DWORD *)(v19 + 68) = *(_DWORD *)result;
            return result;
          }
        }
        v27 = a18;
        if ( a18 == 0 )
          goto LABEL_28;
        if ( *(_QWORD *)(*(_QWORD *)a18 + 64LL) == *(_QWORD *)(unk_6E4F630 + 64LL) )
        {
          *(_BYTE *)(v19 + 64) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
          goto LABEL_20;
        }
      }
    }
  }
  return result;
}


// ===== Photon.Chat.ChatChannel :: internal bool AddSubscribers(string[] users)
// RVA 0x564ACDC-0x564AD9C
__int64 __fastcall Photon_Chat_ChatChannel__AddSubscribers(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 v5; // x21
  char v6; // w22
  __int64 v7; // x0
  __int64 v9; // x0

  v3 = a1;
  if ( (unk_6E3F6FE & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Add__);
    unk_6E3F6FE = 1;
  }
  if ( a2 == 0 )
  {
    v6 = 0;
    return v6 & 1;
  }
  v4 = *(_QWORD *)(a2 + 24);
  if ( (int)v4 < 1 )
  {
    v6 = 1;
    return v6 & 1;
  }
  v5 = 0;
  v6 = 1;
  while ( v5 < (unsigned int)v4 )
  {
    v7 = *(_QWORD *)(v3 + 72);
    if ( v7 == 0 )
    {
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      break;
    }
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
           v7,
           *(_QWORD *)(a2 + 32 + 8 * v5),
           M_Method_System_Collections_Generic_HashSet_string__Add__);
    LODWORD(v4) = *(_DWORD *)(a2 + 24);
    ++v5;
    v6 &= a1;
    if ( (__int64)v5 >= (int)v4 )
      return v6 & 1;
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_Chat_ChatChannel__AddSubscriber(v9);
}


// ===== Photon.Chat.ChatChannel :: internal bool AddSubscriber(string userId)
// RVA 0x564AD9C-0x564ADF4
__int64 __fastcall Photon_Chat_ChatChannel__AddSubscriber(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F6FF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Add__);
    unk_6E3F6FF = 1;
  }
  if ( *(_QWORD *)(a1 + 72) != 0 )
    JUMPOUT(0x4DE8A8C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatChannel__RemoveSubscriber(v2);
}


// ===== Photon.Chat.ChatChannel :: internal bool RemoveSubscriber(string userId)
// RVA 0x564ADF4-0x564AE74
__int64 __fastcall Photon_Chat_ChatChannel__RemoveSubscriber(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3F700 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Dictionary_object__object___Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Remove__);
    unk_6E3F700 = 1;
  }
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 != 0 )
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
      v4,
      a2,
      M_Method_System_Collections_Generic_Dictionary_string__Dictionary_object__object___Remove__);
  if ( *(_QWORD *)(a1 + 72) != 0 )
    JUMPOUT(0x4DE816C);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__get_EnableProtocolFallback(v5);
}


