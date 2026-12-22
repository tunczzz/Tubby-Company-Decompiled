// ===== Liv.Lck.Tablet.LckTopButtonsController :: public void SetTopButtonsIsDisabledState(bool isDisabled)
// RVA 0x4E6EEA0-0x4E6EFE4
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__SetTopButtonsIsDisabledState(__int64 result, char a2)
{
  __int64 v3; // x19
  char v4; // w21
  __int64 v5; // x8
  __int64 *v6; // x19
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x1
  _DWORD *v10; // x10
  __int64 *v11; // x0
  __int64 v12; // x2
  __int64 v13; // x8
  __int64 v14; // x9
  int *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x8

  v3 = result;
  v4 = a2 & 1;
  if ( (byte_6E38B37[2109] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ILckTopButtons___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_ILckTopButtons_TypeInfo);
    byte_6E38B37[2109] = 1;
  }
  v5 = *(_QWORD *)(v3 + 120);
  *(_BYTE *)(v3 + 132) = v4;
  if ( v5 == 0 )
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
               v3,
               M_Method_UnityEngine_Component_GetComponent_ILckTopButtons___);
  v6 = *(__int64 **)(v3 + 120);
  if ( (a2 & 1) != 0 )
  {
    if ( v6 != nullptr )
    {
      v7 = *v6;
      v8 = *(unsigned __int16 *)(*v6 + 302);
      v9 = M_Liv_Lck_Tablet_ILckTopButtons_TypeInfo;
      if ( *(_WORD *)(*v6 + 302) != 0 )
      {
        v10 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
        while ( *((_QWORD *)v10 - 1) != M_Liv_Lck_Tablet_ILckTopButtons_TypeInfo )
        {
          --v8;
          v10 += 4;
          if ( v8 == 0 )
            goto LABEL_11;
        }
        v17 = v7 + 16LL * (*v10 + 1);
LABEL_22:
        v16 = v17 + 312;
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v16)(v6, *(_QWORD *)(v16 + 8));
      }
LABEL_11:
      v11 = v6;
      v12 = 1;
      goto LABEL_18;
    }
  }
  else if ( v6 != nullptr )
  {
    v13 = *v6;
    v14 = *(unsigned __int16 *)(*v6 + 302);
    v9 = M_Liv_Lck_Tablet_ILckTopButtons_TypeInfo;
    if ( *(_WORD *)(*v6 + 302) != 0 )
    {
      v15 = (int *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_Tablet_ILckTopButtons_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_17;
      }
      v17 = v13 + 16LL * *v15;
      goto LABEL_22;
    }
LABEL_17:
    v11 = v6;
    v12 = 0;
LABEL_18:
    v16 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v11, v9, v12);
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v16)(v6, *(_QWORD *)(v16 + 8));
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckTopButtonsController :: internal LckTopButtonsController.TopButtonPage get_CurrentPage()
// RVA 0x4E76DA4-0x4E76DAC
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__get_CurrentPage(__int64 a1)
{
  return *(unsigned int *)(a1 + 128);
}


// ===== Liv.Lck.Tablet.LckTopButtonsController :: private void Start()
// RVA 0x4E76DAC-0x4E76F34
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__Start(
        _QWORD *a1,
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
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x2
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2

  if ( (byte_6E38B37[2107] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ILckTopButtons___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_TryGetComponent_RectTransform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2107] = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) == 11 )
    goto LABEL_22;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0 )
    goto LABEL_22;
  v11 = a1[5];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) == 0 )
    goto LABEL_22;
  v12 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0) & 1) != 0 )
  {
    v13 = a1[5];
    if ( v13 == 0 )
      goto LABEL_23;
    if ( (((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))UnityEngine_GameObject__TryGetComponent_object_)(
            v13,
            &a10,
            M_Method_UnityEngine_GameObject_TryGetComponent_RectTransform___)
        & 1) != 0 )
    {
      if ( a10 == 0 )
        goto LABEL_23;
      v14 = a1[6];
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_anchoredPosition)(a10, 0);
      if ( v14 == 0 )
        goto LABEL_23;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__set_anchoredPosition)(v14, 0);
    }
  }
  v15 = a1[5];
  if ( v15 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v15, 0, 0);
