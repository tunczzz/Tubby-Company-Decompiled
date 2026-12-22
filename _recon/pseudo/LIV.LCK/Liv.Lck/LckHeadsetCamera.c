// ===== Liv.Lck.LckHeadsetCamera :: public string get_CameraId()
// RVA 0x4E1ABF8-0x4E1AC00
__int64 __fastcall Liv_Lck_LckHeadsetCamera__get_CameraId(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Liv.Lck.LckHeadsetCamera :: public EyeSelection get_Eye()
// RVA 0x4E1AC00-0x4E1AC08
__int64 __fastcall Liv_Lck_LckHeadsetCamera__get_Eye(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== Liv.Lck.LckHeadsetCamera :: public void set_Eye(EyeSelection value)
// RVA 0x4E1AC08-0x4E1ACE4
__int64 __fastcall Liv_Lck_LckHeadsetCamera__set_Eye(__int64 a1, int a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 result; // x0
  __int64 v7; // x20
  __int64 v8; // x0

  if ( (byte_6E38B37[738] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[738] = 1;
  }
  v4 = M_UnityEngine_Object_TypeInfo;
  v5 = *(_QWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 48) = a2;
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
  if ( (result & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
        v7,
        *(unsigned int *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 8LL),
        0,
        (float)*(int *)(a1 + 48));
      v8 = a1;
    }
    else
    {
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    return Liv_Lck_LckHeadsetCamera__UpdateSourceScaleOffset(v8);
  }
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: private void UpdateSourceScaleOffset()
// RVA 0x4E1ACE4-0x4E1ADE0
__int64 __fastcall Liv_Lck_LckHeadsetCamera__UpdateSourceScaleOffset(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x19
  __int64 v5; // x0

  if ( (byte_6E38B37[757] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[757] = 1;
  }
  v2 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v4 != 0 )
      JUMPOUT(0x62C10D8);
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckHeadsetCamera__get_CropMode(v5);
  }
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: public HeadsetCropMode get_CropMode()
// RVA 0x4E1ADE0-0x4E1ADE8
__int64 __fastcall Liv_Lck_LckHeadsetCamera__get_CropMode(__int64 a1)
{
  return *(unsigned int *)(a1 + 52);
}


// ===== Liv.Lck.LckHeadsetCamera :: public void set_CropMode(HeadsetCropMode value)
// RVA 0x4E1ADE8-0x4E1ADF4
__int64 __fastcall Liv_Lck_LckHeadsetCamera__set_CropMode(__int64 result, int a2)
{
  *(_DWORD *)(result + 52) = a2;
  *(_QWORD *)(result + 128) = 0;
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: private void InvalidateScaleOffsetCache()
// RVA 0x4E1ADF4-0x4E1ADFC
__int64 __fastcall Liv_Lck_LckHeadsetCamera__InvalidateScaleOffsetCache(__int64 result)
{
  *(_QWORD *)(result + 128) = 0;
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: internal bool get_IsActive()
// RVA 0x4E1ADFC-0x4E1AE04
__int64 __fastcall Liv_Lck_LckHeadsetCamera__get_IsActive(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 64);
}


// ===== Liv.Lck.LckHeadsetCamera :: private void set_IsActive(bool value)
// RVA 0x4E1AE04-0x4E1AE0C
__int64 __fastcall Liv_Lck_LckHeadsetCamera__set_IsActive(__int64 result, char a2)
{
  *(_BYTE *)(result + 64) = a2;
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: internal RenderTexture get_ActiveTargetTexture()
// RVA 0x4E1AE0C-0x4E1AE14
__int64 __fastcall Liv_Lck_LckHeadsetCamera__get_ActiveTargetTexture(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== Liv.Lck.LckHeadsetCamera :: private void set_ActiveTargetTexture(RenderTexture value)
// RVA 0x4E1AE14-0x4E1AE1C
void __fastcall Liv_Lck_LckHeadsetCamera__set_ActiveTargetTexture(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.LckHeadsetCamera :: private void Awake()
// RVA 0x4E1AE1C-0x4E1B320
__int64 __fastcall Liv_Lck_LckHeadsetCamera__Awake(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x1
  __int64 v12; // x0
  __int64 v13; // x20
  char v14; // w0
  __int64 v15; // x8
  __int64 v16; // x20
  char v17; // w0
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 *v23; // x20
  __int64 v24; // x21
  __int64 v25; // x20
  _QWORD *v26; // x21
  __int64 v27; // x4
  unsigned int v28; // w20
  _QWORD *v29; // x22
  __int64 v30; // x20
  __int64 v32; // x20
  _QWORD *v33; // x0
  _QWORD *v34; // x8
  __int64 v35; // x1
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (byte_6E38B37[739] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ScriptableRenderContext__Camera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Camera_CameraCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Camera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_GraphicsSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckHeadsetCamera_OnEndCameraRendering__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckHeadsetCamera_OnPostRenderBuiltIn__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_RenderPipelineManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Headset_Capture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Awake);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LckHeadsetCamera__No_blit_material_assigned___falling_back_t);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckHeadsetC);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LckHeadsetCamera__Device_does_not_support_2D_array_textures_);
    byte_6E38B37[739] = 1;
  }
  a9 = 0;
  a10 = 0;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0) & 1) != 0 )
  {
    a9 = ((__int64 (__fastcall *)(_QWORD))System_Guid__NewGuid)(0);
    a10 = v11;
    v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Guid__ToString)(&a9, 0);
    *(_QWORD *)(a1 + 32) = v12;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v12);
  }
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_supports2DArrayTextures)(0) & 1) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
  }
  else
  {
    v14 = 0;
  }
  v15 = M_UnityEngine_Rendering_GraphicsSettings_TypeInfo;
  *(_BYTE *)(a1 + 88) = v14 & 1;
  if ( *(_DWORD *)(v15 + 228) == 0 )
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v15);
  v16 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Rendering_GraphicsSettings__get_defaultRenderPipeline)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
  v18 = M_UnityEngine_Rendering_CommandBuffer_TypeInfo;
  *(_BYTE *)(a1 + 89) = v17 & 1;
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v18);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v19, 0);
  if ( v19 == 0 )
    goto LABEL_45;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rendering_CommandBuffer__set_name)(
    v19,
    StringLiteral_LCK_Headset_Capture,
    0);
  *(_QWORD *)(a1 + 112) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v19);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(*(_QWORD *)(a1 + 56), 0, 0)
      & 1) != 0 )
  {
    v21 = *(_QWORD *)(a1 + 56);
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v22, v21, 0);
    *(_QWORD *)(a1 + 120) = v22;
    v23 = (__int64 *)(a1 + 120);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v22);
    v24 = *(_QWORD *)(a1 + 120);
    v20 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
      v20 = ((__int64 (*)(void))unk_2D83AB4)();
    if ( v24 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
        v24,
        *(unsigned int *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 8LL),
        0,
        (float)*(int *)(a1 + 48));
      v20 = *(_QWORD *)(a1 + 120);
      if ( v20 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, double, double))UnityEngine_Material__SetVector_0)(
          v20,
          *(unsigned int *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 16LL),
          0,
          1.0,
          1.0,
          0.0,
          0.0);
        v20 = *v23;
        if ( *v23 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, double, double))UnityEngine_Material__SetVector_0)(
            v20,
            *(unsigned int *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 20LL),
            0,
            1.0,
            1.0,
            0.0,
            0.0);
          v20 = *v23;
          if ( *v23 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
              v20,
              *(unsigned int *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 28LL),
              0,
              -1.0);
            goto LABEL_23;
          }
        }
      }
    }
