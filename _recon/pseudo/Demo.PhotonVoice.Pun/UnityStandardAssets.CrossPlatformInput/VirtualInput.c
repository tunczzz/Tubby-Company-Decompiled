// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public bool AxisExists(string name)
// RVA 0x30E7D10-0x30E7D68
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__AxisExists(__int64 a1)
{
  if ( (unk_6E35324 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
    unk_6E35324 = 1;
  }
  if ( *(_QWORD *)(a1 + 32) != 0 )
    JUMPOUT(0x48A9450);
  ((void (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__ButtonExists();
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public bool ButtonExists(string name)
// RVA 0x30E7DD0-0x30E7E28
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__ButtonExists(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1

  if ( (unk_6E35325 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
    unk_6E35325 = 1;
  }
  if ( *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x48A9450);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_VirtualInput__RegisterVirtualAxis(v2, v3);
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public void RegisterVirtualAxis(CrossPlatformInputManager.VirtualAxis axis)
// RVA 0x30E7E28-0x30E7FBC
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__RegisterVirtualAxis(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x1
  __int64 v10; // x11

  if ( (unk_6E35326 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__registered_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_There_is_already_a_virtual_axis_named_);
    unk_6E35326 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
              v4,
              *(_QWORD *)(a2 + 16),
              M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__)
          & 1) != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_There_is_already_a_virtual_axis_named_,
          *(_QWORD *)(a2 + 16),
          StringLiteral__registered_,
          0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        JUMPOUT(0x62A98F0);
      }
      v5 = *(_QWORD *)(a1 + 32);
      if ( v5 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                   v5,
                   *(_QWORD *)(a2 + 16),
                   a2,
                   M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__Add__);
        if ( *(_BYTE *)(a2 + 28) != 0 )
          return result;
        v7 = *(_QWORD *)(a1 + 48);
        if ( v7 != 0 )
        {
          v8 = *(_QWORD *)(v7 + 16);
          v9 = *(_QWORD *)(a2 + 16);
          ++*(_DWORD *)(v7 + 28);
          if ( v8 != 0 )
          {
            v10 = *(int *)(v7 + 24);
            if ( (unsigned int)v10 < *(_DWORD *)(v8 + 24) )
            {
              *(_QWORD *)(v8 + 8 * v10 + 32) = v9;
              *(_DWORD *)(v7 + 24) = v10 + 1;
              JUMPOUT(0x2D838E4);
            }
            JUMPOUT(0x3B01FFC);
          }
        }
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__RegisterVirtualButton();
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public void RegisterVirtualButton(CrossPlatformInputManager.VirtualButton button)
// RVA 0x30E8024-0x30E81B8
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__RegisterVirtualButton(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x1
  __int64 v10; // x11
  __int64 v11; // x0

  if ( (unk_6E35327 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_There_is_already_a_virtual_button_named_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__registered_);
    unk_6E35327 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
              v4,
              *(_QWORD *)(a2 + 16),
              M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__)
          & 1) != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_There_is_already_a_virtual_button_named_,
          *(_QWORD *)(a2 + 16),
          StringLiteral__registered_,
          0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        JUMPOUT(0x62A98F0);
      }
      v5 = *(_QWORD *)(a1 + 40);
      if ( v5 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                   v5,
                   *(_QWORD *)(a2 + 16),
                   a2,
                   M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__Add__);
        if ( *(_BYTE *)(a2 + 24) != 0 )
          return result;
        v7 = *(_QWORD *)(a1 + 48);
        if ( v7 != 0 )
        {
          v8 = *(_QWORD *)(v7 + 16);
          v9 = *(_QWORD *)(a2 + 16);
          ++*(_DWORD *)(v7 + 28);
          if ( v8 != 0 )
          {
            v10 = *(int *)(v7 + 24);
            if ( (unsigned int)v10 < *(_DWORD *)(v8 + 24) )
            {
              *(_QWORD *)(v8 + 8 * v10 + 32) = v9;
              *(_DWORD *)(v7 + 24) = v10 + 1;
              JUMPOUT(0x2D838E4);
            }
            JUMPOUT(0x3B01FFC);
          }
        }
      }
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__UnRegisterVirtualAxis(v11);
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public void UnRegisterVirtualAxis(string name)
// RVA 0x30E826C-0x30E82FC
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__UnRegisterVirtualAxis(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0

  if ( (unk_6E35328 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__Remove__);
    unk_6E35328 = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    goto LABEL_8;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
             v4,
             a2,
             M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) != 0 )
      JUMPOUT(0x48AA778);
LABEL_8:
    ((void (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__UnRegisterVirtualButton();
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public void UnRegisterVirtualButton(string name)
// RVA 0x30E8364-0x30E83F4
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__UnRegisterVirtualButton(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (unk_6E35329 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__Remove__);
    unk_6E35329 = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 == 0 )
    goto LABEL_8;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
             v4,
             a2,
             M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__ContainsKey__);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x48AA778);
LABEL_8:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_VirtualInput__VirtualAxisReference(v6, v7);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public CrossPlatformInputManager.VirtualAxis VirtualAxisReference(string name)
// RVA 0x30E83F4-0x30E8488
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__VirtualAxisReference(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (unk_6E3532A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__get_Item__);
    unk_6E3532A = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
            v4,
            a2,
            M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__ContainsKey__)
        & 1) == 0 )
      return 0;
    if ( *(_QWORD *)(a1 + 32) != 0 )
      JUMPOUT(0x48A91DC);
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxis(v6);
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public void SetVirtualMousePositionX(float f)
// RVA 0x30E8868-0x30E8870
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__SetVirtualMousePositionX(
        __int64 result,
        float a2)
{
  *(float *)(result + 16) = a2;
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public void SetVirtualMousePositionY(float f)
// RVA 0x30E88E0-0x30E88E8
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__SetVirtualMousePositionY(
        __int64 result,
        float a2)
{
  *(float *)(result + 20) = a2;
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public void SetVirtualMousePositionZ(float f)
// RVA 0x30E8958-0x30E8960
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__SetVirtualMousePositionZ(
        __int64 result,
        float a2)
{
  *(float *)(result + 24) = a2;
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: public Vector3 get_virtualMousePosition()
// RVA 0x30E9B84-0x30E9B90
float __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__get_virtualMousePosition(__int64 a1)
{
  return *(float *)(a1 + 16);
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: private void set_virtualMousePosition(Vector3 value)
// RVA 0x30E9B90-0x30E9B9C
float *__fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput__set_virtualMousePosition(
        float *result,
        float a2,
        float a3,
        float a4)
{
  result[4] = a2;
  result[5] = a3;
  result[6] = a4;
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.VirtualInput :: protected void .ctor()
// RVA 0x30E9B9C-0x30E9CCC
void __fastcall UnityStandardAssets_CrossPlatformInput_VirtualInput___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E3532B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    unk_6E3532B = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualAxis___ctor__);
  a1[4] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_string__CrossPlatformInputManager_VirtualButton___ctor__);
  a1[5] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_string___ctor__);
  a1[6] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v4);
  JUMPOUT(0x5238978);
}


