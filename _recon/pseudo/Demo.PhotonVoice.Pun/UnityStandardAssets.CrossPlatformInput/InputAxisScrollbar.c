// ===== UnityStandardAssets.CrossPlatformInput.InputAxisScrollbar :: private void Update()
// RVA 0x30E8B74-0x30E8B78
void UnityStandardAssets_CrossPlatformInput_InputAxisScrollbar__Update()
{
  ;
}


// ===== UnityStandardAssets.CrossPlatformInput.InputAxisScrollbar :: public void HandleInput(float value)
// RVA 0x30E8B78-0x30E8BE8
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_InputAxisScrollbar__HandleInput(__int64 a1, float a2)
{
  __int64 v4; // x19

  if ( (unk_6E3531B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E3531B = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__SetAxis(v4, (float)(a2 + a2) + -1.0);
}


// ===== UnityStandardAssets.CrossPlatformInput.InputAxisScrollbar :: public void .ctor()
// RVA 0x30E8BE8-0x30E8BF0
void UnityStandardAssets_CrossPlatformInput_InputAxisScrollbar___ctor()
{
  JUMPOUT(0x62F49EC);
}