LABEL_22:
    a1[15] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
               a1,
               M_Method_UnityEngine_Component_GetComponent_ILckTopButtons___);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 15);
    return Liv_Lck_Tablet_LckTopButtonsController__ToggleCameraPage(a1, 1, v16);
  }
LABEL_23:
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckTopButtonsController__ToggleCameraPage(v18, v19, v20);
}


// ===== Liv.Lck.Tablet.LckTopButtonsController :: public void ToggleCameraPage(bool state)
// RVA 0x4E76F34-0x4E772D8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__ToggleCameraPage(
        __int64 result,
        char a2,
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
        __int128 a13,
        __int64 a14)
{
  __int64 v15; // x19
  int v16; // w8
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 *v25; // x20
  __int64 v26; // x8
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x20
  int v32; // w1
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0

  v15 = result;
  if ( (byte_6E38B37[2110] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    byte_6E38B37[2110] = 1;
  }
  v16 = *(_DWORD *)(v15 + 128);
  a13 = 0u;
  a14 = 0;
  if ( v16 != 1 && (a2 & 1) != 0 && *(_BYTE *)(v15 + 132) == 0 )
  {
    Liv_Lck_Tablet_LckTopButtonsController__DisableEchoIfActive(v15);
    v24 = *(_QWORD *)(v15 + 56);
    *(_DWORD *)(v15 + 128) = 1;
    if ( v24 != 0 )
    {
      Liv_Lck_Tablet_LckNotificationController__HideNotifications(v24, v17, v18, v19, v20, v21, v22, v23);
      v24 = *(_QWORD *)(v15 + 64);
      if ( v24 != 0 )
      {
        Liv_Lck_UI_LckPhotoModeController__StopAndResetSequence();
        v24 = *(_QWORD *)(v15 + 72);
        if ( v24 != 0 )
        {
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a10,
            v24,
            M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
          a13 = *(_OWORD *)&a10;
          a14 = a12;
          a10 = 0;
          a11 = &a13;
          while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                     &a13,
                     M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
                 & 1) != 0 )
          {
            if ( a14 == 0 )
            {
              ((void (*)(void))unk_2D83BE0)();
LABEL_35:
              ((void (*)(void))unk_2D83BE0)();
              goto LABEL_36;
            }
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(a14, 1, 0);
          }
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
          v24 = *(_QWORD *)(v15 + 80);
          if ( v24 == 0 )
            goto LABEL_37;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a10,
            v24,
            M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
          a14 = a12;
          a13 = *(_OWORD *)&a10;
          a10 = 0;
          a11 = &a13;
          while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                     &a13,
                     M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
                 & 1) != 0 )
          {
            if ( a14 == 0 )
              goto LABEL_35;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(a14, 0, 0);
          }
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
          v24 = *(_QWORD *)(v15 + 88);
          if ( v24 == 0 )
            goto LABEL_37;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a10,
            v24,
            M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
          a14 = a12;
          a13 = *(_OWORD *)&a10;
          a10 = 0;
          a11 = &a13;
          while ( 1 )
          {
            if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &a13,
                    M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
                & 1) == 0 )
            {
              v24 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                      &a13,
                      M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
              goto LABEL_24;
            }
            if ( a14 == 0 )
              break;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(a14, 0, 0);
          }
LABEL_36:
          v24 = ((__int64 (*)(void))unk_2D83BE0)();
        }
      }
    }
