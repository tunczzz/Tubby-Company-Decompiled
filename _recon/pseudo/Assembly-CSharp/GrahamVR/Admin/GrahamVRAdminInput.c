// ===== GrahamVR.Admin.GrahamVRAdminInput :: private static void ResetStatics()
// RVA 0x2FA69BC-0x2FA6A24
__int64 GrahamVR_Admin_GrahamVRAdminInput__ResetStatics()
{
  __int64 result; // x0
  __int64 v1; // x8
  __int64 v2; // x8

  if ( (unk_6E34A81 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34A81 = 1;
  }
  result = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
  }
  v1 = *(_QWORD *)(result + 184);
  *(_QWORD *)(v1 + 16) = 0;
  *(_QWORD *)(v1 + 24) = 0;
  v2 = *(_QWORD *)(result + 184);
  *(_QWORD *)(v2 + 32) = 0;
  *(_QWORD *)(v2 + 40) = 0;
  *(_DWORD *)(*(_QWORD *)(result + 184) + 48LL) = 0;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: public static InputDevice Device(GrahamAdminHand hand)
// RVA 0x2FA6A24-0x2FA6C08
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminInput__Device(int a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x0
  float v6; // s8
  float v7; // s0
  __int64 v8; // x0
  float v9; // s8
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x1
  __int64 v14; // x21
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x21
  __int64 v20; // x8
  __int64 v21; // x0
  int v22; // w8
  __int64 v23; // x8

  if ( (unk_6E34A82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34A82 = 1;
  }
  v2 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(
          *(_QWORD *)(v2 + 184) + 16LL,
          0)
      & 1) == 0 )
    goto LABEL_9;
  v3 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(
          *(_QWORD *)(v3 + 184) + 32LL,
          0)
      & 1) == 0 )
  {
LABEL_9:
    v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v5 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
    v6 = v4;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
    }
    if ( v6 >= *(float *)(*(_QWORD *)(v5 + 184) + 48LL) )
    {
      v7 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
      v8 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
      v9 = v7;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v8 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
      }
      v10 = *(_QWORD *)(v8 + 184);
      *(float *)(v10 + 48) = v9 + 1.0;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(v10 + 16, 0) & 1) != 0 )
      {
        v11 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
      }
      else
      {
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(4, 0);
        v11 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
        v14 = v13;
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v11 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
        }
        v15 = *(_QWORD *)(v11 + 184);
        *(_QWORD *)(v15 + 16) = v12;
        *(_QWORD *)(v15 + 24) = v14;
      }
      if ( *(_DWORD *)(v11 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v11 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(
              *(_QWORD *)(v11 + 184) + 32LL,
              0)
          & 1) == 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(5, 0);
        v17 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
        v19 = v18;
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v17 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
        }
        v20 = *(_QWORD *)(v17 + 184);
        *(_QWORD *)(v20 + 32) = v16;
        *(_QWORD *)(v20 + 40) = v19;
      }
    }
  }
  v21 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
  v22 = *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL);
  if ( a1 != 0 )
  {
    if ( v22 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
    }
    v23 = *(_QWORD *)(v21 + 184) + 32LL;
  }
  else
  {
    if ( v22 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
    }
    v23 = *(_QWORD *)(v21 + 184) + 16LL;
  }
  return *(_QWORD *)v23;
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: public static bool Get(GrahamAdminButton button)
// RVA 0x2FA6C08-0x2FA6EF4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminInput__Get(int a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  float v13; // s0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E34A83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34A83 = 1;
  }
  result = 0;
  if ( a1 <= 5 )
  {
    if ( a1 <= 2 )
    {
      if ( a1 == 1 )
      {
        v10 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v10 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        }
        v9 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
        v5 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 56LL);
      }
      else
      {
        if ( a1 != 2 )
          return result;
        v8 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v8 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        }
        v9 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
        v5 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
      }
    }
    else if ( a1 == 3 )
    {
      v14 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v14 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      }
      v9 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
      v5 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 24LL);
    }
    else
    {
      if ( a1 != 4 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v6 = 0;
        goto LABEL_39;
      }
      v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      }
      v9 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
      v5 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 64LL);
    }
    if ( *(_DWORD *)(v9 + 228) == 0 )
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v9);
    v15 = 0;
    return GrahamVR_Admin_GrahamVRAdminInput__Bool(v15, v5);
  }
  if ( a1 <= 8 )
  {
    if ( a1 != 6 )
    {
      if ( a1 == 7 )
      {
        v12 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v12 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        }
        v4 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
        v5 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
      }
      else
      {
        v3 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v3 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        }
        v4 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
        v5 = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 24LL);
      }
