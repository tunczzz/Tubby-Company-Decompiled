// ===== GrahamVR.Company.GrahamVRGun :: public static void add_BulletHit(Action<GrahamVRGun, RaycastHit> value)
// RVA 0x3030AD0-0x3030B9C
__int64 __fastcall GrahamVR_Company_GrahamVRGun__add_BulletHit(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  bool v7; // zf
  __int64 v8; // x0
  __int64 result; // x0

  if ( (unk_6E34E13 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRGun__RaycastHit__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRGun_TypeInfo);
    unk_6E34E13 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRGun_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 == 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v4 = M_System_Action_GrahamVRGun__RaycastHit__TypeInfo;
    v5 = v3;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, M_System_Action_GrahamVRGun__RaycastHit__TypeInfo);
    if ( v6 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2DBC578)(
               *(_QWORD *)(M_GrahamVR_Company_GrahamVRGun_TypeInfo + 184LL),
               v6,
               v2);
    v7 = result == v2;
    v2 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v4);
  return GrahamVR_Company_GrahamVRGun__remove_BulletHit(v8);
}


// ===== GrahamVR.Company.GrahamVRGun :: public static void remove_BulletHit(Action<GrahamVRGun, RaycastHit> value)
// RVA 0x3030B9C-0x3030C68
__int64 __fastcall GrahamVR_Company_GrahamVRGun__remove_BulletHit(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  bool v7; // zf
  __int64 v8; // x0
  __int64 result; // x0

  if ( (unk_6E34E14 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRGun__RaycastHit__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRGun_TypeInfo);
    unk_6E34E14 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRGun_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 == 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v4 = M_System_Action_GrahamVRGun__RaycastHit__TypeInfo;
    v5 = v3;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, M_System_Action_GrahamVRGun__RaycastHit__TypeInfo);
    if ( v6 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2DBC578)(
               *(_QWORD *)(M_GrahamVR_Company_GrahamVRGun_TypeInfo + 184LL),
               v6,
               v2);
    v7 = result == v2;
    v2 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v4);
  return GrahamVR_Company_GrahamVRGun__get_IsCoolingDown(v8);
}


// ===== GrahamVR.Company.GrahamVRGun :: public bool get_IsCoolingDown()
// RVA 0x3030C68-0x3030C70
__int64 __fastcall GrahamVR_Company_GrahamVRGun__get_IsCoolingDown(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 404);
}


// ===== GrahamVR.Company.GrahamVRGun :: public bool get_TestHoldFire()
// RVA 0x3030C70-0x3030C78
__int64 __fastcall GrahamVR_Company_GrahamVRGun__get_TestHoldFire(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 512);
}


// ===== GrahamVR.Company.GrahamVRGun :: public void set_TestHoldFire(bool value)
// RVA 0x3030C78-0x3030C80
__int64 __fastcall GrahamVR_Company_GrahamVRGun__set_TestHoldFire(__int64 result, char a2)
{
  *(_BYTE *)(result + 512) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: public void TestFire(int shots = 1)
// RVA 0x3030C80-0x3030CA8
__int64 __fastcall GrahamVR_Company_GrahamVRGun__TestFire(__int64 result, int a2)
{
  int v2; // w10
  int v3; // w8

  if ( a2 <= 1 )
    v2 = 1;
  else
    v2 = a2;
  if ( *(_DWORD *)(result + 508) + v2 >= 500 )
    v3 = 500;
  else
    v3 = *(_DWORD *)(result + 508) + v2;
  *(_DWORD *)(result + 508) = v3 & ~(v3 >> 31);
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void Awake()
// RVA 0x3030CA8-0x3030F00
__int64 __fastcall GrahamVR_Company_GrahamVRGun__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  float v14; // s0
  __int64 v15; // x0
  int v16; // s1
  int v17; // s2
  int v18; // s1
  int v19; // s2
  int v20; // s3
  __int64 v22; // x0

  if ( (unk_6E34E15 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioLowPassFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E15 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  *(_QWORD *)(a1 + 352) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 352, v2);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  *(_QWORD *)(a1 + 360) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 360, v3);
  v4 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    *(_QWORD *)(a1 + 272) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v5);
  }
  v6 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 272);
    if ( v7 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v7, 0, 0);
    v8 = *(_QWORD *)(a1 + 272);
    if ( v8 == 0 )
      goto LABEL_25;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           v8,
           M_Method_UnityEngine_Component_GetComponent_AudioLowPassFilter___);
    *(_QWORD *)(a1 + 472) = v9;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 472, v9);
  }
  v10 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 160);
    if ( v11 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v11, 0, 0);
  }
  GrahamVR_Company_GrahamVRGun__KeepRunning(*(_QWORD *)(a1 + 120));
  GrahamVR_Company_GrahamVRGun__KeepRunning(*(_QWORD *)(a1 + 128));
  GrahamVR_Company_GrahamVRGun__KeepRunning(*(_QWORD *)(a1 + 136));
  GrahamVR_Company_GrahamVRGun__KeepRunning(*(_QWORD *)(a1 + 144));
  GrahamVR_Company_GrahamVRGun__KeepRunning(*(_QWORD *)(a1 + 152));
  GrahamVR_Company_GrahamVRGun__KeepRunning(*(_QWORD *)(a1 + 248));
  GrahamVR_Company_GrahamVRGun__KeepRunning(*(_QWORD *)(a1 + 256));
  v12 = *(_QWORD *)(a1 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) == 0 )
    goto LABEL_24;
  v13 = *(_QWORD *)(a1 + 184);
  if ( v13 != 0 )
  {
    v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v13, 0);
    v15 = *(_QWORD *)(a1 + 184);
    *(float *)(a1 + 424) = v14;
    *(_DWORD *)(a1 + 428) = v16;
    *(_DWORD *)(a1 + 432) = v17;
    if ( v15 != 0 )
    {
      *(float *)(a1 + 436) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v15, 0);
      *(_DWORD *)(a1 + 440) = v18;
      *(_DWORD *)(a1 + 444) = v19;
      *(_DWORD *)(a1 + 448) = v20;
LABEL_24:
      GrahamVR_Company_GrahamVRGun__BuildTracerPool(a1);
      return GrahamVR_Company_GrahamVRGun__BuildTailSource(a1);
    }
  }
LABEL_25:
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRGun__KeepRunning(v22);
}


// ===== GrahamVR.Company.GrahamVRGun :: private static void KeepRunning(ParticleSystem system)
// RVA 0x3030F00-0x3030F94
__int64 __fastcall GrahamVR_Company_GrahamVRGun__KeepRunning(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0

  if ( (unk_6E34E16 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E16 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( a1 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_isPlaying)(a1, 0);
      if ( (result & 1) == 0 )
        JUMPOUT(0x6369CC0);
    }
    else
    {
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRGun__BuildTracerPool(v3);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void BuildTracerPool()
// RVA 0x3030F94-0x3031198
__int64 __fastcall GrahamVR_Company_GrahamVRGun__BuildTracerPool(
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
  __int64 v11; // x20
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x0
  bool v26; // nf
  __int64 v27; // x0

  if ( (unk_6E34E29 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_LineRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRGun_Streak___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tracer_);
    unk_6E34E29 = 1;
  }
  v11 = *(_QWORD *)(a1 + 208);
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0);
  if ( (result & 1) == 0 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_Company_GrahamVRGun_Streak___TypeInfo, 8);
    *(_QWORD *)(a1 + 456) = v13;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 456, v13);
    v14 = *(_QWORD *)(a1 + 208);
    if ( v14 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v14, 0);
      if ( v15 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v15, 0, 0);
        HIDWORD(a10) = 0;
        while ( 1 )
        {
          v16 = *(_QWORD *)(a1 + 208);
          if ( v16 == 0 )
            break;
          v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 208), 0);
          if ( v17 == 0 )
            break;
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v17, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__Instantiate_object__4)(
                  v16,
                  v18,
                  M_Method_UnityEngine_Object_Instantiate_LineRenderer___);
          v20 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_Tracer_,
                  v20,
                  0);
          if ( v19 == 0 )
            break;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v19, v21, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_useWorldSpace)(v19, 1, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_positionCount)(v19, 2, 0);
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v19, 0);
          if ( v22 == 0 )
            break;
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v22, 0, 0);
          v24 = *(_QWORD *)(a1 + 456);
          if ( v24 == 0 )
            break;
          if ( HIDWORD(a10) >= *(_DWORD *)(v24 + 24) )
            goto LABEL_20;
          v25 = v24 + 48LL * SHIDWORD(a10);
          *(_QWORD *)(v25 + 32) = v19;
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v19);
          v26 = HIDWORD(a10) - 7 < 0;
          if ( v26 == __OFSUB__(++HIDWORD(a10), 8) )
            return result;
        }
      }
    }
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
    return GrahamVR_Company_GrahamVRGun__BuildTailSource(v27);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void BuildTailSource()
// RVA 0x3031198-0x3031460
__int64 __fastcall GrahamVR_Company_GrahamVRGun__BuildTailSource(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x21
  __int64 v14; // x21
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E34E27 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioLowPassFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tail);
    unk_6E34E27 = 1;
  }
  v2 = a1[34];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = a1[38];
    if ( v4 != 0 && *(_QWORD *)(v4 + 24) != 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v5, StringLiteral_Tail, 0);
      if ( v5 == 0 )
        goto LABEL_31;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v5, 0);
      v6 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v7 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v7, v6, 0, 0);
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v5,
             M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
      a1[60] = v8;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 60, v8);
      v6 = a1[60];
      if ( v6 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v6, 0, 0);
      v6 = a1[60];
      if ( v6 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_loop)(v6, 0, 0);
      v6 = a1[34];
      if ( v6 == 0 )
        goto LABEL_31;
      v9 = a1[60];
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_spatialBlend)(v6, 0);
      if ( v9 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_spatialBlend)(v9, 0);
      v6 = a1[60];
      if ( v6 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(v6, 0, 0.0);
      v6 = a1[34];
      if ( v6 == 0 )
        goto LABEL_31;
      v10 = a1[60];
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_rolloffMode)(v6, 0);
      if ( v10 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v10, (unsigned int)v6, 0);
      v6 = a1[34];
      if ( v6 == 0 )
        goto LABEL_31;
      v11 = a1[60];
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_minDistance)(v6, 0);
      if ( v11 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_minDistance)(v11, 0);
      v6 = a1[34];
      if ( v6 == 0 )
        goto LABEL_31;
      v12 = a1[60];
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_maxDistance)(v6, 0);
      if ( v12 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_maxDistance)(v12, 0);
      v6 = a1[34];
      if ( v6 == 0 )
        goto LABEL_31;
      v13 = a1[60];
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_priority)(v6, 0);
      if ( v13 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_priority)(
        v13,
        (unsigned int)(v6 + 8),
        0);
      v6 = a1[34];
      if ( v6 == 0 )
        goto LABEL_31;
      v14 = a1[60];
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_outputAudioMixerGroup)(v6, 0);
      if ( v14 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_outputAudioMixerGroup)(v14, v6, 0);
      v15 = a1[59];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
      if ( (result & 1) != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v5,
                M_Method_UnityEngine_GameObject_AddComponent_AudioLowPassFilter___);
        a1[61] = v16;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 61, v16);
        v6 = a1[61];
        if ( v6 != 0 )
          JUMPOUT(0x62988C4);