LABEL_37:
    while ( 1 )
    {
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
      v31 = v30;
      if ( v32 != 1 )
        break;
      v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
      a10 = v33;
      ((void (*)(void))__cxa_end_catch)();
      v24 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              a11,
              M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
      if ( v33 != 0 )
      {
        v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
        ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
        goto LABEL_41;
      }
LABEL_24:
      v25 = *(__int64 **)(v15 + 32);
      if ( v25 != nullptr )
      {
        v26 = *v25;
        v27 = *(unsigned __int16 *)(*v25 + 302);
        if ( *(_WORD *)(*v25 + 302) != 0 )
        {
          v28 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
          while ( *((_QWORD *)v28 - 1) != M_Liv_Lck_ILckService_TypeInfo )
          {
            --v27;
            v28 += 4;
            if ( v27 == 0 )
              goto LABEL_29;
          }
          v29 = v26 + 16LL * (*v28 + 37) + 312;
        }
        else
        {
LABEL_29:
          v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(v15 + 32),
                  M_Liv_Lck_ILckService_TypeInfo,
                  37);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))v29)(v25, 0, *(_QWORD *)(v29 + 8));
        v24 = *(_QWORD *)(v15 + 96);
        if ( v24 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v24, 0);
      }
    }
    ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
LABEL_41:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
    v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
    return Liv_Lck_Tablet_LckTopButtonsController__OnApplicationFocus(v35);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckTopButtonsController :: private void OnApplicationFocus(bool focus)
// RVA 0x4E772D8-0x4E77300
void __fastcall Liv_Lck_Tablet_LckTopButtonsController__OnApplicationFocus(__int64 a1, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus();
    JUMPOUT(0x62F3C2C);
  }
}


// ===== Liv.Lck.Tablet.LckTopButtonsController :: private IEnumerator ResetAfterApplicationFocus()
// RVA 0x4E77300-0x4E7736C
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[2108] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19_TypeInfo);
    byte_6E38B37[2108] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== LckTopButtonsController.<ResetAfterApplicationFocus> :: public void .ctor(int <>1__state)
// RVA 0x4E7736C-0x4E77394
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.Tablet.LckTopButtonsController :: private void DisableEchoIfActive()
// RVA 0x4E77394-0x4E774E4
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__DisableEchoIfActive(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x19
  __int64 v9; // x0

  if ( (byte_6E38B37[2113] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DisableEchoIfActive);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckTopButtonsCo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_disable_echo__);
    byte_6E38B37[2113] = 1;
  }
  v2 = *(__int64 **)(a1 + 32);
  if ( v2 == nullptr )
    goto LABEL_15;
  v3 = *v2;
  v4 = *(unsigned __int16 *)(*v2 + 302);
  if ( *(_WORD *)(*v2 + 302) != 0 )
  {
    v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v4;
      v5 += 4;
      if ( v4 == 0 )
        goto LABEL_8;
    }
    v6 = v3 + 16LL * (*v5 + 60) + 312;
  }
  else
  {
LABEL_8:
    v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 60);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v6)(v2, 0, *(_QWORD *)(v6 + 8));
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 16) == 0 )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
             StringLiteral_Failed_to_disable_echo__,
             *(_QWORD *)(result + 24),
             0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      return Liv_Lck_LckLog__LogError(
               v8,
               StringLiteral_DisableEchoIfActive,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckTopButtonsCo,
               216,
               0);
    }
  }
  else
  {
LABEL_15:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckTopButtonsController__ToggleStreamPage(v9);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckTopButtonsController :: public void ToggleStreamPage(bool state)
// RVA 0x4E774E4-0x4E7787C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__ToggleStreamPage(
        __int64 result,
        char a2,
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
        __int128 a13,
        __int64 a14)
{
  __int64 v15; // x19
  int v16; // w8
  __int64 v17; // x0
  __int64 *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x20
  int v25; // w1
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x0

  v15 = result;
  if ( (byte_6E38B37[2111] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    byte_6E38B37[2111] = 1;
  }
  v16 = *(_DWORD *)(v15 + 128);
  a13 = 0u;
  a14 = 0;
  if ( v16 != 2 && (a2 & 1) != 0 && *(_BYTE *)(v15 + 132) == 0 )
  {
    Liv_Lck_Tablet_LckTopButtonsController__DisableEchoIfActive(v15);
    v17 = *(_QWORD *)(v15 + 64);
    *(_DWORD *)(v15 + 128) = 2;
    if ( v17 != 0 )
    {
      Liv_Lck_UI_LckPhotoModeController__StopAndResetSequence();
      v17 = *(_QWORD *)(v15 + 80);
      if ( v17 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v17,
          M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
        a13 = *(_OWORD *)&a10;
        a14 = a12;
        a10 = 0;
        a11 = &a13;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a13,
                   M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
               & 1) != 0 )
        {
          if ( a14 == 0 )
          {
            ((void (*)(void))unk_2D83BE0)();
LABEL_34:
            ((void (*)(void))unk_2D83BE0)();
            goto LABEL_35;
          }
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(a14, 1, 0);
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
        v17 = *(_QWORD *)(v15 + 72);
        if ( v17 == 0 )
          goto LABEL_36;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v17,
          M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
        a14 = a12;
        a13 = *(_OWORD *)&a10;
        a10 = 0;
        a11 = &a13;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a13,
                   M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
               & 1) != 0 )
        {
          if ( a14 == 0 )
            goto LABEL_34;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(a14, 0, 0);
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
        v17 = *(_QWORD *)(v15 + 88);
        if ( v17 == 0 )
          goto LABEL_36;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v17,
          M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
        a14 = a12;
        a13 = *(_OWORD *)&a10;
        a10 = 0;
        a11 = &a13;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a13,
                  M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
              & 1) == 0 )
          {
            v17 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                    &a13,
                    M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
            goto LABEL_23;
          }
          if ( a14 == 0 )
            break;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(a14, 0, 0);
        }
