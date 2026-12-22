// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public void add_OnAuthComplete(Action value)
// RVA 0x30C4C74-0x30C4D10
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__add_OnAuthComplete(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E3524E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E3524E = 1;
  }
  v6 = *(_QWORD *)(a1 + 48);
  v4 = a1 + 48;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return GrahamVR_Networking_GrahamVRATM__DrawPacks(v10);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public void remove_OnAuthComplete(Action value)
// RVA 0x30C5290-0x30C532C
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__remove_OnAuthComplete(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0
  unsigned int v11; // w1

  if ( (unk_6E3524F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E3524F = 1;
  }
  v6 = *(_QWORD *)(a1 + 48);
  v4 = a1 + 48;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return GrahamVR_Networking_GrahamVRATM__Press(v10, v11);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public static GrahamVRMetaAuth get_Instance()
// RVA 0x30D4DB0-0x30D4DF8
__int64 GrahamVR_Networking_GrahamVRMetaAuth__get_Instance()
{
  if ( (unk_6E3524C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    unk_6E3524C = 1;
  }
  return **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private static void set_Instance(GrahamVRMetaAuth value)
// RVA 0x30D4DF8-0x30D4E50
void __fastcall GrahamVR_Networking_GrahamVRMetaAuth__set_Instance(__int64 a1)
{
  if ( (unk_6E3524D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    unk_6E3524D = 1;
  }
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public string get_MetaUserId()
// RVA 0x30D4E50-0x30D4E58
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__get_MetaUserId(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void set_MetaUserId(string value)
// RVA 0x30D4E58-0x30D4E60
void __fastcall GrahamVR_Networking_GrahamVRMetaAuth__set_MetaUserId(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public string get_MetaUserName()
// RVA 0x30D4E60-0x30D4E68
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__get_MetaUserName(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void set_MetaUserName(string value)
// RVA 0x30D4E68-0x30D4E70
void __fastcall GrahamVR_Networking_GrahamVRMetaAuth__set_MetaUserName(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public string get_MetaDisplayName()
// RVA 0x30D4E70-0x30D4E78
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__get_MetaDisplayName(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void set_MetaDisplayName(string value)
// RVA 0x30D4E78-0x30D4E80
void __fastcall GrahamVR_Networking_GrahamVRMetaAuth__set_MetaDisplayName(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public string get_MetaImageUrl()
// RVA 0x30D4E80-0x30D4E88
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__get_MetaImageUrl(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void set_MetaImageUrl(string value)
// RVA 0x30D4E88-0x30D4E90
void __fastcall GrahamVR_Networking_GrahamVRMetaAuth__set_MetaImageUrl(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 80) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public string get_MetaSmallImageUrl()
// RVA 0x30D4E90-0x30D4E98
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__get_MetaSmallImageUrl(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void set_MetaSmallImageUrl(string value)
// RVA 0x30D4E98-0x30D4EA0
void __fastcall GrahamVR_Networking_GrahamVRMetaAuth__set_MetaSmallImageUrl(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 88) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public string get_AttestationToken()
// RVA 0x30D4EA0-0x30D4EA8
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__get_AttestationToken(__int64 a1)
{
  return *(_QWORD *)(a1 + 96);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void set_AttestationToken(string value)
// RVA 0x30D4EA8-0x30D4EB0
void __fastcall GrahamVR_Networking_GrahamVRMetaAuth__set_AttestationToken(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 96) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public bool get_IsAuthComplete()
// RVA 0x30D4EB0-0x30D4EB8
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__get_IsAuthComplete(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 104);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void set_IsAuthComplete(bool value)
// RVA 0x30D4EB8-0x30D4EC0
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__set_IsAuthComplete(__int64 result, char a2)
{
  *(_BYTE *)(result + 104) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void Awake()
// RVA 0x30D4EC0-0x30D5140
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  int v9; // w9
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E35250 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_Component___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMetaAuth___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Graham_Meta_Login);
    unk_6E35250 = 1;
  }
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( byte_6E346A5[308] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    v3 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v3, a1, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
LABEL_22:
        ((void (*)(void))unk_2D83AB4)();
UnityEngine_Object$$Destroy_0:
      JUMPOUT(0x62F80BC);
    }
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
         a1,
         M_Method_UnityEngine_Component_GetComponents_Component___);
  if ( v4 != 0 )
  {
    if ( *(int *)(v4 + 24) > 2 )
      goto LABEL_19;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v5 == 0 )
      goto LABEL_30;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v5, 0) != 0 )
    {
LABEL_19:
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
        v6,
        StringLiteral_Graham_Meta_Login,
        0);
      if ( v6 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v6,
               M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMetaAuth___);
        if ( v7 != 0 )
        {
          *(_QWORD *)(v7 + 32) = *(_QWORD *)(a1 + 32);
          v8 = v7 + 32;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 32);
          v9 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
          *(_BYTE *)(v8 + 8) = *(_BYTE *)(a1 + 40);
          if ( v9 != 0 )
            goto UnityEngine_Object$$Destroy_0;
          goto LABEL_22;
        }
      }
    }
    else
    {
      if ( unk_6E352B2 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
        unk_6E352B2 = 1;
      }
      **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL) = a1;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
        *(_QWORD *)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL),
        a1);
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v10 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v10, 0, 1, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        JUMPOUT(0x62F83F8);
      }
    }
  }
LABEL_30:
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRMetaAuth__Start(v11);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private IEnumerator Start()
// RVA 0x30D5140-0x30D51AC
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__Start(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E35251 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38_TypeInfo);
    unk_6E35251 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRMetaAuth.<Start> :: public void .ctor(int <>1__state)
// RVA 0x30D51AC-0x30D51D4
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public void StartMetaLogin()
// RVA 0x30D51D4-0x30D5380
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__StartMetaLogin(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x20
  int v10; // w1
  _QWORD **v11; // x20
  __int64 v12; // x0
  _QWORD *v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E35252 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_PlatformInitialize__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRMetaAuth_OnInit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_PlatformInitialize__OnComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_no_Meta_App_ID_set_on_GrahamMetaAuth);
    unk_6E35252 = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0) & 1) != 0 )
  {
    v2 = StringLiteral_no_Meta_App_ID_set_on_GrahamMetaAuth;
LABEL_5:
    v3 = a1;
    return GrahamVR_Networking_GrahamVRMetaAuth__Fail(v3, v2);
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Oculus_Platform_Core__AsyncInitialize)(v4, 0, 0);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_PlatformInitialize__TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
         v6,
         a1,
         M_Method_GrahamVR_Networking_GrahamVRMetaAuth_OnInit__,
         0);
  if ( v5 == 0 )
  {
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    v9 = v8;
    if ( v10 == 1 )
    {
      v11 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v8);
      v12 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v12, **v11) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v11;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v13 = *v11;
      v14 = ((__int64 (*)(void))__cxa_end_catch)();
      if ( v13 != nullptr )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v13 + 392LL))(v13, *(_QWORD *)(*v13 + 400LL));
        goto LABEL_5;
      }
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
      ((void (*)(void))__cxa_end_catch)();
    }
    v15 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v9);
    v3 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v15);
    return GrahamVR_Networking_GrahamVRMetaAuth__Fail(v3, v2);
  }
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Oculus_Platform_Request_object___OnComplete)(
           v5,
           v6,
           M_Method_Oculus_Platform_Request_PlatformInitialize__OnComplete__);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void Fail(string why)
