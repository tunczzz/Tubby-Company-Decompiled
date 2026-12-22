// ===== GrahamVR.GrahamVRGoreInsideStage :: private void Awake()
// RVA 0x2F0C984-0x2F0CAC8
void __fastcall GrahamVR_GrahamVRGoreInsideStage__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3469C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreInsideStage_OnLog__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_LogCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GoreScreenshots);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_insides);
    unk_6E3469C = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_dataPath)(0);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_IO_Path_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetDirectoryName)(v2, 0);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_IO_Path__Combine_1)(
         v3,
         StringLiteral_GoreScreenshots,
         StringLiteral_insides,
         0);
  *(_QWORD *)(a1 + 40) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v4);
  ((void (__fastcall *)(_QWORD, _QWORD))System_IO_Directory__CreateDirectory)(*(_QWORD *)(a1 + 40), 0);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Application_LogCallback_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Application_LogCallback___ctor)(
    v5,
    a1,
    M_Method_GrahamVR_GrahamVRGoreInsideStage_OnLog__,
    0);
  JUMPOUT(0x62A22E8);
}


// ===== GrahamVR.GrahamVRGoreInsideStage :: private void OnDestroy()
// RVA 0x2F0CAC8-0x2F0CB6C
void __fastcall GrahamVR_GrahamVRGoreInsideStage__OnDestroy(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3469D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreInsideStage_OnLog__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_LogCallback_TypeInfo);
    unk_6E3469D = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Application_LogCallback_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Application_LogCallback___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_GrahamVRGoreInsideStage_OnLog__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A23D4);
}


// ===== GrahamVR.GrahamVRGoreInsideStage :: private void OnLog(string msg, string stack, LogType type)
// RVA 0x2F0CB6C-0x2F0CD1C
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__OnLog(
        __int64 result,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12)
{
  __int64 v15; // x21
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x0

  v15 = result;
  if ( (unk_6E3469E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_LogType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    unk_6E3469E = 1;
  }
  if ( a4 <= 4 && ((1 << a4) & 0x13) != 0 )
  {
    v16 = *(_QWORD *)(v15 + 32);
    v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    a12 = a4;
    a10 = M_UnityEngine_LogType_TypeInfo;
    a11 = -1;
    v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    if ( v17 != 0 )
    {
      if ( *(_DWORD *)(v17 + 24) == 0 )
        goto LABEL_14;
      *(_QWORD *)(v17 + 32) = v18;
      v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v18);
      if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_14;
      *(_QWORD *)(v17 + 40) = StringLiteral____73;
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 40);
      if ( *(_DWORD *)(v17 + 24) > 2u
        && (*(_QWORD *)(v17 + 48) = a2,
            v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 48, a2),
            (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) != 0)
        && (*(_QWORD *)(v17 + 56) = StringLiteral___9,
            v18 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 56),
            *(_DWORD *)(v17 + 24) > 4u) )
      {
        *(_QWORD *)(v17 + 64) = a3;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 64, a3);
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v17, 0);
        if ( v16 != 0 )
          return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__AppendLine_0)(
                   v16,
                   v18,
                   0);
      }
      else
      {
LABEL_14:
        v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
      }
    }
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    return GrahamVR_GrahamVRGoreInsideStage__Start(v19);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreInsideStage :: private IEnumerator Start()
// RVA 0x2F0CD1C-0x2F0CD90
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 started; // x0
  __int64 v5; // x0

  if ( (unk_6E3469F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsideStage__Start_d__6_TypeInfo);
    unk_6E3469F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreInsideStage__Start_d__6_TypeInfo);
  started = GrahamVR_GrahamVRGoreInsideStage__Start_d__6___ctor(v2, 0, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
    return v2;
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(started);
    return GrahamVR_GrahamVRGoreInsideStage__Shot(v5);
  }
}


// ===== GrahamVR.GrahamVRGoreInsideStage :: private void Shot(string name, Vector3 target, Vector3 offset)
// RVA 0x2F0CD90-0x2F0D1C4
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Shot(
        _QWORD *a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0
  unsigned int v24; // w23
  unsigned int v25; // w24
  __int64 v26; // x22
  int v27; // w23
  __int64 v28; // x0
  __int64 v29; // x23
  __int64 v30; // x24
  __int64 v31; // x23
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v35; // x0
  __int64 v36; // x21
  int v37; // w1
  _QWORD **v38; // x21
  __int64 v39; // x0
  _QWORD *v40; // x22
  __int64 v41; // x20
  __int64 v42; // x21
  __int64 v43; // x23
  __int64 v44; // x3
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0

  if ( (unk_6E346A0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__jpg);
    unk_6E346A0 = 1;
  }
  v16 = a1[6];
  if ( v16 == 0 )
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_18;
  }
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
  if ( v17 == 0 )
  {
LABEL_18:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    goto LABEL_19;
  }
  ((void (__fastcall *)(float, float, float))UnityEngine_Transform__set_position)(a3 + a6, a4 + a7, a5 + a8);
  v18 = a1[6];
  if ( v18 == 0 )
  {
LABEL_19:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    goto LABEL_20;
  }
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v18, 0);
  if ( v19 == 0 )
  {
LABEL_20:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    goto LABEL_21;
  }
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__LookAt_0)(v19, 0, a3, a4, a5);
  v20 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_RenderTexture__GetTemporary_5)(
          1400,
          1000,
          24,
          0,
          0);
  v21 = v20;
  if ( v20 == 0 )
  {
LABEL_21:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    goto LABEL_22;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_RenderTexture__set_antiAliasing)(v20, 4, 0);
  v22 = a1[6];
  if ( v22 == 0 )
  {
LABEL_22:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_23;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Camera__set_targetTexture)(v22, v21, 0);
  v23 = a1[6];
  if ( v23 == 0 )
  {
LABEL_23:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
    goto LABEL_24;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__Render)(v23, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RenderTexture__set_active)(v21, 0);
  v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 392LL))(v21, *(_QWORD *)(*(_QWORD *)v21 + 400LL));
  v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 424LL))(v21, *(_QWORD *)(*(_QWORD *)v21 + 432LL));
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD, _QWORD))UnityEngine_Texture2D___ctor_5)(
    v26,
    v24,
    v25,
    3,
    0,
    0);
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 392LL))(v21, *(_QWORD *)(*(_QWORD *)v21 + 400LL));
  v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 424LL))(v21, *(_QWORD *)(*(_QWORD *)v21 + 432LL));
  if ( v26 == 0 )
  {
LABEL_24:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
    goto LABEL_25;
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, double, double, float, float))UnityEngine_Texture2D__ReadPixels_0)(
    v26,
    0,
    0,
    0,
    0.0,
    0.0,
    (float)v27,
    (float)(int)v28);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Texture2D__Apply_1)(v26, 0);
  v29 = a1[5];
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral__jpg, 0);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v31 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_Path__Combine)(v29, v30, 0);
  v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ImageConversion__EncodeToJPG)(v26, 88, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_File__WriteAllBytes)(v31, v32, 0);
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_RenderTexture__set_active)(0, 0);
  v33 = a1[6];
  if ( v33 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Camera__set_targetTexture)(v33, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RenderTexture__ReleaseTemporary)(v21, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v26, 0);
  }
LABEL_25:
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
  v36 = v35;
  if ( v37 == 1 )
  {
    v38 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
    v39 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v39, **v38) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v38;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v40 = *v38;
    ((void (*)(void))__cxa_end_catch)();
    v41 = a1[4];
    v42 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral____73);
    v43 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_shot_);
    if ( v40 != nullptr )
      v44 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v40 + 360LL))(v40, *(_QWORD *)(*v40 + 368LL));
    else
      v44 = 0;
    v45 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
            v43,
            a2,
            v42,
            v44,
            0);
    if ( v41 != 0 )
      JUMPOUT(0x50732C4);
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
    ((void (*)(void))__cxa_end_catch)();
  }
  v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v36);
  v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
  return GrahamVR_GrahamVRGoreInsideStage__Finish(v47);
}


// ===== GrahamVR.GrahamVRGoreInsideStage :: private IEnumerator Finish()
// RVA 0x2F0D1C4-0x2F0D238
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Finish(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E346A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsideStage__Finish_d__8_TypeInfo);
    unk_6E346A1 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreInsideStage__Finish_d__8_TypeInfo);
  v3 = GrahamVR_GrahamVRGoreInsideStage__Finish_d__8___ctor(v2, 0, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
    return v2;
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_GrahamVRGoreInsideStage___ctor(v5);
  }
}


// ===== GrahamVR.GrahamVRGoreInsideStage :: public void .ctor()
// RVA 0x2F0D238-0x2F0D468
void __fastcall GrahamVR_GrahamVRGoreInsideStage___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E346A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    unk_6E346A2 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v2, 0);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRGoreInsideStage.<Finish> :: public void .ctor(int <>1__state)
// RVA 0x2F0D468-0x2F0D490
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Finish_d__8___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRGoreInsideStage.<Finish> :: private void System.IDisposable.Dispose()
// RVA 0x2F0D490-0x2F0D494
void GrahamVR_GrahamVRGoreInsideStage__Finish_d__8__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRGoreInsideStage.<Finish> :: private bool MoveNext()
// RVA 0x2F0D494-0x2F0D5BC
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Finish_d__8__MoveNext(__int64 a1)
{
  int v2; // w20
  __int64 v3; // x21
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x19
  __int64 v11; // x0

  if ( (byte_6E346A5[2] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_log_txt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_no_errors);
    byte_6E346A5[2] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    *(_QWORD *)(a1 + 24) = 0;
    v9 = a1 + 24;
    *(_DWORD *)(v9 - 8) = -1;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v9, 0);
    *(_DWORD *)(v9 - 8) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  v3 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 40);
    if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_IO_Path__Combine)(v4, StringLiteral_log_txt, 0);
    if ( *(_QWORD *)(v3 + 32) != 0 )
    {
      v6 = v5;
      if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Text_StringBuilder__get_Length)(*(_QWORD *)(v3 + 32), 0) <= 0 )
      {
        v8 = StringLiteral_no_errors;
        goto LABEL_14;
      }
      v7 = *(_QWORD *)(v3 + 32);
      if ( v7 != 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 360LL))(
               v7,
               *(_QWORD *)(*(_QWORD *)v7 + 368LL));
