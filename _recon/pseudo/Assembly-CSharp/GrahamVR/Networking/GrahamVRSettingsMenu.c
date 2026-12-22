// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: private void Start()
// RVA 0x2F46518-0x2F46914
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__Start(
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
  __int64 v16; // x22
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x22
  __int64 v25; // x23
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x21
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x20
  __int64 v36; // x0
  __int64 v37; // x20
  int v38; // w1
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (byte_6E346A5[399] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRSettingsMenu_Refresh__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRSettingsMenu_Row__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0__Start_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0__Start_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    byte_6E346A5[399] = 1;
  }
  v15 = *(_QWORD *)(a1 + 96);
  a13 = 0u;
  a14 = 0;
  if ( v15 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v15,
      M_Method_System_Collections_Generic_List_GrahamVRSettingsMenu_Row__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__Dispose__);
        goto LABEL_24;
      }
      v16 = a14;
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0_TypeInfo);
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v17, 0);
      if ( v17 == 0 )
        break;
      *(_QWORD *)(v17 + 16) = v16;
      v19 = v17 + 16;
      v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 16, v16);
      if ( *(_QWORD *)(v17 + 16) == 0 )
        goto LABEL_30;
      v21 = *(_QWORD *)(*(_QWORD *)(v17 + 16) + 32LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0);
      if ( (v22 & 1) != 0 )
      {
        if ( *(_QWORD *)v19 == 0 )
          goto LABEL_33;
        v23 = *(_QWORD *)(*(_QWORD *)v19 + 32LL);
        if ( v23 == 0 )
          goto LABEL_35;
        v24 = *(_QWORD *)(v23 + 32);
        v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
        v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                v25,
                v17,
                M_Method_GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0__Start_b__0__,
                0);
        if ( v24 == 0 )
          goto LABEL_36;
        v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                v24,
                v25,
                0);
      }
      if ( *(_QWORD *)v19 == 0 )
        goto LABEL_31;
      v27 = *(_QWORD *)(*(_QWORD *)v19 + 40LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0);
      if ( (v28 & 1) != 0 )
      {
        if ( *(_QWORD *)v19 == 0 )
          goto LABEL_34;
        v29 = *(_QWORD *)(*(_QWORD *)v19 + 40LL);
        if ( v29 == 0 )
          goto LABEL_37;
        v30 = *(_QWORD *)(v29 + 32);
        v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
        v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                v31,
                v17,
                M_Method_GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0__Start_b__1__,
                0);
        if ( v30 == 0 )
          goto LABEL_32;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v30, v31, 0);
      }
    }
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_30:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_31:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_32:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_33:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_34:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_35:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_36:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_37:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
  }
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  v37 = v36;
  if ( v38 != 1 )
    goto LABEL_41;
  v39 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v36);
  a10 = v39;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    a11,
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__Dispose__);
  if ( v39 != 0 )
  {
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v39);
LABEL_41:
    ((void (__fastcall *)(__int64 *))unk_296B25C)(&a10);
    v40 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v37);
    v41 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v40);
    return GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0___ctor(v41);
  }
LABEL_24:
  v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v33,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRSettingsMenu_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRSettingsData__add_Changed(v33);
  v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v34,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRSettingsMenu_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__add_Changed(v34);
  return GrahamVR_Networking_GrahamVRSettingsMenu__Refresh(a1);
}


