// ===== GrahamVR.GrahamVRGoreShowcase :: private void Awake()
// RVA 0x30451C4-0x30452E8
void __fastcall GrahamVR_GrahamVRGoreShowcase__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34ED6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreShowcase_OnLog__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_LogCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GoreScreenshots);
    unk_6E34ED6 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_dataPath)(0);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_IO_Path_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetDirectoryName)(v2, 0);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_IO_Path__Combine)(v3, StringLiteral_GoreScreenshots, 0);
  *(_QWORD *)(a1 + 40) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v4);
  ((void (__fastcall *)(_QWORD, _QWORD))System_IO_Directory__CreateDirectory)(*(_QWORD *)(a1 + 40), 0);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Application_LogCallback_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Application_LogCallback___ctor)(
    v5,
    a1,
    M_Method_GrahamVR_GrahamVRGoreShowcase_OnLog__,
    0);
  JUMPOUT(0x62A22E8);
}


// ===== GrahamVR.GrahamVRGoreShowcase :: private void OnDestroy()
// RVA 0x30452E8-0x304538C
void __fastcall GrahamVR_GrahamVRGoreShowcase__OnDestroy(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34ED7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreShowcase_OnLog__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_LogCallback_TypeInfo);
    unk_6E34ED7 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Application_LogCallback_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Application_LogCallback___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_GrahamVRGoreShowcase_OnLog__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A23D4);
}


// ===== GrahamVR.GrahamVRGoreShowcase :: private void OnLog(string msg, string stack, LogType type)
// RVA 0x304538C-0x304553C
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__OnLog(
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
  if ( (unk_6E34ED8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_LogType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    unk_6E34ED8 = 1;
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
    return GrahamVR_GrahamVRGoreShowcase__Start(v19);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreShowcase :: private IEnumerator Start()
// RVA 0x304553C-0x30455A8
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Start(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34ED9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreShowcase__Start_d__6_TypeInfo);
    unk_6E34ED9 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreShowcase__Start_d__6_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRGoreShowcase.<Start> :: public void .ctor(int <>1__state)
// RVA 0x30455A8-0x30455D0
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Start_d__6___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.GrahamVRGoreShowcase :: private void Shot(string name, Vector3 target, Vector3 offset)
// RVA 0x30455D0-0x3045A00
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Shot(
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

  if ( (unk_6E34EDA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__png);
    unk_6E34EDA = 1;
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
          1600,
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
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral__png, 0);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v31 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_Path__Combine)(v29, v30, 0);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ImageConversion__EncodeToPNG)(v26, 0);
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
  return GrahamVR_GrahamVRGoreShowcase__Finish(v47);
}


// ===== GrahamVR.GrahamVRGoreShowcase :: private IEnumerator Finish()
// RVA 0x3045A00-0x3045A6C
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Finish(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34EDB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreShowcase__Finish_d__8_TypeInfo);
    unk_6E34EDB = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreShowcase__Finish_d__8_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRGoreShowcase.<Finish> :: public void .ctor(int <>1__state)
// RVA 0x3045A6C-0x3045A94
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Finish_d__8___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.GrahamVRGoreShowcase :: public void .ctor()
// RVA 0x3045A94-0x3045B00
void __fastcall GrahamVR_GrahamVRGoreShowcase___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34EDC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    unk_6E34EDC = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v2, 0);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRGoreShowcase.<Finish> :: private void System.IDisposable.Dispose()
// RVA 0x3045B00-0x3045B04
void GrahamVR_GrahamVRGoreShowcase__Finish_d__8__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRGoreShowcase.<Finish> :: private bool MoveNext()
// RVA 0x3045B04-0x3045C2C
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Finish_d__8__MoveNext(__int64 a1)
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

  if ( (unk_6E34EDD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_log_txt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_no_errors);
    unk_6E34EDD = 1;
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
  return GrahamVR_GrahamVRGoreShowcase__Finish_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(v11);
}


