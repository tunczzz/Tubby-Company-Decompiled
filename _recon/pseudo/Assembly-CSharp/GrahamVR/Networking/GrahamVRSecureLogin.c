// ===== GrahamVR.Networking.GrahamVRSecureLogin :: public static GrahamVRSecureLogin get_Instance()
// RVA 0x2F3165C-0x2F316A4
__int64 GrahamVR_Networking_GrahamVRSecureLogin__get_Instance()
{
  if ( (byte_6E346A5[225] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[225] = 1;
  }
  return **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private static void set_Instance(GrahamVRSecureLogin value)
// RVA 0x2F316A4-0x2F316FC
void __fastcall GrahamVR_Networking_GrahamVRSecureLogin__set_Instance(__int64 a1)
{
  if ( (byte_6E346A5[226] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[226] = 1;
  }
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: public static void add_Changed(Action value)
// RVA 0x2F316FC-0x2F317B8
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__add_Changed(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (byte_6E346A5[227] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[227] = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL) + 8LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL) + 8LL,
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return GrahamVR_Networking_GrahamVRSecureLogin__remove_Changed(v6);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: public static void remove_Changed(Action value)
// RVA 0x2F317B8-0x2F31874
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__remove_Changed(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (byte_6E346A5[228] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[228] = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL) + 8LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL) + 8LL,
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return GrahamVR_Networking_GrahamVRSecureLogin__get_Current(v6);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: public GrahamVRSecureLogin.Step get_Current()
// RVA 0x2F31874-0x2F3187C
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__get_Current(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private void set_Current(GrahamVRSecureLogin.Step value)
// RVA 0x2F3187C-0x2F31884
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__set_Current(__int64 result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: public string get_Error()
// RVA 0x2F31884-0x2F3188C
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private void set_Error(string value)
// RVA 0x2F3188C-0x2F31894
void __fastcall GrahamVR_Networking_GrahamVRSecureLogin__set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: public bool get_Finished()
// RVA 0x2F31894-0x2F318A4
bool __fastcall GrahamVR_Networking_GrahamVRSecureLogin__get_Finished(__int64 a1)
{
  return *(_DWORD *)(a1 + 32) == 6;
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: public GrahamVRSecureLogin.State StateOf(GrahamVRSecureLogin.Step s)
// RVA 0x2F318A4-0x2F318D8
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__StateOf(__int64 a1, int a2)
{
  int v2; // w8

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 > a2 )
    return 2;
  if ( v2 < a2 )
    return 0;
  if ( *(_QWORD *)(a1 + 40) != 0 )
    return 3;
  return 1;
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private static void Boot()
// RVA 0x2F318D8-0x2F31A38
__int64 GrahamVR_Networking_GrahamVRSecureLogin__Boot()
{
  __int64 v0; // x19
  __int64 result; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0

  if ( (byte_6E346A5[229] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRSecureLogin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Secure_Login_);
    byte_6E346A5[229] = 1;
  }
  if ( byte_6E346A5[319] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[319] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0);
  if ( (result & 1) == 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
      v2,
      StringLiteral__Graham_Secure_Login_,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v2, 0);
    if ( v2 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v2,
             M_Method_UnityEngine_GameObject_AddComponent_GrahamVRSecureLogin___);
      if ( byte_6E346A5[320] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
        byte_6E346A5[320] = 1;
      }
      **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL) = v4;
      JUMPOUT(0x2D838E4);
    }
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_Networking_GrahamVRSecureLogin__Start(v5);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private void Start()
// RVA 0x2F31A38-0x2F31AC4
void __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Start(__int64 a1)
{
  if ( (byte_6E346A5[230] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GrahamVRSecureLoginSettings___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SecureLogin);
    byte_6E346A5[230] = 1;
  }
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
                           StringLiteral_SecureLogin,
                           M_Method_UnityEngine_Resources_Load_GrahamVRSecureLoginSettings___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  GrahamVR_Networking_GrahamVRSecureLogin__Run(a1);
  JUMPOUT(0x62F3C2C);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private IEnumerator Run()
// RVA 0x2F31AC4-0x2F31B30
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Run(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[233] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29_TypeInfo);
    byte_6E346A5[233] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private void Set(GrahamVRSecureLogin.Step s, string error)
// RVA 0x2F31B30-0x2F31BC0
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Set(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0
  __int64 v7; // x8

  if ( (byte_6E346A5[231] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[231] = 1;
  }
  *(_QWORD *)(a1 + 40) = a3;
  *(_DWORD *)(a1 + 32) = a2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, a3);
  v7 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL) + 8LL);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v7 + 24))(*(_QWORD *)(v7 + 64), *(_QWORD *)(v7 + 40));
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private IEnumerator Fail(string why)
// RVA 0x2F31BC0-0x2F31C48
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Fail(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (byte_6E346A5[232] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28_TypeInfo);
    byte_6E346A5[232] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a1);
  *(_QWORD *)(v4 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a2);
  return v4;
}


// ===== GrahamVRSecureLogin.<Fail> :: public void .ctor(int <>1__state)
// RVA 0x2F31C48-0x2F31C70
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRSecureLogin.<Run> :: public void .ctor(int <>1__state)
// RVA 0x2F31C70-0x2F31C98
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: public string get_PhotonRefusal()
// RVA 0x2F31C98-0x2F31CA0
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__get_PhotonRefusal(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private void set_PhotonRefusal(string value)
// RVA 0x2F31CA0-0x2F31CA8
void __fastcall GrahamVR_Networking_GrahamVRSecureLogin__set_PhotonRefusal(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 80) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: public void OnPhotonAuthFailed(string why)
// RVA 0x2F31CA8-0x2F31D78
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__OnPhotonAuthFailed(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x1
  _QWORD *v6; // x19
  __int64 v7; // x0

  if ( (byte_6E346A5[234] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Secure_Login__Photon_refused__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Server_refused_the_login);
    byte_6E346A5[234] = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( a1 != 0 )
  {
    if ( (v4 & 1) != 0 )
      v5 = StringLiteral_Server_refused_the_login;
    else
      v5 = a2;
    *(_QWORD *)(a1 + 80) = v5;
    v6 = (_QWORD *)(a1 + 80);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v6);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
      StringLiteral__Secure_Login__Photon_refused__,
      *v6,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A6F24);
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return GrahamVR_Networking_GrahamVRSecureLogin__Post(v7);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private IEnumerator Post(string path, string body)
// RVA 0x2F31D78-0x2F31E14
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Post(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22

  if ( (byte_6E346A5[235] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35_TypeInfo);
    byte_6E346A5[235] = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  *(_DWORD *)(v6 + 16) = 0;
  *(_QWORD *)(v6 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, a1);
  *(_QWORD *)(v6 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, a2);
  *(_QWORD *)(v6 + 48) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 48, a3);
  return v6;
}


// ===== GrahamVRSecureLogin.<Post> :: public void .ctor(int <>1__state)
// RVA 0x2F31E14-0x2F31E3C
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private static string NonceFor(string challenge)
// RVA 0x2F31E3C-0x2F32018
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__NonceFor(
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
        __int64 *a11,
        __int64 a12)
{
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x19
  __int64 *v22; // x8
  __int64 *v23; // x21
  __int64 v24; // x8
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  __int64 v29; // x0
  __int64 v30; // x19
  int v31; // w1
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (byte_6E346A5[236] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    byte_6E346A5[236] = 1;
  }
  a12 = 0;
  v13 = ((__int64 (__fastcall *)(_QWORD))System_Security_Cryptography_SHA256__Create)(0);
  a12 = v13;
  a10 = 0;
  a11 = &a12;
  v14 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  if ( v14 == 0 )
    goto LABEL_21;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 600LL))(
          v14,
          a1,
          *(_QWORD *)(*(_QWORD *)v14 + 608LL));
  v16 = v15;
  if ( v13 == 0 )
    goto LABEL_22;
  v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Security_Cryptography_HashAlgorithm__ComputeHash)(
          v13,
          v15,
          0);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToBase64String)(v17, 0);
  if ( v18 == 0 )
    goto LABEL_23;
  v19 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Replace)(v18, 43, 45, 0);
  if ( v19 == 0 )
    goto LABEL_24;
  v20 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Replace)(v19, 47, 95, 0);
  v21 = 0;
  v22 = &a12;
  while ( 1 )
  {
    v23 = (__int64 *)*v22;
    if ( *v22 != 0 )
    {
      v24 = *v23;
      v25 = *(unsigned __int16 *)(*v23 + 302);
      if ( *(_WORD *)(*v23 + 302) != 0 )
      {
        v26 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
        while ( *((_QWORD *)v26 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v25;
          v26 += 4;
          if ( v25 == 0 )
            goto LABEL_15;
        }
        v27 = v24 + 16LL * *v26 + 312;
      }
      else
      {
LABEL_15:
        v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v23, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v27)(v23, *(_QWORD *)(v27 + 8));
    }
    if ( v21 == 0 )
      return v20;
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_21:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
LABEL_22:
    v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v15, v16);
LABEL_23:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_24:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    v30 = v29;
    if ( v31 != 1 )
      break;
    v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
    a10 = v21;
    ((void (*)(void))__cxa_end_catch)();
    v22 = a11;
    v20 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
  v32 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
  v33 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v32);
  return GrahamVR_Networking_GrahamVRSecureLogin__MetaErrorText(v33);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private static string MetaErrorText(string raw)
