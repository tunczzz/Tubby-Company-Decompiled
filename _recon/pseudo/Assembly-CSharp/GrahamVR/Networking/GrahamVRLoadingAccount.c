// ===== GrahamVR.Networking.GrahamVRLoadingAccount :: private void Start()
// RVA 0x2F41C9C-0x2F41F48
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount__Start(_QWORD *a1)
{
  _QWORD *v1; // x24
  _QWORD *v2; // x25
  __int64 v4; // x8
  unsigned int v5; // w20
  __int64 v6; // x8
  _DWORD *v7; // x21
  __int64 v8; // x0
  int v9; // s0
  int v10; // s1
  int v11; // s2
  int v12; // s3
  __int64 v13; // x0
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 v18; // x23
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 *v23; // x8
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x0

  if ( (byte_6E346A5[348] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRPokeButton__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRPokeButton__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLoadingAccount___c__Start_b__14_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLoadingAccount___c__DisplayClass14_0__Start_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLoadingAccount___c__DisplayClass14_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLoadingAccount___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    byte_6E346A5[348] = 1;
  }
  v4 = a1[12];
  if ( v4 == 0 )
    goto LABEL_19;
  v2 = &M_UnityEngine_Object_TypeInfo;
  v1 = &M_UnityEngine_Events_UnityAction_TypeInfo;
  v5 = 0;
  do
  {
    if ( (signed int)v5 >= *(_DWORD *)(v4 + 24) )
      goto LABEL_20;
    v6 = a1[13];
    if ( v6 == 0 )
      break;
    if ( (signed int)v5 >= *(_DWORD *)(v6 + 24) )
      goto LABEL_20;
    v7 = (_DWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLoadingAccount___c__DisplayClass14_0_TypeInfo);
    ((void (__fastcall *)(_DWORD *, _QWORD))System_Object___ctor)(v7, 0);
    v8 = a1[13];
    if ( v8 == 0 )
      break;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Color___get_Item)(
      v8,
      v5,
      M_Method_System_Collections_Generic_List_Color__get_Item__);
    if ( v7 == nullptr )
      break;
    v7[4] = v9;
    v7[5] = v10;
    v7[6] = v11;
    v7[7] = v12;
    v13 = a1[12];
    if ( v13 == 0 )
      break;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
            v13,
            v5,
            M_Method_System_Collections_Generic_List_GrahamVRPokeButton__get_Item__);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) != 0 )
    {
      v15 = a1[12];
      if ( v15 == 0 )
        break;
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v15,
              v5,
              M_Method_System_Collections_Generic_List_GrahamVRPokeButton__get_Item__);
      if ( v16 == 0 )
        break;
      v17 = *(_QWORD *)(v16 + 32);
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      ((void (__fastcall *)(__int64, _DWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v18,
        v7,
        M_Method_GrahamVR_Networking_GrahamVRLoadingAccount___c__DisplayClass14_0__Start_b__1__,
        0);
      if ( v17 == 0 )
        break;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v17, v18, 0);
    }
    v4 = a1[12];
    ++v5;
  }
  while ( v4 != 0 );
LABEL_19:
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_20:
    v19 = a1[14];
    if ( *(_DWORD *)(*v2 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) == 0 )
      break;
    v20 = a1[14];
    if ( v20 != 0 )
    {
      v21 = *(_QWORD *)(v20 + 32);
      v22 = M_GrahamVR_Networking_GrahamVRLoadingAccount___c_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLoadingAccount___c_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v22 = M_GrahamVR_Networking_GrahamVRLoadingAccount___c_TypeInfo;
      }
      v23 = *(__int64 **)(v22 + 184);
      v24 = v23[1];
      if ( v24 == 0 )
      {
        if ( *(_DWORD *)(v22 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v23 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRLoadingAccount___c_TypeInfo + 184LL);
        }
        v25 = *v23;
        v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v24,
          v25,
          M_Method_GrahamVR_Networking_GrahamVRLoadingAccount___c__Start_b__14_0__,
          0);
        v26 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRLoadingAccount___c_TypeInfo + 184LL);
        *(_QWORD *)(v26 + 8) = v24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 8, v24);
      }
      if ( v21 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v21, v24, 0);
        return GrahamVR_Networking_GrahamVRLoadingAccount__Refresh(a1);
      }
    }
  }
  return GrahamVR_Networking_GrahamVRLoadingAccount__Refresh(a1);
}