LABEL_31:
        v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
        return GrahamVR_Company_GrahamVRGun__OnEnable(v17);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void OnEnable()
// RVA 0x3031460-0x3031470
__int64 __fastcall GrahamVR_Company_GrahamVRGun__OnEnable(__int64 result)
{
  *(_WORD *)(result + 404) = 0;
  *(_DWORD *)(result + 396) = 0;
  *(_BYTE *)(result + 33) = 0;
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void OnDisable()
// RVA 0x3031470-0x3031504
__int64 __fastcall GrahamVR_Company_GrahamVRGun__OnDisable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  int v4; // w8
  __int64 result; // x0
  __int64 v6; // x0

  if ( (unk_6E34E17 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E17 = 1;
  }
  v2 = M_UnityEngine_Object_TypeInfo;
  v3 = *(_QWORD *)(a1 + 160);
  *(_BYTE *)(a1 + 33) = 0;
  *(_DWORD *)(a1 + 508) = 0;
  v4 = *(_DWORD *)(v2 + 228);
  *(_BYTE *)(a1 + 512) = 0;
  if ( v4 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 160) != 0 )
      JUMPOUT(0x62ECFC4);
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRGun__Update(v6);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void Update()
// RVA 0x3031504-0x3031760
void __fastcall GrahamVR_Company_GrahamVRGun__Update(__int64 a1)
{
  __int64 v2; // x1
  int v3; // w8
  float v4; // s8
  __int64 v5; // x20
  __int64 v6; // x8
  float v7; // s0
  __int64 v8; // x0
  float Trigger; // s0
  float v10; // s0
  bool v11; // w20
  int v12; // w0
  __int64 v13; // x0

  if ( (unk_6E34E18 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34E18 = 1;
  }
  GrahamVR_Company_GrahamVRGun__UpdateEffects(a1);
  if ( *(_BYTE *)(a1 + 404) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 400) )
  {
    v2 = *(_QWORD *)(a1 + 328);
    *(_BYTE *)(a1 + 404) = 0;
    *(_DWORD *)(a1 + 396) = 0;
    GrahamVR_Company_GrahamVRGun__PlayClip(a1, v2, 0.6, 1.0);
  }
  if ( *(int *)(a1 + 508) >= 1
    && *(_BYTE *)(a1 + 404) == 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 392) )
  {
    --*(_DWORD *)(a1 + 508);
    GrahamVR_Company_GrahamVRGun__Fire(a1);
  }
  if ( *(_BYTE *)(a1 + 512) != 0 )
  {
    *(_BYTE *)(a1 + 513) = 0;
    goto LABEL_13;
  }
  v3 = *(unsigned __int8 *)(a1 + 513);
  *(_BYTE *)(a1 + 513) = 0;
  if ( v3 != 0 )
  {
LABEL_13:
    v4 = 1.0;
    if ( *(_BYTE *)(a1 + 33) != 0 )
      goto LABEL_14;
LABEL_27:
    v10 = *(float *)(a1 + 64);
    v11 = v4 >= v10;
    if ( v4 >= v10
      && *(_BYTE *)(a1 + 404) == 0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 392)
      && (*(_DWORD *)(a1 + 56) == 0 || *(_BYTE *)(a1 + 405) == 0) )
    {
      GrahamVR_Company_GrahamVRGun__Fire(a1);
    }
    goto LABEL_42;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0 )
  {
    v12 = *(_DWORD *)(a1 + 344);
    if ( v12 != 0 )
      LOBYTE(v12) = GrahamVR_Company_GrahamVRGun__EditorKeyHeld();
  }
  else
  {
    LOBYTE(v12) = 0;
  }
  if ( (v12 & 1) == 0 && *(_BYTE *)(a1 + 33) == 0 )
  {
    v11 = false;
LABEL_42:
    *(_BYTE *)(a1 + 405) = v11;
    return;
  }
  if ( (v12 & 1) != 0 )
    v4 = 1.0;
  else
    v4 = 0.0;
  if ( *(_BYTE *)(a1 + 33) == 0 )
    goto LABEL_27;
LABEL_14:
  v5 = *(_QWORD *)(a1 + 360);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
    goto LABEL_25;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    goto LABEL_25;
  v6 = *(_QWORD *)(a1 + 360);
  if ( v6 != 0 )
  {
    if ( *(_BYTE *)(v6 + 104) != 0
      || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 408) )
    {
LABEL_25:
      Trigger = GrahamVR_Company_GrahamVRGun__ReadTrigger(a1);
      if ( v4 <= Trigger )
        v4 = Trigger;
      goto LABEL_27;
    }
    v7 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v8 = *(_QWORD *)(a1 + 360);
    *(float *)(a1 + 408) = v7 + 1.0;
    if ( v8 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonView__RequestOwnership)(v8, 0);
      goto LABEL_25;
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Company_GrahamVRGun__UpdateEffects(v13);
}