// RVA 0x2F32018-0x2F3220C
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__MetaErrorText(__int64 a1)
{
  int v2; // w0
  unsigned int v3; // w20
  int v4; // w21
  int v5; // w0
  __int64 v6; // x22
  __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x1
  __int64 v11; // x0

  if ( (byte_6E346A5[237] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_char___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_unknown_error);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__code__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__message___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E346A5[237] = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    return StringLiteral_unknown_error;
  if ( a1 == 0 )
    goto LABEL_19;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__IndexOf_4)(
         a1,
         StringLiteral__message___,
         4,
         0);
  if ( v2 < 0 )
    return a1;
  v3 = v2 + 11;
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__IndexOf_0)(
         a1,
         34,
         (unsigned int)(v2 + 11),
         0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(a1, StringLiteral__code__, 0) & 1) == 0 )
  {
LABEL_16:
    if ( v4 <= (int)v3 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Substring)(a1, v3, 0);
    else
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Substring_0)(a1, v3, v4 - v3, 0);
    JUMPOUT(0x505998C);
  }
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__IndexOf_4)(
         a1,
         StringLiteral__code__,
         4,
         0);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Substring)(a1, (unsigned int)(v5 + 7), 0);
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 2);
  if ( v7 == 0 )
    goto LABEL_19;
  v8 = *(_DWORD *)(v7 + 24);
  v9 = v7;
  if ( v8 != 0 )
  {
    *(_WORD *)(v7 + 32) = 44;
    if ( v8 == 1 )
      goto LABEL_20;
    *(_WORD *)(v7 + 34) = 125;
    if ( v6 != 0 && (v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Split_0)(v6, v7, 0)) != 0 )
    {
      if ( *(_DWORD *)(v7 + 24) != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
          *(_QWORD *)(v7 + 32),
          StringLiteral____73,
          0);
        goto LABEL_16;
      }
    }
    else
    {
LABEL_19:
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
LABEL_20:
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v7, v9);
  return GrahamVR_Networking_GrahamVRSecureLogin__Url(v11);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: private string Url(string path)
// RVA 0x2F3220C-0x2F32244
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Url(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 48);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 24);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__TrimEnd_0)(v2, 47, 0);
      JUMPOUT(0x505998C);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRSecureLogin___ctor(v3);
}


// ===== GrahamVR.Networking.GrahamVRSecureLogin :: public void .ctor()
// RVA 0x2F32244-0x2F3224C
void GrahamVR_Networking_GrahamVRSecureLogin___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRSecureLogin.ChallengeReply :: public void .ctor()
// RVA 0x2F3224C-0x2F32254
void GrahamVR_Networking_GrahamVRSecureLogin_ChallengeReply___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRSecureLogin.LoginBody :: public void .ctor()
// RVA 0x2F32254-0x2F3225C
void GrahamVR_Networking_GrahamVRSecureLogin_LoginBody___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRSecureLogin.DevLoginBody :: public void .ctor()
// RVA 0x2F3225C-0x2F32264
void GrahamVR_Networking_GrahamVRSecureLogin_DevLoginBody___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRSecureLogin.LoginReply :: public void .ctor()
// RVA 0x2F32264-0x2F3226C
void GrahamVR_Networking_GrahamVRSecureLogin_LoginReply___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRSecureLogin.<> :: public void .ctor()
// RVA 0x2F3226C-0x2F32274
void GrahamVR_Networking_GrahamVRSecureLogin___c__DisplayClass29_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRSecureLogin.<> :: internal void <Run>b__0(string p)
// RVA 0x2F32274-0x2F32298
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin___c__DisplayClass29_0___Run_b__0(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 result; // x0

  *(_QWORD *)(a1 + 16) = a2;
  v2 = a1 + 16;
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  *(_BYTE *)(v2 + 8) = 1;
  return result;
}


