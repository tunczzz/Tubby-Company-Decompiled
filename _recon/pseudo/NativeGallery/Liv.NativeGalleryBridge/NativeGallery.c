// ===== Liv.NativeGalleryBridge.NativeGallery :: private static AndroidJavaClass get_AJC()
// RVA 0x527E404-0x527E4B8
__int64 Liv_NativeGalleryBridge_NativeGallery__get_AJC()
{
  __int64 result; // x0
  __int64 v1; // x19

  if ( (byte_6E38B37[13612] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_qck_nativegallerybridge_NativeGallery);
    byte_6E38B37[13612] = 1;
  }
  result = **(_QWORD **)(M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo + 184LL);
  if ( result == 0 )
  {
    v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaClass_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaClass___ctor)(
      v1,
      StringLiteral_com_qck_nativegallerybridge_NativeGallery,
      0);
    **(_QWORD **)(M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo + 184LL),
      v1);
    return **(_QWORD **)(M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo + 184LL);
  }
  return result;
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: private static AndroidJavaObject get_Context()
// RVA 0x527E4B8-0x527E688
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__get_Context(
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
        __int64 a12)
{
  __int64 result; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x0
  __int64 *i; // x8
  __int64 *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (byte_6E38B37[13613] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_unity3d_player_UnityPlayer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_currentActivity);
    byte_6E38B37[13613] = 1;
  }
  a12 = 0;
  result = *(_QWORD *)(*(_QWORD *)(M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo + 184LL) + 8LL);
  if ( result == 0 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaClass_TypeInfo);
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaClass___ctor)(
            v13,
            StringLiteral_com_unity3d_player_UnityPlayer,
            0);
    a10 = 0;
    a11 = &a12;
    a12 = v13;
    if ( v13 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v14);
      goto LABEL_18;
    }
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__GetStatic_object_)(
            v13,
            StringLiteral_currentActivity,
            M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
    v16 = *(_QWORD *)(M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo + 184LL);
    *(_QWORD *)(v16 + 8) = v15;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 8);
    v13 = 0;
    for ( i = &a12; ; i = a11 )
    {
      v18 = (__int64 *)*i;
      if ( *i != 0 )
      {
        v19 = *v18;
        v20 = *(unsigned __int16 *)(*v18 + 302);
        if ( *(_WORD *)(*v18 + 302) != 0 )
        {
          v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v21 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v20;
            v21 += 4;
            if ( v20 == 0 )
              goto LABEL_11;
          }
          v22 = v19 + 16LL * *v21 + 312;
        }
        else
        {
LABEL_11:
          v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v18, M_System_IDisposable_TypeInfo, 0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v22)(v18, *(_QWORD *)(v22 + 8));
      }
      if ( v13 == 0 )
        return *(_QWORD *)(*(_QWORD *)(M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo + 184LL) + 8LL);
LABEL_18:
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v13);
      v24 = v23;
      if ( v25 != 1 )
        break;
      v13 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
      a10 = v13;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
    v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
    return Liv_NativeGalleryBridge_NativeGallery__get_SelectedMediaPath(v27);
  }
  return result;
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: private static string get_SelectedMediaPath()
// RVA 0x527E688-0x527E784
__int64 Liv_NativeGalleryBridge_NativeGallery__get_SelectedMediaPath()
{
  __int64 result; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0

  if ( (byte_6E38B37[13614] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pickedMedia);
    byte_6E38B37[13614] = 1;
  }
  result = *(_QWORD *)(*(_QWORD *)(M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo + 184LL) + 24LL);
  if ( result == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_temporaryCachePath)(0);
    if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_IO_Path_TypeInfo);
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_IO_Path__Combine)(v1, StringLiteral_pickedMedia, 0);
    v3 = *(_QWORD *)(M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo + 184LL);
    *(_QWORD *)(v3 + 24) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 24, v2);
    v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_temporaryCachePath)(0);
    ((void (__fastcall *)(__int64, _QWORD))System_IO_Directory__CreateDirectory)(v4, 0);
    return *(_QWORD *)(*(_QWORD *)(M_Liv_NativeGalleryBridge_NativeGallery_TypeInfo + 184LL) + 24LL);
  }
  return result;
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: public static NativeGallery.Permission CheckPermission(NativeGallery.PermissionType permissionType, NativeGallery.MediaType mediaTypes)
// RVA 0x527E784-0x527E958
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__CheckPermission(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 AJC; // x19
  __int64 v13; // x20
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 Context; // x0
  __int64 v22; // x23
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 result; // x0
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (byte_6E38B37[13615] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_CallStatic_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NativeGalleryPermission);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CheckPermission);
    byte_6E38B37[13615] = 1;
  }
  AJC = Liv_NativeGalleryBridge_NativeGallery__get_AJC();
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  Context = Liv_NativeGalleryBridge_NativeGallery__get_Context(v13, v14, v15, v16, v17, v18, v19, v20);
  if ( v13 == 0 )
    goto LABEL_18;
  v22 = Context;
  if ( Context != 0 )
  {
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Context, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v23 == 0 )
      goto LABEL_19;
  }
  if ( *(_DWORD *)(v13 + 24) != 0 )
  {
    *(_QWORD *)(v13 + 32) = v22;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v22);
    BYTE4(a10) = a1 == 0;
    v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    v25 = v24;
    if ( v24 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
      if ( v23 == 0 )
        goto LABEL_19;
    }
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v13 + 40) = v25;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v25);
      LODWORD(a10) = a2;
      v26 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      v27 = v26;
      if ( v26 != 0 )
      {
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v23 == 0 )
          goto LABEL_19;
      }
      if ( *(_DWORD *)(v13 + 24) > 2u )
      {
        *(_QWORD *)(v13 + 48) = v27;
        Context = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v27);
        if ( AJC == 0 )
        {
LABEL_18:
          v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Context);
