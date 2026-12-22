// ===== Liv.Lck.Tablet.LckNotificationController :: public void ShowNotification(NotificationType type)
// RVA 0x4E65D58-0x4E65EB4
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__ShowNotification(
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
        unsigned int a12)
{
  unsigned int v12; // w19
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x19

  v12 = a2;
  if ( (byte_6E38B37[2058] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_NotificationType_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_IsOk__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_show_notification__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LckCore_failed_initialization);
    byte_6E38B37[2058] = 1;
  }
  if ( byte_6E38B37[1819] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCoreHandler_TypeInfo);
    byte_6E38B37[1819] = 1;
  }
  v14 = **(_QWORD **)(M_Liv_Lck_Core_LckCoreHandler_TypeInfo + 184LL);
  if ( v14 == 0 || *(_BYTE *)(v14 + 16) != 0 )
  {
    Liv_Lck_Tablet_LckNotificationController__HideNotifications(a1, a2);
    Liv_Lck_Tablet_LckNotificationController__CreateNotification(a1, v12);
    JUMPOUT(0x62F3C2C);
  }
  a12 = v12;
  a10 = M_Liv_Lck_Tablet_NotificationType_TypeInfo;
  a11 = -1;
  v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_Failed_to_show_notification__,
          v15,
          StringLiteral__LckCore_failed_initialization,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v16, 0);
}


// ===== Liv.Lck.Tablet.LckNotificationController :: public void HideNotifications()
// RVA 0x4E6F718-0x4E6F8D4
void __fastcall Liv_Lck_Tablet_LckNotificationController__HideNotifications(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  _QWORD *v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w1
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (byte_6E38B37[2055] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_NotificationType__LckBaseNotification__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_NotificationType__LckBaseNotification__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_NotificationType__LckBaseNotification__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_NotificationType__LckBaseNotification__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2055] = 1;
  }
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_MonoBehaviour__StopAllCoroutines)(a1, 0);
  v14 = a1 + 7;
  v15 = a1[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
  if ( (v16 & 1) != 0 )
  {
    v17 = a1[10];
    if ( v17 == 0 )
      goto LABEL_16;
    v18 = Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState();
    Liv_Lck_Tablet_LckOnScreenUIController__SetAllOnscreenButtonsToDefaultVisual(v18, *(_QWORD *)(v17 + 40));
  }
  a1[7] = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 7, 0);
  v16 = a1[6];
  if ( v16 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_NotificationType__LckBaseNotification__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator)(
      &a11,
      v16,
      M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext)(
              &a11,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_NotificationType__LckBaseNotification__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose)(
          &a11,
          M_Method_System_Collections_Generic_Dictionary_Enumerator_NotificationType__LckBaseNotification__Dispose__);
        return;
      }
      if ( *((_QWORD *)&a12 + 1) == 0 )
        break;
      (*(void (**)(void))(**((_QWORD **)&a12 + 1) + 392LL))();
    }
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_16:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v20 = v19;
  if ( v21 != 1 )
  {
LABEL_19:
    ((void (__fastcall *)(__int64 *))unk_2CB3618)(&a9);
    v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
    Liv_Lck_Tablet_LCKCameraController___ctor(v24);
    return;
  }
  v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
  a9 = v22;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose)(
    a10,
    *v14);
  if ( v22 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
    goto LABEL_19;
  }
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private void Awake()
// RVA 0x4E70F3C-0x4E70F40
// attributes: thunk
__int64 Liv_Lck_Tablet_LckNotificationController__Awake()
{
  return Liv_Lck_Tablet_LckNotificationController__InitializeNotifications();
}