// ===== GrahamVRSettingsMenu.<> :: public void .ctor()
// RVA 0x2F46914-0x2F4691C
void GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: private void Refresh()
// RVA 0x2F4691C-0x2F46F44
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__Refresh(
        _QWORD *a1,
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
        __int64 a14)
{
  __int64 v15; // x21
  _QWORD *v16; // x20
  __int64 v17; // x1
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x21
  _QWORD *v26; // x23
  __int64 v27; // t1
  __int64 v28; // x20
  __int64 v29; // x0
  char v30; // w8
  int v31; // w9
  _QWORD *v32; // x8
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x23
  __int64 v36; // x19
  __int64 v37; // x1
  __int64 v38; // x19
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 result; // x0
  __int64 v42; // x0
  __int64 v43; // x19
  int v44; // w1
  __int64 v45; // x19
  __int64 v46; // x0
  __int64 v47; // x0

  if ( (byte_6E346A5[403] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRSettingsMenu_Row__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Username);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Not_signed_in);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_v);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E346A5[403] = 1;
  }
  a13 = 0;
  a12 = 0;
  a14 = 0;
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v15 = a1[5];
  v16 = **(_QWORD ***)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) != 0 )
  {
    v18 = a1[5];
    if ( v18 == 0 )
      goto LABEL_87;
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 1352LL))(
            v18,
            *(_QWORD *)(*(_QWORD *)v18 + 1360LL));
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v19, StringLiteral_, 0) & 1) != 0 )
      goto LABEL_12;
    v18 = a1[5];
    if ( v18 == 0 )
      goto LABEL_87;
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 1352LL))(
            v18,
            *(_QWORD *)(*(_QWORD *)v18 + 1360LL));
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v20, StringLiteral___43, 0) & 1) != 0 )
    {
LABEL_12:
      v21 = a1[5];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v18 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
      if ( (v18 & 1) == 0 )
        goto LABEL_17;
      if ( v16 == nullptr )
        goto LABEL_87;
      v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(v16[8], 0);
      if ( (v18 & 1) == 0 )
      {
        v17 = v16[8];
        if ( v21 == 0 )
          goto LABEL_87;
      }
      else
      {
LABEL_17:
        v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString)(
                StringLiteral_Username,
                StringLiteral_Player,
                0);
        v17 = v18;
        if ( v21 == 0 )
          goto LABEL_87;
      }
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v21 + 1368LL))(
        v21,
        v17,
        *(_QWORD *)(*(_QWORD *)v21 + 1376LL));
    }
  }
  v22 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
  {
    v18 = a1[6];
    if ( v18 == 0 )
      goto LABEL_87;
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 1352LL))(
            v18,
            *(_QWORD *)(*(_QWORD *)v18 + 1360LL));
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v23, StringLiteral_, 0) & 1) != 0 )
      goto LABEL_28;
    v18 = a1[6];
    if ( v18 == 0 )
      goto LABEL_87;
    v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 1352LL))(
            v18,
            *(_QWORD *)(*(_QWORD *)v18 + 1360LL));
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v24, StringLiteral___43, 0) & 1) != 0 )
    {
LABEL_28:
      v25 = a1[6];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v18 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
      v26 = &StringLiteral_Not_signed_in;
      if ( (v18 & 1) != 0 )
      {
        if ( v16 == nullptr )
          goto LABEL_87;
        v27 = v16[7];
        v16 += 7;
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v27, 0);
        if ( (v18 & 1) == 0 )
          v26 = v16;
      }
      if ( v25 == 0 )
        goto LABEL_87;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 1368LL))(
        v25,
        *v26,
        *(_QWORD *)(*(_QWORD *)v25 + 1376LL));
    }
  }
  v28 = a1[9];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v28, 0) & 1) != 0 )
  {
    v16 = (_QWORD *)a1[9];
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[531] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[531] = 1;
    }
    v29 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v29 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
            *(_QWORD *)(*(_QWORD *)(v29 + 184) + 8LL),
            0);
    v31 = *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL);
    if ( (v30 & 1) != 0 )
    {
      if ( v31 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[532] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[532] = 1;
      }
      v18 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v18 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      v32 = (_QWORD *)(*(_QWORD *)(v18 + 184) + 16LL);
    }
    else
    {
      if ( v31 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[531] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[531] = 1;
      }
      v18 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v18 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      v32 = (_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL);
    }
    if ( v16 == nullptr )
      goto LABEL_87;
    (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v16 + 1368LL))(v16, *v32, *(_QWORD *)(*v16 + 1376LL));
  }
  v33 = a1[10];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
  {
    v16 = (_QWORD *)a1[10];
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v34 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_version)(0);
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_v, v34, 0);
    if ( v16 == nullptr )
      goto LABEL_87;
    (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*v16 + 1368LL))(v16, v18, *(_QWORD *)(*v16 + 1376LL));
  }
  v16 = (_QWORD *)a1[11];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) != 0 )
  {
    v16 = (_QWORD *)a1[11];
    v18 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_deviceModel)(0);
    if ( v16 == nullptr )
      goto LABEL_87;
    (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*v16 + 1368LL))(v16, v18, *(_QWORD *)(*v16 + 1376LL));
  }
  v18 = a1[12];
  if ( v18 != 0 )
  {
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v18,
      M_Method_System_Collections_Generic_List_GrahamVRSettingsMenu_Row__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRSettingsMenu_Row__Dispose__);
      v35 = a14;
      if ( a14 == 0 )
        break;
      v36 = *(_QWORD *)(a14 + 24);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1) != 0 )
      {
        v38 = *(_QWORD *)(v35 + 24);
        v39 = GrahamVR_Networking_GrahamVRSettingsMenu__ValueOf(*(_QWORD *)(v35 + 16), v37);
        v40 = v39;
        if ( v38 == 0 )
          goto LABEL_86;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v38 + 1368LL))(
          v38,
          v39,
          *(_QWORD *)(*(_QWORD *)v38 + 1376LL));
      }
    }
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_86:
    v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v39, v40);
  }