LABEL_19:
          v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v23);
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
          return Liv_NativeGalleryBridge_NativeGallery__RequestPermission(v30);
        }
        result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__CallStatic_int_)(
                   AJC,
                   StringLiteral_CheckPermission,
                   v13,
                   M_Method_UnityEngine_AndroidJavaObject_CallStatic_int___);
        if ( (_DWORD)result == 0 )
          return 2
               * (unsigned int)((unsigned int)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
                                                StringLiteral_NativeGalleryPermission,
                                                2,
                                                0) == 2);
        return result;
      }
    }
  }
  Context = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_18;
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: public static NativeGallery.Permission RequestPermission(NativeGallery.PermissionType permissionType, NativeGallery.MediaType mediaTypes)
// RVA 0x527E958-0x527ED70
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__RequestPermission(
        unsigned int a1,
        unsigned int a2,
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
        char *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16)
{
  unsigned int v18; // w21
  __int64 v19; // x20
  __int64 v20; // x19
  __int64 AJC; // x21
  __int64 v22; // x23
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 Context; // x0
  __int64 v31; // x25
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x22
  __int64 v37; // x0
  __int64 v38; // x22
  __int64 v39; // x0
  __int64 v40; // x0
  int v41; // w8
  __int64 v42; // x20
  _BYTE *v43; // x8
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x19
  int v52; // w1
  __int64 v53; // x0
  __int64 v54; // x0

  if ( (byte_6E38B37[13616] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_PermissionCallbackAndroid_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RequestPermission);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NativeGalleryPermission);
    byte_6E38B37[13616] = 1;
  }
  a16 = 0;
  BYTE4(a15) = 0;
  if ( (unsigned int)Liv_NativeGalleryBridge_NativeGallery__CheckPermission(a1, a2, a3, a4, a5, a6, a7, a8) == 1 )
  {
    return 1;
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v19, 0);
    a16 = v19;
    a12 = 0;
    a13 = (char *)&a15 + 4;
    BYTE4(a15) = 0;
    a14 = &a16;
    ((void (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(v19, (char *)&a15 + 4, 0);
    v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeGalleryBridge_PermissionCallbackAndroid_TypeInfo);
    Liv_NativeGalleryBridge_PermissionCallbackAndroid___ctor(v20, v19);
    AJC = Liv_NativeGalleryBridge_NativeGallery__get_AJC();
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
    Context = Liv_NativeGalleryBridge_NativeGallery__get_Context(v22, v23, v24, v25, v26, v27, v28, v29);
    if ( v22 == 0 )
      goto LABEL_36;
    v31 = Context;
    if ( Context != 0 )
    {
      Context = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Context, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
      if ( Context == 0 )
        goto LABEL_44;
    }
    if ( *(_DWORD *)(v22 + 24) == 0 )
      goto LABEL_37;
    *(_QWORD *)(v22 + 32) = v31;
    v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, v31);
    if ( v20 != 0 )
    {
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
      if ( v32 == 0 )
        goto LABEL_45;
    }
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_38;
    *(_QWORD *)(v22 + 40) = v20;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 40, v20);
    BYTE4(a11) = a1 == 0;
    v33 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a11 + 4);
    v34 = v33;
    if ( v33 != 0 )
    {
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v33, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
      if ( v33 == 0 )
        goto LABEL_46;
    }
    if ( *(_DWORD *)(v22 + 24) <= 2u )
      goto LABEL_39;
    *(_QWORD *)(v22 + 48) = v34;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 48, v34);
    LODWORD(a11) = a2;
    v35 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
    v36 = v35;
    if ( v35 != 0 )
    {
      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v35, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
      if ( v35 == 0 )
        goto LABEL_47;
    }
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_40;
    *(_QWORD *)(v22 + 56) = v36;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 56, v36);
    HIDWORD(a10) = 2;
    v37 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    v38 = v37;
    if ( v37 != 0 )
    {
      v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v37, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
      if ( v37 == 0 )
        goto LABEL_48;
    }
    if ( *(_DWORD *)(v22 + 24) <= 4u )
      goto LABEL_41;
    *(_QWORD *)(v22 + 64) = v38;
    v39 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 64, v38);
    if ( AJC == 0 )
      goto LABEL_42;
    v40 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__CallStatic)(
            AJC,
            StringLiteral_RequestPermission,
            v22,
            0);
    if ( v20 == 0 )
      goto LABEL_43;
    v41 = *(_DWORD *)(v20 + 40);
    if ( v41 == -1 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Wait_1)(v19, 0);
      v41 = *(_DWORD *)(v20 + 40);
    }
    if ( v41 == 2 )
    {
      v42 = 0;
      v18 = 2;
    }
    else
    {
      v18 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
              StringLiteral_NativeGalleryPermission,
              0xFFFFFFFFLL,
              0);
      if ( v18 != *(_DWORD *)(v20 + 40) )
      {
        ((void (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__SetInt)(StringLiteral_NativeGalleryPermission);
        ((void (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
        v18 = *(_DWORD *)(v20 + 40);
      }
      v42 = 0;
    }
    v43 = (char *)&a15 + 4;
    while ( 1 )
    {
      if ( *v43 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a14, 0);
      if ( v42 == 0 )
        break;
      Context = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v42);
LABEL_36:
      Context = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Context);
LABEL_37:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Context);
LABEL_38:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32);
LABEL_39:
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v33);
LABEL_40:
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v35);
LABEL_41:
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v37);
LABEL_42:
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_43:
      Context = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_44:
      v45 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(Context);
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v45, 0);
LABEL_45:
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v32);
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v46, 0);
LABEL_46:
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v33);
      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v47, 0);
LABEL_47:
      v48 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v35);
      v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v48, 0);
LABEL_48:
      v49 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v37);
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v49, 0);
      v51 = v50;
      if ( v52 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a12);
        v53 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v51);
        v54 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v53);
        return Liv_NativeGalleryBridge_NativeGallery__RequestPermissionAsync(v54);
      }
      v42 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v50);
      a12 = v42;
      ((void (*)(void))__cxa_end_catch)();
      v43 = a13;
      v18 = 0;
    }
  }
  return v18;
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: public static void RequestPermissionAsync(NativeGallery.PermissionCallback callback, NativeGallery.PermissionType permissionType, NativeGallery.MediaType mediaTypes)
// RVA 0x527ED70-0x527EFB0
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__RequestPermissionAsync(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // x23
  __int64 AJC; // x19
  __int64 v17; // x20
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 Context; // x0
  __int64 v26; // x24
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x22
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (byte_6E38B37[13617] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RequestPermission);
    byte_6E38B37[13617] = 1;
  }
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid_TypeInfo);
  Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid___ctor(v15, a1);
  AJC = Liv_NativeGalleryBridge_NativeGallery__get_AJC();
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  Context = Liv_NativeGalleryBridge_NativeGallery__get_Context(v17, v18, v19, v20, v21, v22, v23, v24);
  if ( v17 == 0 )
    goto LABEL_23;
  v26 = Context;
  if ( Context != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Context, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
    if ( v27 == 0 )
      goto LABEL_22;
  }
  if ( *(_DWORD *)(v17 + 24) != 0 )
  {
    *(_QWORD *)(v17 + 32) = v26;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v26);
    if ( v15 != 0 )
    {
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
      if ( v27 == 0 )
        goto LABEL_22;
    }
    if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v17 + 40) = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, v15);
      BYTE4(a12) = a2 == 0;
      v28 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a12 + 4);
      v29 = v28;
      if ( v28 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
        if ( v27 == 0 )
          goto LABEL_22;
      }
      if ( *(_DWORD *)(v17 + 24) > 2u )
      {
        *(_QWORD *)(v17 + 48) = v29;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 48, v29);
        LODWORD(a12) = a3;
        v30 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
        v31 = v30;
        if ( v30 != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v30, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
          if ( v27 == 0 )
            goto LABEL_22;
        }
        if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v17 + 56) = v31;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v31);
          HIDWORD(a10) = 2;
          v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v33 = v32;
          if ( v32 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
            if ( v27 == 0 )
              goto LABEL_22;
          }
          if ( *(_DWORD *)(v17 + 24) > 4u )
          {
            *(_QWORD *)(v17 + 64) = v33;
            Context = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 64, v33);
            if ( AJC != 0 )
              return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__CallStatic)(
                       AJC,
                       StringLiteral_RequestPermission,
                       v17,
                       0);
