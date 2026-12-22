// ===== Liv.Lck.LckPreviewer :: public bool get_IsPreviewActive()
// RVA 0x4E2C6A8-0x4E2C6B0
__int64 __fastcall Liv_Lck_LckPreviewer__get_IsPreviewActive(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 32);
}


// ===== Liv.Lck.LckPreviewer :: public void set_IsPreviewActive(bool value)
// RVA 0x4E2C6B0-0x4E2C6B8
__int64 __fastcall Liv_Lck_LckPreviewer__set_IsPreviewActive(__int64 result, char a2)
{
  *(_BYTE *)(result + 32) = a2;
  return result;
}


// ===== Liv.Lck.LckPreviewer :: public void .ctor(ILckVideoTextureProvider videoTextureProvider, ILckEventBus eventBus)
// RVA 0x4E2C6B8-0x4E2C8B8
__int64 __fastcall Liv_Lck_LckPreviewer___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 v11; // x9
  __int64 v12; // x1
  __int64 v13; // x2
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x19
  __int64 v20; // x0

  if ( (byte_6E38B37[947] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckMonitor__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_ActiveCameraTrackTextureChangedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPreviewer_OnCameraTrackTextureChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPreviewer_OnMonitorRegistered__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPreviewer_OnMonitorUnregistered__);
    byte_6E38B37[947] = 1;
  }
  *(_BYTE *)(a1 + 32) = 1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a3);
  v6 = *(__int64 **)(a1 + 24);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent__TypeInfo);
  v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent____ctor)(
         v7,
         a1,
         M_Method_Liv_Lck_LckPreviewer_OnCameraTrackTextureChanged__,
         0);
  if ( v6 != nullptr )
  {
    v9 = *v6;
    v10 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_ActiveCameraTrackTextureChangedEvent___;
    v11 = *(unsigned __int16 *)(*v6 + 302);
    v12 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_ActiveCameraTrackTextureChangedEvent___ + 32LL);
    v13 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_ActiveCameraTrackTextureChangedEvent___
                              + 80LL);
    if ( *(_WORD *)(*v6 + 302) != 0 )
    {
      v14 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v14 - 1) != v12 )
      {
        --v11;
        v14 += 4;
        if ( v11 == 0 )
          goto LABEL_8;
      }
      v15 = v9 + 16LL * (*v14 + (int)v13) + 312;
    }
    else
    {
LABEL_8:
      v15 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v6, v12, v13);
    }
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v15 + 8), v10);
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v16 + 8))(v6, v7, v16);
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ILckMonitor__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v17,
      a1,
      M_Method_Liv_Lck_LckPreviewer_OnMonitorRegistered__,
      0);
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckMediator__add_MonitorRegistered(v17);
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ILckMonitor__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
      v18,
      0,
      M_Method_Liv_Lck_LckPreviewer_OnMonitorUnregistered__,
      0);
    return Liv_Lck_LckMediator__add_MonitorUnregistered(v18);
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
    return Liv_Lck_LckPreviewer__SetMonitorRenderTexture(v20);
  }
}


// ===== Liv.Lck.LckPreviewer :: private void SetMonitorRenderTexture(ILckMonitor monitor)
// RVA 0x4E2C8B8-0x4E2CAD4
void __fastcall Liv_Lck_LckPreviewer__SetMonitorRenderTexture(__int64 a1, __int64 *a2)
{
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 *v10; // x8
  unsigned int v11; // w3
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (byte_6E38B37[948] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckMonitor_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ILckVideoTextureProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_Monitor_not_found_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_Camera_track_texture_not_found_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckPreviewer_cs);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SetMonitorRenderTexture);
    byte_6E38B37[948] = 1;
  }
  v4 = *(__int64 **)(a1 + 16);
  if ( v4 != nullptr )
  {
    v5 = *v4;
    v6 = *(unsigned __int16 *)(*v4 + 302);
    if ( *(_WORD *)(*v4 + 302) != 0 )
    {
      v7 = (int *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_ILckVideoTextureProvider_TypeInfo )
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
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v4, M_ILckVideoTextureProvider_TypeInfo, 0);
    }
    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v8)(v4, *(_QWORD *)(v8 + 8));
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v10 = (__int64 *)&StringLiteral_LCK_Camera_track_texture_not_found_;
      v11 = 29;
