// ===== GrahamVR.GrahamVRPurchaseNotice :: public static void Show(string title, string text, GrahamVRPurchaseNotice.Kind kind, Nullable<Vector3> near)
// RVA 0x3076CB8-0x3076E8C
void __fastcall GrahamVR_GrahamVRPurchaseNotice__Show(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v10; // x24
  __int64 v11; // x24
  __int64 Settings; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x24

  if ( (unk_6E34FF6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPurchaseNotice_Card___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Purchase_Notice);
    unk_6E34FF6 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) != 0 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL) + 16LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
    {
      v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
        v11,
        StringLiteral_Purchase_Notice,
        0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Settings = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v11, 0);
      if ( v11 == 0
        || (v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v11,
                    M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPurchaseNotice_Card___),
            v14 = *(_QWORD *)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL),
            *(_QWORD *)(v14 + 16) = v13,
            v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 16, v13),
            v16 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL) + 16LL),
            Settings = GrahamVR_GrahamVRPurchaseNotice__get_Settings(v15),
            v16 == 0) )
      {
LABEL_17:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(Settings);
        GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22__System_IDisposable_Dispose();
        return;
      }
      GrahamVR_GrahamVRPurchaseNotice_Card__Build(v16, Settings);
    }
    Settings = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL) + 16LL);
    if ( Settings != 0 )
    {
      GrahamVR_GrahamVRPurchaseNotice_Card__Show(Settings, a1, a2, a3, a4, a5);
      return;
    }
    goto LABEL_17;
  }
}


// ===== GrahamVR.GrahamVRPurchaseNotice :: private static GrahamVRPurchaseNotice get_Settings()
// RVA 0x30771A0-0x30772CC
__int64 GrahamVR_GrahamVRPurchaseNotice__get_Settings()
{
  __int64 *v0; // x8
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 v3; // x0

  if ( (unk_6E34FF1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GrahamVRPurchaseNotice___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_ScriptableObject_CreateInstance_GrahamVRPurchaseNotice___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PurchaseNotice);
    unk_6E34FF1 = 1;
  }
  v0 = *(__int64 **)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL);
  if ( *((_BYTE *)v0 + 8) == 0 )
  {
    v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_PurchaseNotice,
           M_Method_UnityEngine_Resources_Load_GrahamVRPurchaseNotice___);
    **(_QWORD **)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL),
      v1);
    v0 = *(__int64 **)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL);
    *((_BYTE *)v0 + 8) = 1;
  }
  v2 = *v0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_ScriptableObject__CreateInstance_object_)(M_Method_UnityEngine_ScriptableObject_CreateInstance_GrahamVRPurchaseNotice___);
    **(_QWORD **)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL) = v3;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL),
      v3);
  }
  return **(_QWORD **)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL);
}


// ===== GrahamVR.GrahamVRPurchaseNotice :: private static void ResetStatics()
// RVA 0x30772CC-0x3077338
void GrahamVR_GrahamVRPurchaseNotice__ResetStatics()
{
  __int64 v0; // x0

  if ( (unk_6E34FF2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo);
    unk_6E34FF2 = 1;
  }
  **(_QWORD **)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL) = 0;
  ((void (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL), 0);
  v0 = *(_QWORD *)(M_GrahamVR_GrahamVRPurchaseNotice_TypeInfo + 184LL);
  *(_QWORD *)(v0 + 16) = 0;
  *(_BYTE *)(v0 + 8) = 0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.GrahamVRPurchaseNotice :: public static void Success(string item, Nullable<Vector3> near)
// RVA 0x3077338-0x30773F0
void __fastcall GrahamVR_GrahamVRPurchaseNotice__Success(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E34FF3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_You_bought_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PURCHASE_SUCCESSFUL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    unk_6E34FF3 = 1;
  }
  v6 = GrahamVR_GrahamVRPurchaseNotice__Name(a1);
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
         StringLiteral_You_bought_,
         v6,
         StringLiteral___44,
         0);
  GrahamVR_GrahamVRPurchaseNotice__Show(StringLiteral_PURCHASE_SUCCESSFUL, v7, 0, a2, a3);
}


// ===== GrahamVR.GrahamVRPurchaseNotice :: private static string Name(string item)
// RVA 0x30773F0-0x3077460
__int64 __fastcall GrahamVR_GrahamVRPurchaseNotice__Name(__int64 a1)
{
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4

  if ( (unk_6E34FF7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_That);
    unk_6E34FF7 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrWhiteSpace)(a1, 0) & 1) != 0 )
    return StringLiteral_That;
  if ( a1 != 0 )
    JUMPOUT(0x506C1D4);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRPurchaseNotice__Failed(v3, v4, v5, v6, v7);
}


