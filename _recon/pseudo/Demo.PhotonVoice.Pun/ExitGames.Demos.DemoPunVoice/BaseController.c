// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected virtual void OnEnable()
// RVA 0x30EA678-0x30EA6E0
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BaseController__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v5; // x0

  if ( (unk_6E35338 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
    unk_6E35338 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
  if ( a1 != 0 )
  {
    v3 = v2;
    ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged___ctor(v2);
    return ExitGames_Demos_DemoPunVoice_ChangePOV__add_CameraChanged(v3);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged___ctor(v5);
  }
}


// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected virtual void OnDisable()
// RVA 0x30EA848-0x30EA8B0
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BaseController__OnDisable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (unk_6E35339 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
    unk_6E35339 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
  if ( a1 != 0 )
  {
    v3 = v2;
    ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged___ctor(v2);
    v4 = v3;
  }
  else
  {
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  }
  return ExitGames_Demos_DemoPunVoice_ChangePOV__remove_CameraChanged(v4);
}


// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected virtual void ChangePOV_CameraChanged(Camera camera)
// RVA 0x30EA968-0x30EAA10
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BaseController__ChangePOV_CameraChanged(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 (__fastcall *v7)(_QWORD *, __int64, __int64); // x3

  if ( (unk_6E3533A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3533A = 1;
  }
  v4 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(a2, v4, 0) & 1) != 0 )
  {
    ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(a1, 0, 0);
    v5 = a1[4];
    v6 = *(_QWORD *)(*a1 + 528LL);
    v7 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 520LL);
  }
  else
  {
    v5 = a1[4];
    v7 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 504LL);
    v6 = *(_QWORD *)(*a1 + 512LL);
  }
  return v7(a1, v5, v6);
}


// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected virtual void Start()
// RVA 0x30EAA10-0x30EAAA0
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BaseController__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3533B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    unk_6E3533B = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  if ( v2 != 0 )
  {
    if ( *(_BYTE *)(v2 + 104) == 0 )
      JUMPOUT(0x62ECFC4);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 440LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 448LL));
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 456LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 464LL));
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_BaseController__Init(v4);
  }
}


// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected virtual void Init()
// RVA 0x30EAAA0-0x30EAB30
void __fastcall ExitGames_Demos_DemoPunVoice_BaseController__Init(__int64 a1)
{
  if ( (unk_6E3533C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    unk_6E3533C = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Animator___);
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected virtual void SetCamera()
// RVA 0x30EAB30-0x30EABDC
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BaseController__SetCamera(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
    *(_QWORD *)(a1 + 56) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v3);
    if ( *(_QWORD *)(a1 + 56) != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 56), 0);
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v4, 0);
        JUMPOUT(0x630131C);
      }
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_BaseController__UpdateAnimator(v5);
}


// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected virtual void UpdateAnimator(float h, float v)
// RVA 0x30EABDC-0x30EAC50
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BaseController__UpdateAnimator(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3533D & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IsWalking);
    unk_6E3533D = 1;
  }
  if ( *(_QWORD *)(a1 + 48) != 0 )
    JUMPOUT(0x628F974);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_BaseController__FixedUpdate(v2);
}


// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected virtual void FixedUpdate()
// RVA 0x30EAC50-0x30EAD38
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BaseController__FixedUpdate(float *a1)
{
  float AxisRaw; // s0
  __int64 v3; // x0
  float v4; // s0
  float32x2_t v5; // d1
  __int64 v12; // x8
  __int64 v13; // x1
  void (__fastcall *v14)(float *, __int64, float, float); // x9
  unsigned __int64 v15; // d2

  if ( (unk_6E3533E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vertical);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Horizontal);
    unk_6E3533E = 1;
  }
  if ( *(_DWORD *)(M_UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  AxisRaw = UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxisRaw(StringLiteral_Horizontal);
  v3 = StringLiteral_Vertical;
  a1[16] = AxisRaw;
  v4 = UnityStandardAssets_CrossPlatformInput_CrossPlatformInputManager__GetAxisRaw(v3);
  v5.n64_f32[0] = a1[16];
  __asm
  {
    FMOV            V4.2S, #-1.0
    FMOV            V5.2S, #1.0
  }
  v12 = *(_QWORD *)a1;
  a1[17] = v4;
  v5.n64_f32[1] = v4;
  v14 = *(void (__fastcall **)(float *, __int64, float, float))(v12 + 472);
  v13 = *(_QWORD *)(v12 + 480);
  v15 = vbic_s8(vbsl_s8(vcgez_f32(v5), _D5, _D4), vcgt_f32((float32x2_t)0x3F0000003F000000LL, vabs_f32(v5))).n64_u64[0];
  *((_QWORD *)a1 + 8) = v15;
  v14(a1, v13, *(float *)&v15, *((float *)&v15 + 1));
  return (*(__int64 (__fastcall **)(float *, _QWORD, float, float))(*(_QWORD *)a1 + 536LL))(
           a1,
           *(_QWORD *)(*(_QWORD *)a1 + 544LL),
           a1[16],
           a1[17]);
}


// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected virtual void ShowCamera(Camera camera)
// RVA 0x30EAD38-0x30EADC8
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BaseController__ShowCamera(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E3533F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3533F = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0) != 0 )
      JUMPOUT(0x62F1A18);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_BaseController__HideCamera(v4);
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected virtual void HideCamera(Camera camera)
// RVA 0x30EADC8-0x30EAE58
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BaseController__HideCamera(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E35340 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35340 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0) != 0 )
      JUMPOUT(0x62F1A18);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_BaseController___ctor(v4);
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.BaseController :: protected void .ctor()
// RVA 0x30EAE58-0x30EAE68
void __fastcall ExitGames_Demos_DemoPunVoice_BaseController___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 72) = 1084227584;
  JUMPOUT(0x62F49EC);
}


