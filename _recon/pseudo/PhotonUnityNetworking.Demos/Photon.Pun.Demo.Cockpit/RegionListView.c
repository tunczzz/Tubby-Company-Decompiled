// ===== Photon.Pun.Demo.Cockpit.RegionListView :: public void OnRegionListUpdate(List<Region> regionList)
// RVA 0x5690BE4-0x5690F04
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListView__OnRegionListUpdate(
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
  unsigned int v16; // w20
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x23
  __int64 v20; // x24
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  __int64 result; // x0
  __int64 v41; // x0
  __int64 v42; // x19
  int v43; // w1
  __int64 v44; // x19
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x1
  int v48; // w2

  if ( (unk_6E3FA0C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RegionListCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RegionListCell__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Region__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Region__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Region__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Region__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_RegionListCell___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA0C = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( a2 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      a2,
      M_Method_System_Collections_Generic_List_Region__GetEnumerator__);
    v16 = 0;
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      v17 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_Region__MoveNext__);
      if ( (v17 & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_Region__Dispose__);
      v18 = a14;
      if ( a14 == 0 )
        break;
      v20 = *(_QWORD *)(a1 + 32);
      v19 = *(_QWORD *)(a1 + 40);
      v21 = *(_QWORD *)(a14 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
              v20,
              M_Method_UnityEngine_Object_Instantiate_RegionListCell___);
      if ( v19 == 0 )
        goto LABEL_28;
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
        v19,
        v21,
        v22,
        M_Method_System_Collections_Generic_Dictionary_string__RegionListCell__set_Item__);
      v23 = *(_QWORD *)(a1 + 40);
      if ( v23 == 0 )
        goto LABEL_24;
      v24 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
      if ( v24 == 0 )
        goto LABEL_25;
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v24, 0);
      if ( v25 == 0 )
      {
        v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_24:
        v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_25:
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_26:
        v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
        break;
      }
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v25, 1, 0);
      v26 = *(_QWORD *)(a1 + 40);
      if ( v26 == 0 )
        goto LABEL_29;
      v27 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
      if ( v27 == 0 )
        goto LABEL_30;
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v27, 0);
      v29 = *(_QWORD *)(a1 + 32);
      if ( v29 == 0 )
        goto LABEL_26;
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v29, 0);
      if ( v30 == 0 )
        goto LABEL_32;
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v30, 0);
      v32 = v31;
      if ( v28 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v28, v31, 0, 0);
      v33 = *(_QWORD *)(a1 + 40);
      if ( v33 == 0 )
        goto LABEL_34;
      v34 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
      if ( v34 == 0 )
        goto LABEL_33;
      Photon_Pun_Demo_Cockpit_RegionListCell__AddToList(v34, v18, v16++, v35, v36, v37, v38, v39);
    }
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_28:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_29:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_30:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_31:
    v30 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v31, v32);
LABEL_32:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_33:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_34:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v33);
  }
  v41 = ((__int64 (*)(void))unk_2D83BE0)();
  v42 = v41;
  if ( v43 != 1 )
    goto LABEL_38;
  v44 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v41);
  a10 = v44;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_List_Enumerator_Region__Dispose__);
  if ( v44 != 0 )
  {
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v44);
LABEL_38:
    ((void (__fastcall *)(__int64 *))unk_2CF2078)(&a10);
    v45 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v42);
    v46 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v45);
    return Photon_Pun_Demo_Cockpit_PunCockpit__OnStateChanged(v46, v47, v48);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.RegionListView :: public void ResetList()
// RVA 0x5691368-0x5691568
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListView__ResetList(
        __int64 a1,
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
  _QWORD *v13; // x21
  _QWORD *v14; // x22
  _QWORD *v15; // x23
  __int64 v17; // x0
  __int64 *v18; // x19
  __int64 v19; // t1
  __int64 v20; // x20
  __int64 v21; // x20
  __int64 v22; // x20
  __int64 v24; // x0
  __int64 v25; // x20
  int v26; // w1
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7

  if ( (unk_6E3FA0D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RegionListCell__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RegionListCell___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__RegionListCell__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RegionListCell__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RegionListCell__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RegionListCell__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__RegionListCell__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA0D = 1;
  }
  v19 = *(_QWORD *)(a1 + 40);
  v18 = (__int64 *)(a1 + 40);
  v17 = v19;
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v19 != 0 )
  {
    v14 = &M_System_Collections_Generic_Dictionary_string__RegionListCell__TypeInfo;
    v13 = &M_Method_System_Collections_Generic_Dictionary_string__RegionListCell___ctor__;
    v15 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RegionListCell__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
      &a11,
      v17,
      M_Method_System_Collections_Generic_Dictionary_string__RegionListCell__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RegionListCell__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
            &a11,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RegionListCell__Dispose__);
          goto LABEL_14;
        }
        v20 = *((_QWORD *)&a12 + 1);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) == 0 );
      if ( v20 == 0 )
        break;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v20, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v21, 0);
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
  v25 = v24;
  if ( v26 == 1 )
  {
    v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a9 = v27;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
      a10,
      *v15);
    if ( v27 == 0 )
    {
LABEL_14:
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v14);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(v22, *v13);
      *v18 = v22;
      return ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v18, v22);
    }
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
  }
  ((void (__fastcall *)(__int64 *))unk_2CF27D0)(&a9);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return Photon_Pun_Demo_Cockpit_PunCockpit__LoadLevel(v29, v30, v31, v32, v33, v34, v35, v36);
}


// ===== Photon.Pun.Demo.Cockpit.RegionListView :: public void OnEnable()
// RVA 0x569AE74-0x569AEA8
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListView__OnEnable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  __int64 v10; // x0

  Photon_Pun_Demo_Cockpit_RegionListView__ResetList(a1, a2, a3, a4, a5, a6, a7, a8);
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v9, 0) != 0 )
    JUMPOUT(0x62F1A18);
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_RegionListView___ctor(v10);
}


// ===== Photon.Pun.Demo.Cockpit.RegionListView :: public void .ctor()
// RVA 0x569AEA8-0x569AF30
void __fastcall Photon_Pun_Demo_Cockpit_RegionListView___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA0E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RegionListCell___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__RegionListCell__TypeInfo);
    unk_6E3FA0E = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__RegionListCell__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_string__RegionListCell___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  JUMPOUT(0x62F49EC);
}