// ===== GrahamVRLoadingAccount.<> :: public void .ctor()
// RVA 0x2F41F48-0x2F41F50
void GrahamVR_Networking_GrahamVRLoadingAccount___c__DisplayClass14_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRLoadingAccount :: private void Refresh()
// RVA 0x2F41F50-0x2F42784
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Networking_GrahamVRLoadingAccount__Refresh(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  _QWORD *v17; // x20
  __int64 v18; // x21
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x21
  _QWORD *v23; // x22
  __int64 v24; // x21
  __int64 v25; // x21
  __int64 v26; // x0
  char v27; // w8
  int v28; // w9
  __int64 v29; // x0
  _QWORD *v30; // x8
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x21
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x1
  __int64 v40; // x21
  __int64 v41; // x21
  __int64 v42; // x8
  __int64 v43; // x0
  int v44; // w22
  void *vr_top; // x21
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x8
  __int64 v50; // x22
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x21
  __int64 result; // x0
  __int64 v55; // x21
  __int64 v56; // x21
  char v57; // w0
  __int64 v58; // x8
  __int64 v59; // x20
  __int64 Avatar; // x0
  __int64 v61; // x0
  __int64 v62; // x21
  int v63; // w1
  __int64 v64; // x21
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF
  __va_list_tag *v68; // [xsp+10h] [xbp+10h]
  void *v69; // [xsp+18h] [xbp+18h]
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  if ( (byte_6E346A5[351] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Username);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Not_signed_in);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    byte_6E346A5[351] = 1;
  }
  va_start(va, a16);
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v17 = **(_QWORD ***)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) == 0 )
    goto LABEL_10;
  if ( v17 == nullptr )
    goto LABEL_130;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(v17[9], 0) & 1) == 0 )
  {
    v18 = v17[9];
  }
  else
  {
LABEL_10:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) == 0 )
      goto LABEL_15;
    if ( v17 == nullptr )
      goto LABEL_130;
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(v17[8], 0) & 1) == 0 )
      v18 = v17[8];
    else
