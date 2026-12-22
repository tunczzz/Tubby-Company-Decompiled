// ===== GrahamVR.GrahamVRVRRenderScaleAdjuster :: private void Start()
// RVA 0x30755F4-0x307560C
__int64 __fastcall GrahamVR_GrahamVRVRRenderScaleAdjuster__Start(__int64 a1)
{
  GrahamVR_GrahamVRVRRenderScaleAdjuster__IsOnQuest2();
  return GrahamVR_GrahamVRVRRenderScaleAdjuster__SetRenderScaleForDevice(a1);
}


// ===== GrahamVR.GrahamVRVRRenderScaleAdjuster :: private void IsOnQuest2()
// RVA 0x307560C-0x307570C
__int64 __fastcall GrahamVR_GrahamVRVRRenderScaleAdjuster__IsOnQuest2(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E34FE0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    unk_6E34FE0 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  if ( (_DWORD)result == 11 )
  {
    result = GrahamVR_GrahamVRVRRenderScaleAdjuster__IsOnQuest3();
    if ( (result & 1) == 0 && *(_BYTE *)(a1 + 36) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__Quit_0)(0);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRVRRenderScaleAdjuster :: private void SetRenderScaleForDevice()
// RVA 0x307570C-0x3075990
__int64 __fastcall GrahamVR_GrahamVRVRRenderScaleAdjuster__SetRenderScaleForDevice(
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
  float v11; // s8
  __int64 Graphics; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v20; // x0

  if ( (unk_6E34FDE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____graphics_setting__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______render_scale_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Device_base_render_scale_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    unk_6E34FDE = 1;
  }
  v11 = *(float *)(a1 + 32);
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a10) = GrahamVR_Networking_GrahamVRSettingsData__DeviceBaseScale(0, v11);
  GrahamVR_Networking_GrahamVRSettingsData__SetBaseRenderScale(0);
  Graphics = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
  if ( Graphics == 0 )
    goto LABEL_20;
  v13 = Graphics;
  if ( *(_DWORD *)(Graphics + 24) != 0 )
  {
    *(_QWORD *)(Graphics + 32) = StringLiteral_Device_base_render_scale_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(Graphics + 32);
    v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Single__ToString)((char *)&a10 + 4, 0);
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v13 + 40) = v14;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v14);
      if ( *(_DWORD *)(v13 + 24) > 2u )
      {
        *(_QWORD *)(v13 + 48) = StringLiteral____7;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 48);
        v15 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_deviceModel)(0);
        if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v13 + 56) = v15;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v15);
          if ( *(_DWORD *)(v13 + 24) > 4u )
          {
            *(_QWORD *)(v13 + 64) = StringLiteral____graphics_setting__;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 64);
            v16 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL);
            Graphics = GrahamVR_Networking_GrahamVRSettingsData__get_Graphics(0);
            if ( v16 == 0 )
            {
LABEL_20:
              v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Graphics);
              return GrahamVR_GrahamVRVRRenderScaleAdjuster__SetRenderScale(v20);
            }
            if ( (unsigned int)Graphics < *(_DWORD *)(v16 + 24) && *(_DWORD *)(v13 + 24) > 5u )
            {
              *(_QWORD *)(v13 + 72) = *(_QWORD *)(v16 + 8LL * (int)Graphics + 32);
              ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 72);
              if ( *(_DWORD *)(v13 + 24) > 6u )
              {
                *(_QWORD *)(v13 + 80) = StringLiteral______render_scale_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 80);
                LODWORD(a10) = GrahamVR_Networking_GrahamVRSettingsData__get_RenderScale(0);
                v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Single__ToString)(&a10, 0);
                if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFF8) != 0 )
                {
                  *(_QWORD *)(v13 + 88) = v17;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 88);
                  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v13, 0);
                  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v18, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  Graphics = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_20;
}


// ===== GrahamVR.GrahamVRVRRenderScaleAdjuster :: public void SetRenderScale(float scale)
// RVA 0x3075990-0x3075AB0
__int64 __fastcall GrahamVR_GrahamVRVRRenderScaleAdjuster__SetRenderScale(
        float a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  int v11; // w8
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x19

  *((float *)&a11 + 1) = a1;
  if ( (unk_6E34FDF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Render_scale_base_set_to__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______11);
    unk_6E34FDF = 1;
  }
  v11 = *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL);
  LODWORD(a11) = 0;
  if ( v11 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRSettingsData__SetBaseRenderScale(0);
  v12 = ((__int64 (__fastcall *)(char *, _QWORD))System_Single__ToString)((char *)&a11 + 4, 0);
  LODWORD(a11) = ((float (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureResolutionScale)(0);
  v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Single__ToString)(&a11, 0);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          StringLiteral_Render_scale_base_set_to__,
          v12,
          StringLiteral______11,
          v13,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v14, 0);
}


