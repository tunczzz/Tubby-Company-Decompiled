// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static bool AxisExists(string name)
// RVA 0x30E7310-0x30E7378
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__AxisExists(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E35302 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35302 = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return UnityStandardAssets_CrossPlatformInput_VirtualInput__AxisExists(v3, a1);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis___ctor(v5);
}


// ===== CrossPlatformInputManager.VirtualAxis :: public void .ctor(string name)
// RVA 0x30E7378-0x30E73B4
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis___ctor(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // x20
  __int64 result; // x0

  v3 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(v3 + 16) = a2;
  v3 += 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3, a2);
  *(_BYTE *)(v3 + 12) = 1;
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void RegisterVirtualAxis(CrossPlatformInputManager.VirtualAxis axis)
// RVA 0x30E73B4-0x30E741C
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__RegisterVirtualAxis(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E35304 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35304 = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return UnityStandardAssets_CrossPlatformInput_VirtualInput__RegisterVirtualAxis(v3, a1);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__VirtualAxisReference(v5);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static CrossPlatformInputManager.VirtualAxis VirtualAxisReference(string name)
// RVA 0x30E741C-0x30E7484
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__VirtualAxisReference(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E35308 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35308 = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return UnityStandardAssets_CrossPlatformInput_VirtualInput__VirtualAxisReference(v3, a1);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_AxisTouchButton__FindPairedButton(v5);
}


// ===== CrossPlatformInputManager.VirtualAxis :: public void Remove()
// RVA 0x30E75C0-0x30E7618
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__Remove(__int64 a1)
{
  __int64 v2; // x19

  if ( (unk_6E35319 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35319 = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__UnRegisterVirtualAxis(v2);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void SetButtonDown(string name)
// RVA 0x30E7800-0x30E7870
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetButtonDown(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3530F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E3530F = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 440LL))(
             v3,
             a1,
             *(_QWORD *)(*(_QWORD *)v3 + 448LL));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_ButtonHandler__SetUpState(v5);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void SetButtonUp(string name)
// RVA 0x30E78C8-0x30E7938
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetButtonUp(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E35310 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35310 = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 456LL))(
             v3,
             a1,
             *(_QWORD *)(*(_QWORD *)v3 + 464LL));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_ButtonHandler__SetAxisPositiveState(v5);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void SetAxisPositive(string name)
// RVA 0x30E7990-0x30E7A00
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetAxisPositive(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E35311 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35311 = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 472LL))(
             v3,
             a1,
             *(_QWORD *)(*(_QWORD *)v3 + 480LL));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_ButtonHandler__SetAxisNeutralState(v5);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void SetAxisZero(string name)
// RVA 0x30E7A58-0x30E7AC8
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetAxisZero(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E35313 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35313 = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 504LL))(
             v3,
             a1,
             *(_QWORD *)(*(_QWORD *)v3 + 512LL));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_ButtonHandler__SetAxisNegativeState(v5);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void SetAxisNegative(string name)
// RVA 0x30E7B20-0x30E7B90
void __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetAxisNegative(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E35312 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35312 = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 488LL))(
      v3,
      a1,
      *(_QWORD *)(*(_QWORD *)v3 + 496LL));
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
    UnityStandardAssets_CrossPlatformInput_ButtonHandler__Update();
  }
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: private static void .cctor()
// RVA 0x30E7B9C-0x30E7C68
void UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 v3; // x0

  if ( (unk_6E35300 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput_TypeInfo);
    unk_6E35300 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput_TypeInfo);
  UnityStandardAssets_CrossPlatformInput_VirtualInput___ctor();
  v1 = *(_QWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 184LL);
  *(_QWORD *)(v1 + 8) = v0;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 8, v0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput_TypeInfo);
  UnityStandardAssets_CrossPlatformInput_VirtualInput___ctor();
  v3 = *(_QWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 184LL);
  *(_QWORD *)(v3 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 16, v2);
  **(_QWORD **)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 184LL) = *(_QWORD *)(*(_QWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 184LL) + 8LL);
  JUMPOUT(0x2D838E4);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void SwitchActiveInputMethod(CrossPlatformInputManager.ActiveInputMethod activeInputMethod)