// ===== GrahamVRSecureLogin.<> :: internal void <Run>b__1(Message<string> m)
// RVA 0x2F32298-0x2F3230C
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin___c__DisplayClass29_0___Run_b__1(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x0

  if ( a2 != nullptr )
  {
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) == 0 )
    {
      *(_QWORD *)(a1 + 40) = a2[8];
      v5 = a1 + 40;
      goto LABEL_6;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a2 + 1320LL))(a2, *(_QWORD *)(*a2 + 1328LL));
    if ( v4 != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(v4 + 24);
      v5 = a1 + 32;
LABEL_6:
      result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v5);
      *(_BYTE *)(a1 + 48) = 1;
      return result;
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28__System_IDisposable_Dispose(v7);
}


// ===== GrahamVRSecureLogin.<Fail> :: private void System.IDisposable.Dispose()
// RVA 0x2F3230C-0x2F32310
void GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRSecureLogin.<Fail> :: private bool MoveNext()
// RVA 0x2F32310-0x2F324AC
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28__MoveNext(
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
  int v11; // w22
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x20
  __int64 v18; // x19
  __int64 v20; // x0

  if ( (byte_6E346A5[238] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_Step_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSecondsRealtime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Secure_Login___0__failed___1_);
    byte_6E346A5[238] = 1;
  }
  v11 = *(_DWORD *)(a1 + 16);
  v12 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0 )
  {
    if ( v11 != 1 )
      return v11 == 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v12 != 0 )
    {
      v13 = GrahamVR_Networking_GrahamVRSecureLogin__Run(v12);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(v12, v13, 0);
      return v11 == 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v12 != 0 )
    {
      HIDWORD(a10) = *(_DWORD *)(v12 + 32);
      v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_GrahamVR_Networking_GrahamVRSecureLogin_Step_TypeInfo,
              (char *)&a10 + 4);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
              StringLiteral__Secure_Login___0__failed___1_,
              v14,
              *(_QWORD *)(a1 + 40),
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v15, 0);
      *(_QWORD *)(v12 + 40) = *(_QWORD *)(a1 + 40);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 40);
      v16 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL) + 8LL);
      if ( v16 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(v16 + 24))(*(_QWORD *)(v16 + 64), *(_QWORD *)(v16 + 40));
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSecondsRealtime_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSecondsRealtime___ctor)(v17, 0, 6.0);
      *(_QWORD *)(a1 + 24) = v17;
      v18 = a1 + 24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18, v17);
      *(_DWORD *)(v18 - 8) = 1;
      return v11 == 0;
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28__System_Collections_Generic_IEnumerator_System_Object__get_Current(v20);
}


// ===== GrahamVRSecureLogin.<Fail> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F324AC-0x2F324B4
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRSecureLogin.<Fail> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F324B4-0x2F324EC
__int64 GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRSecureLogin.<Fail> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F324EC-0x2F324F4
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Fail_d__28__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRSecureLogin.<Post> :: private void System.IDisposable.Dispose()
// RVA 0x2F324F4-0x2F32520
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35__System_IDisposable_Dispose(__int64 result)
{
  if ( (unsigned int)(*(_DWORD *)(result + 16) + 3) <= 5 && ((1 << (*(_BYTE *)(result + 16) + 3)) & 0x31) != 0 )
    return GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35____m__Finally1();
  return result;
}


// ===== GrahamVRSecureLogin.<Post> :: private bool MoveNext()
// RVA 0x2F32520-0x2F32B14
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35__MoveNext(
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
        __int64 *a11,
        __int64 a12)
{
  __int64 v12; // x20
  int v13; // w8
  __int64 v14; // x19
  __int64 v15; // x20
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x0
  int v31; // w8
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x0
  int v38; // w8
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 result; // x0
  __int64 v44; // x0
  __int64 *v45; // x20
  __int64 v46; // t1
  __int64 v47; // x0
  __int64 *v48; // x8
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x1
  __int64 *v52; // x20
  __int64 v53; // t1
  __int64 *v54; // x8
  __int64 v55; // x0
  __int64 v56; // x19
  int v57; // w1
  __int64 v58; // x19
  __int64 v59; // x0
  __int64 v60; // x0

  v12 = a1;
  a12 = a1;
  if ( (byte_6E346A5[239] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRSecureLogin_LoginReply___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_LoginReply_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Networking_UnityWebRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_This_account_is_banned);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_POST);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_meta);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_playfab);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Content_Type_0);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_application_json);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SecureLogin__PlayFab_name__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Login_server_error);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____114);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ban);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_attestation);
    byte_6E346A5[239] = 1;
  }
  v13 = *(_DWORD *)(v12 + 16);
  a10 = 0;
  a11 = &a12;
  if ( v13 == 2 )
  {
    *(_DWORD *)(v12 + 16) = -3;
    GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35____m__Finally1(v12);
    v39 = a12;
    *(_QWORD *)(a12 + 56) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v39 + 56, 0);
    return 0;
  }
  v14 = *(_QWORD *)(v12 + 32);
  if ( v13 == 1 )
  {
    v32 = *(_QWORD *)(v12 + 56);
    *(_DWORD *)(v12 + 16) = -3;
    if ( v32 == 0 )
    {
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_54:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
      goto LABEL_55;
    }
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_downloadHandler)(v32, 0);
    if ( v33 == 0 )
    {
LABEL_55:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
      goto LABEL_56;
    }
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_DownloadHandler__get_text)(v33, 0);
    if ( v34 == 0 )
      v34 = StringLiteral____114;
    v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_object_)(
            v34,
            M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRSecureLogin_LoginReply___);
    if ( v35 == 0 )
    {
      v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSecureLogin_LoginReply_TypeInfo);
      v36 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v35, 0);
      if ( v35 == 0 )
        goto LABEL_64;
    }
    if ( *(_BYTE *)(v35 + 16) != 0
      && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v35 + 24), 0) & 1) == 0 )
    {
      v41 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v35 + 48), 0);
      if ( (v41 & 1) == 0 )
      {
        v42 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                StringLiteral__SecureLogin__PlayFab_name__,
                *(_QWORD *)(v35 + 48),
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v42, 0);
      }
      if ( v14 == 0 )
        goto LABEL_66;
      *(_QWORD *)(v14 + 64) = *(_QWORD *)(v35 + 24);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 64);
    }
    else
    {
      v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
              *(_QWORD *)(v35 + 32),
              StringLiteral_attestation,
              0);
      if ( (v37 & 1) != 0 )
      {
        if ( v14 == 0 )
        {
LABEL_65:
          v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_66:
          v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
          goto LABEL_67;
        }
        v38 = 2;
        goto LABEL_40;
      }
      v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
              *(_QWORD *)(v35 + 32),
              StringLiteral_meta,
              0);
      if ( (v40 & 1) != 0 )
      {
        if ( v14 == 0 )
        {
LABEL_67:
          v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
          goto LABEL_68;
        }
        v38 = 1;
        goto LABEL_40;
      }
      v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
              *(_QWORD *)(v35 + 32),
              StringLiteral_playfab,
              0);
      if ( (v44 & 1) != 0 )
      {
        if ( v14 == 0 )
        {
LABEL_68:
          v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
          v56 = v55;
          if ( v57 != 1 )
          {
LABEL_71:
            ((void (__fastcall *)(__int64 *))unk_296AFF0)(&a10);
            v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v56);
            v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
            return GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35____m__Finally1(v60);
          }
          v58 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v55);
          a10 = v58;
          ((void (*)(void))__cxa_end_catch)();
          if ( v58 != 0 )
          {
            ((void (__fastcall *)(__int64 **))unk_296B170)(&a11);
            v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v58);
            goto LABEL_71;
          }
          return 0;
        }
        v38 = 4;