LABEL_87:
  v42 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v18, v17);
  v43 = v42;
  if ( v44 != 1 )
  {
LABEL_90:
    ((void (__fastcall *)(__int64 *))unk_296B25C)(&a10);
    v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v43);
    v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
    return GrahamVR_Networking_GrahamVRSettingsMenu__OnDestroy(v47);
  }
  v45 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
  a10 = v45;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v16);
  if ( v45 != 0 )
  {
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v45);
    goto LABEL_90;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: private void OnDestroy()
// RVA 0x2F46F44-0x2F47038
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E346A5[400] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRSettingsMenu_Refresh__);
    byte_6E346A5[400] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRSettingsMenu_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRSettingsData__remove_Changed(v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v3,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRSettingsMenu_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__remove_Changed(v3);
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: private void OnEnable()
// RVA 0x2F47038-0x2F47064
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__OnEnable(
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
  __int64 v9; // x19
  __int64 v10; // x30

  if ( *(_BYTE *)(result + 104) == 0 )
  {
    *(&a9 - 2) = v10;
    *(&a9 - 1) = v9;
    GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile();
    JUMPOUT(0x62F3C2C);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: private IEnumerator AskProfile()
// RVA 0x2F47064-0x2F470D0
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[401] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14_TypeInfo);
    byte_6E346A5[401] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRSettingsMenu.<AskProfile> :: public void .ctor(int <>1__state)
// RVA 0x2F470D0-0x2F470F8
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: private IEnumerator LoadAvatar(string url)
// RVA 0x2F470F8-0x2F47180
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (byte_6E346A5[402] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15_TypeInfo);
    byte_6E346A5[402] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
  *(_QWORD *)(v4 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a2);
  return v4;
}


// ===== GrahamVRSettingsMenu.<LoadAvatar> :: public void .ctor(int <>1__state)
// RVA 0x2F47180-0x2F471A8
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: public static string ValueOf(string key)
// RVA 0x2F471A8-0x2F4758C
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__ValueOf(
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
        int a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v15; // w0
  _QWORD *v16; // x8
  float SnapAngle; // s0
  int v18; // w0
  __int64 v19; // x0
  _QWORD *v20; // x8
  __int64 v21; // x0
  unsigned int v22; // w0
  int v23; // w0
  __int64 v25; // x0
  int v26; // w0
  __int64 v27; // x0

  if ( (byte_6E346A5[404] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TurnMode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_snap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_graphics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_haptics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_turnspeed);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___64);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_On);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___35);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Off);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_turn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_fps);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_volume);
    byte_6E346A5[404] = 1;
  }
  HIDWORD(a14) = 0;
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))PrivateImplementationDetails___ComputeStringHash_2)(a1, 0);
  if ( v15 <= 0x33DDFFCB )
  {
    if ( v15 != 139545757 )
    {
      if ( v15 != 786459023 )
      {
        if ( v15 == 870186955
          && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                a1,
                StringLiteral_haptics,
                0)
            & 1) != 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( GrahamVR_Networking_GrahamVRSettingsData__get_Haptics() )
          {
LABEL_11:
            v16 = &StringLiteral_On;
            return *v16;
          }
LABEL_45:
          v16 = &StringLiteral_Off;
          return *v16;
        }
        goto LABEL_46;
      }
      goto LABEL_26;
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_turnspeed, 0)
        & 1) == 0 )
      goto LABEL_46;
    v25 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v25 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
    }
    a1 = *(_QWORD *)(*(_QWORD *)(v25 + 184) + 16LL);
    GrahamVR_Networking_GrahamVRSettingsData__get_TurnSpeedIndex();
    if ( a1 != 0 )
      goto LABEL_35;
    goto LABEL_25;
  }
  if ( v15 > 0x9B74319D )
  {
    if ( v15 == -1110226264 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_fps, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( GrahamVR_Networking_GrahamVRSettingsData__get_ShowFps() )
          goto LABEL_11;
        goto LABEL_45;
      }
LABEL_46:
      v16 = &StringLiteral_;
      return *v16;
    }
    if ( v15 != -1176510840
      || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_graphics, 0)
        & 1) == 0 )
    {
      goto LABEL_46;
    }
    v21 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
    }
    a1 = **(_QWORD **)(v21 + 184);
    GrahamVR_Networking_GrahamVRSettingsData__get_Graphics();
    if ( a1 != 0 )
    {
LABEL_35:
      if ( v22 < *(_DWORD *)(a1 + 24) )
        return *(_QWORD *)(a1 + 8LL * (int)v22 + 32);
      v27 = ((__int64 (*)(void))unk_2D83BE8)();
      return GrahamVR_Networking_GrahamVRSettingsMenu__Wrap(v27);
    }