LABEL_14:
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_File__WriteAllText)(v6, v8, 0);
        return v2 == 0;
      }
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreInsideStage__Finish_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(v11);
}


// ===== GrahamVRGoreInsideStage.<Finish> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F0D5BC-0x2F0D5C4
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Finish_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreInsideStage.<Finish> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F0D5C4-0x2F0D5FC
__int64 GrahamVR_GrahamVRGoreInsideStage__Finish_d__8__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRGoreInsideStage__Finish_d__8_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRGoreInsideStage__Finish_d__8__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRGoreInsideStage.<Finish> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F0D5FC-0x2F0D604
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Finish_d__8__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreInsideStage.<Start> :: public void .ctor(int <>1__state)
// RVA 0x2F0D604-0x2F0D62C
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Start_d__6___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRGoreInsideStage.<Start> :: private void System.IDisposable.Dispose()
// RVA 0x2F0D62C-0x2F0D630
void GrahamVR_GrahamVRGoreInsideStage__Start_d__6__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRGoreInsideStage.<Start> :: private bool MoveNext()
// RVA 0x2F0D630-0x2F0FDF4
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Start_d__6__MoveNext(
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
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        unsigned __int64 a22)
{
  unsigned int v22; // w27
  __int64 v24; // x8
  unsigned int v25; // w21
  _QWORD *v26; // x25
  __int64 v27; // kr00_8
  int v28; // w8
  __int64 v29; // x0
  _QWORD *v30; // x21
  __int64 v31; // x22
  __int64 v36; // x8
  double v37; // d0
  __int64 v38; // x23
  __int64 v39; // x22
  __int64 v40; // x0
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 v44; // x21
  __int64 v45; // x21
  __int64 v46; // x0
  _QWORD *v47; // x21
  __int64 v48; // x0
  __int64 v49; // x8
  int v50; // s1
  __int64 v51; // x0
  __int64 v52; // x2
  __int64 v53; // x3
  __int64 v54; // x4
  __int64 v55; // x5
  __int64 v56; // x6
  __int64 v57; // x7
  __int64 v58; // x0
  __int64 v59; // x21
  __int64 v60; // x20
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x20
  __int64 v64; // x0
  int v65; // s1
  int v66; // s2
  __int64 v67; // x0
  __int64 v68; // x0
  float32x2_t v69; // d0
  float v70; // s1
  int32x2_t v71; // d2
  float v72; // s8
  float32x2_t v73; // d1
  float v74; // s0
  float v75; // s8
  float v76; // s0
  __int64 v77; // x20
  float v78; // s8
  float v79; // s9
  int v80; // w9
  float v81; // s10
  float32x2_t v82; // d12
  float v83; // s11
  float32x2_t *v85; // x8
  unsigned __int64 v86; // d3
  __int64 v87; // x0
  int v88; // w8
  __int64 v89; // x21
  unsigned int v90; // w28
  __int64 v91; // x8
  __int64 v92; // x22
  __int64 v93; // x23
  __int64 v94; // x23
  __int64 v95; // x23
  __int64 v96; // x24
  int v97; // w23
  unsigned int v98; // w0
  float v99; // s8
  float v100; // s9
  int v101; // w9
  float v102; // s10
  float32x2_t v103; // d12
  float v104; // s11
  float32x2_t *v105; // x8
  unsigned __int64 v106; // d3
  float v107; // s8
  float v108; // s9
  float v109; // s10
  float v110; // s13
  float32x2_t v111; // d11
  __int64 v112; // x8
  float32x2_t v113; // d12
  float v114; // s11
  unsigned __int64 v115; // d3
  __int64 v116; // x8
  __int64 v117; // x8
  __int64 v118; // x8
  __int64 v119; // x8
  __int64 v120; // x8
  __int64 v121; // x8
  __int64 v122; // x8
  __int64 v123; // x8
  __int64 v124; // x8
  __int64 v125; // x3
  __int64 v126; // x4
  __int64 v127; // x5
  __int64 v128; // x6
  __int64 v129; // x7
  __int64 v130; // x0
  __int64 v131; // x8
  __int64 v132; // x3
  __int64 v133; // x4
  __int64 v134; // x5
  __int64 v135; // x6
  __int64 v136; // x7
  __int64 v137; // x0
  __int64 v138; // x20
  __int64 v139; // x8
  __int64 v140; // x22
  __int64 v141; // x0
  int v142; // s1
  int v143; // s2
  __int64 v144; // x0
  __int64 v145; // x0
  float32x2_t v146; // d0
  float v147; // s1
  int32x2_t v148; // d2
  float v149; // s8
  float32x2_t v150; // d1
  float v151; // s0
  int v152; // w8
  float *v153; // x8
  float v154; // s9
  float v155; // s10
  float v156; // s8
  __int64 v157; // x0
  int v158; // w8
  __int64 v159; // x21
  int v160; // w23
  int v161; // w20
  __int64 v162; // x8
  __int64 v163; // x22
  __int64 v164; // x0
  float v165; // s1
  float v166; // s2
  unsigned __int64 v167; // d3
  float32x2_t v168; // d3
  unsigned __int64 v169; // d0
  unsigned __int64 v170; // d3
  float32x2_t v171; // d0
  float32x2_t v172; // d8
  float32x2_t v173; // d10
  float v174; // s3
  float32x2_t v175; // d11
  float32x2_t v176; // d2
  float v177; // s4
  float v178; // s6
  unsigned __int64 v179; // d0
  unsigned __int64 v180; // d3
  float32x2_t v181; // d0
  float v182; // s3
  float32x2_t v183; // d2
  float v184; // s16
  float v185; // s4
  unsigned __int64 v186; // d0
  unsigned __int64 v187; // d3
  unsigned __int64 v189; // d3
  __int64 v190; // x20
  unsigned __int64 v191; // d3
  __int64 v192; // x5
  __int64 v193; // x6
  __int64 v194; // x7
  __int64 v195; // x20
  __int64 v196; // x5
  __int64 v197; // x6
  __int64 v198; // x7
  __int64 v199; // x20
  __int64 v200; // x20
  _QWORD *v201; // x21
  __int64 v202; // x22
  float v203; // s0
  float v204; // s1
  float v205; // s2
  float v206; // s8
  float v207; // s9
  float v208; // s10
  float32x2_t v209; // d0
  unsigned __int32 v210; // s1
  float v211; // s2
  float v212; // s11
  float32x2_t v213; // d1
  float32x2_t *v214; // x8
  unsigned __int64 v215; // d3
  __int64 v216; // x22
  __int64 v217; // x0
  float v218; // s0
  float v219; // s1
  float v220; // s2
  __int64 v221; // x0
  float v222; // s8
  float v223; // s9
  float v224; // s10
  float32x2_t v225; // d0
  unsigned __int32 v226; // s1
  float v227; // s2
  unsigned __int64 v228; // d3
  __int64 v229; // x22
  __int64 v230; // x8
  __int64 v231; // x8
  __int64 v232; // x8
  __int64 v233; // x22
  __int64 v234; // x8
  __int64 v235; // x8
  __int64 v236; // x8
  __int64 v237; // x0
  float v238; // s0
  float v239; // s1
  float v240; // s2
  __int64 v241; // x8
  __int64 v242; // x8
  __int64 v243; // x8
  __int64 v244; // x0
  float v245; // s8
  float v246; // s9
  float v247; // s10
  float v248; // s11
  float v249; // s1
  float v250; // s12
  float v251; // s2
  float v252; // s13
  float v253; // s0
  float v254; // s1
  float v255; // s2
  __int64 v256; // x23
  __int64 v257; // x8
  __int64 v258; // x8
  __int64 v259; // x8
  __int64 v260; // x23
  __int64 v261; // x8
  __int64 v262; // x8
  __int64 v263; // x8
  __int64 v264; // x0
  float v265; // s0
  float v266; // s1
  float v267; // s2
  __int64 v268; // x8
  __int64 v269; // x8
  __int64 v270; // x8
  __int64 v271; // x0
  float v272; // s8
  float v273; // s9
  float v274; // s10
  float v275; // s11
  float v276; // s1
  float v277; // s12
  float v278; // s2
  float v279; // s13
  float v280; // s0
  float v281; // s1
  float v282; // s2
  __int64 v283; // x20
  __int64 v284; // x8
  __int64 v285; // x8
  __int64 v286; // x8
  __int64 v287; // x21
  __int64 *v288; // x20
  float v289; // s0
  __int64 v290; // x8
  int v291; // s1
  int v292; // s2
  __int64 v293; // x8
  __int64 v294; // x0
  __int64 v295; // x0
  __int64 v296; // x8
  float *v297; // x8
  __int64 v298; // x3
  __int64 v299; // x4
  __int64 v300; // x5
  __int64 v301; // x6
  __int64 v302; // x7
  float32x2_t v303; // d0
  float v304; // s1
  int32x2_t v305; // d2
  float v306; // s8
  float32x2_t v307; // d1
  float v308; // s0
  __int64 v309; // x0
  float v310; // s9
  float v311; // s11
  float v312; // s12
  __int64 v313; // x20
  float v314; // s8
  float v315; // s9
  float v316; // s10
  float *v317; // x8
  float v318; // s11
  float v319; // s12
  float v320; // s13
  float v321; // s14
  __int64 v322; // x0
  __int64 v323; // x0
  int v324; // w8
  __int64 v325; // x20
  __int64 v326; // x21
  __int64 v327; // x0
  __int64 v328; // x8
  __int64 v329; // x8
  __int64 v330; // x21
  __int64 v331; // x8
  __int64 v332; // x0
  __int64 v333; // x8
  __int64 v334; // x0
  __int64 v335; // x0
  float v336; // s8
  float v337; // s1
  float v338; // s9
  float v339; // s2
  float v340; // s10
  float v341; // s2
  float v342; // s0
  float v343; // s1
  float v344; // s2
  __int64 v345; // x8
  __int64 v346; // x21
  __int64 v347; // x8
  __int64 v348; // x0
  float *v349; // x8
  float v350; // s3
  float v351; // s4
  float v352; // s5
  int v353; // w8
  float v354; // s10
  float v355; // s14
  float v356; // s8
  float v357; // s9
  float v358; // s12
  float v359; // s13
  float v360; // s8
  float v361; // s9
  float v362; // s10
  float v363; // s2
  float v364; // s0
  float v365; // s1
  float v366; // s2
  float *v367; // x8
  __int64 v368; // x21
  __int64 v369; // x0
  __int64 *v370; // x21
  __int64 v371; // x22
  __int64 v372; // x0
  __int64 v373; // x0
  double v374; // d0
  __int64 v375; // x0
  double v376; // d0
  __int64 v377; // x5
  __int64 v378; // x6
  __int64 v379; // x7
  __int64 v380; // x0
  float v381; // s0
  __int64 v382; // x0
  int v383; // s1
  int v384; // s2
  int v385; // s1
  int v386; // s2
  __int64 v387; // x0
  float v388; // s3
  float v389; // s2
  float v390; // s2
  float v391; // s8
  double v392; // d0
  __int64 v393; // x0
  double v394; // d0
  unsigned __int64 v397; // d3
  __int64 v398; // x0
  int v399; // w8
  __int64 v400; // x20
  unsigned int v401; // w26
  __int64 v402; // x8
  __int64 v403; // x21
  __int64 v404; // x0
  __int64 v405; // x0
  __int64 v406; // x0
  __int64 v407; // x0
  __int64 v408; // x2
  __int64 v409; // x3
  __int64 v410; // x4
  __int64 v411; // x5
  __int64 v412; // x6
  __int64 v413; // x7
  float32x2_t v414; // d15
  float v415; // s14
  __int64 v416; // x20
  __int64 v417; // x8
  float32x2_t v418; // d8
  float v419; // s9
  float32x2_t v420; // d15
  float v421; // s14
  __int64 v422; // x0
  __int64 v423; // x2
  __int64 v424; // x3
  __int64 v425; // x4
  __int64 v426; // x5
  __int64 v427; // x6
  __int64 v428; // x7
  __int64 v429; // x20
  __int64 v430; // x21
  __int64 v431; // x21
  __int64 v432; // x22
  __int64 v433; // x0
  __int64 v434; // x0
  __int64 v435; // x8
  __int64 v436; // x0
  __int64 v437; // x21
  __int64 v438; // x20
  float32x2_t v439; // d0
  unsigned __int32 v440; // s1
  float v441; // s2
  double v444; // d0
  __int64 v445; // x20
  __int64 result; // x0
  __int64 v447; // x0
  float v448; // [xsp+40h] [xbp+40h]
  float v449; // [xsp+40h] [xbp+40h]
  float v450; // [xsp+40h] [xbp+40h]
  float v451; // [xsp+40h] [xbp+40h]
  unsigned __int32 v452; // [xsp+40h] [xbp+40h]
  float v453; // [xsp+40h] [xbp+40h]
  float v454; // [xsp+40h] [xbp+40h]
  float v455; // [xsp+40h] [xbp+40h]
  unsigned __int32 v456; // [xsp+50h] [xbp+50h]
  unsigned __int32 v457; // [xsp+50h] [xbp+50h]
  __int64 v458; // [xsp+50h] [xbp+50h]
  unsigned __int32 v459; // [xsp+50h] [xbp+50h]
  unsigned __int32 v460; // [xsp+50h] [xbp+50h]
  unsigned __int32 v461; // [xsp+50h] [xbp+50h]
  unsigned __int32 v462; // [xsp+50h] [xbp+50h]
  unsigned __int32 v463; // [xsp+50h] [xbp+50h]
  float v464; // [xsp+50h] [xbp+50h]

  if ( (byte_6E346A5[3] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Camera___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Light___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_5_into_right);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_0_whole);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_12_head_underside);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Shot_Camera);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Standard);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_11_neck_side);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hand_L);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_10_neck_above);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Torso);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_stats_txt);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_9_blood_on_player);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_15_arm_end);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___triangles__LOD0__all_levels_counted__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_7_later);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_no_dummy);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_13_shoulder);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_3_open_close);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Glossiness);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stage_Hand_R);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_1_opening);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_2_open_front);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_14_hip);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubby);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_4_into_left);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stage_Hand_L);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_8_floor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hand_R);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_6_above);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sun);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mesh_renderers_);
    byte_6E346A5[3] = 1;
  }
  v24 = *(unsigned int *)(a1 + 16);
  v25 = 0;
  a22 = 0;
  if ( (unsigned int)v24 > 0xC )
    return v25;
  v26 = *(_QWORD **)(a1 + 32);
  v27 = v24;
  v28 = -1;
  switch ( v27 )
  {
    case 0LL:
      *(_DWORD *)(a1 + 16) = -1;
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__CreatePrimitive)(4, 0);
      *(_QWORD *)(a1 + 40) = v29;
      v30 = (_QWORD *)(a1 + 40);
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v29);
      if ( *(_QWORD *)(a1 + 40) == 0 )
        goto LABEL_340;
      v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)(a1 + 40), 0);
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( v31 == 0 )
        goto LABEL_340;
      __asm { FMOV            V0.2S, #3.0 }
      v36 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v37 = vmul_f32(*(float32x2_t *)(v36 + 12), _D0).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
        v31,
        0,
        v37,
        *((float *)&v37 + 1),
        *(float *)(v36 + 20) * 3.0);
      v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_Standard, 0);
      v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v39, v38, 0);
      if ( v39 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Material__set_color)(
        v39,
        0,
        0.3,
        0.3,
        0.31,
        1.0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
        v39,
        StringLiteral__Glossiness,
        0,
        0.25);
      if ( *v30 == 0 )
        goto LABEL_340;
      v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              *v30,
              M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
      if ( v40 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v40, v39, 0);
      v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v41, StringLiteral_Sun, 0);
      if ( v41 == 0 )
        goto LABEL_340;
      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v41,
              M_Method_UnityEngine_GameObject_AddComponent_Light___);
      if ( v42 == 0 )
        goto LABEL_340;
      v43 = v42;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Light__set_type)(v42, 1, 0);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Light__set_intensity)(v43, 0, 1.0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Light__set_shadows)(v43, 2, 0);
      v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v43, 0);
      ((void (__fastcall *)(_QWORD, float, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
        0,
        0.87266,
        2.618,
        0.0);
      if ( v44 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v44, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RenderSettings__set_ambientMode)(3, 0);
      ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_RenderSettings__set_ambientLight)(
        0,
        0.4,
        0.4,
        0.44,
        1.0);
      v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v45, StringLiteral_Shot_Camera, 0);
      if ( v45 == 0 )
        goto LABEL_340;
      v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v45,
              M_Method_UnityEngine_GameObject_AddComponent_Camera___);
      if ( v26 == nullptr )
        goto LABEL_340;
      v26[6] = v46;
      v47 = v26 + 6;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v26 + 6, v46);
      if ( v26[6] == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v26[6], 0, 0);
      if ( *v47 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_Camera__set_fieldOfView)(*v47, 0, 50.0);
      if ( *v47 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Camera__set_clearFlags)(*v47, 2, 0);
      if ( *v47 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(_QWORD, _QWORD, float, float, float, float))UnityEngine_Camera__set_backgroundColor)(
        *v47,
        0,
        0.1,
        0.1,
        0.12,
        1.0);
      if ( *v47 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_Camera__set_nearClipPlane)(*v47, 0, 0.02);
      if ( *v47 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Camera__set_useOcclusionCulling)(*v47, 0, 0);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v48 = *(_QWORD *)(a1 + 40);
      v49 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v50 = *(_DWORD *)(v49 + 8);
      *(_QWORD *)(a1 + 48) = *(_QWORD *)v49;
      *(_DWORD *)(a1 + 56) = v50;
      if ( v48 == 0 )
        goto LABEL_340;
      v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v48, 0);
      if ( v51 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v51,
        0,
        *(float *)(a1 + 48),
        *(float *)(a1 + 52),
        *(float *)(a1 + 56));
      if ( unk_6E343E4 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        unk_6E343E4 = 1;
      }
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v58 = GrahamVR_BTM_GrahamVRBtmGoreBody__SpawnDummy(4294966295LL, 0, v52, v53, v54, v55, v56, v57);
      *(_QWORD *)(a1 + 64) = v58;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v58);
      v59 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v59, 0) & 1) != 0 )
      {
        v60 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v60, 0, 0.8);
        *(_QWORD *)(a1 + 24) = v60;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v60);
        v25 = 1;
        v28 = 2;
        goto LABEL_338;
      }
      v422 = v26[4];
      if ( v422 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__AppendLine_0)(
        v422,
        StringLiteral_no_dummy,
        0);
      *(_QWORD *)(a1 + 24) = GrahamVR_GrahamVRGoreInsideStage__Finish((__int64)v26);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
      v28 = 1;
      v25 = 1;
      goto LABEL_338;
    case 1LL:
    case 12LL:
      goto LABEL_338;
    case 2LL:
      v139 = *(_QWORD *)(a1 + 64);
      *(_DWORD *)(a1 + 16) = -1;
      if ( v139 == 0 )
        goto LABEL_340;
      v140 = *(_QWORD *)(v139 + 40);
      if ( v140 == 0 )
        goto LABEL_340;
      v141 = *(_QWORD *)(v140 + 96);
      if ( v141 == 0 )
        goto LABEL_340;
      *(float *)(a1 + 72) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v141, 0);
      *(_DWORD *)(a1 + 76) = v142;
      *(_DWORD *)(a1 + 80) = v143;
      v144 = *(_QWORD *)(v140 + 96);
      if ( v144 == 0 )
        goto LABEL_340;
      v145 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v144, 0);
      if ( v145 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
        v145,
        0,
        *(float *)(v140 + 224),
        *(float *)(v140 + 228),
        *(float *)(v140 + 232));
      v149 = v148.n64_f32[0];
      if ( byte_6E3446D[0] == 0 )
      {
        v450 = v147;
        v459 = v146.n64_u32[0];
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v147 = v450;
        v146.n64_u32[0] = v459;
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        v451 = v147;
        v460 = v146.n64_u32[0];
        ((void (*)(void))unk_2D83AB4)();
        v147 = v451;
        v146.n64_u32[0] = v460;
      }
      v148.n64_f32[0] = sqrtf(
                          (float)(v149 * v149)
                        + (float)((float)(v146.n64_f32[0] * v146.n64_f32[0]) + (float)(v147 * v147)));
      if ( v148.n64_f32[0] <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v333 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v150.n64_u64[0] = *(unsigned __int64 *)v333;
        v151 = *(float *)(v333 + 8);
      }
      else
      {
        v146.n64_f32[1] = v147;
        v150.n64_u64[0] = vdiv_f32(v146, vdup_lane_s32(v148, 0)).n64_u64[0];
        v151 = v149 / v148.n64_f32[0];
      }
      *(float32x2_t *)(a1 + 84) = v150;
      *(float *)(a1 + 92) = v151;
      v334 = *(_QWORD *)(v140 + 96);
      if ( v334 == 0 )
        goto LABEL_340;
      v335 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v334, 0);
      if ( v335 == 0 )
        goto LABEL_340;
      v336 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
               v335,
               0,
               *(float *)(v140 + 212),
               *(float *)(v140 + 216),
               *(float *)(v140 + 220));
      v338 = v337;
      v340 = v339;
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v341 = sqrtf((float)(v340 * v340) + (float)((float)(v336 * v336) + (float)(v338 * v338)));
      if ( v341 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v349 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v342 = *v349;
        v343 = v349[1];
        v344 = v349[2];
      }
      else
      {
        v342 = v336 / v341;
        v343 = v338 / v341;
        v344 = v340 / v341;
      }
      v350 = *(float *)(a1 + 88);
      v351 = *(float *)(a1 + 92);
      v352 = *(float *)(a1 + 84);
      v353 = byte_6E3446D[0];
      *(float *)(a1 + 96) = v342;
      *(float *)(a1 + 100) = v343;
      v354 = v344 * v352;
      v355 = v343 * v352;
      *(float *)(a1 + 104) = v344;
      v356 = v343 * v351;
      v357 = v344 * v350;
      v358 = v342 * v351;
      v359 = v342 * v350;
      if ( v353 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      v360 = v356 - v357;
      v361 = v354 - v358;
      v362 = v359 - v355;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v363 = sqrtf((float)(v362 * v362) + (float)((float)(v360 * v360) + (float)(v361 * v361)));
      if ( v363 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v367 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v364 = *v367;
        v365 = v367[1];
        v366 = v367[2];
      }
      else
      {
        v364 = v360 / v363;
        v365 = v361 / v363;
        v366 = v362 / v363;
      }
      *(float *)(a1 + 108) = v364;
      *(float *)(a1 + 112) = v365;
      *(float *)(a1 + 116) = v366;
      if ( v365 < 0.0 )
      {
        v364 = -v364;
        v365 = -v365;
        v366 = -v366;
        *(float *)(a1 + 108) = v364;
        *(float *)(a1 + 112) = v365;
        *(float *)(a1 + 116) = v366;
      }
      if ( v26 == nullptr )
        goto LABEL_340;
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_0_whole,
        *(float *)(a1 + 72),
        *(float *)(a1 + 76),
        *(float *)(a1 + 80),
        (float)(*(float *)(a1 + 96) * 1.1) + (float)(v364 * 0.2),
        (float)(*(float *)(a1 + 100) * 1.1) + (float)(v365 * 0.2),
        (float)(*(float *)(a1 + 104) * 1.1) + (float)(v366 * 0.2));
      v368 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v368, StringLiteral_Stage_Hand_L, 0);
      if ( v368 == 0 )
        goto LABEL_340;
      v369 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v368, 0);
      *(_QWORD *)(a1 + 120) = v369;
      v370 = (__int64 *)(a1 + 120);
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v369);
      v371 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v371, StringLiteral_Stage_Hand_R, 0);
      if ( v371 == 0 )
        goto LABEL_340;
      v372 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v371, 0);
      *(_QWORD *)(a1 + 128) = v372;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v372);
      v373 = *(_QWORD *)(a1 + 120);
      if ( v373 == 0 )
        goto LABEL_340;
      v374 = vadd_f32(*(float32x2_t *)(a1 + 72), vmul_f32(*(float32x2_t *)(a1 + 84), vdup_n_s32(0xBE0F5C29))).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
        v373,
        0,
        v374,
        *((float *)&v374 + 1),
        *(float *)(a1 + 80) + (float)(*(float *)(a1 + 92) * -0.14));
      v375 = *(_QWORD *)(a1 + 128);
      if ( v375 == 0 )
        goto LABEL_340;
      v376 = vadd_f32(*(float32x2_t *)(a1 + 72), vmul_f32(*(float32x2_t *)(a1 + 84), vdup_n_s32(0x3E0F5C29u))).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
        v375,
        0,
        v376,
        *((float *)&v376 + 1),
        *(float *)(a1 + 80) + (float)(*(float *)(a1 + 92) * 0.14));
      v380 = *(_QWORD *)(a1 + 64);
      if ( v380 == 0 )
        goto LABEL_340;
      GrahamVR_BTM_GrahamVRBtmGoreBody__Split(v380, 4294967219LL, *v370, *(_QWORD *)(a1 + 128), 0, v377, v378, v379);
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0);
      if ( *v370 == 0 )
        goto LABEL_340;
      v381 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(*v370, 0);
      v382 = *(_QWORD *)(a1 + 128);
      *(float *)(a1 + 136) = v381;
      *(_DWORD *)(a1 + 140) = v383;
      *(_DWORD *)(a1 + 144) = v384;
      if ( v382 == 0 )
        goto LABEL_340;
      *(float *)(a1 + 148) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v382, 0);
      *(_DWORD *)(a1 + 152) = v385;
      v76 = 0.0;
      *(_DWORD *)(a1 + 156) = v386;
      *(_BYTE *)(a1 + 160) = 0;
      *(_DWORD *)(a1 + 208) = 0;
