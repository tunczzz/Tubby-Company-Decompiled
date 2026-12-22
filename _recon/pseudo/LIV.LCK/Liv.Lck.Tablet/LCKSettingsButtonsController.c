// ===== Liv.Lck.Tablet.LCKSettingsButtonsController :: public void SwitchCameraModes(CameraMode mode)
// RVA 0x4E7056C-0x4E70784
// local variable allocation has failed, the output may be wrong!
void __fastcall Liv_Lck_Tablet_LCKSettingsButtonsController__SwitchCameraModes(
        __int64 a1,
        unsigned int a2,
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
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  _QWORD *v22; // x22
  __int64 v25; // x0
  __int64 v26; // x21
  int v27; // w26
  __int64 v28; // x1
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x19
  int v33; // w1
  __int64 v34; // x19
  __int64 v35; // x0

  if ( (byte_6E38B37[2042] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_CameraMode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_CameraMode__GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_CameraMode__GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_CameraMode__GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_CameraMode__GameObject__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_CameraMode__GameObject__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_CameraMode__GameObject__get_Value__);
    byte_6E38B37[2042] = 1;
  }
  v25 = *(_QWORD *)(a1 + 112);
  a19 = 0;
  a17 = 0u;
  a18 = 0u;
  if ( v25 != 0 )
  {
    v22 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_CameraMode__GameObject__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator)(
      &a12,
      v25,
      M_Method_System_Collections_Generic_Dictionary_CameraMode__GameObject__GetEnumerator__);
    a19 = a16;
    a17 = *(_OWORD *)&a12;
    a18 = *(_OWORD *)&a14;
    a10 = 0;
    a11 = &a17;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext)(
                &a17,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_CameraMode__GameObject__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose)(
            &a17,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_CameraMode__GameObject__Dispose__);
          return;
        }
        v27 = a18;
        v26 = *((_QWORD *)&a18 + 1);
        HIDWORD(a22) = a2;
        v28 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                M_Liv_Lck_Tablet_CameraMode_TypeInfo,
                (char *)&a22 + 4);
        LODWORD(a14) = v27;
        a12 = M_Liv_Lck_Tablet_CameraMode_TypeInfo;
        a13 = -1;
        v29 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))System_Enum__Equals)(&a12, v28, 0);
        if ( (v29 & 1) != 0 )
          break;
        if ( v26 == 0 )
          goto LABEL_15;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v26, 0, 0);
      }
      if ( v26 == 0 )
        break;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v26, 1, 0);
      v30 = *(_QWORD *)(a1 + 32);
      if ( v30 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v30 + 24))(*(_QWORD *)(v30 + 64), a2, *(_QWORD *)(v30 + 40));
    }
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_15:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
  }
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
  v32 = v31;
  if ( v33 != 1 )
    goto LABEL_19;
  v34 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
  a10 = v34;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose)(
    a11,
    *v22);
  if ( v34 != 0 )
  {
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v34);
LABEL_19:
    ((void (__fastcall *)(__int64 *))unk_2CB35B8)(&a10);
    v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
    ((void (__fastcall *)(__int64))unk_296A100)(v35);
    Liv_Lck_Tablet_LCKCameraModeHelper___ctor();
  }
}


// ===== Liv.Lck.Tablet.LCKSettingsButtonsController :: public Action<CameraMode> get_OnCameraModeChanged()
// RVA 0x4E70958-0x4E70960
__int64 __fastcall Liv_Lck_Tablet_LCKSettingsButtonsController__get_OnCameraModeChanged(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Liv.Lck.Tablet.LCKSettingsButtonsController :: public void set_OnCameraModeChanged(Action<CameraMode> value)
// RVA 0x4E70960-0x4E70968
void __fastcall Liv_Lck_Tablet_LCKSettingsButtonsController__set_OnCameraModeChanged(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Tablet.LCKSettingsButtonsController :: private void Awake()
// RVA 0x4E70968-0x4E70A50
__int64 __fastcall Liv_Lck_Tablet_LCKSettingsButtonsController__Awake(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (byte_6E38B37[2041] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_CameraMode__GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_CameraMode__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_CameraMode__GameObject__TypeInfo);
    byte_6E38B37[2041] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_CameraMode__GameObject__TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object____ctor)(
         v2,
         M_Method_System_Collections_Generic_Dictionary_CameraMode__GameObject___ctor__);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v2,
      0,
      a1[5],
      M_Method_System_Collections_Generic_Dictionary_CameraMode__GameObject__Add__);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v2,
      1,
      a1[6],
      M_Method_System_Collections_Generic_Dictionary_CameraMode__GameObject__Add__);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v2,
      2,
      a1[7],
      M_Method_System_Collections_Generic_Dictionary_CameraMode__GameObject__Add__);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v2,
      3,
      a1[8],
      M_Method_System_Collections_Generic_Dictionary_CameraMode__GameObject__Add__);
    a1[14] = v2;
    JUMPOUT(0x2D838E4);
  }
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Liv_Lck_Tablet_LCKSettingsButtonsController__OnEnable(v4);
}


// ===== Liv.Lck.Tablet.LCKSettingsButtonsController :: private void OnEnable()
// RVA 0x4E70A50-0x4E70AB0
__int64 __fastcall Liv_Lck_Tablet_LCKSettingsButtonsController__OnEnable(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = a1[10];
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__set_group)(v2, a1[9], 0);
    v3 = a1[11];
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__set_group)(v3, a1[9], 0);
      v4 = a1[12];
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__set_group)(v4, a1[9], 0);
        if ( a1[13] != 0 )
          JUMPOUT(0x65DC69C);
      }
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKSettingsButtonsController___ctor(v5);
}


// ===== Liv.Lck.Tablet.LCKSettingsButtonsController :: public void .ctor()
// RVA 0x4E70AB0-0x4E70AB8
void Liv_Lck_Tablet_LCKSettingsButtonsController___ctor()
{
  JUMPOUT(0x62F49EC);
}