LABEL_25:
    ((void (*)(void))unk_2D83BE0)();
LABEL_26:
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_volume, 0) & 1) == 0 )
      goto LABEL_46;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRSettingsData__get_Volume();
    HIDWORD(a14) = 10 * v23;
    v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
    v20 = &StringLiteral___35;
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v19, *v20, 0);
  }
  if ( v15 != -1857301894 )
  {
    if ( v15 != -1686883939
      || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_snap, 0) & 1) == 0 )
    {
      goto LABEL_46;
    }
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    SnapAngle = GrahamVR_Networking_GrahamVRSettingsData__get_SnapAngle();
    HIDWORD(a14) = v18;
    v19 = ((__int64 (__fastcall *)(char *, _QWORD, float))System_Int32__ToString)((char *)&a14 + 4, 0, SnapAngle);
    v20 = &StringLiteral___64;
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v19, *v20, 0);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_turn, 0) & 1) == 0 )
    goto LABEL_46;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRSettingsData__get_Turn();
  a12 = v26;
  a10 = M_GrahamVR_Networking_GrahamVRSettingsData_TurnMode_TypeInfo;
  a11 = -1;
  return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: private static int Wrap(int v, int n)
// RVA 0x2F4758C-0x2F475A4
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__Wrap(int a1, int a2)
{
  return (unsigned int)((a1 % a2 + a2) % a2);
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: public static void Step(string key, int d)
// RVA 0x2F475A4-0x2F47988
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__Step(__int64 a1, int a2)
{
  __int64 result; // x0
  bool Haptics; // w0
  int v6; // w0
  __int64 v7; // x8
  int v8; // w0
  __int64 v9; // x8
  int v10; // w0
  int v11; // w8
  int v12; // w0
  __int64 v13; // x8
  int v14; // w0
  unsigned int v15; // w8
  unsigned int v16; // w0
  bool ShowFps; // w0
  __int64 v18; // x0

  if ( (byte_6E346A5[405] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_snap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_graphics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_haptics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_turnspeed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_turn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_fps);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_volume);
    byte_6E346A5[405] = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))PrivateImplementationDetails___ComputeStringHash_2)(a1, 0);
  if ( (unsigned int)result <= 0x33DDFFCB )
  {
    if ( (_DWORD)result != 139545757 )
    {
      if ( (_DWORD)result == 786459023 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   a1,
                   StringLiteral_volume,
                   0);
        if ( (result & 1) != 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Networking_GrahamVRSettingsData__get_Volume();
          if ( v10 + a2 >= 10 )
            v11 = 10;
          else
            v11 = v10 + a2;
          return GrahamVR_Networking_GrahamVRSettingsData__set_Volume(v11 & (unsigned int)~(v11 >> 31));
        }
      }
      else if ( (_DWORD)result == 870186955 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   a1,
                   StringLiteral_haptics,
                   0);
        if ( (result & 1) != 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Haptics = GrahamVR_Networking_GrahamVRSettingsData__get_Haptics();
          return GrahamVR_Networking_GrahamVRSettingsData__set_Haptics(!Haptics);
        }
      }
      return result;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
               a1,
               StringLiteral_turnspeed,
               0);
    if ( (result & 1) == 0 )
      return result;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRSettingsData__get_TurnSpeedIndex();
    v13 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL) + 24LL);
    if ( v13 != 0 )
      return GrahamVR_Networking_GrahamVRSettingsData__set_TurnSpeedIndex(((v12 + a2) % *(_DWORD *)(v13 + 24)
                                                                         + *(_DWORD *)(v13 + 24)) % *(_DWORD *)(v13 + 24));