LABEL_40:
        *(_DWORD *)(v14 + 32) = v38;
        goto LABEL_41;
      }
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
              *(_QWORD *)(v35 + 32),
              StringLiteral_ban,
              0)
          & 1) == 0 )
      {
LABEL_41:
        v46 = *(_QWORD *)(v35 + 40);
        v45 = (__int64 *)(v35 + 40);
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v46, 0);
        if ( v14 != 0 )
        {
          v48 = (__int64 *)&StringLiteral_Login_server_error;
          if ( (v47 & 1) == 0 )
            v48 = v45;
          v49 = a12;
          v50 = GrahamVR_Networking_GrahamVRSecureLogin__Fail(v14, *v48);
          v51 = v50;
          if ( v49 != 0 )
          {
            *(_QWORD *)(v49 + 24) = v50;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v49 + 24);
            v31 = 2;
            goto LABEL_46;
          }
          goto LABEL_63;
        }
LABEL_62:
        v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_63:
        v36 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v50, v51);
LABEL_64:
        v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
        goto LABEL_65;
      }
      v53 = *(_QWORD *)(v35 + 40);
      v52 = (__int64 *)(v35 + 40);
      v47 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v53, 0);
      if ( v14 == 0 )
        goto LABEL_62;
      v54 = (__int64 *)&StringLiteral_This_account_is_banned;
      if ( (v47 & 1) == 0 )
        v54 = v52;
      GrahamVR_Networking_GrahamVRSecureLogin__Set(v14, 5, *v54);
    }
    GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35____m__Finally1(a12);
    return 0;
  }
  if ( v13 != 0 )
    return 0;
  *(_DWORD *)(v12 + 16) = -1;
  if ( v14 == 0 )
    goto LABEL_54;
  *(_QWORD *)(v14 + 64) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 64, 0);
  v15 = GrahamVR_Networking_GrahamVRSecureLogin__Url(v14);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Networking_UnityWebRequest_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Networking_UnityWebRequest___ctor_1)(
    v16,
    v15,
    StringLiteral_POST,
    0);
  v17 = a12;
  *(_QWORD *)(a12 + 56) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v16);
  v18 = *(_QWORD *)(a12 + 56);
  *(_DWORD *)(a12 + 16) = -3;
  v19 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  if ( v19 == 0 )
  {
LABEL_56:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    goto LABEL_57;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 600LL))(
          v19,
          *(_QWORD *)(a12 + 48),
          *(_QWORD *)(*(_QWORD *)v19 + 608LL));
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UploadHandlerRaw___ctor)(v21, v20, 0);
  if ( v18 == 0 )
  {
LABEL_57:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_58;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UnityWebRequest__set_uploadHandler)(
    v18,
    v21,
    0);
  v23 = *(_QWORD *)(a12 + 56);
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_DownloadHandlerBuffer___ctor)(v24, 0);
  if ( v23 == 0 )
  {
LABEL_58:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
    goto LABEL_59;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UnityWebRequest__set_downloadHandler)(
    v23,
    v24,
    0);
  v26 = *(_QWORD *)(a12 + 56);
  if ( v26 == 0 )
  {
LABEL_59:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
    goto LABEL_60;
  }
  ((void (*)(void))UnityEngine_Networking_UnityWebRequest__SetRequestHeader)();
  v27 = *(_QWORD *)(a12 + 56);
  if ( v27 == 0 )
  {
LABEL_60:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
    goto LABEL_61;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UnityWebRequest__set_timeout)(v27, 20, 0);
  v28 = *(_QWORD *)(a12 + 56);
  if ( v28 == 0 )
  {
LABEL_61:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
    goto LABEL_62;
  }
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__SendWebRequest)(v28, 0);
  v30 = a12;
  *(_QWORD *)(a12 + 24) = v29;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 24);
  v31 = 1;
LABEL_46:
  result = 1;
  *(_DWORD *)(a12 + 16) = v31;
  return result;
}