// RVA 0x30E7C70-0x30E7D10
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SwitchActiveInputMethod(
        __int64 result)
{
  int v1; // w19
  __int64 v2; // x0
  _QWORD *v3; // x8
  __int64 v4; // x1
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E35301 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35301 = 1;
  }
  if ( v1 == 1 )
  {
    v5 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
    if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
    }
    v3 = *(_QWORD **)(v5 + 184);
    v4 = v3[1];
LABEL_11:
    *v3 = v4;
    JUMPOUT(0x2D838E4);
  }
  if ( v1 == 0 )
  {
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
    if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
    }
    v3 = *(_QWORD **)(v2 + 184);
    v4 = v3[2];
    goto LABEL_11;
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static bool ButtonExists(string name)
// RVA 0x30E7D68-0x30E7DD0
__int64 UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__ButtonExists()
{
  __int64 v0; // x0

  if ( (unk_6E35303 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35303 = 1;
  }
  v0 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  if ( **(_QWORD **)(v0 + 184) == 0 )
    ((void (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_VirtualInput__ButtonExists();
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void RegisterVirtualButton(CrossPlatformInputManager.VirtualButton button)
// RVA 0x30E7FBC-0x30E8024
__int64 UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__RegisterVirtualButton()
{
  __int64 v0; // x0

  if ( (unk_6E35305 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35305 = 1;
  }
  v0 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  if ( **(_QWORD **)(v0 + 184) == 0 )
    ((void (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_VirtualInput__RegisterVirtualButton();
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void UnRegisterVirtualAxis(string name)
// RVA 0x30E81B8-0x30E826C
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__UnRegisterVirtualAxis(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E35306 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35306 = 1;
  }
  if ( a1 == 0 )
  {
    v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentNullException_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
    v5 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_name);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentNullException___ctor_0)(v4, v5, 0);
    v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_UnRegisterVirtualAxis__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v4, v6);
LABEL_9:
    ((void (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_VirtualInput__UnRegisterVirtualAxis();
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  if ( **(_QWORD **)(v2 + 184) == 0 )
    goto LABEL_9;
  return UnityStandardAssets_CrossPlatformInput_VirtualInput__UnRegisterVirtualAxis();
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void UnRegisterVirtualButton(string name)
// RVA 0x30E82FC-0x30E8364
__int64 UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__UnRegisterVirtualButton()
{
  __int64 v0; // x0

  if ( (unk_6E35307 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35307 = 1;
  }
  v0 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  if ( **(_QWORD **)(v0 + 184) == 0 )
    ((void (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_VirtualInput__UnRegisterVirtualButton();
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static float GetAxis(string name)
// RVA 0x30E8488-0x30E84E0
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxis(__int64 a1)
{
  if ( (unk_6E35309 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35309 = 1;
  }
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxis_0(a1, 0);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: private static float GetAxis(string name, bool raw)
// RVA 0x30E84E0-0x30E8560
float __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxis_0(__int64 a1, char a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  float result; // s0
  __int64 v7; // x0

  if ( (unk_6E3530B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E3530B = 1;
  }
  v4 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v5 = **(_QWORD **)(v4 + 184);
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 376LL))(
      v5,
      a1,
      a2 & 1,
      *(_QWORD *)(*(_QWORD *)v5 + 384LL));
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxisRaw(v7);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static float GetAxisRaw(string name)
// RVA 0x30E8560-0x30E85B8
float __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxisRaw(__int64 a1)
{
  if ( (unk_6E3530A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E3530A = 1;
  }
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxis_0(a1, 1);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static bool GetButton(string name)
// RVA 0x30E85B8-0x30E8628
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetButton(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3530C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E3530C = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 392LL))(
             v3,
             a1,
             *(_QWORD *)(*(_QWORD *)v3 + 400LL));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetButtonDown(v5);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static bool GetButtonDown(string name)
// RVA 0x30E8628-0x30E8698
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetButtonDown(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3530D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E3530D = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 408LL))(
             v3,
             a1,
             *(_QWORD *)(*(_QWORD *)v3 + 416LL));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetButtonUp(v5);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static bool GetButtonUp(string name)
// RVA 0x30E8698-0x30E8708
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetButtonUp(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3530E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E3530E = 1;
  }
  v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 424LL))(
             v3,
             a1,
             *(_QWORD *)(*(_QWORD *)v3 + 432LL));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetAxis(v5);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void SetAxis(string name, float value)
// RVA 0x30E8708-0x30E878C
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetAxis(__int64 a1, float a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (unk_6E35314 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35314 = 1;
  }
  v4 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v5 = **(_QWORD **)(v4 + 184);
  if ( v5 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, float))(*(_QWORD *)v5 + 520LL))(
             v5,
             a1,
             *(_QWORD *)(*(_QWORD *)v5 + 528LL),
             a2);
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__get_mousePosition(v7);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static Vector3 get_mousePosition()
// RVA 0x30E878C-0x30E87F8
__int64 UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__get_mousePosition()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v3; // x0

  if ( (unk_6E35315 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35315 = 1;
  }
  v0 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 536LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 544LL));
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetVirtualMousePositionX(v3);
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void SetVirtualMousePositionX(float f)
// RVA 0x30E87F8-0x30E8868
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetVirtualMousePositionX(float a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0

  if ( (unk_6E35316 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35316 = 1;
  }
  result = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(result + 184);
  if ( v3 != 0 )
  {
    *(float *)(v3 + 16) = a1;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_VirtualInput__SetVirtualMousePositionX(v4);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void SetVirtualMousePositionY(float f)
// RVA 0x30E8870-0x30E88E0
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetVirtualMousePositionY(float a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0

  if ( (unk_6E35317 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35317 = 1;
  }
  result = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(result + 184);
  if ( v3 != 0 )
  {
    *(float *)(v3 + 20) = a1;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_VirtualInput__SetVirtualMousePositionY(v4);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.CrossPlatformInputManager :: public static void SetVirtualMousePositionZ(float f)
// RVA 0x30E88E8-0x30E8958
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetVirtualMousePositionZ(float a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0

  if ( (unk_6E35318 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35318 = 1;
  }
  result = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  }
  v3 = **(_QWORD **)(result + 184);
  if ( v3 != 0 )
  {
    *(float *)(v3 + 24) = a1;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_VirtualInput__SetVirtualMousePositionZ(v4);
  }
  return result;
}


// ===== CrossPlatformInputManager.VirtualAxis :: public string get_name()
// RVA 0x30E8960-0x30E8968
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__get_name(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== CrossPlatformInputManager.VirtualAxis :: private void set_name(string value)
// RVA 0x30E8968-0x30E8970
void __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__set_name(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== CrossPlatformInputManager.VirtualAxis :: public bool get_matchWithInputManager()
// RVA 0x30E8970-0x30E8978
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__get_matchWithInputManager(
        __int64 a1)
{
  return *(unsigned __int8 *)(a1 + 28);
}


// ===== CrossPlatformInputManager.VirtualAxis :: private void set_matchWithInputManager(bool value)
// RVA 0x30E8978-0x30E8980
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__set_matchWithInputManager(
        __int64 result,
        char a2)
{
  *(_BYTE *)(result + 28) = a2;
  return result;
}


// ===== CrossPlatformInputManager.VirtualAxis :: public void .ctor(string name, bool matchToInputSettings)
// RVA 0x30E8980-0x30E89BC
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis___ctor_0(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // x21
  __int64 result; // x0

  v5 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(v5 + 16) = a2;
  v5 += 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5, a2);
  *(_BYTE *)(v5 + 12) = a3;
  return result;
}


// ===== CrossPlatformInputManager.VirtualAxis :: public void Update(float value)
// RVA 0x30E89BC-0x30E89C4
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__Update(
        __int64 result,
        float a2)
{
  *(float *)(result + 24) = a2;
  return result;
}


// ===== CrossPlatformInputManager.VirtualAxis :: public float get_GetValue()
// RVA 0x30E89C4-0x30E89CC
float __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__get_GetValue(__int64 a1)
{
  return *(float *)(a1 + 24);
}


// ===== CrossPlatformInputManager.VirtualAxis :: public float get_GetValueRaw()
// RVA 0x30E89CC-0x30E89D4
float __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__get_GetValueRaw(
        __int64 a1)
{
  return *(float *)(a1 + 24);
}


// ===== CrossPlatformInputManager.VirtualButton :: public string get_name()
// RVA 0x30E89D4-0x30E89DC
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton__get_name(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== CrossPlatformInputManager.VirtualButton :: private void set_name(string value)
// RVA 0x30E89DC-0x30E89E4
void __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton__set_name(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== CrossPlatformInputManager.VirtualButton :: public bool get_matchWithInputManager()
// RVA 0x30E89E4-0x30E89EC
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton__get_matchWithInputManager(
        __int64 a1)
{
  return *(unsigned __int8 *)(a1 + 24);
}


// ===== CrossPlatformInputManager.VirtualButton :: private void set_matchWithInputManager(bool value)
// RVA 0x30E89EC-0x30E89F4
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton__set_matchWithInputManager(
        __int64 result,
        char a2)
{
  *(_BYTE *)(result + 24) = a2;
  return result;
}


// ===== CrossPlatformInputManager.VirtualButton :: public void .ctor(string name)
// RVA 0x30E89F4-0x30E8A38
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton___ctor(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // x20
  __int64 result; // x0

  v3 = a1;
  *(_QWORD *)(a1 + 28) = 0x400000004LL;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(v3 + 16) = a2;
  v3 += 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3, a2);
  *(_BYTE *)(v3 + 8) = 1;
  return result;
}


// ===== CrossPlatformInputManager.VirtualButton :: public void .ctor(string name, bool matchToInputSettings)
// RVA 0x30E8A38-0x30E8A7C
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton___ctor_0(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // x21
  __int64 result; // x0

  v5 = a1;
  *(_QWORD *)(a1 + 28) = 0x400000004LL;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(v5 + 16) = a2;
  v5 += 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5, a2);
  *(_BYTE *)(v5 + 8) = a3;
  return result;
}


// ===== CrossPlatformInputManager.VirtualButton :: public void Pressed()
// RVA 0x30E8A7C-0x30E8AAC
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton__Pressed(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x19
  __int64 v10; // x30
  __int64 v11; // x19

  if ( *(_BYTE *)(result + 36) == 0 )
  {
    *(&a9 - 2) = v10;
    *(&a9 - 1) = v9;
    v11 = result;
    *(_BYTE *)(result + 36) = 1;
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
    *(_DWORD *)(v11 + 28) = result;
  }
  return result;
}


// ===== CrossPlatformInputManager.VirtualButton :: public void Released()
// RVA 0x30E8AAC-0x30E8ACC
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton__Released(__int64 a1)
{
  __int64 result; // x0

  *(_BYTE *)(a1 + 36) = 0;
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
  *(_DWORD *)(a1 + 32) = result;
  return result;
}


// ===== CrossPlatformInputManager.VirtualButton :: public void Remove()
// RVA 0x30E8ACC-0x30E8B24
__int64 UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton__Remove()
{
  if ( (unk_6E3531A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E3531A = 1;
  }
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__UnRegisterVirtualButton();
}


// ===== CrossPlatformInputManager.VirtualButton :: public bool get_GetButton()
// RVA 0x30E8B24-0x30E8B2C
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton__get_GetButton(
        __int64 a1)
{
  return *(unsigned __int8 *)(a1 + 36);
}


// ===== CrossPlatformInputManager.VirtualButton :: public bool get_GetButtonDown()
// RVA 0x30E8B2C-0x30E8B50
bool __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton__get_GetButtonDown(
        __int64 a1)
{
  int v1; // w19

  v1 = *(_DWORD *)(a1 + 28);
  return v1 - (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0) == -1;
}


// ===== CrossPlatformInputManager.VirtualButton :: public bool get_GetButtonUp()
// RVA 0x30E8B50-0x30E8B74
bool __fastcall UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton__get_GetButtonUp(
        __int64 a1)
{
  int v1; // w19

  v1 = *(_DWORD *)(a1 + 32);
  return v1 == (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0) - 1;
}