LABEL_272:
      v387 = *(_QWORD *)(a1 + 120);
      if ( (float)(v76 / 1.4) <= 1.0 )
        v388 = v76 / 1.4;
      else
        v388 = 1.0;
      if ( (float)(v76 / 1.4) >= 0.0 )
        v389 = v388;
      else
        v389 = 0.0;
      if ( v387 == 0 )
        goto LABEL_340;
      v390 = (float)(v389 * (float)(v389 * 3.0)) - (float)(v389 * (float)(v389 * (float)(v389 + v389)));
      v391 = v390 + (float)((float)(1.0 - v390) * 0.0);
      v455 = v391 * 0.03;
      v464 = v391 * 0.2;
      v392 = vadd_f32(
               vsub_f32(*(float32x2_t *)(a1 + 136), vmul_n_f32(*(float32x2_t *)(a1 + 84), v391 * 0.2)),
               vmul_n_f32(*(float32x2_t *)(a1 + 108), v391 * 0.03)).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
        v387,
        0,
        v392,
        *((float *)&v392 + 1),
        (float)(*(float *)(a1 + 144) - (float)((float)(v391 * 0.2) * *(float *)(a1 + 92)))
      + (float)((float)(v391 * 0.03) * *(float *)(a1 + 116)));
      v393 = *(_QWORD *)(a1 + 128);
      if ( v393 == 0 )
        goto LABEL_340;
      v394 = vadd_f32(
               vadd_f32(*(float32x2_t *)(a1 + 148), vmul_n_f32(*(float32x2_t *)(a1 + 84), v464)),
               vmul_n_f32(*(float32x2_t *)(a1 + 108), v455)).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
        v393,
        0,
        v394,
        *((float *)&v394 + 1),
        (float)(*(float *)(a1 + 156) + (float)(v464 * *(float *)(a1 + 92))) + (float)(v455 * *(float *)(a1 + 116)));
      if ( v391 > 0.45 && *(_BYTE *)(a1 + 160) == 0 )
      {
        *(_BYTE *)(a1 + 160) = 1;
        if ( v26 == nullptr )
          goto LABEL_340;
        __asm { FMOV            V0.2S, #0.75 }
        v397 = vadd_f32(
                 vmul_f32(*(float32x2_t *)(a1 + 96), _D0),
                 vmul_f32(*(float32x2_t *)(a1 + 108), vdup_n_s32(0x3DF5C28Fu))).n64_u64[0];
        GrahamVR_GrahamVRGoreInsideStage__Shot(
          v26,
          StringLiteral_1_opening,
          *(float *)(a1 + 72),
          *(float *)(a1 + 76),
          *(float *)(a1 + 80),
          *(float *)&v397,
          *((float *)&v397 + 1),
          (float)(*(float *)(a1 + 104) * 0.75) + (float)(*(float *)(a1 + 116) * 0.12));
      }
      *(_QWORD *)(a1 + 24) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
      v25 = 1;
      v28 = 3;
      goto LABEL_338;
    case 3LL:
      v75 = *(float *)(a1 + 208);
      *(_DWORD *)(a1 + 16) = -1;
      v76 = v75 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      *(float *)(a1 + 208) = v76;
      if ( v76 < 1.4 )
        goto LABEL_272;
      v77 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v77, 0, 0.3);
      *(_QWORD *)(a1 + 24) = v77;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v77);
      v25 = 1;
      v28 = 4;
      goto LABEL_338;
    case 4LL:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v26 == nullptr )
        goto LABEL_340;
      v167 = vadd_f32(
               vmul_f32(*(float32x2_t *)(a1 + 96), vdup_n_s32(0x3F4CCCCDu)),
               vmul_f32(*(float32x2_t *)(a1 + 108), vdup_n_s32(0x3E19999Au))).n64_u64[0];
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_2_open_front,
        *(float *)(a1 + 72),
        *(float *)(a1 + 76),
        *(float *)(a1 + 80),
        *(float *)&v167,
        *((float *)&v167 + 1),
        (float)(*(float *)(a1 + 104) * 0.8) + (float)(*(float *)(a1 + 116) * 0.15));
      v168.n64_u64[0] = *(unsigned __int64 *)(a1 + 108);
      v169 = vadd_f32(*(float32x2_t *)(a1 + 72), vmul_f32(v168, vdup_n_s32(0xBCA3D70A))).n64_u64[0];
      v170 = vadd_f32(
               vmul_f32(v168, vdup_n_s32(0x3DCCCCCDu)),
               vmul_f32(*(float32x2_t *)(a1 + 96), vdup_n_s32(0x3EE66666u))).n64_u64[0];
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_3_open_close,
        *(float *)&v169,
        *((float *)&v169 + 1),
        *(float *)(a1 + 80) + (float)(*(float *)(a1 + 116) * -0.02),
        *(float *)&v170,
        *((float *)&v170 + 1),
        (float)(*(float *)(a1 + 116) * 0.1) + (float)(*(float *)(a1 + 104) * 0.45));
      v171.n64_u64[0] = *(unsigned __int64 *)(a1 + 84);
      v172.n64_u64[0] = vdup_n_s32(0x3E99999Au).n64_u64[0];
      v173.n64_u64[0] = vdup_n_s32(0x3F0CCCCDu).n64_u64[0];
      v174 = *(float *)(a1 + 92);
      v175.n64_u64[0] = vdup_n_s32(0x3DF5C28Fu).n64_u64[0];
      v176.n64_u64[0] = vmul_f32(v171, v173).n64_u64[0];
      v177 = (float)(v174 * 0.55) + (float)(*(float *)(a1 + 104) * 0.3);
      v178 = v174 * 0.3;
      v179 = vsub_f32(*(float32x2_t *)(a1 + 72), vmul_f32(v171, v172)).n64_u64[0];
      v180 = vadd_f32(
               vadd_f32(v176, vmul_f32(*(float32x2_t *)(a1 + 96), v172)),
               vmul_f32(*(float32x2_t *)(a1 + 108), v175)).n64_u64[0];
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_4_into_left,
        *(float *)&v179,
        *((float *)&v179 + 1),
        *(float *)(a1 + 80) - v178,
        *(float *)&v180,
        *((float *)&v180 + 1),
        v177 + (float)(*(float *)(a1 + 116) * 0.12));
      v181.n64_u64[0] = *(unsigned __int64 *)(a1 + 84);
      v182 = *(float *)(a1 + 92);
      v183.n64_u64[0] = vmul_f32(v181, v173).n64_u64[0];
      v184 = v182 * 0.3;
      v185 = (float)(*(float *)(a1 + 104) * 0.3) - (float)(v182 * 0.55);
      v186 = vadd_f32(*(float32x2_t *)(a1 + 72), vmul_f32(v181, v172)).n64_u64[0];
      v187 = vadd_f32(
               vsub_f32(vmul_f32(*(float32x2_t *)(a1 + 96), v172), v183),
               vmul_f32(*(float32x2_t *)(a1 + 108), v175)).n64_u64[0];
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_5_into_right,
        *(float *)&v186,
        *((float *)&v186 + 1),
        *(float *)(a1 + 80) + v184,
        *(float *)&v187,
        *((float *)&v187 + 1),
        v185 + (float)(*(float *)(a1 + 116) * 0.12));
      __asm { FMOV            V1.2S, #0.75 }
      v189 = vadd_f32(
               vmul_f32(*(float32x2_t *)(a1 + 96), vdup_n_s32(0x3EB33333u)),
               vmul_f32(*(float32x2_t *)(a1 + 108), _D1)).n64_u64[0];
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_6_above,
        *(float *)(a1 + 72),
        *(float *)(a1 + 76),
        *(float *)(a1 + 80),
        *(float *)&v189,
        *((float *)&v189 + 1),
        (float)(*(float *)(a1 + 104) * 0.35) + (float)(*(float *)(a1 + 116) * 0.75));
      v190 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v190, 0, 2.5);
      *(_QWORD *)(a1 + 24) = v190;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v190);
      v25 = 1;
      v28 = 5;
      goto LABEL_338;
    case 5LL:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v26 == nullptr )
        goto LABEL_340;
      v191 = vadd_f32(
               vmul_f32(*(float32x2_t *)(a1 + 96), vdup_n_s32(0x3F4CCCCDu)),
               vmul_f32(*(float32x2_t *)(a1 + 108), vdup_n_s32(0x3E19999Au))).n64_u64[0];
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_7_later,
        *(float *)(a1 + 72),
        *(float *)(a1 + 76),
        *(float *)(a1 + 80),
        *(float *)&v191,
        *((float *)&v191 + 1),
        (float)(*(float *)(a1 + 104) * 0.8) + (float)(*(float *)(a1 + 116) * 0.15));
      v195 = *(_QWORD *)(a1 + 64);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v195 == 0 )
        goto LABEL_340;
      GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(v195, 4294967219LL, 1, 1, 0, v192, v193, v194);
      v199 = *(_QWORD *)(a1 + 64);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v199 == 0 )
        goto LABEL_340;
      v25 = 1;
      GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(v199, 4294967219LL, 0, 1, 0, v196, v197, v198);
      v200 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v200, 0, 3.0);
      *(_QWORD *)(a1 + 24) = v200;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v200);
      v28 = 6;
      goto LABEL_338;
    case 6LL:
      v152 = byte_6E343DF[0];
      *(_DWORD *)(a1 + 16) = -1;
      if ( v152 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v153 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v155 = *v153;
      v154 = v153[1];
      v156 = v153[2];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v157 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
               0,
               M_Method_UnityEngine_Object_FindObjectsByType_Rigidbody___);
      if ( v157 == 0 )
        goto LABEL_340;
      v158 = *(_DWORD *)(v157 + 24);
      v159 = v157;
      if ( v158 < 1 )
      {
        v161 = 0;
      }
      else
      {
        v160 = 0;
        v161 = 0;
        do
        {
          if ( v160 >= (unsigned int)v158 )
            goto LABEL_342;
          v162 = v159 + 8LL * v160;
          v163 = *(_QWORD *)(v162 + 32);
          if ( v163 == 0 )
            goto LABEL_340;
          v164 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v162 + 32), 0);
          if ( v164 == 0 )
            goto LABEL_340;
          v157 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(
                   v164,
                   StringLiteral_Torso,
                   0);
          if ( (v157 & 1) != 0 )
          {
            v155 = v155 + ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v163, 0);
            v154 = v154 + v165;
            ++v161;
            v156 = v156 + v166;
          }
          v158 = *(_DWORD *)(v159 + 24);
          ++v160;
        }
        while ( v160 < v158 );
      }
      if ( v161 >= 1 )
      {
        v155 = v155 / (float)v161;
        v154 = v154 / (float)v161;
        v156 = v156 / (float)v161;
      }
      if ( v26 != nullptr )
      {
        GrahamVR_GrahamVRGoreInsideStage__Shot(v26, StringLiteral_8_floor, v155, v154, v156, 0.5, 0.9, 0.9);
        if ( unk_6E343E4 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          unk_6E343E4 = 1;
        }
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        *(_QWORD *)(a1 + 168) = GrahamVR_BTM_GrahamVRBtmGoreBody__SpawnDummy(
                                  4294966294LL,
                                  0,
                                  v423,
                                  v424,
                                  v425,
                                  v426,
                                  v427,
                                  v428);
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 168);
        v429 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v429, 0, 0.5);
        *(_QWORD *)(a1 + 24) = v429;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v429);
        v25 = 1;
        v28 = 7;
        goto LABEL_338;
      }
      goto LABEL_340;
    case 7LL:
      v283 = *(_QWORD *)(a1 + 168);
      *(_DWORD *)(a1 + 16) = -1;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v283, 0) & 1) == 0 )
        goto LABEL_209;
      v284 = *(_QWORD *)(a1 + 168);
      if ( v284 == 0 )
        goto LABEL_340;
      v285 = *(_QWORD *)(v284 + 40);
      if ( v285 == 0 )
        goto LABEL_340;
      v286 = *(_QWORD *)(v285 + 72);
      if ( v286 == 0 )
        goto LABEL_340;
      v287 = *(_QWORD *)(v286 + 40);
      *(_QWORD *)(a1 + 216) = *(_QWORD *)(v286 + 24);
      v288 = (__int64 *)(a1 + 216);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 216);
      if ( v287 == 0 )
        goto LABEL_340;
      v289 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v287, 0);
      v290 = *(_QWORD *)(a1 + 168);
      *(float *)(a1 + 224) = v289;
      *(_DWORD *)(a1 + 228) = v291;
      *(_DWORD *)(a1 + 232) = v292;
      if ( v290 == 0 )
        goto LABEL_340;
      v293 = *(_QWORD *)(v290 + 40);
      if ( v293 == 0 )
        goto LABEL_340;
      v294 = *(_QWORD *)(v293 + 96);
      if ( v294 == 0 )
        goto LABEL_340;
      v295 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v294, 0);
      v296 = *(_QWORD *)(a1 + 168);
      if ( v296 == 0 )
        goto LABEL_340;
      v297 = *(float **)(v296 + 40);
      if ( v297 == nullptr || v295 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
        v295,
        0,
        v297[53],
        v297[54],
        v297[55]);
      v306 = v305.n64_f32[0];
      if ( byte_6E3446D[0] == 0 )
      {
        v453 = v304;
        v462 = v303.n64_u32[0];
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v304 = v453;
        v303.n64_u32[0] = v462;
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        v454 = v304;
        v463 = v303.n64_u32[0];
        ((void (*)(void))unk_2D83AB4)();
        v304 = v454;
        v303.n64_u32[0] = v463;
      }
      v305.n64_f32[0] = sqrtf(
                          (float)(v306 * v306)
                        + (float)((float)(v303.n64_f32[0] * v303.n64_f32[0]) + (float)(v304 * v304)));
      if ( v305.n64_f32[0] <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v435 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v307.n64_u64[0] = *(unsigned __int64 *)v435;
        v308 = *(float *)(v435 + 8);
      }
      else
      {
        v303.n64_f32[1] = v304;
        v307.n64_u64[0] = vdiv_f32(v303, vdup_lane_s32(v305, 0)).n64_u64[0];
        v308 = v306 / v305.n64_f32[0];
      }
      v436 = *(_QWORD *)(a1 + 168);
      *(float32x2_t *)(a1 + 236) = v307;
      *(float *)(a1 + 244) = v308;
      if ( v436 == 0 )
        goto LABEL_340;
      GrahamVR_BTM_GrahamVRBtmGoreBody__Rip(v436, 4, 0, v298, v299, v300, v301, v302);
      v437 = *v288;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v437, 0) & 1) != 0 )
      {
        v438 = *v288;
        ((void (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
        if ( v438 == 0 )
          goto LABEL_340;
        v439.n64_u32[1] = v440;
        __asm { FMOV            V1.2S, #3.0 }
        __asm { FMOV            V3.2S, #-2.5 }
        v444 = vadd_f32(vmul_f32(v439, _D1), vmul_f32(*(float32x2_t *)(a1 + 236), _D3)).n64_f64[0];
        ((void (__fastcall *)(__int64, __int64, _QWORD, double, float, float))UnityEngine_Rigidbody__AddForce)(
          v438,
          2,
          0,
          v444,
          *((float *)&v444 + 1),
          (float)(v441 * 3.0) + (float)(*(float *)(a1 + 244) * -2.5));
      }
      v445 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v445, 0, 1.6);
      *(_QWORD *)(a1 + 24) = v445;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v445);
      v25 = 1;
      v28 = 8;
      goto LABEL_338;
    case 8LL:
      v99 = *(float *)(a1 + 224);
      v100 = *(float *)(a1 + 228);
      v101 = byte_6E343E6[0];
      v102 = *(float *)(a1 + 232);
      v103.n64_u64[0] = *(unsigned __int64 *)(a1 + 236);
      v104 = *(float *)(a1 + 244);
      *(_DWORD *)(a1 + 16) = -1;
      if ( v101 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      if ( v26 == nullptr )
        goto LABEL_340;
      v105 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v106 = vadd_f32(vmul_f32(v103, vdup_n_s32(0x3E99999Au)), vmul_f32(v105[3], vdup_n_s32(0x3ED70A3Du))).n64_u64[0];
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_10_neck_above,
        v99,
        v100,
        v102,
        *(float *)&v106,
        *((float *)&v106 + 1),
        (float)(v104 * 0.3) + (float)(v105[4].n64_f32[0] * 0.42));
      v107 = *(float *)(a1 + 224);
      v108 = *(float *)(a1 + 228);
      v109 = *(float *)(a1 + 232);
      v110 = *(float *)(a1 + 244) * 0.5;
      v111.n64_u64[0] = vmul_f32(*(float32x2_t *)(a1 + 236), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v112 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v113.n64_u64[0] = vadd_f32(v111, vmul_f32(*(float32x2_t *)(v112 + 24), vdup_n_s32(0x3E23D70Au))).n64_u64[0];
      v114 = v110 + (float)(*(float *)(v112 + 32) * 0.16);
      if ( unk_6E343DE == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343DE = 1;
        v112 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      v115 = vadd_f32(v113, vmul_f32(*(float32x2_t *)(v112 + 60), vdup_n_s32(0x3E4CCCCDu))).n64_u64[0];
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_11_neck_side,
        v107,
        v108,
        v109,
        *(float *)&v115,
        *((float *)&v115 + 1),
        v114 + (float)(*(float *)(v112 + 68) * 0.2));
      v116 = *(_QWORD *)(a1 + 168);
      if ( v116 == 0 )
        goto LABEL_340;
      v117 = *(_QWORD *)(v116 + 40);
      if ( v117 == 0 )
        goto LABEL_340;
      v118 = *(_QWORD *)(v117 + 40);
      if ( v118 == 0 )
        goto LABEL_340;
      *(_QWORD *)(a1 + 248) = *(_QWORD *)(v118 + 40);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 248);
      v119 = *(_QWORD *)(a1 + 168);
      if ( v119 == 0 )
        goto LABEL_340;
      v120 = *(_QWORD *)(v119 + 40);
      if ( v120 == 0 )
        goto LABEL_340;
      v121 = *(_QWORD *)(v120 + 40);
      if ( v121 == 0 )
        goto LABEL_340;
      *(_QWORD *)(a1 + 256) = *(_QWORD *)(v121 + 24);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 256);
      v122 = *(_QWORD *)(a1 + 168);
      if ( v122 == 0 )
        goto LABEL_340;
      v123 = *(_QWORD *)(v122 + 40);
      if ( v123 == 0 )
        goto LABEL_340;
      v124 = *(_QWORD *)(v123 + 64);
      if ( v124 == 0 )
        goto LABEL_340;
      *(_QWORD *)(a1 + 264) = *(_QWORD *)(v124 + 40);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 264);
      v130 = *(_QWORD *)(a1 + 168);
      if ( v130 == 0 )
        goto LABEL_340;
      v131 = *(_QWORD *)(v130 + 40);
      if ( v131 == 0 )
        goto LABEL_340;
      if ( *(_QWORD *)(v131 + 64) == 0 )
        goto LABEL_340;
      GrahamVR_BTM_GrahamVRBtmGoreBody__Rip(v130, 0, 0, v125, v126, v127, v128, v129);
      v137 = *(_QWORD *)(a1 + 168);
      if ( v137 == 0 )
        goto LABEL_340;
      GrahamVR_BTM_GrahamVRBtmGoreBody__Rip(v137, 3, 0, v132, v133, v134, v135, v136);
      v138 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v138, 0, 1.8);
      *(_QWORD *)(a1 + 24) = v138;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v138);
      v25 = 1;
      v28 = 9;
      goto LABEL_338;
    case 9LL:
      v201 = (_QWORD *)(a1 + 248);
      v202 = *(_QWORD *)(a1 + 248);
      *(_DWORD *)(a1 + 16) = -1;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v202, 0) & 1) == 0 )
        goto LABEL_144;
      if ( *v201 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*v201, 0);
      if ( *v201 == 0 )
        goto LABEL_340;
      v206 = v203;
      v207 = v204;
      v208 = v205;
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_forward)(*v201, 0);
      v212 = v211;
      if ( byte_6E343E6[0] == 0 )
      {
        v452 = v210;
        v461 = v209.n64_u32[0];
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v210 = v452;
        v209.n64_u32[0] = v461;
        byte_6E343E6[0] = 1;
      }
      if ( v26 == nullptr )
        goto LABEL_340;
      v209.n64_u32[1] = v210;
      v213.n64_u64[0] = vdup_n_s32(0x3DF5C28Fu).n64_u64[0];
      v214 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v215 = vadd_f32(
               vadd_f32(vmul_f32(v209, vdup_n_s32(0x3ED70A3Du)), vmul_f32(v214[3], v213)),
               vmul_f32(*(float32x2_t *)(a1 + 236), v213)).n64_u64[0];
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_13_shoulder,
        v206,
        v207,
        v208,
        *(float *)&v215,
        *((float *)&v215 + 1),
        (float)((float)(v212 * 0.42) + (float)(v214[4].n64_f32[0] * 0.12)) + (float)(*(float *)(a1 + 244) * 0.12));