LABEL_25:
      Liv_Lck_LckLog__LogWarning(
        *v10,
        StringLiteral_SetMonitorRenderTexture,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckPreviewer_cs,
        v11);
      return;
    }
    if ( a2 == nullptr )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v10 = (__int64 *)&StringLiteral_LCK_Monitor_not_found_;
      v11 = 35;
      goto LABEL_25;
    }
    v12 = *a2;
    v13 = *(unsigned __int16 *)(*a2 + 302);
    if ( *(_WORD *)(*a2 + 302) != 0 )
    {
      v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
      while ( *((_QWORD *)v14 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
      {
        --v13;
        v14 += 4;
        if ( v13 == 0 )
          goto LABEL_21;
      }
      v15 = v12 + 16LL * (*v14 + 1) + 312;
    }
    else
    {
LABEL_21:
      v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a2, M_Liv_Lck_ILckMonitor_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v15)(a2, v9, *(_QWORD *)(v15 + 8));
  }
  else
  {
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_LckPreviewer__OnMonitorRegistered(v16);
  }
}


// ===== Liv.Lck.LckPreviewer :: private void OnMonitorRegistered(ILckMonitor monitor)
// RVA 0x4E2CAD4-0x4E2CAD8
// attributes: thunk
void __fastcall Liv_Lck_LckPreviewer__OnMonitorRegistered(__int64 a1, __int64 *a2)
{
  Liv_Lck_LckPreviewer__SetMonitorRenderTexture(a1, a2);
}


// ===== Liv.Lck.LckPreviewer :: private static void OnMonitorUnregistered(ILckMonitor monitor)
// RVA 0x4E2CAD8-0x4E2CB84
__int64 __fastcall Liv_Lck_LckPreviewer__OnMonitorUnregistered(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x9
  _DWORD *v4; // x10
  __int64 v5; // x0

  v1 = result;
  if ( (byte_6E38B37[949] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckMonitor_TypeInfo);
    byte_6E38B37[949] = 1;
  }
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)v1;
    v3 = *(unsigned __int16 *)(*(_QWORD *)v1 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v1 + 302LL) != 0 )
    {
      v4 = (_DWORD *)(*(_QWORD *)(v2 + 176) + 8LL);
      while ( *((_QWORD *)v4 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
      {
        --v3;
        v4 += 4;
        if ( v3 == 0 )
          goto LABEL_8;
      }
      v5 = v2 + 16LL * (*v4 + 1) + 312;
    }
    else
    {
LABEL_8:
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v1, M_Liv_Lck_ILckMonitor_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))v5)(v1, 0, *(_QWORD *)(v5 + 8));
  }
  return result;
}


// ===== Liv.Lck.LckPreviewer :: private void SetMonitorTextureForAllMonitors()
// RVA 0x4E2CB84-0x4E2CE4C
__int64 __fastcall Liv_Lck_LckPreviewer__SetMonitorTextureForAllMonitors(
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
  __int64 *v12; // x21
  __int64 Monitors; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 result; // x0
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 *v31; // x1
  __int64 *v32; // x8
  __int64 v33; // x20
  __int64 v34; // x8
  __int64 v35; // x1
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x19
  int v41; // w1
  __int64 v42; // x0
  __int64 v43; // x0

  v12 = (_QWORD *)&unk_6E38000;
  if ( (byte_6E38B37[950] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_ILckMonitor__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_ILckMonitor__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[950] = 1;
  }
  a12 = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Monitors = Liv_Lck_LckMediator__GetMonitors();
  if ( Monitors != 0 )
  {
    v15 = *(_QWORD *)Monitors;
    v16 = Monitors;
    v17 = *(unsigned __int16 *)(*(_QWORD *)Monitors + 302LL);
    if ( *(_WORD *)(*(_QWORD *)Monitors + 302LL) != 0 )
    {
      v18 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != M_System_Collections_Generic_IEnumerable_ILckMonitor__TypeInfo )
      {
        --v17;
        v18 += 4;
        if ( v17 == 0 )
          goto LABEL_10;
      }
      v19 = v15 + 16LL * *v18 + 312;
    }
    else
    {
LABEL_10:
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              Monitors,
              M_System_Collections_Generic_IEnumerable_ILckMonitor__TypeInfo,
              0);
    }
    v12 = &M_System_IDisposable_TypeInfo;
    a12 = (*(__int64 (__fastcall **)(__int64, _QWORD))v19)(v16, *(_QWORD *)(v19 + 8));
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      v20 = a12;
      if ( a12 == 0 )
        break;
      v21 = *(_QWORD *)a12;
      v22 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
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
                a12,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v24)(v20, *(_QWORD *)(v24 + 8));
      if ( (result & 1) == 0 )
      {
        a1 = 0;
        v32 = &a12;
        goto LABEL_30;
      }
      v26 = a12;
      if ( a12 == 0 )
        goto LABEL_41;
      v27 = *(_QWORD *)a12;
      v28 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
      {
        v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((_QWORD *)v29 - 1) != M_System_Collections_Generic_IEnumerator_ILckMonitor__TypeInfo )
        {
          --v28;
          v29 += 4;
          if ( v28 == 0 )
            goto LABEL_26;
        }
        v30 = v27 + 16LL * *v29 + 312;
      }
      else
      {
LABEL_26:
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a12,
                M_System_Collections_Generic_IEnumerator_ILckMonitor__TypeInfo,
                0);
      }
      v31 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v26, *(_QWORD *)(v30 + 8));
      Liv_Lck_LckPreviewer__SetMonitorRenderTexture(a1, v31);
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_41:
    Monitors = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(Monitors);
  while ( 1 )
  {
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
    v40 = v39;
    if ( v41 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
    a10 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v32 = a11;
LABEL_30:
    v33 = *v32;
    if ( *v32 != 0 )
    {
      v34 = *(_QWORD *)v33;
      v35 = *v12;
      v36 = *(unsigned __int16 *)(*(_QWORD *)v33 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v33 + 302LL) != 0 )
      {
        v37 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != v35 )
        {
          --v36;
          v37 += 4;
          if ( v36 == 0 )
            goto LABEL_35;
        }
        v38 = v34 + 16LL * *v37 + 312;
      }
      else
      {
LABEL_35:
        v38 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v33, v35, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v38)(v33, *(_QWORD *)(v38 + 8));
    }
    if ( a1 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
  v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
  v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
  return Liv_Lck_LckPreviewer__OnCameraTrackTextureChanged(v43);
}