// RVA 0x30D5380-0x30D5454
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__Fail(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x8

  v3 = result;
  if ( (unk_6E35257 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Meta_login_failed__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    unk_6E35257 = 1;
  }
  if ( *(_BYTE *)(v3 + 104) == 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
           StringLiteral__Graham_Networking__Meta_login_failed__,
           a2,
           StringLiteral____43,
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v4, 0);
    v5 = *(_QWORD *)(v3 + 48);
    *(_BYTE *)(v3 + 104) = 1;
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v5 + 24))(*(_QWORD *)(v5 + 64), *(_QWORD *)(v5 + 40));
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void OnInit(Message msg)
// RVA 0x30D5454-0x30D5540
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__OnInit(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0

  if ( (unk_6E35253 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_User__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRMetaAuth_OnUser__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Oculus_Platform_Request_User__OnComplete__);
    unk_6E35253 = 1;
  }
  if ( a2 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) != 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 1320LL))(
             a2,
             *(_QWORD *)(*(_QWORD *)a2 + 1328LL));
      if ( v4 != 0 )
        return GrahamVR_Networking_GrahamVRMetaAuth__Fail(a1, *(_QWORD *)(v4 + 24));
    }
    else
    {
      v6 = ((__int64 (__fastcall *)(_QWORD))Oculus_Platform_Users__GetLoggedInUser)(0);
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_User__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
        v7,
        a1,
        M_Method_GrahamVR_Networking_GrahamVRMetaAuth_OnUser__,
        0);
      if ( v6 != 0 )
        JUMPOUT(0x4167FD0);
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRMetaAuth__OnUser(v8);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void OnUser(Message<User> msg)
// RVA 0x30D5540-0x30D5728
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__OnUser(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x8
  char v18; // w0
  __int64 v19; // x8
  _QWORD *v20; // x8
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x0

  if ( (unk_6E35254 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Meta_login_OK_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_no_logged_in_user);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0);
    unk_6E35254 = 1;
  }
  a10 = 0;
  if ( a2 == nullptr )
    goto LABEL_24;
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) != 0 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a2 + 1320LL))(a2, *(_QWORD *)(*a2 + 1328LL));
    if ( v12 != 0 )
      return GrahamVR_Networking_GrahamVRMetaAuth__Fail((__int64)a1, *(_QWORD *)(v12 + 24));
    goto LABEL_24;
  }
  v14 = a2[8];
  if ( v14 == 0 )
    goto LABEL_24;
  a10 = *(_QWORD *)(v14 + 24);
  v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_UInt64__ToString)(&a10, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v15, 0) & 1) != 0
    || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v15, StringLiteral_0, 0) & 1) != 0 )
  {
    return GrahamVR_Networking_GrahamVRMetaAuth__Fail((__int64)a1, StringLiteral_no_logged_in_user);
  }
  a1[7] = v15;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v15);
  v16 = a2[8];
  if ( v16 == 0 )
    goto LABEL_24;
  a1[8] = *(_QWORD *)(v16 + 48);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
  v17 = a2[8];
  if ( v17 == 0 )
    goto LABEL_24;
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v17 + 16), 0);
  v19 = a2[8];
  if ( (v18 & 1) == 0 )
  {
    if ( v19 != 0 )
    {
      v20 = (_QWORD *)(v19 + 16);
      goto LABEL_18;
    }
LABEL_24:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRMetaAuth__Complete(v23);
  }
  if ( v19 == 0 )
    goto LABEL_24;
  v20 = (_QWORD *)(v19 + 48);
