// ===== UnityStandardAssets.CrossPlatformInput.AxisTouchButton :: private void OnEnable()
// RVA 0x30E7204-0x30E7310
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_AxisTouchButton__OnEnable(__int64 a1)
{
  __int64 v2; // x20
  char v3; // w0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x20

  if ( (unk_6E352F7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis_TypeInfo);
    unk_6E352F7 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__AxisExists(v2);
  v4 = *(_QWORD *)(a1 + 32);
  if ( (v3 & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(_QWORD *)(a1 + 64) = UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__VirtualAxisReference(v4);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
    *(_QWORD *)(v5 + 16) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 16, v4);
    *(_QWORD *)(a1 + 64) = v5;
    *(_BYTE *)(v5 + 28) = 1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v5);
    v6 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__RegisterVirtualAxis(v6);
  }
  return UnityStandardAssets_CrossPlatformInput_AxisTouchButton__FindPairedButton(a1);
}


// ===== UnityStandardAssets.CrossPlatformInput.AxisTouchButton :: private void FindPairedButton()
// RVA 0x30E7484-0x30E75AC
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_AxisTouchButton__FindPairedButton(__int64 a1)
{
  __int64 result; // x0
  int v3; // w8
  __int64 v4; // x20
  __int64 v5; // x23
  __int64 v6; // x24
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x0

  if ( (unk_6E352F8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_AxisTouchButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352F8 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
             1,
             M_Method_UnityEngine_Object_FindObjectsByType_AxisTouchButton___);
  if ( result != 0 )
  {
    v3 = *(_DWORD *)(result + 24);
    v4 = result;
    if ( v3 >= 1 )
    {
      v5 = 0;
      v6 = result + 32;
      while ( (unsigned int)v5 < v3 )
      {
        v7 = *(_QWORD *)(v6 + 8 * v5);
        if ( v7 == 0 )
          goto LABEL_20;
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                   *(_QWORD *)(v7 + 32),
                   *(_QWORD *)(a1 + 32),
                   0);
        if ( (result & 1) != 0 )
        {
          if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 24) )
            break;
          v8 = *(_QWORD *)(v6 + 8 * v5);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v8, a1, 0);
          if ( (result & 1) != 0 )
          {
            if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 24) )
              break;
            *(_QWORD *)(a1 + 56) = *(_QWORD *)(v6 + 8 * v5);
            result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
          }
        }
        v3 = *(_DWORD *)(v4 + 24);
        if ( (int)++v5 >= v3 )
          return result;
      }
      result = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_20:
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return UnityStandardAssets_CrossPlatformInput_AxisTouchButton__OnDisable(v9);
    }
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.AxisTouchButton :: private void OnDisable()
// RVA 0x30E75AC-0x30E75C0
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_AxisTouchButton__OnDisable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30

  if ( *(_QWORD *)(a1 + 64) == 0 )
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
  }
  return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__Remove();
}


// ===== UnityStandardAssets.CrossPlatformInput.AxisTouchButton :: public void OnPointerDown(PointerEventData data)
// RVA 0x30E7618-0x30E76DC
void __fastcall UnityStandardAssets_CrossPlatformInput_AxisTouchButton__OnPointerDown(__int64 a1)
{
  __int64 v2; // x20
  __int64 PairedButton; // x0
  __int64 v4; // x20
  float v5; // s9
  float v6; // s10
  float v7; // s8
  float v8; // s2
  float v9; // s0
  float v10; // s1
  float v11; // s0
  __int64 v12; // x0

  if ( (unk_6E352F9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352F9 = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  PairedButton = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (PairedButton & 1) != 0 )
    PairedButton = UnityStandardAssets_CrossPlatformInput_AxisTouchButton__FindPairedButton(a1);
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 != 0 )
  {
    v5 = *(float *)(a1 + 40);
    v6 = *(float *)(a1 + 44);
    v7 = *(float *)(v4 + 24);
    v8 = v6 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v9 = -v8;
    v10 = vabds_f32(v5, v7);
    if ( (float)(v5 - v7) >= 0.0 )
      v9 = v8;
    v11 = v7 + v9;
    if ( v10 <= v8 )
      v11 = v5;
    *(float *)(v4 + 24) = v11;
  }
  else
  {
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(PairedButton);
    UnityStandardAssets_CrossPlatformInput_AxisTouchButton__OnPointerUp(v12);
  }
}


// ===== UnityStandardAssets.CrossPlatformInput.AxisTouchButton :: public void OnPointerUp(PointerEventData data)
// RVA 0x30E76DC-0x30E7738
void __fastcall UnityStandardAssets_CrossPlatformInput_AxisTouchButton__OnPointerUp(__int64 a1)
{
  __int64 v1; // x19
  float v2; // s8
  float v3; // s9
  float v4; // s3
  float v5; // s0
  float v6; // s2
  float v7; // s0
  __int64 v8; // x0

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 != 0 )
  {
    v2 = *(float *)(v1 + 24);
    v3 = *(float *)(a1 + 44);
    v4 = v3 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v5 = -v4;
    v6 = vabds_f32(0.0, v2);
    if ( (float)(0.0 - v2) >= 0.0 )
      v5 = v4;
    v7 = v2 + v5;
    if ( v6 <= v4 )
      v7 = 0.0;
    *(float *)(v1 + 24) = v7;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    UnityStandardAssets_CrossPlatformInput_AxisTouchButton___ctor(v8);
  }
}


// ===== UnityStandardAssets.CrossPlatformInput.AxisTouchButton :: public void .ctor()
// RVA 0x30E7738-0x30E77A4
void __fastcall UnityStandardAssets_CrossPlatformInput_AxisTouchButton___ctor(__int64 a1)
{
  if ( (unk_6E352FA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Horizontal);
    unk_6E352FA = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_Horizontal;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_DWORD *)(a1 + 48) = 1077936128;
  *(_QWORD *)(a1 + 40) = 0x404000003F800000LL;
  JUMPOUT(0x62F49EC);
}