// ===== GrahamVR.Company.GrahamVRGun :: private void UpdateEffects()
// RVA 0x3031760-0x30319F8
__int64 __fastcall GrahamVR_Company_GrahamVRGun__UpdateEffects(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  float v5; // s0
  float v6; // s1
  __int64 v7; // x0
  float v8; // s0
  float v9; // s0
  float v10; // s9
  float v11; // s0
  __int64 v12; // x8
  unsigned __int64 v13; // x20
  __int64 i; // x21
  unsigned __int64 v15; // x9
  float v16; // s0
  __int64 v17; // x8
  __int64 v18; // x9
  float v19; // s1
  float v20; // s2
  float v21; // s0
  __int64 v22; // x8
  float v23; // s2
  double v24; // d0
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x0
  double v28; // d0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  float v33; // s0
  float v34; // s1
  float v35; // [xsp+0h] [xbp+0h]

  if ( (unk_6E34E2A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E2A = 1;
  }
  v2 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 160);
    if ( v4 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v4, 0);
      if ( (result & 1) == 0 )
        goto LABEL_19;
      v5 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v6 = *(float *)(a1 + 176);
      v7 = *(_QWORD *)(a1 + 160);
      v8 = v5 - *(float *)(a1 + 420);
      if ( v6 < 0.01 )
        v6 = 0.01;
      v9 = v8 / v6;
      if ( v9 >= 1.0 )
      {
        if ( v7 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v7, 0, 0);
          goto LABEL_19;
        }
      }
      else if ( v7 != 0 )
      {
        v10 = (float)(1.0 - v9) * (float)(1.0 - v9);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Light__set_intensity)(
          v7,
          0,
          v10 * *(float *)(a1 + 416));
        if ( *(_QWORD *)(a1 + 160) != 0 )
        {
          if ( v10 <= 1.0 )
            v11 = v10;
          else
            v11 = 1.0;
          result = ((__int64 (__fastcall *)(float, float, float, float))UnityEngine_Light__set_color)(
                     (float)(v11 * 0.0) + 1.0,
                     (float)(v11 * 0.37) + 0.55,
                     (float)(v11 * 0.55) + 0.2,
                     (float)(v11 * 0.0) + 1.0);
          goto LABEL_19;
        }
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_19:
  v12 = *(_QWORD *)(a1 + 456);
  if ( v12 != 0 )
  {
    v13 = 0;
    for ( i = 72; ; i += 48 )
    {
      v15 = *(unsigned int *)(v12 + 24);
      if ( (__int64)v13 >= (int)v15 )
        break;
      if ( v13 >= v15 )
        goto LABEL_42;
      if ( *(_BYTE *)(v12 + i) != 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        v17 = *(_QWORD *)(a1 + 456);
        if ( v17 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v13 >= *(unsigned int *)(v17 + 24) )
          goto LABEL_42;
        v18 = v17 + i;
        v19 = *(float *)(v17 + i - 8);
        v20 = (float)(v16 - *(float *)(v17 + i - 4)) * *(float *)(a1 + 220);
        v21 = v20 - *(float *)(a1 + 224);
        if ( v21 >= v19 )
        {
          v29 = *(_QWORD *)(v18 - 40);
          *(_BYTE *)(v17 + i) = 0;
          if ( v29 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_Component__get_gameObject)(v29, 0, v21);
          if ( v30 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v30, 0, 0);
        }
        else
        {
          if ( v20 < v19 )
            v19 = v20;
          v35 = v19;
          if ( *(_QWORD *)(v18 - 40) == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v22 = v17 + i;
          if ( v21 < 0.0 )
            v21 = 0.0;
          v23 = v21 * *(float *)(v22 - 12);
          v24 = vadd_f32(*(float32x2_t *)(v22 - 32), vmul_n_f32(*(float32x2_t *)(v22 - 20), v21)).n64_f64[0];
          result = ((__int64 (__fastcall *)(double, float, float))UnityEngine_LineRenderer__SetPosition)(
                     v24,
                     *((float *)&v24 + 1),
                     *(float *)(v22 - 24) + v23);
          v25 = *(_QWORD *)(a1 + 456);
          if ( v25 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v13 >= *(unsigned int *)(v25 + 24) )
          {
LABEL_42:
            v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
            return GrahamVR_Company_GrahamVRGun__PlayClip(v31, v32, v33, v34);
          }
          v26 = v25 + i;
          v27 = *(_QWORD *)(v26 - 40);
          if ( v27 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v28 = vadd_f32(*(float32x2_t *)(v26 - 32), vmul_n_f32(*(float32x2_t *)(v26 - 20), v35)).n64_f64[0];
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, double, float, float))UnityEngine_LineRenderer__SetPosition)(
                     v27,
                     1,
                     0,
                     v28,
                     *((float *)&v28 + 1),
                     *(float *)(v26 - 24) + (float)(v35 * *(float *)(v26 - 12)));
        }
      }
      v12 = *(_QWORD *)(a1 + 456);
      ++v13;
      if ( v12 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void PlayClip(AudioClip clip, float volume, float pitch)
// RVA 0x30319F8-0x3031AE0
__int64 __fastcall GrahamVR_Company_GrahamVRGun__PlayClip(__int64 a1, __int64 a2, double a3, float a4)
{
  __int64 result; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E34E26 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E26 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 272);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0);
    if ( (result & 1) == 0 )
    {
      v9 = *(_QWORD *)(a1 + 272);
      if ( v9 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v9, 0, a4);
        if ( *(_QWORD *)(a1 + 272) != 0 )
          JUMPOUT(0x6297490);
      }
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRGun__Fire(v10);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void Fire()
// RVA 0x3031AE0-0x3032204
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRGun__Fire(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        unsigned __int64 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21)
{
  float v22; // s1
  float v23; // s8
  float v24; // s0
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x20
  float v28; // s14
  float v29; // s1
  float v30; // s15
  float v31; // s2
  float v32; // s8
  __int64 v33; // x0
  long double v34; // q0
  float v35; // s11
  float v36; // s1
  float v37; // s10
  float v38; // s2
  float v39; // s9
  char Hit; // w22
  float v41; // s0
  float v42; // s2
  float v43; // s1
  float v44; // s12
  float v45; // s1
  float v46; // s2
  float v47; // s13
  __int64 v48; // x0
  unsigned int v49; // w21
  __int64 v50; // x24
  __int64 v51; // x23
  __int64 v52; // x23
  char v53; // w0
  __int64 v54; // x0
  __int64 v55; // x0
  float v56; // s0
  float v57; // s11
  float v58; // s10
  float v59; // s9
  long double v60; // q0
  float v61; // s1
  float v62; // s2
  __int64 v63; // x8
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x24
  float v68; // s9
  float v69; // s13
  float v70; // s10
  float v71; // s1
  float v72; // s11
  __int64 v73; // x8
  float v74; // s2
  float v75; // s12
  __int64 v76; // x9
  int *v77; // x10
  __int64 v78; // x0
  float v79; // s0
  float v80; // s2
  float v81; // s10
  int v82; // w9
  char v83; // w24
  int v84; // w8
  bool v85; // cc
  unsigned int v86; // w25
  char v87; // w27
  float v88; // s0
  float v89; // s1
  __int64 v90; // x22
  __int64 v91; // x22
  __int64 v92; // x23
  __int64 v93; // x0
  __int64 v94; // x25
  __int64 v95; // x25
  __int64 v96; // x24
  __int64 v97; // x24
  __int64 v98; // x21
  __int64 v99; // x21
  __int64 v100; // x21
  float v101; // s0
  float v102; // s1
  float v103; // s2
  __int64 v105; // x0
  __int64 v106; // x0
  float v107; // [xsp+14h] [xbp+14h]
  float v108; // [xsp+18h] [xbp+18h]
  float v109; // [xsp+1Ch] [xbp+1Ch]
  float v110; // [xsp+20h] [xbp+20h]
  float v111; // [xsp+24h] [xbp+24h]

  if ( (unk_6E34E1B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRDamageable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRGun_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Shot);
    unk_6E34E1B = 1;
  }
  v22 = *(float *)(a1 + 60);
  *(__int128 *)((char *)&a18 + 12) = 0u;
  a17 = 0u;
  a18 = 0u;
  if ( v22 <= 0.01 )
    v23 = 0.1;
  else
    v23 = 1.0 / v22;
  v24 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v25 = M_UnityEngine_Object_TypeInfo;
  v26 = *(_QWORD *)(a1 + 112);
  *(float *)(a1 + 392) = v24 + v23;
  if ( *(_DWORD *)(v25 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0) & 1) != 0 )
    v27 = *(_QWORD *)(a1 + 112);
  else
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v27 == 0 )
    goto LABEL_75;
  v28 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
  v30 = v29;
  v32 = v31;
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v27, 0);
  v34 = GrahamVR_Company_GrahamVRGun__Spread(v33);
  v35 = *(float *)&v34;
  v37 = v36;
  v39 = v38;
  Hit = GrahamVR_Company_GrahamVRGun__FindHit(a1, &a17, v28, v30, v32, *(float *)&v34, v36, v38);
  if ( (Hit & 1) != 0 )
  {
    v41 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a17, 0);
    v110 = v42;
    v111 = v41;
    v109 = v43;
    v44 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a17, 0);
    v108 = v45;
    v47 = v46;
    v48 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a17, 0);
    v49 = GrahamVR_Company_GrahamVRGun__SurfaceOf(v48);
    v50 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(&a17, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v51 = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0) & 1) != 0 )
    {
      v52 = *(_QWORD *)(a1 + 352);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v53 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v50, v52, 0);
      v51 = 0;
      if ( (v53 & 1) != 0 )
      {
        v54 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a17, 0);
        if ( v54 == 0 )
          goto LABEL_75;
        v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v54, 0);
        v56 = *(float *)(a1 + 92);
        v51 = v55;
        v57 = v35 * v56;
        v58 = v37 * v56;
        v59 = v39 * v56;
        v60 = ((long double (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a17, 0);
        GrahamVR_Company_GrahamVRGun__PushBody(a1, v50, v57, v58, v59, *(float *)&v60, v61, v62);
      }
    }
    v63 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRGun_TypeInfo + 184LL);
    if ( v63 != 0 )
    {
      v64 = *(_QWORD *)(v63 + 64);
      a20 = a17;
      a21 = a18;
      *(__int128 *)((char *)&a21 + 12) = *(__int128 *)((char *)&a18 + 12);
      (*(void (__fastcall **)(__int64, __int64, __int128 *, _QWORD))(v63 + 24))(v64, a1, &a20, *(_QWORD *)(v63 + 40));
    }
    v65 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a17, 0);
    v66 = GrahamVR_GrahamDamage__Find(v65, 0);
    if ( v66 != 0 )
    {
      v67 = v66;
      v68 = *(float *)(a1 + 76);
      v107 = v47;
      v69 = v44;
      v70 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a17, 0);
      v72 = v71;
      v73 = *(_QWORD *)v67;
      v75 = v74;
      v76 = *(unsigned __int16 *)(*(_QWORD *)v67 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v67 + 302LL) != 0 )
      {
        v77 = (int *)(*(_QWORD *)(v73 + 176) + 8LL);
        while ( *((_QWORD *)v77 - 1) != M_GrahamVR_GrahamVRDamageable_TypeInfo )
        {
          --v76;
          v77 += 4;
          if ( v76 == 0 )
            goto LABEL_28;
        }
        v78 = v73 + 16LL * *v77 + 312;
      }
      else
      {
LABEL_28:
        v78 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v67,
                M_GrahamVR_GrahamVRDamageable_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))v78)(
        v67,
        *(_QWORD *)(v78 + 8),
        v68,
        v70,
        v72,
        v75);
      v44 = v69;
      v47 = v107;
    }
    v81 = v108;
  }
  else
  {
    v79 = *(float *)(a1 + 72);
    v49 = 0;
    v44 = -v35;
    v47 = -v39;
    v51 = 0;
    v80 = v37 * v79;
    v81 = -v37;
    v109 = v30 + v80;
    v110 = v32 + (float)(v39 * v79);
    v111 = v28 + (float)(v35 * v79);
  }
  v82 = *(_DWORD *)(a1 + 84);
  v83 = Hit & 1;
  v84 = *(_DWORD *)(a1 + 396) + 1;
  v85 = v82 <= 0 || v84 < v82;
  *(_DWORD *)(a1 + 396) = v84;
  v86 = !v85;
  if ( v86 == 1 )
  {
    v87 = 1;
    *(_BYTE *)(a1 + 404) = 1;
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v89 = *(float *)(a1 + 88);
    if ( v89 < 0.05 )
      v89 = 0.05;
    *(float *)(a1 + 400) = v88 + v89;
  }
  else
  {
    v87 = 0;
  }
  GrahamVR_Company_GrahamVRGun__ShotEffects(a1, Hit & 1, v86, v49, v51, 0, v28, v30, v32, v111, v109, v110);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    goto LABEL_68;
  v90 = *(_QWORD *)(a1 + 360);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v90, 0, 0) & 1) == 0 )
    goto LABEL_68;
  v91 = *(_QWORD *)(a1 + 360);
  v92 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  *(_QWORD *)&a20 = __PAIR64__(LODWORD(v109), LODWORD(v111));
  *((float *)&a20 + 2) = v110;
  v93 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a20);
  if ( v92 == 0 )
  {
LABEL_75:
    v93 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_76;
  }
  v94 = v93;
  if ( v93 != 0 )
  {
    v93 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v93, *(_QWORD *)(*(_QWORD *)v92 + 64LL));
    if ( v93 == 0 )
      goto LABEL_77;
  }
  if ( *(_DWORD *)(v92 + 24) != 0 )
  {
    *(_QWORD *)(v92 + 32) = v94;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v92 + 32, v94);
    *((float *)&a15 + 1) = v44;
    a16 = __PAIR64__(LODWORD(v47), LODWORD(v81));
    v93 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a15 + 4);
    v95 = v93;
    if ( v93 != 0 )
    {
      v93 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v93, *(_QWORD *)(*(_QWORD *)v92 + 64LL));
      if ( v93 == 0 )
        goto LABEL_77;
    }
    if ( (*(_DWORD *)(v92 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v92 + 40) = v95;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v92 + 40, v95);
      LOBYTE(a15) = v83;
      v93 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a15);
      v96 = v93;
      if ( v93 != 0 )
      {
        v93 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v93, *(_QWORD *)(*(_QWORD *)v92 + 64LL));
        if ( v93 == 0 )
          goto LABEL_77;
      }
      if ( *(_DWORD *)(v92 + 24) > 2u )
      {
        *(_QWORD *)(v92 + 48) = v96;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v92 + 48, v96);
        BYTE4(a14) = v87;
        v93 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a14 + 4);
        v97 = v93;
        if ( v93 != 0 )
        {
          v93 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v93, *(_QWORD *)(*(_QWORD *)v92 + 64LL));
          if ( v93 == 0 )
            goto LABEL_77;
        }
        if ( (*(_DWORD *)(v92 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v92 + 56) = v97;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v92 + 56, v97);
          LOBYTE(a14) = v49;
          v93 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a14);
          v98 = v93;
          if ( v93 != 0 )
          {
            v93 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v93, *(_QWORD *)(*(_QWORD *)v92 + 64LL));
            if ( v93 == 0 )
              goto LABEL_77;
          }
          if ( *(_DWORD *)(v92 + 24) > 4u )
          {
            *(_QWORD *)(v92 + 64) = v98;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v92 + 64, v98);
            if ( v91 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                v91,
                StringLiteral_RPC_Shot,
                1,
                v92,
                0);
