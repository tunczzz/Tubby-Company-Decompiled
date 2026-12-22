// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public void .ctor()
// RVA 0x30E7C6C-0x30E7C70
// attributes: thunk
__int64 UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput___ctor()
{
  return UnityStandardAssets_CrossPlatformInput_VirtualInput___ctor();
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override float GetAxis(string name, bool raw)
// RVA 0x30EA470-0x30EA484
void __fastcall UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__GetAxis(
        __int64 a1,
        __int64 a2,
        char a3)
{
  if ( (a3 & 1) != 0 )
    JUMPOUT(0x6366668);
  JUMPOUT(0x63664F8);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override bool GetButton(string name)
// RVA 0x30EA484-0x30EA490
void UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__GetButton()
{
  JUMPOUT(0x63667D8);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override bool GetButtonDown(string name)
// RVA 0x30EA490-0x30EA49C
void UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__GetButtonDown()
{
  JUMPOUT(0x6366950);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override bool GetButtonUp(string name)
// RVA 0x30EA49C-0x30EA4A8
void UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__GetButtonUp()
{
  JUMPOUT(0x6366AC8);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override void SetButtonDown(string name)
// RVA 0x30EA4A8-0x30EA4F4
__int64 UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetButtonDown()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v0 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__This_is_not_possible_to_be_called_for_standalone_input__Ple);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v1, v2, 0);
  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput_SetButtonDown__);
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v3);
  return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetButtonUp(v4);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override void SetButtonUp(string name)
// RVA 0x30EA4F4-0x30EA540
__int64 UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetButtonUp()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v0 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__This_is_not_possible_to_be_called_for_standalone_input__Ple);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v1, v2, 0);
  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput_SetButtonUp__);
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v3);
  return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetAxisPositive(v4);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override void SetAxisPositive(string name)
// RVA 0x30EA540-0x30EA58C
__int64 UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetAxisPositive()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v0 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__This_is_not_possible_to_be_called_for_standalone_input__Ple);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v1, v2, 0);
  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput_SetAxisPositive__);
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v3);
  return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetAxisNegative(v4);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override void SetAxisNegative(string name)
// RVA 0x30EA58C-0x30EA5D8
__int64 UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetAxisNegative()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v0 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__This_is_not_possible_to_be_called_for_standalone_input__Ple);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v1, v2, 0);
  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput_SetAxisNegative__);
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v3);
  return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetAxisZero(v4);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override void SetAxisZero(string name)
// RVA 0x30EA5D8-0x30EA624
__int64 UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetAxisZero()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v0 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__This_is_not_possible_to_be_called_for_standalone_input__Ple);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v1, v2, 0);
  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput_SetAxisZero__);
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v3);
  return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetAxis(v4);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override void SetAxis(string name, float value)
// RVA 0x30EA624-0x30EA670
__int64 UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__SetAxis()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v0 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__This_is_not_possible_to_be_called_for_standalone_input__Ple);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v1, v2, 0);
  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput_SetAxis__);
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v3);
  return UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__MousePosition(v4);
}


// ===== UnityStandardAssets.CrossPlatformInput.PlatformSpecific.StandaloneInput :: public override Vector3 MousePosition()
// RVA 0x30EA670-0x30EA678
void UnityStandardAssets_CrossPlatformInput_PlatformSpecific_StandaloneInput__MousePosition()
{
  JUMPOUT(0x6366FB0);
}