// ===== Liv.Lck.LckPreviewer :: private void OnCameraTrackTextureChanged(LckEvents.ActiveCameraTrackTextureChangedEvent activeCameraTrackTextureChangedEvent)
// RVA 0x4E2CE4C-0x4E2CE50
// attributes: thunk
__int64 __fastcall Liv_Lck_LckPreviewer__OnCameraTrackTextureChanged(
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
  return Liv_Lck_LckPreviewer__SetMonitorTextureForAllMonitors(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}


// ===== Liv.Lck.LckPreviewer :: public void Dispose()
// RVA 0x4E2CE50-0x4E2D004
__int64 __fastcall Liv_Lck_LckPreviewer__Dispose(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x8
  __int64 v5; // x22
  __int64 v6; // x9
  __int64 v7; // x1
  __int64 v8; // x2
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x19

  if ( (byte_6E38B37[951] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckMonitor__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_ActiveCameraTrackTextureChangedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPreviewer_OnCameraTrackTextureChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPreviewer_OnMonitorRegistered__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPreviewer_OnMonitorUnregistered__);
    byte_6E38B37[951] = 1;
  }
  v2 = *(__int64 **)(a1 + 24);
  if ( v2 != nullptr )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent____ctor)(
      v3,
      a1,
      M_Method_Liv_Lck_LckPreviewer_OnCameraTrackTextureChanged__,
      0);
    v4 = *v2;
    v5 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_ActiveCameraTrackTextureChangedEvent___;
    v6 = *(unsigned __int16 *)(*v2 + 302);
    v7 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_ActiveCameraTrackTextureChangedEvent___
                   + 32LL);
    v8 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_ActiveCameraTrackTextureChangedEvent___
                             + 80LL);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v9 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v9 - 1) != v7 )
      {
        --v6;
        v9 += 4;
        if ( v6 == 0 )
          goto LABEL_8;
      }
      v10 = v4 + 16LL * (*v9 + (int)v8) + 312;
    }
    else
    {
LABEL_8:
      v10 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v2, v7, v8);
    }
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v10 + 8), v5);
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v11 + 8))(v2, v3, v11);
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ILckMonitor__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v12,
    a1,
    M_Method_Liv_Lck_LckPreviewer_OnMonitorRegistered__,
    0);
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckMediator__remove_MonitorRegistered(v12);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ILckMonitor__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
    v13,
    0,
    M_Method_Liv_Lck_LckPreviewer_OnMonitorUnregistered__,
    0);
  return Liv_Lck_LckMediator__remove_MonitorUnregistered(v13);
}