// ===== GrahamVRGoreShowcase.<Finish> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x3045C2C-0x3045C34
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Finish_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreShowcase.<Finish> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x3045C34-0x3045C6C
__int64 GrahamVR_GrahamVRGoreShowcase__Finish_d__8__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRGoreShowcase__Finish_d__8_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRGoreShowcase__Finish_d__8__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRGoreShowcase.<Finish> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x3045C6C-0x3045C74
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Finish_d__8__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreShowcase.<Start> :: private void System.IDisposable.Dispose()
// RVA 0x3045C74-0x3045C78
void GrahamVR_GrahamVRGoreShowcase__Start_d__6__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRGoreShowcase.<Start> :: private bool MoveNext()
// RVA 0x3045C78-0x3046F84
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Start_d__6__MoveNext(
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
        __int64 a22)
{
  int v23; // w9
  _QWORD *v24; // x20
  __int64 result; // x0
  int v26; // w8
  __int64 v27; // x8
  float v28; // s0
  float v29; // s1
  float v30; // s2
  __int64 v31; // x8
  __int64 v32; // x8
  __int64 *v33; // x20
  __int64 v34; // x1
  long double v35; // q0
  int v36; // s1
  float v37; // s0
  int v38; // s2
  __int64 v39; // x8
  __int64 v40; // x8
  float v41; // s0
  float v42; // s1
  float v43; // s2
  __int64 v44; // x8
  __int64 v45; // x8
  float v46; // s8
  float v47; // s9
  float v48; // s10
  float32x2_t v49; // d0
  unsigned __int32 v50; // s1
  float v51; // s2
  float v52; // s11
  float32x2_t *v58; // x8
  unsigned __int64 v59; // d3
  __int64 v60; // x8
  __int64 v61; // x8
  float v62; // s0
  float v63; // s1
  float v64; // s2
  __int64 v65; // x8
  __int64 v66; // x8
  float v67; // s8
  float v68; // s9
  float v69; // s10
  float32x2_t v70; // d0
  float v71; // s2
  float v72; // s11
  unsigned __int32 v73; // s1
  float32x2_t v74; // d13
  float32x2_t *v75; // x8
  unsigned __int64 v76; // d3
  __int64 v77; // x2
  __int64 v78; // x3
  __int64 v79; // x4
  __int64 v80; // x5
  __int64 v81; // x6
  __int64 v82; // x7
  double v83; // d0
  double v84; // d1
  double v85; // d2
  double v86; // d3
  double v87; // d4
  double v88; // d5
  double v89; // d6
  double v90; // d7
  __int64 v91; // x20
  float v92; // s8
  float v93; // s3
  __int64 v94; // x20
  __int64 v95; // x21
  __int64 v96; // x22
  __int64 v98; // x8
  double v99; // d0
  __int64 v100; // x23
  __int64 v101; // x22
  __int64 v102; // x21
  __int64 v103; // x22
  __int64 v104; // x23
  __int64 v105; // x22
  __int64 v106; // x21
  __int64 v107; // x21
  __int64 v108; // x21
  __int64 v109; // x21
  __int64 *v110; // x21
  __int64 v111; // x21
  __int64 v112; // x8
  __int64 v113; // x8
  __int64 v114; // x20
  float v115; // s8
  float v116; // s0
  float v117; // s1
  float v118; // s2
  float v119; // s0
  float v120; // s0
  float v121; // s0
  float32x2_t v122; // d0
  float32x2_t v123; // d2
  double v124; // d0
  __int64 v125; // x20
  long double v126; // q0
  float v127; // s8
  float v128; // s1
  float v129; // s9
  float v130; // s2
  float v131; // s10
  float v132; // s3
  float v133; // s11
  __int64 v134; // x8
  float32x2_t v135; // d12
  float v136; // s13
  float v137; // s12
  long double v138; // q0
  float v139; // s1
  float v140; // s2
  float v141; // s3
  __int64 v142; // x20
  int v143; // s1
  int v144; // s2
  int v145; // w8
  __int64 v146; // x21
  unsigned int v147; // w24
  __int64 v148; // x8
  __int64 v149; // x22
  int v150; // s1
  int v151; // s2
  __int64 v152; // x20
  __int64 v153; // x8
  __int64 v154; // x8
  __int64 v155; // x20
  float v156; // s8
  float v157; // s1
  float v158; // s9
  float v159; // s2
  float v160; // s10
  float v161; // s8
  float v162; // s1
  float v163; // s9
  float v164; // s2
  float v165; // s10
  float v166; // s0
  int v167; // s1
  int v168; // s2
  __int64 v169; // x20
  float v170; // s8
  __int64 v171; // x20
  float32x2_t v172; // d9
  float v173; // s8
  __int64 v174; // x8
  unsigned __int64 v175; // d0
  __int64 v176; // x20
  float v177; // s9
  float v178; // s1
  float v179; // s10
  float v180; // s2
  float v181; // s8
  float v182; // s3
  float v183; // s11
  __int64 v184; // x0
  __int64 v185; // x20
  __int64 v186; // x0
  unsigned __int32 v187; // [xsp+10h] [xbp+10h]
  unsigned __int32 v188; // [xsp+20h] [xbp+20h]
  long double v189; // [xsp+20h] [xbp+20h]

  if ( (unk_6E34EDE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Camera___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Light___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForFixedUpdate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_0_whole);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Shot_Camera);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Standard);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_7_floor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Torso);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_4_shoulder_stump);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_5_torso_split);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_1_cheese_pull);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_2b_blood_trail);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_3_arm_wound);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Glossiness);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_6_aftermath);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubby);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_2_cheese_pull_wide);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sun);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_no_Resources_Gore_GoreTubby);
    unk_6E34EDE = 1;
  }
  v23 = *(_DWORD *)(a1 + 16);
  v24 = *(_QWORD **)(a1 + 32);
  result = 0;
  v26 = -1;
  if ( v23 > 5 )
  {
    if ( v23 > 8 )
    {
      if ( v23 != 9 )
      {
        if ( v23 != 10 )
        {
          if ( v23 != 11 )
            return result;
          goto LABEL_142;
        }
        *(_DWORD *)(a1 + 16) = -1;
        if ( v24 != nullptr )
        {
          GrahamVR_GrahamVRGoreShowcase__Shot(
            v24,
            StringLiteral_6_aftermath,
            *(float *)(a1 + 100),
            *(float *)(a1 + 104),
            *(float *)(a1 + 108),
            1.8,
            1.6,
            1.6);
          v172.n64_u64[0] = *(unsigned __int64 *)(a1 + 100);
          v173 = *(float *)(a1 + 108);
          if ( byte_6E3446D[2] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E3446D[2] = 1;
          }
          v174 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v175 = vadd_f32(v172, vmul_f32(*(float32x2_t *)(v174 + 36), vdup_n_s32(0x3E4CCCCDu))).n64_u64[0];
          GrahamVR_GrahamVRGoreShowcase__Shot(
            v24,
            StringLiteral_7_floor,
            *(float *)&v175,
            *((float *)&v175 + 1),
            v173 + (float)(*(float *)(v174 + 44) * 0.2),
            -1.2,
            1.1,
            1.3);
          *(_QWORD *)(a1 + 24) = GrahamVR_GrahamVRGoreShowcase__Finish((__int64)v24);
          ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
          result = 1;
          v26 = 11;
          goto LABEL_142;
        }
        goto LABEL_144;
      }
      result = *(_QWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 16) = -1;
      if ( result == 0 )
        goto LABEL_144;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(result, 0);
      if ( result == 0 )
        goto LABEL_144;
      *(float *)(a1 + 100) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
      *(_DWORD *)(a1 + 104) = v143;
      *(_DWORD *)(a1 + 108) = v144;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
                 0,
                 M_Method_UnityEngine_Object_FindObjectsByType_Rigidbody___);
      if ( result == 0 )
        goto LABEL_144;
      v145 = *(_DWORD *)(result + 24);
      v146 = result;
      if ( v145 >= 1 )
      {
        v147 = 0;
        while ( v147 < v145 )
        {
          v148 = v146 + 8LL * (int)v147;
          v149 = *(_QWORD *)(v148 + 32);
          if ( v149 == 0 )
            goto LABEL_144;
          result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v148 + 32), 0);
          if ( result == 0 )
            goto LABEL_144;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(
                     result,
                     StringLiteral_Torso,
                     0);
          if ( (result & 1) != 0 )
          {
            *(float *)(a1 + 100) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(
                                     v149,
                                     0);
            *(_DWORD *)(a1 + 104) = v150;
            *(_DWORD *)(a1 + 108) = v151;
          }
          v145 = *(_DWORD *)(v146 + 24);
          if ( (int)++v147 >= v145 )
            goto LABEL_115;
        }
        goto LABEL_145;
      }