LABEL_15:
      v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString)(
              StringLiteral_Username,
              StringLiteral_Player,
              0);
  }
  v19 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 40);
    if ( v20 == 0 )
      goto LABEL_130;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 1368LL))(
      v20,
      v18,
      *(_QWORD *)(*(_QWORD *)v20 + 1376LL));
  }
  v21 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v23 = &StringLiteral_Not_signed_in;
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
    {
      if ( v17 == nullptr )
        goto LABEL_130;
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(v17[7], 0) & 1) == 0 )
        v23 = v17 + 7;
    }
    if ( v22 == 0 )
      goto LABEL_130;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 1368LL))(
      v22,
      *v23,
      *(_QWORD *)(*(_QWORD *)v22 + 1376LL));
  }
  v24 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0) & 1) != 0 )
  {
    v25 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[531] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[531] = 1;
    }
    v26 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
            *(_QWORD *)(*(_QWORD *)(v26 + 184) + 8LL),
            0);
    v28 = *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL);
    if ( (v27 & 1) != 0 )
    {
      if ( v28 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[532] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[532] = 1;
      }
      v29 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v29 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      v30 = (_QWORD *)(*(_QWORD *)(v29 + 184) + 16LL);
    }
    else
    {
      if ( v28 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[531] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[531] = 1;
      }
      v31 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v31 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      v30 = (_QWORD *)(*(_QWORD *)(v31 + 184) + 8LL);
    }
    if ( v25 == 0 )
      goto LABEL_130;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 1368LL))(
      v25,
      *v30,
      *(_QWORD *)(*(_QWORD *)v25 + 1376LL));
  }
  v32 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0) & 1) != 0 )
  {
    v33 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[533] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[533] = 1;
      }
      v34 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v34 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      va[0].__vr_offs = *(_DWORD *)(*(_QWORD *)(v34 + 184) + 56LL);
      v35 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__vr_offs, 0);
    }
    else
    {
      v35 = StringLiteral___43;
    }
    if ( v33 == 0 )
      goto LABEL_130;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v33 + 1368LL))(
      v33,
      v35,
      *(_QWORD *)(*(_QWORD *)v33 + 1376LL));
  }
  v36 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1) != 0 )
  {
    v37 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[312] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[312] = 1;
      }
      v38 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v38 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      va[0].__vr_offs = *(_DWORD *)(*(_QWORD *)(v38 + 184) + 60LL);
      v39 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__vr_offs, 0);
    }
    else
    {
      v39 = StringLiteral___43;
    }
    if ( v37 == 0 )
      goto LABEL_130;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v37 + 1368LL))(
      v37,
      v39,
      *(_QWORD *)(*(_QWORD *)v37 + 1376LL));
  }
  v40 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v40, 0) & 1) == 0 )
    goto LABEL_112;
  v41 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0) & 1) == 0 )
    goto LABEL_112;
  v42 = *(_QWORD *)(a1 + 120);
  va[0].__gr_offs = 0;
  if ( v42 == 0 )
    goto LABEL_130;
  v43 = *(_QWORD *)(v42 + 24);
  if ( v43 == 0 )
    goto LABEL_130;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &v67,
    v43,
    M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__GetEnumerator__);
  v44 = 0;
  *(_OWORD *)&va[0].__stack = *(_OWORD *)&v67;
  va[0].__vr_top = v69;
  v67 = 0;
  v68 = va;
  while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             va,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__MoveNext__)
         & 1) != 0 )
  {
    vr_top = va[0].__vr_top;
    if ( va[0].__vr_top != nullptr )
    {
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (GrahamVR_Company_GrahamVRWardrobeCatalog__Owns((__int64)vr_top) & 1) != 0 )
        va[0].__gr_offs = ++v44;
    }
  }
  ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    va,
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__Dispose__);
  while ( 1 )
  {
    v46 = *(_QWORD *)(a1 + 80);
    v47 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__gr_offs, 0);
    v48 = *(_QWORD *)(a1 + 120);
    if ( v48 != 0 )
    {
      v49 = *(_QWORD *)(v48 + 24);
      if ( v49 != 0 )
      {
        v50 = v47;
        va[0].__vr_offs = *(_DWORD *)(v49 + 24);
        v51 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__vr_offs, 0);
        v52 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(
                v50,
                StringLiteral_____10,
                v51,
                0);
        if ( v46 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v46 + 1368LL))(
            v46,
            v52,
            *(_QWORD *)(*(_QWORD *)v46 + 1376LL));
LABEL_112:
          v53 = *(_QWORD *)(a1 + 88);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v53, 0);
          if ( (result & 1) == 0 )
            goto LABEL_117;
          v55 = *(_QWORD *)(a1 + 88);
          GrahamVR_Networking_GrahamVRLoadingAccount__CurrentColour();
          if ( v55 != 0 )
            break;
        }
      }
    }
LABEL_130:
    v61 = ((__int64 (*)(void))unk_2D83BE0)();
    v62 = v61;
    if ( v63 != 1 )
      goto LABEL_133;
    v64 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v61);
    v67 = v64;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      v68,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__Dispose__);
    if ( v64 != 0 )
    {
      v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v64);
LABEL_133:
      ((void (__fastcall *)(__int64 *))unk_296B1D8)(&v67);
      v65 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v62);
      v66 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v65);
      return GrahamVR_Networking_GrahamVRLoadingAccount__Update(v66);
    }
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v55 + 680LL))(
             v55,
             *(_QWORD *)(*(_QWORD *)v55 + 688LL));
