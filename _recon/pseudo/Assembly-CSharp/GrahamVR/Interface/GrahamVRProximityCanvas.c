// ===== GrahamVR.Interface.GrahamVRProximityCanvas :: private void Awake()
// RVA 0x3098890-0x30989D0
__int64 __fastcall GrahamVR_Interface_GrahamVRProximityCanvas__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E350A5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350A5 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Canvas___);
  *(_QWORD *)(a1 + 48) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v2);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_CanvasGroup___);
  *(_QWORD *)(a1 + 56) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v3);
  v4 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v5 == 0 )
      goto LABEL_10;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v5,
           M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
    *(_QWORD *)(a1 + 56) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v6);
  }
  v7 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 72) = 0;
  if ( v7 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v7, 0, 0.0);
    if ( *(_QWORD *)(a1 + 48) != 0 )
      JUMPOUT(0x62ECFC4);
  }
LABEL_10:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Interface_GrahamVRProximityCanvas__OnEnable(v8);
}


// ===== GrahamVR.Interface.GrahamVRProximityCanvas :: private void OnEnable()
// RVA 0x30989D0-0x30989D8
__int64 __fastcall GrahamVR_Interface_GrahamVRProximityCanvas__OnEnable(__int64 result)
{
  *(_DWORD *)(result + 80) = 0;
  return result;
}


// ===== GrahamVR.Interface.GrahamVRProximityCanvas :: private void Update()
// RVA 0x30989D8-0x3098CE0
void __fastcall GrahamVR_Interface_GrahamVRProximityCanvas__Update(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x21
  char v6; // w0
  __int64 v7; // x1
  __int64 v8; // x21
  float v9; // s8
  float v10; // s1
  float v11; // s10
  float v12; // s2
  float v13; // s9
  __int64 v14; // x0
  float v15; // s11
  float v16; // s1
  float v17; // s12
  float v18; // s2
  float v19; // s13
  float v20; // s0
  float v21; // s8
  float v22; // s9
  float v23; // s0
  float v24; // s1
  __int64 v25; // x0
  float v26; // s0
  float v27; // s1
  float v28; // s1
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (unk_6E350A6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350A6 = 1;
  }
  if ( *(float *)(a1 + 72) > 0.0
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 80) )
  {
    v2 = (__int64 *)(a1 + 64);
    v3 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) == 0 )
    {
      if ( *v2 == 0 )
        goto LABEL_50;
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(*v2, 0);
      if ( v4 == 0 )
        goto LABEL_50;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v4, 0) & 1) != 0 )
        goto LABEL_53;
    }
    v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
    v7 = 0;
    if ( (v6 & 1) != 0 )
    {
      if ( v5 == 0 )
        goto LABEL_50;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v5, 0);
    }
    *v2 = v7;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
    v8 = *v2;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) == 0 )
    {
LABEL_53:
      if ( *v2 == 0 )
        goto LABEL_50;
      v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(*v2, 0);
      v11 = v10;
      v13 = v12;
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v14 == 0 )
        goto LABEL_50;
      v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
      v17 = v16;
      v19 = v18;
      if ( byte_6E343DF[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v20 = sqrtf(
              (float)((float)(v13 - v19) * (float)(v13 - v19))
            + (float)((float)((float)(v9 - v15) * (float)(v9 - v15)) + (float)((float)(v11 - v17) * (float)(v11 - v17))));
      if ( v20 >= *(float *)(a1 + 32) )
      {
        if ( v20 <= *(float *)(a1 + 36) )
        {
          if ( *(_BYTE *)(a1 + 76) != 0 )
            v21 = 1.0;
          else
            v21 = 0.0;
        }
        else
        {
          v21 = 0.0;
          *(_BYTE *)(a1 + 76) = 0;
        }
      }
      else
      {
        v21 = 1.0;
        *(_BYTE *)(a1 + 76) = 1;
      }
      v22 = *(float *)(a1 + 72);
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
      v24 = *(float *)(a1 + 40);
      v25 = *(_QWORD *)(a1 + 48);
      if ( v24 < 0.01 )
        v24 = 0.01;
      v26 = v23 / v24;
      v27 = (float)(v21 - v22) >= 0.0 ? v26 : -v26;
      v28 = v22 + v27;
      if ( vabds_f32(v21, v22) > v26 )
        v21 = v28;
      *(float *)(a1 + 72) = v21;
      if ( v25 == 0 )
        goto LABEL_50;
      if ( v21 > 0.0 != (((__int64 (*)(void))UnityEngine_Behaviour__get_enabled)() & 1) )
      {
        if ( *(_QWORD *)(a1 + 48) == 0 )
          goto LABEL_50;
        ((void (*)(void))UnityEngine_Behaviour__set_enabled)();
      }
      v29 = *(_QWORD *)(a1 + 56);
      if ( v29 != 0 )
      {
        if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CanvasGroup__get_alpha)(v29, 0) == *(float *)(a1 + 72) )
          goto LABEL_47;
        v30 = *(_QWORD *)(a1 + 56);
        if ( v30 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v30, 0, *(float *)(a1 + 72));
LABEL_47:
          if ( v21 <= 0.0 )
            *(float *)(a1 + 80) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.2;
          return;
        }
      }
LABEL_50:
      v31 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Interface_GrahamVRProximityCanvas___ctor(v31);
    }
  }
}


// ===== GrahamVR.Interface.GrahamVRProximityCanvas :: public void .ctor()
// RVA 0x3098CE0-0x3098E14
void __fastcall GrahamVR_Interface_GrahamVRProximityCanvas___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 0x40A0000040400000LL;
  *(_DWORD *)(a1 + 40) = 1051931443;
  JUMPOUT(0x62F49EC);
}