// ===== GrahamVR.GrahamVRPurchaseNotice :: public static void Failed(string item, string why, Nullable<Vector3> near)
// RVA 0x3077460-0x3077538
void __fastcall GrahamVR_GrahamVRPurchaseNotice__Failed(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v8; // w0
  __int64 v9; // x22
  char v10; // w24
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E34FF4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__didn_t_go_through_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PURCHASE_FAILED);
    unk_6E34FF4 = 1;
  }
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrWhiteSpace)(a2, 0);
  v9 = StringLiteral_PURCHASE_FAILED;
  v10 = v8;
  v11 = GrahamVR_GrahamVRPurchaseNotice__Name(a1);
  if ( (v10 & 1) != 0 )
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
            v11,
            StringLiteral__didn_t_go_through_,
            0);
  else
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
            v11,
            StringLiteral____73,
            a2,
            0);
  GrahamVR_GrahamVRPurchaseNotice__Show(v9, v12, 1u, a3, a4);
}


// ===== GrahamVR.GrahamVRPurchaseNotice :: public static void NotEnough(string item, int price, int have, Nullable<Vector3> near, string currency = "GD", string currencyName = "GOLD")
// RVA 0x3077538-0x30777B0
void __fastcall GrahamVR_GrahamVRPurchaseNotice__NotEnough(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v17; // x22
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x1

  HIDWORD(a10) = a2;
  if ( (unk_6E34FF5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__short_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NOT_ENOUGH_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__costs_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___you_re_);
    unk_6E34FF5 = 1;
  }
  LODWORD(a10) = (a2 - a3) & ~((a2 - a3) >> 31);
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_NOT_ENOUGH_, a7, 0);
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
  v19 = GrahamVR_GrahamVRPurchaseNotice__Name(a1);
  if ( v18 != 0 )
  {
    if ( *(_DWORD *)(v18 + 24) != 0 )
    {
      *(_QWORD *)(v18 + 32) = v19;
      v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v19);
      if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v18 + 40) = StringLiteral__costs_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 40);
        v19 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__ToString_0)(
                (char *)&a10 + 4,
                StringLiteral_N0,
                0);
        if ( *(_DWORD *)(v18 + 24) > 2u )
        {
          *(_QWORD *)(v18 + 48) = v19;
          v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 48, v19);
          if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v18 + 56) = StringLiteral___30;
            v19 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v18 + 56);
            if ( *(_DWORD *)(v18 + 24) > 4u )
            {
              *(_QWORD *)(v18 + 64) = a6;
              v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 64, a6);
              if ( *(_DWORD *)(v18 + 24) > 5u )
              {
                *(_QWORD *)(v18 + 72) = StringLiteral___you_re_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 72);
                v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))System_Int32__ToString_0)(
                        &a10,
                        StringLiteral_N0,
                        0);
                if ( *(_DWORD *)(v18 + 24) > 6u )
                {
                  *(_QWORD *)(v18 + 80) = v19;
                  v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 80, v19);
                  if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFF8) != 0 )
                  {
                    *(_QWORD *)(v18 + 88) = StringLiteral__short_;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 88);
                    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v18, 0);
                    GrahamVR_GrahamVRPurchaseNotice__Show(v17, v20, 1u, a4, a5);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
  }
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  GrahamVR_GrahamVRPurchaseNotice_Card__Build(v21, v22);
}


// ===== GrahamVRPurchaseNotice.Card :: public void Build(GrahamVRPurchaseNotice look)
// RVA 0x30777B0-0x3077D94
__int64 __fastcall GrahamVR_GrahamVRPurchaseNotice_Card__Build(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // x20
  __int64 v5; // x22
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 *v13; // x22
  _QWORD *v14; // x0
  _QWORD *v15; // x8
  __int64 v16; // x1
  __int64 *v17; // x21
  __int64 v18; // x22
  __int64 v19; // x8
  double v20; // d0
  __int64 v21; // x22
  __int64 v22; // x23
  __int64 v23; // x23
  __int64 v24; // x22
  __int64 v25; // x20
  float *v26; // x8
  float v27; // s8
  float v28; // s9
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 *v31; // x20
  float *v32; // x8
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5

  if ( (unk_6E34FF8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Background);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Card);
    unk_6E34FF8 = 1;
  }
  a1[4] = a2;
  v4 = a1 + 4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a2);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v6 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
  if ( v5 == 0 )
    goto LABEL_43;
  v8 = v7;
  if ( v7 != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
    if ( v7 == 0 )
      goto LABEL_45;
  }
  if ( *(_DWORD *)(v5 + 24) == 0 )
    goto LABEL_44;
  *(_QWORD *)(v5 + 32) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
         v9,
         StringLiteral_Card,
         v5,
         0);
  if ( v9 == 0 )
    goto LABEL_43;
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v9, 0);
  v7 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v10 == 0 )
    goto LABEL_43;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v10, v7, 0, 0);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v9,
         M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
  if ( v7 == 0 )
    goto LABEL_43;
  v11 = v7;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Canvas__set_renderMode)(v7, 2, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Canvas__set_sortingOrder)(v11, 500, 0);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v9,
          M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
  a1[6] = v12;
  v13 = a1 + 6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v12);
  v7 = a1[6];
  if ( v7 == 0
    || (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_interactable)(v7, 0, 0),
        v7 = *v13,
        *v13 == 0) )
  {
LABEL_43:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    goto LABEL_44;
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v7, 0, 0);
  v14 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v9, 0);
  v15 = v14;
  if ( v14 != nullptr )
  {
    v16 = M_UnityEngine_RectTransform_TypeInfo;
    if ( *v14 == M_UnityEngine_RectTransform_TypeInfo )
    {
      a1[5] = v14;
      v17 = a1 + 5;
      if ( *v14 == v16 )
        goto LABEL_19;
    }
    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v14);
  }
  a1[5] = 0;
  v17 = a1 + 5;