LABEL_35:
        v17 = ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
LABEL_36:
    while ( 1 )
    {
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
      v24 = v23;
      if ( v25 != 1 )
        break;
      v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
      a10 = v26;
      ((void (*)(void))__cxa_end_catch)();
      v17 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              a11,
              M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
      if ( v26 != 0 )
      {
        v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
        ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
        goto LABEL_40;
      }
LABEL_23:
      v18 = *(__int64 **)(v15 + 32);
      if ( v18 != nullptr )
      {
        v19 = *v18;
        v20 = *(unsigned __int16 *)(*v18 + 302);
        if ( *(_WORD *)(*v18 + 302) != 0 )
        {
          v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v21 - 1) != M_Liv_Lck_ILckService_TypeInfo )
          {
            --v20;
            v21 += 4;
            if ( v20 == 0 )
              goto LABEL_28;
          }
          v22 = v19 + 16LL * (*v21 + 37) + 312;
        }
        else
        {
LABEL_28:
          v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(v15 + 32),
                  M_Liv_Lck_ILckService_TypeInfo,
                  37);
        }
        (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v22)(v18, 1, *(_QWORD *)(v22 + 8));
        v17 = *(_QWORD *)(v15 + 104);
        if ( v17 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v17, 0);
      }
    }
    ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
LABEL_40:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Liv_Lck_Tablet_LckTopButtonsController__ToggleEchoPage(v28);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckTopButtonsController :: public void ToggleEchoPage(bool state)
// RVA 0x4E7787C-0x4E77D2C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__ToggleEchoPage(
        __int64 result,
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
        __int128 a13,
        __int64 a14)
{
  char v14; // w20
  __int64 v15; // x19
  int v16; // w8
  __int64 v17; // x0
  __int64 *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 *v23; // x20
  __int64 v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 v36; // x20
  int v37; // w1
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x1

  v14 = a2;
  v15 = result;
  if ( (byte_6E38B37[2112] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_enable_echo__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckTopButtonsCo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ToggleEchoPage);
    byte_6E38B37[2112] = 1;
  }
  v16 = *(_DWORD *)(v15 + 128);
  a13 = 0u;
  a14 = 0;
  if ( v16 != 3 && (v14 & 1) != 0 && *(_BYTE *)(v15 + 132) == 0 )
  {
    v17 = *(_QWORD *)(v15 + 56);
    *(_DWORD *)(v15 + 128) = 3;
    if ( v17 != 0 )
    {
      Liv_Lck_Tablet_LckNotificationController__HideNotifications(v17, a2, a3, a4, a5, a6, a7, a8);
      v17 = *(_QWORD *)(v15 + 64);
      if ( v17 != 0 )
      {
        Liv_Lck_UI_LckPhotoModeController__StopAndResetSequence();
        v17 = *(_QWORD *)(v15 + 88);
        if ( v17 != 0 )
        {
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a10,
            v17,
            M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
          a13 = *(_OWORD *)&a10;
          a14 = a12;
          a10 = 0;
          a11 = &a13;
          while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                     &a13,
                     M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
                 & 1) != 0 )
          {
            if ( a14 == 0 )
            {
              ((void (*)(void))unk_2D83BE0)();
LABEL_48:
              ((void (*)(void))unk_2D83BE0)();
              goto LABEL_49;
            }
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(a14, 1, 0);
          }
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
          v17 = *(_QWORD *)(v15 + 72);
          if ( v17 == 0 )
            goto LABEL_50;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a10,
            v17,
            M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
          a14 = a12;
          a13 = *(_OWORD *)&a10;
          a10 = 0;
          a11 = &a13;
          while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                     &a13,
                     M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
                 & 1) != 0 )
          {
            if ( a14 == 0 )
              goto LABEL_48;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(a14, 0, 0);
          }
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
          v17 = *(_QWORD *)(v15 + 80);
          if ( v17 == 0 )
            goto LABEL_50;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a10,
            v17,
            M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
          a14 = a12;
          a13 = *(_OWORD *)&a10;
          a10 = 0;
          a11 = &a13;
          while ( 1 )
          {
            if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &a13,
                    M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
                & 1) == 0 )
            {
              v17 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                      &a13,
                      M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
              goto LABEL_24;
            }
            if ( a14 == 0 )
              break;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(a14, 0, 0);
          }