LABEL_50:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRSettingsMenu___ctor(v18);
  }
  if ( (unsigned int)result > 0x9B74319D )
  {
    if ( (_DWORD)result != -1110226264 )
    {
      if ( (_DWORD)result != -1176510840 )
        return result;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                 a1,
                 StringLiteral_graphics,
                 0);
      if ( (result & 1) == 0 )
        return result;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Networking_GrahamVRSettingsData__get_Graphics();
      v9 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL);
      if ( v9 != 0 )
        return GrahamVR_Networking_GrahamVRSettingsData__set_Graphics(((v8 + a2) % *(_DWORD *)(v9 + 24)
                                                                     + *(_DWORD *)(v9 + 24)) % *(_DWORD *)(v9 + 24));
      goto LABEL_50;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_fps, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ShowFps = GrahamVR_Networking_GrahamVRSettingsData__get_ShowFps();
      return GrahamVR_Networking_GrahamVRSettingsData__set_ShowFps(!ShowFps);
    }
  }
  else
  {
    if ( (_DWORD)result != -1857301894 )
    {
      if ( (_DWORD)result != -1686883939 )
        return result;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_snap, 0);
      if ( (result & 1) == 0 )
        return result;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Networking_GrahamVRSettingsData__get_SnapIndex();
      v7 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL) + 8LL);
      if ( v7 != 0 )
        return GrahamVR_Networking_GrahamVRSettingsData__set_SnapIndex(((v6 + a2) % *(_DWORD *)(v7 + 24)
                                                                      + *(_DWORD *)(v7 + 24)) % *(_DWORD *)(v7 + 24));
      goto LABEL_50;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_turn, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Networking_GrahamVRSettingsData__get_Turn();
      v15 = (v14 + a2) % 3;
      if ( v15 <= 0xFFFFFFFC )
        v16 = (v14 + a2) % 3;
      else
        v16 = v15 + 3;
      return GrahamVR_Networking_GrahamVRSettingsData__set_Turn(v16);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: public void .ctor()
// RVA 0x2F47988-0x2F47A10
void __fastcall GrahamVR_Networking_GrahamVRSettingsMenu___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[406] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRSettingsMenu_Row___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRSettingsMenu_Row__TypeInfo);
    byte_6E346A5[406] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRSettingsMenu_Row__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRSettingsMenu_Row___ctor__);
  *(_QWORD *)(a1 + 96) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v2);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: private void <AskProfile>b__14_0(Message<User> msg)
