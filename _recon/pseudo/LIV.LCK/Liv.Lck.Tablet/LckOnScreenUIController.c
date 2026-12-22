// ===== Liv.Lck.Tablet.LckOnScreenUIController :: private void OnEnable()
// RVA 0x4E6C540-0x4E6C630
__int64 __fastcall Liv_Lck_Tablet_LckOnScreenUIController__OnEnable(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (byte_6E38B37[2010] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckOnScreenUIController_OnRecordingStarted__);
    byte_6E38B37[2010] = 1;
  }
  v2 = *(__int64 **)(a1 + 32);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
         v3,
         a1,
         M_Method_Liv_Lck_Tablet_LckOnScreenUIController_OnRecordingStarted__,
         0);
  if ( v2 != nullptr )
  {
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
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v8)(v2, v3, *(_QWORD *)(v8 + 8));
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Liv_Lck_Tablet_LckOnScreenUIController__OnDisable(v10);
  }
}


// ===== Liv.Lck.Tablet.LckOnScreenUIController :: private void OnDisable()
// RVA 0x4E6C630-0x4E6C730
__int64 __fastcall Liv_Lck_Tablet_LckOnScreenUIController__OnDisable(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v11; // x0

  if ( (byte_6E38B37[2011] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckOnScreenUIController_OnRecordingStarted__);
    byte_6E38B37[2011] = 1;
  }
  v2 = *(__int64 **)(a1 + 32);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
         v3,
         a1,
         M_Method_Liv_Lck_Tablet_LckOnScreenUIController_OnRecordingStarted__,
         0);
  if ( v2 != nullptr )
  {
    v5 = *v2;
    v6 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_8;
      }
      v8 = v5 + 16LL * (*v7 + 1) + 312;
    }
    else
    {
LABEL_8:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 1);
    }
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v8)(v2, v3, *(_QWORD *)(v8 + 8));
    return Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState(v9, *(_QWORD *)(a1 + 40), 1);
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Liv_Lck_Tablet_LckOnScreenUIController__SetAllOnscreenButtonsState(v11);
  }
}


// ===== Liv.Lck.Tablet.LckOnScreenUIController :: private void SetAllOnscreenButtonsState(bool state)
// RVA 0x4E6C730-0x4E6C740
__int64 __fastcall Liv_Lck_Tablet_LckOnScreenUIController__SetAllOnscreenButtonsState(__int64 a1, unsigned int a2)
{
  return Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState(a1, *(_QWORD *)(a1 + 40), a2);
}


// ===== Liv.Lck.Tablet.LckOnScreenUIController :: private void OnRecordingStarted(LckResult result)
// RVA 0x4E6C740-0x4E6C764
__int64 __fastcall Liv_Lck_Tablet_LckOnScreenUIController__OnRecordingStarted(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
      return Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState(result, *(_QWORD *)(result + 40), 1);
  }
  else
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckOnScreenUIController__OnNotificationStarted(v10);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckOnScreenUIController :: public void OnNotificationStarted()
// RVA 0x4E6C764-0x4E6C770
__int64 __fastcall Liv_Lck_Tablet_LckOnScreenUIController__OnNotificationStarted(__int64 a1)
{
  return Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState(a1, *(_QWORD *)(a1 + 40), 0);
}


// ===== Liv.Lck.Tablet.LckOnScreenUIController :: public void OnNotificationEnded()
// RVA 0x4E6C770-0x4E6C790
__int64 __fastcall Liv_Lck_Tablet_LckOnScreenUIController__OnNotificationEnded(__int64 a1)
{
  __int64 v2; // x0

  v2 = Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState(a1, *(_QWORD *)(a1 + 40), 1);
  return Liv_Lck_Tablet_LckOnScreenUIController__SetAllOnscreenButtonsToDefaultVisual(v2, *(_QWORD *)(a1 + 40));
}


// ===== Liv.Lck.Tablet.LckOnScreenUIController :: private void SetAllOnscreenButtonsToDefaultVisual(List<GameObject> objectList)
// RVA 0x4E6C790-0x4E6C900
__int64 __fastcall Liv_Lck_Tablet_LckOnScreenUIController__SetAllOnscreenButtonsToDefaultVisual(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  _QWORD *v16; // x20
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w1
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2

  v16 = (_QWORD *)(byte_6E38B37 + 1225);
  if ( (byte_6E38B37[2013] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_TryGetComponent_LckScreenButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    byte_6E38B37[2013] = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  a16 = 0;
  if ( a2 != 0 )
  {
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a2,
      M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
      if ( a14 == 0 )
        break;
      if ( (((__int64 (*)(void))UnityEngine_GameObject__TryGetComponent_object_)() & 1) != 0 )
      {
        if ( a16 == 0 )
          goto LABEL_13;
        Liv_Lck_UI_LckScreenButton__SetDefaultButtonColors();
      }
    }
    ((void (*)(void))unk_2D83BE0)();
LABEL_13:
    ((void (*)(void))unk_2D83BE0)();
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  v20 = v19;
  if ( v21 != 1 )
    goto LABEL_17;
  v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
  a10 = v22;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v16);
  if ( v22 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_17:
    ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
    v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
    return Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState(v24, v25, v26);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckOnScreenUIController :: private void SetObjectsState(List<GameObject> objectList, bool state)
// RVA 0x4E6C900-0x4E6CA40
__int64 __fastcall Liv_Lck_Tablet_LckOnScreenUIController__SetObjectsState(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  int v20; // w1
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0

  v14 = (_QWORD *)(byte_6E38B37 + 1225);
  if ( (byte_6E38B37[2012] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    byte_6E38B37[2012] = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( a2 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a2,
      M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
      if ( a14 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(a14, a3 & 1, 0);
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  v19 = v18;
  if ( v20 != 1 )
    goto LABEL_14;
  v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
  a10 = v21;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v21 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_14:
    ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
    v23 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v22);
    return Liv_Lck_Tablet_LckOnScreenUIController___ctor(v23);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckOnScreenUIController :: public void .ctor()
// RVA 0x4E6CA40-0x4E6CAC8
void __fastcall Liv_Lck_Tablet_LckOnScreenUIController___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[2014] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    byte_6E38B37[2014] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  JUMPOUT(0x62F49EC);
}