// ===== Liv.Lck.Tablet.LckNotificationController :: public void InitializeNotifications()
// RVA 0x4E70F40-0x4E71270
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__InitializeNotifications(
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
        __int128 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x27
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x21
  __int64 result; // x0
  __int64 v27; // x0
  __int64 v28; // x19
  int v29; // w1
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (byte_6E38B37[2056] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_LckBaseNotification___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InitializerNotification__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_NotificationType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Prefab_for_notification_type___0___is_missing_a_component_th);
    byte_6E38B37[2056] = 1;
  }
  a13 = 0u;
  a14 = 0;
  Liv_Lck_Tablet_LckNotificationController__DestroyNotifications(a1);
  v15 = *(_QWORD *)(a1 + 40);
  if ( v15 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v15,
      M_Method_System_Collections_Generic_List_InitializerNotification__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      v16 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__MoveNext__);
      if ( (v16 & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__Dispose__);
      v17 = a14;
      if ( a14 == 0 )
        break;
      v18 = *(_QWORD *)(a14 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
              v18,
              M_Method_UnityEngine_Object_Instantiate_GameObject___);
      v20 = v19;
      if ( v19 == 0 )
        goto LABEL_22;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v19, 0, 0);
      if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v20, 0) == 0 )
      {
        v16 = ((__int64 (*)(void))unk_2D83BE0)();
        break;
      }
      ((void (*)(void))UnityEngine_Transform__SetParent_0)();
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v20,
              M_Method_UnityEngine_GameObject_GetComponent_LckBaseNotification___);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) != 0 )
      {
        v22 = *(_QWORD *)(a1 + 48);
        if ( v22 == 0 )
          goto LABEL_24;
        v23 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_Int32Enum__object___Add)();
        if ( v21 == 0 )
          goto LABEL_23;
        *(_QWORD *)(v21 + 40) = v20;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v20);
      }
      else
      {
        HIDWORD(a9) = *(_DWORD *)(v17 + 24);
        v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                M_Liv_Lck_Tablet_NotificationType_TypeInfo,
                (char *)&a9 + 4);
        v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                StringLiteral_Prefab_for_notification_type___0___is_missing_a_component_th,
                v24,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__LogError_0)(v25, v20, 0);
      }
    }
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_22:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_23:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_24:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
  }
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  v28 = v27;
  if ( v29 != 1 )
    goto LABEL_28;
  v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
  a10 = v30;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__Dispose__);
  if ( v30 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
LABEL_28:
    ((void (__fastcall *)(__int64 *))unk_2CB35E8)(&a10);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
    v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
    return Liv_Lck_Tablet_LckNotificationController__Start(v32);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private void Start()
// RVA 0x4E71270-0x4E71274
// attributes: thunk
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__Start(__int64 a1)
{
  return Liv_Lck_Tablet_LckNotificationController__CheckInitializationAfterDelay(a1);
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private void CheckInitializationAfterDelay()
// RVA 0x4E71274-0x4E7131C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__CheckInitializationAfterDelay(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14)
{
  if ( (byte_6E38B37[2048] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_LckNotificationController__CheckInitializationAfterDelay_d__9___);
    byte_6E38B37[2048] = 1;
  }
  a14 = 0;
  a12 = 0u;
  a13 = 0u;
  a11 = 0u;
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create)(
    &a9,
    0);
  *(__int128 *)((char *)&a11 + 8) = a9;
  *(__int128 *)((char *)&a12 + 8) = a10;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a11 + 8, 0);
  *((_QWORD *)&a13 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a13 + 8, a1);
  LODWORD(a11) = -1;
  return ((__int64 (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_LckNotificationController__CheckInitializationAfterDelay_d__9_)(
           (char *)&a11 + 8,
           &a11,
           M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_LckNotificationController__CheckInitializationAfterDelay_d__9___);
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private void OnValidate()
// RVA 0x4E7131C-0x4E714E8
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__OnValidate(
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
        int a11,
        __int64 a12,
        __int64 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  _QWORD *v16; // x21
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x20
  int v21; // w9
  __int64 v22; // x1
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (byte_6E38B37[2049] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InitializerNotification__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_NotificationType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2049] = 1;
  }
  v18 = *(_QWORD *)(a1 + 40);
  a14 = 0;
  a15 = 0;
  a16 = 0;
  if ( v18 != 0 )
  {
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a14,
      v18,
      M_Method_System_Collections_Generic_List_InitializerNotification__GetEnumerator__);
    a12 = 0;
    a13 = &a14;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a14,
              M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a14,
                 M_Method_System_Collections_Generic_List_Enumerator_InitializerNotification__Dispose__);
      v19 = a16;
      if ( a16 == 0 )
        break;
      v20 = *(_QWORD *)(a16 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
      {
        v21 = *(_DWORD *)(v19 + 24);
        a9 = M_Liv_Lck_Tablet_NotificationType_TypeInfo;
        a10 = -1;
        a11 = v21;
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
      }
      else
      {
        v22 = 0;
      }
      *(_QWORD *)(v19 + 16) = v22;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 16);
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  v25 = v24;
  if ( v26 != 1 )
    goto LABEL_19;
  v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
  a12 = v27;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a13,
             *v16);
  if ( v27 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_19:
    ((void (__fastcall *)(__int64 *))unk_2CB35E8)(&a12);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Liv_Lck_Tablet_LckNotificationController__OnEnable(v29);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private void OnEnable()
// RVA 0x4E714E8-0x4E718C8
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__OnEnable(_QWORD *a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0
  __int64 *v9; // x20
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x0
  __int64 *v15; // x20
  __int64 v16; // x21
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 *v21; // x20
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x9
  _DWORD *v25; // x10
  __int64 v26; // x0
  __int64 *v27; // x20
  __int64 v28; // x21
  __int64 v29; // x8
  __int64 v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x8
  __int64 v35; // x0

  if ( (byte_6E38B37[2050] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckNotificationController_OnCaptureStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckNotificationController_OnEchoDisabled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckNotificationController_OnEchoSaved__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckNotificationController_OnRecordingSaved__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2050] = 1;
  }
  v2 = (__int64 *)a1[4];
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
             v3,
             a1,
             M_Method_Liv_Lck_Tablet_LckNotificationController_OnCaptureStarted__,
             0);
  if ( v2 == nullptr )
    goto LABEL_46;
  v5 = *v2;
  v6 = *(unsigned __int16 *)(*v2 + 302);
  if ( *(_WORD *)(*v2 + 302) != 0 )
  {
    v7 = (int *)(*(_QWORD *)(v5 + 176) + 8LL);
    while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v6;
      v7 += 4;
      if ( v6 == 0 )
        goto LABEL_8;
    }
    v8 = v5 + 16LL * *v7 + 312;
  }
  else
  {
LABEL_8:
    v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 0);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v8)(v2, v3, *(_QWORD *)(v8 + 8));
  v9 = (__int64 *)a1[4];
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
             v10,
             a1,
             M_Method_Liv_Lck_Tablet_LckNotificationController_OnCaptureStarted__,
             0);
  if ( v9 == nullptr )
    goto LABEL_46;
  v11 = *v9;
  v12 = *(unsigned __int16 *)(*v9 + 302);
  if ( *(_WORD *)(*v9 + 302) != 0 )
  {
    v13 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
    while ( *((_QWORD *)v13 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v12;
      v13 += 4;
      if ( v12 == 0 )
        goto LABEL_15;
    }
    v14 = v11 + 16LL * (*v13 + 8) + 312;
  }
  else
  {
LABEL_15:
    v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v9, M_Liv_Lck_ILckService_TypeInfo, 8);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v14)(v9, v10, *(_QWORD *)(v14 + 8));
  v15 = (__int64 *)a1[4];
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_RecordingData___TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
             v16,
             a1,
             M_Method_Liv_Lck_Tablet_LckNotificationController_OnRecordingSaved__,
             0);
  if ( v15 == nullptr )
    goto LABEL_46;
  v17 = *v15;
  v18 = *(unsigned __int16 *)(*v15 + 302);
  if ( *(_WORD *)(*v15 + 302) != 0 )
  {
    v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
    while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v18;
      v19 += 4;
      if ( v18 == 0 )
        goto LABEL_22;
    }
    v20 = v17 + 16LL * (*v19 + 14) + 312;
  }
  else
  {
LABEL_22:
    v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v15, M_Liv_Lck_ILckService_TypeInfo, 14);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v20)(v15, v16, *(_QWORD *)(v20 + 8));
  v21 = (__int64 *)a1[4];
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_RecordingData___TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
             v22,
             a1,
             M_Method_Liv_Lck_Tablet_LckNotificationController_OnEchoSaved__,
             0);
  if ( v21 == nullptr )
    goto LABEL_46;
  v23 = *v21;
  v24 = *(unsigned __int16 *)(*v21 + 302);
  if ( *(_WORD *)(*v21 + 302) != 0 )
  {
    v25 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
    while ( *((_QWORD *)v25 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v24;
      v25 += 4;
      if ( v24 == 0 )
        goto LABEL_29;
    }
    v26 = v23 + 16LL * (*v25 + 54) + 312;
  }
  else
  {
LABEL_29:
    v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v21, M_Liv_Lck_ILckService_TypeInfo, 54);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v26)(v21, v22, *(_QWORD *)(v26 + 8));
  v27 = (__int64 *)a1[4];
  v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__EchoDisableReason__TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object__Int32Enum____ctor)(
             v28,
             a1,
             M_Method_Liv_Lck_Tablet_LckNotificationController_OnEchoDisabled__,
             0);
  if ( v27 == nullptr )
    goto LABEL_46;
  v29 = *v27;
  v30 = *(unsigned __int16 *)(*v27 + 302);
  if ( *(_WORD *)(*v27 + 302) != 0 )
  {
    v31 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
    while ( *((_QWORD *)v31 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v30;
      v31 += 4;
      if ( v30 == 0 )
        goto LABEL_36;
    }
    v32 = v29 + 16LL * (*v31 + 58) + 312;
  }
  else
  {
LABEL_36:
    v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v27, M_Liv_Lck_ILckService_TypeInfo, 58);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v32)(v27, v28, *(_QWORD *)(v32 + 8));
  v33 = a1[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  v34 = a1[7];
  if ( v34 == 0 )
  {
LABEL_46:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Liv_Lck_Tablet_LckNotificationController__OnDisable(v35);
  }
  if ( *(_BYTE *)(v34 + 32) != 0 )
  {
    if ( a1[10] != 0 )
      return Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState();
    goto LABEL_46;
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private void OnDisable()
// RVA 0x4E718C8-0x4E71CA0
void __fastcall Liv_Lck_Tablet_LckNotificationController__OnDisable(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  __int64 *v14; // x20
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 *v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  _DWORD *v25; // x10
  __int64 v26; // x0
  __int64 *v27; // x20
  __int64 v28; // x21
  __int64 v29; // x8
  __int64 v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 *v33; // x20
  __int64 v34; // x21
  __int64 v35; // x8
  __int64 v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 *v39; // x20
  __int64 v40; // x21
  __int64 v41; // x8
  __int64 v42; // x9
  _DWORD *v43; // x10
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x1
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  __int64 v53; // x8
  __int64 v54; // x0
  __int64 v55; // x1
  __int64 v56; // x2

  if ( (byte_6E38B37[2051] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckNotificationController_OnCaptureStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckNotificationController_OnEchoDisabled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckNotificationController_OnEchoSaved__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckNotificationController_OnRecordingSaved__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2051] = 1;
  }
  v14 = (__int64 *)a1[4];
  if ( v14 != nullptr )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
      v15,
      a1,
      M_Method_Liv_Lck_Tablet_LckNotificationController_OnCaptureStarted__,
      0);
    v16 = *v14;
    v17 = *(unsigned __int16 *)(*v14 + 302);
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v17;
        v18 += 4;
        if ( v17 == 0 )
          goto LABEL_8;
      }
      v19 = v16 + 16LL * (*v18 + 1) + 312;
    }
    else
    {
LABEL_8:
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v14, M_Liv_Lck_ILckService_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v19)(v14, v15, *(_QWORD *)(v19 + 8));
    v20 = (__int64 *)a1[4];
    v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
            v21,
            a1,
            M_Method_Liv_Lck_Tablet_LckNotificationController_OnCaptureStarted__,
            0);
    if ( v20 == nullptr )
      goto LABEL_45;
    v23 = *v20;
    v24 = *(unsigned __int16 *)(*v20 + 302);
    if ( *(_WORD *)(*v20 + 302) != 0 )
    {
      v25 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_15;
      }
      v26 = v23 + 16LL * (*v25 + 9) + 312;
    }
    else
    {
LABEL_15:
      v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v20, M_Liv_Lck_ILckService_TypeInfo, 9);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v26)(v20, v21, *(_QWORD *)(v26 + 8));
    v27 = (__int64 *)a1[4];
    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_RecordingData___TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
            v28,
            a1,
            M_Method_Liv_Lck_Tablet_LckNotificationController_OnRecordingSaved__,
            0);
    if ( v27 == nullptr )
      goto LABEL_45;
    v29 = *v27;
    v30 = *(unsigned __int16 *)(*v27 + 302);
    if ( *(_WORD *)(*v27 + 302) != 0 )
    {
      v31 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
      while ( *((_QWORD *)v31 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v30;
        v31 += 4;
        if ( v30 == 0 )
          goto LABEL_22;
      }
      v32 = v29 + 16LL * (*v31 + 15) + 312;
    }
    else
    {
LABEL_22:
      v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v27, M_Liv_Lck_ILckService_TypeInfo, 15);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v32)(v27, v28, *(_QWORD *)(v32 + 8));
    v33 = (__int64 *)a1[4];
    v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_RecordingData___TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
            v34,
            a1,
            M_Method_Liv_Lck_Tablet_LckNotificationController_OnEchoSaved__,
            0);
    if ( v33 == nullptr )
      goto LABEL_45;
    v35 = *v33;
    v36 = *(unsigned __int16 *)(*v33 + 302);
    if ( *(_WORD *)(*v33 + 302) != 0 )
    {
      v37 = (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
      while ( *((_QWORD *)v37 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v36;
        v37 += 4;
        if ( v36 == 0 )
          goto LABEL_29;
      }
      v38 = v35 + 16LL * (*v37 + 55) + 312;
    }
    else
    {
LABEL_29:
      v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v33, M_Liv_Lck_ILckService_TypeInfo, 55);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v38)(v33, v34, *(_QWORD *)(v38 + 8));
    v39 = (__int64 *)a1[4];
    v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object__Int32Enum____ctor)(
            v40,
            a1,
            M_Method_Liv_Lck_Tablet_LckNotificationController_OnEchoDisabled__,
            0);
    if ( v39 == nullptr )
      goto LABEL_45;
    v41 = *v39;
    v42 = *(unsigned __int16 *)(*v39 + 302);
    if ( *(_WORD *)(*v39 + 302) != 0 )
    {
      v43 = (_DWORD *)(*(_QWORD *)(v41 + 176) + 8LL);
      while ( *((_QWORD *)v43 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v42;
        v43 += 4;
        if ( v42 == 0 )
          goto LABEL_36;
      }
      v44 = v41 + 16LL * (*v43 + 59) + 312;
    }
    else
    {
LABEL_36:
      v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v39, M_Liv_Lck_ILckService_TypeInfo, 59);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v44)(v39, v40, *(_QWORD *)(v44 + 8));
    v45 = a1[7];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0);
    if ( (v22 & 1) != 0 )
    {
      v53 = a1[7];
      if ( v53 != 0 )
      {
        if ( *(_BYTE *)(v53 + 32) == 0 )
          Liv_Lck_Tablet_LckNotificationController__HideNotifications(
            a1,
            v46,
            v47,
            v48,
            v49,
            v50,
            v51,
            v52,
            a9,
            a10,
            a11,
            a12,
            a13);
        return;
      }
LABEL_45:
      v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
      Liv_Lck_Tablet_LckNotificationController__SetNotificationStreamCode(v54, v55, v56);
    }
  }
}


