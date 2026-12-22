// ===== GrahamVR.GrahamVRPCInput :: public static float Grip(XRNode node)
// RVA 0x30542C4-0x30543D4
__int64 __fastcall GrahamVR_GrahamVRPCInput__Grip(
        unsigned int a1,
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
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v19; // x0

  if ( (unk_6E34F58 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34F58 = 1;
  }
  v13 = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  HIDWORD(a12) = 0;
  a9 = 0;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 8LL);
  if ( v14 == 0 )
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( (unsigned int)(a1 != 4) < *(_DWORD *)(v14 + 24) )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(a1, 0);
    v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    a9 = v15;
    a10 = v17;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    return ((__int64 (__fastcall *)(__int64 *, _QWORD, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_1)(
             &a9,
             *(_QWORD *)(*(_QWORD *)(v16 + 184) + 128LL),
             (char *)&a12 + 4,
             0);
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
  return GrahamVR_GrahamVRSelfGore__Haptic(v19);
}


// ===== GrahamVR.GrahamVRPCInput :: public static float Trigger(XRNode node)
// RVA 0x30606A8-0x30607B8
__int64 __fastcall GrahamVR_GrahamVRPCInput__Trigger(
        unsigned int a1,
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
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2

  if ( (unk_6E34F59 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34F59 = 1;
  }
  v13 = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  HIDWORD(a12) = 0;
  a9 = 0;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  }
  v14 = **(_QWORD **)(v13 + 184);
  if ( v14 == 0 )
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( (unsigned int)(a1 != 4) < *(_DWORD *)(v14 + 24) )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(a1, 0);
    v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    a9 = v15;
    a10 = v17;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    return ((__int64 (__fastcall *)(__int64 *, _QWORD, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_1)(
             &a9,
             *(_QWORD *)(*(_QWORD *)(v16 + 184) + 120LL),
             (char *)&a12 + 4,
             0);
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
  return GrahamVR_GrahamVRPCInput__Button(v19, v20, v21);
}


// ===== GrahamVR.GrahamVRPCInput :: public static bool Button(XRNode node, InputFeatureUsage<bool> usage)
// RVA 0x30607B8-0x3060990
__int64 __fastcall GrahamVR_GrahamVRPCInput__Button(
        unsigned int a1,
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
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E34F5A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_XR_InputFeatureUsage_bool__get_name__);
    unk_6E34F5A = 1;
  }
  BYTE4(a12) = 0;
  a10 = 0;
  a11 = 0;
  a10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(a1, 0);
  a11 = v14;
  if ( (((__int64 (__fastcall *)(__int64 *, __int64, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
          &a10,
          a2,
          (char *)&a12 + 4,
          0)
      & 1) != 0
    && BYTE4(a12) != 0 )
  {
    return 1;
  }
  v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a2,
          *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8LL),
          0)
      & 1) == 0 )
  {
    v17 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
            a2,
            *(_QWORD *)(*(_QWORD *)(v17 + 184) + 16LL),
            0)
        & 1) == 0 )
    {
      v20 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v20 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
              a2,
              *(_QWORD *)(*(_QWORD *)(v20 + 184) + 24LL),
              0)
          & 1) == 0 )
      {
        v21 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v21 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        }
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                a2,
                *(_QWORD *)(*(_QWORD *)(v21 + 184) + 32LL),
                0)
            & 1) == 0 )
          return 0;
      }
      v22 = M_GrahamVR_GrahamVRPCInput_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v22 = M_GrahamVR_GrahamVRPCInput_TypeInfo;
      }
      v19 = *(_QWORD *)(*(_QWORD *)(v22 + 184) + 24LL);
      if ( v19 != 0 )
        goto LABEL_15;
LABEL_27:
      ((void (*)(void))unk_2D83BE0)();
      return 0;
    }
  }
  v18 = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  }
  v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 16LL);
  if ( v19 == 0 )
    goto LABEL_27;
LABEL_15:
  if ( (unsigned int)(a1 != 4) < *(_DWORD *)(v19 + 24) )
    return *(unsigned __int8 *)(v19 + (a1 != 4) + 32) != 0;
  v23 = ((__int64 (*)(void))unk_2D83BE8)();
  return GrahamVR_GrahamVRFingerPoser___ctor(v23);
}


// ===== GrahamVR.GrahamVRPCInput :: public static void Clear()
// RVA 0x3061BA8-0x3061C84
__int64 GrahamVR_GrahamVRPCInput__Clear()
{
  __int64 result; // x0
  unsigned __int64 v1; // x20
  __int64 *v2; // x8
  __int64 v3; // x10
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x0

  if ( (unk_6E34F57 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34F57 = 1;
  }
  result = M_GrahamVR_GrahamVRPCInput_TypeInfo;
  v1 = 0;
  while ( 1 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_GrahamVRPCInput_TypeInfo;
    }
    v2 = *(__int64 **)(result + 184);
    v3 = v2[1];
    if ( v3 == 0 )
      break;
    if ( v1 >= *(unsigned int *)(v3 + 24) )
      goto LABEL_17;
    v4 = *v2;
    *(_DWORD *)(v3 + 4 * v1 + 32) = 0;
    if ( v4 == 0 )
      break;
    if ( v1 >= *(unsigned int *)(v4 + 24) )
      goto LABEL_17;
    v5 = v4 + 4 * v1;
    v6 = v2[3];
    *(_DWORD *)(v5 + 32) = 0;
    if ( v6 == 0 )
      break;
    if ( v1 >= *(unsigned int *)(v6 + 24) )
      goto LABEL_17;
    v7 = v2[2];
    *(_BYTE *)(v6 + v1 + 32) = 0;
    if ( v7 == 0 )
      break;
    if ( v1 >= *(unsigned int *)(v7 + 24) )
      goto LABEL_17;
    v8 = v7 + v1++;
    *(_BYTE *)(v8 + 32) = 0;
    if ( v1 == 2 )
      return result;
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_GrahamVRPCInput__Index(v9);
}


// ===== GrahamVR.GrahamVRPCInput :: private static int Index(XRNode node)
// RVA 0x3061C84-0x3061C90
bool __fastcall GrahamVR_GrahamVRPCInput__Index(int a1)
{
  return a1 != 4;
}


// ===== GrahamVR.GrahamVRPCInput :: private static void .cctor()
// RVA 0x3061C90-0x3061D8C
void GrahamVR_GrahamVRPCInput___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x8

  if ( (unk_6E34F5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34F5B = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 2);
  **(_QWORD **)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 184LL), v0);
  v1 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 2);
  v2 = *(_QWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 8) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 8, v1);
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_bool___TypeInfo, 2);
  v4 = *(_QWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 184LL);
  *(_QWORD *)(v4 + 16) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, v3);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 184LL) + 24LL) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                                                   M_bool___TypeInfo,
                                                                                   2);
  JUMPOUT(0x2D838E4);
}


