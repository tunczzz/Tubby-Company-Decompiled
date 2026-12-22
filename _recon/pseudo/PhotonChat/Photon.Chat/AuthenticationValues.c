// ===== Photon.Chat.AuthenticationValues :: public void .ctor()
// RVA 0x564B088-0x564B098
void __fastcall Photon_Chat_AuthenticationValues___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 16) = -1;
  JUMPOUT(0x5238978);
}


// ===== Photon.Chat.AuthenticationValues :: public CustomAuthenticationType get_AuthType()
// RVA 0x5650C08-0x5650C10
__int64 __fastcall Photon_Chat_AuthenticationValues__get_AuthType(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== Photon.Chat.AuthenticationValues :: public void set_AuthType(CustomAuthenticationType value)
// RVA 0x5650C10-0x5650C18
__int64 __fastcall Photon_Chat_AuthenticationValues__set_AuthType(__int64 result, char a2)
{
  *(_BYTE *)(result + 16) = a2;
  return result;
}


// ===== Photon.Chat.AuthenticationValues :: public string get_AuthGetParameters()
// RVA 0x5650C18-0x5650C20
__int64 __fastcall Photon_Chat_AuthenticationValues__get_AuthGetParameters(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Photon.Chat.AuthenticationValues :: public void set_AuthGetParameters(string value)
// RVA 0x5650C20-0x5650C28
void __fastcall Photon_Chat_AuthenticationValues__set_AuthGetParameters(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.AuthenticationValues :: public object get_AuthPostData()
// RVA 0x5650C28-0x5650C30
__int64 __fastcall Photon_Chat_AuthenticationValues__get_AuthPostData(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Chat.AuthenticationValues :: private void set_AuthPostData(object value)
// RVA 0x5650C30-0x5650C38
void __fastcall Photon_Chat_AuthenticationValues__set_AuthPostData(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.AuthenticationValues :: public object get_Token()
// RVA 0x5650C38-0x5650C40
__int64 __fastcall Photon_Chat_AuthenticationValues__get_Token(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Chat.AuthenticationValues :: protected internal void set_Token(object value)
// RVA 0x5650C40-0x5650C48
void __fastcall Photon_Chat_AuthenticationValues__set_Token(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.AuthenticationValues :: public string get_UserId()
// RVA 0x5650C48-0x5650C50
__int64 __fastcall Photon_Chat_AuthenticationValues__get_UserId(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Photon.Chat.AuthenticationValues :: public void set_UserId(string value)
// RVA 0x5650C50-0x5650C58
void __fastcall Photon_Chat_AuthenticationValues__set_UserId(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.AuthenticationValues :: public void .ctor(string userId)
// RVA 0x5650C58-0x5650C90
void __fastcall Photon_Chat_AuthenticationValues___ctor_0(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a1 + 16) = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.AuthenticationValues :: public virtual void SetAuthPostData(string stringData)
// RVA 0x5650C90-0x5650CD0
__int64 __fastcall Photon_Chat_AuthenticationValues__SetAuthPostData(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x0

  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( a1 != 0 )
  {
    if ( (v4 & 1) != 0 )
      v5 = 0;
    else
      v5 = a2;
    *(_QWORD *)(a1 + 32) = v5;
    JUMPOUT(0x2D838E4);
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Chat_AuthenticationValues__SetAuthPostData_0(v6);
}


// ===== Photon.Chat.AuthenticationValues :: public virtual void SetAuthPostData(byte[] byteData)
// RVA 0x5650CD0-0x5650CD8
void __fastcall Photon_Chat_AuthenticationValues__SetAuthPostData_0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.AuthenticationValues :: public virtual void SetAuthPostData(Dictionary<string, object> dictData)
// RVA 0x5650CD8-0x5650CE0
void __fastcall Photon_Chat_AuthenticationValues__SetAuthPostData_1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.AuthenticationValues :: public virtual void AddAuthParameter(string key, string value)
// RVA 0x5650CE0-0x5650EE8
__int64 __fastcall Photon_Chat_AuthenticationValues__AddAuthParameter(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // x19
  __int64 v7; // t1
  __int64 *v8; // x9
  __int64 v9; // x23
  __int64 v10; // x0
  __int64 v11; // x24
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E3F728 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Uri_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__1__2___3__0);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___36);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F728 = 1;
  }
  v7 = *(_QWORD *)(a1 + 24);
  v6 = (_QWORD *)(a1 + 24);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v7, 0) & 1) != 0 )
    v8 = &StringLiteral_;
  else
    v8 = (__int64 *)&StringLiteral___36;
  v9 = *v8;
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  if ( v10 != 0 )
  {
    v11 = *v6;
    v12 = v10;
    if ( *v6 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*v6, *(_QWORD *)(*(_QWORD *)v10 + 64LL));
      if ( v13 == 0 )
        goto LABEL_23;
    }
    if ( *(_DWORD *)(v12 + 24) != 0 )
    {
      *(_QWORD *)(v12 + 32) = v11;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, v11);
      if ( v9 != 0 )
      {
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
        if ( v13 == 0 )
          goto LABEL_23;
      }
      if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v12 + 40) = v9;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 40, v9);
        if ( *(_DWORD *)(M_System_Uri_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__EscapeDataString)(a2, 0);
        v15 = v14;
        if ( v14 != 0 )
        {
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
          if ( v13 == 0 )
            goto LABEL_23;
        }
        if ( *(_DWORD *)(v12 + 24) > 2u )
        {
          *(_QWORD *)(v12 + 48) = v15;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 48, v15);
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__EscapeDataString)(a3, 0);
          v17 = v16;
          if ( v16 != 0 )
          {
            v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
            if ( v13 == 0 )
              goto LABEL_23;
          }
          if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v12 + 56) = v17;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 56, v17);
            *v6 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                    StringLiteral__0__1__2___3__0,
                    v12,
                    0);
            JUMPOUT(0x2D838E4);
          }
        }
      }
    }
    v13 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_23:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v13);
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
  return Photon_Chat_AuthenticationValues__ToString(v19);
}