LABEL_68:
              v99 = *(_QWORD *)(a1 + 352);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v99, 0, 0) & 1) == 0
                || *(float *)(a1 + 96) <= 0.0 )
              {
                return GrahamVR_Company_GrahamVRGun__Haptics(a1);
              }
              v100 = *(_QWORD *)(a1 + 352);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v27, 0);
              if ( v100 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
                  v100,
                  1,
                  0,
                  -(float)(v101 * *(float *)(a1 + 96)),
                  -(float)(v102 * *(float *)(a1 + 96)),
                  -(float)(v103 * *(float *)(a1 + 96)));
                return GrahamVR_Company_GrahamVRGun__Haptics(a1);
              }
              goto LABEL_75;
            }
            goto LABEL_75;
          }
        }
      }
    }
  }
LABEL_76:
  v93 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v93);
LABEL_77:
  v105 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v93);
  v106 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v105, 0);
  return GrahamVR_Company_GrahamVRGun__EditorKeyHeld(v106);
}


// ===== GrahamVR.Company.GrahamVRGun :: private static bool EditorKeyHeld(KeyCode code)
// RVA 0x3032204-0x3032380
float __fastcall GrahamVR_Company_GrahamVRGun__EditorKeyHeld(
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
        int a11,
        __int64 a12)
{
  float result; // s0
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E34E2C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Enum_TryParse_Key___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_KeyCode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Digit);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Alpha);
    unk_6E34E2C = 1;
  }
  HIDWORD(a12) = 0;
  if ( byte_6E346A5[74] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_InputSystem_Keyboard_TypeInfo);
    byte_6E346A5[74] = 1;
  }
  v14 = **(_QWORD **)(M_UnityEngine_InputSystem_Keyboard_TypeInfo + 184LL);
  if ( v14 != 0 )
  {
    a11 = a1;
    a9 = M_UnityEngine_KeyCode_TypeInfo;
    a10 = -1;
    v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
    if ( v15 == 0 )
    {
LABEL_16:
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRGun__ReadTrigger(v19);
    }
    v16 = v15;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v15, StringLiteral_Alpha, 0) & 1) != 0 )
    {
      v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Substring)(v16, 5, 0);
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Digit, v17, 0);
    }
    if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD))System_Enum__TryParse_Int32Enum__0)(
            v16,
            1,
            (char *)&a12 + 4,
            M_Method_System_Enum_TryParse_Key___)
        & 1) != 0
      && HIDWORD(a12) != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64))UnityEngine_InputSystem_Keyboard__get_Item)(v14);
      if ( v18 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_isPressed)(v18, 0);
        return result;
      }
      goto LABEL_16;
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private float ReadTrigger()
// RVA 0x3032380-0x3032570
void __fastcall GrahamVR_Company_GrahamVRGun__ReadTrigger(__int64 a1)
{
  __int64 v2; // x23
  float v3; // s0
  int v4; // w8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  float v8; // s8
  unsigned __int64 v9; // x24
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  float v15; // s0
  __int64 v16; // x0

  if ( (unk_6E34E1A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E1A = 1;
  }
  v2 = *(_QWORD *)(a1 + 368);
  if ( v2 != 0 && *(_QWORD *)(v2 + 24) != 0 )
    goto LABEL_10;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 376) )
  {
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v4 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *(float *)(a1 + 376) = v3 + 1.0;
    if ( v4 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
           0,
           0,
           M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    *(_QWORD *)(a1 + 368) = v5;
    v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 368, v5);
    v2 = *(_QWORD *)(a1 + 368);
    if ( v2 == 0 )
    {
LABEL_31:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
      GrahamVR_Company_GrahamVRGun__LateUpdate(v16);
      return;
    }
    if ( *(_QWORD *)(v2 + 24) != 0 )
    {
LABEL_10:
      v7 = *(_QWORD *)(v2 + 24);
      if ( (int)v7 >= 1 )
      {
        v8 = 0.0;
        v9 = 0;
        while ( v9 < (unsigned int)v7 )
        {
          v10 = *(_QWORD *)(v2 + 32 + 8 * v9);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0);
          if ( (v6 & 1) == 0 )
          {
            if ( v10 == 0 )
              goto LABEL_31;
            if ( *(_BYTE *)(v10 + 120) != 0 )
            {
              v11 = *(_QWORD *)(v10 + 112);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) == 0 )
              {
                v6 = *(_QWORD *)(v10 + 112);
                if ( v6 == 0 )
                  goto LABEL_31;
                v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v6, 0);
                v13 = *(_QWORD *)(a1 + 352);
                v14 = v12;
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v14, v13, 0)
                    & 1) == 0 )
                {
                  easyInputs_EasyInputs__GetTriggerButtonFloat(*(unsigned int *)(v10 + 60), 0);
                  if ( v8 <= v15 )
                    v8 = v15;
                }
              }
            }
          }
          LODWORD(v7) = *(_DWORD *)(v2 + 24);
          if ( (__int64)++v9 >= (int)v7 )
            return;
        }
        v6 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_31;
      }
    }
  }
}


// ===== GrahamVR.Company.GrahamVRGun :: private void LateUpdate()
// RVA 0x3032570-0x303278C
long double __fastcall GrahamVR_Company_GrahamVRGun__LateUpdate(float32x2_t *a1)
{
  unsigned __int64 v2; // x20
  long double result; // q0
  float v4; // s9
  float v5; // s10
  float v6; // s0
  float v7; // s0
  float v8; // s1
  float v9; // s0
  float v10; // s0
  float v11; // s0
  unsigned __int64 v12; // x20
  float32x2_t v13; // d8
  float v14; // s9
  float v15; // s0
  __int64 v16; // x8
  float v17; // s2
  double v18; // d0
  unsigned __int64 v19; // x20
  __int64 v20; // x0

  if ( (unk_6E34E19 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E19 = 1;
  }
  v2 = a1[23].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v4 = a1[56].n64_f32[1];
    if ( v4 > 0.0005 )
    {
      v5 = a1[25].n64_f32[0];
      v6 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v7 = ((float (__fastcall *)(float))expf)(-(float)(v5 * v6));
      v8 = 1.0;
      v9 = 1.0 - v7;
      if ( v9 <= 1.0 )
        v8 = v9;
      if ( v9 >= 0.0 )
        v10 = v8;
      else
        v10 = 0.0;
      v11 = v4 + (float)((float)(0.0 - v4) * v10);
      a1[56].n64_f32[1] = v11;
      if ( v11 < 0.0005 )
        a1[56].n64_u32[1] = 0;
    }
    v12 = a1[23].n64_u64[0];
    v13.n64_u64[0] = a1[53].n64_u64[0];
    v14 = a1[54].n64_f32[0];
    if ( byte_6E3446D[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[1] = 1;
    }
    if ( v12 != 0 )
    {
      v15 = a1[24].n64_f32[0] * a1[56].n64_f32[1];
      v16 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v17 = *(float *)(v16 + 92) * v15;
      v18 = vadd_f32(v13, vmul_n_f32(*(float32x2_t *)(v16 + 84), v15)).n64_f64[0];
      ((void (__fastcall *)(unsigned __int64, _QWORD, double, float, float))UnityEngine_Transform__set_localPosition)(
        v12,
        0,
        v18,
        *((float *)&v18 + 1),
        v14 + v17);
      v19 = a1[23].n64_u64[0];
      ((void (__fastcall *)(_QWORD, float, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
        0,
        (float)(a1[56].n64_f32[1] * a1[24].n64_f32[1]) * -0.017453,
        0.0,
        0.0);
      if ( v19 != 0 )
        JUMPOUT(0x630165C);
    }
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRGun__Spread(v20);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private static Vector3 Spread(Vector3 forward, float degrees)
// RVA 0x303278C-0x30328D8
float __fastcall GrahamVR_Company_GrahamVRGun__Spread(float a1, float a2, float a3, float a4)
{
  float v8; // s8
  float v9; // s1
  float v10; // s9
  float v11; // s2
  float v12; // s11
  float v13; // s0

  if ( a4 > 0.0 )
  {
    ((void (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
    ((void (__fastcall *)(float))tanf)(a4 * 0.017453);
    ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(0, a1, a2, a3);
    v8 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    v10 = v9;
    v12 = v11;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = sqrtf((float)(v12 * v12) + (float)((float)(v8 * v8) + (float)(v10 * v10)));
    if ( v13 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      return **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    else
    {
      return v8 / v13;
    }
  }
  return a1;
}


// ===== GrahamVR.Company.GrahamVRGun :: private bool FindHit(Vector3 origin, Vector3 direction, out RaycastHit best)
// RVA 0x30328D8-0x3032B3C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRGun__FindHit(
        __int64 a1,
        _OWORD *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        int a18)
{
  __int64 v26; // x0
  __int64 v27; // x21
  float v28; // s14
  unsigned int v29; // w22
  __int64 IsPartOfHoldingHand; // x0
  unsigned __int64 v31; // x23
  float v32; // s8
  char v33; // w27
  __int64 v34; // x25
  __int64 i; // x26
  __int64 v36; // x8
  __int128 *v37; // x8
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v40; // x10
  __int64 v41; // x21
  __int64 v42; // x22
  __int64 v43; // x0
  __int128 v44; // q1
  __int128 v45; // q2
  __int64 v47; // x0

  if ( (unk_6E34E1C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34E1C = 1;
  }
  v26 = *(unsigned int *)(a1 + 80);
  v27 = *(_QWORD *)(a1 + 384);
  v28 = *(float *)(a1 + 72);
  *(__int128 *)((char *)&a16 + 12) = 0u;
  a15 = 0u;
  a16 = 0u;
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__op_Implicit)(v26, 0);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
  IsPartOfHoldingHand = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastNonAlloc_3)(
                          v27,
                          v29,
                          1,
                          0,
                          a3,
                          a4,
                          a5,
                          a6,
                          a7,
                          a8,
                          v28);
  *a2 = 0u;
  a2[1] = 0u;
  *(_OWORD *)((char *)a2 + 28) = 0u;
  if ( (int)IsPartOfHoldingHand < 1 )
  {
    v33 = 0;
    return v33 & 1;
  }
  else
  {
    v31 = 0;
    v32 = 3.4028e38;
    v33 = 0;
    v34 = (unsigned int)IsPartOfHoldingHand;
    for ( i = 32; ; i += 44 )
    {
      v36 = *(_QWORD *)(a1 + 384);
      if ( v36 == 0 )
        break;
      if ( v31 >= *(unsigned int *)(v36 + 24) )
        goto LABEL_24;
      v37 = (__int128 *)(v36 + i);
      v38 = *v37;
      v39 = v37[1];
      v40 = *((_QWORD *)v37 + 4);
      a18 = *((_DWORD *)v37 + 10);
      a17 = v40;
      a15 = v38;
      a16 = v39;
      v41 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a15, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      IsPartOfHoldingHand = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                              v41,
                              0,
                              0);
      if ( (IsPartOfHoldingHand & 1) == 0
        && ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a15, 0) > 0.0 )
      {
        if ( v41 == 0 )
          break;
        v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v41, 0);
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v42 == 0 )
          break;
        IsPartOfHoldingHand = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(
                                v42,
                                v43,
                                0);
        if ( (IsPartOfHoldingHand & 1) == 0 )
        {
          IsPartOfHoldingHand = GrahamVR_Company_GrahamVRGun__IsPartOfHoldingHand(a1, v41);
          if ( (IsPartOfHoldingHand & 1) == 0
            && ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a15, 0) < v32 )
          {
            v32 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a15, 0);
            v44 = a16;
            v45 = *(__int128 *)((char *)&a16 + 12);
            v33 = 1;
            *a2 = a15;
            a2[1] = v44;
            *(_OWORD *)((char *)a2 + 28) = v45;
          }
        }
      }
      if ( v34 == ++v31 )
        return v33 & 1;
    }
    IsPartOfHoldingHand = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_24:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(IsPartOfHoldingHand);
    return GrahamVR_Company_GrahamVRGun__SurfaceOf(v47);
  }
}


// ===== GrahamVR.Company.GrahamVRGun :: private static GrahamVRGun.Surface SurfaceOf(Collider col)
// RVA 0x3032B3C-0x3032CAC
__int64 __fastcall GrahamVR_Company_GrahamVRGun__SurfaceOf(__int64 a1)
{
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x1
  float v6; // s0
  float v7; // s1
  float v8; // s2
  float v9; // s3
  float v10; // s4
  float v11; // s5

  if ( (unk_6E34E1E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ground);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Metal);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Carpet);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Concrete);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wood);
    unk_6E34E1E = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
    return 0;
  if ( a1 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_tag)(a1, 0);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v3, StringLiteral_Concrete, 0)
        & 1) != 0 )
    {
      return 1;
    }
    else if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v3, StringLiteral_Metal, 0)
             & 1) != 0 )
    {
      return 2;
    }
    else if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v3, StringLiteral_Wood, 0)
             & 1) != 0 )
    {
      return 3;
    }
    else if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                 v3,
                 StringLiteral_Ground,
                 0)
             & 1) != 0 )
    {
      return 4;
    }
    else if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                 v3,
                 StringLiteral_Carpet,
                 0)
             & 1) != 0 )
    {
      return 5;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRGun__PushBody(v4, v5, v6, v7, v8, v9, v10, v11);
  }
}