LABEL_18:
  a1[9] = *v20;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  v21 = a2[8];
  if ( v21 == 0 )
    goto LABEL_24;
  a1[10] = *(_QWORD *)(v21 + 32);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
  v22 = a2[8];
  if ( v22 == 0 )
    goto LABEL_24;
  a1[11] = *(_QWORD *)(v22 + 104);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 11);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral__Graham_Networking__Meta_login_OK_, 0);
  GrahamVR_Networking_GrahamVRMetaAuth__Complete(a1);
  return GrahamVR_Networking_GrahamVRMetaAuth__RequestAttestationToken(a1);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void Complete(string userId)
// RVA 0x30D5728-0x30D5834
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__Complete(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0

  v1 = result;
  if ( (unk_6E35258 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Username);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TUBBY);
    unk_6E35258 = 1;
  }
  if ( *(_BYTE *)(v1 + 104) == 0 )
  {
    v2 = *(unsigned __int8 *)(v1 + 40);
    *(_BYTE *)(v1 + 104) = 1;
    if ( v2 == 0
      || (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v1 + 64), 0) & 1) != 0 )
    {
      goto LABEL_10;
    }
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_Username, 0);
    if ( v3 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v3, StringLiteral_TUBBY, 0) & 1) == 0 )
      {
LABEL_10:
        v6 = *(_QWORD *)(v1 + 48);
        if ( v6 != 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(v6 + 24))(*(_QWORD *)(v6 + 64), *(_QWORD *)(v6 + 40));
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return GrahamVR_Networking_GrahamVRNetworkManager__SyncLocalName();
      }
      v4 = *(_QWORD *)(v1 + 64);
      if ( v4 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v4, 0);
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(
          StringLiteral_Username,
          v5,
          0);
        goto LABEL_10;
      }
    }
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRMetaAuth__RequestAttestationToken(v7);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void RequestAttestationToken()
// RVA 0x30D5834-0x30D5A64
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__RequestAttestationToken(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // x21
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 *i; // x8
  __int64 *v17; // x22
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  int v28; // w1
  __int64 v29; // x0
  __int64 v30; // x0

  v12 = 115560448;
  if ( (unk_6E35255 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRMetaAuth__RequestAttestationToken_b__42_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_string__OnComplete__);
    unk_6E35255 = 1;
  }
  a12 = 0;
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 16);
  v15 = ((__int64 (__fastcall *)(_QWORD))System_Security_Cryptography_RandomNumberGenerator__Create)(0);
  a12 = v15;
  a9 = 0;
  a10 = &a12;
  if ( v15 == 0 )
    goto LABEL_21;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 408LL))(
    v15,
    v14,
    *(_QWORD *)(*(_QWORD *)v15 + 416LL));
  v12 = 0;
  for ( i = &a12; ; i = a10 )
  {
    v17 = (__int64 *)*i;
    if ( *i != 0 )
    {
      v18 = *v17;
      v19 = *(unsigned __int16 *)(*v17 + 302);
      if ( *(_WORD *)(*v17 + 302) != 0 )
      {
        v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v19;
          v20 += 4;
          if ( v19 == 0 )
            goto LABEL_10;
        }
        v21 = v18 + 16LL * *v20 + 312;
      }
      else
      {
LABEL_10:
        v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v17, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
    }
    if ( v12 == 0 )
    {
      if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToBase64String)(v14, 0);
      if ( v22 != 0 )
      {
        v23 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Replace)(v22, 43, 45, 0);
        if ( v23 != 0 )
        {
          v24 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Replace)(v23, 47, 95, 0);
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_DeviceApplicationIntegrity__GetIntegrityToken)(
                  v24,
                  0);
          v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_string__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
            v12,
            a1,
            M_Method_GrahamVR_Networking_GrahamVRMetaAuth__RequestAttestationToken_b__42_0__,
            0);
          if ( v14 != 0 )
            return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Oculus_Platform_Request_object___OnComplete)(
                     v14,
                     v12,
                     M_Method_Oculus_Platform_Request_string__OnComplete__);
        }
      }
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v15);
    }
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v12);
    v27 = v26;
    if ( v28 != 1 )
      break;
    v12 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    a9 = v12;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a9);
  v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
  v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
  return GrahamVR_Networking_GrahamVRMetaAuth__GetUserProof(v30);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public void GetUserProof(Action<string> done)