LABEL_49:
          v17 = ((__int64 (*)(void))unk_2D83BE0)();
        }
      }
    }
LABEL_50:
    while ( 1 )
    {
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
      v36 = v35;
      if ( v37 != 1 )
        break;
      v38 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
      a10 = v38;
      ((void (*)(void))__cxa_end_catch)();
      v17 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              a11,
              M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
      if ( v38 != 0 )
      {
        v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v38);
        ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
        goto LABEL_54;
      }
LABEL_24:
      v18 = *(__int64 **)(v15 + 32);
      if ( v18 != nullptr )
      {
        v19 = *v18;
        v20 = *(unsigned __int16 *)(*v18 + 302);
        if ( *(_WORD *)(*v18 + 302) != 0 )
        {
          v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v21 - 1) != M_Liv_Lck_ILckService_TypeInfo )
          {
            --v20;
            v21 += 4;
            if ( v20 == 0 )
              goto LABEL_29;
          }
          v22 = v19 + 16LL * (*v21 + 37) + 312;
        }
        else
        {
LABEL_29:
          v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(v15 + 32),
                  M_Liv_Lck_ILckService_TypeInfo,
                  37);
        }
        v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v22)(v18, 0, *(_QWORD *)(v22 + 8));
        v23 = *(__int64 **)(v15 + 32);
        if ( v23 != nullptr )
        {
          v24 = *v23;
          v25 = *(unsigned __int16 *)(*v23 + 302);
          if ( *(_WORD *)(*v23 + 302) != 0 )
          {
            v26 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
            while ( *((_QWORD *)v26 - 1) != M_Liv_Lck_ILckService_TypeInfo )
            {
              --v25;
              v26 += 4;
              if ( v25 == 0 )
                goto LABEL_36;
            }
            v27 = v24 + 16LL * (*v26 + 60) + 312;
          }
          else
          {
LABEL_36:
            v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                    *(_QWORD *)(v15 + 32),
                    M_Liv_Lck_ILckService_TypeInfo,
                    60);
          }
          v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v27)(v23, 1, *(_QWORD *)(v27 + 8));
          if ( v17 != 0 )
          {
            if ( *(_BYTE *)(v17 + 16) == 0 )
            {
              v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                      StringLiteral_Failed_to_enable_echo__,
                      *(_QWORD *)(v17 + 24),
                      0);
              if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
              Liv_Lck_LckLog__LogError(
                v34,
                StringLiteral_ToggleEchoPage,
                StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckTopButtonsCo,
                204,
                0);
            }
            v17 = *(_QWORD *)(v15 + 56);
            if ( v17 != 0 )
            {
              Liv_Lck_Tablet_LckNotificationController__ShowNotification(v17, 11, v28, v29, v30, v31, v32, v33);
              v17 = *(_QWORD *)(v15 + 112);
              if ( v17 != 0 )
                return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v17, 0);
            }
          }
        }
      }
    }
    ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
