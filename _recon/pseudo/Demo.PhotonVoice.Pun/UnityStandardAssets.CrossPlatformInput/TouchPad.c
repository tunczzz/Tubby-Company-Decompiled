// ===== UnityStandardAssets.CrossPlatformInput.TouchPad :: private void OnEnable()
// RVA 0x30E94C4-0x30E94C8
// attributes: thunk
__int64 UnityStandardAssets_CrossPlatformInput_TouchPad__OnEnable()
{
  return UnityStandardAssets_CrossPlatformInput_TouchPad__CreateVirtualAxes();
}


// ===== UnityStandardAssets.CrossPlatformInput.TouchPad :: private void CreateVirtualAxes()
// RVA 0x30E94C8-0x30E9638
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_TouchPad__CreateVirtualAxes(__int64 result)
{
  __int64 v1; // x19
  int v2; // w9
  _BYTE *v3; // x24
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 *v6; // x19
  __int64 v7; // x19
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x20

  v1 = result;
  if ( (unk_6E35321 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis_TypeInfo);
    unk_6E35321 = 1;
  }
  v2 = *(_DWORD *)(v1 + 32);
  if ( v2 != 0 )
  {
    *(_BYTE *)(v1 + 97) = v2 == 2;
    v3 = (_BYTE *)(v1 + 97);
    *(_BYTE *)(v1 + 96) = v2 == 1;
    if ( v2 != 1 )
    {
      if ( v2 != 2 )
        return result;
      goto LABEL_6;
    }
  }
  else
  {
    v3 = (_BYTE *)(v1 + 97);
    *(_WORD *)(v1 + 96) = 257;
  }
  v8 = *(_QWORD *)(v1 + 40);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v9, 0);
  *(_QWORD *)(v9 + 16) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 16, v8);
  *(_QWORD *)(v1 + 104) = v9;
  *(_BYTE *)(v9 + 28) = 1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 104, v9);
  v10 = *(_QWORD *)(v1 + 104);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__RegisterVirtualAxis(v10);
  if ( *v3 != 0 )
  {
LABEL_6:
    v4 = *(_QWORD *)(v1 + 48);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
    *(_QWORD *)(v5 + 16) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 16, v4);
    *(_QWORD *)(v1 + 112) = v5;
    v6 = (__int64 *)(v1 + 112);
    *(_BYTE *)(v5 + 28) = 1;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v6, v5);
    v7 = *v6;
    if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__RegisterVirtualAxis(v7);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.TouchPad :: private void Start()
// RVA 0x30E9638-0x30E96C0
void __fastcall UnityStandardAssets_CrossPlatformInput_TouchPad__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  __int64 v7; // x0

  if ( (unk_6E35320 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Image___);
    unk_6E35320 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Image___);
  *(_QWORD *)(a1 + 152) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v2);
  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 != 0 && (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0)) != 0 )
  {
    *(float *)(a1 + 136) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    *(_DWORD *)(a1 + 140) = v5;
    *(_DWORD *)(a1 + 144) = v6;
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    UnityStandardAssets_CrossPlatformInput_TouchPad__UpdateVirtualAxes(v7);
  }
}