LABEL_45:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    return Liv_Lck_LckHeadsetCamera__OnDestroy(v39);
  }
LABEL_23:
  v25 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = &M_Liv_Lck_LckMediator_TypeInfo;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0) & 1) == 0 )
  {
    if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_supports2DArrayTextures)(0) & 1) != 0 )
      goto LABEL_30;
    goto LABEL_40;
  }
  v28 = 132;
  v29 = &StringLiteral_LckHeadsetCamera__No_blit_material_assigned___falling_back_t;
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
  {
LABEL_27:
    ((void (*)(void))unk_2D83AB4)();
    goto LABEL_28;
  }
  while ( 1 )
  {
LABEL_28:
    Liv_Lck_LckLog__LogWarning(
      *v29,
      StringLiteral_Awake,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckHeadsetC,
      v28,
      v27);
LABEL_30:
    if ( *(_DWORD *)(*v26 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckMediator__RegisterCamera(a1);
    if ( *(_BYTE *)(a1 + 89) != 0 )
    {
      v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ScriptableRenderContext__Camera__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_ScriptableRenderContext__object____ctor)(
        v30,
        a1,
        M_Method_Liv_Lck_LckHeadsetCamera_OnEndCameraRendering__,
        0);
      if ( *(_DWORD *)(M_UnityEngine_Rendering_RenderPipelineManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_RenderPipelineManager__add_endCameraRendering)(
               v30,
               0);
    }
    v32 = *(_QWORD *)(*(_QWORD *)(M_UnityEngine_Camera_TypeInfo + 184LL) + 16LL);
    v26 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Camera_CameraCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Camera_CameraCallback___ctor)(
      v26,
      a1,
      M_Method_Liv_Lck_LckHeadsetCamera_OnPostRenderBuiltIn__,
      0);
    v33 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Delegate__Combine)(v32, v26, 0);
    v34 = v33;
    if ( v33 == nullptr )
      break;
    v35 = M_UnityEngine_Camera_CameraCallback_TypeInfo;
    if ( *v33 == M_UnityEngine_Camera_CameraCallback_TypeInfo )
    {
      v36 = *(_QWORD *)(M_UnityEngine_Camera_TypeInfo + 184LL);
      *(_QWORD *)(v36 + 16) = v34;
      v37 = v36 + 16;
      if ( *v34 == v35 )
        return ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v37, v34);
    }
    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v34);
LABEL_40:
    v28 = 136;
    v29 = &StringLiteral_LckHeadsetCamera__Device_does_not_support_2D_array_textures_;
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      goto LABEL_27;
  }
  v38 = *(_QWORD *)(M_UnityEngine_Camera_TypeInfo + 184LL);
  *(_QWORD *)(v38 + 16) = 0;
  v37 = v38 + 16;
  return ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v37, v34);
}


// ===== Liv.Lck.LckHeadsetCamera :: private void OnDestroy()
// RVA 0x4E1B320-0x4E1B5CC
__int64 __fastcall Liv_Lck_LckHeadsetCamera__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x21
  _QWORD *v5; // x0
  _QWORD *v6; // x8
  __int64 v7; // x1
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 *v14; // x20
  __int64 v15; // x21
  __int64 v16; // x21
  __int64 v17; // x0

  if ( (byte_6E38B37[740] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ScriptableRenderContext__Camera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Camera_CameraCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Camera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckHeadsetCamera_OnEndCameraRendering__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckHeadsetCamera_OnPostRenderBuiltIn__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckHeadsetCamera__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_RenderPipelineManager_TypeInfo);
    byte_6E38B37[740] = 1;
  }
  if ( *(_BYTE *)(a1 + 89) == 0 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(M_UnityEngine_Camera_TypeInfo + 184LL) + 16LL);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Camera_CameraCallback_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Camera_CameraCallback___ctor)(
      v4,
      a1,
      M_Method_Liv_Lck_LckHeadsetCamera_OnPostRenderBuiltIn__,
      0);
    v5 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, v4, 0);
    v6 = v5;
    if ( v5 != nullptr )
    {
      v7 = M_UnityEngine_Camera_CameraCallback_TypeInfo;
      if ( *v5 == M_UnityEngine_Camera_CameraCallback_TypeInfo )
      {
        v8 = *(_QWORD *)(M_UnityEngine_Camera_TypeInfo + 184LL);
        *(_QWORD *)(v8 + 16) = v6;
        v9 = v8 + 16;
        if ( *v6 == v7 )
          goto LABEL_12;
      }
      ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v6);
    }
    v10 = *(_QWORD *)(M_UnityEngine_Camera_TypeInfo + 184LL);
    *(_QWORD *)(v10 + 16) = 0;
    v9 = v10 + 16;