LABEL_54:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v36);
    v40 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v39);
    return Liv_Lck_Tablet_LckTopButtonsController__SetCameraPageVisualsManually(v40, v41);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckTopButtonsController :: public void SetCameraPageVisualsManually()
// RVA 0x4E77D2C-0x4E77DD0
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__SetCameraPageVisualsManually(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[2114] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_ILckTopButtons_TypeInfo);
    byte_6E38B37[2114] = 1;
  }
  v2 = *(__int64 **)(a1 + 120);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Tablet_ILckTopButtons_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 2) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v2,
             M_Liv_Lck_Tablet_ILckTopButtons_TypeInfo,
             2);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckTopButtonsController___ctor(v8);
  }
}


// ===== Liv.Lck.Tablet.LckTopButtonsController :: public void .ctor()
// RVA 0x4E77DD0-0x4E77F20
void __fastcall Liv_Lck_Tablet_LckTopButtonsController___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20

  if ( (byte_6E38B37[2115] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_TypeInfo);
    byte_6E38B37[2115] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  a1[9] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  a1[10] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  a1[11] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 11, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v5, 0);
  a1[12] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 12, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v6, 0);
  a1[13] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 13, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v7, 0);
  a1[14] = v7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 14, v7);
  JUMPOUT(0x62F49EC);
}


// ===== LckTopButtonsController.<ResetAfterApplicationFocus> :: private void System.IDisposable.Dispose()
// RVA 0x4E77F20-0x4E77F24
void Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19__System_IDisposable_Dispose()
{
  ;
}


// ===== LckTopButtonsController.<ResetAfterApplicationFocus> :: private bool MoveNext()
// RVA 0x4E77F24-0x4E77FB4
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19__MoveNext(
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
  int v10; // w20
  __int64 v12; // x0
  __int64 v14; // x0

  v10 = *(_DWORD *)(a1 + 16);
  if ( v10 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    HIDWORD(a10) = 0;
    *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
    *(_DWORD *)(a1 + 16) = 1;
    return v10 == 0;
  }
  if ( v10 != 1 )
    return v10 == 0;
  v12 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v12 != 0 )
  {
    if ( *(_BYTE *)(v12 + 132) != 0 )
      Liv_Lck_Tablet_LckTopButtonsController__SetTopButtonsIsDisabledState(v12, 1);
    return v10 == 0;
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19__System_Collections_Generic_IEnumerator_System_Object__get_Current(v14);
}


// ===== LckTopButtonsController.<ResetAfterApplicationFocus> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E77FB4-0x4E77FBC
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckTopButtonsController.<ResetAfterApplicationFocus> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E77FBC-0x4E77FF4
__int64 Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckTopButtonsController.<ResetAfterApplicationFocus> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E77FF4-0x4E77FFC
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsController__ResetAfterApplicationFocus_d__19__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