// ===== GrahamVRSecureLogin.<Post> :: private void <>m__Finally1()
// RVA 0x2F32B14-0x2F32BC4
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35____m__Finally1(__int64 result)
{
  __int64 v1; // x20
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  v1 = result;
  if ( (byte_6E346A5[240] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    byte_6E346A5[240] = 1;
  }
  v2 = *(__int64 **)(v1 + 56);
  *(_DWORD *)(v1 + 16) = -1;
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_System_IDisposable_TypeInfo, 0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  return result;
}


// ===== GrahamVRSecureLogin.<Post> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F32BC4-0x2F32BCC
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRSecureLogin.<Post> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F32BCC-0x2F32C04
__int64 GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRSecureLogin.<Post> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F32C04-0x2F32C0C
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Post_d__35__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRSecureLogin.<Run> :: private void System.IDisposable.Dispose()
// RVA 0x2F32C0C-0x2F32C38
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29__System_IDisposable_Dispose(__int64 result)
{
  if ( (unsigned int)(*(_DWORD *)(result + 16) + 3) <= 6 && ((1 << (*(_BYTE *)(result + 16) + 3)) & 0x61) != 0 )
    return GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29____m__Finally1();
  return result;
}


// ===== GrahamVRSecureLogin.<Run> :: private bool MoveNext()
// RVA 0x2F32C38-0x2F33BE0
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29__MoveNext(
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
        __int64 *a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  __int64 v14; // x20
  int v15; // w8
  _QWORD *v16; // x19
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x1
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x0
  __int64 v39; // x8
  int v40; // w9
  int v41; // w8
  float v42; // s8
  float v43; // s0
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x20
  __int64 v47; // x8
  __int64 v48; // x21
  __int64 v49; // x22
  __int64 v50; // x9
  __int64 v51; // x1
  __int64 v52; // x2
  _DWORD *v53; // x10
  __int64 v54; // x0
  __int64 v55; // x20
  char v56; // w8
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x1
  __int64 v61; // x0
  __int64 v62; // x1
  __int64 v63; // x0
  __int64 v64; // x8
  _QWORD *v65; // x20
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x8
  __int64 v69; // x0
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x8
  __int64 v73; // x2
  __int64 v74; // x1
  __int64 v75; // x0
  __int64 v76; // x1
  __int64 v77; // x0
  __int64 v78; // x1
  __int64 v79; // x1
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x1
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x1
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 v92; // x21
  __int64 v93; // x20
  __int64 v94; // x22
  __int64 v95; // x0
  __int64 UserProof; // x0
  __int64 v97; // x1
  __int64 v98; // x2
  __int64 v99; // x3
  __int64 v100; // x4
  __int64 v101; // x5
  __int64 v102; // x6
  __int64 v103; // x7
  __int64 v104; // x0
  __int64 v105; // x20
  __int64 v106; // x22
  __int64 v107; // x21
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x0
  _QWORD *v111; // x20
  __int64 v112; // x1
  __int64 v113; // x0
  __int64 v114; // x0
  _QWORD *v115; // x21
  __int64 v116; // x8
  __int64 v117; // x0
  __int64 v118; // x8
  __int64 v119; // x8
  __int64 v120; // x1
  __int64 v121; // x0
  __int64 v122; // x8
  __int64 v123; // x8
  __int64 v124; // x1
  __int64 v125; // x0
  _BYTE *v126; // x22
  __int64 v127; // x0
  __int64 v128; // x9
  __int64 v129; // x2
  __int64 v130; // x19
  __int64 v131; // x0
  __int64 v132; // x19
  __int64 v133; // x21
  int v134; // w1
  __int64 v135; // x0
  __int64 v136; // x0

  v14 = a1;
  a14 = a1;
  if ( (byte_6E346A5[241] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_PlayFab_ISerializerPlugin_DeserializeObject_LoginResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRSecureLogin_ChallengeReply___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_LoginBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PlayFabSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_PlayFab_PluginManager_GetPlugin_ISerializerPlugin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PluginManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_string__OnComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRSecureLogin___c__DisplayClass29_0__Run_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRSecureLogin___c__DisplayClass29_0__Run_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin___c__DisplayClass29_0_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_No_SecureLogin_settings);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__login);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__challenge);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Can_t_reach_the_Tubby_servers);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ticket);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_playFabId);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Sign_in_to_your_Meta_account);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Device_check_failed__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Meta_account_check_failed);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PlayFab_sign_in_failed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E346A5[241] = 1;
  }
  v15 = *(_DWORD *)(v14 + 16);
  v16 = *(_QWORD **)(v14 + 32);
  result = 0;
  a13 = 0;
  a10 = 0;
  a11 = &a14;
  if ( v15 <= 5 )
  {
    if ( v15 <= 2 )
    {
      if ( v15 == 0 )
      {
        *(_DWORD *)(v14 + 16) = -1;
        v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSecureLogin___c__DisplayClass29_0_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v27, 0);
        v28 = a14;
        *(_QWORD *)(a14 + 40) = v27;
        v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 40, v27);
        if ( v16 != nullptr )
        {
          v30 = v16[6];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v30, 0, 0);
          if ( (v31 & 1) == 0 )
          {
            v32 = v16[6];
            if ( v32 == 0 )
            {
LABEL_150:
              v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
              goto LABEL_151;
            }
            if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v32 + 24), 0) & 1) == 0 )
            {
              GrahamVR_Networking_GrahamVRSecureLogin__Set((__int64)v16, 0, 0);
              v81 = GrahamVR_Networking_GrahamVRSecureLogin__Url((__int64)v16);
              v82 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__Get)(v81, 0);
              v83 = a14;
              *(_QWORD *)(a14 + 64) = v82;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v83 + 64);
              v84 = *(_QWORD *)(a14 + 64);
              *(_DWORD *)(a14 + 16) = -3;
              if ( v84 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UnityWebRequest__set_timeout)(
                  v84,
                  10,
                  0);
                v85 = *(_QWORD *)(a14 + 64);
                if ( v85 != 0 )
                {
                  v86 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__SendWebRequest)(
                          v85,
                          0);
                  v87 = a14;
                  *(_QWORD *)(a14 + 24) = v86;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v87 + 24);
                  v39 = a14;
                  v40 = 2;
                  goto LABEL_101;
                }
                goto LABEL_159;
              }
LABEL_158:
              v85 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v84);
