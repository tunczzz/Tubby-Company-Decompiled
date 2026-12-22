// ===== GrahamVR.Admin.Modules.DeviceModule :: public override string get_Tab()
// RVA 0x2FBCB50-0x2FBCB90
__int64 GrahamVR_Admin_Modules_DeviceModule__get_Tab()
{
  if ( (unk_6E34B11 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Debug);
    unk_6E34B11 = 1;
  }
  return StringLiteral_Debug;
}


// ===== GrahamVR.Admin.Modules.DeviceModule :: public override string get_Name()
// RVA 0x2FBCB90-0x2FBCBD0
__int64 GrahamVR_Admin_Modules_DeviceModule__get_Name()
{
  if ( (unk_6E34B12 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Device);
    unk_6E34B12 = 1;
  }
  return StringLiteral_Device;
}


// ===== GrahamVR.Admin.Modules.DeviceModule :: public override int get_Order()
// RVA 0x2FBCBD0-0x2FBCBD8
__int64 GrahamVR_Admin_Modules_DeviceModule__get_Order()
{
  return 20;
}


// ===== GrahamVR.Admin.Modules.DeviceModule :: public override bool get_DefaultOpen()
// RVA 0x2FBCBD8-0x2FBCBE0
__int64 GrahamVR_Admin_Modules_DeviceModule__get_DefaultOpen()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.DeviceModule :: protected override void OnInit()
// RVA 0x2FBCBE0-0x2FBCD9C
__int64 __fastcall GrahamVR_Admin_Modules_DeviceModule__OnInit(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E34B13 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RuntimePlatform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    unk_6E34B13 = 1;
  }
  HIDWORD(a12) = 0;
  a1[5] = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_deviceModel)(0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  a1[6] = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_operatingSystem)(0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
  v13 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_processorType)(0);
  HIDWORD(a12) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_processorCount)(0);
  v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
  a1[7] = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
            v13,
            StringLiteral__x,
            v14,
            0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
  a1[8] = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_graphicsDeviceName)(0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
  a1[9] = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_graphicsDeviceVersion)(0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_unityVersion)(0);
  a11 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  a9 = M_UnityEngine_RuntimePlatform_TypeInfo;
  a10 = -1;
  v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
          v15,
          StringLiteral_____3,
          v16,
          StringLiteral___39,
          0);
  a1[10] = v17;
  return ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, v17);
}


// ===== GrahamVR.Admin.Modules.DeviceModule :: public override void OnPanelOpened()
// RVA 0x2FBCD9C-0x2FBCE0C
__int64 __fastcall GrahamVR_Admin_Modules_DeviceModule__OnPanelOpened(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x0

  if ( (unk_6E34B14 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_none);
    unk_6E34B14 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_isDeviceActive)(0);
  if ( (v2 & 1) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_loadedDeviceName)(0);
    v3 = v2;
  }
  else
  {
    v3 = StringLiteral_none;
  }
  if ( a1 != 0 )
  {
    *(_QWORD *)(a1 + 88) = v3;
    JUMPOUT(0x2D838E4);
  }
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v2, v3);
  return GrahamVR_Admin_Modules_DeviceModule__OnGUI(v4);
}


// ===== GrahamVR.Admin.Modules.DeviceModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FBCE0C-0x2FBD18C
__int64 __fastcall GrahamVR_Admin_Modules_DeviceModule__OnGUI(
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
  float v12; // s0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 appended; // x0
  __int64 *v16; // x8
  __int64 v17; // x0
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x0
  float v25; // s0
  __int64 v26; // x8
  __int64 *v27; // x20
  __int64 v28; // x8
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  unsigned int v32; // w0
  __int64 v34; // x0

  if ( (unk_6E34B15 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_ICollection_GrahamVRAdminModule__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Graphics_API);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__s);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CPU);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_XR_device);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_n_a);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Uptime);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Unity);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GPU);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_OS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Battery);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____5);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Device);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Panel_tools);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Scene);
    unk_6E34B15 = 1;
  }
  HIDWORD(a10) = 0;
  if ( a2 == 0 )
    goto LABEL_23;
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Device, a1[5]);
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_OS, a1[6]);
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_CPU, a1[7]);
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_GPU, a1[8]);
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Graphics_API, a1[9]);
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Unity, a1[10]);
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_XR_device, a1[11]);
  v12 = ((float (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_batteryLevel)(0);
  v13 = StringLiteral_Battery;
  v14 = *(_QWORD *)(a2 + 16);
  if ( v12 < 0.0 )
  {
    if ( v14 != 0 )
    {
      appended = GrahamVR_Admin_GrahamVRAdminText__Clear(v14);
      if ( appended != 0 )
      {
        v16 = (__int64 *)&StringLiteral_n_a;
        goto LABEL_12;
      }
    }
LABEL_23:
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_DeviceModule___ctor(v34);
  }
  if ( v14 == 0 )
    goto LABEL_23;
  v17 = GrahamVR_Admin_GrahamVRAdminText__Clear(v14);
  if ( v17 == 0 )
    goto LABEL_23;
  appended = GrahamVR_Admin_GrahamVRAdminText__Append_7(v17, 0, 0, v18, v19, v20, v21, v22);
  if ( appended == 0 )
    goto LABEL_23;
  v16 = (__int64 *)&StringLiteral____5;
LABEL_12:
  v23 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, *v16);
  GrahamVR_Admin_GrahamVRAdminGui__Value(a2, v13, v23);
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__GetActiveScene)(0);
  v24 = ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_name)((char *)&a10 + 4, 0);
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Scene, v24);
  v25 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0);
  GrahamVR_Admin_GrahamVRAdminGui__Value_3(a2, StringLiteral_Uptime, 0, StringLiteral__s, v25);
  v26 = a1[3];
  if ( v26 == 0 )
    goto LABEL_23;
  v27 = *(__int64 **)(v26 + 328);
  if ( v27 == nullptr )
    goto LABEL_23;
  v28 = *v27;
  v29 = *(unsigned __int16 *)(*v27 + 302);
  if ( *(_WORD *)(*v27 + 302) != 0 )
  {
    v30 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
    while ( *((_QWORD *)v30 - 1) != M_System_Collections_Generic_ICollection_GrahamVRAdminModule__TypeInfo )
    {
      --v29;
      v30 += 4;
      if ( v29 == 0 )
        goto LABEL_20;
    }
    v31 = v28 + 16LL * *v30 + 312;
  }
  else
  {
LABEL_20:
    v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v27,
            M_System_Collections_Generic_ICollection_GrahamVRAdminModule__TypeInfo,
            0);
  }
  v32 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v31)(v27, *(_QWORD *)(v31 + 8));
  return GrahamVR_Admin_GrahamVRAdminGui__Value_4(a2, StringLiteral_Panel_tools, v32, 0);
}


// ===== GrahamVR.Admin.Modules.DeviceModule :: public void .ctor()
// RVA 0x2FBD18C-0x2FBD194
void GrahamVR_Admin_Modules_DeviceModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