// RVA 0x2F47A10-0x2F47CA4
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu___AskProfile_b__14_0(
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
  __int64 result; // x0
  _QWORD *v13; // x22
  __int64 v14; // x20
  __int64 v15; // x20
  char v16; // w0
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x23
  __int64 v22; // x20
  __int64 v23; // x20
  _QWORD *v24; // x24
  _QWORD *v25; // x23
  __int64 v26; // t1
  char v27; // w0
  __int64 v28; // x8
  __int64 v29; // x20
  __int64 v30; // x21
  __int64 Avatar; // x0
  __int64 v32; // x20
  __int64 v33; // x21
  __int64 v34; // x0

  if ( (byte_6E346A5[407] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_OrgScopedID__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_b__14_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_OrgScopedID__OnComplete__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_None__personal_account_);
    byte_6E346A5[407] = 1;
  }
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_36;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0);
  if ( (result & 1) == 0 )
  {
    v13 = *(_QWORD **)(a2 + 64);
    if ( v13 != nullptr )
    {
      v14 = a1[5];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) != 0 )
      {
        v15 = a1[5];
        v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(v13[2], 0);
        if ( v15 == 0 )
          goto LABEL_36;
        v17 = 2;
        if ( (v16 & 1) != 0 )
          v17 = 6;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 1368LL))(
          v15,
          v13[v17],
          *(_QWORD *)(*(_QWORD *)v15 + 1376LL));
      }
      v18 = a1[6];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0) & 1) != 0 )
      {
        v19 = a1[6];
        a10 = v13[3];
        v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_UInt64__ToString)(&a10, 0);
        if ( v19 == 0 )
          goto LABEL_36;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 1368LL))(
          v19,
          v20,
          *(_QWORD *)(*(_QWORD *)v19 + 1376LL));
      }
      v21 = v13[5];
      v22 = a1[8];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
      {
        v23 = a1[8];
        v24 = &StringLiteral_None__personal_account_;
        if ( v21 != 0 )
        {
          v26 = *(_QWORD *)(v21 + 80);
          v25 = (_QWORD *)(v21 + 80);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v26, 0) & 1) == 0 )
            v24 = v25;
        }
        if ( v23 == 0 )
          goto LABEL_36;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 1368LL))(
          v23,
          *v24,
          *(_QWORD *)(*(_QWORD *)v23 + 1376LL));
      }
      v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(v13[4], 0);
      v28 = 4;
      if ( (v27 & 1) != 0 )
        v28 = 13;
      v29 = v13[v28];
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v29, 0) & 1) == 0 )
      {
        v30 = a1[4];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0) & 1) != 0 )
        {
          Avatar = GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar((__int64)a1, v29);
          ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, Avatar, 0);
        }
      }
      v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Oculus_Platform_Users__GetOrgScopedID)(v13[3], 0);
      v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_OrgScopedID__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
        v33,
        a1,
        M_Method_GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_b__14_1__,
        0);
      if ( v32 != 0 )
        return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Oculus_Platform_Request_object___OnComplete)(
                 v32,
                 v33,
                 M_Method_Oculus_Platform_Request_OrgScopedID__OnComplete__);
LABEL_36:
      v34 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRSettingsMenu___AskProfile_b__14_1(v34);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSettingsMenu :: private void <AskProfile>b__14_1(Message<OrgScopedID> o)
// RVA 0x2F47CA4-0x2F47D74
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu___AskProfile_b__14_1(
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
  __int64 result; // x0
  __int64 v13; // x21
  __int64 v14; // x8
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (byte_6E346A5[408] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[408] = 1;
  }
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_13;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0);
  if ( (result & 1) == 0 && *(_QWORD *)(a2 + 64) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
    if ( (result & 1) != 0 )
    {
      v14 = *(_QWORD *)(a2 + 64);
      if ( v14 != 0 )
      {
        v15 = *(_QWORD *)(a1 + 56);
        a10 = *(_QWORD *)(v14 + 16);
        v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_UInt64__ToString)(&a10, 0);
        if ( v15 != 0 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 1368LL))(
                   v15,
                   v16,
                   *(_QWORD *)(*(_QWORD *)v15 + 1376LL));
      }
LABEL_13:
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRSettingsMenu_Row___ctor(v17);
    }
  }
  return result;
}


// ===== GrahamVRSettingsMenu.Row :: public void .ctor()
// RVA 0x2F47D74-0x2F47D7C
void GrahamVR_Networking_GrahamVRSettingsMenu_Row___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRSettingsMenu.<> :: internal void <Start>b__0()
// RVA 0x2F47D7C-0x2F47D98
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0___Start_b__0(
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
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return GrahamVR_Networking_GrahamVRSettingsMenu__Step(*(_QWORD *)(v10 + 16), -1);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0___Start_b__1(v12);
}


