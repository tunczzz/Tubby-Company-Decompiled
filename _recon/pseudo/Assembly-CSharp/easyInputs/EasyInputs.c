// ===== easyInputs.EasyInputs :: public static bool GetGripButtonDown(EasyHand easyHand)
// RVA 0x3040B68-0x3040BE0
__int64 __fastcall easyInputs_EasyInputs__GetGripButtonDown(
        unsigned int a1,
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

  if ( (unk_6E34EAC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34EAC = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputBool(a1, *(_QWORD *)(*(_QWORD *)(v11 + 184) + 40LL), (char *)&a10 + 4);
  return BYTE4(a10);
}


// ===== easyInputs.EasyInputs :: private static bool GetInputBool(EasyHand hand, InputFeatureUsage<bool> usage, out bool value)
// RVA 0x3040BE0-0x3040C3C
bool __fastcall easyInputs_EasyInputs__GetInputBool(
        int a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 Device,
        __int64 a10)
{
  __int64 v11; // x0
  __int64 v13; // x1

  if ( a1 != 0 )
    v11 = 5;
  else
    v11 = 4;
  Device = 0;
  Device = easyInputs_EasyInputs__GetDevice(v11);
  a10 = v13;
  ((void (__fastcall *)(__int64 *, __int64, unsigned __int8 *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
    &Device,
    a2,
    a3,
    0);
  return *a3 != 0;
}


// ===== easyInputs.EasyInputs :: public static bool GetTriggerButtonDown(EasyHand easyHand)
// RVA 0x3040C3C-0x3040CB4
__int64 __fastcall easyInputs_EasyInputs__GetTriggerButtonDown(
        unsigned int a1,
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

  if ( (unk_6E34EAD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34EAD = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputBool(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 184) + 48LL),
    (__int64)&a10 + 4,
    a4,
    a5,
    a6,
    a7,
    a8);
  return BYTE4(a10);
}


// ===== easyInputs.EasyInputs :: public static bool GetTriggerButtonTouched(EasyHand easyHand)
// RVA 0x3040CB4-0x3040D2C
__int64 __fastcall easyInputs_EasyInputs__GetTriggerButtonTouched(
        unsigned int a1,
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

  if ( (unk_6E34EAE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Unity_XR_Oculus_OculusUsages_TypeInfo);
    unk_6E34EAE = 1;
  }
  v11 = M_Unity_XR_Oculus_OculusUsages_TypeInfo;
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_Unity_XR_Oculus_OculusUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Unity_XR_Oculus_OculusUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputBool(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL),
    (__int64)&a10 + 4,
    a4,
    a5,
    a6,
    a7,
    a8);
  return BYTE4(a10);
}


// ===== easyInputs.EasyInputs :: public static float GetGripButtonFloat(EasyHand easyHand)
// RVA 0x3040D2C-0x3040E0C
__int64 __fastcall easyInputs_EasyInputs__GetGripButtonFloat(
        unsigned int a1,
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
  int v12; // w8
  __int64 result; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2

  if ( (unk_6E34EAF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34EAF = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  v12 = *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL);
  HIDWORD(a10) = 0;
  if ( v12 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputFloat(a1, *(_QWORD *)(*(_QWORD *)(v11 + 184) + 128LL), (char *)&a10 + 4);
  result = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v14 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( (unsigned int)(a1 != 0) < *(_DWORD *)(v14 + 24) )
  {
    return result;
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return easyInputs_EasyInputs__GetInputFloat(v15, v16, v17);
}


// ===== easyInputs.EasyInputs :: private static float GetInputFloat(EasyHand hand, InputFeatureUsage<float> usage, out float value)
// RVA 0x3040E0C-0x3040E60
float __fastcall easyInputs_EasyInputs__GetInputFloat(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 Device,
        __int64 a10)
{
  __int64 v11; // x0
  __int64 v13; // x1

  if ( a1 != 0 )
    v11 = 5;
  else
    v11 = 4;
  Device = 0;
  Device = easyInputs_EasyInputs__GetDevice(v11);
  a10 = v13;
  ((void (__fastcall *)(__int64 *, __int64, __int64, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_1)(
    &Device,
    a2,
    a3,
    0);
  return *(float *)a3;
}


// ===== easyInputs.EasyInputs :: public static float GetTriggerButtonFloat(EasyHand easyHand)
// RVA 0x3040E60-0x3040F40
__int64 __fastcall easyInputs_EasyInputs__GetTriggerButtonFloat(
        unsigned int a1,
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
  int v12; // w8
  __int64 result; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x1

  if ( (unk_6E34EB0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34EB0 = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  v12 = *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL);
  HIDWORD(a10) = 0;
  if ( v12 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputFloat(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 184) + 120LL),
    (__int64)&a10 + 4,
    a4,
    a5,
    a6,
    a7,
    a8);
  result = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  }
  v14 = **(_QWORD **)(result + 184);
  if ( v14 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( (unsigned int)(a1 != 0) < *(_DWORD *)(v14 + 24) )
  {
    return result;
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return easyInputs_EasyInputs__GetPrimaryButtonDown(v15, v16);
}


// ===== easyInputs.EasyInputs :: public static bool GetPrimaryButtonDown(EasyHand easyHand)
// RVA 0x3040F40-0x3040FB8
__int64 __fastcall easyInputs_EasyInputs__GetPrimaryButtonDown(
        unsigned int a1,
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

  if ( (unk_6E34EB1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34EB1 = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputBool(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL),
    (__int64)&a10 + 4,
    a4,
    a5,
    a6,
    a7,
    a8);
  return BYTE4(a10);
}


// ===== easyInputs.EasyInputs :: public static bool GetPrimaryButtonTouched(EasyHand easyHand)
// RVA 0x3040FB8-0x3041030
__int64 __fastcall easyInputs_EasyInputs__GetPrimaryButtonTouched(
        unsigned int a1,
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

  if ( (unk_6E34EB2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34EB2 = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputBool(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 184) + 16LL),
    (__int64)&a10 + 4,
    a4,
    a5,
    a6,
    a7,
    a8);
  return BYTE4(a10);
}


// ===== easyInputs.EasyInputs :: public static bool GetSecondaryButtonDown(EasyHand easyHand)
// RVA 0x3041030-0x30410A8
__int64 __fastcall easyInputs_EasyInputs__GetSecondaryButtonDown(
        unsigned int a1,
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

  if ( (unk_6E34EB3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34EB3 = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputBool(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 184) + 24LL),
    (__int64)&a10 + 4,
    a4,
    a5,
    a6,
    a7,
    a8);
  return BYTE4(a10);
}


// ===== easyInputs.EasyInputs :: public static bool GetSecondaryButtonTouched(EasyHand easyHand)
// RVA 0x30410A8-0x3041120
__int64 __fastcall easyInputs_EasyInputs__GetSecondaryButtonTouched(
        unsigned int a1,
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

  if ( (unk_6E34EB4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34EB4 = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputBool(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 184) + 32LL),
    (__int64)&a10 + 4,
    a4,
    a5,
    a6,
    a7,
    a8);
  return BYTE4(a10);
}


// ===== easyInputs.EasyInputs :: public static bool GetThumbStickButtonDown(EasyHand easyHand)
// RVA 0x3041120-0x3041198
__int64 __fastcall easyInputs_EasyInputs__GetThumbStickButtonDown(
        unsigned int a1,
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

  if ( (unk_6E34EB5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34EB5 = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputBool(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 184) + 64LL),
    (__int64)&a10 + 4,
    a4,
    a5,
    a6,
    a7,
    a8);
  return BYTE4(a10);
}


// ===== easyInputs.EasyInputs :: public static bool GetThumbStickButtonTouched(EasyHand easyHand)
// RVA 0x3041198-0x3041210
__int64 __fastcall easyInputs_EasyInputs__GetThumbStickButtonTouched(
        unsigned int a1,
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

  if ( (unk_6E34EB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34EB6 = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputBool(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 184) + 72LL),
    (__int64)&a10 + 4,
    a4,
    a5,
    a6,
    a7,
    a8);
  return BYTE4(a10);
}


// ===== easyInputs.EasyInputs :: public static Vector2 GetThumbStick2DAxis(EasyHand easyHand)
// RVA 0x3041210-0x3041288
float __fastcall easyInputs_EasyInputs__GetThumbStick2DAxis(
        unsigned int a1,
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

  if ( (unk_6E34EB7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34EB7 = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputVector2(a1, *(_QWORD *)(*(_QWORD *)(v11 + 184) + 136LL), &a10);
  return *(float *)&a10;
}


// ===== easyInputs.EasyInputs :: private static Vector2 GetInputVector2(EasyHand hand, InputFeatureUsage<Vector2> usage, out Vector2 value)
// RVA 0x3041288-0x30412DC
float __fastcall easyInputs_EasyInputs__GetInputVector2(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 Device,
        __int64 a10)
{
  __int64 v11; // x0
  __int64 v13; // x1

  if ( a1 != 0 )
    v11 = 5;
  else
    v11 = 4;
  Device = 0;
  Device = easyInputs_EasyInputs__GetDevice(v11);
  a10 = v13;
  ((void (__fastcall *)(__int64 *, __int64, __int64, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_2)(
    &Device,
    a2,
    a3,
    0);
  return *(float *)a3;
}


// ===== easyInputs.EasyInputs :: public static Vector3 GetDeviceVelocity(EasyHand easyHand)
// RVA 0x30412DC-0x304135C
float __fastcall easyInputs_EasyInputs__GetDeviceVelocity(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  __int64 v11; // x0

  if ( (unk_6E34EB8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34EB8 = 1;
  }
  v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  a10 = 0;
  a9 = 0;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  easyInputs_EasyInputs__GetInputVector3(a1, *(_QWORD *)(*(_QWORD *)(v11 + 184) + 192LL), &a9);
  return *(float *)&a9;
}


// ===== easyInputs.EasyInputs :: private static Vector3 GetInputVector3(EasyHand hand, InputFeatureUsage<Vector3> usage, out Vector3 value)
// RVA 0x304135C-0x30413B4
float __fastcall easyInputs_EasyInputs__GetInputVector3(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 Device,
        __int64 a10)
{
  __int64 v11; // x0
  __int64 v13; // x1

  if ( a1 != 0 )
    v11 = 5;
  else
    v11 = 4;
  Device = 0;
  Device = easyInputs_EasyInputs__GetDevice(v11);
  a10 = v13;
  ((void (__fastcall *)(__int64 *, __int64, __int64, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_3)(
    &Device,
    a2,
    a3,
    0);
  return *(float *)a3;
}


// ===== easyInputs.EasyInputs :: private static InputDevice GetDevice(XRNode node)
// RVA 0x30413B4-0x304147C
__int64 __fastcall easyInputs_EasyInputs__GetDevice(int a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 *v4; // x8
  __int64 v5; // x1
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x9
  __int64 v10; // x1

  if ( (unk_6E34EB9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_easyInputs_EasyInputs_TypeInfo);
    unk_6E34EB9 = 1;
  }
  v2 = *(_QWORD *)(M_easyInputs_EasyInputs_TypeInfo + 184LL);
  if ( a1 == 4 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(v2, 0) & 1) == 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(4, 0);
      v4 = *(__int64 **)(M_easyInputs_EasyInputs_TypeInfo + 184LL);
      *v4 = v3;
      v4[1] = v5;
    }
    v6 = *(_QWORD *)(M_easyInputs_EasyInputs_TypeInfo + 184LL);
  }
  else
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(v2 + 16, 0) & 1) != 0 )
    {
      v7 = M_easyInputs_EasyInputs_TypeInfo;
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(5, 0);
      v7 = M_easyInputs_EasyInputs_TypeInfo;
      v9 = *(_QWORD *)(M_easyInputs_EasyInputs_TypeInfo + 184LL);
      *(_QWORD *)(v9 + 16) = v8;
      *(_QWORD *)(v9 + 24) = v10;
    }
    v6 = *(_QWORD *)(v7 + 184) + 16LL;
  }
  return *(_QWORD *)v6;
}


// ===== easyInputs.EasyInputs :: public static IEnumerator Vibration(EasyHand hand, float amplitude, float duration)
// RVA 0x304147C-0x30414F0
__int64 __fastcall easyInputs_EasyInputs__Vibration(int a1, float a2, float a3)
{
  __int64 v6; // x20

  if ( (unk_6E34EBA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_easyInputs_EasyInputs__Vibration_d__20_TypeInfo);
    unk_6E34EBA = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_easyInputs_EasyInputs__Vibration_d__20_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  *(_DWORD *)(v6 + 16) = 0;
  *(_DWORD *)(v6 + 32) = a1;
  *(float *)(v6 + 36) = a2;
  *(float *)(v6 + 40) = a3;
  return v6;
}


// ===== EasyInputs.<Vibration> :: public void .ctor(int <>1__state)
// RVA 0x30414F0-0x3041518
__int64 __fastcall easyInputs_EasyInputs__Vibration_d__20___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== EasyInputs.<Vibration> :: private void System.IDisposable.Dispose()
// RVA 0x3041518-0x304151C
void easyInputs_EasyInputs__Vibration_d__20__System_IDisposable_Dispose()
{
  ;
}


// ===== EasyInputs.<Vibration> :: private bool MoveNext()
// RVA 0x304151C-0x3041624
__int64 __fastcall easyInputs_EasyInputs__Vibration_d__20__MoveNext(__int64 a1)
{
  int v2; // w8
  float v3; // s0
  int v4; // w8
  int v5; // w0
  __int64 v6; // x1
  float v7; // s8
  __int64 v8; // x20
  __int64 v9; // x19

  if ( (unk_6E34EBB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E34EBB = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
  }
  else
  {
    if ( v2 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v4 = *(_DWORD *)(a1 + 32);
    *(float *)(a1 + 44) = v3;
    *(_DWORD *)(a1 + 48) = 0;
    if ( v4 != 0 )
      v5 = 5;
    else
      v5 = 4;
    *(_QWORD *)(a1 + 56) = easyInputs_EasyInputs__GetDevice(v5);
    *(_QWORD *)(a1 + 64) = v6;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < (float)(*(float *)(a1 + 44) + *(float *)(a1 + 40)) )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
      a1 + 56,
      *(unsigned int *)(a1 + 48),
      0,
      *(float *)(a1 + 36));
    v7 = *(float *)(a1 + 40);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v8, 0, v7 * 0.9);
    *(_QWORD *)(a1 + 24) = v8;
    v9 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9, v8);
    *(_DWORD *)(v9 - 8) = 1;
    return 1;
  }
  return 0;
}


// ===== EasyInputs.<Vibration> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x3041624-0x304162C
__int64 __fastcall easyInputs_EasyInputs__Vibration_d__20__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== EasyInputs.<Vibration> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x304162C-0x3041664
__int64 easyInputs_EasyInputs__Vibration_d__20__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_easyInputs_EasyInputs__Vibration_d__20_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return easyInputs_EasyInputs__Vibration_d__20__System_Collections_IEnumerator_get_Current(v3);
}


// ===== EasyInputs.<Vibration> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x3041664-0x304166C
__int64 __fastcall easyInputs_EasyInputs__Vibration_d__20__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