LABEL_12:
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v9, v6);
    goto LABEL_13;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ScriptableRenderContext__Camera__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_ScriptableRenderContext__object____ctor)(
    v2,
    a1,
    M_Method_Liv_Lck_LckHeadsetCamera_OnEndCameraRendering__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Rendering_RenderPipelineManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_RenderPipelineManager__remove_endCameraRendering)(v2, 0);
LABEL_13:
  if ( *(_BYTE *)(a1 + 64) != 0 )
  {
    *(_QWORD *)(a1 + 72) = 0;
    *(_BYTE *)(a1 + 64) = 0;
    ((void (*)(void))unk_2D838E4)();
    v11 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
    }
    v12 = **(_QWORD **)(v11 + 184);
    if ( v12 == 0 )
    {
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_LckHeadsetCamera__ReleaseIntermediateRT(v17);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Remove)(
      v12,
      a1,
      M_Method_System_Collections_Generic_List_LckHeadsetCamera__Remove__);
  }
  v13 = *(_QWORD *)(a1 + 112);
  if ( v13 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer__Release)(v13, 0);
  *(_QWORD *)(a1 + 112) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 112, 0);
  v14 = (__int64 *)(a1 + 120);
  v15 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
  {
    v16 = *v14;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v16, 0);
    *v14 = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 120, 0);
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckMediator__UnregisterCamera(a1);
  v17 = a1;
  return Liv_Lck_LckHeadsetCamera__ReleaseIntermediateRT(v17);
}


// ===== Liv.Lck.LckHeadsetCamera :: private void ReleaseIntermediateRT()
// RVA 0x4E1B5CC-0x4E1B658
__int64 __fastcall Liv_Lck_LckHeadsetCamera__ReleaseIntermediateRT(__int64 a1)
{
  _QWORD *v2; // x19
  __int64 v3; // x20
  __int64 v4; // t1
  __int64 result; // x0

  if ( (byte_6E38B37[759] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[759] = 1;
  }
  v4 = *(_QWORD *)(a1 + 80);
  v2 = (_QWORD *)(a1 + 80);
  v3 = v4;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_RenderTexture__ReleaseTemporary)(*v2, 0);
    *v2 = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: public void ActivateCamera(RenderTexture renderTexture)
// RVA 0x4E1B658-0x4E1B7B4
__int64 __fastcall Liv_Lck_LckHeadsetCamera__ActivateCamera(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 v11; // x8
  __int64 v12; // x0

  if ( (byte_6E38B37[741] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckHeadsetCamera__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckHeadsetCamera__Contains__);
    byte_6E38B37[741] = 1;
  }
  *(_QWORD *)(a1 + 72) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, a2);
  v4 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
  *(_BYTE *)(a1 + 64) = 1;
  if ( *(_DWORD *)(v4 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
  }
  v5 = **(_QWORD **)(v4 + 184);
  if ( v5 == 0 )
    goto LABEL_17;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
             v5,
             a1,
             M_Method_System_Collections_Generic_List_LckHeadsetCamera__Contains__);
  if ( (result & 1) == 0 )
  {
    v7 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v7 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
    }
    v8 = **(_QWORD **)(v7 + 184);
    if ( v8 != 0 )
    {
      v9 = *(_QWORD *)(v8 + 16);
      ++*(_DWORD *)(v8 + 28);
      if ( v9 != 0 )
      {
        v10 = *(int *)(v8 + 24);
        if ( (unsigned int)v10 >= *(_DWORD *)(v9 + 24) )
        {
          result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v11 = v9 + 8 * v10;
          *(_DWORD *)(v8 + 24) = v10 + 1;
          *(_QWORD *)(v11 + 32) = a1;
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, a1);
        }
        goto LABEL_14;
      }
    }
LABEL_17:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckHeadsetCamera__InitializeCapture(v12);
  }
LABEL_14:
  if ( *(_BYTE *)(a1 + 94) != 0 )
    return result;
  v12 = a1;
  return Liv_Lck_LckHeadsetCamera__InitializeCapture(v12);
}


// ===== Liv.Lck.LckHeadsetCamera :: private void InitializeCapture()
// RVA 0x4E1B7B4-0x4E1B874
__int64 __fastcall Liv_Lck_LckHeadsetCamera__InitializeCapture(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x4

  if ( (byte_6E38B37[742] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckHeadsetCamera__XR_device_is_not_active___stereo_rendering);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_InitializeCapture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckHeadsetC);
    byte_6E38B37[742] = 1;
  }
  *(_BYTE *)(a1 + 94) = 1;
  result = Liv_Lck_LckHeadsetCamera__DetectStereoModeIfNeeded(a1);
  if ( *(_BYTE *)(a1 + 93) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__LogWarning(
             StringLiteral_LckHeadsetCamera__XR_device_is_not_active___stereo_rendering,
             StringLiteral_InitializeCapture,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckHeadsetC,
             218,
             v3);
  }
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: private void DetectStereoModeIfNeeded()
// RVA 0x4E1B874-0x4E1B914
__int64 __fastcall Liv_Lck_LckHeadsetCamera__DetectStereoModeIfNeeded(__int64 result)
{
  _BYTE *v1; // x19
  unsigned int v2; // w20

  v1 = (_BYTE *)result;
  if ( (byte_6E38B37[748] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    byte_6E38B37[748] = 1;
  }
  if ( v1[93] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_isDeviceActive)(0);
    if ( (result & 1) != 0 )
    {
      v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_stereoRenderingMode)(0);
      v1[90] = v2 == 0;
      if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = Liv_Lck_LckHeadsetCamera__IsTextureArrayStereoMode(v2);
      v1[91] = result & 1;
      v1[92] = v2 == 1;
      v1[93] = 1;
    }
  }
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: public void DeactivateCamera()
// RVA 0x4E1B914-0x4E1B9A8
__int64 __fastcall Liv_Lck_LckHeadsetCamera__DeactivateCamera(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x1

  if ( (byte_6E38B37[743] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckHeadsetCamera__Remove__);
    byte_6E38B37[743] = 1;
  }
  *(_QWORD *)(a1 + 72) = 0;
  *(_BYTE *)(a1 + 64) = 0;
  ((void (*)(void))unk_2D838E4)();
  v2 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
  }
  if ( **(_QWORD **)(v2 + 184) != 0 )
    JUMPOUT(0x3B0333C);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckHeadsetCamera__GetCameraComponent(v3, v4);
}