// ===== Liv.Lck.Tablet.LckNotificationController :: public void SetNotificationStreamCode(string code)
// RVA 0x4E71CA0-0x4E71DBC
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__SetNotificationStreamCode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v12; // x0
  __int64 result; // x0
  __int64 v14; // x11
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (byte_6E38B37[2052] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LckNormalNotification_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No__EnterStreamCode__notification_prefab_is_configured_in_th);
    byte_6E38B37[2052] = 1;
  }
  v12 = *(_QWORD *)(a1 + 48);
  a10 = nullptr;
  if ( v12 == 0 )
  {
LABEL_14:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckNotificationController__OnCaptureStarted(v16);
  }
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue)(
             v12,
             2,
             &a10,
             M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__TryGetValue__);
  if ( (result & 1) != 0 )
  {
    if ( a10 != nullptr )
    {
      v14 = *(unsigned __int8 *)(M_Liv_Lck_Tablet_LckNormalNotification_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*a10 + 304LL) >= (unsigned int)v14
        && *(_QWORD *)(*(_QWORD *)(*a10 + 200LL) + 8 * v14 - 8) == M_Liv_Lck_Tablet_LckNormalNotification_TypeInfo )
      {
        v15 = a10[7];
        if ( v15 != 0 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 1368LL))(
                   v15,
                   a2,
                   *(_QWORD *)(*(_QWORD *)v15 + 1376LL));
        goto LABEL_14;
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
             StringLiteral_No__EnterStreamCode__notification_prefab_is_configured_in_th,
             0);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private void OnCaptureStarted(LckResult result)
