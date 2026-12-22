// ===== Liv.Lck.LckHideObjectFromCamera :: private void OnEnable()
// RVA 0x4E2A31C-0x4E2A444
__int64 __fastcall Liv_Lck_LckHideObjectFromCamera__OnEnable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x0

  if ( (byte_6E38B37[914] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ScriptableRenderContext__Camera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckHideObjectFromCamera_BeginCameraRendering__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckHideObjectFromCamera_EndCameraRendering__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_RenderPipelineManager_TypeInfo);
    byte_6E38B37[914] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ScriptableRenderContext__Camera__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_ScriptableRenderContext__object____ctor)(
    v2,
    a1,
    M_Method_Liv_Lck_LckHideObjectFromCamera_BeginCameraRendering__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Rendering_RenderPipelineManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_RenderPipelineManager__add_beginCameraRendering)(v2, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ScriptableRenderContext__Camera__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_ScriptableRenderContext__object____ctor)(
    v3,
    a1,
    M_Method_Liv_Lck_LckHideObjectFromCamera_EndCameraRendering__,
    0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_RenderPipelineManager__add_endCameraRendering)(v3, 0);
  *(_DWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__NameToLayer)(
                           *(_QWORD *)(a1 + 40),
                           0);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v4 != 0 )
  {
    *(_DWORD *)(a1 + 52) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v4, 0);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v6 = a1;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_LckHideObjectFromCamera__HideCanvases(v6, v5);
}


// ===== Liv.Lck.LckHideObjectFromCamera :: private void HideCanvases(Transform parent)
// RVA 0x4E2A444-0x4E2A800
__int64 __fastcall Liv_Lck_LckHideObjectFromCamera__HideCanvases(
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
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x9
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 *v35; // x8
  __int64 *v36; // x21
  __int64 result; // x0
  __int64 v38; // x8
  __int64 v39; // x1
  __int64 v40; // x20
  __int64 v41; // x9
  int *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x19
  int v46; // w1
  __int64 v47; // x0
  __int64 v48; // x0

  if ( (byte_6E38B37[916] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_TextMeshPro___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    byte_6E38B37[916] = 1;
  }
  a13 = 0;
  a14 = 0;
  if ( a2 != 0 )
  {
    v14 = &M_System_IDisposable_TypeInfo;
    a14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(a2, 0);
    a10 = 0;
    a11 = &a14;
    a12 = &a13;
    while ( 1 )
    {
      v17 = a14;
      if ( a14 == 0 )
        break;
      v18 = *(_QWORD *)a14;
      v19 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v19;
          v20 += 4;
          if ( v19 == 0 )
            goto LABEL_10;
        }
        v21 = v18 + 16LL * *v20 + 312;
      }
      else
      {
LABEL_10:
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
      if ( (v22 & 1) == 0 )
      {
        a1 = 0;
        v35 = &a14;
        v36 = &a13;
        goto LABEL_35;
      }
      v23 = a14;
      if ( a14 == 0 )
        goto LABEL_47;
      v24 = *(_QWORD *)a14;
      v25 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v26 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
        while ( *((_QWORD *)v26 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v25;
          v26 += 4;
          if ( v25 == 0 )
            goto LABEL_18;
        }
        v27 = v24 + 16LL * (*v26 + 1) + 312;
      }
      else
      {
LABEL_18:
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))v27)(v23, *(_QWORD *)(v27 + 8));
      v29 = v28;
      if ( v28 == 0 )
        goto LABEL_48;
      v30 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v28 + 304LL) < (unsigned int)v30
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 200LL) + 8 * v30 - 8) != M_UnityEngine_Transform_TypeInfo )
      {
        ((void (__fastcall *)(__int64))unk_2D83F60)(v28);
        break;
      }
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              v28,
              M_Method_UnityEngine_Component_GetComponent_Canvas___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0) & 1) != 0 )
      {
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v29, 0);
        if ( v32 == 0 )
          goto LABEL_50;
        ((void (*)(void))UnityEngine_GameObject__set_layer)();
      }
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              v29,
              M_Method_UnityEngine_Component_GetComponent_TextMeshPro___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
      {
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v29, 0);
        if ( v34 == 0 )
          goto LABEL_49;
        ((void (*)(void))UnityEngine_GameObject__set_layer)();
      }
      Liv_Lck_LckHideObjectFromCamera__HideCanvases(a1, v29);
    }
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_47:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_48:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_49:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_50:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v32);
  }
  ((void (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
    v45 = v44;
    if ( v46 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v44);
    a10 = a1;
    ((void (*)(void))__cxa_end_catch)();
    v35 = a11;
    v36 = a12;
LABEL_35:
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v35, *v14);
    *v36 = result;
    if ( result != 0 )
    {
      v38 = *(_QWORD *)result;
      v39 = *v14;
      v40 = result;
      v41 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v42 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
        while ( *((_QWORD *)v42 - 1) != v39 )
        {
          --v41;
          v42 += 4;
          if ( v41 == 0 )
            goto LABEL_40;
        }
        v43 = v38 + 16LL * *v42 + 312;
      }
      else
      {
LABEL_40:
        v43 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(result, v39, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v43)(v40, *(_QWORD *)(v43 + 8));
    }
    if ( a1 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a10);
  v47 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v45);
  v48 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v47);
  return Liv_Lck_LckHideObjectFromCamera__EndCameraRendering(v48);
}