// RVA 0x30D5A64-0x30D5C04
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__GetUserProof(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x19
  __int64 v9; // x21
  __int64 v10; // x0

  if ( (unk_6E35256 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_UserProof__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Oculus_Platform_Request_UserProof__OnComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRMetaAuth___c__DisplayClass43_0__GetUserProof_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth___c__DisplayClass43_0_TypeInfo);
    unk_6E35256 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRMetaAuth___c__DisplayClass43_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 == 0 )
    goto LABEL_17;
  *(_QWORD *)(v4 + 16) = a2;
  v6 = v4 + 16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
  if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[321] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    byte_6E346A5[321] = 1;
  }
  result = M_Oculus_Platform_Core_TypeInfo;
  if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Oculus_Platform_Core_TypeInfo;
  }
  if ( **(_BYTE **)(result + 184) != 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 56), 0);
    if ( (result & 1) == 0 )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD))Oculus_Platform_Users__GetUserProof)(0);
      v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_UserProof__TypeInfo);
      v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
             v9,
             v4,
             M_Method_GrahamVR_Networking_GrahamVRMetaAuth___c__DisplayClass43_0__GetUserProof_b__0__,
             0);
      if ( v8 != 0 )
        JUMPOUT(0x4167FD0);
LABEL_17:
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      return GrahamVR_Networking_GrahamVRMetaAuth___c__DisplayClass43_0___ctor(v10);
    }
  }
  if ( *(_QWORD *)v6 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
             *(_QWORD *)(*(_QWORD *)v6 + 64LL),
             0,
             *(_QWORD *)(*(_QWORD *)v6 + 40LL));
  return result;
}