// RVA 0x4E71DBC-0x4E71DD8
void __fastcall Liv_Lck_Tablet_LckNotificationController__OnCaptureStarted(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  __int64 v13; // x30
  __int64 v14; // x0

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
      Liv_Lck_Tablet_LckNotificationController__HideNotifications(
        a1,
        a2,
        a3,
        a4,
        a5,
        a6,
        a7,
        a8,
        a9,
        a10,
        a11,
        a12,
        a13);
  }
  else
  {
    *(&a9 - 2) = v13;
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_Tablet_LckNotificationController__OnRecordingSaved(v14);
  }
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private void OnRecordingSaved(LckResult<RecordingData> result)
// RVA 0x4E71DD8-0x4E71EE8
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__OnRecordingSaved(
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
        unsigned int a12)
{
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0

  if ( (byte_6E38B37[2053] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__get_Error__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_LckError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_show__VideoSaved__notification__Error___0___Messag);
    byte_6E38B37[2053] = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
    {
      return Liv_Lck_Tablet_LckNotificationController__ShowNotification(
               a1,
               0,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12);
    }
    else
    {
      a10 = *(_QWORD *)(a2 + 32);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_LckError__TypeInfo, &a10);
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
              StringLiteral_Failed_to_show__VideoSaved__notification__Error___0___Messag,
              v15,
              *(_QWORD *)(a2 + 24),
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v16, 0);
    }
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckNotificationController__OnEchoDisabled(v17);
  }
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private void OnEchoDisabled(LckResult result, EchoDisableReason reason)
// RVA 0x4E71EE8-0x4E71F0C
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__OnEchoDisabled(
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
        __int64 a11,
        unsigned int a12)
{
  __int64 v12; // x1

  if ( (_DWORD)a3 == 1 )
  {
    v12 = 12;
  }
  else
  {
    if ( (_DWORD)a3 != 2 )
      return result;
    v12 = 13;
  }
  return Liv_Lck_Tablet_LckNotificationController__ShowNotification(
           result,
           v12,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12);
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private void OnEchoSaved(LckResult<RecordingData> result)
// RVA 0x4E71F0C-0x4E7201C
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__OnEchoSaved(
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
        unsigned int a12)
{
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0

  if ( (byte_6E38B37[2054] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__get_Error__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_LckError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_show__VideoSaved__notification_for_echo_save__Erro);
    byte_6E38B37[2054] = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
    {
      return Liv_Lck_Tablet_LckNotificationController__ShowNotification(
               a1,
               0,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12);
    }
    else
    {
      a10 = *(_QWORD *)(a2 + 32);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_LckError__TypeInfo, &a10);
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
              StringLiteral_Failed_to_show__VideoSaved__notification_for_echo_save__Erro,
              v15,
              *(_QWORD *)(a2 + 24),
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v16, 0);
    }
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckNotificationController__DestroyNotifications(v17);
  }
}