// ===== UnityStandardAssets.CrossPlatformInput.TouchPad :: private void UpdateVirtualAxes(Vector3 value)
// RVA 0x30E96C0-0x30E97C0
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_TouchPad__UpdateVirtualAxes(
        __int64 a1,
        long double a2,
        long double a3,
        float a4)
{
  float v5; // s8
  float v6; // s9
  __int64 result; // x0
  float v9; // s0
  _DWORD *v10; // x8
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x0

  v5 = *(float *)&a3;
  v6 = *(float *)&a2;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  v9 = sqrtf((float)(a4 * a4) + (float)((float)(v6 * v6) + (float)(v5 * v5)));
  if ( v9 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v10 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    LODWORD(a3) = *v10;
    LODWORD(a2) = v10[1];
  }
  else
  {
    *(float *)&a3 = v6 / v9;
    *(float *)&a2 = v5 / v9;
  }
  if ( *(_BYTE *)(a1 + 96) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 104);
    if ( v11 == 0 )
      goto LABEL_17;
    *(_DWORD *)(v11 + 24) = LODWORD(a3);
  }
  if ( *(_BYTE *)(a1 + 97) == 0 )
    return result;
  v12 = *(_QWORD *)(a1 + 112);
  if ( v12 == 0 )
  {
LABEL_17:
    v13 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE0)(a2, a3);
    return UnityStandardAssets_CrossPlatformInput_TouchPad__OnPointerDown(v13);
  }
  *(_DWORD *)(v12 + 24) = LODWORD(a2);
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.TouchPad :: public void OnPointerDown(PointerEventData data)
// RVA 0x30E97C0-0x30E97F8
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_TouchPad__OnPointerDown(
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
  __int64 v9; // x30
  int v10; // w9
  __int64 v11; // d0
  __int64 v12; // x0

  *(_BYTE *)(result + 120) = 1;
  if ( a2 != 0 )
  {
    v10 = *(_DWORD *)(result + 36);
    *(_DWORD *)(result + 124) = *(_DWORD *)(a2 + 256);
    if ( v10 != 0 )
    {
      v11 = *(_QWORD *)(a2 + 260);
      *(_DWORD *)(result + 144) = 0;
      *(_QWORD *)(result + 136) = v11;
    }
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_TouchPad__Update(v12);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.TouchPad :: private void Update()
// RVA 0x30E97F8-0x30E99D0
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_TouchPad__Update(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  bool v3; // cf
  int v4; // w8
  __int64 v5; // d0
  __int64 v6; // x0
  unsigned int v7; // w8
  int v8; // s1
  unsigned int v9; // w8
  float v10; // s0
  float v11; // s10
  float v12; // s8
  unsigned int v13; // w8
  long double v14; // q0
  long double v15; // q1
  float v16; // s9
  float v17; // s11
  float v18; // s8
  float v19; // s9
  float v20; // s1
  _DWORD *v21; // x8
  __int64 v22; // x0

  if ( *(_BYTE *)(result + 120) == 0 )
    return result;
  v1 = result;
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Input__get_touchCount)(0);
  v2 = *(_DWORD *)(v1 + 124);
  v3 = __CFADD__(v2, 1);
  v4 = v2 + 1;
  if ( v3 || (int)result < v4 )
    return result;
  if ( *(_DWORD *)(v1 + 36) == 2 )
  {
    v5 = *(_QWORD *)(v1 + 128);
    *(_DWORD *)(v1 + 144) = 0;
    *(_QWORD *)(v1 + 136) = v5;
    v6 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Input__get_touches)(0);
    if ( v6 == 0 )
    {
LABEL_23:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_24;
    }
    v7 = *(_DWORD *)(v1 + 124);
    if ( v7 >= *(_DWORD *)(v6 + 24) )
    {
LABEL_24:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
      return UnityStandardAssets_CrossPlatformInput_TouchPad__OnPointerUp(v22);
    }
    *(float *)(v1 + 128) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Touch__get_position)(
                             v6 + 68LL * (int)v7 + 32,
                             0);
    *(_DWORD *)(v1 + 132) = v8;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Input__get_touches)(0);
  if ( v6 == 0 )
    goto LABEL_23;
  v9 = *(_DWORD *)(v1 + 124);
  if ( v9 >= *(_DWORD *)(v6 + 24) )
    goto LABEL_24;
  v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Touch__get_position)(v6 + 68LL * (int)v9 + 32, 0);
  v11 = *(float *)(v1 + 136);
  v12 = v10;
  v6 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Input__get_touches)(0);
  if ( v6 == 0 )
    goto LABEL_23;
  v13 = *(_DWORD *)(v1 + 124);
  if ( v13 >= *(_DWORD *)(v6 + 24) )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Touch__get_position)(v6 + 68LL * (int)v13 + 32, 0);
  v16 = *(float *)&v15;
  v17 = *(float *)(v1 + 140);
  if ( byte_6E343DF[526] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[526] = 1;
  }
  v18 = v12 - v11;
  v19 = v16 - v17;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = sqrtf((float)(v18 * v18) + (float)(v19 * v19));
  if ( v20 <= 0.00001 )
  {
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v21 = *(_DWORD **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    LODWORD(v14) = *v21;
    LODWORD(v15) = v21[1];
  }
  else
  {
    *(float *)&v14 = v18 / v20;
    *(float *)&v15 = v19 / v20;
  }
  *(float *)&v14 = *(float *)&v14 * *(float *)(v1 + 56);
  *(float *)&v15 = *(float *)&v15 * *(float *)(v1 + 60);
  return UnityStandardAssets_CrossPlatformInput_TouchPad__UpdateVirtualAxes(v1, v14, v15, 0.0);
}


// ===== UnityStandardAssets.CrossPlatformInput.TouchPad :: public void OnPointerUp(PointerEventData data)
// RVA 0x30E99D0-0x30E9A30
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_TouchPad__OnPointerUp(
        __int64 a1,
        long double a2,
        long double a3)
{
  int v4; // w8
  __int64 v5; // x8

  v4 = byte_6E343DF[0];
  *(_BYTE *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = -1;
  if ( v4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v5 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  LODWORD(a2) = *(_DWORD *)v5;
  LODWORD(a3) = *(_DWORD *)(v5 + 4);
  return UnityStandardAssets_CrossPlatformInput_TouchPad__UpdateVirtualAxes(a1, a2, a3, *(float *)(v5 + 8));
}


// ===== UnityStandardAssets.CrossPlatformInput.TouchPad :: private void OnDisable()
// RVA 0x30E9A30-0x30E9AF0
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_TouchPad__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x19

  if ( (unk_6E35322 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    unk_6E35322 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__AxisExists(v2) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__UnRegisterVirtualAxis(v3);
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__AxisExists(v4);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__UnRegisterVirtualAxis(v6);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.TouchPad :: public void .ctor()
// RVA 0x30E9AF0-0x30E9B84
void __fastcall UnityStandardAssets_CrossPlatformInput_TouchPad___ctor(__int64 a1)
{
  if ( (unk_6E35323 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vertical);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Horizontal);
    unk_6E35323 = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_Horizontal;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = StringLiteral_Vertical;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  __asm { FMOV            V0.2S, #1.0 }
  *(_DWORD *)(a1 + 124) = -1;
  *(_QWORD *)(a1 + 56) = _D0;
  JUMPOUT(0x62F49EC);
}


