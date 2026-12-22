// ===== Photon.Realtime.AuthenticationValues :: public void .ctor()
// RVA 0x56558CC-0x56558DC
void __fastcall Photon_Realtime_AuthenticationValues___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 16) = -1;
  JUMPOUT(0x5238978);
}


// ===== Photon.Realtime.AuthenticationValues :: public CustomAuthenticationType get_AuthType()
// RVA 0x5664D3C-0x5664D44
__int64 __fastcall Photon_Realtime_AuthenticationValues__get_AuthType(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== Photon.Realtime.AuthenticationValues :: public void set_AuthType(CustomAuthenticationType value)
// RVA 0x5664D44-0x5664D4C
__int64 __fastcall Photon_Realtime_AuthenticationValues__set_AuthType(__int64 result, char a2)
{
  *(_BYTE *)(result + 16) = a2;
  return result;
}


// ===== Photon.Realtime.AuthenticationValues :: public string get_AuthGetParameters()
// RVA 0x5664D4C-0x5664D54
__int64 __fastcall Photon_Realtime_AuthenticationValues__get_AuthGetParameters(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Photon.Realtime.AuthenticationValues :: public void set_AuthGetParameters(string value)
// RVA 0x5664D54-0x5664D5C
void __fastcall Photon_Realtime_AuthenticationValues__set_AuthGetParameters(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.AuthenticationValues :: public object get_AuthPostData()
// RVA 0x5664D5C-0x5664D64
__int64 __fastcall Photon_Realtime_AuthenticationValues__get_AuthPostData(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Realtime.AuthenticationValues :: private void set_AuthPostData(object value)
// RVA 0x5664D64-0x5664D6C
void __fastcall Photon_Realtime_AuthenticationValues__set_AuthPostData(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.AuthenticationValues :: public object get_Token()
// RVA 0x5664D6C-0x5664D74
__int64 __fastcall Photon_Realtime_AuthenticationValues__get_Token(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Realtime.AuthenticationValues :: protected internal void set_Token(object value)
// RVA 0x5664D74-0x5664D7C
void __fastcall Photon_Realtime_AuthenticationValues__set_Token(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.AuthenticationValues :: public string get_UserId()
// RVA 0x5664D7C-0x5664D84
__int64 __fastcall Photon_Realtime_AuthenticationValues__get_UserId(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Photon.Realtime.AuthenticationValues :: public void set_UserId(string value)
// RVA 0x5664D84-0x5664D8C
void __fastcall Photon_Realtime_AuthenticationValues__set_UserId(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.AuthenticationValues :: public void .ctor(string userId)
// RVA 0x5664D8C-0x5664DC4
void __fastcall Photon_Realtime_AuthenticationValues___ctor_0(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a1 + 16) = -1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.AuthenticationValues :: public virtual void SetAuthPostData(string stringData)
// RVA 0x5664DC4-0x5664E04
__int64 __fastcall Photon_Realtime_AuthenticationValues__SetAuthPostData(__int64 a1, __int64 a2)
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
  return Photon_Realtime_AuthenticationValues__SetAuthPostData_0(v6);
}


// ===== Photon.Realtime.AuthenticationValues :: public virtual void SetAuthPostData(byte[] byteData)
// RVA 0x5664E04-0x5664E0C
void __fastcall Photon_Realtime_AuthenticationValues__SetAuthPostData_0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.AuthenticationValues :: public virtual void SetAuthPostData(Dictionary<string, object> dictData)
// RVA 0x5664E0C-0x5664E14
void __fastcall Photon_Realtime_AuthenticationValues__SetAuthPostData_1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.AuthenticationValues :: public virtual void AddAuthParameter(string key, string value)
// RVA 0x5664E14-0x566501C
__int64 __fastcall Photon_Realtime_AuthenticationValues__AddAuthParameter(__int64 a1, __int64 a2, __int64 a3)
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

  if ( (unk_6E3F7C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Uri_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__1__2___3__0);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___36);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F7C9 = 1;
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
  return Photon_Realtime_AuthenticationValues__ToString(v19);
}


// ===== Photon.Realtime.AuthenticationValues :: public override string ToString()
// RVA 0x566501C-0x5665274
__int64 __fastcall Photon_Realtime_AuthenticationValues__ToString(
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
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x21
  char v16; // w0
  __int64 v17; // x21
  __int64 *v18; // x8
  __int64 v19; // x22
  __int64 *v20; // x8
  __int64 v21; // x22
  __int64 *v22; // x8
  __int64 v23; // x19
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E3F7CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_CustomAuthenticationType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Token__yes);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GetParameters__yes);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__PostData__yes);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AuthenticationValues___AuthType___0__UserId___1__2__3__4_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F7CA = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  BYTE4(a10) = *(_BYTE *)(a1 + 16);
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Photon_Realtime_CustomAuthenticationType_TypeInfo,
          (char *)&a10 + 4);
  if ( v11 == 0 )
    goto LABEL_31;
  v13 = v12;
  if ( v12 == 0
    || (v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v11 + 24) != 0 )
    {
      *(_QWORD *)(v11 + 32) = v13;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, v13);
      v15 = *(_QWORD *)(a1 + 48);
      if ( v15 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 48),
                *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v14 == 0 )
          goto LABEL_30;
      }
      if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v11 + 40) = v15;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 40, v15);
        v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 24), 0);
        v17 = StringLiteral_AuthenticationValues___AuthType___0__UserId___1__2__3__4_;
        if ( (v16 & 1) != 0 )
          v18 = (__int64 *)&StringLiteral__GetParameters__yes;
        else
          v18 = &StringLiteral_;
        v19 = *v18;
        if ( *v18 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
          if ( v14 == 0 )
            goto LABEL_30;
        }
        if ( *(_DWORD *)(v11 + 24) > 2u )
        {
          *(_QWORD *)(v11 + 48) = v19;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 48, v19);
          if ( *(_QWORD *)(a1 + 32) != 0 )
            v20 = (__int64 *)&StringLiteral__PostData__yes;
          else
            v20 = &StringLiteral_;
          v21 = *v20;
          if ( *v20 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
            if ( v14 == 0 )
              goto LABEL_30;
          }
          if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v11 + 56) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 56, v21);
            if ( *(_QWORD *)(a1 + 40) != 0 )
              v22 = (__int64 *)&StringLiteral__Token__yes;
            else
              v22 = &StringLiteral_;
            v23 = *v22;
            if ( *v22 != 0 )
            {
              v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
              if ( v14 == 0 )
                goto LABEL_30;
            }
            if ( *(_DWORD *)(v11 + 24) > 4u )
            {
              *(_QWORD *)(v11 + 64) = v23;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 64, v23);
              return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v17, v11, 0);
            }
          }
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_30:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v25, 0);
LABEL_31:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
  return Photon_Realtime_AuthenticationValues__CopyTo(v26);
}


// ===== Photon.Realtime.AuthenticationValues :: public AuthenticationValues CopyTo(AuthenticationValues copy)
// RVA 0x5665274-0x56652D4
__int64 __fastcall Photon_Realtime_AuthenticationValues__CopyTo(__int64 a1, __int64 a2)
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
    return Photon_Realtime_PhotonPing__StartPing(v6);
  }
}