LABEL_159:
              v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v85);
              goto LABEL_160;
            }
          }
          GrahamVR_Networking_GrahamVRSecureLogin__Set((__int64)v16, 0, 0);
          v33 = GrahamVR_Networking_GrahamVRSecureLogin__Fail((__int64)v16, StringLiteral_No_SecureLogin_settings);
          v34 = a14;
          *(_QWORD *)(a14 + 24) = v33;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v34 + 24);
          result = 1;
          *(_DWORD *)(a14 + 16) = 1;
          goto LABEL_133;
        }
        goto LABEL_139;
      }
      if ( v15 != 1 )
      {
        if ( v15 != 2 )
          goto LABEL_133;
        v18 = *(_QWORD *)(v14 + 64);
        *(_DWORD *)(v14 + 16) = -3;
        if ( v18 == 0 )
          goto LABEL_137;
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_result)(v18, 0);
        if ( (_DWORD)v19 != 1 )
        {
          if ( v16 != nullptr )
          {
            v62 = GrahamVR_Networking_GrahamVRSecureLogin__Fail(
                    (__int64)v16,
                    StringLiteral_Can_t_reach_the_Tubby_servers);
            v63 = a14;
            *(_QWORD *)(a14 + 24) = v62;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v63 + 24);
            v39 = a14;
            v40 = 3;
            goto LABEL_101;
          }
          goto LABEL_148;
        }
        v20 = *(_QWORD *)(a14 + 64);
        if ( v20 == 0 )
        {
LABEL_147:
          v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_148:
          v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
          goto LABEL_149;
        }
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_downloadHandler)(
                v20,
                0);
        if ( v21 == 0 )
        {
LABEL_149:
          v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
          goto LABEL_150;
        }
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_DownloadHandler__get_text)(v21, 0);
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_object_)(
                v22,
                M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRSecureLogin_ChallengeReply___);
        if ( v23 == 0 )
        {
LABEL_151:
          v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
        }
        else if ( v16 != nullptr )
        {
          v16[7] = *(_QWORD *)(v23 + 16);
          ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v16 + 7);
          GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29____m__Finally1(a14);
          v24 = a14;
          *(_QWORD *)(a14 + 64) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v24 + 64, 0);
          GrahamVR_Networking_GrahamVRSecureLogin__Set((__int64)v16, 1, 0);
          if ( byte_6E346A5[308] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
            byte_6E346A5[308] = 1;
          }
          v25 = a14;
          *(_QWORD *)(a14 + 48) = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 48);
          v26 = a14;
          *(_DWORD *)(a14 + 56) = 0;
          goto LABEL_56;
        }
        v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
        goto LABEL_153;
      }
      goto LABEL_27;
    }
    if ( v15 != 3 )
    {
      if ( v15 == 4 )
      {
        v41 = byte_6E346A5[308];
        *(_DWORD *)(v14 + 16) = -1;
        if ( v41 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
          v14 = a14;
          byte_6E346A5[308] = 1;
        }
        *(_QWORD *)(v14 + 48) = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 48);
        v42 = *(float *)(a14 + 56);
        v43 = v42 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
        v26 = a14;
        *(float *)(a14 + 56) = v43;
        if ( v43 > 30.0 )
        {
          v44 = *(_QWORD *)(v26 + 48);
LABEL_61:
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v44, 0, 0);
          if ( (v58 & 1) == 0 )
          {
            v59 = *(_QWORD *)(a14 + 48);
            if ( v59 == 0 )
            {
LABEL_154:
              v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_155:
              v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
              goto LABEL_156;
            }
            v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v59 + 56), 0);
            if ( (v58 & 1) == 0 )
            {
              v88 = *(_QWORD *)(a14 + 40);
              if ( v88 == 0 )
              {
LABEL_160:
                v89 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v88);
                goto LABEL_161;
              }
              *(_QWORD *)(v88 + 16) = 0;
              ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v88 + 16, 0);
              v89 = *(_QWORD *)(a14 + 40);
              if ( v89 == 0 )
              {
LABEL_161:
                v90 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v89);
                goto LABEL_162;
              }
              *(_QWORD *)(v89 + 40) = 0;
              ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v89 + 40, 0);
              v90 = *(_QWORD *)(a14 + 40);
              if ( v90 == 0 )
              {
LABEL_162:
                v91 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v90);
                goto LABEL_163;
              }
              *(_QWORD *)(v90 + 32) = 0;
              v91 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v90 + 32, 0);
              v92 = *(_QWORD *)(a14 + 40);
              if ( v92 == 0 )
              {
LABEL_163:
                v95 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v91);
                goto LABEL_164;
              }
              v93 = *(_QWORD *)(a14 + 48);
              *(_BYTE *)(v92 + 24) = 0;
              *(_BYTE *)(v92 + 48) = 0;
              v94 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
              v95 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
                      v94,
                      v92,
                      M_Method_GrahamVR_Networking_GrahamVRSecureLogin___c__DisplayClass29_0__Run_b__0__,
                      0);
              if ( v93 == 0 )
              {
LABEL_164:
                UserProof = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v95);
                goto LABEL_165;
              }
              UserProof = GrahamVR_Networking_GrahamVRMetaAuth__GetUserProof(v93, v94);
              if ( v16 == nullptr )
              {
LABEL_165:
                v108 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(UserProof);
                goto LABEL_166;
              }
              v104 = GrahamVR_Networking_GrahamVRSecureLogin__NonceFor(v16[7], v97, v98, v99, v100, v101, v102, v103);
              v105 = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_DeviceApplicationIntegrity__GetIntegrityToken)(
                       v104,
                       0);
              v106 = *(_QWORD *)(a14 + 40);
              v107 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_string__TypeInfo);
              v108 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
                       v107,
                       v106,
                       M_Method_GrahamVR_Networking_GrahamVRSecureLogin___c__DisplayClass29_0__Run_b__1__,
                       0);
              if ( v105 == 0 )
              {
LABEL_166:
                v114 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v108);
LABEL_167:
                v127 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v114);
LABEL_168:
                v117 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v127);
                goto LABEL_169;
              }
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Oculus_Platform_Request_object___OnComplete)(
                         v105,
                         v107,
                         M_Method_Oculus_Platform_Request_string__OnComplete__);
              v14 = a14;
              goto LABEL_36;
            }
          }
          if ( v16 != nullptr )
          {
            v60 = GrahamVR_Networking_GrahamVRSecureLogin__Fail(
                    (__int64)v16,
                    StringLiteral_Sign_in_to_your_Meta_account);
            v61 = a14;
            *(_QWORD *)(a14 + 24) = v60;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v61 + 24);
            v39 = a14;
            v40 = 5;
            goto LABEL_101;
          }
          goto LABEL_141;
        }