LABEL_19:
  ((void (__fastcall *)(__int64 *, _QWORD *))unk_2D838E4)(v17, v15);
  v7 = *v17;
  if ( *v17 == 0 )
    goto LABEL_43;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, float, double))UnityEngine_RectTransform__set_pivot)(v7, 0, 0.5, 0.0);
  v18 = *v17;
  if ( unk_6E34639 == 0 )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v18 == 0 )
    goto LABEL_43;
  v19 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v20 = vmul_f32(*(float32x2_t *)(v19 + 12), vdup_n_s32(0x3A83126Fu)).n64_f64[0];
  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
    v18,
    0,
    v20,
    *((float *)&v20 + 1),
    *(float *)(v19 + 20) * 0.001);
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_RectTransform_var, 0);
  if ( v21 == 0 )
    goto LABEL_43;
  v22 = v7;
  if ( v7 == 0
    || (v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, *(_QWORD *)(*(_QWORD *)v21 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v21 + 24) != 0 )
    {
      *(_QWORD *)(v21 + 32) = v22;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v22);
      v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
             v23,
             StringLiteral_Background,
             v21,
             0);
      if ( v23 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v23,
               M_Method_UnityEngine_GameObject_AddComponent_Image___);
        if ( v7 != 0 )
        {
          v24 = v7;
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v7, 0);
          if ( v7 != 0 )
          {
            v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                   v7,
                   *v17,
                   0,
                   0);
            if ( *v4 != 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v24 + 680LL))(
                v24,
                *(_QWORD *)(*(_QWORD *)v24 + 688LL),
                *(float *)(*v4 + 32LL),
                *(float *)(*v4 + 36LL),
                *(float *)(*v4 + 40LL),
                *(float *)(*v4 + 44LL));
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 712LL))(
                v24,
                0,
                *(_QWORD *)(*(_QWORD *)v24 + 720LL));
              v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v24, 0);
              v25 = v7;
              if ( byte_6E343DF[2] == 0 )
              {
                v7 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                byte_6E343DF[2] = 1;
              }
              if ( v25 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
                  v25,
                  0,
                  **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
                if ( byte_6E346A5[530] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                  byte_6E346A5[530] = 1;
                }
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
                  v25,
                  0,
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 8LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 12LL));
                if ( byte_6E343DF[2] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                  byte_6E343DF[2] = 1;
                }
                v26 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
                v27 = *v26;
                v28 = v26[1];
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
                  v25,
                  0,
                  *v26,
                  v28);
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
                  v25,
                  0,
                  v27,
                  v28);
                v29 = GrahamVR_GrahamVRPurchaseNotice_Card__Text(a1, StringLiteral_Title, 1, 24.0);
                a1[7] = v29;
                ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v29);
                v7 = a1[7];
                if ( v7 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v7, 0, 4.0);
                  v30 = GrahamVR_GrahamVRPurchaseNotice_Card__Text(a1, StringLiteral_Body, 0, 19.0);
                  a1[8] = v30;
                  v31 = a1 + 8;
                  v7 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v30);
                  v32 = (float *)a1[4];
                  if ( v32 != nullptr )
                  {
                    v7 = *v31;
                    if ( *v31 != 0 )
                    {
                      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v7 + 680LL))(
                        v7,
                        *(_QWORD *)(*(_QWORD *)v7 + 688LL),
                        v32[24],
                        v32[25],
                        v32[26],
                        v32[27]);
                      v7 = *v31;
                      if ( *v31 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_lineSpacing)(v7, 0, 8.0);
                        v7 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
                        if ( v7 != 0 )
                          JUMPOUT(0x62F1A18);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_43;
    }
LABEL_44:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
  }
LABEL_45:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v7);
  v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v33, 0);
  return GrahamVR_GrahamVRPurchaseNotice_Card__Show(v34, v35, v36, v37, v38, v39);
}