LABEL_117:
  if ( *(_BYTE *)(a1 + 128) != 0 )
    return result;
  v56 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v56, 0);
  if ( (result & 1) == 0 )
    return result;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  if ( v17 == nullptr )
    goto LABEL_130;
  v57 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(v17[10], 0);
  v58 = 10;
  if ( (v57 & 1) != 0 )
    v58 = 11;
  v59 = v17[v58];
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v59, 0);
  if ( (result & 1) == 0 )
  {
    *(_BYTE *)(a1 + 128) = 1;
    Avatar = GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar(a1, v59);
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
             a1,
             Avatar,
             0);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLoadingAccount :: private void Update()
// RVA 0x2F42784-0x2F427C8
void __fastcall GrahamVR_Networking_GrahamVRLoadingAccount__Update(__int64 a1)
{
  float v2; // s0
  double v3; // d1
  double v4; // d0
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  double v12; // d2
  double v13; // d3
  double v14; // d4
  double v15; // d5
  double v16; // d6
  double v17; // d7

  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 132) )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    LODWORD(v3) = 0.5;
    *(float *)&v4 = v2 + 0.5;
    *(_DWORD *)(a1 + 132) = LODWORD(v4);
    GrahamVR_Networking_GrahamVRLoadingAccount__Refresh(
      a1,
      v5,
      v6,
      v7,
      v8,
      v9,
      v10,
      v11,
      v4,
      v3,
      v12,
      v13,
      v14,
      v15,
      v16,
      v17);
  }
}


// ===== GrahamVR.Networking.GrahamVRLoadingAccount :: private static Color CurrentColour()
// RVA 0x2F427C8-0x2F42984
void GrahamVR_Networking_GrahamVRLoadingAccount__CurrentColour()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0
  int v4; // w1
  _QWORD **v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E346A5[349] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_Color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    byte_6E346A5[349] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0) & 1) != 0 )
  {
    if ( v1 == 0 )
    {
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      if ( v4 == 1 )
      {
        v5 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v3);
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(unk_6E4F618, **v5) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v5;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        ((void (*)(void))__cxa_end_catch)();
      }
      else
      {
        v6 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v3);
        v7 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v6);
        GrahamVR_Networking_GrahamVRLoadingAccount__SetColour(v7);
      }
    }
  }
  else
  {
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_Colour, 0);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v2, 0) & 1) == 0 )
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_Color_)(
        v2,
        M_Method_UnityEngine_JsonUtility_FromJson_Color___);
  }
}


// ===== GrahamVR.Networking.GrahamVRLoadingAccount :: private static void SetColour(Color c)
// RVA 0x2F42984-0x2F42B10
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount__SetColour(
        float a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        unsigned __int64 a14)
{
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (byte_6E346A5[350] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    byte_6E346A5[350] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v19 = **(_QWORD **)(v18 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Networking_GrahamVRNetworkManager__SetColour(0, a1, a2, a3, a4);
  }
  else
  {
    a13 = __PAIR64__(LODWORD(a2), LODWORD(a1));
    a14 = __PAIR64__(LODWORD(a4), LODWORD(a3));
    v21 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Color_TypeInfo, &a13);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__ToJson)(v21, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(StringLiteral_Colour, v22, 0);
    return ((__int64 (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  }
}


// ===== GrahamVR.Networking.GrahamVRLoadingAccount :: private IEnumerator LoadAvatar(string url)
// RVA 0x2F42B10-0x2F42B98
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (byte_6E346A5[352] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19_TypeInfo);
    byte_6E346A5[352] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
  *(_QWORD *)(v4 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a2);
  return v4;
}


// ===== GrahamVRLoadingAccount.<LoadAvatar> :: public void .ctor(int <>1__state)
// RVA 0x2F42B98-0x2F42BC0
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLoadingAccount :: public void .ctor()
// RVA 0x2F42BC0-0x2F42C9C
void __fastcall GrahamVR_Networking_GrahamVRLoadingAccount___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E346A5[353] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRPokeButton___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Color__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRPokeButton__TypeInfo);
    byte_6E346A5[353] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRPokeButton__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRPokeButton___ctor__);
  *(_QWORD *)(a1 + 96) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Color____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Color___ctor__);
  *(_QWORD *)(a1 + 104) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v3);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRLoadingAccount.<> :: private static void .cctor()