// ===== GrahamVR.Company.GrahamVRGun :: private void PushBody(Rigidbody target, Vector3 impulse, Vector3 point)
// RVA 0x3032CAC-0x3032F5C
__int64 __fastcall GrahamVR_Company_GrahamVRGun__PushBody(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        unsigned __int64 a16,
        unsigned __int64 a17,
        __int64 a18)
{
  __int64 v26; // x22
  __int64 result; // x0
  __int64 v28; // x20
  __int64 v29; // x20
  __int64 v30; // x19
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x22
  __int64 v34; // x22
  __int64 v35; // x22
  __int64 v36; // x0

  if ( (unk_6E34E1F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_PushBody);
    unk_6E34E1F = 1;
  }
  if ( a2 == 0 )
    goto LABEL_22;
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
          a2,
          M_Method_UnityEngine_Component_GetComponentInParent_PhotonView___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0) & 1) != 0 )
    goto LABEL_12;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    goto LABEL_12;
  if ( v26 == 0 )
  {
LABEL_22:
    v36 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRGun__BeginCooldown(v36);
  }
  if ( *(_BYTE *)(v26 + 104) != 0 )
  {
LABEL_12:
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(a2, 0);
    if ( (result & 1) == 0 )
      JUMPOUT(0x637ECEC);
    return result;
  }
  v28 = *(_QWORD *)(a1 + 360);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0);
  if ( (result & 1) != 0 )
  {
    v29 = *(_QWORD *)(v26 + 128);
    if ( v29 != 0 )
    {
      v30 = *(_QWORD *)(a1 + 360);
      v31 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
      HIDWORD(a18) = *(_DWORD *)(v26 + 148);
      v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a18 + 4);
      if ( v31 != 0 )
      {
        v33 = v32;
        ((void (__fastcall *)(__int64, __int64))unk_296A450)(v31, v32);
        ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v31, 0, v33);
        a17 = __PAIR64__(LODWORD(a4), LODWORD(a3));
        *(float *)&a18 = a5;
        v34 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a17);
        ((void (__fastcall *)(__int64, __int64))unk_296A450)(v31, v34);
        ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v31, 1, v34);
        *((float *)&a15 + 1) = a6;
        a16 = __PAIR64__(LODWORD(a8), LODWORD(a7));
        v35 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a15 + 4);
        ((void (__fastcall *)(__int64, __int64))unk_296A450)(v31, v35);
        ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v31, 2, v35);
        if ( v30 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC_0)(
                   v30,
                   StringLiteral_RPC_PushBody,
                   v29,
                   v31,
                   0);
      }
      goto LABEL_22;
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void BeginCooldown()
// RVA 0x3032F5C-0x3032F98
float __fastcall GrahamVR_Company_GrahamVRGun__BeginCooldown(__int64 a1)
{
  float v2; // s0
  float v3; // s1
  float result; // s0

  *(_BYTE *)(a1 + 404) = 1;
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v3 = *(float *)(a1 + 88);
  if ( v3 < 0.05 )
    v3 = 0.05;
  result = v2 + v3;
  *(float *)(a1 + 400) = result;
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void ShotEffects(Vector3 origin, Vector3 endPoint, Vector3 normal, bool hit, bool startsCooldown, GrahamVRGun.Surface surface, Transform decalParent, bool isShooter)
// RVA 0x3032F98-0x3033290
__int64 __fastcall GrahamVR_Company_GrahamVRGun__ShotEffects(
        __int64 a1,
        char a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        double a12,
        double a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        float a34)
{
  float v43; // s12
  long double v44; // q0
  double v45; // d0
  __int64 v46; // x23
  __int64 v47; // x0
  __int64 v48; // x23
  __int64 v49; // x0
  __int64 v50; // x23
  __int64 v51; // x0
  __int64 v52; // x23
  __int64 v53; // x0
  __int64 v54; // x23
  __int64 v55; // x23
  unsigned int v56; // w0
  __int64 v57; // x23
  __int64 v58; // x0
  __int64 result; // x0
  __int64 v60; // x0

  if ( (unk_6E34E22 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E22 = 1;
  }
  v43 = *(float *)(a1 + 292);
  v44 = ((long double (__fastcall *)(_QWORD, float))UnityEngine_Random__Range)(0, -*(float *)(a1 + 296));
  GrahamVR_Company_GrahamVRGun__PlayShot(a1, a6, a7, a8, v43 + *(float *)&v44);
  if ( (a3 & 1) != 0 )
  {
    LODWORD(v45) = 1060320051;
    GrahamVR_Company_GrahamVRGun__PlayClip(a1, *(_QWORD *)(a1 + 320), v45, 1.0);
    v46 = *(_QWORD *)(a1 + 136);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v46, 0, 0) & 1) != 0 )
    {
      v47 = *(_QWORD *)(a1 + 136);
      if ( v47 == 0 )
        goto LABEL_37;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v47, 5, 0);
    }
  }
  v48 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v48, 0, 0) & 1) != 0 )
  {
    v49 = *(_QWORD *)(a1 + 120);
    if ( v49 == 0 )
      goto LABEL_37;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v49, 1, 0);
  }
  v50 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0) & 1) != 0 )
  {
    v51 = *(_QWORD *)(a1 + 128);
    if ( v51 == 0 )
      goto LABEL_37;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v51, 1, 0);
  }
  v52 = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v52, 0, 0) & 1) != 0 )
  {
    v53 = *(_QWORD *)(a1 + 136);
    if ( v53 == 0 )
      goto LABEL_37;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v53, 1, 0);
  }
  v54 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v54, 0, 0) & 1) != 0 )
  {
    v55 = *(_QWORD *)(a1 + 144);
    v56 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(2, 5, 0);
    if ( v55 == 0 )
      goto LABEL_37;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v55, v56, 0);
  }
  v57 = *(_QWORD *)(a1 + 152);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v57, 0, 0) & 1) != 0 )
  {
    v58 = *(_QWORD *)(a1 + 152);
    if ( v58 == 0 )
    {
LABEL_37:
      v60 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRGun__Haptics(v60);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v58, 1, 0);
  }
  GrahamVR_Company_GrahamVRGun__StartMuzzleLight(a1);
  *(float *)(a1 + 452) = fminf(*(float *)(a1 + 452) + 1.0, 1.6);
  result = GrahamVR_Company_GrahamVRGun__ShowTracer(a1, a6, a7, a8, a9, a10, a11);
  if ( (a2 & 1) != 0 )
    return GrahamVR_Company_GrahamVRGun__Impact(a1, a4, a5, a9, a10, a11, *(float *)&a33, *((float *)&a33 + 1), a34);
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void Haptics()
// RVA 0x3033290-0x303341C
__int64 __fastcall GrahamVR_Company_GrahamVRGun__Haptics(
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
  __int64 v10; // x19
  float v11; // s0
  __int64 v12; // x23
  __int64 v13; // x8
  unsigned __int64 v14; // x24
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x1

  v10 = result;
  if ( (unk_6E34E2B & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E2B = 1;
  }
  v11 = *(float *)(v10 + 100);
  a9 = 0;
  a10 = 0;
  if ( v11 > 0.0 )
  {
    v12 = *(_QWORD *)(v10 + 368);
    if ( v12 != 0 )
    {
      v13 = *(_QWORD *)(v12 + 24);
      if ( (int)v13 >= 1 )
      {
        v14 = 0;
        while ( v14 < (unsigned int)v13 )
        {
          v15 = *(_QWORD *)(v12 + 32 + 8 * v14);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
          if ( (result & 1) == 0 )
          {
            if ( v15 == 0 )
              goto LABEL_28;
            if ( *(_BYTE *)(v15 + 120) != 0 )
            {
              v16 = *(_QWORD *)(v15 + 112);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
              if ( (result & 1) == 0 )
              {
                result = *(_QWORD *)(v15 + 112);
                if ( result == 0 )
                  goto LABEL_28;
                v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(result, 0);
                v18 = *(_QWORD *)(v10 + 352);
                v19 = v17;
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(
                           v19,
                           v18,
                           0);
                if ( (result & 1) == 0 )
                {
                  if ( *(_DWORD *)(v15 + 60) != 0 )
                    v20 = 5;
                  else
                    v20 = 4;
                  a9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v20, 0);
                  a10 = v21;
                  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a9, 0);
                  if ( (result & 1) != 0 )
                    result = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
                               &a9,
                               0,
                               0,
                               *(float *)(v10 + 100),
                               *(float *)(v10 + 104));
                }
              }
            }
          }
          LODWORD(v13) = *(_DWORD *)(v12 + 24);
          if ( (__int64)++v14 >= (int)v13 )
            return result;
        }
        result = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_28:
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        return GrahamVR_Company_GrahamVRGun__IsPartOfHoldingHand(v22, v23);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private bool IsPartOfHoldingHand(Collider col)
// RVA 0x303341C-0x3033520
__int64 __fastcall GrahamVR_Company_GrahamVRGun__IsPartOfHoldingHand(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 v5; // x8
  unsigned __int64 v6; // x23
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v12; // x0

  v3 = a1;
  if ( (unk_6E34E1D & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E1D = 1;
  }
  v4 = *(_QWORD *)(v3 + 368);
  if ( v4 == 0 )
    return 0;
  v5 = *(_QWORD *)(v4 + 24);
  if ( (int)v5 < 1 )
    return 0;
  v6 = 0;
  while ( v6 < (unsigned int)v5 )
  {
    v7 = *(_QWORD *)(v4 + 32 + 8 * v6);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
    if ( (a1 & 1) != 0 )
    {
      if ( a2 == 0
        || (v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0), v7 == 0)
        || (v9 = v8,
            v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v7, 0),
            v9 == 0) )
      {
        a1 = ((__int64 (*)(void))unk_2D83BE0)();
        break;
      }
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v9, v10, 0);
      if ( (a1 & 1) != 0 )
        return 1;
    }
    LODWORD(v5) = *(_DWORD *)(v4 + 24);
    if ( (__int64)++v6 >= (int)v5 )
      return 0;
  }
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return GrahamVR_Company_GrahamVRGun__EffectFor(v12);
}