// ===== GrahamVRPurchaseNotice.Card :: public void Show(string heading, string text, GrahamVRPurchaseNotice.Kind kind, Nullable<Vector3> near)
// RVA 0x3077D94-0x30780CC
__int64 __fastcall GrahamVR_GrahamVRPurchaseNotice_Card__Show(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v12; // x0
  __int64 v13; // x24
  __int64 v14; // x0
  __int64 v15; // x0
  float *v16; // x11
  float *v17; // x8
  float *v18; // x9
  float *v19; // x10
  float *v20; // x11
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x8
  __int64 v24; // x22
  float v25; // s8
  __int64 v26; // x0
  float v27; // s10
  float v28; // s1
  __int64 v29; // x0
  float v30; // s11
  __int64 v31; // x0
  __int64 v32; // x22
  __int64 v33; // x0
  float v34; // s1
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  float v41; // s11
  __int64 v42; // x0
  __int64 v43; // x0
  float v44; // s0
  __int64 v45; // x0
  __int64 v47; // x0

  if ( (unk_6E34FFA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34FFA = 1;
  }
  if ( a2 != 0 )
    v12 = a2;
  else
    v12 = StringLiteral_;
  if ( v12 == 0 )
    goto LABEL_40;
  v13 = *(_QWORD *)(a1 + 56);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v12, 0);
  if ( v13 == 0 )
    goto LABEL_40;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 1368LL))(
    v13,
    v14,
    *(_QWORD *)(*(_QWORD *)v13 + 1376LL));
  v15 = *(_QWORD *)(a1 + 56);
  v16 = *(float **)(a1 + 32);
  if ( a4 != 0 )
  {
    if ( a4 == 1 )
    {
      if ( v16 == nullptr )
        goto LABEL_40;
      v17 = v16 + 16;
      v18 = v16 + 17;
      v19 = v16 + 18;
      v20 = v16 + 19;
    }
    else
    {
      if ( v16 == nullptr )
        goto LABEL_40;
      v17 = v16 + 20;
      v18 = v16 + 21;
      v19 = v16 + 22;
      v20 = v16 + 23;
    }
  }
  else
  {
    if ( v16 == nullptr )
      goto LABEL_40;
    v17 = v16 + 12;
    v18 = v16 + 13;
    v19 = v16 + 14;
    v20 = v16 + 15;
  }
  if ( v15 == 0 )
    goto LABEL_40;
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v15 + 680LL))(
    v15,
    *(_QWORD *)(*(_QWORD *)v15 + 688LL),
    *v17,
    *v18,
    *v19,
    *v20);
  v21 = *(_QWORD *)(a1 + 64);
  if ( v21 == 0 )
    goto LABEL_40;
  v22 = a3 != 0 ? a3 : StringLiteral_;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v21 + 1368LL))(
    v21,
    v22,
    *(_QWORD *)(*(_QWORD *)v21 + 1376LL));
  v23 = *(_QWORD *)(a1 + 32);
  if ( v23 == 0 )
    goto LABEL_40;
  v24 = *(_QWORD *)(a1 + 56);
  if ( v24 == 0 )
    goto LABEL_40;
  v25 = *(float *)(v23 + 112) / 0.001;
  v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v24 + 1352LL))(
          *(_QWORD *)(a1 + 56),
          *(_QWORD *)(*(_QWORD *)v24 + 1360LL));
  v27 = 0.0;
  ((void (__fastcall *)(__int64, __int64, _QWORD, float, double))TMPro_TMP_Text__GetPreferredValues_2)(
    v24,
    v26,
    0,
    v25 + -36.0,
    0.0);
  v29 = *(_QWORD *)(a1 + 64);
  if ( v29 == 0 )
    goto LABEL_40;
  v30 = v28;
  v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 1352LL))(
          v29,
          *(_QWORD *)(*(_QWORD *)v29 + 1360LL));
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v31, 0) & 1) == 0 )
  {
    v32 = *(_QWORD *)(a1 + 64);
    if ( v32 == 0 )
      goto LABEL_40;
    v33 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v32 + 1352LL))(
            *(_QWORD *)(a1 + 64),
            *(_QWORD *)(*(_QWORD *)v32 + 1360LL));
    ((void (__fastcall *)(__int64, __int64, _QWORD, float, double))TMPro_TMP_Text__GetPreferredValues_2)(
      v32,
      v33,
      0,
      v25 + -36.0,
      0.0);
    v27 = v34;
  }
  v35 = *(_QWORD *)(a1 + 56);
  if ( v35 != 0 )
  {
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v35, 0);
    if ( v36 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
        v36,
        0,
        18.0,
        -18.0);
      v37 = *(_QWORD *)(a1 + 56);
      if ( v37 != 0 )
      {
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v37, 0);
        if ( v38 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
            v38,
            0,
            v25 + -36.0,
            v30);
          v39 = *(_QWORD *)(a1 + 64);
          if ( v39 != 0 )
          {
            v40 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v39, 0);
            if ( v40 != 0 )
            {
              v41 = v30 + 18.0;
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
                v40,
                0,
                18.0,
                -(float)(v41 + 6.0));
              v42 = *(_QWORD *)(a1 + 64);
              if ( v42 != 0 )
              {
                v43 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v42, 0);
                if ( v43 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
                    v43,
                    0,
                    v25 + -36.0,
                    v27);
                  if ( *(_QWORD *)(a1 + 40) != 0 )
                  {
                    v44 = v27 + 6.0;
                    if ( v27 <= 0.0 )
                      v44 = 0.0;
                    ((void (__fastcall *)(float, float))UnityEngine_RectTransform__set_sizeDelta)(
                      v25,
                      (float)(v41 + v44) + 18.0);
                    *(_QWORD *)(a1 + 72) = GrahamVR_GrahamVRPurchaseNotice_Card__PickHand(a5, a6);
                    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
                    *(float *)(a1 + 80) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
                    *(_BYTE *)(a1 + 84) = 1;
                    v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
                    if ( v45 != 0 )
                    {
                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v45, 1, 0);
                      return GrahamVR_GrahamVRPurchaseNotice_Card__Place(a1);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_40:
  v47 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRPurchaseNotice___ctor(v47);
}