// ===== Liv.Lck.LckHeadsetCamera :: public Camera GetCameraComponent()
// RVA 0x4E1B9A8-0x4E1BA68
__int64 __fastcall Liv_Lck_LckHeadsetCamera__GetCameraComponent(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x21
  __int64 v4; // x21
  __int64 v5; // x1

  if ( (byte_6E38B37[744] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[744] = 1;
  }
  v2 = a1 + 96;
  v3 = *(_QWORD *)(a1 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
      v5 = *(_QWORD *)(a1 + 40);
    else
      v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    *(_QWORD *)v2 = v5;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  }
  return *(_QWORD *)v2;
}


// ===== Liv.Lck.LckHeadsetCamera :: internal bool IsTargetCamera(Camera cam)
// RVA 0x4E1BA68-0x4E1BB48
__int64 __fastcall Liv_Lck_LckHeadsetCamera__IsTargetCamera(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v6; // x0

  if ( (byte_6E38B37[745] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[745] = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
LABEL_12:
      ((void (*)(void))unk_2D83AB4)();
UnityEngine_Object$$op_Equality:
    JUMPOUT(0x62F2FC0);
  }
  if ( a2 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_stereoEnabled)(a2, 0) & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) != 0 )
        goto UnityEngine_Object$$op_Equality;
      goto LABEL_12;
    }
    return 1;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckHeadsetCamera__MarkCapturedByRenderFeature(v6);
  }
}


// ===== Liv.Lck.LckHeadsetCamera :: internal void MarkCapturedByRenderFeature()
// RVA 0x4E1BB48-0x4E1BB64
__int64 __fastcall Liv_Lck_LckHeadsetCamera__MarkCapturedByRenderFeature(__int64 a1)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
  *(_DWORD *)(a1 + 104) = result;
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: private void OnEndCameraRendering(ScriptableRenderContext context, Camera cam)
// RVA 0x4E1BB64-0x4E1BC80
__int64 __fastcall Liv_Lck_LckHeadsetCamera__OnEndCameraRendering(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x21
  int v13; // w21
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x1

  v11 = result;
  a10 = a2;
  if ( (byte_6E38B37[746] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_ScriptableRenderContext_TypeInfo);
    byte_6E38B37[746] = 1;
  }
  if ( *(_BYTE *)(v11 + 64) != 0 )
  {
    v12 = *(_QWORD *)(v11 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0);
    if ( (result & 1) == 0 )
    {
      v13 = *(_DWORD *)(v11 + 104);
      result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
      if ( v13 != (_DWORD)result )
      {
        result = Liv_Lck_LckHeadsetCamera__IsTargetCamera(v11, a3);
        if ( (result & 1) != 0 )
        {
          result = Liv_Lck_LckHeadsetCamera__ShouldCaptureEye(v11, a3);
          if ( (result & 1) != 0 )
          {
            v14 = *(_QWORD *)(v11 + 112);
            if ( v14 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer__Clear)(v14, 0);
              Liv_Lck_LckHeadsetCamera__PopulateCommandBuffer(v11, *(_QWORD *)(v11 + 112), a3);
              v15 = *(_QWORD *)(v11 + 112);
              if ( *(_DWORD *)(M_UnityEngine_Rendering_ScriptableRenderContext_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(__int64 *, __int64, _QWORD))UnityEngine_Rendering_ScriptableRenderContext__ExecuteCommandBuffer)(
                &a10,
                v15,
                0);
              return ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Rendering_ScriptableRenderContext__Submit)(
                       &a10,
                       0);
            }
            else
            {
              v16 = ((__int64 (*)(void))unk_2D83BE0)();
              return Liv_Lck_LckHeadsetCamera__ShouldCaptureEye(v16, v17);
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: internal bool ShouldCaptureEye(Camera cam)
// RVA 0x4E1BC80-0x4E1BCD0
__int64 __fastcall Liv_Lck_LckHeadsetCamera__ShouldCaptureEye(__int64 a1, __int64 a2)
{
  int v3; // w0
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2

  if ( *(_BYTE *)(a1 + 90) == 0 )
    return 1;
  if ( a2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_stereoActiveEye)(a2, 0);
    if ( v3 == 2 )
      return 1;
    return v3 == (*(_DWORD *)(a1 + 48) != 0);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckHeadsetCamera__PopulateCommandBuffer(v5, v6, v7);
  }
}


// ===== Liv.Lck.LckHeadsetCamera :: internal void PopulateCommandBuffer(CommandBuffer cmd, Camera cam)
// RVA 0x4E1BCD0-0x4E1C250
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_LckHeadsetCamera__PopulateCommandBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        unsigned __int64 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        unsigned __int64 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int64 a24,
        __int128 a25,
        __int128 a26,
        unsigned __int64 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int128 a40,
        __int128 a41,
        unsigned __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45)
{
  char v48; // w21
  _QWORD *v49; // x0
  unsigned int v50; // w0
  unsigned __int64 v51; // x8
  _QWORD *v52; // x8
  int v53; // w21
  int v54; // w0
  __int64 v55; // x0
  unsigned int v56; // w21
  __int128 *v57; // x1
  __int64 v58; // x0
  __int64 v59; // x2
  __int64 v60; // x3
  _OWORD *v61; // x8
  __int128 v62; // q1
  __int128 v63; // q2
  unsigned __int64 v64; // x8
  _QWORD *v65; // x8
  unsigned int v66; // w22
  unsigned int v67; // w0
  float v68; // s1
  float v69; // s3
  float v70; // s9
  float v71; // s2
  float v72; // s8
  float v73; // s0
  bool v74; // zf
  __int64 v75; // x21
  float v76; // s10
  float v77; // s11
  unsigned __int64 v78; // x8
  unsigned int v80; // w23
  unsigned int v81; // w0
  __int64 v82; // x22
  long double v83; // q0
  __int64 v84; // x22
  unsigned __int64 v85; // x8
  _QWORD *v86; // x8
  int v87; // w21
  int v88; // w0
  __int64 v89; // x0
  unsigned int v90; // w21
  _OWORD *v91; // x8
  __int128 v92; // q1
  __int128 v93; // q2
  __int64 v94; // x0

  if ( (byte_6E38B37[755] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[755] = 1;
  }
  v48 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_graphicsUVStartsAtTop)(0);
  if ( *(_BYTE *)(a1 + 93) != 0 && *(_BYTE *)(a1 + 88) != 0 && *(_BYTE *)(a1 + 91) != 0 )
  {
    v49 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureWidth)(0);
    if ( (int)v49 <= 0 )
    {
      if ( a3 == 0 )
        goto LABEL_51;
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_pixelWidth)(a3, 0);
    }
    else
    {
      v50 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureWidth)(0);
    }
    v80 = v50;
    v49 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureHeight)(0);
    if ( (int)v49 <= 0 )
    {
      if ( a3 == 0 )
        goto LABEL_51;
      v81 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_pixelHeight)(a3, 0);
    }
    else
    {
      v81 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureHeight)(0);
    }
    Liv_Lck_LckHeadsetCamera__UpdateScaleOffsetIfNeeded(a1, v80, v81);
    Liv_Lck_LckHeadsetCamera__UpdateSourceScaleOffset(a1);
    v82 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v82, 0, 0) & 1) == 0 )
    {
LABEL_42:
      Liv_Lck_LckHeadsetCamera__UpdateBlitScaleBias(a1, 1.0, 1.0, 0.0, 0.0);
      v49 = ((_QWORD *(__fastcall *)(__int64 *__return_ptr, _QWORD, _QWORD))UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit_1)(
              &a43,
              *(_QWORD *)(a1 + 72),
              0);
      if ( a2 != 0 )
      {
        v85 = STACK[0x208];
        a40 = *(_OWORD *)&a43;
        a41 = *(_OWORD *)&a45;
        a42 = v85;
        ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Rendering_CommandBuffer__SetRenderTarget)(
          a2,
          &a40,
          0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer__DisableScissorRect)(a2, 0);
        v49 = *(_QWORD **)(a1 + 72);
        if ( v49 != nullptr )
        {
          v49 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v49 + 392LL))(v49, *(_QWORD *)(*v49 + 400LL));
          v86 = *(_QWORD **)(a1 + 72);
          if ( v86 != nullptr )
          {
            v87 = (int)v49;
            v88 = (unsigned int)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v86 + 424LL))(
                                  v86,
                                  *(_QWORD *)(a1 + 72),
                                  *(_QWORD *)(*v86 + 432LL));
            ((void (__fastcall *)(__int64, _QWORD, double, double, float, float))UnityEngine_Rendering_CommandBuffer__SetViewport)(
              a2,
              0,
              0.0,
              0.0,
              (float)v87,
              (float)v88);
            v89 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
            if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v89 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
            }
            v90 = *(_DWORD *)(*(_QWORD *)(v89 + 184) + 24LL);
            ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit)(
              &a35,
              2,
              0);
            a32 = *(_OWORD *)&a35;
            a33 = *(_OWORD *)&a37;
            a34 = a39;
            ((void (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))UnityEngine_Rendering_CommandBuffer__SetGlobalTexture_0)(
              a2,
              v90,
              &a32,
              0);
            if ( unk_6E346EC == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Matrix4x4_TypeInfo);
              unk_6E346EC = 1;
            }
            v57 = &a28;
            v58 = a2;
            v59 = *(_QWORD *)(a1 + 120);
            v60 = 1;
            v91 = *(_OWORD **)(M_UnityEngine_Matrix4x4_TypeInfo + 184LL);
            v92 = v91[5];
            a28 = v91[4];
            a29 = v92;
            v93 = v91[7];
            a30 = v91[6];
            a31 = v93;
            return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__DrawProcedural_1)(
                     v58,
                     v57,
                     v59,
                     v60,
                     0,
                     3,
                     0);
          }
        }
      }
      goto LABEL_51;
    }
    v84 = *(_QWORD *)(a1 + 120);
    v49 = (_QWORD *)M_Liv_Lck_LckHeadsetCamera_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
      v49 = (_QWORD *)((__int64 (*)(void))unk_2D83AB4)();
    if ( v84 != 0 )
    {
      *(_QWORD *)&v83 = 0;
      if ( (v48 & 1) != 0 )
        *(float *)&v83 = 1.0;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Material__SetFloat_0)(
        v84,
        *(unsigned int *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 28LL),
        0,
        v83);
      goto LABEL_42;
    }