LABEL_144:
      v216 = *(_QWORD *)(a1 + 264);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v216, 0) & 1) != 0 )
      {
        v217 = *(_QWORD *)(a1 + 264);
        if ( v217 == 0 )
          goto LABEL_340;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v217, 0);
        v221 = *(_QWORD *)(a1 + 264);
        if ( v221 == 0 )
          goto LABEL_340;
        v222 = v218;
        v223 = v219;
        v224 = v220;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v221, 0);
        if ( v26 == nullptr )
          goto LABEL_340;
        v225.n64_u32[1] = v226;
        v228 = vadd_f32(
                 vmul_f32(v225, vdup_n_s32(0x3ECCCCCDu)),
                 vmul_f32(*(float32x2_t *)(a1 + 236), vdup_n_s32(0x3E99999Au))).n64_u64[0];
        GrahamVR_GrahamVRGoreInsideStage__Shot(
          v26,
          StringLiteral_14_hip,
          v222,
          v223,
          v224,
          *(float *)&v228,
          *((float *)&v228 + 1),
          (float)(v227 * 0.4) + (float)(*(float *)(a1 + 244) * 0.3));
      }
      v229 = *(_QWORD *)(a1 + 256);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v229, 0) & 1) != 0 )
      {
        v230 = *(_QWORD *)(a1 + 168);
        if ( v230 == 0 )
          goto LABEL_340;
        v231 = *(_QWORD *)(v230 + 40);
        if ( v231 == 0 )
          goto LABEL_340;
        v232 = *(_QWORD *)(v231 + 40);
        if ( v232 == 0 )
          goto LABEL_340;
        v233 = *(_QWORD *)(v232 + 48);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v233, 0) & 1) == 0 )
          goto LABEL_170;
        v234 = *(_QWORD *)(a1 + 168);
        if ( v234 == 0 )
          goto LABEL_340;
        v235 = *(_QWORD *)(v234 + 40);
        if ( v235 == 0 )
          goto LABEL_340;
        v236 = *(_QWORD *)(v235 + 40);
        if ( v236 == 0 )
          goto LABEL_340;
        v237 = *(_QWORD *)(v236 + 48);
        if ( v237 == 0 )
          goto LABEL_340;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v237, 0);
        v241 = *(_QWORD *)(a1 + 168);
        if ( v241 == 0 )
          goto LABEL_340;
        v242 = *(_QWORD *)(v241 + 40);
        if ( v242 == 0 )
          goto LABEL_340;
        v243 = *(_QWORD *)(v242 + 40);
        if ( v243 == 0 )
          goto LABEL_340;
        v244 = *(_QWORD *)(v243 + 48);
        if ( v244 == 0 )
          goto LABEL_340;
        v245 = v238;
        v246 = v239;
        v247 = v240;
        v248 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v244, 0);
        v250 = v249;
        v252 = v251;
        ((void (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
        if ( v26 == nullptr )
          goto LABEL_340;
        GrahamVR_GrahamVRGoreInsideStage__Shot(
          v26,
          StringLiteral_15_arm_end,
          v245,
          v246,
          v247,
          (float)(v248 * 0.35) + (float)(v253 * 0.15),
          (float)(v250 * 0.35) + (float)(v254 * 0.15),
          (float)(v252 * 0.35) + (float)(v255 * 0.15));
      }
LABEL_170:
      v256 = *(_QWORD *)(a1 + 216);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v256, 0) & 1) == 0 )
        goto LABEL_189;
      v257 = *(_QWORD *)(a1 + 168);
      if ( v257 == 0 )
        goto LABEL_340;
      v258 = *(_QWORD *)(v257 + 40);
      if ( v258 == 0 )
        goto LABEL_340;
      v259 = *(_QWORD *)(v258 + 72);
      if ( v259 == 0 )
        goto LABEL_340;
      v260 = *(_QWORD *)(v259 + 48);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v260, 0) & 1) != 0 )
      {
        v261 = *(_QWORD *)(a1 + 168);
        if ( v261 == 0 )
          goto LABEL_340;
        v262 = *(_QWORD *)(v261 + 40);
        if ( v262 == 0 )
          goto LABEL_340;
        v263 = *(_QWORD *)(v262 + 72);
        if ( v263 == 0 )
          goto LABEL_340;
        v264 = *(_QWORD *)(v263 + 48);
        if ( v264 == 0 )
          goto LABEL_340;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v264, 0);
        v268 = *(_QWORD *)(a1 + 168);
        if ( v268 == 0 )
          goto LABEL_340;
        v269 = *(_QWORD *)(v268 + 40);
        if ( v269 == 0 )
          goto LABEL_340;
        v270 = *(_QWORD *)(v269 + 72);
        if ( v270 == 0 )
          goto LABEL_340;
        v271 = *(_QWORD *)(v270 + 48);
        if ( v271 == 0 )
          goto LABEL_340;
        v272 = v265;
        v273 = v266;
        v274 = v267;
        v275 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v271, 0);
        v277 = v276;
        v279 = v278;
        ((void (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
        if ( v26 == nullptr )
          goto LABEL_340;
        GrahamVR_GrahamVRGoreInsideStage__Shot(
          v26,
          StringLiteral_12_head_underside,
          v272,
          v273,
          v274,
          (float)(v275 * 0.4) + (float)(v280 * 0.1),
          (float)(v277 * 0.4) + (float)(v281 * 0.1),
          (float)(v279 * 0.4) + (float)(v282 * 0.1));
      }
LABEL_189:
      *(_QWORD *)(a1 + 216) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 216, 0);
      *(_OWORD *)(a1 + 224) = 0u;
      *(_OWORD *)(a1 + 240) = 0u;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 248, 0);
      *(_QWORD *)(a1 + 256) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 256, 0);
      *(_QWORD *)(a1 + 264) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 264, 0);