// ===== GrahamVRSettingsMenu.<> :: internal void <Start>b__1()
// RVA 0x2F47D98-0x2F47DB4
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu___c__DisplayClass11_0___Start_b__1(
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
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return GrahamVR_Networking_GrahamVRSettingsMenu__Step(*(_QWORD *)(v10 + 16), 1);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14__System_IDisposable_Dispose(v12);
}


// ===== GrahamVRSettingsMenu.<AskProfile> :: private void System.IDisposable.Dispose()
// RVA 0x2F47DB4-0x2F47DB8
void GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRSettingsMenu.<AskProfile> :: private bool MoveNext()
// RVA 0x2F47DB8-0x2F480BC
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14__MoveNext(__int64 a1)
{
  int v2; // w8
  _BYTE *v3; // x19
  int v4; // w8
  __int64 v5; // x21
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 v13; // x8
  float v14; // s8
  float v15; // s0
  __int64 v16; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  int v23; // w1
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (byte_6E346A5[409] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_User__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_b__14_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_User__OnComplete__);
    byte_6E346A5[409] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_BYTE **)(a1 + 32);
  if ( v2 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
  }
  else
  {
    if ( v2 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 == nullptr )
      goto LABEL_34;
    v4 = byte_6E346A5[308];
    v3[104] = 1;
    if ( v4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    *(_QWORD *)(a1 + 40) = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
    *(_DWORD *)(a1 + 48) = 0;
  }
  v5 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 40);
    if ( v13 == 0 )
      goto LABEL_34;
    if ( *(_BYTE *)(v13 + 104) == 0 )
    {
      v14 = *(float *)(a1 + 48);
      if ( v14 < 10.0 )
      {
        v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        *(_QWORD *)(a1 + 24) = 0;
        v16 = a1 + 24;
        *(float *)(v16 + 24) = v14 + v15;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v16, 0);
        *(_DWORD *)(v16 - 8) = 1;
        return 1;
      }
    }
  }
  if ( v3 == nullptr )
    goto LABEL_34;
  GrahamVR_Networking_GrahamVRSettingsMenu__Refresh((__int64)v3, v6, v7, v8, v9, v10, v11, v12);
  if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[321] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    byte_6E346A5[321] = 1;
  }
  v18 = M_Oculus_Platform_Core_TypeInfo;
  if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_Oculus_Platform_Core_TypeInfo;
  }
  if ( **(_BYTE **)(v18 + 184) == 0 )
    return 0;
  v19 = ((__int64 (__fastcall *)(_QWORD))Oculus_Platform_Users__GetLoggedInUser)(0);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_User__TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64, _BYTE *, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
          v20,
          v3,
          M_Method_GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_b__14_0__,
          0);
  if ( v19 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))Oculus_Platform_Request_object___OnComplete)(
      v19,
      v20,
      M_Method_Oculus_Platform_Request_User__OnComplete__);
    return 0;
  }
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
  if ( v23 == 1 )
  {
    v3 = (_BYTE *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v24, **(_QWORD **)v3) & 1) != 0 )
    {
      v3 = *(_BYTE **)v3;
      ((void (*)(void))__cxa_end_catch)();
      if ( v3 != nullptr )
      {
        v25 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v3 + 392LL))(
                v3,
                *(_QWORD *)(*(_QWORD *)v3 + 400LL));
        v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__Settings__Meta_profile__);
        v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v26, v25, 0);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v27, 0);
        return 0;
      }
LABEL_34:
      ((void (*)(void))unk_2D83BE0)();
    }
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *(_QWORD *)v3;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14__System_Collections_Generic_IEnumerator_System_Object__get_Current(v29);
}