// ===== Liv.Lck.LckHideObjectFromCamera :: private void EndCameraRendering(ScriptableRenderContext arg1, Camera cameraBeingRendered)
// RVA 0x4E2A800-0x4E2A890
__int64 __fastcall Liv_Lck_LckHideObjectFromCamera__EndCameraRendering(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 result; // x0

  if ( (byte_6E38B37[915] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[915] = 1;
  }
  v5 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(a3, v5, 0);
  if ( (result & 1) == 0 && *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckHideObjectFromCamera__FrameCleanup(a1);
  return result;
}


// ===== Liv.Lck.LckHideObjectFromCamera :: private void FrameCleanup()
// RVA 0x4E2A890-0x4E2A8C4
__int64 __fastcall Liv_Lck_LckHideObjectFromCamera__FrameCleanup(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0

  if ( *(_BYTE *)(result + 56) != 0 )
  {
    v1 = result;
    v2 = ((__int64 (*)(void))UnityEngine_Component__get_gameObject)();
    result = Liv_Lck_LckHideObjectFromCamera__SetLayerRecursively(v1, v2, *(unsigned int *)(v1 + 52));
    *(_BYTE *)(v1 + 56) = 0;
  }
  return result;
}


// ===== Liv.Lck.LckHideObjectFromCamera :: private void BeginCameraRendering(ScriptableRenderContext scriptableRenderContext, Camera cameraBeingRendered)
// RVA 0x4E2A8C4-0x4E2A95C
__int64 __fastcall Liv_Lck_LckHideObjectFromCamera__BeginCameraRendering(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 result; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[917] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[917] = 1;
  }
  v5 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a3, v5, 0);
  if ( (result & 1) != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    result = Liv_Lck_LckHideObjectFromCamera__SetLayerRecursively(a1, v7, *(unsigned int *)(a1 + 48));
    *(_BYTE *)(a1 + 56) = 1;
  }
  return result;
}