// ===== Liv.Lck.Tablet.LckNotificationController :: public void DestroyNotifications()
// RVA 0x4E7201C-0x4E7215C
void __fastcall Liv_Lck_Tablet_LckNotificationController__DestroyNotifications(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  int v5; // w0
  int v6; // w20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  char v10; // w8
  int v11; // w9
  __int64 v12; // x0
  __int64 v13; // x1

  if ( (byte_6E38B37[2057] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2057] = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Clear)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__Clear__);
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 == 0 )
    goto LABEL_22;
  if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v3, 0) < 1 )
    return;
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 == 0 )
  {
LABEL_22:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_Tablet_LckBaseNotification__SetSpawnedGameObject(v12, v13);
    return;
  }
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v4, 0);
  if ( v5 - 1 >= 0 )
  {
    v6 = v5;
    while ( 1 )
    {
      v7 = *(_QWORD *)(a1 + 72);
      if ( v7 == 0 )
        break;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v7, (unsigned int)--v6, 0);
      if ( v8 == 0 )
        break;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v8, 0);
      if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
      v10 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
      v11 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
      if ( (v10 & 1) != 0 )
      {
        if ( v11 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v9, 0);
      }
      else
      {
        if ( v11 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v9, 0);
      }
      if ( v6 <= 0 )
        return;
    }
    goto LABEL_22;
  }
}