LABEL_51:
    v94 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v49);
    return Liv_Lck_LckHeadsetCamera__OnPostRenderBuiltIn(v94);
  }
  if ( (Liv_Lck_LckHeadsetCamera__get_UseTexture2DBlit(a1) & 1) != 0 )
  {
    Liv_Lck_LckHeadsetCamera__UpdateMaterialForCaptureWithExplicitFlip(a1, a3, v48 & 1);
    Liv_Lck_LckHeadsetCamera__UpdateBlitScaleBias(a1, 1.0, 1.0, 0.0, 0.0);
    v49 = ((_QWORD *(__fastcall *)(__int64 *__return_ptr, _QWORD, _QWORD))UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit_1)(
            &a43,
            *(_QWORD *)(a1 + 72),
            0);
    if ( a2 != 0 )
    {
      v51 = STACK[0x208];
      a25 = *(_OWORD *)&a43;
      a26 = *(_OWORD *)&a45;
      a27 = v51;
      ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Rendering_CommandBuffer__SetRenderTarget)(
        a2,
        &a25,
        0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer__DisableScissorRect)(a2, 0);
      v49 = *(_QWORD **)(a1 + 72);
      if ( v49 != nullptr )
      {
        v49 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v49 + 392LL))(v49, *(_QWORD *)(*v49 + 400LL));
        v52 = *(_QWORD **)(a1 + 72);
        if ( v52 != nullptr )
        {
          v53 = (int)v49;
          v54 = (unsigned int)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v52 + 424LL))(
                                v52,
                                *(_QWORD *)(a1 + 72),
                                *(_QWORD *)(*v52 + 432LL));
          ((void (__fastcall *)(__int64, _QWORD, double, double, float, float))UnityEngine_Rendering_CommandBuffer__SetViewport)(
            a2,
            0,
            0.0,
            0.0,
            (float)v53,
            (float)v54);
          v55 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
          if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v55 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
          }
          v56 = *(_DWORD *)(*(_QWORD *)(v55 + 184) + 24LL);
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit)(
            &a35,
            2,
            0);
          a22 = *(_OWORD *)&a35;
          a23 = *(_OWORD *)&a37;
          a24 = a39;
          ((void (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))UnityEngine_Rendering_CommandBuffer__SetGlobalTexture_0)(
            a2,
            v56,
            &a22,
            0);
          if ( unk_6E346EC == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Matrix4x4_TypeInfo);
            unk_6E346EC = 1;
          }
          v57 = &a18;
          v58 = a2;
          v59 = *(_QWORD *)(a1 + 120);
          v60 = 2;
          v61 = *(_OWORD **)(M_UnityEngine_Matrix4x4_TypeInfo + 184LL);
          v62 = v61[5];
          a18 = v61[4];
          a19 = v62;
          v63 = v61[7];
          a20 = v61[6];
          a21 = v63;
          return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__DrawProcedural_1)(
                   v58,
                   v57,
                   v59,
                   v60,
                   0,
                   3,
                   0);
        }
      }
    }
    goto LABEL_51;
  }
  Liv_Lck_LckHeadsetCamera__PrepareIntermediateRT(a1, a3);
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit)(
    &a43,
    2,
    0);
  v49 = ((_QWORD *(__fastcall *)(__int64 *__return_ptr, _QWORD, _QWORD))UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit_1)(
          &a35,
          *(_QWORD *)(a1 + 80),
          0);
  if ( a2 == 0 )
    goto LABEL_51;
  v64 = STACK[0x208];
  a15 = *(_OWORD *)&a43;
  a16 = *(_OWORD *)&a45;
  a17 = v64;
  a12 = *(_OWORD *)&a35;
  a13 = *(_OWORD *)&a37;
  a14 = a39;
  ((void (__fastcall *)(__int64, __int128 *, __int128 *, _QWORD))UnityEngine_Rendering_CommandBuffer__Blit_2)(
    a2,
    &a15,
    &a12,
    0);
  if ( *(_DWORD *)(a1 + 52) == 1 )
  {
    v49 = *(_QWORD **)(a1 + 80);
    if ( v49 == nullptr )
      goto LABEL_51;
    v49 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v49 + 392LL))(v49, *(_QWORD *)(*v49 + 400LL));
    v65 = *(_QWORD **)(a1 + 80);
    if ( v65 == nullptr )
      goto LABEL_51;
    v66 = (unsigned int)v49;
    v67 = (unsigned int)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v65 + 424LL))(
                          v65,
                          *(_QWORD *)(a1 + 80),
                          *(_QWORD *)(*v65 + 432LL));
    v70 = Liv_Lck_LckHeadsetCamera__ComputeScaleOffset(a1, v66, v67);
    v72 = v71;
  }
  else
  {
    v69 = 0.0;
    v72 = 0.0;
    v68 = 1.0;
    v70 = 1.0;
  }
  v73 = -0.0;
  v74 = (v48 & 1) == 0;
  v75 = *(_QWORD *)(a1 + 80);
  if ( v74 )
  {
    v76 = v68;
  }
  else
  {
    v73 = v68;
    v76 = -v68;
  }
  v77 = v69 + v73;
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit_1)(
    *(_QWORD *)(a1 + 72),
    0);
  v78 = STACK[0x208];
  a9 = *(_OWORD *)&a43;
  a10 = *(_OWORD *)&a45;
  a11 = v78;
  return ((__int64 (__fastcall *)(__int64, __int64, __int128 *, _QWORD, float, float, float, float))UnityEngine_Rendering_CommandBuffer__Blit_0)(
           a2,
           v75,
           &a9,
           0,
           v70,
           v76,
           v72,
           v77);
}