LABEL_23:
            v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Context);
            return Liv_NativeGalleryBridge_NativeGallery__RequestPermissionAsync_0(v36);
          }
        }
      }
    }
  }
  v27 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_22:
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v27);
  Context = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v35, 0);
  goto LABEL_23;
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: public static Task<NativeGallery.Permission> RequestPermissionAsync(NativeGallery.PermissionType permissionType, NativeGallery.MediaType mediaTypes)
// RVA 0x527EFB0-0x527F0D8
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__RequestPermissionAsync_0(unsigned int a1, unsigned int a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 v13; // x8
  __int64 v15; // x0

  if ( (byte_6E38B37[13618] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_NativeGallery_PermissionCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Threading_Tasks_TaskCompletionSource_NativeGallery_Permission___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_TaskCompletionSource_NativeGallery_Permission__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_TaskCompletionSource_NativeGallery_Permission__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass21_0__RequestPermissionAsync_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass21_0_TypeInfo);
    byte_6E38B37[13618] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass21_0_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Tasks_TaskCompletionSource_NativeGallery_Permission__TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_TaskCompletionSource_Int32Enum____ctor)(
         v5,
         M_Method_System_Threading_Tasks_TaskCompletionSource_NativeGallery_Permission___ctor__);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, v5);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeGalleryBridge_NativeGallery_PermissionCallback_TypeInfo);
    Liv_NativeGalleryBridge_NativeGallery_PermissionCallback___ctor(
      v7,
      v4,
      M_Method_Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass21_0__RequestPermissionAsync_b__0__);
    v6 = Liv_NativeGalleryBridge_NativeGallery__RequestPermissionAsync(v7, a1, a2, v8, v9, v10, v11, v12);
    v13 = *(_QWORD *)(v4 + 16);
    if ( v13 != 0 )
      return *(_QWORD *)(v13 + 16);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass21_0___ctor(v15);
}


// ===== NativeGallery.<> :: public void .ctor()
// RVA 0x527F0D8-0x527F0E0
void Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass21_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== NativeGallery.PermissionCallback :: public void .ctor(object object, IntPtr method)
// RVA 0x527F0E0-0x527F180
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery_PermissionCallback___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      a1[3] = &unk_2CCAE14;
LABEL_6:
      a1[7] = &unk_2CCADCC;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Liv_NativeGalleryBridge_NativeGallery__ProcessPermission(v11);
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: private static NativeGallery.Permission ProcessPermission(NativeGallery.Permission permission)
// RVA 0x527F180-0x527F18C
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__ProcessPermission(__int64 result)
{
  if ( (_DWORD)result == 3 )
    return 1;
  else
    return (unsigned int)result;
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: public static Task<NativeGallery.Permission> SaveVideoToGallery(byte[] mediaBytes, string album, string filename, NativeGallery.MediaSaveCallback callback)
// RVA 0x527F18C-0x527F2DC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveVideoToGallery(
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  int v21; // w8

  if ( (byte_6E38B37[13619] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Start_NativeGallery__SaveVideoToGallery_d__23___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    byte_6E38B37[13619] = 1;
  }
  a17 = 0;
  v21 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL);
  a15 = 0u;
  a16 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v21 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  *((_QWORD *)&a15 + 1) = a2;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a15 + 8, a2);
  *(_QWORD *)&a16 = a3;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a16, a3);
  *((_QWORD *)&a16 + 1) = a4;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a16 + 8, a4);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___Start_NativeGallery__SaveVideoToGallery_d__23_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Start_NativeGallery__SaveVideoToGallery_d__23___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__get_Task__);
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: public static Task<NativeGallery.Permission> SaveVideoToGallery(string existingMediaPath, string album, string filename, NativeGallery.MediaSaveCallback callback)
// RVA 0x527F2DC-0x527F42C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveVideoToGallery_0(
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  int v21; // w8

  if ( (byte_6E38B37[13620] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Start_NativeGallery__SaveVideoToGallery_d__24___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    byte_6E38B37[13620] = 1;
  }
  a17 = 0;
  v21 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL);
  a15 = 0u;
  a16 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v21 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  *((_QWORD *)&a15 + 1) = a2;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a15 + 8, a2);
  *(_QWORD *)&a16 = a3;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a16, a3);
  *((_QWORD *)&a16 + 1) = a4;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a16 + 8, a4);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___Start_NativeGallery__SaveVideoToGallery_d__24_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Start_NativeGallery__SaveVideoToGallery_d__24___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__get_Task__);
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: public static Task<NativeGallery.Permission> SaveImageToGallery(string existingMediaPath, string album, string filename, NativeGallery.MediaSaveCallback callback)
// RVA 0x527F42C-0x527F57C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveImageToGallery(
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  int v21; // w8

  if ( (byte_6E38B37[13621] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Start_NativeGallery__SaveImageToGallery_d__25___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    byte_6E38B37[13621] = 1;
  }
  a17 = 0;
  v21 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL);
  a15 = 0u;
  a16 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v21 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  *((_QWORD *)&a15 + 1) = a2;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a15 + 8, a2);
  *(_QWORD *)&a16 = a3;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a16, a3);
  *((_QWORD *)&a16 + 1) = a4;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a16 + 8, a4);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___Start_NativeGallery__SaveImageToGallery_d__25_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Start_NativeGallery__SaveImageToGallery_d__25___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__get_Task__);
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: public static string GetExternalStoragePublicDirectory()
// RVA 0x527F57C-0x527F654
__int64 Liv_NativeGalleryBridge_NativeGallery__GetExternalStoragePublicDirectory()
{
  __int64 AJC; // x0
  __int64 v1; // x20
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (byte_6E38B37[13622] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_CallStatic_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_GetExternalStoragePublicDirectory);
    byte_6E38B37[13622] = 1;
  }
  AJC = Liv_NativeGalleryBridge_NativeGallery__get_AJC();
  v1 = M_Method_System_Array_Empty_object___;
  v2 = AJC;
  v3 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v3 = *(_QWORD *)(v1 + 56);
  }
  v4 = *(_QWORD *)(v3 + 16);
  if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
    v4 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = *(_QWORD *)(*(_QWORD *)(v1 + 56) + 16LL);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v2 != 0 )
    JUMPOUT(0x33B9848);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Liv_NativeGalleryBridge_NativeGallery__SaveToGallery(v6);
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: private static Task<NativeGallery.Permission> SaveToGallery(byte[] mediaBytes, string album, string filename, NativeGallery.MediaType mediaType, NativeGallery.MediaSaveCallback callback)
// RVA 0x527F654-0x527F7B8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveToGallery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19)
{
  int v24; // w8

  if ( (byte_6E38B37[13623] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Start_NativeGallery__SaveToGallery_d__27___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    byte_6E38B37[13623] = 1;
  }
  a19 = 0u;
  a17 = 0u;
  a18 = 0u;
  a15 = 0u;
  a16 = 0u;
  v24 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL);
  a13 = 0u;
  a14 = 0u;
  if ( v24 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *((_QWORD *)&a15 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a15 + 8, a1);
  *(_QWORD *)&a16 = a2;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a16, a2);
  *((_QWORD *)&a16 + 1) = a3;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a16 + 8, a3);
  LODWORD(a15) = a4;
  *(_QWORD *)&a17 = a5;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a17, a5);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___Start_NativeGallery__SaveToGallery_d__27_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Start_NativeGallery__SaveToGallery_d__27___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__get_Task__);
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: private static Task<NativeGallery.Permission> SaveToGallery(string existingMediaPath, string album, string filename, NativeGallery.MediaType mediaType, NativeGallery.MediaSaveCallback callback)
// RVA 0x527F7B8-0x527F91C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19)
{
  int v24; // w8

  if ( (byte_6E38B37[13624] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Start_NativeGallery__SaveToGallery_d__28___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    byte_6E38B37[13624] = 1;
  }
  a19 = 0;
  a17 = 0u;
  a18 = 0u;
  a15 = 0u;
  a16 = 0u;
  v24 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL);
  a13 = 0u;
  a14 = 0u;
  if ( v24 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  *((_QWORD *)&a16 + 1) = a2;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a16 + 8, a2);
  *(_QWORD *)&a17 = a3;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a17, a3);
  DWORD2(a15) = a4;
  *((_QWORD *)&a17 + 1) = a5;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a17 + 8, a5);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___Start_NativeGallery__SaveToGallery_d__28_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__Start_NativeGallery__SaveToGallery_d__28___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__get_Task__);
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: private static void SaveToGalleryInternal(string path, string album, NativeGallery.MediaType mediaType, NativeGallery.MediaSaveCallback callback)
// RVA 0x527F91C-0x527FACC
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveToGalleryInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 AJC; // x19
  __int64 v8; // x21
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 Context; // x0
  __int64 v17; // x24
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x1

  if ( (byte_6E38B37[13625] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_NativeGallery_SaveMediaCallback_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_saveMediaAsync);
    byte_6E38B37[13625] = 1;
  }
  AJC = Liv_NativeGalleryBridge_NativeGallery__get_AJC();
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  Context = Liv_NativeGalleryBridge_NativeGallery__get_Context(v8, v9, v10, v11, v12, v13, v14, v15);
  if ( v8 != 0 )
  {
    v17 = Context;
    if ( Context != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Context, *(_QWORD *)(*(_QWORD *)v8 + 64LL));
      if ( v18 == 0 )
        goto LABEL_19;
    }
    if ( *(_DWORD *)(v8 + 24) != 0 )
    {
      *(_QWORD *)(v8 + 32) = v17;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, v17);
      if ( a1 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v8 + 64LL));
        if ( v18 == 0 )
          goto LABEL_19;
      }
      if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v8 + 40) = a1;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 40, a1);
        if ( a2 != 0 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v8 + 64LL));
          if ( v18 == 0 )
            goto LABEL_19;
        }
        if ( *(_DWORD *)(v8 + 24) > 2u )
        {
          *(_QWORD *)(v8 + 48) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 48, a2);
          v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeGalleryBridge_NativeGallery_SaveMediaCallback_TypeInfo);
          Liv_NativeGalleryBridge_NativeGallery_SaveMediaCallback___ctor(v19, a4);
          if ( v19 != 0 )
          {
            v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v8 + 64LL));
            if ( v18 == 0 )
              goto LABEL_19;
          }
          if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v8 + 56) = v19;
            Context = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 56, v19);
            if ( AJC != 0 )
              JUMPOUT(0x6288824);
            goto LABEL_20;
          }
        }
      }
    }
    v18 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_19:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
    Context = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v20, 0);
  }