LABEL_209:
      v309 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
               StringLiteral_Gore_GoreTubby,
               M_Method_UnityEngine_Resources_Load_GameObject___);
      v310 = *(float *)(a1 + 48);
      v311 = *(float *)(a1 + 52);
      v312 = *(float *)(a1 + 56);
      v313 = v309;
      if ( unk_6E343E4 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        unk_6E343E4 = 1;
      }
      v314 = v310 + 3.0;
      v315 = v311 + 0.3;
      v316 = v312 + 0.0;
      v317 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
      v318 = *v317;
      v319 = v317[1];
      v320 = v317[2];
      v321 = v317[3];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v322 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
               v313,
               M_Method_UnityEngine_Object_Instantiate_GameObject____2,
               v314,
               v315,
               v316,
               v318,
               v319,
               v320,
               v321);
      *(_QWORD *)(a1 + 176) = v322;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v322);
      v323 = *(_QWORD *)(a1 + 176);
      if ( v323 == 0 )
        goto LABEL_340;
      v157 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__1)(
               v323,
               M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody___);
      if ( v157 == 0 )
        goto LABEL_340;
      v324 = *(_DWORD *)(v157 + 24);
      v325 = v157;
      if ( v324 < 1 )
        goto LABEL_220;
      v326 = 0;
      while ( (unsigned int)v326 < v324 )
      {
        v327 = *(_QWORD *)(v325 + 32 + 8 * v326);
        if ( v327 == 0 )
          goto LABEL_340;
        v157 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v327, 1, 0);
        v324 = *(_DWORD *)(v325 + 24);
        if ( (int)++v326 >= v324 )
        {
LABEL_220:
          *(_QWORD *)(a1 + 24) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
          v25 = 1;
          v28 = 10;
          goto LABEL_338;
        }
      }
      goto LABEL_342;
    case 10LL:
      v61 = *(_QWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 16) = -1;
      if ( v61 == 0 )
        goto LABEL_340;
      v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v61,
              M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
      if ( v62 == 0 )
        goto LABEL_340;
      v63 = v62;
      v64 = *(_QWORD *)(v62 + 96);
      if ( v64 == 0 )
        goto LABEL_340;
      *(float *)(a1 + 184) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v64, 0);
      *(_DWORD *)(a1 + 188) = v65;
      *(_DWORD *)(a1 + 192) = v66;
      v67 = *(_QWORD *)(v63 + 96);
      if ( v67 == 0 )
        goto LABEL_340;
      v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v67, 0);
      if ( v68 == 0 )
        goto LABEL_340;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
        v68,
        0,
        *(float *)(v63 + 212),
        *(float *)(v63 + 216),
        *(float *)(v63 + 220));
      v72 = v71.n64_f32[0];
      if ( byte_6E3446D[0] == 0 )
      {
        v448 = v70;
        v456 = v69.n64_u32[0];
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v70 = v448;
        v69.n64_u32[0] = v456;
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        v449 = v70;
        v457 = v69.n64_u32[0];
        ((void (*)(void))unk_2D83AB4)();
        v70 = v449;
        v69.n64_u32[0] = v457;
      }
      v71.n64_f32[0] = sqrtf((float)(v72 * v72) + (float)((float)(v69.n64_f32[0] * v69.n64_f32[0]) + (float)(v70 * v70)));
      if ( v71.n64_f32[0] <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v328 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v73.n64_u64[0] = *(unsigned __int64 *)v328;
        v74 = *(float *)(v328 + 8);
      }
      else
      {
        v69.n64_f32[1] = v70;
        v73.n64_u64[0] = vdiv_f32(v69, vdup_lane_s32(v71, 0)).n64_u64[0];
        v74 = v72 / v71.n64_f32[0];
      }
      *(float32x2_t *)(a1 + 196) = v73;
      *(float *)(a1 + 204) = v74;
      v329 = *(_QWORD *)(v63 + 40);
      if ( v329 == 0 )
        goto LABEL_340;
      v330 = *(_QWORD *)(v329 + 48);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v330, 0) & 1) != 0 )
      {
        v331 = *(_QWORD *)(v63 + 40);
        if ( v331 == 0 )
          goto LABEL_340;
        v332 = *(_QWORD *)(v331 + 48);
        if ( v332 == 0 )
          goto LABEL_340;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v332, 0);
      }
      v345 = *(_QWORD *)(v63 + 48);
      if ( v345 == 0 )
        goto LABEL_340;
      v346 = *(_QWORD *)(v345 + 48);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v346, 0) & 1) != 0 )
      {
        v347 = *(_QWORD *)(v63 + 48);
        if ( v347 == 0 )
          goto LABEL_340;
        v348 = *(_QWORD *)(v347 + 48);
        if ( v348 == 0 )
          goto LABEL_340;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v348, 0);
      }
      v398 = *(_QWORD *)(a1 + 176);
      if ( v398 == 0 )
        goto LABEL_340;
      v157 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__1)(
               v398,
               M_Method_UnityEngine_GameObject_GetComponentsInChildren_Transform___);
      if ( v157 == 0 )
        goto LABEL_340;
      v399 = *(_DWORD *)(v157 + 24);
      v400 = v157;
      if ( v399 < 1 )
        goto LABEL_299;
      v401 = 0;
      v26 = &StringLiteral_hand_R;
      while ( v401 < v399 )
      {
        v402 = v400 + 8LL * (int)v401;
        v403 = *(_QWORD *)(v402 + 32);
        if ( v403 == 0 )
          goto LABEL_340;
        v404 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v402 + 32), 0);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v404,
                StringLiteral_hand_L,
                0)
            & 1) != 0 )
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v403, 0);
        v405 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v403, 0);
        v157 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                 v405,
                 StringLiteral_hand_R,
                 0);
        if ( (v157 & 1) != 0 )
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v403, 0);
        v399 = *(_DWORD *)(v400 + 24);
        if ( (int)++v401 >= v399 )
        {
LABEL_299:
          v406 = *(_QWORD *)(a1 + 176);
          if ( v406 == 0 )
          {
LABEL_340:
            v87 = ((__int64 (*)(void))unk_2D83BE0)();
            goto LABEL_341;
          }
          v407 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v406, 0);
          v414.n64_u64[0] = *(unsigned __int64 *)(a1 + 196);
          v415 = *(float *)(a1 + 204);
          v416 = v407;
          if ( unk_6E343DE == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E343DE = 1;
          }
          v417 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v418.n64_u64[0] = vmul_f32(*(float32x2_t *)(v417 + 60), vdup_n_s32(0x3F19999Au)).n64_u64[0];
          v419 = *(float *)(v417 + 68) * 0.6;
          if ( byte_6E3446D[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[0] = 1;
          }
          v420.n64_u64[0] = vadd_f32(v414, v418).n64_u64[0];
          v421 = v415 + v419;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( sqrtf((float)(v421 * v421) + vaddv_f32(vmul_f32(v420, v420))) <= 0.00001 && byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_BTM_GrahamVRBtmBloodSplash__StageCover(v416, 0, v408, v409, v410, v411, v412, v413);
          *(_QWORD *)(a1 + 24) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
          v25 = 1;
          v28 = 11;
LABEL_338:
          *(_DWORD *)(a1 + 16) = v28;
          return v25;
        }
      }
      goto LABEL_342;
    case 11LL:
      v78 = *(float *)(a1 + 184);
      v79 = *(float *)(a1 + 188);
      v80 = byte_6E343E6[0];
      v81 = *(float *)(a1 + 192);
      v82.n64_u64[0] = *(unsigned __int64 *)(a1 + 196);
      v83 = *(float *)(a1 + 204);
      *(_DWORD *)(a1 + 16) = -1;
      if ( v80 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      if ( v26 == nullptr )
        goto LABEL_340;
      __asm { FMOV            V0.2S, #1.5 }
      v85 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v86 = vadd_f32(vmul_f32(v82, _D0), vmul_f32(v85[3], vdup_n_s32(0x3DCCCCCDu))).n64_u64[0];
      GrahamVR_GrahamVRGoreInsideStage__Shot(
        v26,
        StringLiteral_9_blood_on_player,
        v78,
        v79,
        v81,
        *(float *)&v86,
        *((float *)&v86 + 1),
        (float)(v83 * 1.5) + (float)(v85[4].n64_f32[0] * 0.1));
      a22 = 0;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v87 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
              0,
              M_Method_UnityEngine_Object_FindObjectsByType_MeshFilter___);
      if ( v87 == 0 )
        goto LABEL_344;
      v88 = *(_DWORD *)(v87 + 24);
      v89 = v87;
      v458 = (__int64)v26;
      if ( v88 < 1 )
      {
        v22 = 0;
        LODWORD(v26) = 0;
LABEL_325:
        a22 = __PAIR64__(v22, (unsigned int)v26);
        v430 = *(_QWORD *)(v458 + 40);
        if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v431 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_IO_Path__Combine)(
                 v430,
                 StringLiteral_stats_txt,
                 0);
        v432 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a22 + 4, 0);
        v433 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD))System_Int32__ToString)(&a22, 0);
        v434 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                 StringLiteral_mesh_renderers_,
                 v432,
                 StringLiteral___triangles__LOD0__all_levels_counted__,
                 v433,
                 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_File__WriteAllText)(v431, v434, 0);
        *(_QWORD *)(a1 + 24) = GrahamVR_GrahamVRGoreInsideStage__Finish(v458);
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
        v25 = 1;
        v28 = 12;
        goto LABEL_338;
      }
      LODWORD(v26) = 0;
      v22 = 0;
      v90 = 0;
      while ( 1 )
      {
        if ( v90 >= v88 )
          goto LABEL_343;
        v91 = v89 + 8LL * (int)v90;
        v92 = *(_QWORD *)(v91 + 32);
        if ( v92 == 0 )
          break;
        v93 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(*(_QWORD *)(v91 + 32), 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v93, 0);
        if ( (v87 & 1) != 0 )
        {
          v94 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v92,
                  M_Method_UnityEngine_Component_GetComponent_MeshRenderer___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v94, 0);
          if ( (v87 & 1) != 0 )
          {
            v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                    v92,
                    M_Method_UnityEngine_Component_GetComponent_MeshRenderer___);
            if ( v87 == 0 )
              break;
            v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v87, 0);
            if ( (v87 & 1) != 0 )
            {
              v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v92, 0);
              if ( v87 == 0 )
                break;
              v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v87, 0);
              if ( *(_QWORD *)(a1 + 40) == 0 )
                break;
              v95 = v87;
              v96 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(
                      *(_QWORD *)(a1 + 40),
                      0);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              v87 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v95, v96, 0);
              if ( (v87 & 1) != 0 )
              {
                ++v22;
                v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v92, 0);
                if ( v87 == 0 )
                  break;
                v97 = 0;
                while ( 1 )
                {
                  v87 = ((__int64 (*)(void))UnityEngine_Mesh__get_subMeshCount)();
                  if ( v97 >= (int)v87 )
                    break;
                  v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v92, 0);
                  if ( v87 != 0 )
                  {
                    v98 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__GetIndexCount)(
                            v87,
                            (unsigned int)v97++,
                            0);
                    LODWORD(v26) = v98 / 3 + (_DWORD)v26;
                    v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v92, 0);
                    if ( v87 != 0 )
                      continue;
                  }
                  goto LABEL_341;
                }
              }
            }
          }
        }
        v88 = *(_DWORD *)(v89 + 24);
        if ( (int)++v90 >= v88 )
          goto LABEL_325;
      }
LABEL_341:
      a22 = __PAIR64__(v22, (unsigned int)v26);
      v157 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v87);
LABEL_342:
      v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v157);
LABEL_343:
      a22 = __PAIR64__(v22, (unsigned int)v26);
      v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v87);
LABEL_344:
      a22 = 0;
      v447 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v87);
      result = GrahamVR_GrahamVRGoreInsideStage__Start_d__6__System_Collections_Generic_IEnumerator_System_Object__get_Current(v447);
      break;
  }
  return result;
}


// ===== GrahamVRGoreInsideStage.<Start> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F0FDF4-0x2F0FDFC
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Start_d__6__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreInsideStage.<Start> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F0FDFC-0x2F0FE34
__int64 GrahamVR_GrahamVRGoreInsideStage__Start_d__6__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRGoreInsideStage__Start_d__6_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRGoreInsideStage__Start_d__6__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRGoreInsideStage.<Start> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F0FE34-0x2F0FE3C
__int64 __fastcall GrahamVR_GrahamVRGoreInsideStage__Start_d__6__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