LABEL_115:
      if ( v24 == nullptr )
      {
LABEL_144:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_145:
        v186 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_GrahamVRGoreShowcase__Start_d__6__System_Collections_Generic_IEnumerator_System_Object__get_Current(v186);
      }
      GrahamVR_GrahamVRGoreShowcase__Shot(
        v24,
        StringLiteral_5_torso_split,
        *(float *)(a1 + 100),
        *(float *)(a1 + 104),
        *(float *)(a1 + 108),
        0.3,
        1.0,
        0.7);
      v152 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v152, 0, 6.0);
      *(_QWORD *)(a1 + 24) = v152;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v152);
      result = 1;
      v26 = 10;
    }
    else if ( v23 == 6 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v24 == nullptr )
        goto LABEL_144;
      GrahamVR_GrahamVRGoreShowcase__Shot(
        v24,
        StringLiteral_2b_blood_trail,
        *(float *)(a1 + 88) + 0.4,
        *(float *)(a1 + 92) + -1.1,
        *(float *)(a1 + 96) + 0.5,
        0.2,
        1.9,
        1.6);
      result = *(_QWORD *)(a1 + 48);
      if ( result == 0 )
        goto LABEL_144;
      GrahamVR_GrahamVRGoreRagdoll__Sever(result, *(_QWORD *)(result + 40), 1);
      v112 = *(_QWORD *)(a1 + 48);
      if ( v112 == 0 )
        goto LABEL_144;
      v113 = *(_QWORD *)(v112 + 40);
      if ( v113 == 0 )
        goto LABEL_144;
      result = *(_QWORD *)(v113 + 24);
      if ( result == 0 )
        goto LABEL_144;
      ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
        result,
        2,
        0,
        -1.2,
        1.0,
        0.3);
      v114 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v114, 0, 0.4);
      *(_QWORD *)(a1 + 24) = v114;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v114);
      result = 1;
      v26 = 7;
    }
    else if ( v23 == 7 )
    {
      result = *(_QWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 16) = -1;
      if ( result == 0 )
        goto LABEL_144;
      GrahamVR_GrahamVRGoreRagdoll__Sever(result, *(_QWORD *)(result + 64), 1);
      v153 = *(_QWORD *)(a1 + 48);
      if ( v153 == 0 )
        goto LABEL_144;
      v154 = *(_QWORD *)(v153 + 64);
      if ( v154 == 0 )
        goto LABEL_144;
      result = *(_QWORD *)(v154 + 24);
      if ( result == 0 )
        goto LABEL_144;
      ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
        result,
        2,
        0,
        1.3,
        0.8,
        0.6);
      v155 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v155, 0, 2.5);
      *(_QWORD *)(a1 + 24) = v155;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v155);
      result = 1;
      v26 = 8;
    }
    else
    {
      v39 = *(_QWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 16) = -1;
      if ( v39 == 0 )
        goto LABEL_144;
      v40 = *(_QWORD *)(v39 + 40);
      if ( v40 == 0 )
        goto LABEL_144;
      result = *(_QWORD *)(v40 + 48);
      if ( result == 0 )
        goto LABEL_144;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
      v44 = *(_QWORD *)(a1 + 48);
      if ( v44 == 0 )
        goto LABEL_144;
      v45 = *(_QWORD *)(v44 + 40);
      if ( v45 == 0 )
        goto LABEL_144;
      result = *(_QWORD *)(v45 + 48);
      if ( result == 0 )
        goto LABEL_144;
      v46 = v41;
      v47 = v42;
      v48 = v43;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(result, 0);
      v52 = v51;
      if ( byte_6E343E6[0] == 0 )
      {
        v187 = v50;
        v188 = v49.n64_u32[0];
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v50 = v187;
        v49.n64_u32[0] = v188;
        byte_6E343E6[0] = 1;
      }
      if ( v24 == nullptr )
        goto LABEL_144;
      v49.n64_u32[1] = v50;
      __asm { FMOV            V1.2S, #0.25 }
      v58 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v59 = vadd_f32(vmul_f32(v49, vdup_n_s32(0x3EB33333u)), vmul_f32(v58[3], _D1)).n64_u64[0];
      result = GrahamVR_GrahamVRGoreShowcase__Shot(
                 v24,
                 StringLiteral_3_arm_wound,
                 v46,
                 v47,
                 v48,
                 *(float *)&v59,
                 *((float *)&v59 + 1),
                 (float)(v52 * 0.35) + (float)(v58[4].n64_f32[0] * 0.25));
      v60 = *(_QWORD *)(a1 + 48);
      if ( v60 == 0 )
        goto LABEL_144;
      v61 = *(_QWORD *)(v60 + 40);
      if ( v61 == 0 )
        goto LABEL_144;
      result = *(_QWORD *)(v61 + 40);
      if ( result == 0 )
        goto LABEL_144;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
      v65 = *(_QWORD *)(a1 + 48);
      if ( v65 == 0 )
        goto LABEL_144;
      v66 = *(_QWORD *)(v65 + 40);
      if ( v66 == 0 )
        goto LABEL_144;
      result = *(_QWORD *)(v66 + 40);
      if ( result == 0 )
        goto LABEL_144;
      v67 = v62;
      v68 = v63;
      v69 = v64;
      v70.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(result, 0);
      v72 = v71 * 0.35;
      v70.n64_u32[1] = v73;
      v74.n64_u64[0] = vmul_f32(v70, vdup_n_s32(0x3EB33333u)).n64_u64[0];
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v75 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v76 = vadd_f32(v74, vmul_f32(v75[3], vdup_n_s32(0x3E99999Au))).n64_u64[0];
      GrahamVR_GrahamVRGoreShowcase__Shot(
        v24,
        StringLiteral_4_shoulder_stump,
        v67,
        v68,
        v69,
        *(float *)&v76,
        *((float *)&v76 + 1),
        v72 + (float)(v75[4].n64_f32[0] * 0.3));
      result = *(_QWORD *)(a1 + 48);
      if ( result == 0 )
        goto LABEL_144;
      GrahamVR_GrahamVRGoreRagdoll__SplitTorso(
        result,
        0,
        v77,
        v78,
        v79,
        v80,
        v81,
        v82,
        v83,
        v84,
        v85,
        v86,
        v87,
        v88,
        v89,
        v90);
      v91 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v91, 0, 4.0);
      *(_QWORD *)(a1 + 24) = v91;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v91);
      result = 1;
      v26 = 9;
    }
  }
  else if ( v23 > 2 )
  {
    if ( v23 == 3 )
    {
      v115 = *(float *)(a1 + 112);
      *(_DWORD *)(a1 + 16) = -1;
      v37 = v115 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
      *(float *)(a1 + 112) = v37;
      if ( v37 < 1.6 )
        goto LABEL_83;
      v176 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v176, 0, 1.5);
      *(_QWORD *)(a1 + 24) = v176;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v176);
      result = 1;
      v26 = 4;
    }
    else
    {
      if ( v23 == 4 )
      {
        result = *(_QWORD *)(a1 + 56);
        *(_DWORD *)(a1 + 16) = -1;
        if ( result == 0 )
          goto LABEL_144;
        v156 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(result, 0);
        v158 = v157;
        v160 = v159;
        if ( byte_6E3446D[2] == 0 )
        {
          result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
        }
        if ( v24 == nullptr )
          goto LABEL_144;
        GrahamVR_GrahamVRGoreShowcase__Shot(
          v24,
          StringLiteral_1_cheese_pull,
          v156 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 36LL) * 0.35),
          v158 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 40LL) * 0.35),
          v160 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 44LL) * 0.35),
          0.9,
          0.05,
          0.8);
        result = *(_QWORD *)(a1 + 56);
        if ( result == 0 )
          goto LABEL_144;
        v161 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(result, 0);
        v163 = v162;
        v165 = v164;
        if ( byte_6E3446D[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
        }
        GrahamVR_GrahamVRGoreShowcase__Shot(
          v24,
          StringLiteral_2_cheese_pull_wide,
          v161 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 36LL) * 0.5),
          v163 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 40LL) * 0.5),
          v165 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 44LL) * 0.5),
          1.6,
          0.2,
          1.4);
        result = *(_QWORD *)(a1 + 56);
        if ( result == 0 )
          goto LABEL_144;
        v166 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(result, 0);
        v93 = 0.0;
        *(float *)(a1 + 88) = v166;
        *(_DWORD *)(a1 + 92) = v167;
        *(_DWORD *)(a1 + 96) = v168;
        *(_DWORD *)(a1 + 112) = 0;
      }
      else
      {
        v92 = *(float *)(a1 + 112);
        *(_DWORD *)(a1 + 16) = -1;
        v93 = v92 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
        *(float *)(a1 + 112) = v93;
        if ( v93 >= 3.0 )
        {
          v94 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v94, 0, 0.5);
          *(_QWORD *)(a1 + 24) = v94;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v94);
          result = 1;
          v26 = 6;
          goto LABEL_142;
        }
      }
      v169 = *(_QWORD *)(a1 + 56);
      if ( v169 == 0 )
        goto LABEL_144;
      v170 = *(float *)(a1 + 96);
      ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
        (char *)&a22 + 4,
        &a22,
        (float)((float)(v93 / 3.0) * 3.1416) * 1.5);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__MovePosition)(
        v169,
        0,
        (float)(*((float *)&a22 + 1) * 0.9) + *(float *)(a1 + 88),
        *(float *)(a1 + 92) + 0.0,
        (float)((float)(1.0 - *(float *)&a22) * 0.7) + v170);
      v171 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForFixedUpdate_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForFixedUpdate___ctor)(v171, 0);
      *(_QWORD *)(a1 + 24) = v171;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v171);
      result = 1;
      v26 = 5;
    }
  }
  else if ( v23 != 0 )
  {
    if ( v23 != 1 )
    {
      if ( v23 != 2 )
        return result;
      v27 = *(_QWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 16) = -1;
      if ( v27 != 0 )
      {
        result = *(_QWORD *)(v27 + 96);
        if ( result != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(result, 0);
          if ( v24 != nullptr )
          {
            result = GrahamVR_GrahamVRGoreShowcase__Shot(v24, StringLiteral_0_whole, v28, v29, v30, 1.1, 0.9, 0.9);
            v31 = *(_QWORD *)(a1 + 48);
            if ( v31 != 0 )
            {
              v32 = *(_QWORD *)(v31 + 72);
              if ( v32 != 0 )
              {
                *(_QWORD *)(a1 + 56) = *(_QWORD *)(v32 + 24);
                v33 = (__int64 *)(a1 + 56);
                ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
                result = *(_QWORD *)(a1 + 48);
                if ( result != 0 )
                {
                  v34 = *(_QWORD *)(result + 72);
                  if ( v34 != 0 )
                  {
                    *(__n128 *)&v35 = GrahamVR_GrahamVRGoreRagdoll__Sever(result, v34, 1);
                    result = *v33;
                    if ( *v33 != 0 )
                    {
                      ((void (__fastcall *)(__int64, __int64, _QWORD, long double))UnityEngine_Rigidbody__set_isKinematic)(
                        result,
                        1,
                        0,
                        v35);
                      result = *v33;
                      if ( *v33 != 0 )
                      {
                        *(float *)(a1 + 64) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(
                                                result,
                                                0);
                        *(_DWORD *)(a1 + 68) = v36;
                        v37 = 0.0;
                        *(_DWORD *)(a1 + 72) = v38;
                        *(_DWORD *)(a1 + 112) = 0;
                        *(_QWORD *)(a1 + 76) = 0x3F9333333EB33333LL;
                        *(_DWORD *)(a1 + 84) = -1093874483;
LABEL_83:
                        result = *(_QWORD *)(a1 + 56);
                        if ( result != 0 )
                        {
                          v116 = v37 / 1.6;
                          v117 = 1.0;
                          if ( v116 <= 1.0 )
                            v118 = v116;
                          else
                            v118 = 1.0;
                          if ( v116 >= 0.0 )
                            v119 = v118;
                          else
                            v119 = 0.0;
                          v120 = (float)(v119 * (float)(v119 * 3.0))
                               - (float)(v119 * (float)(v119 * (float)(v119 + v119)));
                          v121 = v120 + (float)((float)(1.0 - v120) * 0.0);
                          if ( v121 <= 1.0 )
                            v117 = v121;
                          _NF = v121 < 0.0;
                          v122.n64_u64[0] = *(unsigned __int64 *)(a1 + 64);
                          v123.n64_u64[0] = vsub_f32(*(float32x2_t *)(a1 + 76), v122).n64_u64[0];
                          if ( _NF )
                            v117 = 0.0;
                          v124 = vadd_f32(v122, vmul_n_f32(v123, v117)).n64_f64[0];
                          result = ((__int64 (__fastcall *)(double, float, float))UnityEngine_Rigidbody__MovePosition)(
                                     v124,
                                     *((float *)&v124 + 1),
                                     *(float *)(a1 + 72)
                                   + (float)(v117 * (float)(*(float *)(a1 + 84) - *(float *)(a1 + 72))));
                          v125 = *(_QWORD *)(a1 + 56);
                          if ( v125 != 0 )
                          {
                            v127 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_rotation)(
                                     *(_QWORD *)(a1 + 56),
                                     0);
                            v129 = v128;
                            v131 = v130;
                            v133 = v132;
                            if ( unk_6E343E5 == 0 )
                            {
                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                              unk_6E343E5 = 1;
                            }
                            v134 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                            v135.n64_u64[0] = *(unsigned __int64 *)(v134 + 72);
                            v136 = *(float *)(v134 + 80);
                            if ( unk_6E343DE == 0 )
                            {
                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                              unk_6E343DE = 1;
                              v134 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                            }
                            *(float32x2_t *)&v126 = vadd_f32(
                                                      v135,
                                                      vmul_f32(*(float32x2_t *)(v134 + 60), vdup_n_s32(0x3ECCCCCDu)));
                            v137 = v136 + (float)(*(float *)(v134 + 68) * 0.4);
                            if ( byte_6E343E6[0] == 0 )
                            {
                              v189 = v126;
                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                              v126 = v189;
                              byte_6E343E6[0] = 1;
                              v134 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                            }
                            v138 = ((long double (__fastcall *)(_QWORD, long double, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                                     0,
                                     v126,
                                     *((float *)&v126 + 1),
                                     v137,
                                     *(float *)(v134 + 24),
                                     *(float *)(v134 + 28),
                                     *(float *)(v134 + 32));
                            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                              0,
                              v127,
                              v129,
                              v131,
                              v133,
                              *(float *)&v138,
                              v139,
                              v140,
                              v141);
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__MoveRotation)(v125, 0);
                            v142 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForFixedUpdate_TypeInfo);
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForFixedUpdate___ctor)(v142, 0);
                            *(_QWORD *)(a1 + 24) = v142;
                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v142);
                            result = 1;
                            v26 = 3;
                            goto LABEL_142;
                          }
                        }
                        goto LABEL_144;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_144;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 16) = -1;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__CreatePrimitive)(4, 0);
    if ( result == 0 )
      goto LABEL_144;
    v95 = result;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(result, 0);
    v96 = result;
    if ( unk_6E34639 == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    if ( v96 == 0 )
      goto LABEL_144;
    __asm { FMOV            V0.2S, #3.0 }
    v98 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v99 = vmul_f32(*(float32x2_t *)(v98 + 12), _D0).n64_f64[0];
    ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
      v96,
      0,
      v99,
      *((float *)&v99 + 1),
      *(float *)(v98 + 20) * 3.0);
    v100 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_Standard, 0);
    v101 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v101, v100, 0);
    if ( v101 == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Material__set_color)(
      v101,
      0,
      0.55,
      0.55,
      0.53,
      1.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
      v101,
      StringLiteral__Glossiness,
      0,
      0.25);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
               v95,
               M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
    if ( result == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(result, v101, 0);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__CreatePrimitive)(3, 0);
    if ( result == 0 )
      goto LABEL_144;
    v102 = result;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(result, 0);
    v103 = result;
    if ( unk_6E343E4 == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      unk_6E343E4 = 1;
    }
    if ( v103 == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, _QWORD, double, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v103,
      0,
      0.0,
      1.5,
      -2.2,
      **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL));
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v102, 0);
    if ( result == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      result,
      0,
      8.0,
      3.0,
      0.2);
    v104 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_Standard, 0);
    v105 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v105, v104, 0);
    if ( v105 == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Material__set_color)(
      v105,
      0,
      0.42,
      0.44,
      0.47,
      1.0);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
               v102,
               M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
    if ( result == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(result, v105, 0);
    v106 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
               v106,
               StringLiteral_Sun,
               0);
    if ( v106 == 0 )
      goto LABEL_144;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v106,
               M_Method_UnityEngine_GameObject_AddComponent_Light___);
    if ( result == 0 )
      goto LABEL_144;
    v107 = result;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Light__set_type)(result, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Light__set_intensity)(v107, 0, 1.15);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Light__set_shadows)(v107, 2, 0);
    v108 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v107, 0);
    result = ((__int64 (__fastcall *)(_QWORD, float, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
               0,
               0.87266,
               2.4435,
               0.0);
    if ( v108 == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v108, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RenderSettings__set_ambientMode)(3, 0);
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_RenderSettings__set_ambientLight)(
      0,
      0.42,
      0.42,
      0.46,
      1.0);
    v109 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
               v109,
               StringLiteral_Shot_Camera,
               0);
    if ( v109 == 0 )
      goto LABEL_144;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v109,
               M_Method_UnityEngine_GameObject_AddComponent_Camera___);
    if ( v24 == nullptr )
      goto LABEL_144;
    v24[6] = result;
    v110 = v24 + 6;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v24 + 6, result);
    result = v24[6];
    if ( result == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(result, 0, 0);
    result = *v110;
    if ( *v110 == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Camera__set_fieldOfView)(result, 0, 45.0);
    result = *v110;
    if ( *v110 == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Camera__set_clearFlags)(result, 2, 0);
    result = *v110;
    if ( *v110 == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Camera__set_backgroundColor)(
      result,
      0,
      0.12,
      0.13,
      0.15,
      1.0);
    result = *v110;
    if ( *v110 == 0 )
      goto LABEL_144;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Camera__set_nearClipPlane)(result, 0, 0.02);
    v111 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
             StringLiteral_Gore_GoreTubby,
             M_Method_UnityEngine_Resources_Load_GameObject___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v111, 0, 0) & 1) != 0 )
    {
      result = v24[4];
      if ( result == 0 )
        goto LABEL_144;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__AppendLine_0)(
        result,
        StringLiteral_no_Resources_Gore_GoreTubby,
        0);
      *(_QWORD *)(a1 + 24) = GrahamVR_GrahamVRGoreShowcase__Finish((__int64)v24);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
      v26 = 1;
      result = 1;
    }
    else
    {
      v177 = ((float (__fastcall *)(_QWORD, float, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
               0,
               -1.5708,
               0.0,
               0.0);
      v179 = v178;
      v181 = v180;
      v183 = v182;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v184 = ((__int64 (__fastcall *)(__int64, _QWORD, double, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
               v111,
               M_Method_UnityEngine_Object_Instantiate_GameObject____2,
               0.0,
               0.3,
               0.3,
               v177,
               v179,
               v181,
               v183);
      *(_QWORD *)(a1 + 40) = v184;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v184);
      result = *(_QWORD *)(a1 + 40);
      if ( result == 0 )
        goto LABEL_144;
      *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                               result,
                               M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
      v185 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v185, 0, 1.5);
      *(_QWORD *)(a1 + 24) = v185;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v185);
      result = 1;
      v26 = 2;
    }
  }
LABEL_142:
  *(_DWORD *)(a1 + 16) = v26;
  return result;
}


// ===== GrahamVRGoreShowcase.<Start> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x3046F84-0x3046F8C
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Start_d__6__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreShowcase.<Start> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x3046F8C-0x3046FC4
__int64 GrahamVR_GrahamVRGoreShowcase__Start_d__6__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRGoreShowcase__Start_d__6_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRGoreShowcase__Start_d__6__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRGoreShowcase.<Start> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x3046FC4-0x3046FCC
__int64 __fastcall GrahamVR_GrahamVRGoreShowcase__Start_d__6__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


