// ===== UnityStandardAssets.CrossPlatformInput.Joystick :: private void OnEnable()
// RVA 0x30E8BF0-0x30E8BF4
// attributes: thunk
__int64 UnityStandardAssets_CrossPlatformInput_Joystick__OnEnable()
{
  return UnityStandardAssets_CrossPlatformInput_Joystick__CreateVirtualAxes();
}


// ===== UnityStandardAssets.CrossPlatformInput.Joystick :: private void CreateVirtualAxes()
// RVA 0x30E8BF4-0x30E8D64
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_Joystick__CreateVirtualAxes(__int64 result)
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
  if ( (unk_6E3531C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis_TypeInfo);
    unk_6E3531C = 1;
  }
  v2 = *(_DWORD *)(v1 + 36);
  if ( v2 != 0 )
  {
    *(_BYTE *)(v1 + 69) = v2 == 2;
    v3 = (_BYTE *)(v1 + 69);
    *(_BYTE *)(v1 + 68) = v2 == 1;
    if ( v2 != 1 )
    {
      if ( v2 != 2 )
        return result;
      goto LABEL_6;
    }
  }
  else
  {
    v3 = (_BYTE *)(v1 + 69);
    *(_WORD *)(v1 + 68) = 257;
  }
  v8 = *(_QWORD *)(v1 + 40);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v9, 0);
  *(_QWORD *)(v9 + 16) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 16, v8);
  *(_QWORD *)(v1 + 72) = v9;
  *(_BYTE *)(v9 + 28) = 1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 72, v9);
  v10 = *(_QWORD *)(v1 + 72);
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
    *(_QWORD *)(v1 + 80) = v5;
    v6 = (__int64 *)(v1 + 80);
    *(_BYTE *)(v5 + 28) = 1;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v6, v5);
    v7 = *v6;
    if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__RegisterVirtualAxis(v7);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.Joystick :: private void Start()
// RVA 0x30E8D64-0x30E8D94
void __fastcall UnityStandardAssets_CrossPlatformInput_Joystick__Start(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 56) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    *(_DWORD *)(a1 + 60) = v3;
    *(_DWORD *)(a1 + 64) = v4;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    UnityStandardAssets_CrossPlatformInput_Joystick__UpdateVirtualAxes(v5);
  }
}


// ===== UnityStandardAssets.CrossPlatformInput.Joystick :: private void UpdateVirtualAxes(Vector3 value)
// RVA 0x30E8D94-0x30E8DF4
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_Joystick__UpdateVirtualAxes(
        __int64 result,
        long double a2,
        long double a3,
        long double a4,
        long double a5)
{
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x0

  LODWORD(a5) = *(_DWORD *)(result + 60);
  *(float *)&a4 = (float)*(int *)(result + 32);
  if ( *(_BYTE *)(result + 68) != 0 )
  {
    v5 = *(_QWORD *)(result + 72);
    if ( v5 == 0 )
      goto LABEL_8;
    *(float *)&a2 = (float)-(float)(*(float *)(result + 56) - *(float *)&a2) / *(float *)&a4;
    *(_DWORD *)(v5 + 24) = LODWORD(a2);
  }
  if ( *(_BYTE *)(result + 69) == 0 )
    return result;
  v6 = *(_QWORD *)(result + 80);
  if ( v6 == 0 )
  {
LABEL_8:
    v7 = ((__int64 (__fastcall *)(long double, long double, long double, long double))unk_2D83BE0)(a2, a3, a4, a5);
    return UnityStandardAssets_CrossPlatformInput_Joystick__OnDrag(v7);
  }
  *(float *)(v6 + 24) = (float)-(float)(*(float *)&a5 - *(float *)&a3) / *(float *)&a4;
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.Joystick :: public void OnDrag(PointerEventData data)
// RVA 0x30E8DF4-0x30E8F40
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_Joystick__OnDrag(__int64 a1, __int64 a2)
{
  float *v4; // x8
  float v5; // s8
  float v6; // s9
  int v7; // w10
  float v8; // s0
  int v9; // w8
  int v10; // w11
  int v11; // w8
  float v12; // s10
  int v13; // w10
  float v14; // s0
  int v15; // w8
  int v16; // w11
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x0
  long double v20; // q0
  long double v21; // q1
  long double v22; // q2
  long double v23; // q3
  __int64 v25; // x0

  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v4 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v6 = v4[1];
  v5 = v4[2];
  if ( *(_BYTE *)(a1 + 68) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_31;
    v7 = *(_DWORD *)(a1 + 32);
    v8 = *(float *)(a2 + 260) - *(float *)(a1 + 56);
    if ( v8 == INFINITY )
      v9 = 0x80000000;
    else
      v9 = (int)v8;
    if ( v9 >= v7 )
      v10 = *(_DWORD *)(a1 + 32);
    else
      v10 = v9;
    if ( v9 < -v7 )
      v11 = -v7;
    else
      v11 = v10;
    v12 = (float)v11;
  }
  else
  {
    v12 = *v4;
  }
  if ( *(_BYTE *)(a1 + 69) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_31;
    v13 = *(_DWORD *)(a1 + 32);
    v14 = *(float *)(a2 + 264) - *(float *)(a1 + 60);
    if ( v14 == INFINITY )
      v15 = 0x80000000;
    else
      v15 = (int)v14;
    if ( v15 >= v13 )
      v16 = *(_DWORD *)(a1 + 32);
    else
      v16 = v15;
    if ( v15 < -v13 )
      v17 = -v13;
    else
      v17 = v16;
    v6 = (float)v17;
  }
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v18 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v18,
      0,
      v12 + *(float *)(a1 + 56),
      v6 + *(float *)(a1 + 60),
      v5 + *(float *)(a1 + 64));
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v19 != 0 )
    {
      v20 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
      return UnityStandardAssets_CrossPlatformInput_Joystick__UpdateVirtualAxes(a1, v20, v21, v22, v23);
    }
  }