// ===== GrahamVR.Company.GrahamVRGun :: private GrahamVRGun.SurfaceEffect EffectFor(GrahamVRGun.Surface surface)
// RVA 0x3033520-0x3033594
__int64 __fastcall GrahamVR_Company_GrahamVRGun__EffectFor(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 *v4; // x12
  __int64 v5; // x13
  __int64 result; // x0
  __int64 *i; // x9

  v2 = *(_QWORD *)(a1 + 264);
  if ( v2 == 0 || (int)*(_QWORD *)(v2 + 24) < 1 )
    return 0;
  v3 = (unsigned int)*(_QWORD *)(v2 + 24);
  v4 = (__int64 *)(v2 + 32);
  v5 = v3;
  while ( 1 )
  {
    result = *v4;
    if ( *v4 != 0 && *(unsigned __int8 *)(result + 16) == a2 )
      break;
    --v5;
    ++v4;
    if ( v5 == 0 )
    {
      for ( i = (__int64 *)(v2 + 32); ; ++i )
      {
        result = *i;
        if ( *i != 0 && *(_BYTE *)(result + 16) == 0 )
          break;
        if ( --v3 == 0 )
          return 0;
      }
      return result;
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void RPC_PushBody(int targetViewId, Vector3 impulse, Vector3 point, PhotonMessageInfo info)
// RVA 0x3033594-0x30337AC
__int64 __fastcall GrahamVR_Company_GrahamVRGun__RPC_PushBody(
        float a1,
        float a2,
        float a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v9; // x20
  __int64 result; // x0
  __int64 v11; // x19
  float v12; // s0
  __int64 v13; // x0

  if ( (unk_6E34E20 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E20 = 1;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Photon_Pun_PhotonView__Find)(a5, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( v9 == 0 )
      goto LABEL_24;
    if ( *(_BYTE *)(v9 + 104) != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              v9,
              M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) != 0 )
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                v9,
                M_Method_UnityEngine_Component_GetComponentInChildren_Rigidbody___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0);
      if ( (result & 1) == 0 )
      {
        if ( v11 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v11, 0);
          if ( (result & 1) == 0 )
          {
            if ( byte_6E343E2[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343E2[0] = 1;
            }
            result = M_System_Math_TypeInfo;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              result = ((__int64 (*)(void))unk_2D83AB4)();
            v12 = sqrtf((float)(a3 * a3) + (float)((float)(a1 * a1) + (float)(a2 * a2)));
            if ( (unsigned __int8)(LODWORD(v12) >> 23) != 255 )
              JUMPOUT(0x637ECEC);
          }
          return result;
        }
LABEL_24:
        v13 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Company_GrahamVRGun__RPC_Shot(v13);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void RPC_Shot(Vector3 endPoint, Vector3 normal, bool hit, bool startsCooldown, byte surface)
// RVA 0x30337AC-0x3033B9C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRGun__RPC_Shot(
        __int64 a1,
        char a2,
        char a3,
        unsigned int a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int128 a19,
        __int128 a20)
{
  __int64 v30; // x23
  int v31; // w8
  __int64 v32; // x23
  __int64 v33; // x24
  float v34; // s9
  unsigned int v35; // w24
  char v36; // w0
  __int64 v37; // x24
  char v38; // w0
  __int64 v39; // x0
  unsigned int v40; // w25
  __int64 v41; // x0
  int v42; // w8
  __int64 v43; // x25
  unsigned int v44; // w29
  __int64 v45; // x0
  __int64 v46; // x26
  __int64 v47; // x25
  __int64 v48; // x25
  __int64 v49; // x26
  char v50; // w0
  __int64 v51; // x6
  __int64 v52; // x7
  __int64 v54; // x0
  float v55; // s0
  float v56; // s1
  float v57; // s2
  float v58; // s3
  float v59; // [xsp+14h] [xbp+14h]

  if ( (unk_6E34E21 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRGun_Surface_var);
    unk_6E34E21 = 1;
  }
  v30 = *(_QWORD *)(a1 + 112);
  v31 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(__int128 *)((char *)&a20 + 12) = 0u;
  a19 = 0u;
  a20 = 0u;
  if ( v31 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) != 0 )
  {
    v32 = *(_QWORD *)(a1 + 112);
    if ( (a2 & 1) == 0 )
    {
LABEL_7:
      v33 = 0;
      goto LABEL_33;
    }
  }
  else
  {
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( (a2 & 1) == 0 )
      goto LABEL_7;
  }
  if ( (float)((float)(a10 * a10) + (float)((float)(a8 * a8) + (float)(a9 * a9))) <= 0.5 )
  {
    v33 = 0;
  }
  else
  {
    v59 = a7;
    v34 = a7 + (float)(a10 * 0.05);
    v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(a1 + 80), 0);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
    v36 = ((__int64 (__fastcall *)(__int128 *, _QWORD, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__Raycast_3)(
            &a19,
            v35,
            1,
            0,
            a5 + (float)(a8 * 0.05),
            a6 + (float)(a9 * 0.05),
            v34,
            -a8,
            -a9,
            -a10,
            0.15);
    a7 = v59;
    v33 = 0;
    if ( (v36 & 1) != 0 )
    {
      v37 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(&a19, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v37, 0, 0);
      v33 = 0;
      if ( (v38 & 1) != 0 )
      {
        v39 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a19, 0);
        if ( v39 == 0 )
        {
LABEL_41:
          v41 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_42:
          v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v41);
          return GrahamVR_Company_GrahamVRGun__PlayShot(v54, v55, v56, v57, v58);
        }
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
      }
    }
  }
  v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(a1 + 80), 0);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
  v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, float, float, float, float))UnityEngine_Physics__OverlapSphere)(
          v40,
          1,
          0,
          a5,
          a6,
          a7,
          0.07);
  if ( v41 == 0 )
    goto LABEL_41;
  v42 = *(_DWORD *)(v41 + 24);
  v43 = v41;
  if ( v42 >= 1 )
  {
    v44 = 0;
    while ( v44 < v42 )
    {
      v45 = *(_QWORD *)(v43 + 8LL * (int)v44 + 32);
      if ( v45 == 0 )
        goto LABEL_41;
      v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
              v45,
              M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRGoreRagdoll___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v46, 0, 0);
      if ( (v41 & 1) != 0 )
      {
        if ( v46 == 0 )
          goto LABEL_41;
        GrahamVR_GrahamVRGoreRagdoll__BulletHole(v46, 0, a5, a6, a7);
        goto LABEL_33;
      }
      v42 = *(_DWORD *)(v43 + 24);
      if ( (int)++v44 >= v42 )
        goto LABEL_33;
    }
    goto LABEL_42;
  }
LABEL_33:
  v47 = M_GrahamVR_Company_GrahamVRGun_Surface_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v47, 0);
  BYTE4(a18) = a4;
  v49 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a18 + 4);
  if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
  v50 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Enum__IsDefined)(v48, v49, 0);
  if ( v32 == 0 )
    goto LABEL_41;
  if ( (v50 & 1) == 0 )
    a4 = 0;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
  return GrahamVR_Company_GrahamVRGun__ShotEffects(a1, a2 & 1, a3 & 1, a4, v33, 0, v51, v52);
}


