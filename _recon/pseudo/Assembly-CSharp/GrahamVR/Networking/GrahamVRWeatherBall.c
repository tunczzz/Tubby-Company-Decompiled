// ===== GrahamVR.Networking.GrahamVRWeatherBall :: private void Awake()
// RVA 0x2F48D3C-0x2F48E60
__int64 __fastcall GrahamVR_Networking_GrahamVRWeatherBall__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x0
  float v6; // s0
  __int64 v7; // x0
  int v8; // s1
  int v9; // s2
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (byte_6E346A5[424] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[424] = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Collider___);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v2, 1, 0);
    v3 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
             a1,
             M_Method_UnityEngine_Component_GetComponent_Renderer___);
      *(_QWORD *)(a1 + 40) = v4;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v4);
    }
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v5 != 0 )
    {
      v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v5, 0);
      v7 = M_UnityEngine_MaterialPropertyBlock_TypeInfo;
      *(float *)(a1 + 120) = v6;
      *(_DWORD *)(a1 + 124) = v8;
      *(_DWORD *)(a1 + 128) = v9;
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v10, 0);
      *(_QWORD *)(a1 + 136) = v10;
      JUMPOUT(0x2D838E4);
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRWeatherBall__OnEnable(v11);
}


// ===== GrahamVR.Networking.GrahamVRWeatherBall :: private void OnEnable()
// RVA 0x2F48E60-0x2F48F08
__int64 __fastcall GrahamVR_Networking_GrahamVRWeatherBall__OnEnable(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[425] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRWeatherBall_Refresh__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[425] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRWeatherBall_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamWeather__add_OnChanged(v2);
  return GrahamVR_Networking_GrahamVRWeatherBall__Refresh(a1);
}


// ===== GrahamVR.Networking.GrahamVRWeatherBall :: private void Refresh()
// RVA 0x2F48F08-0x2F49160
__int64 __fastcall GrahamVR_Networking_GrahamVRWeatherBall__Refresh(
        __int64 a1,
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
  unsigned int v13; // w20
  char v14; // w0
  __int64 v15; // x21
  char v16; // w20
  float *v17; // x8
  float *v18; // x9
  float *v19; // x10
  float *v20; // x11
  __int64 v21; // x0
  float v22; // s8
  float v23; // s9
  float v24; // s10
  float v25; // s11
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 result; // x0
  int v31; // w10
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x0
  _QWORD *v35; // x8
  __int64 v36; // x0
  __int64 v37; // x0

  if ( (byte_6E346A5[428] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_Kind_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___ON);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BaseColor);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___OFF);
    byte_6E346A5[428] = 1;
  }
  v13 = *(_DWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = GrahamVR_Networking_GrahamWeather__IsOn(v13);
  v15 = *(_QWORD *)(a1 + 40);
  v16 = v14;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
  {
    if ( (v16 & 1) != 0 )
    {
      v17 = (float *)(a1 + 48);
      v18 = (float *)(a1 + 52);
      v19 = (float *)(a1 + 56);
      v20 = (float *)(a1 + 60);
    }
    else
    {
      v17 = (float *)(a1 + 64);
      v18 = (float *)(a1 + 68);
      v19 = (float *)(a1 + 72);
      v20 = (float *)(a1 + 76);
    }
    v21 = *(_QWORD *)(a1 + 40);
    if ( v21 == 0 )
      goto LABEL_25;
    v22 = *v17;
    v23 = *v18;
    v24 = *v19;
    v25 = *v20;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__GetPropertyBlock)(
      v21,
      *(_QWORD *)(a1 + 136),
      0);
    v26 = *(_QWORD *)(a1 + 136);
    if ( v26 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
      v26,
      StringLiteral__Color,
      0,
      v22,
      v23,
      v24,
      v25);
    v27 = *(_QWORD *)(a1 + 136);
    if ( v27 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
      v27,
      StringLiteral__BaseColor,
      0,
      v22,
      v23,
      v24,
      v25);
    v28 = *(_QWORD *)(a1 + 40);
    if ( v28 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
      v28,
      *(_QWORD *)(a1 + 136),
      0);
  }
  v29 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0);
  if ( (result & 1) != 0 )
  {
    v31 = *(_DWORD *)(a1 + 32);
    v32 = *(_QWORD *)(a1 + 80);
    a12 = v31;
    a10 = M_GrahamVR_Networking_GrahamWeather_Kind_TypeInfo;
    a11 = -1;
    v33 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    if ( v33 != 0 )
    {
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpper)(v33, 0);
      v35 = &StringLiteral___ON;
      if ( (v16 & 1) == 0 )
        v35 = &StringLiteral___OFF;
      v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v34, *v35, 0);
      if ( v32 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v32 + 1368LL))(
                 v32,
                 v36,
                 *(_QWORD *)(*(_QWORD *)v32 + 1376LL));
    }