// ===== GrahamVR.GrahamVRPurchaseNotice :: public void .ctor()
// RVA 0x30780CC-0x307811C
void __fastcall GrahamVR_GrahamVRPurchaseNotice___ctor(__int64 a1)
{
  __asm { FMOV            V3.4S, #1.0 }
  *(_OWORD *)(a1 + 32) = *(_OWORD *)&dword_1130540[4];
  *(_OWORD *)(a1 + 48) = unk_11329C0;
  *(_OWORD *)(a1 + 96) = _Q3;
  *(_OWORD *)(a1 + 64) = unk_11329D0;
  *(_OWORD *)(a1 + 80) = unk_1131C30;
  *(_DWORD *)(a1 + 120) = 1040522936;
  *(_QWORD *)(a1 + 112) = 0x406000003EA8F5C3LL;
  JUMPOUT(0x62F4A60);
}


// ===== GrahamVRPurchaseNotice.Card :: private TextMeshProUGUI Text(string n, float size, FontStyles style)
// RVA 0x307811C-0x3078398
__int64 __fastcall GrahamVR_GrahamVRPurchaseNotice_Card__Text(__int64 a1, __int64 a2, unsigned int a3, float a4)
{
  __int64 v8; // x0
  __int64 v9; // x23
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x23
  __int64 v13; // x23
  __int64 v14; // x21
  __int64 v15; // x8
  __int64 v16; // x22
  __int64 v17; // x8
  __int64 v18; // x19
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x1

  if ( (unk_6E34FF9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E34FF9 = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v9 = M_UnityEngine_RectTransform_var;
  v10 = v8;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v9, 0);
  if ( v10 == 0 )
    goto LABEL_20;
  v12 = v11;
  if ( v11 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, *(_QWORD *)(*(_QWORD *)v10 + 64LL));
    if ( v11 == 0 )
      goto LABEL_22;
  }
  if ( *(_DWORD *)(v10 + 24) != 0 )
  {
    *(_QWORD *)(v10 + 32) = v12;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 32, v12);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    v11 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v13, a2, v10, 0);
    if ( v13 != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v13,
              M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
      if ( v11 != 0 )
      {
        v14 = v11;
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_transform)(v11, 0);
        if ( v11 != 0 )
        {
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                  v11,
                  *(_QWORD *)(a1 + 40),
                  0,
                  0);
          v15 = *(_QWORD *)(a1 + 32);
          if ( v15 != 0 )
          {
            v16 = *(_QWORD *)(v15 + 24);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
            if ( (v11 & 1) == 0 )
            {
LABEL_18:
              ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v14, 0, a4);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_fontStyle)(v14, a3, 0);
              ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(v14, 257, 0);
              ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_textWrappingMode)(v14, 1, 0);
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 712LL))(
                v14,
                0,
                *(_QWORD *)(*(_QWORD *)v14 + 720LL));
              v11 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v14, 0);
              if ( v11 != 0 )
              {
                v18 = v11;
                ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_anchorMax)(
                  v11,
                  0,
                  0.0,
                  1.0);
                ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_anchorMin)(
                  v18,
                  0,
                  0.0,
                  1.0);
                ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_pivot)(
                  v18,
                  0,
                  0.0,
                  1.0);
                return v14;
              }
              goto LABEL_20;
            }
            v17 = *(_QWORD *)(a1 + 32);
            if ( v17 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v14, *(_QWORD *)(v17 + 24), 0);
              goto LABEL_18;
            }
          }
        }
      }
    }