// ===== Liv.Lck.LckHideObjectFromCamera :: private void SetLayerRecursively(GameObject obj, int newLayer)
// RVA 0x4E2A95C-0x4E2ACF8
__int64 __fastcall Liv_Lck_LckHideObjectFromCamera__SetLayerRecursively(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x19
  __int64 result; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x8
  __int64 v28; // x9
  _DWORD *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x9
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 *v36; // x8
  __int64 *i; // x21
  __int64 v38; // x8
  __int64 v39; // x20
  __int64 v40; // x9
  int *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x19
  int v45; // w1
  __int64 v46; // x0
  __int64 v47; // x0

  v14 = a3;
  if ( (byte_6E38B37[918] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    byte_6E38B37[918] = 1;
  }
  a14 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_52;
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            a2,
            M_Method_UnityEngine_GameObject_GetComponent_Canvas___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0) & 1) == 0 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(a2, (unsigned int)v14, 0);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(a2, 0);
    if ( result == 0 )
      goto LABEL_52;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(result, 0);
    a14 = v19;
    a9 = 0;
    a10 = &a14;
    a11 = &a12;
    if ( v19 != 0 )
    {
      v20 = v19;
      while ( 1 )
      {
        v21 = *(_QWORD *)v20;
        v22 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
        {
          v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
          while ( *((_QWORD *)v23 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v22;
            v23 += 4;
            if ( v22 == 0 )
              goto LABEL_18;
          }
          v24 = v21 + 16LL * *v23 + 312;
        }
        else
        {
LABEL_18:
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v20,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))v24)(v20, *(_QWORD *)(v24 + 8));
        if ( (v25 & 1) == 0 )
          goto LABEL_38;
        v26 = a14;
        if ( a14 == 0 )
          goto LABEL_50;
        v27 = *(_QWORD *)a14;
        v28 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v29 = (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
          while ( *((_QWORD *)v29 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v28;
            v29 += 4;
            if ( v28 == 0 )
              goto LABEL_26;
          }
          v30 = v27 + 16LL * (*v29 + 1) + 312;
        }
        else
        {
LABEL_26:
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  1);
        }
        v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v26, *(_QWORD *)(v30 + 8));
        v32 = v31;
        if ( v31 != 0 )
        {
          v33 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)v31 + 304LL) < (unsigned int)v33
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v31 + 200LL) + 8 * v33 - 8) != M_UnityEngine_Transform_TypeInfo )
          {
            break;
          }
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0);
        if ( (v34 & 1) != 0 )
        {
          if ( v32 == 0 )
            goto LABEL_51;
          v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v32, 0);
          Liv_Lck_LckHideObjectFromCamera__SetLayerRecursively(a1, v35, (unsigned int)v14);
        }
        v20 = a14;
        if ( a14 == 0 )
          goto LABEL_37;
      }
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v31);
LABEL_50:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_51:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_52:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
      goto LABEL_53;
    }
LABEL_37:
    ((void (*)(void))unk_2D83BE0)();
LABEL_38:
    v14 = 0;
    v36 = &a14;
    for ( i = &a12; ; i = a11 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v36, M_System_IDisposable_TypeInfo);
      *i = result;
      if ( result != 0 )
      {
        v38 = *(_QWORD *)result;
        v39 = result;
        v40 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
        if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
        {
          v41 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
          while ( *((_QWORD *)v41 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v40;
            v41 += 4;
            if ( v40 == 0 )
              goto LABEL_44;
          }
          v42 = v38 + 16LL * *v41 + 312;
        }
        else
        {
LABEL_44:
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(result, M_System_IDisposable_TypeInfo, 0);
        }
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))v42)(v39, *(_QWORD *)(v42 + 8));
      }
      if ( v14 == 0 )
        break;
LABEL_53:
      v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v14);
      v44 = v43;
      if ( v45 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_296B638)(&a9);
        v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v44);
        v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
        return Liv_Lck_LckHideObjectFromCamera__OnDisable(v47);
      }
      v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v43);
      a9 = v14;
      ((void (*)(void))__cxa_end_catch)();
      v36 = a10;
    }
  }
  return result;
}


// ===== Liv.Lck.LckHideObjectFromCamera :: private void OnDisable()
// RVA 0x4E2ACF8-0x4E2ADD8
void __fastcall Liv_Lck_LckHideObjectFromCamera__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0

  if ( (byte_6E38B37[919] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ScriptableRenderContext__Camera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckHideObjectFromCamera_BeginCameraRendering__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckHideObjectFromCamera_EndCameraRendering__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_RenderPipelineManager_TypeInfo);
    byte_6E38B37[919] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ScriptableRenderContext__Camera__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_ScriptableRenderContext__object____ctor)(
    v2,
    a1,
    M_Method_Liv_Lck_LckHideObjectFromCamera_BeginCameraRendering__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Rendering_RenderPipelineManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_RenderPipelineManager__remove_beginCameraRendering)(
    v2,
    0);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ScriptableRenderContext__Camera__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_ScriptableRenderContext__object____ctor)(
    v3,
    a1,
    M_Method_Liv_Lck_LckHideObjectFromCamera_EndCameraRendering__,
    0);
  JUMPOUT(0x6326BAC);
}


// ===== Liv.Lck.LckHideObjectFromCamera :: public void .ctor()
// RVA 0x4E2ADD8-0x4E2AE30
void __fastcall Liv_Lck_LckHideObjectFromCamera___ctor(__int64 a1)
{
  if ( (byte_6E38B37[920] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HideInRecording);
    byte_6E38B37[920] = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_HideInRecording;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  JUMPOUT(0x62F49EC);
}