LABEL_20:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Context);
  return Liv_NativeGalleryBridge_NativeGallery_SaveMediaCallback___ctor(v21, v22);
}


// ===== NativeGallery.SaveMediaCallback :: public void .ctor(NativeGallery.MediaSaveCallback mediaSaveCallback)
// RVA 0x527FACC-0x527FB58
void __fastcall Liv_NativeGalleryBridge_NativeGallery_SaveMediaCallback___ctor(__int64 a1, __int64 a2)
{
  if ( (byte_6E38B37[13628] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaProxy_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_qck_nativegallerybridge_NativeGallery_SaveMediaCallback);
    byte_6E38B37[13628] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_AndroidJavaProxy_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaProxy___ctor)(
    a1,
    StringLiteral_com_qck_nativegallerybridge_NativeGallery_SaveMediaCallback,
    0);
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.NativeGalleryBridge.NativeGallery :: private static string GetTemporarySavePath(string filename)
// RVA 0x527FB58-0x527FC18
void Liv_NativeGalleryBridge_NativeGallery__GetTemporarySavePath()
{
  __int64 v0; // x20
  __int64 v1; // x0

  if ( (byte_6E38B37[13626] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NGallery);
    byte_6E38B37[13626] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_persistentDataPath)(0);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_IO_Path_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_IO_Path__Combine)(v0, StringLiteral_NGallery, 0);
  ((void (__fastcall *)(__int64, _QWORD))System_IO_Directory__CreateDirectory)(v1, 0);
  JUMPOUT(0x51CC4EC);
}


// ===== NativeGallery.PermissionCallback :: public virtual void Invoke(NativeGallery.Permission permission)
// RVA 0x527FC18-0x527FC2C
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery_PermissionCallback__Invoke(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== NativeGallery.PermissionCallback :: public virtual IAsyncResult BeginInvoke(NativeGallery.Permission permission, AsyncCallback callback, object object)
// RVA 0x527FC2C-0x527FCB0
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery_PermissionCallback__BeginInvoke(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  HIDWORD(a12) = a2;
  if ( (byte_6E38B37[13627] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_NativeGallery_Permission_TypeInfo);
    byte_6E38B37[13627] = 1;
  }
  a10 = 0;
  a11 = 0;
  a10 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Liv_NativeGalleryBridge_NativeGallery_Permission_TypeInfo,
          (char *)&a12 + 4);
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a3, a4);
}


// ===== NativeGallery.PermissionCallback :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x527FCB0-0x527FCBC
void Liv_NativeGalleryBridge_NativeGallery_PermissionCallback__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


// ===== NativeGallery.MediaSaveCallback :: public void .ctor(object object, IntPtr method)
// RVA 0x527FCBC-0x527FD5C
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery_MediaSaveCallback___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 2 )
    {
      a1[3] = &unk_2CCAE88;
LABEL_6:
      a1[7] = &unk_2CCAE30;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Liv_NativeGalleryBridge_NativeGallery_MediaSaveCallback__Invoke(v11);
}


// ===== NativeGallery.MediaSaveCallback :: public virtual void Invoke(bool success, string path)
// RVA 0x527FD5C-0x527FD70
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery_MediaSaveCallback__Invoke(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           *(_QWORD *)(a1 + 40));
}