LABEL_20:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
LABEL_22:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v11);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v20, 0);
  return GrahamVR_GrahamVRPurchaseNotice_Card__PickHand(v21, v22);
}


// ===== GrahamVRPurchaseNotice.Card :: private static Transform PickHand(Nullable<Vector3> near)
// RVA 0x3078398-0x3078578
__int64 __fastcall GrahamVR_GrahamVRPurchaseNotice_Card__PickHand(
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
  char v10; // w21
  __int64 Movement; // x22
  __int64 v12; // x19
  __int64 v13; // x20
  float v15; // s10
  float v16; // s1
  float v17; // s8
  float v18; // s2
  float v19; // s9
  float v20; // s0
  float v21; // s1
  float v22; // s2
  float v23; // s11
  float v24; // s8
  float v25; // s1
  float v26; // s9
  float v27; // s2
  float v28; // s10
  float v29; // s0
  float v30; // s1
  float v31; // s2
  __int64 v32; // x0

  v10 = a1;
  a9 = a1;
  a10 = a2;
  if ( (unk_6E34FFB & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_Vector3__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FFB = 1;
  }
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v12 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Movement, 0, 0) & 1) != 0 )
    return v12;
  if ( Movement != 0 )
  {
    v13 = *(_QWORD *)(Movement + 176);
    v12 = *(_QWORD *)(Movement + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) != 0 )
      goto LABEL_13;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
    {
LABEL_13:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) == 0 )
        return v13;
      return v12;
    }
    if ( v10 == 0 )
      return v12;
    if ( v13 != 0 )
    {
      v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
      v17 = v16;
      v19 = v18;
      ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3___get_Value)(
        &a9,
        M_Method_System_Nullable_Vector3__get_Value__);
      if ( v12 != 0 )
      {
        v23 = (float)((float)(v19 - v22) * (float)(v19 - v22))
            + (float)((float)((float)(v15 - v20) * (float)(v15 - v20)) + (float)((float)(v17 - v21) * (float)(v17 - v21)));
        v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
        v26 = v25;
        v28 = v27;
        v29 = ((float (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3___get_Value)(
                &a9,
                M_Method_System_Nullable_Vector3__get_Value__);
        if ( v23 < (float)((float)((float)(v28 - v31) * (float)(v28 - v31))
                         + (float)((float)((float)(v24 - v29) * (float)(v24 - v29))
                                 + (float)((float)(v26 - v30) * (float)(v26 - v30)))) )
          return v13;
        return v12;
      }
    }
  }
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRPurchaseNotice_Card__Place(v32);
}