// ===== Photon.Chat.AuthenticationValues :: public override string ToString()
// RVA 0x5650EE8-0x56510A4
__int64 __fastcall Photon_Chat_AuthenticationValues__ToString(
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
  __int64 v12; // x21
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3F729 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_CustomAuthenticationType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AuthenticationValues_Type___3__UserId___0___GetParameters___);
    unk_6E3F729 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  if ( v11 == 0 )
    goto LABEL_19;
  v12 = *(_QWORD *)(a1 + 48);
  v13 = v11;
  if ( v12 == 0
    || (v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 48),
                *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v13 + 24) != 0 )
    {
      *(_QWORD *)(v13 + 32) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v12);
      v15 = *(_QWORD *)(a1 + 24);
      if ( v15 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 24),
                *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v14 == 0 )
          goto LABEL_18;
      }
      if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v13 + 40) = v15;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v15);
        BYTE4(a10) = *(_QWORD *)(a1 + 40) != 0;
        v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
        v17 = v16;
        if ( v16 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
          if ( v14 == 0 )
            goto LABEL_18;
        }
        if ( *(_DWORD *)(v13 + 24) > 2u )
        {
          *(_QWORD *)(v13 + 48) = v17;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v17);
          LOBYTE(a10) = *(_BYTE *)(a1 + 16);
          v18 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                  M_Photon_Chat_CustomAuthenticationType_TypeInfo,
                  &a10);
          v19 = v18;
          if ( v18 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
            if ( v14 == 0 )
              goto LABEL_18;
          }
          if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v13 + 56) = v19;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v19);
            return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                     StringLiteral_AuthenticationValues_Type___3__UserId___0___GetParameters___,
                     v13,
                     0);
          }
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_18:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v21, 0);
LABEL_19:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  return Photon_Chat_AuthenticationValues__CopyTo(v22);
}


// ===== Photon.Chat.AuthenticationValues :: public AuthenticationValues CopyTo(AuthenticationValues copy)
// RVA 0x56510A4-0x5651104
__int64 __fastcall Photon_Chat_AuthenticationValues__CopyTo(__int64 a1, __int64 a2)
{
  __int64 v3; // x1
  __int64 v6; // x0

  if ( a2 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 16);
    *(_QWORD *)(a2 + 24) = v3;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 24);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 32);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 32);
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 48);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 48);
    return a2;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ParameterCode___ctor(v6);
  }
}