// ===== NativeGallery.MediaSaveCallback :: public virtual IAsyncResult BeginInvoke(bool success, string path, AsyncCallback callback, object object)
// RVA 0x527FD70-0x527FDE0
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery_MediaSaveCallback__BeginInvoke(
        __int64 a1,
        char a2,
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
        __int64 a14)
{
  a11 = 0;
  BYTE4(a14) = a2;
  a10 = 0;
  a12 = 0;
  a10 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a14 + 4);
  a11 = a3;
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a4, a5);
}


// ===== NativeGallery.MediaSaveCallback :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x527FDE0-0x527FDEC
void Liv_NativeGalleryBridge_NativeGallery_MediaSaveCallback__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


// ===== NativeGallery.MediaPickCallback :: public void .ctor(object object, IntPtr method)
// RVA 0x527FDEC-0x527FE9C
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery_MediaPickCallback___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  __int64 v10; // x9
  __int64 v11; // x0
  __int64 v12; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      v9 = &unk_2CCAF38;
LABEL_8:
      a1[3] = v9;
      goto LABEL_9;
    }
    goto LABEL_6;
  }
  if ( v7 == 0 )
  {
    v9 = &unk_2CCAF1C;
    goto LABEL_8;
  }
  if ( a2 != 0 )
  {
LABEL_6:
    v10 = a1[4];
    a1[3] = a1[2];
    a1[8] = v10;
LABEL_9:
    a1[7] = &unk_2CCAED4;
    return result;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v11, 0);
  return Liv_NativeGalleryBridge_NativeGallery_MediaPickCallback__Invoke(v12);
}


// ===== NativeGallery.MediaPickCallback :: public virtual void Invoke(string path)
// RVA 0x527FE9C-0x527FEB0
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery_MediaPickCallback__Invoke(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== NativeGallery.MediaPickCallback :: public virtual IAsyncResult BeginInvoke(string path, AsyncCallback callback, object object)
// RVA 0x527FEB0-0x527FED0
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery_MediaPickCallback__BeginInvoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  a9 = a2;
  return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838F4)(a1, &a9);
}


// ===== NativeGallery.MediaPickCallback :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x527FED0-0x527FEDC
void Liv_NativeGalleryBridge_NativeGallery_MediaPickCallback__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


// ===== NativeGallery.SaveMediaCallback :: private void onMediaSaved(bool success, string path)
// RVA 0x527FEDC-0x527FEFC
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery_SaveMediaCallback__onMediaSaved(
        __int64 result,
        char a2,
        __int64 a3)
{
  __int64 v3; // x8

  v3 = *(_QWORD *)(result + 32);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v3 + 24))(
             *(_QWORD *)(v3 + 64),
             a2 & 1,
             a3,
             *(_QWORD *)(v3 + 40));
  return result;
}


// ===== NativeGallery.<> :: internal void <RequestPermissionAsync>b__0(NativeGallery.Permission permission)
// RVA 0x527FEFC-0x527FF54
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass21_0___RequestPermissionAsync_b__0(
        __int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E38B37[13629] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_TaskCompletionSource_NativeGallery_Permission__SetResult__);
    byte_6E38B37[13629] = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x421263C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass28_0___ctor(v2);
}


// ===== NativeGallery.<> :: public void .ctor()
// RVA 0x527FF54-0x527FF5C
void Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass28_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== NativeGallery.<> :: internal void <SaveToGallery>b__0()
// RVA 0x527FF5C-0x527FF70
void Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass28_0___SaveToGallery_b__0()
{
  JUMPOUT(0x51B62E0);
}


// ===== NativeGallery.<SaveImageToGallery> :: private void MoveNext()
// RVA 0x527FF70-0x52801C8
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveImageToGallery_d__25__MoveNext(
        int *a1,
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
  int v13; // w8
  __int64 v14; // x8
  __int64 result; // x0
  __int64 v16; // x8
  unsigned int v17; // w20
  int v18; // w8
  int *v19; // x19
  __int64 v20; // x0
  int v21; // w1
  _QWORD **v22; // x20
  __int64 v23; // x0
  int v24; // w21
  _QWORD *v25; // x20
  int *v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (byte_6E38B37[13630] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___NativeGallery__SaveImageToGallery_d__25___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_NativeGallery_Permission__GetAwaiter__);
    byte_6E38B37[13630] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v16 = *((_QWORD *)a1 + 8);
    *((_QWORD *)a1 + 8) = 0;
    *a1 = -1;
    a12 = v16;
LABEL_10:
    v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___GetResult)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
    v18 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL);
    *a1 = -2;
    v19 = a1 + 2;
    if ( v18 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___SetResult)(
             v19,
             v17,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetResult__);
  }
  if ( Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_0(
         *((_QWORD *)a1 + 4),
         *((_QWORD *)a1 + 5),
         *((_QWORD *)a1 + 6),
         4,
         *((_QWORD *)a1 + 7),
         a6,
         a7,
         a8) != 0 )
  {
    a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_Int32Enum___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___get_IsCompleted)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__)
        & 1) == 0 )
    {
      v14 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 8) = v14;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 16, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo
                     + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___AwaitUnsafeOnCompleted_TaskAwaiter_Int32Enum___NativeGallery__SaveImageToGallery_d__25_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___NativeGallery__SaveImageToGallery_d__25___);
    }
    goto LABEL_10;
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v21 == 1 )
  {
    v22 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v23, **v22) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v22;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v24 = a11;
    v25 = *v22;
    *(&a10 + a11) = (__int64)v25;
    a11 = v24 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v26 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___SetException)(
               v26,
               v25,
               v27);
    a11 = v24;
  }
  else
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Liv_NativeGalleryBridge_NativeGallery__SaveImageToGallery_d__25__SetStateMachine(v29);
  }
  return result;
}