LABEL_31:
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  return UnityStandardAssets_CrossPlatformInput_Joystick__OnPointerUp(v25);
}


// ===== UnityStandardAssets.CrossPlatformInput.Joystick :: public void OnPointerUp(PointerEventData data)
// RVA 0x30E8F40-0x30E8F7C
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_Joystick__OnPointerUp(float *a1)
{
  __int64 v2; // x0
  long double v3; // q0
  long double v4; // q1
  long double v5; // q2
  long double v6; // q3
  __int64 v8; // x0

  v2 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    *(__n128 *)&v3 = ((__n128 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                       v2,
                       0,
                       a1[14],
                       a1[15],
                       a1[16]);
    *(float *)&v3 = a1[14];
    *(float *)&v4 = a1[15];
    *(float *)&v5 = a1[16];
    return UnityStandardAssets_CrossPlatformInput_Joystick__UpdateVirtualAxes((__int64)a1, v3, v4, v5, v6);
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return UnityStandardAssets_CrossPlatformInput_Joystick__OnPointerDown(v8);
  }
}


// ===== UnityStandardAssets.CrossPlatformInput.Joystick :: public void OnPointerDown(PointerEventData data)
// RVA 0x30E8F7C-0x30E8F80
void UnityStandardAssets_CrossPlatformInput_Joystick__OnPointerDown()
{
  ;
}


// ===== UnityStandardAssets.CrossPlatformInput.Joystick :: private void OnDisable()
// RVA 0x30E8F80-0x30E8FC0
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_Joystick__OnDisable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = result;
  if ( *(_BYTE *)(result + 68) != 0 )
  {
    v2 = *(_QWORD *)(result + 72);
    if ( v2 == 0 )
    {
LABEL_8:
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return UnityStandardAssets_CrossPlatformInput_Joystick___ctor(v4);
    }
    result = UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__Remove(v2);
  }
  if ( *(_BYTE *)(v1 + 69) != 0 )
  {
    v3 = *(_QWORD *)(v1 + 80);
    if ( v3 != 0 )
      return UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_VirtualAxis__Remove(v3);
    goto LABEL_8;
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.Joystick :: public void .ctor()
// RVA 0x30E8FC0-0x30E904C
void __fastcall UnityStandardAssets_CrossPlatformInput_Joystick___ctor(__int64 a1)
{
  __int64 v2; // x1

  if ( (unk_6E3531D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vertical);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Horizontal);
    unk_6E3531D = 1;
  }
  v2 = StringLiteral_Horizontal;
  *(_DWORD *)(a1 + 32) = 100;
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = StringLiteral_Vertical;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  JUMPOUT(0x62F49EC);
}