// ===== Liv.Lck.LckHeadsetCamera :: private void OnPostRenderBuiltIn(Camera cam)
// RVA 0x4E1C250-0x4E1C344
__int64 __fastcall Liv_Lck_LckHeadsetCamera__OnPostRenderBuiltIn(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v11; // x0

  v3 = result;
  if ( (byte_6E38B37[747] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[747] = 1;
  }
  if ( *(_BYTE *)(v3 + 64) != 0 )
  {
    v4 = *(_QWORD *)(v3 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      result = Liv_Lck_LckHeadsetCamera__IsTargetCamera(v3, a2);
      if ( (result & 1) != 0 )
      {
        result = Liv_Lck_LckHeadsetCamera__ShouldCaptureEye(v3, a2);
        if ( (result & 1) != 0 )
        {
          v5 = *(_QWORD *)(v3 + 112);
          if ( v5 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer__Clear)(v5, 0);
            Liv_Lck_LckHeadsetCamera__PopulateCommandBuffer(v3, *(_QWORD *)(v3 + 112), a2, v6, v7, v8, v9, v10);
            if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            JUMPOUT(0x62B2F30);
          }
          v11 = ((__int64 (*)(void))unk_2D83BE0)();
          return Liv_Lck_LckHeadsetCamera__IsTextureArrayStereoMode(v11);
        }
      }
    }
  }
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: internal static bool IsTextureArrayStereoMode(XRSettings.StereoRenderingMode stereoRenderingMode)
// RVA 0x4E1C344-0x4E1C3E0
__int64 __fastcall Liv_Lck_LckHeadsetCamera__IsTextureArrayStereoMode(
        int a1,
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
        int a12)
{
  char v13; // w0
  __int64 v14; // x0

  if ( (byte_6E38B37[749] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_XRSettings_StereoRenderingMode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SinglePassMultiview);
    byte_6E38B37[749] = 1;
  }
  if ( a1 == 2 )
  {
    v13 = 1;
  }
  else
  {
    a10 = M_UnityEngine_XR_XRSettings_StereoRenderingMode_TypeInfo;
    a11 = -1;
    a12 = a1;
    v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
            v14,
            StringLiteral_SinglePassMultiview,
            0);
  }
  return v13 & 1;
}


// ===== Liv.Lck.LckHeadsetCamera :: internal Material get_MaterialInstance()
// RVA 0x4E1C3E0-0x4E1C3E8
__int64 __fastcall Liv_Lck_LckHeadsetCamera__get_MaterialInstance(__int64 a1)
{
  return *(_QWORD *)(a1 + 120);
}