LABEL_56:
        v55 = *(_QWORD *)(v26 + 48);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v56 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v55, 0, 0);
        v57 = a14;
        if ( (v56 & 1) == 0 )
        {
          v44 = *(_QWORD *)(a14 + 48);
          if ( v44 == 0 )
          {
LABEL_153:
            v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v57);
            goto LABEL_154;
          }
          if ( *(_BYTE *)(v44 + 104) != 0 )
            goto LABEL_61;
        }
        *(_QWORD *)(a14 + 24) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v57 + 24, 0);
        v39 = a14;
        v40 = 4;
        goto LABEL_101;
      }
LABEL_27:
      result = 0;
      *(_DWORD *)(v14 + 16) = -1;
      goto LABEL_133;
    }
    *(_DWORD *)(v14 + 16) = -3;
    GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29____m__Finally1(v14);
LABEL_132:
    result = 0;
LABEL_133:
    v132 = a10;
    if ( a10 == 0 )
      return result;
    goto LABEL_173;
  }
  if ( v15 <= 8 )
  {
    if ( v15 == 6 )
    {
      *(_DWORD *)(v14 + 16) = -1;
LABEL_36:
      v35 = *(_QWORD *)(v14 + 40);
      if ( v35 == 0 )
      {
LABEL_136:
        v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_137:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
        goto LABEL_138;
      }
      if ( *(_BYTE *)(v35 + 24) == 0 )
      {
        *(_QWORD *)(v14 + 24) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 24, 0);
        v39 = a14;
        v40 = 6;
        goto LABEL_101;
      }
      v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v35 + 16), 0);
      if ( (v36 & 1) != 0 )
      {
        if ( v16 != nullptr )
        {
          v37 = GrahamVR_Networking_GrahamVRSecureLogin__Fail((__int64)v16, StringLiteral_Meta_account_check_failed);
          v38 = a14;
          *(_QWORD *)(a14 + 24) = v37;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v38 + 24);
          v39 = a14;
          v40 = 7;
LABEL_101:
          *(_DWORD *)(v39 + 16) = v40;
          result = 1;
          goto LABEL_133;
        }
        goto LABEL_155;
      }
      if ( v16 == nullptr )
      {
LABEL_156:
        v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
LABEL_157:
        v84 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v77, v78);
        goto LABEL_158;
      }
      result = GrahamVR_Networking_GrahamVRSecureLogin__Set((__int64)v16, 2, 0);
      v14 = a14;
LABEL_74:
      v64 = *(_QWORD *)(v14 + 40);
      if ( v64 != 0 )
      {
        if ( *(_BYTE *)(v64 + 48) == 0 )
        {
          *(_QWORD *)(v14 + 24) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 24, 0);
          v39 = a14;
          v40 = 8;
          goto LABEL_101;
        }
        if ( *(_QWORD *)(v64 + 40) == 0 )
        {
          v76 = GrahamVR_Networking_GrahamVRSecureLogin__MetaErrorText(*(_QWORD *)(v64 + 32));
          v77 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_Device_check_failed__,
                  v76,
                  0);
          v78 = v77;
          if ( v16 != nullptr )
          {
            v79 = GrahamVR_Networking_GrahamVRSecureLogin__Fail((__int64)v16, v77);
            v80 = a14;
            *(_QWORD *)(a14 + 24) = v79;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v80 + 24);
            v39 = a14;
            v40 = 9;
            goto LABEL_101;
          }
          goto LABEL_157;
        }
        if ( v16 != nullptr )
        {
          GrahamVR_Networking_GrahamVRSecureLogin__Set((__int64)v16, 3, 0);
          v65 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSecureLogin_LoginBody_TypeInfo);
          v66 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(v65, 0);
          if ( v65 != nullptr )
          {
            v65[2] = v16[7];
            v67 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v65 + 2);
            v68 = *(_QWORD *)(a14 + 48);
            if ( v68 != 0 )
            {
              v65[3] = *(_QWORD *)(v68 + 56);
              v69 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v65 + 3);
              v70 = *(_QWORD *)(a14 + 40);
              if ( v70 != 0 )
              {
                v65[4] = *(_QWORD *)(v70 + 16);
                v71 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v65 + 4);
                v72 = *(_QWORD *)(a14 + 40);
                if ( v72 != 0 )
                {
                  v65[5] = *(_QWORD *)(v72 + 40);
                  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v65 + 5);
                  v73 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_JsonUtility__ToJson)(v65, 0);
                  v74 = GrahamVR_Networking_GrahamVRSecureLogin__Post((__int64)v16, StringLiteral__login, v73);
                  v75 = a14;
                  *(_QWORD *)(a14 + 24) = v74;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v75 + 24);
                  v39 = a14;
                  v40 = 10;
                  goto LABEL_101;
                }
                goto LABEL_146;
              }
LABEL_145:
              v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v69);
LABEL_146:
              v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v71);
              goto LABEL_147;
            }
LABEL_144:
            v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v67);
            goto LABEL_145;
          }
LABEL_143:
          v67 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v66);
          goto LABEL_144;
        }