// ===== GrahamVRSettingsMenu.<AskProfile> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F480BC-0x2F480C4
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRSettingsMenu.<AskProfile> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F480C4-0x2F480FC
__int64 GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRSettingsMenu.<AskProfile> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F480FC-0x2F48104
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__AskProfile_d__14__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRSettingsMenu.<LoadAvatar> :: private void System.IDisposable.Dispose()
// RVA 0x2F48104-0x2F48120
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15__System_IDisposable_Dispose(
        __int64 result)
{
  int v1; // w8

  v1 = *(_DWORD *)(result + 16);
  if ( v1 == 1 || v1 == -3 )
    return GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15____m__Finally1();
  return result;
}


// ===== GrahamVRSettingsMenu.<LoadAvatar> :: private bool MoveNext()
// RVA 0x2F48120-0x2F48320
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  int v32; // w1
  __int64 v33; // x19
  __int64 v34; // x0
  __int64 v35; // x0

  a12 = a1;
  if ( (byte_6E346A5[410] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[410] = 1;
  }
  v13 = *(_DWORD *)(a1 + 16);
  a9 = 0;
  a10 = &a12;
  if ( v13 != 1 )
  {
    if ( v13 != 0 )
      return 0;
    v14 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 16) = -1;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequestTexture__GetTexture)(v14, 0);
    v16 = a12;
    *(_QWORD *)(a12 + 48) = v15;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
    v17 = *(_QWORD *)(a12 + 48);
    *(_DWORD *)(a12 + 16) = -3;
    if ( v17 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__SendWebRequest)(v17, 0);
      v19 = a12;
      *(_QWORD *)(a12 + 24) = v18;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 24);
      *(_DWORD *)(a12 + 16) = 1;
      return 1;
    }
    goto LABEL_20;
  }
  v22 = *(_QWORD *)(a1 + 40);
  v21 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 16) = -3;
  if ( v21 == 0 )
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    goto LABEL_21;
  }
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_result)(v21, 0);
  if ( (_DWORD)v23 != 1 )
    goto LABEL_16;
  if ( v22 == 0 )
  {
LABEL_21:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
    goto LABEL_22;
  }
  v24 = *(_QWORD *)(v22 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0) & 1) == 0 )
  {
LABEL_16:
    GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15____m__Finally1(a12);
    v29 = a12;
    *(_QWORD *)(a12 + 48) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v29 + 48, 0);
    return 0;
  }
  v25 = *(_QWORD *)(v22 + 32);
  v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Networking_DownloadHandlerTexture__GetContent)(
          *(_QWORD *)(a12 + 48),
          0);
  v27 = v26;
  if ( v25 == 0 )
  {
LABEL_22:
    v28 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v26, v27);
    goto LABEL_23;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_RawImage__set_texture)(v25, v26, 0);
  v28 = *(_QWORD *)(v22 + 32);
  if ( v28 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v28 + 680LL))(
      v28,
      *(_QWORD *)(*(_QWORD *)v28 + 688LL),
      1.0,
      1.0,
      1.0,
      1.0);
    goto LABEL_16;
  }
LABEL_23:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
  v31 = v30;
  if ( v32 != 1 )
  {
LABEL_26:
    ((void (__fastcall *)(__int64 *))unk_296B28C)(&a9);
    v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
    v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
    return GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15____m__Finally1(v35);
  }
  v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
  a9 = v33;
  ((void (*)(void))__cxa_end_catch)();
  if ( v33 != 0 )
  {
    ((void (__fastcall *)(__int64 **))unk_296B730)(&a10);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
    goto LABEL_26;
  }
  return 0;
}


// ===== GrahamVRSettingsMenu.<LoadAvatar> :: private void <>m__Finally1()
// RVA 0x2F48320-0x2F483D0
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15____m__Finally1(__int64 result)
{
  __int64 v1; // x20
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  v1 = result;
  if ( (byte_6E346A5[411] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    byte_6E346A5[411] = 1;
  }
  v2 = *(__int64 **)(v1 + 48);
  *(_DWORD *)(v1 + 16) = -1;
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_System_IDisposable_TypeInfo, 0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  return result;
}


// ===== GrahamVRSettingsMenu.<LoadAvatar> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F483D0-0x2F483D8
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRSettingsMenu.<LoadAvatar> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F483D8-0x2F48410
__int64 GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRSettingsMenu.<LoadAvatar> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F48410-0x2F48418
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsMenu__LoadAvatar_d__15__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