// ===== GrahamVRPurchaseNotice.Card :: private void Place()
// RVA 0x3078578-0x3078D10
__int64 __fastcall GrahamVR_GrahamVRPurchaseNotice_Card__Place(__int64 a1)
{
  __int64 result; // x0
  long double v3; // q0
  __int64 v4; // x8
  float v5; // s12
  __int64 Head; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  char v9; // w0
  __int64 v10; // x20
  float v11; // s1
  __int64 v12; // x21
  float v13; // s13
  int v14; // s1
  float v15; // s2
  float v16; // s8
  __int64 v17; // x8
  float v18; // s2
  float32x2_t *v19; // x8
  float v20; // s8
  int32x2_t v21; // d0
  float v22; // s2
  float v23; // s9
  float v24; // s3
  float v25; // s10
  float32x2_t v26; // d2
  float v27; // s0
  float32x2_t v28; // d1
  long double v29; // q0
  int32x2_t v30; // d3
  float v31; // s2
  float v32; // s8
  float v33; // s9
  float v34; // s8
  float32x2_t v35; // d9
  float32x2_t *v36; // x8
  __int64 v37; // x8
  float32x2_t v38; // d0
  long double v39; // q1
  float v40; // s3
  float32x2_t v41; // d8
  float v42; // s2
  float v43; // s9
  float32x2_t *v44; // x8
  __int64 v45; // x8
  long double v46; // q2
  __int64 v47; // x21
  long double v48; // q0
  unsigned int v49; // s1
  float v50; // s2
  float v51; // s9
  float v52; // s0
  float v53; // s1
  float v54; // s0
  float v55; // s8
  float v56; // s1
  float v57; // s9
  float v58; // s2
  float v59; // s10
  __int64 v60; // x0
  long double v61; // q2
  float v62; // s8
  float v63; // s1
  float v64; // s9
  float v65; // s10
  __int64 v66; // x20
  float v67; // s1
  float v68; // s10
  float v69; // s9
  __int64 v70; // x20
  float v71; // s0
  float v72; // s1
  __int64 v73; // x0
  unsigned int v74; // [xsp+0h] [xbp+0h]
  int v75; // [xsp+10h] [xbp+10h]
  float v76; // [xsp+10h] [xbp+10h]
  float v77; // [xsp+10h] [xbp+10h]
  unsigned int v78; // [xsp+10h] [xbp+10h]
  long double v79; // [xsp+20h] [xbp+20h]
  long double v80; // [xsp+20h] [xbp+20h]
  long double v81; // [xsp+20h] [xbp+20h]
  long double v82; // [xsp+20h] [xbp+20h]

  if ( (unk_6E34FFC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FFC = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    goto LABEL_92;
  v5 = *(float *)&v3 - *(float *)(a1 + 80);
  if ( v5 > (float)(*(float *)(v4 + 116) + 0.3) )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( result != 0 )
      JUMPOUT(0x62F1A18);
    goto LABEL_92;
  }
  Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Head, 0, 0) & 1) != 0 )
  {
    v7 = GrahamVR_Company_GrahamVRLocalPlayer__get_Head();
LABEL_16:
    v10 = v7;
    goto LABEL_17;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
  v10 = 0;
  if ( (v9 & 1) != 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( result == 0 )
      goto LABEL_92;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
    goto LABEL_16;
  }
LABEL_17:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( v10 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v10, 0);
      v12 = *(_QWORD *)(a1 + 72);
      if ( v11 >= 0.01 )
        v13 = v11;
      else
        v13 = 0.01;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
      {
        result = *(_QWORD *)(a1 + 72);
        if ( result == 0 )
          goto LABEL_92;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
        v16 = v15;
        if ( byte_6E343E6[0] == 0 )
        {
          v75 = v14;
          v79 = v3;
          result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          v14 = v75;
          v3 = v79;
          byte_6E343E6[0] = 1;
        }
        v17 = *(_QWORD *)(a1 + 32);
        if ( v17 == 0 )
          goto LABEL_92;
        v18 = *(float *)(v17 + 120);
        DWORD1(v3) = v14;
        v19 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        *(float32x2_t *)&v3 = vadd_f32(*(float32x2_t *)&v3, vmul_n_f32(v19[3], v13 * v18));
        v20 = v16 + (float)(v19[4].n64_f32[0] * (float)(v13 * v18));
        v80 = v3;
        v21.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
        v23 = v22 - v20;
        v24 = v21.n64_f32[0] - *(float *)&v80;
        v25 = (float)(v24 * v24) + (float)(v23 * v23);
        if ( v25 > 0.0001 )
        {
          if ( byte_6E3446D[0] == 0 )
          {
            v76 = v21.n64_f32[0] - *(float *)&v80;
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            v24 = v76;
            byte_6E3446D[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          {
            v77 = v24;
            ((void (*)(void))unk_2D83AB4)();
            v24 = v77;
          }
          v21.n64_f32[0] = sqrtf(v25);
          if ( v21.n64_f32[0] <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v45 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v28.n64_u64[0] = *(unsigned __int64 *)v45;
            v27 = *(float *)(v45 + 8);
          }
          else
          {
            v26.n64_u64[0] = vdup_lane_s32(v21, 0).n64_u64[0];
            v27 = v23 / v21.n64_f32[0];
            v28.n64_u64[0] = vdiv_f32((float32x2_t)LODWORD(v24), v26).n64_u64[0];
          }
          *((_QWORD *)&v46 + 1) = *((_QWORD *)&v80 + 1);
          *(float32x2_t *)&v46 = vadd_f32(*(float32x2_t *)&v80, vmul_n_f32(v28, v13 * 0.04));
          v20 = v20 + (float)((float)(v13 * 0.04) * v27);
          v80 = v46;
        }
      }
      else
      {
        *(float *)&v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v10, 0);
        v32 = v31;
        v33 = (float)(*(float *)&v29 * *(float *)&v29) + (float)(v32 * v32);
        if ( v33 <= 0.0001 )
        {
          if ( unk_6E343E5 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E343E5 = 1;
          }
          v36 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v35.n64_u64[0] = v36[9].n64_u64[0];
          v34 = v36[10].n64_f32[0];
        }
        else
        {
          if ( byte_6E3446D[0] == 0 )
          {
            v81 = v29;
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            v29 = v81;
            byte_6E3446D[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          {
            v82 = v29;
            ((void (*)(void))unk_2D83AB4)();
            v29 = v82;
          }
          v30.n64_f32[0] = sqrtf(v33);
          if ( v30.n64_f32[0] <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, v29);
              byte_6E343DF[0] = 1;
            }
            v37 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v35.n64_u64[0] = *(unsigned __int64 *)v37;
            v34 = *(float *)(v37 + 8);
          }
          else
          {
            v34 = v32 / v30.n64_f32[0];
            v35.n64_u64[0] = vdiv_f32((float32x2_t)LODWORD(v29), vdup_lane_s32(v30, 0)).n64_u64[0];
          }
        }
        v38.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
        v38.n64_u32[1] = LODWORD(v39);
        v40 = (float)(v13 * 0.5) * v34;
        v41.n64_u64[0] = vadd_f32(vmul_n_f32(v35, v13 * 0.5), v38).n64_u64[0];
        v43 = v40 + v42;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v44 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        *(float32x2_t *)&v39 = vsub_f32(v41, vmul_n_f32(v44[3], v13 * 0.2));
        v20 = v43 - (float)((float)(v13 * 0.2) * v44[4].n64_f32[0]);
        v80 = v39;
      }
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      v47 = result;
      if ( *(_BYTE *)(a1 + 84) != 0 )
      {
        v3 = v80;
        if ( result == 0 )
          goto LABEL_92;
      }
      else
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( result == 0 )
          goto LABEL_92;
        v48 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
        v74 = v49;
        v78 = LODWORD(v48);
        v51 = v50;
        v52 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
        *(float *)&v3 = ((float (__fastcall *)(float))expf)(v52 * -18.0);
        v53 = 1.0;
        *(float *)&v3 = 1.0 - *(float *)&v3;
        if ( *(float *)&v3 <= 1.0 )
          v53 = *(float *)&v3;
        v54 = *(float *)&v3 >= 0.0 ? v53 : 0.0;
        v20 = v51 + (float)((float)(v20 - v51) * v54);
        *(float32x2_t *)&v3 = vadd_f32(
                                (float32x2_t)__PAIR64__(v74, v78),
                                vmul_n_f32(vsub_f32(*(float32x2_t *)&v80, (float32x2_t)__PAIR64__(v74, v78)), v54));
        if ( v47 == 0 )
          goto LABEL_92;
      }
      ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_Transform__set_position)(
        v47,
        0,
        v3,
        *((float *)&v3 + 1),
        v20);
      *(_BYTE *)(a1 + 84) = 0;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( result != 0 )
      {
        v55 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
        v57 = v56;
        v59 = v58;
        v62 = v55 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
        v64 = v57 - v63;
        v65 = v59 - *(float *)&v61;
        if ( (float)((float)(v65 * v65) + (float)((float)(v62 * v62) + (float)(v64 * v64))) > 0.000001 )
        {
          v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( byte_6E343E6[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343E6[0] = 1;
          }
          result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                     0,
                     v62,
                     v64,
                     v65,
                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
          if ( v66 == 0 )
            goto LABEL_92;
          v60 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v66, 0);
        }
        *(_QWORD *)&v61 = 0;
        if ( (float)(v5 / 0.16) <= 1.0 )
          v67 = v5 / 0.16;
        else
          v67 = 1.0;
        if ( (float)(v5 / 0.16) >= 0.0 )
          v68 = v67;
        else
          v68 = 0.0;
        v69 = ((float (__fastcall *)(__int64, float, float, long double))powf)(v60, v68 + -1.0, 3.0, v61);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        v70 = result;
        if ( unk_6E34639 == 0 )
        {
          result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E34639 = 1;
        }
        if ( v70 != 0 )
        {
          v71 = (float)((float)((float)(v68 + -1.0) * (float)(v68 + -1.0)) * 1.2) + (float)((float)(v69 * 2.2) + 1.0);
          if ( v71 < 0.001 )
            v71 = 0.001;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                     v70,
                     0,
                     (float)(v71 * v13) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
                     (float)(v71 * v13) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
                     (float)(v71 * v13) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
          v72 = 1.0;
          if ( (float)(v68 + v68) <= 1.0 )
            v72 = v68 + v68;
          if ( (float)(v68 + v68) >= 0.0 )
            *(float *)&v3 = v72;
          else
            *(float *)&v3 = 0.0;
          if ( *(_QWORD *)(a1 + 32) != 0 )
          {
            result = *(_QWORD *)(a1 + 48);
            if ( result != 0 )
              JUMPOUT(0x65B59B8);
          }
        }
      }
    }
LABEL_92:
    v73 = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE0)(result, v3);
    return GrahamVR_GrahamVRPurchaseNotice_Card__LateUpdate(v73);
  }
  return result;
}


// ===== GrahamVRPurchaseNotice.Card :: private void LateUpdate()
// RVA 0x3078D10-0x3078D14
// attributes: thunk
__int64 __fastcall GrahamVR_GrahamVRPurchaseNotice_Card__LateUpdate(__int64 a1)
{
  return GrahamVR_GrahamVRPurchaseNotice_Card__Place(a1);
}


// ===== GrahamVRPurchaseNotice.Card :: public void .ctor()
// RVA 0x3078D14-0x3078D24
void __fastcall GrahamVR_GrahamVRPurchaseNotice_Card___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 80) = -1027080192;
  JUMPOUT(0x62F49EC);
}