LABEL_142:
        v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        goto LABEL_143;
      }
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      goto LABEL_136;
    }
    if ( v15 != 7 )
    {
      *(_DWORD *)(v14 + 16) = -1;
      goto LABEL_74;
    }
    goto LABEL_27;
  }
  if ( v15 == 9 )
    goto LABEL_27;
  if ( v15 != 10 )
  {
    if ( v15 != 11 )
      goto LABEL_133;
    goto LABEL_27;
  }
  *(_DWORD *)(v14 + 16) = -1;
  if ( v16 == nullptr )
  {
LABEL_138:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_139:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_140:
    v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_141:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
    goto LABEL_142;
  }
  if ( v16[8] == 0 )
    goto LABEL_132;
  GrahamVR_Networking_GrahamVRSecureLogin__Set((__int64)v16, 4, 0);
  if ( *(_DWORD *)(M_PlayFab_PluginManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))PlayFab_PluginManager__GetPlugin_object_)(
          0,
          StringLiteral_,
          M_Method_PlayFab_PluginManager_GetPlugin_ISerializerPlugin___);
  v46 = v45;
  if ( v45 == 0 )
    goto LABEL_140;
  v47 = *(_QWORD *)v45;
  v48 = v16[8];
  v49 = M_Method_PlayFab_ISerializerPlugin_DeserializeObject_LoginResult___;
  v50 = *(unsigned __int16 *)(*(_QWORD *)v45 + 302LL);
  v51 = *(_QWORD *)(M_Method_PlayFab_ISerializerPlugin_DeserializeObject_LoginResult___ + 32LL);
  v52 = *(unsigned __int16 *)(M_Method_PlayFab_ISerializerPlugin_DeserializeObject_LoginResult___ + 80LL);
  if ( *(_WORD *)(*(_QWORD *)v45 + 302LL) != 0 )
  {
    v53 = (_DWORD *)(*(_QWORD *)(v47 + 176) + 8LL);
    while ( *((_QWORD *)v53 - 1) != v51 )
    {
      --v50;
      v53 += 4;
      if ( v50 == 0 )
        goto LABEL_55;
    }
    v54 = v47 + 16LL * (*v53 + (int)v52) + 312;
  }
  else
  {
LABEL_55:
    v54 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBCD4C)(v45, v51, v52);
  }
  v109 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v54 + 8), v49);
  v110 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(v109 + 8))(v46, v48, v109);
  v111 = (_QWORD *)v110;
  if ( v110 == 0
    || (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v110 + 88), 0) & 1) != 0 )
  {
    v112 = GrahamVR_Networking_GrahamVRSecureLogin__Fail((__int64)v16, StringLiteral_PlayFab_sign_in_failed);
    v113 = a14;
    *(_QWORD *)(a14 + 24) = v112;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v113 + 24);
    v39 = a14;
    v40 = 11;
    goto LABEL_101;
  }
  v114 = M_PlayFab_PlayFabSettings_TypeInfo;
  if ( *(_DWORD *)(M_PlayFab_PlayFabSettings_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v114 = M_PlayFab_PlayFabSettings_TypeInfo;
  }
  v115 = *(_QWORD **)(*(_QWORD *)(v114 + 184) + 16LL);
  if ( v115 == nullptr )
    goto LABEL_167;
  v115[2] = v111[11];
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v115 + 2);
  v115[3] = v111[10];
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v115 + 3);
  v116 = v111[5];
  if ( v116 == 0 )
  {
LABEL_115:
    v16[9] = v111[11];
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v16 + 9);
    GrahamVR_Networking_GrahamVRSecureLogin__Set((__int64)v16, 5, 0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v125 = ((__int64 (__fastcall *)(_QWORD))loc_2F3C010)(0);
    if ( v125 != 0 )
      GrahamVR_Networking_GrahamVRPlayFab__OnSignedIn(v125, (__int64)v111);
    v126 = (_BYTE *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
    v127 = ((__int64 (__fastcall *)(_BYTE *, _QWORD))Photon_Realtime_AuthenticationValues___ctor)(v126, 0);
    if ( v126 == nullptr )
      goto LABEL_168;
    v128 = *(_QWORD *)v126;
    v129 = v16[9];
    v126[16] = 0;
    (*(void (__fastcall **)(_BYTE *, _QWORD, __int64, _QWORD))(v128 + 424))(
      v126,
      StringLiteral_ticket,
      v129,
      *(_QWORD *)(v128 + 432));
    (*(void (__fastcall **)(_BYTE *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v126 + 424LL))(
      v126,
      StringLiteral_playFabId,
      v111[10],
      *(_QWORD *)(*(_QWORD *)v126 + 432LL));
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_BYTE *, _QWORD))Photon_Pun_PhotonNetwork__set_AuthValues)(v126, 0);
    GrahamVR_Networking_GrahamVRSecureLogin__Set((__int64)v16, 6, 0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v130 = ((__int64 (__fastcall *)(_QWORD))loc_2F3BEE4)(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v131 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v130, 0, 0);
    if ( (v131 & 1) != 0 )
    {
      if ( v130 == 0 )
        goto LABEL_171;
      if ( *(_BYTE *)(v130 + 116) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Networking_GrahamVRNetworkManager__Connect();
      }
    }
    goto LABEL_132;
  }
  v115[4] = *(_QWORD *)(v116 + 24);
  v117 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v115 + 4);
  v118 = v111[5];
  if ( v118 != 0 )
  {
    v119 = *(_QWORD *)(v118 + 16);
    if ( v119 != 0 )
      v120 = *(_QWORD *)(v119 + 16);
    else
      v120 = 0;
    v115[5] = v120;
    v121 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v115 + 5);
    v122 = v111[5];
    if ( v122 == 0 )
      goto LABEL_170;
    v123 = *(_QWORD *)(v122 + 16);
    if ( v123 != 0 )
      v124 = *(_QWORD *)(v123 + 24);
    else
      v124 = 0;
    v115[6] = v124;
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v115 + 6);
    goto LABEL_115;
  }
LABEL_169:
  v121 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v117);
LABEL_170:
  v131 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v121);
LABEL_171:
  v133 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v131);
  if ( v134 != 1 )
  {
LABEL_174:
    ((void (__fastcall *)(__int64 *))unk_296B014)(&a10);
    v135 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v133);
    v136 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v135);
    return GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29____m__Finally1(v136);
  }
  v132 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v133);
  a10 = v132;
  ((void (*)(void))__cxa_end_catch)();
  result = 0;
  if ( v132 != 0 )
  {
LABEL_173:
    ((void (__fastcall *)(__int64 **))unk_296B1A4)(&a11);
    v133 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v132);
    goto LABEL_174;
  }
  return result;
}


// ===== GrahamVRSecureLogin.<Run> :: private void <>m__Finally1()
// RVA 0x2F33BE0-0x2F33C90
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29____m__Finally1(__int64 result)
{
  __int64 v1; // x20
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  v1 = result;
  if ( (byte_6E346A5[242] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    byte_6E346A5[242] = 1;
  }
  v2 = *(__int64 **)(v1 + 64);
  *(_DWORD *)(v1 + 16) = -1;
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_System_IDisposable_TypeInfo, 0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  return result;
}


// ===== GrahamVRSecureLogin.<Run> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F33C90-0x2F33C98
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRSecureLogin.<Run> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F33C98-0x2F33CD0
__int64 GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRSecureLogin.<Run> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F33CD0-0x2F33CD8
__int64 __fastcall GrahamVR_Networking_GrahamVRSecureLogin__Run_d__29__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