// ===== GrahamVR.Company.GrahamVRGun :: private void PlayShot(Vector3 origin, float pitch)
// RVA 0x3033B9C-0x3033E30
__n128 __fastcall GrahamVR_Company_GrahamVRGun__PlayShot(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v19; // x20
  __n128 result; // q0
  float v21; // s9
  float v22; // s0
  float v23; // s1
  float v24; // s0
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x1
  __int64 v31; // x0
  double v32; // d0
  __int64 v33; // x20
  __int64 v34; // x21
  __int64 v35; // x1
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (unk_6E34E24 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E24 = 1;
  }
  v19 = *(_QWORD *)(a1 + 272);
  HIDWORD(a14) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0) & 1) != 0 )
    return result;
  v21 = 22000.0;
  if ( *(_BYTE *)(a1 + 316) != 0
    && (GrahamVR_Company_GrahamVRGun__TryListenerDistance(a1, (char *)&a14 + 4, a2, a3, a4) & 1) != 0 )
  {
    v22 = (float)(*((float *)&a14 + 1) + -8.0) / 82.0;
    v23 = 1.0;
    if ( v22 <= 1.0 )
      v23 = (float)(*((float *)&a14 + 1) + -8.0) / 82.0;
    if ( v22 >= 0.0 )
      v24 = v23;
    else
      v24 = 0.0;
    if ( v24 < 0.0 )
      v24 = 0.0;
    v21 = (float)(v24 * -19800.0) + 22000.0;
  }
  v25 = *(_QWORD *)(a1 + 472);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
  {
    v26 = *(_QWORD *)(a1 + 472);
    if ( v26 == 0 )
      goto LABEL_42;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioLowPassFilter__set_cutoffFrequency)(v26, 0, v21);
  }
  v27 = *(_QWORD *)(a1 + 488);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) != 0 )
  {
    v28 = *(_QWORD *)(a1 + 488);
    if ( v28 == 0 )
    {
LABEL_42:
      v31 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_43;
    }
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioLowPassFilter__set_cutoffFrequency)(v28, 0, v21);
  }
  v29 = *(_QWORD *)(a1 + 280);
  if ( v29 != 0 )
  {
    v30 = *(_QWORD *)(v29 + 24);
    if ( v30 != 0 )
    {
      v31 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v30, 0);
      if ( (unsigned int)v31 >= *(_DWORD *)(v29 + 24) )
        goto LABEL_43;
      LODWORD(v32) = *(_DWORD *)(a1 + 288);
      GrahamVR_Company_GrahamVRGun__PlayClip(a1, *(_QWORD *)(v29 + 8LL * (int)v31 + 32), v32, a5);
    }
  }
  v33 = *(_QWORD *)(a1 + 480);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0) & 1) != 0 )
  {
    v34 = *(_QWORD *)(a1 + 304);
    if ( v34 != 0 )
    {
      v35 = *(_QWORD *)(v34 + 24);
      if ( v35 != 0 )
      {
        v36 = *(_QWORD *)(a1 + 480);
        v31 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v35, 0);
        if ( (unsigned int)v31 < *(_DWORD *)(v34 + 24) )
        {
          if ( v36 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_clip)(
              v36,
              *(_QWORD *)(v34 + 8LL * (int)v31 + 32),
              0);
            v37 = *(_QWORD *)(a1 + 480);
            if ( v37 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(
                v37,
                0,
                *(float *)(a1 + 288) * *(float *)(a1 + 312));
              v38 = *(_QWORD *)(a1 + 480);
              if ( v38 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v38, 0, a5);
                if ( *(_QWORD *)(a1 + 480) != 0 )
                  JUMPOUT(0x6297464);
              }
            }
          }
          goto LABEL_42;
        }
LABEL_43:
        v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v31);
        return GrahamVR_Company_GrahamVRGun__StartMuzzleLight(v39);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void StartMuzzleLight()
// RVA 0x3033E30-0x3033F60
__int64 __fastcall GrahamVR_Company_GrahamVRGun__StartMuzzleLight(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  float v4; // s8
  long double v5; // q0
  __int64 v6; // x20
  float v7; // s8
  __int64 v8; // x0
  float v9; // s0
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  float v14; // s3
  float v15; // s4
  float v16; // s5

  if ( (unk_6E34E28 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E28 = 1;
  }
  v2 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(float *)(a1 + 168);
    *(float *)(a1 + 416) = v4 * ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.7, 1.3);
    v5 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    *(_DWORD *)(a1 + 420) = LODWORD(v5);
    v6 = *(_QWORD *)(a1 + 160);
    v7 = *(float *)(a1 + 172);
    v8 = ((__int64 (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.85, 1.15);
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Light__set_range)(v6, 0, v7 * v9);
      v8 = *(_QWORD *)(a1 + 160);
      if ( v8 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Light__set_intensity)(v8, 0, *(float *)(a1 + 416));
        v8 = *(_QWORD *)(a1 + 160);
        if ( v8 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Light__set_color)(
            v8,
            0,
            1.0,
            0.92,
            0.75,
            1.0);
          v8 = *(_QWORD *)(a1 + 160);
          if ( v8 != 0 )
            JUMPOUT(0x62ECFC4);
        }
      }
    }
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
    return GrahamVR_Company_GrahamVRGun__ShowTracer(v10, v11, v12, v13, v14, v15, v16);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void ShowTracer(Vector3 from, Vector3 to)
// RVA 0x3033F60-0x3034118
__int64 __fastcall GrahamVR_Company_GrahamVRGun__ShowTracer(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  int v11; // w8
  __int64 v14; // x19
  int v15; // w9
  float v16; // s13
  float v17; // s12
  float v18; // s11
  float v19; // s0
  __int64 v20; // x8
  unsigned int v21; // w9
  unsigned int v22; // w10
  float *v23; // x19
  float v24; // s0
  __int64 v25; // x0
  float *v26; // x19
  __int64 v27; // t1
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  float v31; // s0
  float v32; // s1
  float v33; // s2
  float v34; // s3
  float v35; // s4
  float v36; // s5

  if ( *(_QWORD *)(result + 456) != 0 )
  {
    v11 = *(_DWORD *)(result + 216);
    v14 = result;
    v15 = *(_DWORD *)(result + 468) + 1;
    *(_DWORD *)(result + 468) = v15;
    if ( v11 < 2 || v15 % v11 == 0 )
    {
      if ( byte_6E343E2[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[0] = 1;
      }
      v16 = a5 - a2;
      v17 = a6 - a3;
      v18 = a7 - a4;
      result = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        result = ((__int64 (*)(void))unk_2D83AB4)();
      v19 = sqrtf((float)(v18 * v18) + (float)((float)(v16 * v16) + (float)(v17 * v17)));
      if ( v19 >= 0.5 )
      {
        v20 = *(_QWORD *)(v14 + 456);
        if ( v20 != 0 )
        {
          v21 = *(_DWORD *)(v14 + 464);
          v22 = *(_DWORD *)(v20 + 24);
          *(_DWORD *)(v14 + 464) = (int)(v21 + 1) % (int)v22;
          if ( v21 >= v22 )
          {
LABEL_17:
            v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
            return GrahamVR_Company_GrahamVRGun__Impact(v28, v29, v30, v31, v32, v33, v34, v35, v36);
          }
          v23 = (float *)(v20 + 48LL * (int)v21);
          v23[10] = a2;
          v23[11] = a3;
          v23[16] = v19;
          v23[12] = a4;
          v23[13] = v16 / v19;
          v23[14] = v17 / v19;
          v23[15] = v18 / v19;
          v24 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          v27 = *((_QWORD *)v23 + 4);
          v26 = v23 + 8;
          v25 = v27;
          v26[9] = v24;
          *((_BYTE *)v26 + 40) = 1;
          if ( v27 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float))UnityEngine_LineRenderer__SetPosition)(
              v25,
              0,
              0,
              a2,
              a3,
              a4);
            if ( *(_QWORD *)v26 != 0 )
            {
              ((void (__fastcall *)(_QWORD, __int64, _QWORD, float, float, float))UnityEngine_LineRenderer__SetPosition)(
                *(_QWORD *)v26,
                1,
                0,
                a2,
                a3,
                a4);
              if ( *(_QWORD *)v26 != 0
                && ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(*(_QWORD *)v26, 0) != 0 )
              {
                JUMPOUT(0x62F1A18);
              }
            }
          }
        }
        result = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_17;
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRGun :: private void Impact(Vector3 point, Vector3 normal, GrahamVRGun.Surface surface, Transform decalParent)
// RVA 0x3034118-0x3034528
__int64 __fastcall GrahamVR_Company_GrahamVRGun__Impact(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53)
{
  __int64 v62; // x0
  long double v63; // q6
  __int64 v64; // x19
  __int64 v65; // x22
  int v66; // s8
  float v67; // s14
  float v68; // s1
  float v69; // s15
  float v70; // s2
  float v71; // s8
  float v72; // s3
  float v73; // s9
  float *v74; // x8
  __int64 v75; // x21
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x21
  unsigned int v79; // w0
  __int64 v80; // x21
  __int64 result; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  long double v84; // q0
  long double v85; // q1
  long double v86; // q2
  long double v87; // q3
  unsigned int v88; // w0
  __int64 v89; // x20
  unsigned int v90; // w0
  unsigned int v91; // w21
  __int64 v92; // x19
  __int64 v93; // x1
  __int64 v94; // x0
  __int64 v95; // x19
  double v96; // d3
  float v97; // s8
  float v98; // s9
  float v99; // s10
  __int64 v100; // x0
  __int64 v101; // x1
  float v102; // s0
  float v103; // s1
  float v104; // s2
  float v105; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34E23 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E23 = 1;
  }
  ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a53, 0, 144);
  v62 = GrahamVR_Company_GrahamVRGun__EffectFor(a1, a2);
  v64 = v62;
  if ( v62 == 0 || *(_BYTE *)(v62 + 52) != 0 )
  {
    v65 = *(_QWORD *)(a1 + 232);
    v66 = *(_DWORD *)(a1 + 240);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LODWORD(v63) = v66;
    GrahamVR_Company_GrahamVRBulletEffects__Decal(v65, a3, a4, a5, a6, a7, a8, a9, v63);
  }
  *(float *)&STACK[0x208] = a5;
  *(float *)&STACK[0x20C] = a6;
  v105 = a4;
  if ( (float)((float)(a9 * a9) + (float)((float)(a7 * a7) + (float)(a8 * a8))) <= 0.01 )
  {
    if ( unk_6E343E4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      unk_6E343E4 = 1;
    }
    v74 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
    v67 = *v74;
    v69 = v74[1];
    v71 = v74[2];
    v73 = v74[3];
  }
  else
  {
    v67 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(0, a7, a8, a9);
    v69 = v68;
    v71 = v70;
    v73 = v72;
  }
  v75 = *(_QWORD *)(a1 + 248);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v75, 0, 0) & 1) != 0
    && (v64 == 0 || *(_BYTE *)(v64 + 32) != 0) )
  {
    v76 = *(_QWORD *)(a1 + 248);
    if ( v76 == 0 )
      goto LABEL_42;
    v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v76, 0);
    if ( v77 == 0 )
      goto LABEL_42;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v77,
      0,
      v105 + (float)(a7 * 0.01),
      *(float *)&STACK[0x208] + (float)(a8 * 0.01),
      *(float *)&STACK[0x20C] + (float)(a9 * 0.01),
      v67,
      v69,
      v71,
      v73);
    v78 = *(_QWORD *)(a1 + 248);
    v79 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(5, 9, 0);
    if ( v78 == 0 )
      goto LABEL_42;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v78, v79, 0);
  }
  v80 = *(_QWORD *)(a1 + 256);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v80, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v64 != 0 && *(_BYTE *)(v64 + 33) == 0 )
      goto LABEL_35;
    v82 = *(_QWORD *)(a1 + 256);
    if ( v82 != 0 )
    {
      v83 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v82, 0);
      if ( v83 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
          v83,
          0,
          v105 + (float)(a7 * 0.01),
          *(float *)&STACK[0x208] + (float)(a8 * 0.01),
          *(float *)&STACK[0x20C] + (float)(a9 * 0.01),
          v67,
          v69,
          v71,
          v73);
        ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a53, 0, 144);
        if ( v64 != 0 )
        {
          LODWORD(v84) = *(_DWORD *)(v64 + 36);
          LODWORD(v85) = *(_DWORD *)(v64 + 40);
          LODWORD(v86) = *(_DWORD *)(v64 + 44);
          LODWORD(v87) = *(_DWORD *)(v64 + 48);
        }
        else
        {
          LODWORD(v85) = 1060991140;
          LODWORD(v86) = 1060320051;
          LODWORD(v87) = 1057803469;
          LODWORD(v84) = 0.75;
        }
        v88 = ((__int64 (__fastcall *)(_QWORD, long double, long double, long double, long double))loc_2FA3010)(
                0,
                v84,
                v85,
                v86,
                v87);
        ((void (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_EmitParams__set_startColor)(
          &a53,
          v88,
          0);
        v89 = *(_QWORD *)(a1 + 256);
        ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a35, &a53, 144);
        v90 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(2, 4, 0);
        if ( v89 != 0 )
        {
          v91 = v90;
          ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a17, &a35, 144);
          result = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem__Emit_2)(
                     v89,
                     &a17,
                     v91,
                     0);
          goto LABEL_34;
        }
      }
    }