// ===== Liv.Lck.Tablet.LckNotificationController :: private IEnumerator CreateNotification(NotificationType type)
// RVA 0x4E72164-0x4E721E0
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__CreateNotification(__int64 a1, int a2)
{
  __int64 v4; // x21

  if ( (byte_6E38B37[2059] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22_TypeInfo);
    byte_6E38B37[2059] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a1);
  *(_DWORD *)(v4 + 40) = a2;
  return v4;
}


// ===== LckNotificationController.<CreateNotification> :: public void .ctor(int <>1__state)
// RVA 0x4E721E0-0x4E72208
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.Tablet.LckNotificationController :: public void .ctor()
// RVA 0x4E72208-0x4E722EC
void __fastcall Liv_Lck_Tablet_LckNotificationController___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E38B37[2060] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InitializerNotification___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_InitializerNotification__TypeInfo);
    byte_6E38B37[2060] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_InitializerNotification__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_InitializerNotification___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification___ctor__);
  *(_QWORD *)(a1 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
  *(_DWORD *)(a1 + 64) = 1077936128;
  JUMPOUT(0x62F49EC);
}


// ===== LckNotificationController.<CheckInitializationAfterDelay> :: private void MoveNext()
// RVA 0x4E722EC-0x4E725F4
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__CheckInitializationAfterDelay_d__9__MoveNext(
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
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 Notification; // x1
  __int64 v23; // x1
  __int64 v24; // x0
  int v25; // w1
  _QWORD **v26; // x20
  __int64 v27; // x0
  int v28; // w21
  _QWORD *v29; // x20
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (byte_6E38B37[2061] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckNotificationController__CheckInitializationAfterDelay_d__9___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__GetValueOrDefault__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Err__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_IsOk__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[2061] = 1;
  }
  v13 = *a1;
  v14 = *((_QWORD *)a1 + 5);
  a12 = 0;
  a11 = 0;
  if ( v13 != 0 )
  {
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Delay_0)(1000, 0);
    if ( v15 == 0 )
    {
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_28:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
      goto LABEL_29;
    }
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v15, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v16 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 6) = v16;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckNotificationController__CheckInitializationAfterDelay_d__9_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckNotificationController__CheckInitializationAfterDelay_d__9___);
    }
  }
  else
  {
    v18 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a12 = v18;
  }
  ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
  if ( (v19 & 1) != 0 )
    goto LABEL_25;
  if ( byte_6E38B37[1819] == 0 )
  {
    v19 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCoreHandler_TypeInfo);
    byte_6E38B37[1819] = 1;
  }
  v20 = **(_QWORD **)(M_Liv_Lck_Core_LckCoreHandler_TypeInfo + 184LL);
  if ( v20 == 0 || *(_BYTE *)(v20 + 16) != 0 )
    goto LABEL_25;
  v21 = *(_QWORD *)(v20 + 32);
  if ( (_BYTE)v21 != 0 && HIDWORD(v21) == 1 )
  {
    if ( v14 != 0 )
    {
      Notification = Liv_Lck_Tablet_LckNotificationController__CreateNotification(v14, 5);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(v14, Notification, 0);
LABEL_25:
      *a1 = -2;
      return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult)(
               a1 + 2,
               0);
    }
    goto LABEL_28;
  }
  if ( (_BYTE)v21 == 0 || HIDWORD(v21) != 8 )
    goto LABEL_25;
  if ( v14 != 0 )
  {
    v23 = Liv_Lck_Tablet_LckNotificationController__CreateNotification(v14, 6);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(v14, v23, 0);
    goto LABEL_25;
  }