// ===== Liv.Lck.LckHeadsetCamera :: internal bool get_UseTextureArrayBlit()
// RVA 0x4E1C3E8-0x4E1C410
bool __fastcall Liv_Lck_LckHeadsetCamera__get_UseTextureArrayBlit(_BYTE *a1)
{
  return a1[93] != 0 && a1[88] != 0 && a1[91] != 0;
}


// ===== Liv.Lck.LckHeadsetCamera :: internal bool get_UseTexture2DBlit()
// RVA 0x4E1C410-0x4E1C494
bool __fastcall Liv_Lck_LckHeadsetCamera__get_UseTexture2DBlit(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[750] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[750] = 1;
  }
  if ( *(_BYTE *)(a1 + 93) == 0 )
    return false;
  v2 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0
      && *(_BYTE *)(a1 + 91) == 0;
}


// ===== Liv.Lck.LckHeadsetCamera :: internal void UpdateMaterialForCapture(Camera cam)
// RVA 0x4E1C494-0x4E1C55C
__int64 __fastcall Liv_Lck_LckHeadsetCamera__UpdateMaterialForCapture(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (byte_6E38B37[751] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[751] = 1;
  }
  v4 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v5 == 0 )
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_LckHeadsetCamera__UpdateMaterialScaleOffsetForCapture(v6, v7);
    }
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
      v5,
      *(unsigned int *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 28LL),
      0,
      -1.0);
  }
  v6 = a1;
  v7 = a2;
  return Liv_Lck_LckHeadsetCamera__UpdateMaterialScaleOffsetForCapture(v6, v7);
}


// ===== Liv.Lck.LckHeadsetCamera :: private void UpdateMaterialScaleOffsetForCapture(Camera cam)
// RVA 0x4E1C55C-0x4E1C654
__n128 __fastcall Liv_Lck_LckHeadsetCamera__UpdateMaterialScaleOffsetForCapture(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __n128 result; // q0
  unsigned int v6; // w0
  unsigned int v7; // w21
  unsigned int v8; // w0
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2

  if ( (byte_6E38B37[754] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[754] = 1;
  }
  v4 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) == 0 )
  {
    if ( (int)((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureWidth)(0) <= 0 )
    {
      if ( a2 == 0 )
      {
LABEL_15:
        v9 = ((__int64 (*)(void))unk_2D83BE0)();
        return Liv_Lck_LckHeadsetCamera__UpdateMaterialForCaptureWithExplicitFlip(v9, v10, v11);
      }
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_pixelWidth)(a2, 0);
    }
    else
    {
      v6 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureWidth)(0);
    }
    v7 = v6;
    if ( (int)((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureHeight)(0) > 0 )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureHeight)(0);
LABEL_14:
      Liv_Lck_LckHeadsetCamera__UpdateScaleOffsetIfNeeded(a1, v7, v8);
      Liv_Lck_LckHeadsetCamera__UpdateSourceScaleOffset(a1);
      return result;
    }
    if ( a2 != 0 )
    {
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_pixelHeight)(a2, 0);
      goto LABEL_14;
    }
    goto LABEL_15;
  }
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: internal void UpdateMaterialForCaptureWithExplicitFlip(Camera cam, bool flipY)
// RVA 0x4E1C654-0x4E1C72C
void __fastcall Liv_Lck_LckHeadsetCamera__UpdateMaterialForCaptureWithExplicitFlip(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x22
  long double v7; // q0
  __int64 v8; // x22
  __int64 v9; // x0
  float v10; // s0
  float v11; // s1
  double v12; // d2
  double v13; // d3

  if ( (byte_6E38B37[752] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[752] = 1;
  }
  v6 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) == 0 )
    goto LABEL_12;
  v8 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v8 != 0 )
  {
    *(_QWORD *)&v7 = 0;
    if ( (a3 & 1) != 0 )
      *(float *)&v7 = 1.0;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Material__SetFloat_0)(
      v8,
      *(unsigned int *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 28LL),
      0,
      v7);
LABEL_12:
    Liv_Lck_LckHeadsetCamera__UpdateMaterialScaleOffsetForCapture(a1, a2);
    return;
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  Liv_Lck_LckHeadsetCamera__UpdateBlitScaleBias(v9, v10, v11, v12, v13);
}


// ===== Liv.Lck.LckHeadsetCamera :: internal void UpdateBlitScaleBias(Vector4 blitScaleBias)
// RVA 0x4E1C72C-0x4E1C81C
__int64 __fastcall Liv_Lck_LckHeadsetCamera__UpdateBlitScaleBias(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2

  if ( (byte_6E38B37[753] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[753] = 1;
  }
  v2 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v4 != 0 )
      JUMPOUT(0x62C10D8);
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckHeadsetCamera__UpdateScaleOffsetIfNeeded(v5, v6, v7);
  }
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: private void UpdateScaleOffsetIfNeeded(int srcW, int srcH)
// RVA 0x4E1C81C-0x4E1C944
_QWORD *__fastcall Liv_Lck_LckHeadsetCamera__UpdateScaleOffsetIfNeeded(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // x0
  int v7; // w0
  _QWORD *v8; // x8
  int v9; // w22
  _QWORD *result; // x0
  int v11; // w9
  __int64 v12; // x22
  __int64 v13; // x8
  __int64 v14; // x0

  if ( (byte_6E38B37[756] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    byte_6E38B37[756] = 1;
  }
  v6 = *(_QWORD *)(a1 + 72);
  if ( v6 == 0 )
    goto LABEL_13;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 392LL))(v6, *(_QWORD *)(*(_QWORD *)v6 + 400LL));
  v8 = *(_QWORD **)(a1 + 72);
  if ( v8 == nullptr )
    goto LABEL_13;
  v9 = v7;
  result = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v8 + 424LL))(
             v8,
             *(_QWORD *)(a1 + 72),
             *(_QWORD *)(*v8 + 432LL));
  if ( *(_DWORD *)(a1 + 128) != a2
    || *(_DWORD *)(a1 + 132) != a3
    || v9 != *(_DWORD *)(a1 + 136)
    || (_DWORD)result != *(_DWORD *)(a1 + 140)
    || *(_DWORD *)(a1 + 52) != *(_DWORD *)(a1 + 144) )
  {
    v11 = *(_DWORD *)(a1 + 52);
    *(_DWORD *)(a1 + 136) = v9;
    *(_DWORD *)(a1 + 140) = (_DWORD)result;
    v12 = *(_QWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 128) = a2;
    *(_DWORD *)(a1 + 132) = a3;
    v13 = M_Liv_Lck_LckHeadsetCamera_TypeInfo;
    *(_DWORD *)(a1 + 144) = v11;
    if ( *(_DWORD *)(v13 + 228) == 0 )
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v13);
    Liv_Lck_LckHeadsetCamera__ComputeScaleOffset(a1, a2, a3);
    if ( v12 != 0 )
      JUMPOUT(0x62C10D8);