// RVA 0x2F42C9C-0x2F42D04
void GrahamVR_Networking_GrahamVRLoadingAccount___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E346A5[354] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLoadingAccount___c_TypeInfo);
    byte_6E346A5[354] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLoadingAccount___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRLoadingAccount___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRLoadingAccount.<> :: public void .ctor()
// RVA 0x2F42D04-0x2F42D0C
void GrahamVR_Networking_GrahamVRLoadingAccount___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRLoadingAccount.<> :: internal void <Start>b__14_0()
// RVA 0x2F42D0C-0x2F42D70
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount___c___Start_b__14_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        unsigned __int64 a10)
{
  long double v10; // q0
  float v11; // s8
  long double v12; // q0
  float v13; // s9
  long double v14; // q0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s3

  v10 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
  v11 = *(float *)&v10;
  v12 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.45, 0.9);
  v13 = *(float *)&v12;
  v14 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.75, 1.0);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
          1,
          0,
          v11,
          v13,
          *(float *)&v14);
  return GrahamVR_Networking_GrahamVRLoadingAccount__SetColour(
           v23,
           v24,
           v25,
           v26,
           v15,
           v16,
           v17,
           v18,
           v19,
           v20,
           v21,
           v22,
           a9,
           a10);
}


// ===== GrahamVRLoadingAccount.<> :: internal void <Start>b__1()
// RVA 0x2F42D70-0x2F42D7C
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount___c__DisplayClass14_0___Start_b__1(
        float *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        unsigned __int64 a10)
{
  return GrahamVR_Networking_GrahamVRLoadingAccount__SetColour(
           a1[4],
           a1[5],
           a1[6],
           a1[7],
           (__int64)a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10);
}


// ===== GrahamVRLoadingAccount.<LoadAvatar> :: private void System.IDisposable.Dispose()
// RVA 0x2F42D7C-0x2F42D98
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19__System_IDisposable_Dispose(
        __int64 result)
{
  int v1; // w8

  v1 = *(_DWORD *)(result + 16);
  if ( v1 == 1 || v1 == -3 )
    return GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19____m__Finally1();
  return result;
}


// ===== GrahamVRLoadingAccount.<LoadAvatar> :: private bool MoveNext()
// RVA 0x2F42D98-0x2F42F98
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19__MoveNext(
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
  if ( (byte_6E346A5[355] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[355] = 1;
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
    GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19____m__Finally1(a12);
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
    ((void (__fastcall *)(__int64 *))unk_296B208)(&a9);
    v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
    v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
    return GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19____m__Finally1(v35);
  }
  v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
  a9 = v33;
  ((void (*)(void))__cxa_end_catch)();
  if ( v33 != 0 )
  {
    ((void (__fastcall *)(__int64 **))unk_296B710)(&a10);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
    goto LABEL_26;
  }
  return 0;
}


// ===== GrahamVRLoadingAccount.<LoadAvatar> :: private void <>m__Finally1()
// RVA 0x2F42F98-0x2F43048
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19____m__Finally1(__int64 result)
{
  __int64 v1; // x20
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  v1 = result;
  if ( (byte_6E346A5[356] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    byte_6E346A5[356] = 1;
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


// ===== GrahamVRLoadingAccount.<LoadAvatar> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F43048-0x2F43050
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLoadingAccount.<LoadAvatar> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F43050-0x2F43088
__int64 GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRLoadingAccount.<LoadAvatar> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F43088-0x2F43090
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingAccount__LoadAvatar_d__19__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