// ===== NativeGallery.<SaveImageToGallery> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x52801C8-0x5280244
void Liv_NativeGalleryBridge_NativeGallery__SaveImageToGallery_d__25__SetStateMachine()
{
  if ( (byte_6E38B37[13631] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    byte_6E38B37[13631] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3EDBB18);
}


// ===== NativeGallery.<SaveToGallery> :: private void MoveNext()
// RVA 0x5280244-0x5280954
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__27__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        int **a11,
        __int64 a12,
        int a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        int *a18)
{
  int v19; // w8
  __int64 v20; // x8
  __int64 v21; // x0
  unsigned int v22; // w0
  int *v23; // x19
  unsigned int v24; // w20
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x1
  int *v31; // x0
  __int64 v32; // x20
  __int64 v33; // x19
  int *v34; // x0
  __int64 v35; // x0
  _DWORD *v36; // x8
  __int64 v37; // x10
  __int64 result; // x0
  __int64 v39; // x19
  int v40; // w22
  _DWORD *v41; // x8
  __int64 *v42; // x20
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  int *v47; // x0
  int *v48; // x19
  int *v49; // x2
  __int64 v50; // x0
  int *v51; // x0
  int *v52; // x19
  int *v53; // x2
  int *v54; // x0
  __int64 v55; // x2
  int *v56; // x0
  int v57; // w8
  int *v58; // x19
  __int64 v59; // x0
  __int64 v60; // x19
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x19
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x19
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x20
  int v73; // w1
  __int64 v74; // x0
  __int64 v75; // x0

  a18 = a1;
  if ( (byte_6E38B37[13632] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___NativeGallery__SaveToGallery_d__27___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter__NativeGallery__SaveToGallery_d__27___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_FileStream_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_NativeGallery_Permission__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__filename__doesn_t_have_an_extension__this_might_result_);
    byte_6E38B37[13632] = 1;
  }
  HIDWORD(a16) = 0;
  v19 = *a1;
  a14 = 0;
  a15 = 0;
  a13 = 0;
  HIDWORD(a16) = v19;
  if ( v19 != 0 )
  {
    if ( v19 == 1 )
    {
      a9 = 0;
      a10 = (char *)&a16 + 4;
      a11 = &a18;
LABEL_23:
      v36 = a18;
      HIDWORD(a16) = -1;
      v37 = *((_QWORD *)a18 + 13);
      *((_QWORD *)a18 + 13) = 0;
      a14 = v37;
      *v36 = -1;
LABEL_24:
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(
                 &a14,
                 0);
      v39 = 0;
      v40 = 22;
      goto LABEL_25;
    }
    v21 = Liv_NativeGalleryBridge_NativeGallery__RequestPermissionAsync_0(1u, a1[8]);
    if ( v21 == 0 )
      goto LABEL_57;
    a15 = ((__int64 (*)(void))System_Threading_Tasks_Task_Int32Enum___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___get_IsCompleted)(
            &a15,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__)
        & 1) == 0 )
    {
      v47 = a18;
      HIDWORD(a16) = 0;
      *a18 = 0;
      *((_QWORD *)v47 + 10) = a15;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(v47 + 20, 0);
      v48 = a18;
      v49 = a18;
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo
                     + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v49 = a18;
      }
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___AwaitUnsafeOnCompleted_TaskAwaiter_Int32Enum___NativeGallery__SaveToGallery_d__27_)(
               v48 + 2,
               &a15,
               v49,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___NativeGallery__SaveToGallery_d__27___);
    }
  }
  else
  {
    v20 = *((_QWORD *)a1 + 10);
    *((_QWORD *)a1 + 10) = 0;
    HIDWORD(a16) = -1;
    a15 = v20;
    *a1 = -1;
  }
  v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___GetResult)(
          &a15,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
  v23 = a18;
  v24 = v22;
  a18[18] = v22;
  if ( v22 != 1 )
  {
LABEL_49:
    v57 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL);
    *v23 = -2;
    v58 = v23 + 2;
    if ( v57 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___SetResult)(
             v58,
             v24,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetResult__);
  }
  v25 = *((_QWORD *)v23 + 5);
  if ( v25 == 0 || *(_QWORD *)(v25 + 24) == 0 )
    goto LABEL_54;
  v26 = *((_QWORD *)v23 + 6);
  if ( v26 == 0 || *(_DWORD *)(v26 + 16) == 0 )
    goto LABEL_55;
  v27 = *((_QWORD *)v23 + 7);
  if ( v27 == 0 || *(_DWORD *)(v27 + 16) == 0 )
    goto LABEL_56;
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetExtension)(v27, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v28, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
      StringLiteral_LCK__filename__doesn_t_have_an_extension__this_might_result_,
      0);
  }
  Liv_NativeGalleryBridge_NativeGallery__GetTemporarySavePath();
  v30 = v29;
  v31 = a18;
  *((_QWORD *)a18 + 11) = v30;
  ((void (__fastcall *)(int *))unk_2D838E4)(v31 + 22);
  v32 = *((_QWORD *)a18 + 11);
  v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_IO_FileStream_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD, __int64, __int64, _QWORD))System_IO_FileStream___ctor_4)(
    v33,
    v32,
    2,
    2,
    0,
    4096,
    1,
    0);
  v34 = a18;
  *((_QWORD *)a18 + 12) = v33;
  v35 = ((__int64 (__fastcall *)(int *, __int64))unk_2D838E4)(v34 + 24, v33);
  a9 = 0;
  a10 = (char *)&a16 + 4;
  a11 = &a18;
  if ( HIDWORD(a16) == 1 )
    goto LABEL_23;
  if ( *((_QWORD *)a18 + 5) == 0 )
    goto LABEL_58;
  v35 = *((_QWORD *)a18 + 12);
  if ( v35 == 0 )
    goto LABEL_58;
  v50 = ((__int64 (*)(void))System_IO_Stream__WriteAsync)();
  if ( v50 == 0 )
    goto LABEL_59;
  a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v50, 0);
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
          &a14,
          0)
      & 1) != 0 )
    goto LABEL_24;
  v51 = a18;
  HIDWORD(a16) = 1;
  *a18 = 1;
  *((_QWORD *)v51 + 13) = a14;
  ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(v51 + 26, 0);
  v52 = a18;
  v53 = a18;
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v53 = a18;
  }
  result = ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___AwaitUnsafeOnCompleted_TaskAwaiter__NativeGallery__SaveToGallery_d__27_)(
             v52 + 2,
             &a14,
             v53,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter__NativeGallery__SaveToGallery_d__27___);
  v39 = 0;
  v40 = 5;
LABEL_25:
  v41 = (_DWORD *)&a16 + 1;
  while ( 1 )
  {
    if ( (*v41 & 0x80000000) != 0 )
    {
      v42 = *((__int64 **)*a11 + 12);
      if ( v42 != nullptr )
      {
        v43 = *v42;
        v44 = *(unsigned __int16 *)(*v42 + 302);
        if ( *(_WORD *)(*v42 + 302) != 0 )
        {
          v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
          while ( *((_QWORD *)v45 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v44;
            v45 += 4;
            if ( v44 == 0 )
              goto LABEL_32;
          }
          v46 = v43 + 16LL * *v45 + 312;
        }
        else
        {
LABEL_32:
          v46 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *((_QWORD *)*a11 + 12),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v46)(v42, *(_QWORD *)(v46 + 8));
      }
    }
    if ( v39 == 0 )
      break;
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v39);
LABEL_54:
    v59 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v59);
    v61 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Parameter__mediaBytes__is_null_or_empty_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v60, v61, 0);
    v62 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__27_MoveNext__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v60, v62);
LABEL_55:
    v63 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v63);
    v65 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Parameter__album__is_null_or_empty_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v64, v65, 0);
    v66 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__27_MoveNext__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v64, v66);
LABEL_56:
    v67 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v67);
    v69 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Parameter__filename__is_null_or_empty_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v68, v69, 0);
    v70 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__27_MoveNext__);
    v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v68, v70);