LABEL_13:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return (_QWORD *)Liv_Lck_LckHeadsetCamera__UpdateMaterialForCapture_0(v14);
  }
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: internal void UpdateMaterialForCapture(Camera cam, bool isSourceNativeOrientation)
// RVA 0x4E1C944-0x4E1C980
void __fastcall Liv_Lck_LckHeadsetCamera__UpdateMaterialForCapture_0(__int64 a1, __int64 a2, char a3)
{
  char v6; // w8

  v6 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_graphicsUVStartsAtTop)(0);
  Liv_Lck_LckHeadsetCamera__UpdateMaterialForCaptureWithExplicitFlip(a1, a2, v6 & a3 & 1);
}


// ===== Liv.Lck.LckHeadsetCamera :: private void PrepareIntermediateRT(Camera cam)
// RVA 0x4E1C980-0x4E1CAE4
float __fastcall Liv_Lck_LckHeadsetCamera__PrepareIntermediateRT(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        int a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        int a16)
{
  unsigned int v18; // w21
  unsigned int v19; // w22
  __int64 *v20; // x19
  __int64 v21; // x23
  float result; // s0
  __int64 v23; // x0
  unsigned int v24; // w0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2

  if ( (byte_6E38B37[758] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[758] = 1;
  }
  a16 = 0;
  a14 = 0u;
  a15 = 0u;
  a13 = 0u;
  if ( a2 == 0 )
    goto LABEL_14;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_pixelWidth)(a2, 0);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_pixelHeight)(a2, 0);
  v20 = (__int64 *)(a1 + 80);
  v21 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) != 0 )
  {
    if ( *v20 == 0 )
      goto LABEL_14;
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v20 + 392LL))(
           *v20,
           *(_QWORD *)(*(_QWORD *)*v20 + 400LL)) != v18 )
      goto LABEL_11;
    if ( *v20 == 0 )
    {
LABEL_14:
      v26 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_LckHeadsetCamera__ComputeScaleOffset(v26, v27, v28);
    }
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v20 + 424LL))(
           *v20,
           *(_QWORD *)(*(_QWORD *)*v20 + 432LL)) == v19 )
      return result;
  }
LABEL_11:
  Liv_Lck_LckHeadsetCamera__ReleaseIntermediateRT(a1);
  v23 = *(_QWORD *)(a1 + 72);
  if ( v23 == 0 )
    goto LABEL_14;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RenderTexture__get_graphicsFormat)(v23, 0);
  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))UnityEngine_RenderTextureDescriptor___ctor_2)(
    &a13,
    v18,
    v19,
    v24,
    0,
    0);
  DWORD2(a13) = 1;
  a10 = a14;
  a11 = a15;
  a12 = a16;
  a9 = a13;
  v25 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RenderTexture__GetTemporary)(&a9, 0);
  *v20 = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v25);
  return result;
}


// ===== Liv.Lck.LckHeadsetCamera :: private Vector4 ComputeScaleOffset(int srcW, int srcH)
// RVA 0x4E1CAE4-0x4E1CBF4
_QWORD *__fastcall Liv_Lck_LckHeadsetCamera__ComputeScaleOffset(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x8
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 392LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 400LL));
    v3 = *(_QWORD **)(a1 + 72);
    if ( v3 != nullptr )
      return (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v3 + 424LL))(
               v3,
               *(_QWORD *)(a1 + 72),
               *(_QWORD *)(*v3 + 432LL));
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return (_QWORD *)Liv_Lck_LckHeadsetCamera___ctor(v5);
}


// ===== Liv.Lck.LckHeadsetCamera :: public void .ctor()
// RVA 0x4E1CBF4-0x4E1CC04
void __fastcall Liv_Lck_LckHeadsetCamera___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 104) = -1;
  JUMPOUT(0x62F49EC);
}


// ===== Liv.Lck.LckHeadsetCamera :: private static void .cctor()
// RVA 0x4E1CC04-0x4E1CDD4
__int64 Liv_Lck_LckHeadsetCamera___cctor()
{
  __int64 v0; // x19
  int v1; // w0
  __int64 v2; // x8
  int v3; // w0
  __int64 v4; // x8
  int v5; // w0
  __int64 v6; // x8
  int v7; // w0
  __int64 v8; // x8
  int v9; // w0
  __int64 v10; // x8
  __int64 result; // x0

  if ( (byte_6E38B37[760] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckHeadsetCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LckHeadsetCamera___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_LckHeadsetCamera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BlitScaleBias);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SourceScaleOffset);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ScaleOffset);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__FlipY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SliceIndex);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BlitTexture);
    byte_6E38B37[760] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_LckHeadsetCamera__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_LckHeadsetCamera___ctor__);
  **(_QWORD **)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL), v0);
  v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__SliceIndex, 0);
  v2 = StringLiteral__ScaleOffset;
  *(_DWORD *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 8LL) = v1;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v2, 0);
  v4 = StringLiteral__SourceScaleOffset;
  *(_DWORD *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 12LL) = v3;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v4, 0);
  v6 = StringLiteral__BlitScaleBias;
  *(_DWORD *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 16LL) = v5;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v6, 0);
  v8 = StringLiteral__BlitTexture;
  *(_DWORD *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 20LL) = v7;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v8, 0);
  v10 = StringLiteral__FlipY;
  *(_DWORD *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 24LL) = v9;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v10, 0);
  *(_DWORD *)(*(_QWORD *)(M_Liv_Lck_LckHeadsetCamera_TypeInfo + 184LL) + 28LL) = result;
  return result;
}