LABEL_42:
    v94 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_43;
  }
LABEL_34:
  if ( v64 == 0 )
    return result;
LABEL_35:
  v92 = *(_QWORD *)(v64 + 24);
  if ( v92 == 0 )
    return result;
  v93 = *(_QWORD *)(v92 + 24);
  if ( v93 == 0 )
    return result;
  v94 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v93, 0);
  if ( (unsigned int)v94 >= *(_DWORD *)(v92 + 24) )
  {
LABEL_43:
    v100 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v94);
    return GrahamVR_Company_GrahamVRGun__TryListenerDistance(v100, v101, v102, v103, v104);
  }
  v95 = *(_QWORD *)(v92 + 8LL * (int)v94 + 32);
  v97 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.92, 1.08);
  v98 = *(float *)&STACK[0x20C];
  v99 = *(float *)&STACK[0x208];
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LODWORD(v96) = 1061997773;
  return GrahamVR_Company_GrahamVRBulletEffects__Sound(v95, v105, v99, v98, v96, v97);
}


// ===== GrahamVR.Company.GrahamVRGun :: private bool TryListenerDistance(Vector3 point, out float distance)
// RVA 0x3034528-0x30346E8
__int64 __fastcall GrahamVR_Company_GrahamVRGun__TryListenerDistance(
        __int64 a1,
        float *a2,
        float a3,
        float a4,
        float a5)
{
  __int64 v10; // x0
  __int64 v11; // x21
  float v12; // s0
  int v13; // w8
  __int64 v14; // x0
  __int64 v15; // x21
  char v16; // w21
  __int64 v17; // x0
  __int64 v18; // x0
  float v19; // s11
  float v20; // s1
  float v21; // s12
  float v22; // s2
  float v23; // s13
  __int64 v25; // x0

  if ( (unk_6E34E25 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_AudioListener___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E25 = 1;
  }
  v10 = M_UnityEngine_Object_TypeInfo;
  v11 = *(_QWORD *)(a1 + 496);
  *a2 = 0.0;
  if ( *(_DWORD *)(v10 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 504) )
  {
    v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v13 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *(float *)(a1 + 504) = v12 + 2.0;
    if ( v13 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_AudioListener___);
    *(_QWORD *)(a1 + 496) = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 496, v14);
  }
  v15 = *(_QWORD *)(a1 + 496);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
  if ( (v16 & 1) != 0 )
    return (v16 & 1) == 0;
  v17 = *(_QWORD *)(a1 + 496);
  if ( v17 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v17, 0);
    if ( v18 != 0 )
    {
      v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
      v21 = v20;
      v23 = v22;
      if ( byte_6E343DF[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *a2 = sqrtf(
              (float)((float)(v23 - a5) * (float)(v23 - a5))
            + (float)((float)((float)(v19 - a3) * (float)(v19 - a3)) + (float)((float)(v21 - a4) * (float)(v21 - a4))));
      return (v16 & 1) == 0;
    }
  }
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRGun__OnCollisionEnter(v25);
}


// ===== GrahamVR.Company.GrahamVRGun :: private void OnCollisionEnter(Collision collision)
// RVA 0x30346E8-0x3034838
void __fastcall GrahamVR_Company_GrahamVRGun__OnCollisionEnter(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  float v10; // s8
  float v11; // s0
  __int64 v12; // x20
  float v13; // s8
  __int64 v14; // x0
  double v15; // d0
  __int64 v16; // x0

  v2 = *(_QWORD *)(a1 + 336);
  if ( v2 == 0
    || *(_QWORD *)(v2 + 24) == 0
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 412) )
  {
    return;
  }
  if ( a2 == 0 )
    goto LABEL_17;
  v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
  v7 = v6;
  v9 = v8;
  if ( byte_6E343E2[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343E2[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = sqrtf((float)(v9 * v9) + (float)((float)(v5 * v5) + (float)(v7 * v7)));
  if ( v10 >= 1.5 )
  {
    v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v12 = *(_QWORD *)(a1 + 336);
    *(float *)(a1 + 412) = v11 + 0.15;
    if ( (float)(v10 / 6.0) <= 1.0 )
      v13 = v10 / 6.0;
    else
      v13 = 1.0;
    if ( v12 != 0 )
    {
      v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
              0,
              *(unsigned int *)(v12 + 24),
              0);
      if ( (unsigned int)v14 < *(_DWORD *)(v12 + 24) )
      {
        *(float *)&v15 = v13 * 0.8;
        GrahamVR_Company_GrahamVRGun__PlayClip(a1, *(_QWORD *)(v12 + 8LL * (int)v14 + 32), v15, 1.0);
        return;
      }
      goto LABEL_18;
    }
LABEL_17:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_18:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
    GrahamVR_Company_GrahamVRGun___ctor(v16);
  }
}


// ===== GrahamVR.Company.GrahamVRGun :: public void .ctor()
// RVA 0x3034838-0x3034984
__int64 __fastcall GrahamVR_Company_GrahamVRGun___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E34E2D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RaycastHit___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRGun_SurfaceEffect___TypeInfo);
    unk_6E34E2D = 1;
  }
  *(_DWORD *)(a1 + 76) = 1082130432;
  *(_OWORD *)(a1 + 60) = unk_11330B0;
  *(_DWORD *)(a1 + 80) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__op_Implicit_0)(
                           0xFFFFFFFFLL,
                           0);
  *(_DWORD *)(a1 + 84) = 30;
  v2 = M_GrahamVR_Company_GrahamVRGun_SurfaceEffect___TypeInfo;
  *(_OWORD *)(a1 + 88) = unk_1130A10;
  *(_DWORD *)(a1 + 104) = 1028443341;
  *(_DWORD *)(a1 + 176) = 1031127695;
  *(_QWORD *)(a1 + 168) = 0x4040000040600000LL;
  *(_DWORD *)(a1 + 200) = 1098907648;
  *(_QWORD *)(a1 + 192) = 0x409000003C9374BCLL;
  *(_DWORD *)(a1 + 216) = 2;
  *(_QWORD *)(a1 + 220) = 0x40400000438C0000LL;
  *(_DWORD *)(a1 + 240) = 1033476506;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  *(_QWORD *)(a1 + 264) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 264, v3);
  __asm { FMOV            V0.2S, #1.0 }
  v9 = M_UnityEngine_RaycastHit___TypeInfo;
  *(_DWORD *)(a1 + 312) = 1056964608;
  *(_DWORD *)(a1 + 296) = 1028443341;
  *(_BYTE *)(a1 + 316) = 1;
  *(_QWORD *)(a1 + 288) = _D0;
  *(_DWORD *)(a1 + 344) = 102;
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v9, 24);
  *(_QWORD *)(a1 + 384) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 384, v10);
  return GrahamVR_GrahamVRGrabData___ctor(a1, 0);
}


// ===== GrahamVRGun.SurfaceEffect :: public void .ctor()
// RVA 0x3034984-0x30349A4
void __fastcall GrahamVR_Company_GrahamVRGun_SurfaceEffect___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 33) = 1;
  *(_BYTE *)(a1 + 52) = 1;
  *(_OWORD *)(a1 + 36) = unk_1134740;
  JUMPOUT(0x5238978);
}


