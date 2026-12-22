// ===== UnityStandardAssets.CrossPlatformInput.ButtonHandler :: private void OnEnable()
// RVA 0x30E77A4-0x30E77A8
void UnityStandardAssets_CrossPlatformInput_ButtonHandler__OnEnable()
{
  ;
}


// ===== UnityStandardAssets.CrossPlatformInput.ButtonHandler :: public void SetDownState()
// RVA 0x30E77A8-0x30E7800
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_ButtonHandler__SetDownState(__int64 a1)
{
  __int64 v2; // x19

  if ( (unk_6E352FB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E352FB = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetButtonDown(v2);
}


// ===== UnityStandardAssets.CrossPlatformInput.ButtonHandler :: public void SetUpState()
// RVA 0x30E7870-0x30E78C8
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_ButtonHandler__SetUpState(__int64 a1)
{
  __int64 v2; // x19

  if ( (unk_6E352FC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E352FC = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetButtonUp(v2);
}


// ===== UnityStandardAssets.CrossPlatformInput.ButtonHandler :: public void SetAxisPositiveState()
// RVA 0x30E7938-0x30E7990
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_ButtonHandler__SetAxisPositiveState(__int64 a1)
{
  __int64 v2; // x19

  if ( (unk_6E352FD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E352FD = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetAxisPositive(v2);
}


// ===== UnityStandardAssets.CrossPlatformInput.ButtonHandler :: public void SetAxisNeutralState()
// RVA 0x30E7A00-0x30E7A58
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_ButtonHandler__SetAxisNeutralState(__int64 a1)
{
  __int64 v2; // x19

  if ( (unk_6E352FE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E352FE = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetAxisZero(v2);
}


// ===== UnityStandardAssets.CrossPlatformInput.ButtonHandler :: public void SetAxisNegativeState()
// RVA 0x30E7AC8-0x30E7B20
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_ButtonHandler__SetAxisNegativeState(__int64 a1)
{
  __int64 v2; // x19

  if ( (unk_6E352FF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E352FF = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetAxisNegative(v2);
}


// ===== UnityStandardAssets.CrossPlatformInput.ButtonHandler :: public void Update()
// RVA 0x30E7B90-0x30E7B94
void UnityStandardAssets_CrossPlatformInput_ButtonHandler__Update()
{
  ;
}


// ===== UnityStandardAssets.CrossPlatformInput.ButtonHandler :: public void .ctor()
// RVA 0x30E7B94-0x30E7B9C
void UnityStandardAssets_CrossPlatformInput_ButtonHandler___ctor()
{
  JUMPOUT(0x62F49EC);
}