// ===== GrahamVRMetaAuth.<> :: public void .ctor()
// RVA 0x30D5C04-0x30D5C0C
void GrahamVR_Networking_GrahamVRMetaAuth___c__DisplayClass43_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: public void .ctor()
// RVA 0x30D5E7C-0x30D5EDC
void __fastcall GrahamVR_Networking_GrahamVRMetaAuth___ctor(__int64 a1)
{
  if ( (unk_6E35259 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E35259 = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_BYTE *)(a1 + 40) = 1;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRMetaAuth :: private void <RequestAttestationToken>b__42_0(Message<string> m)
// RVA 0x30D5EDC-0x30D5FAC
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth___RequestAttestationToken_b__42_0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3525A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Attestation_failed__);
    unk_6E3525A = 1;
  }
  if ( a2 != nullptr )
  {
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) == 0 )
    {
      *(_QWORD *)(a1 + 96) = a2[8];
      JUMPOUT(0x2D838E4);
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a2 + 1320LL))(a2, *(_QWORD *)(*a2 + 1328LL));
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
        StringLiteral__Graham_Networking__Attestation_failed__,
        *(_QWORD *)(v4 + 24),
        0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      JUMPOUT(0x62A6F24);
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRMetaAuth___c__DisplayClass43_0___GetUserProof_b__0(v5);
}


// ===== GrahamVRMetaAuth.<> :: internal void <GetUserProof>b__0(Message<UserProof> m)
// RVA 0x30D5FAC-0x30D60A4
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth___c__DisplayClass43_0___GetUserProof_b__0(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x1
  __int64 v9; // x9
  __int64 v10; // x0

  if ( (unk_6E3525B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__User_proof_failed__);
    unk_6E3525B = 1;
  }
  if ( a2 == nullptr )
    goto LABEL_15;
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0);
  if ( (result & 1) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 == 0 )
      return result;
    v9 = a2[8];
    if ( v9 != 0 )
    {
      v8 = *(_QWORD *)(v9 + 16);
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v7 + 24))(
               *(_QWORD *)(v7 + 64),
               v8,
               *(_QWORD *)(v7 + 40));
    }
LABEL_15:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38__System_IDisposable_Dispose(v10);
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a2 + 1320LL))(a2, *(_QWORD *)(*a2 + 1328LL));
  if ( v5 == 0 )
    goto LABEL_15;
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
         StringLiteral__Graham_Networking__User_proof_failed__,
         *(_QWORD *)(v5 + 24),
         0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v6, 0);
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 != 0 )
  {
    v8 = 0;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v7 + 24))(
             *(_QWORD *)(v7 + 64),
             v8,
             *(_QWORD *)(v7 + 40));
  }
  return result;
}


// ===== GrahamVRMetaAuth.<Start> :: private void System.IDisposable.Dispose()
// RVA 0x30D60A4-0x30D60A8
void GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRMetaAuth.<Start> :: private bool MoveNext()
// RVA 0x30D60A8-0x30D6114
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38__MoveNext(__int64 a1)
{
  int v1; // w20
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v6; // x0

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 == 0 )
  {
    *(_QWORD *)(a1 + 24) = 0;
    v4 = a1 + 24;
    *(_DWORD *)(a1 + 16) = -1;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
    *(_DWORD *)(v4 - 8) = 1;
    return v1 == 0;
  }
  if ( v1 != 1 )
    return v1 == 0;
  v3 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != 0 )
  {
    GrahamVR_Networking_GrahamVRMetaAuth__StartMetaLogin(v3);
    return v1 == 0;
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38__System_Collections_Generic_IEnumerator_System_Object__get_Current(v6);
}


// ===== GrahamVRMetaAuth.<Start> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30D6114-0x30D611C
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRMetaAuth.<Start> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30D611C-0x30D6154
__int64 GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRMetaAuth.<Start> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30D6154-0x30D615C
__int64 __fastcall GrahamVR_Networking_GrahamVRMetaAuth__Start_d__38__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