LABEL_57:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_58:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_59:
    v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
    v72 = v71;
    if ( v73 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2CCAF84)(&a9);
      v74 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v72);
      v75 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v74);
      return Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__27__SetStateMachine(v75);
    }
    v39 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v71);
    a9 = v39;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v41 = a10;
    v40 = 0;
  }
  if ( v40 == 22 || v40 == 0 )
  {
    v54 = a18;
    *((_QWORD *)a18 + 12) = 0;
    ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(v54 + 24, 0);
    Liv_NativeGalleryBridge_NativeGallery__SaveToGalleryInternal(
      *((_QWORD *)a18 + 11),
      *((_QWORD *)a18 + 6),
      v55,
      *((_QWORD *)a18 + 8));
    v56 = a18;
    *((_QWORD *)a18 + 11) = 0;
    ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(v56 + 22, 0);
    v23 = a18;
    v24 = a18[18];
    goto LABEL_49;
  }
  return result;
}


// ===== NativeGallery.<SaveToGallery> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x5280954-0x52809D0
void Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__27__SetStateMachine()
{
  if ( (byte_6E38B37[13633] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    byte_6E38B37[13633] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3EDBB18);
}


// ===== NativeGallery.<SaveToGallery> :: private void MoveNext()
// RVA 0x52809D0-0x528109C
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__28__MoveNext(
        int *a1,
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
  int v13; // w8
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  unsigned int v20; // w20
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x21
  __int64 v29; // x21
  __int64 v30; // x8
  __int64 result; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x21
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x2
  __int64 v40; // x8
  __int64 v41; // x9
  __int64 v42; // x0
  __int64 v43; // x20
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x8
  __int64 v51; // x20
  __int64 v52; // x0
  __int64 v53; // x20
  __int64 v54; // x0
  __int64 v55; // x21
  __int64 v56; // x0
  __int64 v57; // x0
  int v58; // w1
  _QWORD **v59; // x20
  __int64 v60; // x0
  int v61; // w21
  _QWORD *v62; // x20
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0

  if ( (byte_6E38B37[13634] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___NativeGallery__SaveToGallery_d__28___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter__NativeGallery__SaveToGallery_d__28___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_NativeGallery_Permission__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass28_0__SaveToGallery_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass28_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__filename__doesn_t_have_an_extension__this_might_result_);
    byte_6E38B37[13634] = 1;
  }
  a12 = 0;
  v13 = *a1;
  a11 = 0;
  a10 = 0;
  if ( v13 != 0 )
  {
    if ( v13 == 1 )
    {
      v14 = *((_QWORD *)a1 + 12);
      *((_QWORD *)a1 + 12) = 0;
      *a1 = -1;
      a11 = v14;
LABEL_36:
      v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a11, 0);
      v40 = *((_QWORD *)a1 + 6);
      if ( v40 != 0 )
      {
        Liv_NativeGalleryBridge_NativeGallery__SaveToGalleryInternal(
          *(_QWORD *)(v40 + 24),
          *((_QWORD *)a1 + 7),
          v39,
          *((_QWORD *)a1 + 9));
        v20 = a1[20];
        goto LABEL_38;
      }
      goto LABEL_47;
    }
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass28_0_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v16, 0);
    *((_QWORD *)a1 + 6) = v16;
    ((void (__fastcall *)(int *, __int64))unk_2D838E4)(a1 + 12, v16);
    v17 = *((_QWORD *)a1 + 6);
    if ( v17 == 0 )
    {
LABEL_48:
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_49;
    }
    *(_QWORD *)(v17 + 16) = *((_QWORD *)a1 + 4);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 16);
    v18 = Liv_NativeGalleryBridge_NativeGallery__RequestPermissionAsync_0(1u, a1[10]);
    if ( v18 == 0 )
    {
LABEL_49:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_50:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
      goto LABEL_51;
    }
    a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_Int32Enum___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___get_IsCompleted)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__)
        & 1) == 0 )
    {
      v30 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 11) = v30;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 22, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo
                     + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___AwaitUnsafeOnCompleted_TaskAwaiter_Int32Enum___NativeGallery__SaveToGallery_d__28_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___NativeGallery__SaveToGallery_d__28___);
    }
  }
  else
  {
    v15 = *((_QWORD *)a1 + 11);
    *((_QWORD *)a1 + 11) = 0;
    *a1 = -1;
    a12 = v15;
  }
  v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___GetResult)(
          &a12,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
  v20 = v19;
  a1[20] = v19;
  if ( (_DWORD)v19 != 1 )
  {
LABEL_38:
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -2;
    ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
    if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___SetResult)(
             a1 + 2,
             v20,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetResult__);
  }
  v21 = *((_QWORD *)a1 + 6);
  if ( v21 == 0 )
    goto LABEL_50;
  v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_IO_File__Exists)(*(_QWORD *)(v21 + 16), 0);
  if ( (v22 & 1) == 0 )
  {
LABEL_51:
    v50 = *((_QWORD *)a1 + 6);
    if ( v50 != 0 )
    {
LABEL_55:
      v51 = *(_QWORD *)(v50 + 16);
      v52 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_File_not_found_at_);
      v53 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v52, v51, 0);
      v54 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_IO_FileNotFoundException_TypeInfo);
      v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v54);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_FileNotFoundException___ctor_0)(v55, v53, 0);
      v56 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__28_MoveNext__);
      v26 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v55, v56);
LABEL_56:
      v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
      if ( v58 == 1 )
      {
        v59 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v57);
        v60 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v60, **v59) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v59;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v61 = a10;
        v62 = *v59;
        *(&a9 + a10) = (__int64)v62;
        a10 = v61 + 1;
        ((void (*)(void))__cxa_end_catch)();
        *a1 = -2;
        *((_QWORD *)a1 + 6) = 0;
        ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo)
                       + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v63 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetException__);
        result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___SetException)(
                   a1 + 2,
                   v62,
                   v63);
        a10 = v61;
      }
      else
      {
        v64 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v57);
        v65 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v64);
        return Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__28__SetStateMachine(v65);
      }
      return result;
    }
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_53;
  }
  v23 = *((_QWORD *)a1 + 7);
  if ( v23 == 0 || *(_DWORD *)(v23 + 16) == 0 )
  {
    v42 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v42);
    v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Parameter__album__is_null_or_empty_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v43, v44, 0);
    v45 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__28_MoveNext__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v43, v45);
LABEL_46:
    v46 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v46);
    v48 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Parameter__filename__is_null_or_empty_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v47, v48, 0);
    v49 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__28_MoveNext__);
    v38 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v47, v49);
LABEL_47:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v38);
    goto LABEL_48;
  }
  v24 = *((_QWORD *)a1 + 8);
  if ( v24 == 0 || *(_DWORD *)(v24 + 16) == 0 )
    goto LABEL_46;
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetExtension)(v24, 0);
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v25, 0);
  if ( (v26 & 1) != 0 )
  {
    v27 = *((_QWORD *)a1 + 6);
    if ( v27 == 0 )
      goto LABEL_56;
    v28 = *(_QWORD *)(v27 + 16);
    if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetExtension)(v28, 0);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v29, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
        StringLiteral_LCK__filename__doesn_t_have_an_extension__this_might_result_,
        0);
    }
    else
    {
      *((_QWORD *)a1 + 8) = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                              *((_QWORD *)a1 + 8),
                              v29,
                              0);
      ((void (__fastcall *)(int *))unk_2D838E4)(a1 + 16);
    }
  }
  v32 = *((_QWORD *)a1 + 6);
  Liv_NativeGalleryBridge_NativeGallery__GetTemporarySavePath();
  v34 = v33;
  if ( v32 == 0 )
  {
LABEL_53:
    v37 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v33, v34);
