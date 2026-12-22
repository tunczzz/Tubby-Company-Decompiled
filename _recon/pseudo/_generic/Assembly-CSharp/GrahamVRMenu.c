// ===== GrahamVR.Company.GrahamVRMenu :: private T AddPage<T>(RectTransform content, string pageName)   [GrahamVRMenu.AddPage<object>]
// RVA 0x34B760C-0x34B7778
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__AddPage_object_(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x22
  float *v9; // x8
  float v10; // s8
  float v11; // s9
  long double v12; // q0
  float v13; // s1
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v23; // x0

  if ( *(_QWORD *)(a4 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Page);
    if ( *(_QWORD *)(a4 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
  }
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a3, StringLiteral__Page, 0);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  if ( a2 == 0 )
    goto LABEL_13;
  v9 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
  v11 = *v9;
  v10 = v9[1];
  v12 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(a2, 0);
  v14 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float, float, float, float))GrahamVR_Company_GrahamVRMenu__CreateRect)(
          a1,
          v8,
          a2,
          0,
          v11,
          v10,
          *(float *)&v12,
          v13);
  if ( v14 == 0 )
    goto LABEL_13;
  v15 = v14;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v14, 0);
  if ( v16 == 0 )
    goto LABEL_13;
  v17 = UnityEngine_GameObject__AddComponent_object_(v16, M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
  if ( v17 != 0
    && (v18 = v17,
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_interactable)(v17, 0, 0),
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v18, 0, 0),
        (v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v15, 0)) != 0)
    && (v20 = UnityEngine_GameObject__AddComponent_object_(v19, **(_QWORD **)(a4 + 56))) != 0 )
  {
    v21 = v20;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))GrahamVR_Company_GrahamVRMenuPage__Build)(v20, a1, 0, 0);
    return v21;
  }
  else
  {
LABEL_13:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenu__RebuildPage_object_(v23);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool RebuildPage<T>()   [GrahamVRMenu.RebuildPage<object>]
// RVA 0x34B7778-0x34B7940
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__RebuildPage_object_(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x22
  __int64 v6; // x8
  unsigned __int64 v7; // x23
  __int64 v8; // x20
  __int64 v9; // x1
  int v11; // w0
  int v12; // w21
  __int64 v13; // x22
  char v14; // w8
  int v15; // w9
  __int64 v16; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    if ( *(_QWORD *)(a2 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  }
  if ( *(_QWORD *)(a1 + 312) == 0 )
    return 0;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))GrahamVR_Company_GrahamVRMenu__LoadDefaults)(a1, 0);
  v5 = *(_QWORD *)(a1 + 312);
  if ( v5 != 0 )
  {
    v6 = *(_QWORD *)(v5 + 24);
    if ( (int)v6 >= 1 )
    {
      v7 = 0;
      while ( v7 < (unsigned int)v6 )
      {
        v8 = *(_QWORD *)(v5 + 32 + 8 * v7);
        v9 = **(_QWORD **)(a2 + 56);
        if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
          v9 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(**(_QWORD **)(a2 + 56));
        v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v8, v9);
        if ( v4 != 0 )
        {
          if ( v8 != 0 )
          {
            v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v8, 0);
            if ( v4 != 0 )
            {
              v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v4, 0);
              if ( v11 - 1 < 0 )
              {
LABEL_30:
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))GrahamVR_Company_GrahamVRMenuPage__Build)(
                  v8,
                  a1,
                  0,
                  0);
                return 1;
              }
              v12 = v11;
              while ( 1 )
              {
                v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v8, 0);
                if ( v4 == 0 )
                  break;
                v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(
                       v4,
                       (unsigned int)--v12,
                       0);
                if ( v4 == 0 )
                  break;
                v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
                if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
                v14 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
                v15 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
                if ( (v14 & 1) != 0 )
                {
                  if ( v15 == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v13, 0);
                }
                else
                {
                  if ( v15 == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v13, 0);
                }
                if ( v12 <= 0 )
                  goto LABEL_30;
              }
            }
          }
          goto LABEL_31;
        }
        LODWORD(v6) = *(_DWORD *)(v5 + 24);
        if ( (__int64)++v7 >= (int)v6 )
          return 0;
      }
      goto LABEL_32;
    }
    return 0;
  }
LABEL_31:
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
LABEL_32:
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  return GrahamVR_Company_GrahamVRMenuRoomPage__AddSubPage_object_(v16);
}