LABEL_55:
      if ( *(_DWORD *)(v4 + 228) == 0 )
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v4);
      v15 = 1;
      return GrahamVR_Admin_GrahamVRAdminInput__Bool(v15, v5);
    }
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = 0;
LABEL_49:
    v13 = GrahamVR_Admin_GrahamVRAdminInput__Grip(v7);
    return v13 > 0.6;
  }
  if ( a1 == 9 )
  {
    v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    v4 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
    v5 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 64LL);
    goto LABEL_55;
  }
  if ( a1 != 10 )
  {
    if ( a1 != 11 )
      return result;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = 1;
    goto LABEL_49;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = 1;
LABEL_39:
  GrahamVR_Admin_GrahamVRAdminInput__Trigger(v6);
  return v13 > 0.6;
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: private static bool Bool(GrahamAdminHand hand, InputFeatureUsage<bool> usage)
// RVA 0x2FA6EF4-0x2FA6F90
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminInput__Bool(
        int a1,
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
  __int64 v14; // x1
  unsigned __int8 v15; // w0

  if ( (unk_6E34A89 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34A89 = 1;
  }
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a9 = GrahamVR_Admin_GrahamVRAdminInput__Device(a1);
  a10 = v14;
  v15 = ((__int64 (__fastcall *)(__int64 *, __int64, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
          &a9,
          a2,
          (char *)&a12 + 4,
          0);
  return v15 & (BYTE4(a12) != 0);
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: public static float Trigger(GrahamAdminHand hand)
// RVA 0x2FA6F90-0x2FA7050
float __fastcall GrahamVR_Admin_GrahamVRAdminInput__Trigger(
        int a1,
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
  int v13; // w8
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x1
  char v17; // w0
  float result; // s0

  if ( (unk_6E34A84 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34A84 = 1;
  }
  HIDWORD(a12) = 0;
  v13 = *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL);
  a10 = 0;
  a11 = 0;
  if ( v13 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = GrahamVR_Admin_GrahamVRAdminInput__Device(a1);
  v15 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  a10 = v14;
  a11 = v16;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_1)(
          &a10,
          *(_QWORD *)(*(_QWORD *)(v15 + 184) + 120LL),
          (char *)&a12 + 4,
          0);
  result = 0.0;
  if ( (v17 & 1) != 0 )
    return *((float *)&a12 + 1);
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: public static float Grip(GrahamAdminHand hand)
// RVA 0x2FA7050-0x2FA7110
float __fastcall GrahamVR_Admin_GrahamVRAdminInput__Grip(
        int a1,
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
  int v13; // w8
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x1
  char v17; // w0
  float result; // s0

  if ( (unk_6E34A85 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34A85 = 1;
  }
  HIDWORD(a12) = 0;
  v13 = *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL);
  a10 = 0;
  a11 = 0;
  if ( v13 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = GrahamVR_Admin_GrahamVRAdminInput__Device(a1);
  v15 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  a10 = v14;
  a11 = v16;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_1)(
          &a10,
          *(_QWORD *)(*(_QWORD *)(v15 + 184) + 128LL),
          (char *)&a12 + 4,
          0);
  result = 0.0;
  if ( (v17 & 1) != 0 )
    return *((float *)&a12 + 1);
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: public static Vector2 Stick(GrahamAdminHand hand)
// RVA 0x2FA7110-0x2FA71FC
float __fastcall GrahamVR_Admin_GrahamVRAdminInput__Stick(
        int a1,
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
  int v13; // w8
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 *v17; // x19

  if ( (unk_6E34A86 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34A86 = 1;
  }
  a12 = 0;
  v13 = *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL);
  a10 = 0;
  a11 = 0;
  if ( v13 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = GrahamVR_Admin_GrahamVRAdminInput__Device(a1);
  v15 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  a10 = v14;
  a11 = v16;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v17 = &a12;
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_2)(
          &a10,
          *(_QWORD *)(*(_QWORD *)(v15 + 184) + 136LL),
          &a12,
          0)
      & 1) == 0 )
  {
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v17 = *(__int64 **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
  }
  return *(float *)v17;
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: public static bool StickClick(GrahamAdminHand hand)
// RVA 0x2FA71FC-0x2FA7288
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminInput__StickClick(
        int a1,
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
  __int64 v13; // x0
  __int64 v14; // x20

  if ( (unk_6E34A87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34A87 = 1;
  }
  v13 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 64LL);
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
  return GrahamVR_Admin_GrahamVRAdminInput__Bool(a1, v14, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: public static void Haptic(GrahamAdminHand hand, float amplitude, float seconds)
// RVA 0x2FA7288-0x2FA733C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminInput__Haptic(
        int a1,
        float a2,
        float a3,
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
  __int64 v15; // x1
  __int64 result; // x0
  long double v17; // q0

  if ( (unk_6E34A88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34A88 = 1;
  }
  a11 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a11 = GrahamVR_Admin_GrahamVRAdminInput__Device(a1);
  a12 = v15;
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
  if ( (result & 1) != 0 )
  {
    LODWORD(v17) = 1.0;
    if ( a2 <= 1.0 )
      *(float *)&v17 = a2;
    if ( a2 < 0.0 )
      *(float *)&v17 = 0.0;
    return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, long double, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
             &a11,
             0,
             0,
             v17,
             a3);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: public static GrahamAdminHand Other(GrahamAdminHand hand)
// RVA 0x2FA733C-0x2FA7348
bool __fastcall GrahamVR_Admin_GrahamVRAdminInput__Other(int a1)
{
  return a1 == 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: private static XRNode Node(GrahamAdminHand hand)
// RVA 0x2FA7348-0x2FA7358
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminInput__Node(int a1)
{
  if ( a1 != 0 )
    return 5;
  else
    return 4;
}


// ===== GrahamVR.Admin.GrahamVRAdminInput :: private static void .cctor()
// RVA 0x2FA7358-0x2FA76D4
__int64 GrahamVR_Admin_GrahamVRAdminInput___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0

  if ( (unk_6E34A8A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_A);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_B);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Trigger);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Grip);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Trigger);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_None);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Grip);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Menu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_X);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Y);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Stick_Click);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Stick_Click);
    unk_6E34A8A = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 12);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_20;
    *(_QWORD *)(v0 + 32) = StringLiteral_None;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_20;
    *(_QWORD *)(v1 + 40) = StringLiteral_Left_Menu;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
    if ( *(_DWORD *)(v1 + 24) <= 2u )
      goto LABEL_20;
    *(_QWORD *)(v1 + 48) = StringLiteral_Left_X;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_20;
    *(_QWORD *)(v1 + 56) = StringLiteral_Left_Y;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
    if ( *(_DWORD *)(v1 + 24) <= 4u )
      goto LABEL_20;
    *(_QWORD *)(v1 + 64) = StringLiteral_Left_Stick_Click;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 64);
    if ( *(_DWORD *)(v1 + 24) <= 5u )
      goto LABEL_20;
    *(_QWORD *)(v1 + 72) = StringLiteral_Left_Trigger;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 72);
    if ( *(_DWORD *)(v1 + 24) <= 6u )
      goto LABEL_20;
    *(_QWORD *)(v1 + 80) = StringLiteral_Left_Grip;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 80);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_20;
    *(_QWORD *)(v1 + 88) = StringLiteral_Right_A;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 88);
    if ( *(_DWORD *)(v1 + 24) <= 8u
      || (*(_QWORD *)(v1 + 96) = StringLiteral_Right_B,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 96),
          *(_DWORD *)(v1 + 24) <= 9u)
      || (*(_QWORD *)(v1 + 104) = StringLiteral_Right_Stick_Click,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 104),
          *(_DWORD *)(v1 + 24) <= 0xAu)
      || (*(_QWORD *)(v1 + 112) = StringLiteral_Right_Trigger,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 112),
          *(_DWORD *)(v1 + 24) <= 0xBu) )
    {
LABEL_20:
      v0 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_21;
    }
    *(_QWORD *)(v1 + 120) = StringLiteral_Right_Grip;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 120);
    **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 184LL),
      v1);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
    if ( v0 != 0 )
    {
      v2 = v0;
      if ( *(_DWORD *)(v0 + 24) != 0 )
      {
        *(_QWORD *)(v0 + 32) = StringLiteral_Left;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
        if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v2 + 40) = StringLiteral_Right;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 40);
          *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 184LL) + 8LL) = v2;
          JUMPOUT(0x2D838E4);
        }
      }
      goto LABEL_20;
    }
  }
LABEL_21:
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_GrahamVRAdminModule__get_Order(v3);
}