LABEL_54:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v37);
    goto LABEL_55;
  }
  *(_QWORD *)(v32 + 24) = v33;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v32 + 24);
  v35 = *((_QWORD *)a1 + 6);
  v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v36,
    v35,
    M_Method_Liv_NativeGalleryBridge_NativeGallery___c__DisplayClass28_0__SaveToGallery_b__0__,
    0);
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run)(v36, 0);
  if ( v37 == 0 )
    goto LABEL_54;
  a11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v37, 0);
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
          &a11,
          0)
      & 1) != 0 )
    goto LABEL_36;
  v41 = a11;
  *a1 = 1;
  *((_QWORD *)a1 + 12) = v41;
  ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 24, 0);
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___AwaitUnsafeOnCompleted_TaskAwaiter__NativeGallery__SaveToGallery_d__28_)(
           a1 + 2,
           &a11,
           a1,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter__NativeGallery__SaveToGallery_d__28___);
}


// ===== NativeGallery.<SaveToGallery> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x528109C-0x5281118
void Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_d__28__SetStateMachine()
{
  if ( (byte_6E38B37[13635] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    byte_6E38B37[13635] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3EDBB18);
}


// ===== NativeGallery.<SaveVideoToGallery> :: private void MoveNext()
// RVA 0x5281118-0x5281370
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveVideoToGallery_d__23__MoveNext(
        int *a1,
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
  int v13; // w8
  __int64 v14; // x8
  __int64 result; // x0
  __int64 v16; // x8
  unsigned int v17; // w20
  int v18; // w8
  int *v19; // x19
  __int64 v20; // x0
  int v21; // w1
  _QWORD **v22; // x20
  __int64 v23; // x0
  int v24; // w21
  _QWORD *v25; // x20
  int *v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (byte_6E38B37[13636] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___NativeGallery__SaveVideoToGallery_d__23___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_NativeGallery_Permission__GetAwaiter__);
    byte_6E38B37[13636] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v16 = *((_QWORD *)a1 + 8);
    *((_QWORD *)a1 + 8) = 0;
    *a1 = -1;
    a12 = v16;
LABEL_10:
    v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___GetResult)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
    v18 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL);
    *a1 = -2;
    v19 = a1 + 2;
    if ( v18 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___SetResult)(
             v19,
             v17,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetResult__);
  }
  if ( Liv_NativeGalleryBridge_NativeGallery__SaveToGallery(
         *((_QWORD *)a1 + 4),
         *((_QWORD *)a1 + 5),
         *((_QWORD *)a1 + 6),
         2,
         *((_QWORD *)a1 + 7),
         a6,
         a7,
         a8) != 0 )
  {
    a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_Int32Enum___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___get_IsCompleted)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__)
        & 1) == 0 )
    {
      v14 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 8) = v14;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 16, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo
                     + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___AwaitUnsafeOnCompleted_TaskAwaiter_Int32Enum___NativeGallery__SaveVideoToGallery_d__23_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___NativeGallery__SaveVideoToGallery_d__23___);
    }
    goto LABEL_10;
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v21 == 1 )
  {
    v22 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v23, **v22) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v22;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v24 = a11;
    v25 = *v22;
    *(&a10 + a11) = (__int64)v25;
    a11 = v24 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v26 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___SetException)(
               v26,
               v25,
               v27);
    a11 = v24;
  }
  else
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Liv_NativeGalleryBridge_NativeGallery__SaveVideoToGallery_d__23__SetStateMachine(v29);
  }
  return result;
}


// ===== NativeGallery.<SaveVideoToGallery> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x5281370-0x52813EC
void Liv_NativeGalleryBridge_NativeGallery__SaveVideoToGallery_d__23__SetStateMachine()
{
  if ( (byte_6E38B37[13637] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    byte_6E38B37[13637] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3EDBB18);
}


// ===== NativeGallery.<SaveVideoToGallery> :: private void MoveNext()
// RVA 0x52813EC-0x5281644
__int64 __fastcall Liv_NativeGalleryBridge_NativeGallery__SaveVideoToGallery_d__24__MoveNext(
        int *a1,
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
  int v13; // w8
  __int64 v14; // x8
  __int64 result; // x0
  __int64 v16; // x8
  unsigned int v17; // w20
  int v18; // w8
  int *v19; // x19
  __int64 v20; // x0
  int v21; // w1
  _QWORD **v22; // x20
  __int64 v23; // x0
  int v24; // w21
  _QWORD *v25; // x20
  int *v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (byte_6E38B37[13638] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___NativeGallery__SaveVideoToGallery_d__24___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_NativeGallery_Permission__GetAwaiter__);
    byte_6E38B37[13638] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v16 = *((_QWORD *)a1 + 8);
    *((_QWORD *)a1 + 8) = 0;
    *a1 = -1;
    a12 = v16;
LABEL_10:
    v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___GetResult)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
    v18 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL);
    *a1 = -2;
    v19 = a1 + 2;
    if ( v18 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___SetResult)(
             v19,
             v17,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetResult__);
  }
  if ( Liv_NativeGalleryBridge_NativeGallery__SaveToGallery_0(
         *((_QWORD *)a1 + 4),
         *((_QWORD *)a1 + 5),
         *((_QWORD *)a1 + 6),
         2,
         *((_QWORD *)a1 + 7),
         a6,
         a7,
         a8) != 0 )
  {
    a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_Int32Enum___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___get_IsCompleted)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__)
        & 1) == 0 )
    {
      v14 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 8) = v14;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 16, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo
                     + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___AwaitUnsafeOnCompleted_TaskAwaiter_Int32Enum___NativeGallery__SaveVideoToGallery_d__24_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___NativeGallery__SaveVideoToGallery_d__24___);
    }
    goto LABEL_10;
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v21 == 1 )
  {
    v22 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v23, **v22) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v22;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v24 = a11;
    v25 = *v22;
    *(&a10 + a11) = (__int64)v25;
    a11 = v24 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v26 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Int32Enum___SetException)(
               v26,
               v25,
               v27);
    a11 = v24;
  }
  else
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Liv_NativeGalleryBridge_NativeGallery__SaveVideoToGallery_d__24__SetStateMachine(v29);
  }
  return result;
}


// ===== NativeGallery.<SaveVideoToGallery> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x5281644-0x52816C0
void Liv_NativeGalleryBridge_NativeGallery__SaveVideoToGallery_d__24__SetStateMachine()
{
  if ( (byte_6E38B37[13639] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo);
    byte_6E38B37[13639] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_NativeGallery_Permission__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3EDBB18);
}