LABEL_25:
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRWeatherBall__OnDisable(v37);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRWeatherBall :: private void OnDisable()
// RVA 0x2F49160-0x2F49200
__int64 __fastcall GrahamVR_Networking_GrahamVRWeatherBall__OnDisable(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[426] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRWeatherBall_Refresh__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[426] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRWeatherBall_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamWeather__remove_OnChanged(v2);
}


// ===== GrahamVR.Networking.GrahamVRWeatherBall :: private void OnTriggerEnter(Collider other)
// RVA 0x2F49200-0x2F492EC
void __fastcall GrahamVR_Networking_GrahamVRWeatherBall__OnTriggerEnter(__int64 a1, __int64 a2)
{
  float v4; // s0
  float v5; // s1
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x0
  unsigned int v15; // w19
  __int64 v16; // x0

  if ( (byte_6E346A5[427] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    byte_6E346A5[427] = 1;
  }
  if ( a2 == 0 )
    goto LABEL_11;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
          a2,
          StringLiteral_HandTag,
          0)
      & 1) == 0
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(a1 + 112) )
  {
    return;
  }
  v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v5 = *(float *)(a1 + 88);
  *(_DWORD *)(a1 + 116) = 1065353216;
  *(float *)(a1 + 112) = v4 + v5;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v6 == 0 )
  {
LABEL_11:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Networking_GrahamVRWeatherBall__Buzz(v16);
    return;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
  v14 = GrahamVR_GrahamVRUISound__Play(0, v7, v8, v9, v10, v11, v12, v13);
  GrahamVR_Networking_GrahamVRWeatherBall__Buzz(v14);
  v15 = *(_DWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamWeather__Toggle(v15);
}


// ===== GrahamVR.Networking.GrahamVRWeatherBall :: private static void Buzz()
// RVA 0x2F492EC-0x2F494BC
__int64 __fastcall GrahamVR_Networking_GrahamVRWeatherBall__Buzz(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int128 a15,
        __int128 a16,
        __int128 a17)
{
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x19
  int v22; // w1
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (byte_6E346A5[429] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
    byte_6E346A5[429] = 1;
  }
  a15 = 0u;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  a16 = 0u;
  a17 = 0u;
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_InputDevice____ctor)(
    v17,
    M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_XR_InputDevices__GetDevicesWithCharacteristics)(
          64,
          v17,
          0);
  if ( v17 == 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v21 = v20;
    if ( v22 == 1 )
    {
      v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
      a10 = v23;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___Dispose)(
                 a11,
                 M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
      if ( v23 == 0 )
        return result;
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
    }
    ((void (__fastcall *)(__int64 *))unk_296B22C)(&a10);
    v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
    v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
    return GrahamVR_Networking_GrahamVRWeatherBall__Update(v25);
  }
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_InputDevice___GetEnumerator)(
    &a16,
    v17,
    M_Method_System_Collections_Generic_List_InputDevice__GetEnumerator__);
  a10 = 0;
  a11 = &a16;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___MoveNext)(
             &a16,
             M_Method_System_Collections_Generic_List_Enumerator_InputDevice__MoveNext__)
         & 1) != 0 )
  {
    a15 = a17;
    if ( (((__int64 (__fastcall *)(__int128 *, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetHapticCapabilities)(
            &a15,
            &a12,
            0)
        & 1) != 0
      && (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_HapticCapabilities__get_supportsImpulse)(&a12, 0)
        & 1) != 0 )
    {
      ((void (__fastcall *)(__int128 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
        &a15,
        0,
        0,
        0.35,
        0.06);
    }
  }
  return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___Dispose)(
           &a16,
           M_Method_System_Collections_Generic_List_Enumerator_InputDevice__Dispose__);
}


// ===== GrahamVR.Networking.GrahamVRWeatherBall :: private void Update()
// RVA 0x2F494BC-0x2F4958C
__int64 __fastcall GrahamVR_Networking_GrahamVRWeatherBall__Update(__int64 result)
{
  float v1; // s8
  __int64 v2; // x19
  float v3; // s4
  float v4; // s0
  float v5; // s2
  float v6; // s0
  __int64 v7; // x0

  v1 = *(float *)(result + 116);
  if ( v1 > 0.0 )
  {
    v2 = result;
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0) * 4.0;
    v4 = -v3;
    v5 = vabds_f32(0.0, v1);
    if ( (float)(0.0 - v1) >= 0.0 )
      v4 = v3;
    v6 = v1 + v4;
    if ( v5 <= v3 )
      v6 = 0.0;
    *(float *)(v2 + 116) = v6;
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0) != 0 )
    {
      ((void (__fastcall *)(float))sinf)(*(float *)(v2 + 116) * -3.1416);
      JUMPOUT(0x6301A68);
    }
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRWeatherBall___ctor(v7);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRWeatherBall :: public void .ctor()
// RVA 0x2F4958C-0x2F495B0
void __fastcall GrahamVR_Networking_GrahamVRWeatherBall___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 88) = 1056964608;
  *(_OWORD *)(a1 + 48) = unk_1131A10;
  *(_OWORD *)(a1 + 64) = unk_1134030;
  JUMPOUT(0x62F49EC);
}