// ===== GrahamVR.GrahamVRVRRenderScaleAdjuster :: private bool IsOnQuest3()
// RVA 0x3075AB0-0x3075EF0
__int64 __fastcall GrahamVR_GrahamVRVRRenderScaleAdjuster__IsOnQuest3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  __int64 result; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x19
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x19
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  int v36; // w1
  _QWORD **v37; // x19
  __int64 v38; // x0
  int v39; // w20
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (unk_6E34FE1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_Call_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_Get_AndroidJavaObject_____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_getPackageName);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_unity3d_player_UnityPlayer);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_signatures);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_getPackageManager);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_getPackageInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_currentActivity);
    unk_6E34FE1 = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0 )
    return 1;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaClass_TypeInfo);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaClass___ctor)(
          v13,
          StringLiteral_com_unity3d_player_UnityPlayer,
          0);
  if ( v13 == 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
LABEL_38:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_39:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_40:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v27);
    goto LABEL_41;
  }
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__GetStatic_object_)(
          v13,
          StringLiteral_currentActivity,
          M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
  v16 = M_Method_System_Array_Empty_object___;
  v17 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v17 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v17 = *(_QWORD *)(v16 + 56);
  }
  v18 = *(_QWORD *)(v17 + 16);
  if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
    v18 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v18 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = *(_QWORD *)(*(_QWORD *)(v16 + 56) + 16LL);
  if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
    v19 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v15 == 0 )
    goto LABEL_38;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
          v15,
          StringLiteral_getPackageManager,
          **(_QWORD **)(v19 + 184),
          M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
  v21 = M_Method_System_Array_Empty_object___;
  v22 = v20;
  v23 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v23 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v23 = *(_QWORD *)(v21 + 56);
  }
  v24 = *(_QWORD *)(v23 + 16);
  if ( (*(_WORD *)(v24 + 309) & 1) == 0 )
    v24 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v24 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = *(_QWORD *)(*(_QWORD *)(v21 + 56) + 16LL);
  if ( (*(_WORD *)(v25 + 309) & 1) == 0 )
    v25 = ((__int64 (*)(void))unk_2DBCA18)();
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
          v15,
          StringLiteral_getPackageName,
          **(_QWORD **)(v25 + 184),
          M_Method_UnityEngine_AndroidJavaObject_Call_string___);
  v27 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  v28 = v27;
  if ( v27 == 0 )
    goto LABEL_39;
  if ( v26 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
    if ( v27 == 0 )
      goto LABEL_44;
  }
  if ( *(_DWORD *)(v28 + 24) == 0 )
    goto LABEL_40;
  *(_QWORD *)(v28 + 32) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, v26);
  HIDWORD(a12) = 64;
  v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
  v30 = v29;
  if ( v29 == 0
    || (v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v28 + 64LL))) != 0 )
  {
    if ( (*(_DWORD *)(v28 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v28 + 40) = v30;
      v31 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 40, v30);
      if ( v22 != 0 )
      {
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
                v22,
                StringLiteral_getPackageInfo,
                v28,
                M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
        if ( v32 != 0 )
        {
          result = ((__int64 (*)(void))UnityEngine_AndroidJavaObject__Get_object_)();
          if ( result != 0 )
            return *(_DWORD *)(result + 24) != 0;
          return result;
        }
        goto LABEL_43;
      }
LABEL_42:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_43:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_44:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v27);
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v33, 0);
      goto LABEL_45;
    }
LABEL_41:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v29);
    goto LABEL_42;
  }
LABEL_45:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v29);
  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v34, 0);
  if ( v36 == 1 )
  {
    v37 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
    v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v38, **v37) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v37;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v39 = a10;
    *(&a9 + a10) = (__int64)*v37;
    a10 = v39 + 1;
    ((void (*)(void))__cxa_end_catch)();
    a10 = v39;
    return 0;
  }
  else
  {
    v40 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
    v41 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v40);
    return GrahamVR_GrahamVRVRRenderScaleAdjuster___ctor(v41);
  }
}


// ===== GrahamVR.GrahamVRVRRenderScaleAdjuster :: public void .ctor()
// RVA 0x3075EF0-0x3075F08
void __fastcall GrahamVR_GrahamVRVRRenderScaleAdjuster___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1061158912;
  *(_BYTE *)(a1 + 36) = 1;
  JUMPOUT(0x62F49EC);
}


