// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public void .ctor()
// RVA 0x30E7C68-0x30E7C6C
// attributes: thunk
__int64 UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput___ctor()
{
  return UnityStandardAssets_CrossPlatformInput_VirtualInput___ctor();
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: private void AddButton(string name)
// RVA 0x30E9CCC-0x30E9D70
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddButton(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (unk_6E3532C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton_TypeInfo);
    unk_6E3532C = 1;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualButton_TypeInfo);
  *(_QWORD *)(v3 + 28) = 0x400000004LL;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(v3 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 16, a2);
  v4 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  *(_BYTE *)(v3 + 24) = 1;
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__RegisterVirtualButton(v3);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: private void AddAxes(string name)
// RVA 0x30E9D70-0x30E9E0C
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddAxes(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (unk_6E3532D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis_TypeInfo);
    unk_6E3532D = 1;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v3, 0);
  *(_QWORD *)(v3 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 16, a2);
  v4 = M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo;
  *(_BYTE *)(v3 + 28) = 1;
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__RegisterVirtualAxis(v3);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override float GetAxis(string name, bool raw)
// RVA 0x30E9E0C-0x30E9EA4
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__GetAxis(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x0

  if ( (unk_6E3532E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__);
    unk_6E3532E = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    goto LABEL_8;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
         v4,
         a2,
         M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
  if ( (v5 & 1) == 0 )
    UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddAxes(v5, a2);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 == 0
    || (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                   v6,
                   a2,
                   M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__)) == 0 )
  {
LABEL_8:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetButtonDown(v8);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override void SetButtonDown(string name)
// RVA 0x30E9EA4-0x30E9F58
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetButtonDown(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x19
  __int64 v9; // x0

  if ( (unk_6E3532F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__get_Item__);
    unk_6E3532F = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 == 0 )
    goto LABEL_11;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
         v4,
         a2,
         M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
  if ( (v5 & 1) == 0 )
    UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddButton(v5, a2);
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 != 0
    && (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                   v6,
                   a2,
                   M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__get_Item__)) != 0 )
  {
    v8 = result;
    if ( *(_BYTE *)(result + 36) == 0 )
    {
      *(_BYTE *)(result + 36) = 1;
      result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
      *(_DWORD *)(v8 + 28) = result;
    }
  }
  else
  {
LABEL_11:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetButtonUp(v9);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override void SetButtonUp(string name)
// RVA 0x30E9F58-0x30EA000
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetButtonUp(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 result; // x0
  __int64 v10; // x0

  if ( (unk_6E35330 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__get_Item__);
    unk_6E35330 = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 == 0 )
    goto LABEL_9;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
         v4,
         a2,
         M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
  if ( (v5 & 1) == 0 )
    UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddButton(v5, a2);
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 != 0
    && (v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
               v6,
               a2,
               M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__get_Item__)) != 0 )
  {
    v8 = v7;
    *(_BYTE *)(v7 + 36) = 0;
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
    *(_DWORD *)(v8 + 32) = result;
  }
  else
  {
LABEL_9:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetAxisPositive(v10);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override void SetAxisPositive(string name)
// RVA 0x30EA000-0x30EA09C
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetAxisPositive(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x0

  if ( (unk_6E35331 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__);
    unk_6E35331 = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    goto LABEL_9;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
         v4,
         a2,
         M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
  if ( (v5 & 1) == 0 )
    UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddAxes(v5, a2);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 != 0
    && (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                   v6,
                   a2,
                   M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__)) != 0 )
  {
    *(_DWORD *)(result + 24) = 1065353216;
  }
  else
  {
LABEL_9:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetAxisNegative(v8);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override void SetAxisNegative(string name)
// RVA 0x30EA09C-0x30EA138
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetAxisNegative(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x0

  if ( (unk_6E35332 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__);
    unk_6E35332 = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    goto LABEL_9;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
         v4,
         a2,
         M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
  if ( (v5 & 1) == 0 )
    UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddAxes(v5, a2);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 != 0
    && (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                   v6,
                   a2,
                   M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__)) != 0 )
  {
    *(_DWORD *)(result + 24) = -1082130432;
  }
  else
  {
LABEL_9:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetAxisZero(v8);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override void SetAxisZero(string name)
// RVA 0x30EA138-0x30EA1D0
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetAxisZero(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x0

  if ( (unk_6E35333 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__);
    unk_6E35333 = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    goto LABEL_9;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
         v4,
         a2,
         M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
  if ( (v5 & 1) == 0 )
    UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddAxes(v5, a2);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 != 0
    && (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                   v6,
                   a2,
                   M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__)) != 0 )
  {
    *(_DWORD *)(result + 24) = 0;
  }
  else
  {
LABEL_9:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetAxis(v8);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override void SetAxis(string name, float value)
// RVA 0x30EA1D0-0x30EA274
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__SetAxis(
        __int64 a1,
        __int64 a2,
        float a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 result; // x0
  __int64 v10; // x0

  if ( (unk_6E35334 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__);
    unk_6E35334 = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 == 0 )
    goto LABEL_9;
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
         v6,
         a2,
         M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
  if ( (v7 & 1) == 0 )
    UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddAxes(v7, a2);
  v8 = *(_QWORD *)(a1 + 32);
  if ( v8 != 0
    && (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                   v8,
                   a2,
                   M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__)) != 0 )
  {
    *(float *)(result + 24) = a3;
  }
  else
  {
LABEL_9:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__GetButtonDown(v10);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override bool GetButtonDown(string name)
// RVA 0x30EA274-0x30EA320
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__GetButtonDown(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // w19
  __int64 v10; // x0

  if ( (unk_6E35335 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__get_Item__);
    unk_6E35335 = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 == 0 )
    goto LABEL_9;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
         v4,
         a2,
         M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
  if ( (v5 & 1) == 0 )
    UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddButton(v5, a2);
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 != 0
    && (v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
               v6,
               a2,
               M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__get_Item__)) != 0 )
  {
    v8 = *(_DWORD *)(v7 + 28);
    return v8 - (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0) == -1;
  }
  else
  {
LABEL_9:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__GetButtonUp(v10);
  }
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override bool GetButtonUp(string name)
// RVA 0x30EA320-0x30EA3CC
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__GetButtonUp(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // w19
  __int64 v10; // x0

  if ( (unk_6E35336 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__get_Item__);
    unk_6E35336 = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 == 0 )
    goto LABEL_9;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
         v4,
         a2,
         M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
  if ( (v5 & 1) == 0 )
    UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddButton(v5, a2);
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 != 0
    && (v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
               v6,
               a2,
               M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__get_Item__)) != 0 )
  {
    v8 = *(_DWORD *)(v7 + 32);
    return v8 == (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0) - 1;
  }
  else
  {
LABEL_9:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__GetButton(v10);
  }
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override bool GetButton(string name)
// RVA 0x30EA3CC-0x30EA464
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__GetButton(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v9; // x0

  if ( (unk_6E35337 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__get_Item__);
    unk_6E35337 = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
           v4,
           a2,
           M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
    if ( (v5 & 1) == 0 )
      UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__AddButton(v5, a2);
    v6 = *(_QWORD *)(a1 + 40);
    if ( v6 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
             v6,
             a2,
             M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__get_Item__);
      if ( v7 != 0 )
        return *(unsigned __int8 *)(v7 + 36);
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__MousePosition(v9);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.MobileInput :: public override Vector3 MousePosition()
// RVA 0x30EA464-0x30EA470
float __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_MobileInput__MousePosition(__int64 a1)
{
  return *(float *)(a1 + 16);
}