LABEL_29:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  if ( v25 == 1 )
  {
    v26 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v27, **v26) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v26;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v28 = a11;
    v29 = *v26;
    *(&a10 + a11) = (__int64)v29;
    a11 = v28 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetException)(
               a1 + 2,
               v29,
               0);
    a11 = v28;
  }
  else
  {
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return Liv_Lck_Tablet_LckNotificationController__CheckInitializationAfterDelay_d__9__SetStateMachine(v31);
  }
  return result;
}


// ===== LckNotificationController.<CheckInitializationAfterDelay> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E725F4-0x4E72600
void Liv_Lck_Tablet_LckNotificationController__CheckInitializationAfterDelay_d__9__SetStateMachine()
{
  JUMPOUT(0x51191BC);
}


// ===== LckNotificationController.<CreateNotification> :: private void System.IDisposable.Dispose()
// RVA 0x4E72600-0x4E72604
void Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22__System_IDisposable_Dispose()
{
  ;
}


// ===== LckNotificationController.<CreateNotification> :: private bool MoveNext()
// RVA 0x4E72604-0x4E7285C
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22__MoveNext(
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
  __int64 v12; // x19
  int v13; // w8
  __int64 v14; // x20
  __int64 v15; // x0
  _QWORD *v16; // x19
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  float v24; // s8
  float v25; // s9
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x0

  v12 = a1;
  if ( (byte_6E38B37[2062] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_NotificationType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_notification_found_with_type__);
    byte_6E38B37[2062] = 1;
  }
  v13 = *(_DWORD *)(v12 + 16);
  v14 = *(_QWORD *)(v12 + 32);
  if ( (unsigned int)(v13 - 1) < 2 )
  {
    *(_DWORD *)(v12 + 16) = -1;
    if ( v14 != 0 )
    {
      v16 = (_QWORD *)(v14 + 56);
      v15 = *(_QWORD *)(v14 + 56);
      if ( v15 != 0 )
      {
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 392LL))(
                v15,
                *(_QWORD *)(*(_QWORD *)v15 + 400LL));
        v18 = *(_QWORD *)(v14 + 80);
        if ( v18 != 0 )
        {
          v19 = Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState(v17, *(_QWORD *)(v18 + 40), 1);
          Liv_Lck_Tablet_LckOnScreenUIController__SetAllOnscreenButtonsToDefaultVisual(v19, *(_QWORD *)(v18 + 40));
          *v16 = 0;
          ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v16, 0);
          return 0;
        }
      }
    }
    goto LABEL_25;
  }
  if ( v13 != 0 )
    return 0;
  *(_DWORD *)(v12 + 16) = -1;
  if ( v14 == 0 )
    goto LABEL_25;
  v20 = *(_QWORD *)(v14 + 80);
  if ( v20 == 0 )
    goto LABEL_25;
  Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState(a1, *(_QWORD *)(v20 + 40), 0);
  v21 = *(_QWORD *)(v14 + 48);
  if ( v21 == 0 )
    goto LABEL_25;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue)(
          v21,
          *(unsigned int *)(v12 + 40),
          v14 + 56,
          M_Method_System_Collections_Generic_Dictionary_NotificationType__LckBaseNotification__TryGetValue__)
      & 1) == 0 )
  {
    a12 = *(_DWORD *)(v12 + 40);
    a10 = M_Liv_Lck_Tablet_NotificationType_TypeInfo;
    a11 = -1;
    v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    v30 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_No_notification_found_with_type__,
            v29,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v30, 0);
    v32 = *(_QWORD *)(v14 + 80);
    if ( v32 != 0 )
    {
      v33 = Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState(v31, *(_QWORD *)(v32 + 40), 1);
      Liv_Lck_Tablet_LckOnScreenUIController__SetAllOnscreenButtonsToDefaultVisual(v33, *(_QWORD *)(v32 + 40));
      return 0;
    }
    goto LABEL_25;
  }
  v22 = *(_QWORD *)(v14 + 56);
  if ( v22 == 0
    || ((*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 376LL))(v22, *(_QWORD *)(*(_QWORD *)v22 + 384LL)),
        (v23 = *(_QWORD *)(v14 + 56)) == 0) )
  {
LABEL_25:
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22__System_Collections_Generic_IEnumerator_System_Object__get_Current(v34);
  }
  if ( *(_BYTE *)(v23 + 32) != 0 )
    return 0;
  v24 = *(float *)(v23 + 36);
  v25 = *(float *)(v14 + 64);
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
  v27 = v26;
  if ( v24 == v25 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v26, 0, v25);
    *(_QWORD *)(v12 + 24) = v27;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 24, v27);
    *(_DWORD *)(v12 + 16) = 2;
  }
  else
  {
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v26, 0, v24);
    *(_QWORD *)(v12 + 24) = v27;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 24, v27);
    *(_DWORD *)(v12 + 16) = 1;
  }
  return 1;
}


// ===== LckNotificationController.<CreateNotification> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E7285C-0x4E72864
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckNotificationController.<CreateNotification> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E72864-0x4E7289C
__int64 Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckNotificationController.<CreateNotification> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E7289C-0x4E728A4
__int64 __fastcall Liv_Lck_Tablet_LckNotificationController__CreateNotification_d__22__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


