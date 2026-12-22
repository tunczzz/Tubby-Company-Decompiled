// ===== GrahamVR.Networking.GrahamVRLauncher :: private void Start()
// RVA 0x2F3541C-0x2F361E8
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Networking_GrahamVRLauncher__Start(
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
  _QWORD *v16; // x22
  _QWORD *v17; // x24
  _QWORD *v18; // x25
  _QWORD *v19; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 result; // x0
  __int64 v28; // x20
  int v29; // s1
  int v30; // s2
  float v31; // s0
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x8
  __int64 v35; // x20
  __int64 v36; // x20
  __int64 v37; // x20
  __int64 v38; // x20
  __int64 v39; // x8
  __int64 v40; // x20
  __int64 v41; // x20
  __int64 v42; // x8
  __int64 v43; // x20
  __int64 v44; // x20
  __int64 v45; // x8
  __int64 v46; // x20
  __int64 v47; // x20
  __int64 v48; // x8
  __int64 v49; // x20
  __int64 v50; // x20
  __int64 v51; // x8
  __int64 v52; // x20
  __int64 v53; // x20
  __int64 v54; // x20
  int v55; // s1
  int v56; // s2
  __int64 v57; // x20
  __int64 v58; // x8
  __int64 v59; // x20
  __int64 v60; // x20
  __int64 v61; // x8
  __int64 v62; // x20
  __int64 v63; // x20
  __int64 v64; // x8
  __int64 v65; // x20
  __int64 v66; // x20
  __int64 v67; // x8
  __int64 v68; // x20
  __int64 v69; // x20
  __int64 v70; // x8
  __int64 v71; // x20
  __int64 v72; // x20
  __int64 v73; // x8
  __int64 v74; // x20
  __int64 v75; // x20
  int v76; // w8
  int v77; // w9
  __int64 v78; // x20
  int v79; // s1
  int v80; // s2
  void *vr_top; // x20
  void *v82; // x20
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x20
  __int64 v86; // x21
  __int64 v87; // x0
  __int64 v88; // x20
  int v89; // w1
  __int64 v90; // x20
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x1
  __int64 v94; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF
  __va_list_tag *v95; // [xsp+10h] [xbp+10h]
  void *v96; // [xsp+18h] [xbp+18h]
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  v19 = (_QWORD *)&unk_6E34000;
  if ( (byte_6E346A5[257] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_CanvasGroup___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_CanvasGroup__Vector3__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher_CloseSettings__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher_CloseShop__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher_CloseView__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher_LoadStore__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher_OpenSettings__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher_Play__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__Start_b__87_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__Start_b__87_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__Start_b__87_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__Start_b__87_3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__Start_b__87_4__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Username);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_v);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TUBBY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_COMING_SOON);
    byte_6E346A5[257] = 1;
  }
  va_start(va, a16);
  v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_Username, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v21, 0) & 1) != 0 )
  {
    v19 = &StringLiteral_TUBBY;
    va[0].__vr_offs = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(1000, 9999, 0);
    v22 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__vr_offs, 0);
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_TUBBY, v22, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(StringLiteral_Username, v23, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  }
  v24 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0) & 1) != 0 )
  {
    v19 = &StringLiteral_v;
    v25 = *(_QWORD *)(a1 + 160);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v26 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_version)(0);
    result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_v, v26, 0);
    if ( v25 == 0 )
      goto LABEL_162;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 1368LL))(
      v25,
      result,
      *(_QWORD *)(*(_QWORD *)v25 + 1376LL));
  }
  v28 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v28, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 128);
    if ( result == 0 )
      goto LABEL_162;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(result, 0);
    if ( result == 0 )
      goto LABEL_162;
    *(float *)(a1 + 660) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_anchoredPosition3D)(
                             result,
                             0);
    *(_DWORD *)(a1 + 664) = v29;
    *(_DWORD *)(a1 + 668) = v30;
  }
  v31 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v32 = M_UnityEngine_Object_TypeInfo;
  v33 = *(_QWORD *)(a1 + 176);
  *(float *)(a1 + 656) = v31 + 2.0;
  if ( *(_DWORD *)(v32 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0);
  if ( (result & 1) != 0 )
  {
    v34 = *(_QWORD *)(a1 + 176);
    if ( v34 == 0 )
      goto LABEL_162;
    v35 = *(_QWORD *)(v34 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher_Play__,
               0);
    if ( v35 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v35, v19, 0);
  }
  v36 = *(_QWORD *)(a1 + 240);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = &M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1) != 0 )
  {
    v37 = *(_QWORD *)(a1 + 240);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRLauncher__MakePlaceholder(v37, StringLiteral_COMING_SOON);
  }
  v38 = *(_QWORD *)(a1 + 256);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v38, 0);
  if ( (result & 1) != 0 )
  {
    v39 = *(_QWORD *)(a1 + 256);
    if ( v39 == 0 )
      goto LABEL_162;
    v40 = *(_QWORD *)(v39 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher_CloseShop__,
               0);
    if ( v40 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v40, v19, 0);
  }
  v41 = *(_QWORD *)(a1 + 288);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0);
  if ( (result & 1) != 0 )
  {
    v42 = *(_QWORD *)(a1 + 288);
    if ( v42 == 0 )
      goto LABEL_162;
    v43 = *(_QWORD *)(v42 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher__Start_b__87_0__,
               0);
    if ( v43 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v43, v19, 0);
  }
  v44 = *(_QWORD *)(a1 + 296);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v44, 0);
  if ( (result & 1) != 0 )
  {
    v45 = *(_QWORD *)(a1 + 296);
    if ( v45 == 0 )
      goto LABEL_162;
    v46 = *(_QWORD *)(v45 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher__Start_b__87_1__,
               0);
    if ( v46 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v46, v19, 0);
  }
  v47 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v47, 0);
  if ( (result & 1) != 0 )
  {
    v48 = *(_QWORD *)(a1 + 88);
    if ( v48 == 0 )
      goto LABEL_162;
    v49 = *(_QWORD *)(v48 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher_CloseShop__,
               0);
    if ( v49 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v49, v19, 0);
  }
  v50 = *(_QWORD *)(a1 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v50, 0);
  if ( (result & 1) != 0 )
  {
    v51 = *(_QWORD *)(a1 + 96);
    if ( v51 == 0 )
      goto LABEL_162;
    v52 = *(_QWORD *)(v51 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher__Start_b__87_2__,
               0);
    if ( v52 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v52, v19, 0);
  }
  v53 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v53, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 104);
    if ( result == 0 )
      goto LABEL_162;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(result, 0);
    if ( result == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(result, 0, 0);
  }
  v54 = *(_QWORD *)(a1 + 248);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v54, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 248);
    if ( result == 0 )
      goto LABEL_162;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
    if ( result == 0 )
      goto LABEL_162;
    *(float *)(a1 + 672) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(result, 0);
    *(_DWORD *)(a1 + 676) = v55;
    *(_DWORD *)(a1 + 680) = v56;
  }
  v57 = *(_QWORD *)(a1 + 480);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v57, 0);
  if ( (result & 1) != 0 )
  {
    v58 = *(_QWORD *)(a1 + 480);
    if ( v58 == 0 )
      goto LABEL_162;
    v59 = *(_QWORD *)(v58 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher_OpenSettings__,
               0);
    if ( v59 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v59, v19, 0);
  }
  v60 = *(_QWORD *)(a1 + 496);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v60, 0);
  if ( (result & 1) != 0 )
  {
    v61 = *(_QWORD *)(a1 + 496);
    if ( v61 == 0 )
      goto LABEL_162;
    v62 = *(_QWORD *)(v61 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher_CloseSettings__,
               0);
    if ( v62 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v62, v19, 0);
  }
  v63 = *(_QWORD *)(a1 + 512);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v63, 0);
  if ( (result & 1) != 0 )
  {
    v64 = *(_QWORD *)(a1 + 512);
    if ( v64 == 0 )
      goto LABEL_162;
    v65 = *(_QWORD *)(v64 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher__Start_b__87_3__,
               0);
    if ( v65 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v65, v19, 0);
  }
  v66 = *(_QWORD *)(a1 + 528);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v66, 0);
  if ( (result & 1) != 0 )
  {
    v67 = *(_QWORD *)(a1 + 528);
    if ( v67 == 0 )
      goto LABEL_162;
    v68 = *(_QWORD *)(v67 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher_CloseView__,
               0);
    if ( v68 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v68, v19, 0);
  }
  v69 = *(_QWORD *)(a1 + 536);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v69, 0);
  if ( (result & 1) != 0 )
  {
    v70 = *(_QWORD *)(a1 + 536);
    if ( v70 == 0 )
      goto LABEL_162;
    v71 = *(_QWORD *)(v70 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher__Start_b__87_4__,
               0);
    if ( v71 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v71, v19, 0);
  }
  v72 = *(_QWORD *)(a1 + 552);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v72, 0);
  if ( (result & 1) != 0 )
  {
    v73 = *(_QWORD *)(a1 + 552);
    if ( v73 == 0 )
      goto LABEL_162;
    v74 = *(_QWORD *)(v73 + 32);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v19,
               a1,
               M_Method_GrahamVR_Networking_GrahamVRLauncher_CloseView__,
               0);
    if ( v74 == 0 )
      goto LABEL_162;
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v74, v19, 0);
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_CanvasGroup___TypeInfo, 3);
  if ( result == 0 )
    goto LABEL_162;
  v75 = result;
  if ( *(_DWORD *)(result + 24) == 0 )
    goto LABEL_163;
  *(_QWORD *)(result + 32) = *(_QWORD *)(a1 + 488);
  v19 = (_QWORD *)(result + 32);
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(result + 32);
  if ( (*(_DWORD *)(v75 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_163;
  *(_QWORD *)(v75 + 40) = *(_QWORD *)(a1 + 520);
  v19 = (_QWORD *)(v75 + 40);
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v75 + 40);
  if ( *(_DWORD *)(v75 + 24) <= 2u )
    goto LABEL_163;
  *(_QWORD *)(v75 + 48) = *(_QWORD *)(a1 + 544);
  v19 = (_QWORD *)(v75 + 48);
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v75 + 48);
  v76 = *(_DWORD *)(v75 + 24);
  va[0].__vr_offs = 0;
  if ( v76 >= 1 )
  {
    v77 = 0;
    v18 = &M_Method_System_Collections_Generic_Dictionary_CanvasGroup__Vector3__set_Item__;
    do
    {
      if ( v77 >= (unsigned int)v76 )
        goto LABEL_163;
      v19 = *(_QWORD **)(v75 + 8LL * v77 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0);
      if ( (result & 1) != 0 )
      {
        if ( v19 == nullptr )
          goto LABEL_162;
        v16 = *(_QWORD **)(a1 + 576);
        result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(v19, 0);
        if ( result == 0 )
          goto LABEL_162;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(result, 0);
        if ( v16 == nullptr )
          goto LABEL_162;
        ((void (__fastcall *)(_QWORD *, _QWORD *, _QWORD))System_Collections_Generic_Dictionary_object__Vector3___set_Item)(
          v16,
          v19,
          M_Method_System_Collections_Generic_Dictionary_CanvasGroup__Vector3__set_Item__);
        ((void (__fastcall *)(_QWORD *, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v19, 0, 0.0);
        ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v19, 0, 0);
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v19, 0);
      }
      v76 = *(_DWORD *)(v75 + 24);
      v77 = ++va[0].__vr_offs;
    }
    while ( va[0].__vr_offs < v76 );
  }
  v78 = *(_QWORD *)(a1 + 488);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v78, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 488);
    if ( result == 0 )
      goto LABEL_162;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
    if ( result == 0 )
      goto LABEL_162;
    *(float *)(a1 + 584) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(result, 0);
    *(_DWORD *)(a1 + 588) = v79;
    *(_DWORD *)(a1 + 592) = v80;
  }
  GrahamVR_Networking_GrahamVRLauncher__UpdateNav(a1);
  GrahamVR_Networking_GrahamVRLauncher__BuildUpdates(a1);
  GrahamVR_Networking_GrahamVRLauncher__SetShopVisible(a1, 0, 1);
  GrahamVR_Networking_GrahamVRLauncher__SetFade(a1, 1.0);
  result = *(_QWORD *)(a1 + 72);
  if ( result == 0 )
    goto LABEL_162;
  v18 = &M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__;
  v16 = &M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__;
  v19 = &M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &v94,
    result,
    M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
  va[0].__vr_top = v96;
  *(_OWORD *)&va[0].__stack = *(_OWORD *)&v94;
  v94 = 0;
  v95 = va;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              va,
              M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          va,
          M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
        goto LABEL_142;
      }
      vr_top = va[0].__vr_top;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
    }
    while ( (((__int64 (__fastcall *)(void *, _QWORD))UnityEngine_Object__op_Implicit)(vr_top, 0) & 1) == 0 );
    if ( vr_top == nullptr )
      break;
    ((void (__fastcall *)(void *, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(vr_top, 0, 0.0);
    ((void (__fastcall *)(void *, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_interactable)(vr_top, 0, 0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(vr_top, 0);
  }
  while ( 1 )
  {
    v87 = ((__int64 (*)(void))unk_2D83BE0)();
    v88 = v87;
    if ( v89 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_296B068)(&v94);
      goto LABEL_169;
    }
    v90 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v87);
    v94 = v90;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      v95,
      *v19);
    if ( v90 != 0 )
    {
      v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v90);
      ((void (__fastcall *)(__int64 *))unk_296B068)(&v94);
LABEL_169:
      v91 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v88);
      v92 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v91);
      return GrahamVR_Networking_GrahamVRLauncher__MakePlaceholder(v92, v93);
    }
LABEL_142:
    result = *(_QWORD *)(a1 + 80);
    if ( result != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &v94,
        result,
        *v18);
      va[0].__vr_top = v96;
      *(_OWORD *)&va[0].__stack = *(_OWORD *)&v94;
      v94 = 0;
      v95 = va;
      while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 va,
                 *v16)
             & 1) != 0 )
      {
        v82 = va[0].__vr_top;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v83 = ((__int64 (__fastcall *)(void *, _QWORD))UnityEngine_Object__op_Implicit)(v82, 0);
        if ( (v83 & 1) != 0 )
        {
          if ( v82 == nullptr )
            goto LABEL_164;
          ((void (__fastcall *)(void *, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v82, 0, 0.0);
          if ( *(_DWORD *)(*v17 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v82, 0);
        }
      }
      ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        va,
        *v19);
      v84 = GrahamVR_Networking_GrahamVRLauncher__Boot(a1);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v84, 0);
      if ( byte_6E346A5[308] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
        byte_6E346A5[308] = 1;
      }
      v85 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v85, 0, 0);
      if ( (result & 1) == 0 )
        return result;
      if ( v85 != 0 )
        break;
    }
LABEL_162:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_163:
    v83 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_164:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v83);
  }
  if ( *(_BYTE *)(v85 + 104) != 0 )
    return GrahamVR_Networking_GrahamVRLauncher__LoadStore(a1);
  v86 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v86,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRLauncher_LoadStore__,
    0);
  return GrahamVR_Networking_GrahamVRMetaAuth__add_OnAuthComplete(v85, v86);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static void MakePlaceholder(GrahamVRPokeButton button, string label)
// RVA 0x2F361E8-0x2F362A4
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__MakePlaceholder(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w8
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (byte_6E346A5[275] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_TMP_Text___);
    byte_6E346A5[275] = 1;
  }
  if ( a1 != 0
    && (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                   a1,
                   1,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_TMP_Text___)) != 0 )
  {
    v5 = *(_DWORD *)(result + 24);
    v6 = result;
    if ( v5 < 1 )
    {
LABEL_10:
      *(_BYTE *)(a1 + 216) = 0;
      return result;
    }
    v7 = 0;
    while ( (unsigned int)v7 < v5 )
    {
      v8 = *(_QWORD *)(v6 + 32 + 8 * v7);
      if ( v8 == 0 )
        goto LABEL_11;
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 1368LL))(
                 v8,
                 a2,
                 *(_QWORD *)(*(_QWORD *)v8 + 1376LL));
      v5 = *(_DWORD *)(v6 + 24);
      if ( (int)++v7 >= v5 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_11:
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v9, v10);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static void SetButtonsActive(CanvasGroup g, bool on)
// RVA 0x2F362A4-0x2F363E0
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(__int64 a1, char a2)
{
  __int64 result; // x0
  int v5; // w8
  __int64 v6; // x20
  unsigned int v7; // w24
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0

  if ( (byte_6E346A5[289] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRPokeButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[289] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a1 == 0
      || (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                     a1,
                     1,
                     M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRPokeButton___)) == 0 )
    {
LABEL_19:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Networking_GrahamVRLauncher__UpdateNav(v10);
    }
    v5 = *(_DWORD *)(result + 24);
    v6 = result;
    if ( v5 >= 1 )
    {
      v7 = 0;
      while ( v7 < v5 )
      {
        v8 = *(_QWORD *)(v6 + 8LL * (int)v7 + 32);
        if ( v8 == 0 )
          goto LABEL_19;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
               v8,
               M_Method_UnityEngine_Component_GetComponent_Collider___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0);
        if ( (result & 1) != 0 )
        {
          if ( v9 == 0 )
            goto LABEL_19;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v9, a2 & 1, 0);
        }
        v5 = *(_DWORD *)(v6 + 24);
        if ( (int)++v7 >= v5 )
          return result;
      }
      goto LABEL_20;
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void UpdateNav()
// RVA 0x2F363E0-0x2F364A4
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__UpdateNav(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x0

  if ( (byte_6E346A5[288] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[288] = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 112) == 0 )
    {
LABEL_14:
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRLauncher__BuildUpdates(v5);
    }
    ((void (*)(void))UnityEngine_Behaviour__set_enabled)();
  }
  v3 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 120) != 0 )
      JUMPOUT(0x62ECFC4);
    goto LABEL_14;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void BuildUpdates()
// RVA 0x2F364A4-0x2F36934
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__BuildUpdates(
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
        __int128 *a11,
        _QWORD *a12,
        __int128 a13,
        _QWORD *a14)
{
  __int64 v15; // x20
  __int64 result; // x0
  __int64 v17; // x20
  _QWORD *v18; // x0
  float v19; // s1
  float v20; // s8
  float v21; // s9
  __int64 v22; // x20
  __int64 v23; // x21
  _QWORD *v24; // x22
  __int64 v25; // x0
  __int64 v26; // x20
  _QWORD *v27; // x0
  _QWORD *v28; // x21
  __int64 v29; // x0
  __int64 v30; // x20
  int v31; // w8
  unsigned int v32; // w23
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x19
  int v41; // w1
  __int64 v42; // x19
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x1
  __int64 v46; // x2

  if ( (byte_6E346A5[281] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_UpdateEntry__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_UpdateEntry__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_UpdateEntry__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncher_UpdateEntry__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Date);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tag);
    byte_6E346A5[281] = 1;
  }
  v15 = a1[26];
  a13 = 0u;
  a14 = nullptr;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v17 = a1[27];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v18 = (_QWORD *)a1[27];
  if ( v18 == nullptr )
    goto LABEL_48;
  ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, 0, 0);
  v18 = (_QWORD *)a1[27];
  if ( v18 == nullptr )
    goto LABEL_48;
  v18 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
  if ( v18 == nullptr )
    goto LABEL_48;
  if ( *v18 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (*)(void))UnityEngine_RectTransform__get_sizeDelta)();
    v18 = (_QWORD *)a1[28];
    if ( v18 != nullptr )
    {
      v20 = v19 + 18.0;
      ((void (__fastcall *)(__int64 *__return_ptr, _QWORD *, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v18,
        M_Method_System_Collections_Generic_List_GrahamVRLauncher_UpdateEntry__GetEnumerator__);
      v21 = 0.0;
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
LABEL_15:
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_UpdateEntry__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a13,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_UpdateEntry__Dispose__);
        v23 = a1[26];
        v22 = a1[27];
        v24 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__Instantiate_object__4)(
                v22,
                v23,
                M_Method_UnityEngine_Object_Instantiate_GameObject____0);
        v26 = v25;
        if ( v25 == 0 )
          break;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v25, 1, 0);
        v27 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v26, 0);
        v28 = v27;
        if ( v27 == nullptr )
          goto LABEL_46;
        if ( *v27 != M_UnityEngine_RectTransform_TypeInfo )
          goto LABEL_44;
        ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_RectTransform__get_anchoredPosition)(v27, 0);
        ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_RectTransform__set_anchoredPosition)(v28, 0);
        v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                v26,
                1,
                M_Method_UnityEngine_GameObject_GetComponentsInChildren_TMP_Text___);
        v30 = v29;
        if ( v29 == 0 )
          goto LABEL_47;
        v21 = v20 + v21;
        v31 = *(_DWORD *)(v29 + 24);
        if ( v31 >= 1 )
        {
          v32 = 0;
          while ( v32 < v31 )
          {
            v33 = v30 + 8LL * (int)v32;
            v28 = *(_QWORD **)(v33 + 32);
            if ( v28 == nullptr )
              goto LABEL_40;
            v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v33 + 32), 0);
            v35 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v34,
                    StringLiteral_Tag,
                    0);
            if ( (v35 & 1) != 0 )
            {
              if ( v24 == nullptr )
                goto LABEL_41;
              v29 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v28 + 1368LL))(
                      v28,
                      v24[2],
                      *(_QWORD *)(*v28 + 1376LL));
            }
            else
            {
              v36 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__get_name)(v28, 0);
              v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                      v36,
                      StringLiteral_Date,
                      0);
              if ( (v37 & 1) != 0 )
              {
                if ( v24 == nullptr )
                  goto LABEL_42;
                v29 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v28 + 1368LL))(
                        v28,
                        v24[3],
                        *(_QWORD *)(*v28 + 1376LL));
              }
              else
              {
                v38 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__get_name)(v28, 0);
                v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                        v38,
                        StringLiteral_Title,
                        0);
                if ( (v29 & 1) != 0 )
                {
                  if ( v24 == nullptr )
                    goto LABEL_43;
                  v29 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v28 + 1368LL))(
                          v28,
                          v24[4],
                          *(_QWORD *)(*v28 + 1376LL));
                }
              }
            }
            v31 = *(_DWORD *)(v30 + 24);
            if ( (int)++v32 >= v31 )
              goto LABEL_15;
          }
          v29 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_40:
          v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_41:
          v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_42:
          v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_43:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_44:
          v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v28);
          break;
        }
      }
      v27 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_46:
      v29 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v27);
LABEL_47:
      v18 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
    }
LABEL_48:
    v18 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v18);
  }
  v39 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v18);
  v40 = v39;
  if ( v41 != 1 )
  {
LABEL_52:
    ((void (__fastcall *)(__int64 *))unk_296B098)(&a10);
    v43 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
    v44 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v43);
    return GrahamVR_Networking_GrahamVRLauncher__SetShopVisible(v44, v45, v46);
  }
  v42 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
  a10 = v42;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_UpdateEntry__Dispose__);
  if ( v42 != 0 )
  {
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v42);
    goto LABEL_52;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void SetShopVisible(bool shop, bool instant)
// RVA 0x2F36934-0x2F36BA8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SetShopVisible(
        __int64 a1,
        char a2,
        char a3,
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
  _QWORD *v14; // x23
  _QWORD *v15; // x24
  _QWORD *v16; // x25
  __int64 v20; // x0
  float v21; // s8
  __int64 v22; // x22
  __int64 v23; // x21
  long double v24; // q0
  __int64 v25; // x20
  __int64 v27; // x0
  __int64 v28; // x21
  int v29; // w1
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  float v33; // s0

  if ( (byte_6E346A5[283] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[283] = 1;
  }
  v20 = *(_QWORD *)(a1 + 72);
  a13 = 0u;
  a14 = 0;
  if ( v20 != 0 )
  {
    v15 = &M_UnityEngine_Object_TypeInfo;
    v14 = &M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo;
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v20,
      M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    if ( (a2 & 1) != 0 )
      v21 = 0.0;
    else
      v21 = 1.0;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
          goto LABEL_16;
        }
        v22 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) == 0
           || (a3 & 1) != 0 );
      if ( v22 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v22, 0, v21);
    }
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  while ( 1 )
  {
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    v28 = v27;
    if ( v29 != 1 )
      goto LABEL_33;
    v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
    a10 = v30;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v16);
    if ( v30 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
LABEL_33:
      ((void (__fastcall *)(__int64 *))unk_296B068)(&a10);
      v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
      v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
      return GrahamVR_Networking_GrahamVRLauncher__SetFade(v32, v33);
    }
LABEL_16:
    v23 = *(_QWORD *)(a1 + 248);
    if ( *(_DWORD *)(*v15 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0) & 1) == 0 )
      goto LABEL_26;
    v20 = *(_QWORD *)(a1 + 248);
    if ( v20 != 0 )
    {
      *(_QWORD *)&v24 = 0;
      if ( (a2 & 1) != 0 )
        *(float *)&v24 = 1.0;
      ((void (__fastcall *)(long double))UnityEngine_CanvasGroup__set_alpha)(v24);
      v20 = *(_QWORD *)(a1 + 248);
      if ( v20 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
        if ( v20 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
            v20,
            0,
            *(float *)(a1 + 672),
            *(float *)(a1 + 676),
            *(float *)(a1 + 680));
          v20 = *(_QWORD *)(a1 + 248);
          if ( v20 != 0 )
            break;
        }
      }
    }
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v20, a2 & 1, 0);
LABEL_26:
  v25 = *(_QWORD *)(a1 + 248);
  if ( *(_DWORD *)(*v14 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v25, a2 & 1);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void SetFade(float a)
// RVA 0x2F36BA8-0x2F36C78
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SetFade(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E346A5[280] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[280] = 1;
  }
  v2 = *(_QWORD *)(a1 + 200);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 200) != 0 )
    {
      ((void (*)(void))UnityEngine_Renderer__set_enabled)();
      v4 = *(_QWORD *)(a1 + 200);
      if ( v4 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v4, 0) != 0 )
        JUMPOUT(0x62BE4E8);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncher__Boot(v5);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private IEnumerator Boot()
// RVA 0x2F36C78-0x2F36CEC
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Boot(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (byte_6E346A5[259] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher__Boot_d__89_TypeInfo);
    byte_6E346A5[259] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher__Boot_d__89_TypeInfo);
  v3 = GrahamVR_Networking_GrahamVRLauncher__Boot_d__89___ctor(v2, 0, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
    return v2;
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_Networking_GrahamVRLauncher__LoadStore(v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void LoadStore()
// RVA 0x2F36CEC-0x2F370D4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__LoadStore(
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
  __int64 v15; // x20
  __int64 result; // x0
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x23
  __int64 v20; // x8
  __int64 v21; // x1
  __int64 v22; // x9
  __int64 v23; // x10
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x21
  int v31; // w1
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (byte_6E346A5[295] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_PurchaseList__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_ProductList__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__LoadStore_b__149_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__LoadStore_b__149_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_ProductList__OnComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_PurchaseList__OnComplete__);
    byte_6E346A5[295] = 1;
  }
  a13 = 0u;
  a14 = 0;
  GrahamVR_Networking_GrahamVRLauncher__RefreshStatus(a1);
  v15 = *(_QWORD *)(a1 + 232);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[321] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
      byte_6E346A5[321] = 1;
    }
    result = M_Oculus_Platform_Core_TypeInfo;
    if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_Oculus_Platform_Core_TypeInfo;
    }
    if ( **(_BYTE **)(result + 184) != 0 )
    {
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
                 v17,
                 M_Method_System_Collections_Generic_List_string___ctor__);
      v18 = *(_QWORD *)(a1 + 232);
      if ( v18 != 0 )
      {
        result = *(_QWORD *)(v18 + 24);
        if ( result != 0 )
        {
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a10,
            result,
            M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__GetEnumerator__);
          a13 = *(_OWORD *)&a10;
          a14 = a12;
          a10 = 0;
          a11 = &a13;
          while ( 1 )
          {
            do
            {
              if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                      &a13,
                      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__MoveNext__)
                  & 1) == 0 )
              {
                result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                           &a13,
                           M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
                goto LABEL_25;
              }
              v19 = a14;
            }
            while ( a14 == 0
                 || (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(
                       *(_QWORD *)(a14 + 40),
                       0)
                   & 1) != 0 );
            if ( v17 == 0 )
              break;
            v20 = *(_QWORD *)(v17 + 16);
            v21 = *(_QWORD *)(v19 + 40);
            v22 = M_Method_System_Collections_Generic_List_string__Add__;
            ++*(_DWORD *)(v17 + 28);
            if ( v20 == 0 )
              break;
            v23 = *(int *)(v17 + 24);
            if ( (unsigned int)v23 >= *(_DWORD *)(v20 + 24) )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                v17,
                v21,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 32) + 192LL) + 112LL));
            }
            else
            {
              v24 = v20 + 8 * v23;
              *(_DWORD *)(v17 + 24) = v23 + 1;
              *(_QWORD *)(v24 + 32) = v21;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 32);
            }
          }
          result = ((__int64 (*)(void))unk_2D83BE0)();
        }
      }
      while ( 1 )
      {
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        v30 = v29;
        if ( v31 != 1 )
          break;
        v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
        a10 = v32;
        ((void (*)(void))__cxa_end_catch)();
        result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   a11,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
        if ( v32 != 0 )
        {
          v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
          break;
        }
LABEL_25:
        if ( v17 != 0 )
        {
          if ( *(_DWORD *)(v17 + 24) == 0 )
            return result;
          v25 = ((__int64 (__fastcall *)(_QWORD))Oculus_Platform_IAP__GetViewerPurchases)(0);
          v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_PurchaseList__TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
                     v26,
                     a1,
                     M_Method_GrahamVR_Networking_GrahamVRLauncher__LoadStore_b__149_0__,
                     0);
          if ( v25 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))Oculus_Platform_Request_object___OnComplete)(
              v25,
              v26,
              M_Method_Oculus_Platform_Request_PurchaseList__OnComplete__);
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                    v17,
                    M_Method_System_Collections_Generic_List_string__ToArray__);
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_IAP__GetProductsBySKU)(v27, 0);
            v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_ProductList__TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
                       v28,
                       a1,
                       M_Method_GrahamVR_Networking_GrahamVRLauncher__LoadStore_b__149_1__,
                       0);
            if ( v17 != 0 )
              return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Oculus_Platform_Request_object___OnComplete)(
                       v17,
                       v28,
                       M_Method_Oculus_Platform_Request_ProductList__OnComplete__);
          }
        }
      }
      ((void (__fastcall *)(__int64 *))unk_296B0F0)(&a10);
      v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
      v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
      return GrahamVR_Networking_GrahamVRLauncher__OnDestroy(v34);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void OnDestroy()
// RVA 0x2F370D4-0x2F37210
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E346A5[258] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher_LoadStore__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[258] = 1;
  }
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( byte_6E346A5[308] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    v4 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
           v5,
           a1,
           M_Method_GrahamVR_Networking_GrahamVRLauncher_LoadStore__,
           0);
    if ( v4 != 0 )
    {
      return GrahamVR_Networking_GrahamVRMetaAuth__remove_OnAuthComplete(v4, v5);
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
      return GrahamVR_Networking_GrahamVRLauncher__ShowMenu(v7);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void ShowMenu()
// RVA 0x2F37210-0x2F374C4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__ShowMenu(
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
  _QWORD *v14; // x21
  __int64 v16; // x0
  int v17; // w24
  __int64 v18; // x20
  __int64 v19; // x1
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x1
  __int64 v24; // x0
  __int64 v25; // x20
  int v26; // w1
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (byte_6E346A5[260] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[260] = 1;
  }
  v16 = *(_QWORD *)(a1 + 80);
  a13 = 0u;
  a14 = 0;
  if ( v16 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v16,
      M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
    v17 = 0;
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a13,
               M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__)
           & 1) != 0 )
    {
      v18 = a14;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0) & 1) != 0 )
      {
        ++v17;
        v19 = GrahamVR_Networking_GrahamVRLauncher__PanelIn(a1);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v19, 0);
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
    v20 = *(_QWORD *)(a1 + 72);
    if ( v20 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v20,
        M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
      a14 = a12;
      a13 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__)
             & 1) != 0 )
      {
        v21 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) != 0 )
        {
          v22 = GrahamVR_Networking_GrahamVRLauncher__PanelIn(a1);
          ++v17;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v22, 0);
        }
      }
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a13,
        M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
      return GrahamVR_Networking_GrahamVRLauncher__RefreshStatus(a1);
    }
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
  v25 = v24;
  if ( v26 == 1 )
  {
    v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a10 = v27;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
    if ( v27 == 0 )
      return GrahamVR_Networking_GrahamVRLauncher__RefreshStatus(a1);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
    ((void (__fastcall *)(__int64 *))unk_296B068)(&a10);
  }
  else
  {
    ((void (__fastcall *)(__int64 *))unk_296B068)(&a10);
  }
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return GrahamVR_Networking_GrahamVRLauncher__PanelIn(v29);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private IEnumerator PanelIn(CanvasGroup g, float delay, bool chrome = False)
// RVA 0x2F374C4-0x2F37570
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__PanelIn(__int64 a1, __int64 a2, char a3, float a4)
{
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v11; // x0

  if ( (byte_6E346A5[268] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110_TypeInfo);
    byte_6E346A5[268] = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110_TypeInfo);
  v9 = GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110___ctor(v8, 0, 0);
  if ( v8 != 0 )
  {
    *(_QWORD *)(v8 + 56) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 56, a1);
    *(_QWORD *)(v8 + 40) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 40, a2);
    *(float *)(v8 + 32) = a4;
    *(_BYTE *)(v8 + 48) = a3 & 1;
    return v8;
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
    return GrahamVR_Networking_GrahamVRLauncher__RefreshStatus(v11);
  }
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void RefreshStatus()
// RVA 0x2F37570-0x2F37BF8
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__RefreshStatus(
        __int64 result,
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
        __int64 a17,
        __int64 a18,
        __int64 a19,
        double a20)
{
  __int64 v12; // x19
  int v13; // w8
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x0
  long double v19; // q0
  float v20; // s8
  __int64 *v21; // x8
  __int64 v22; // x8
  __int64 v23; // x10
  __int64 v24; // x24
  __int64 v25; // x22
  int v26; // w9
  __int64 v27; // x11
  _QWORD *v28; // x12
  int v29; // w13
  int v30; // w14
  float v31; // s9
  float v32; // s10
  float v33; // s10
  double v34; // d8
  double v35; // d0
  double v36; // d0
  double v37; // d1
  double v38; // d1
  int v39; // w9
  int v40; // w8
  __int64 v41; // x20
  __int64 v42; // x21
  __int64 v43; // x1
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x20
  float v48; // s0
  __int64 v49; // x8
  int v50; // w8
  float v51; // s0
  int v52; // w9
  int v53; // w8
  __int64 v54; // x21
  __int64 v55; // x0
  __int64 v56; // x20
  __int64 v57; // x2
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x20
  __int64 v61; // x0
  char LoginPassed; // w0
  __int64 v63; // x0

  v12 = result;
  if ( (byte_6E346A5[270] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____104);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Login);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Starting___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Securing_login);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___35);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____size_75__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_____Login_verified_____Ready);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__x__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_______14);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___53);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___size_);
    byte_6E346A5[270] = 1;
  }
  v13 = *(unsigned __int8 *)(v12 + 612);
  HIDWORD(a18) = 0;
  if ( v13 == 0 )
  {
    v14 = *(_QWORD *)(v12 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( byte_6E346A5[319] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
        byte_6E346A5[319] = 1;
      }
      v15 = M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo;
      v16 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v15 = M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo;
      }
      v17 = **(_QWORD **)(v15 + 184);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
      if ( (v18 & 1) != 0 )
      {
        v20 = 0.0;
        v21 = (__int64 *)&StringLiteral_Starting___;
        goto LABEL_55;
      }
      if ( v17 == 0 )
        goto LABEL_95;
      v22 = *(_QWORD *)(v17 + 24);
      if ( (int)v22 >= 1 )
      {
        v23 = (unsigned int)v22 & ~((int)v22 >> 31);
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v27 = (unsigned int)*(_QWORD *)(v17 + 24);
        v28 = (_QWORD *)(v17 + 40);
        while ( v27 != 0 )
        {
          if ( v16 == 0 )
            goto LABEL_95;
          v29 = *((_DWORD *)v28 - 2);
          v30 = *(_DWORD *)(v16 + 32);
          if ( v30 <= v29 )
          {
            if ( v30 >= v29 )
            {
              if ( *(_QWORD *)(v16 + 40) != 0 )
              {
                if ( v24 == 0 )
                  v24 = *v28;
              }
              else if ( v25 == 0 )
              {
                v25 = *v28;
              }
            }
          }
          else
          {
            ++v26;
          }
          --v23;
          v28 += 2;
          --v27;
          if ( v23 == 0 )
            goto LABEL_32;
        }
        goto LABEL_96;
      }
      v26 = 0;
      v25 = 0;
      v24 = 0;
LABEL_32:
      v31 = (float)v26;
      LODWORD(v19) = 1120403456;
      if ( (int)v22 <= 1 )
        LODWORD(v22) = 1;
      v32 = (float)(int)v22;
      if ( byte_6E346A5[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_System_Math_TypeInfo, v19);
        byte_6E346A5[0] = 1;
      }
      v33 = (float)(v31 * 100.0) / v32;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(long double))unk_2D83AB4)(v19);
      v34 = v33;
      ((void (__fastcall *)(double *, double))modf)(&a20, v33);
      if ( v33 >= 0.0 )
      {
        if ( v35 == 0.5 )
        {
          v37 = 1.0;
          v36 = a20;
LABEL_43:
          v38 = v36 + v37;
          if ( ((__int64)v36 & 1) != 0 )
            v36 = v38;
          goto LABEL_48;
        }
        v36 = floor(v34 + 0.5);
      }
      else
      {
        if ( v35 == -0.5 )
        {
          v36 = a20;
          v37 = -1.0;
          goto LABEL_43;
        }
        v36 = ceil(v34 + -0.5);
      }
LABEL_48:
      v39 = (int)v36;
      v40 = *(_DWORD *)(v17 + 24);
      if ( v36 == INFINITY )
        v39 = 0x80000000;
      if ( v40 <= 1 )
        v40 = 1;
      HIDWORD(a18) = v39;
      if ( v16 == 0 )
        goto LABEL_95;
      if ( *(_DWORD *)(v16 + 32) != 6 )
      {
        v20 = v31 / (float)v40;
        if ( *(_QWORD *)(v16 + 40) != 0 )
        {
          v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
          if ( v18 == 0 )
            goto LABEL_95;
          v42 = v18;
          if ( *(_DWORD *)(v18 + 24) == 0 )
            goto LABEL_96;
          *(_QWORD *)(v18 + 32) = StringLiteral__x__;
          v18 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v18 + 32);
          if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_96;
          v43 = v24 != 0 ? v24 : StringLiteral_Login;
          *(_QWORD *)(v42 + 40) = v43;
          v18 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v42 + 40);
          if ( *(_DWORD *)(v42 + 24) <= 2u )
            goto LABEL_96;
          *(_QWORD *)(v42 + 48) = StringLiteral____size_75__;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v42 + 48);
          v44 = *(_QWORD *)(v16 + 40);
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v18 = GrahamVR_Networking_GrahamVRLauncher__ShortError(v44);
          if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_96;
          *(_QWORD *)(v42 + 56) = v18;
          v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 56, v18);
          if ( *(_DWORD *)(v42 + 24) <= 4u )
            goto LABEL_96;
          *(_QWORD *)(v42 + 64) = StringLiteral___size_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v42 + 64);
          v45 = v42;
        }
        else
        {
          v46 = M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v46 = M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo;
          }
          v47 = **(_QWORD **)(v46 + 184);
          v18 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
          v49 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 184LL);
          if ( v49 == 0 || v47 == 0 )
            goto LABEL_95;
          v50 = *(_DWORD *)(v49 + 24);
          v51 = v48 * 10.0;
          if ( v51 == INFINITY )
            v52 = 0x80000000;
          else
            v52 = (int)v51;
          v53 = v52 % v50;
          if ( (unsigned int)v53 >= *(_DWORD *)(v47 + 24) )
            goto LABEL_96;
          v54 = *(_QWORD *)(v47 + 8LL * v53 + 32);
          v55 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
          if ( v55 == 0 )
            goto LABEL_95;
          v56 = v55;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(v55, 0, StringLiteral___53);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v56, 1, v54);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v56, 2, StringLiteral____104);
          if ( v25 != 0 )
            v57 = v25;
          else
            v57 = StringLiteral_Securing_login;
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v56, 3, v57);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v56, 4, StringLiteral_______14);
          v58 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a18 + 4, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v56, 5, v58);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v56, 6, StringLiteral___35);
          v45 = v56;
        }
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v45, 0);
LABEL_83:
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
                v41,
                *(_QWORD *)(v12 + 688),
                0)
            & 1) == 0 )
        {
LABEL_86:
          v60 = *(_QWORD *)(v12 + 192);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v60, 0) & 1) == 0 )
            goto LABEL_91;
          v61 = *(_QWORD *)(v12 + 192);
          if ( v61 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Image__set_fillAmount)(v61, 0, v20);
LABEL_91:
            if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            LoginPassed = GrahamVR_Networking_GrahamVRLauncher__get_LoginPassed();
            return GrahamVR_Networking_GrahamVRLauncher__SetPlayWaiting(v12, (LoginPassed & 1) == 0);
          }
          goto LABEL_95;
        }
        v59 = *(_QWORD *)(v12 + 184);
        if ( v59 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v59 + 1368LL))(
            v59,
            v41,
            *(_QWORD *)(*(_QWORD *)v59 + 1376LL));
          *(_QWORD *)(v12 + 688) = v41;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 688, v41);
          goto LABEL_86;
        }
LABEL_95:
        v18 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_96:
        v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
        return GrahamVR_Networking_GrahamVRLauncher__BootTerminal(v63);
      }
      v20 = 1.0;
      v21 = (__int64 *)&StringLiteral_____Login_verified_____Ready;
LABEL_55:
      v41 = *v21;
      goto LABEL_83;
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private IEnumerator BootTerminal(float minSeconds)
// RVA 0x2F37BF8-0x2F37C7C
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__BootTerminal(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E346A5[261] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91_TypeInfo);
    byte_6E346A5[261] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91_TypeInfo);
  v5 = GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91___ctor(v4, 0, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a1);
    *(float *)(v4 + 40) = a2;
    return v4;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_Networking_GrahamVRLauncher__IntroRoutine(v7);
  }
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private IEnumerator IntroRoutine()
// RVA 0x2F37C7C-0x2F37CF0
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__IntroRoutine(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (byte_6E346A5[262] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101_TypeInfo);
    byte_6E346A5[262] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101_TypeInfo);
  v3 = GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101___ctor(v2, 0, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
    return v2;
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_Networking_GrahamVRLauncher__SkipHeld(v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static bool SkipHeld()
// RVA 0x2F37CF0-0x2F37E80
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SkipHeld(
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
        __int64 a12)
{
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x19
  unsigned __int64 v15; // x22
  char v16; // w21
  __int64 v17; // x1
  __int64 v18; // x0
  char v19; // w20
  __int64 v20; // x0
  bool v21; // w25
  char v22; // w0
  __int64 v24; // x0

  if ( (byte_6E346A5[263] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_XRNode___TypeInfo);
    byte_6E346A5[263] = 1;
  }
  a11 = 0;
  a12 = 0;
  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_XR_XRNode___TypeInfo, 2);
  if ( v12 == 0 )
    goto LABEL_20;
  v13 = *(_QWORD *)(v12 + 24);
  v14 = v12;
  if ( (_DWORD)v13 == 0 || (*(_DWORD *)(v12 + 32) = 4, (_DWORD)v13 == 1) )
  {
LABEL_19:
    v12 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_20:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    return GrahamVR_Networking_GrahamVRLauncher__IntroFlicker(v24);
  }
  *(_DWORD *)(v12 + 36) = 5;
  if ( (int)v13 >= 1 )
  {
    v15 = 0;
    v16 = 0;
    while ( v15 < (unsigned int)v13 )
    {
      a11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(
              *(unsigned int *)(v14 + 32 + 4 * v15),
              0);
      a12 = v17;
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0) & 1) != 0 )
      {
        v18 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v18 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        }
        v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
                &a11,
                *(_QWORD *)(*(_QWORD *)(v18 + 184) + 48LL),
                (char *)&a10 + 4,
                0);
        v20 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        v21 = BYTE4(a10) != 0;
        if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v20 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        }
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
                &a11,
                *(_QWORD *)(*(_QWORD *)(v20 + 184) + 8LL),
                &a10,
                0);
        v16 |= v22 & ((_BYTE)a10 != 0) | v19 & v21;
      }
      LODWORD(v13) = *(_DWORD *)(v14 + 24);
      if ( (__int64)++v15 >= (int)v13 )
        return v16 & 1;
    }
    goto LABEL_19;
  }
  v16 = 0;
  return v16 & 1;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static float IntroFlicker(float ft)
// RVA 0x2F37E80-0x2F37F24
float __fastcall GrahamVR_Networking_GrahamVRLauncher__IntroFlicker(float a1)
{
  float result; // s0

  if ( a1 < 0.06 )
    return 0.9;
  if ( a1 < 0.13 )
    return 0.05;
  if ( a1 < 0.165 )
    return 0.6;
  if ( a1 < 0.28 )
    return 0.04;
  result = 1.0;
  if ( a1 >= 0.38 && a1 < 0.43 )
    return 0.15;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static float EaseOut(float x)
// RVA 0x2F37F24-0x2F37F3C
float __fastcall GrahamVR_Networking_GrahamVRLauncher__EaseOut(float a1)
{
  return 1.0 - (float)((float)(1.0 - a1) * (float)((float)(1.0 - a1) * (float)(1.0 - a1)));
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static float EaseIn(float x)
// RVA 0x2F37F3C-0x2F37F48
float __fastcall GrahamVR_Networking_GrahamVRLauncher__EaseIn(float a1)
{
  return (float)(a1 * a1) * a1;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static void Alpha(Graphic g, float a)
// RVA 0x2F37F48-0x2F37FF4
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Alpha(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0

  if ( (byte_6E346A5[264] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[264] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( a1 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 664LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 672LL));
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 680LL))(
               a1,
               *(_QWORD *)(*(_QWORD *)a1 + 688LL));
    }
    else
    {
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRLauncher__Size(v3);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static void Size(Graphic g, float w, float h)
// RVA 0x2F37FF4-0x2F38098
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Size(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0

  if ( (byte_6E346A5[265] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[265] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( a1 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(a1, 0) != 0 )
      JUMPOUT(0x6300504);
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncher__Pos(v3);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static void Pos(Graphic g, Vector2 p)
// RVA 0x2F38098-0x2F3813C
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Pos(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0

  if ( (byte_6E346A5[266] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[266] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( a1 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(a1, 0) != 0 )
      JUMPOUT(0x6300370);
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncher__PoseIntro(v3);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void PoseIntro(float t)
// RVA 0x2F3813C-0x2F38944
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__PoseIntro(_QWORD *a1, float a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 result; // x0
  __int64 v16; // x0

  if ( (byte_6E346A5[267] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[267] = 1;
  }
  if ( a2 < 0.3 && *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo;
  if ( a2 >= 2.91 && *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    v4 = M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo;
  }
  v5 = a1[42];
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRLauncher__Size(v5);
  GrahamVR_Networking_GrahamVRLauncher__Alpha(a1[42]);
  GrahamVR_Networking_GrahamVRLauncher__Size(a1[43]);
  GrahamVR_Networking_GrahamVRLauncher__Alpha(a1[43]);
  if ( a2 >= 0.3 && *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo;
  if ( a2 >= 1.01 && a2 < 1.41 && *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    v6 = M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo;
  }
  v7 = a1[47];
  if ( *(_DWORD *)(v6 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRLauncher__Alpha(v7);
  v8 = a1[46];
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRLauncher__Alpha(v8);
  v9 = a1[48];
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRLauncher__Alpha(v9);
  GrahamVR_Networking_GrahamVRLauncher__Pos(a1[46]);
  v10 = GrahamVR_Networking_GrahamVRLauncher__Pos(a1[48]);
  if ( unk_6E34639 == 0 )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( a2 >= 1.41 )
  {
    ((void (__fastcall *)(__int64, float))sinf)(v10, (float)(a2 + -1.41) * 5.0);
    ((void (__fastcall *)(float))expf)((float)(a2 + -1.41) * -5.0);
    ((void (__fastcall *)(float))expf)((float)(a2 + -1.41) * -9.0);
    ((void (__fastcall *)(float))cosf)((float)(a2 + -1.41) * 26.0);
  }
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  v11 = a1[49];
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRLauncher__Alpha(v11);
  GrahamVR_Networking_GrahamVRLauncher__Alpha(a1[50]);
  GrahamVR_Networking_GrahamVRLauncher__Pos(a1[49]);
  GrahamVR_Networking_GrahamVRLauncher__Pos(a1[50]);
  GrahamVR_Networking_GrahamVRLauncher__Pos(a1[45]);
  v12 = M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo;
  if ( a2 >= 2.75 && *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    v12 = M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo;
  }
  v13 = a1[45];
  if ( *(_DWORD *)(v12 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRLauncher__Alpha(v13);
  GrahamVR_Networking_GrahamVRLauncher__Alpha(a1[44]);
  v14 = a1[41];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0);
  if ( (result & 1) != 0 )
  {
    if ( a1[41] != 0 )
      JUMPOUT(0x6301A68);
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncher__Update(v16);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void Update()
// RVA 0x2F38944-0x2F38D20
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  __int64 v10; // x20
  __int64 v11; // x20
  __int64 LocalPlayerName; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  float v15; // s0
  __int64 v16; // x0
  float v17; // s9
  float v18; // s10
  float v19; // s11
  __int64 v20; // x20
  long double v21; // q0
  float v22; // s8
  float v23; // s0
  long double v24; // q0
  __int64 v25; // x20
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x21
  long double v34; // q0
  float v35; // s8
  float v36; // s1
  float v37; // s9
  float v38; // s2
  float v39; // s10
  long double v40; // q0
  float v41; // s11
  float v42; // s0
  __int64 v43; // x21
  long double v44; // q0
  __int64 v46; // x0

  if ( (byte_6E346A5[269] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_Vector3__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player__);
    byte_6E346A5[269] = 1;
  }
  v10 = *(_QWORD *)(a1 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0) & 1) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 168);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayerName = GrahamVR_Networking_GrahamVRNetworkManager__get_LocalPlayerName(0);
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Player__,
            LocalPlayerName,
            0);
    if ( v11 == 0 )
      goto LABEL_36;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 1368LL))(
      v11,
      v13,
      *(_QWORD *)(*(_QWORD *)v11 + 1376LL));
  }
  v14 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) != 0 )
  {
    v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    ((void (__fastcall *)(float))sinf)(v15 * 1.6);
    v13 = *(_QWORD *)(a1 + 128);
    if ( v13 == 0 )
      goto LABEL_36;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 664LL))(v13, *(_QWORD *)(*(_QWORD *)v13 + 672LL));
    v13 = *(_QWORD *)(a1 + 128);
    if ( v13 == 0 )
      goto LABEL_36;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 680LL))(v13, *(_QWORD *)(*(_QWORD *)v13 + 688LL));
    if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a1 + 656) )
    {
      v13 = *(_QWORD *)(a1 + 128);
      if ( v13 == 0 )
        goto LABEL_36;
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v13, 0);
      v17 = *(float *)(a1 + 660);
      v18 = *(float *)(a1 + 664);
      v19 = *(float *)(a1 + 668);
      v20 = v16;
      v21 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -6.0, 6.0);
      v22 = *(float *)&v21;
      v13 = ((__int64 (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -2.0, 2.0);
      if ( v20 == 0 )
        goto LABEL_36;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_RectTransform__set_anchoredPosition3D)(
        v20,
        0,
        v17 + v22,
        v18 + v23,
        v19 + 0.0);
      if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > (float)(*(float *)(a1 + 656) + 0.12) )
      {
        v13 = *(_QWORD *)(a1 + 128);
        if ( v13 == 0 )
          goto LABEL_36;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v13, 0);
        if ( v13 == 0 )
          goto LABEL_36;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_RectTransform__set_anchoredPosition3D)(
          v13,
          0,
          *(float *)(a1 + 660),
          *(float *)(a1 + 664),
          *(float *)(a1 + 668));
        v24 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        *(float *)(a1 + 656) = *(float *)&v24
                             + ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 2.5, 6.0);
      }
    }
  }
  v25 = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0) & 1) == 0 )
    goto LABEL_33;
  if ( *(_BYTE *)(a1 + 144) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 136);
    if ( v13 == 0 )
      goto LABEL_36;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_anchoredPosition3D)(v13, 0);
    a9 = 0u;
    ((void (__fastcall *)(__int128 *, _QWORD))System_Nullable_Vector3____ctor)(
      &a9,
      M_Method_System_Nullable_Vector3___ctor__);
    *(_OWORD *)(a1 + 144) = a9;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a1 + 656) )
  {
    v33 = *(_QWORD *)(a1 + 136);
    v34 = ((long double (__fastcall *)(__int64, _QWORD))System_Nullable_Vector3___get_Value)(
            a1 + 144,
            M_Method_System_Nullable_Vector3__get_Value__);
    v35 = *(float *)&v34;
    v37 = v36;
    v39 = v38;
    v40 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -10.0, 10.0);
    v41 = *(float *)&v40;
    v13 = ((__int64 (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -3.0, 3.0);
    if ( v33 == 0 )
      goto LABEL_36;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_RectTransform__set_anchoredPosition3D)(
      v33,
      0,
      v35 + v41,
      v37 + v42,
      v39 + 0.0);
    if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > (float)(*(float *)(a1 + 656) + 0.1) )
    {
      v43 = *(_QWORD *)(a1 + 136);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Nullable_Vector3___get_Value)(
              a1 + 144,
              M_Method_System_Nullable_Vector3__get_Value__);
      if ( v43 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__set_anchoredPosition3D)(v43, 0);
        v44 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        *(float *)(a1 + 656) = *(float *)&v44
                             + ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 2.5, 6.0);
        goto LABEL_33;
      }
LABEL_36:
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
      return GrahamVR_Networking_GrahamVRLauncher__UpdateScroll(v46);
    }
  }
LABEL_33:
  if ( *(_BYTE *)(a1 + 613) != 0 )
    GrahamVR_Networking_GrahamVRLauncher__UpdateScroll(a1);
  return GrahamVR_Networking_GrahamVRLauncher__RefreshStatus(a1, v26, v27, v28, v29, v30, v31, v32);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void UpdateScroll()
// RVA 0x2F38D20-0x2F39214
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__UpdateScroll(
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
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  unsigned __int64 v19; // x21
  __int64 result; // x0
  __int64 v22; // x8
  __int64 v23; // x20
  float v24; // s8
  __int64 v25; // x1
  __int64 v26; // x0
  float v27; // s9
  float v28; // s10
  float v29; // s0
  float v30; // s1
  float v31; // s0
  float v32; // s8
  float v33; // s0
  __int64 v34; // x0
  __int64 v35; // x20
  float v36; // s0
  float v37; // s1
  float v38; // s0
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x23
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x20
  __int64 v48; // x8
  __int64 v49; // x20
  __int64 v50; // x8
  __int64 v51; // x0
  __int64 v52; // x20
  int v53; // w1
  __int64 v54; // x20
  __int64 v55; // x0
  __int64 v56; // x0

  v19 = 115556352;
  if ( (byte_6E346A5[293] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncher_Card__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_XRNode___TypeInfo);
    byte_6E346A5[293] = 1;
  }
  a16 = 0;
  a17 = 0;
  a19 = 0;
  a13 = 0u;
  a14 = 0;
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_XR_XRNode___TypeInfo, 2);
  if ( result == 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_69:
        v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        v52 = v51;
        if ( v53 != 1 )
        {
LABEL_72:
          ((void (__fastcall *)(__int64 *))unk_296B120)(&a10);
          v55 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v52);
          v56 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v55);
          return GrahamVR_Networking_GrahamVRLauncher__ShortError(v56);
        }
        v54 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v51);
        a10 = v54;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          a11,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__Dispose__);
        if ( v54 != 0 )
        {
          v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v54);
          goto LABEL_72;
        }
LABEL_52:
        v47 = *(_QWORD *)(a1 + 288);
        if ( *(_DWORD *)(*(_QWORD *)v19 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v47, 0);
        if ( (result & 1) != 0 )
          break;
LABEL_57:
        v49 = *(_QWORD *)(a1 + 296);
        if ( *(_DWORD *)(*(_QWORD *)v19 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v49, 0);
        if ( (result & 1) == 0 )
          return result;
        v50 = *(_QWORD *)(a1 + 296);
        if ( v50 != 0 )
        {
          *(_BYTE *)(v50 + 216) = *(float *)(a1 + 620) < (float)(*(float *)(a1 + 624) + -1.0);
          return result;
        }
      }
      v48 = *(_QWORD *)(a1 + 288);
      if ( v48 != 0 )
      {
        *(_BYTE *)(v48 + 216) = *(float *)(a1 + 620) > 1.0;
        goto LABEL_57;
      }
    }
  }
  v22 = *(_QWORD *)(result + 24);
  v23 = result;
  if ( (_DWORD)v22 == 0 || (*(_DWORD *)(result + 32) = 4, (_DWORD)v22 == 1) )
  {
LABEL_63:
    v43 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_64:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
LABEL_65:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
    goto LABEL_66;
  }
  *(_DWORD *)(result + 36) = 5;
  if ( (int)v22 >= 1 )
  {
    v24 = 0.0;
    v19 = 0;
    while ( v19 < (unsigned int)v22 )
    {
      a16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(
              *(unsigned int *)(v23 + 32 + 4 * v19),
              0);
      a17 = v25;
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a16, 0) & 1) != 0 )
      {
        v26 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v26 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        }
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_2)(
                &a16,
                *(_QWORD *)(*(_QWORD *)(v26 + 184) + 136LL),
                &a19,
                0)
            & 1) != 0
          && fabsf(*((float *)&a19 + 1)) > fabsf(v24) )
        {
          v24 = *((float *)&a19 + 1);
        }
      }
      LODWORD(v22) = *(_DWORD *)(v23 + 24);
      if ( (__int64)++v19 >= (int)v22 )
        goto LABEL_18;
    }
    goto LABEL_63;
  }
  v24 = 0.0;
LABEL_18:
  v19 = (unsigned __int64)&M_UnityEngine_Object_TypeInfo;
  v27 = *(float *)(a1 + 620);
  if ( fabsf(v24) > 0.2 )
  {
    v28 = *(float *)(a1 + 608);
    v29 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v30 = *(float *)(a1 + 624);
    v31 = v27 - (float)((float)(v24 * v28) * v29);
    if ( v31 <= v30 )
      v30 = v31;
    if ( v31 >= 0.0 )
      v27 = v30;
    else
      v27 = 0.0;
    *(float *)(a1 + 620) = v27;
  }
  v32 = *(float *)(a1 + 616);
  v33 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v34 = M_UnityEngine_Object_TypeInfo;
  v35 = *(_QWORD *)(a1 + 272);
  v36 = v33 * 10.0;
  v37 = 1.0;
  if ( v36 <= 1.0 )
    v37 = v36;
  if ( v36 >= 0.0 )
    v38 = v37;
  else
    v38 = 0.0;
  *(float *)(a1 + 616) = v32 + (float)((float)(v27 - v32) * v38);
  if ( *(_DWORD *)(v34 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 272);
    if ( result == 0 )
      goto LABEL_69;
    ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_anchoredPosition)(
      result,
      0,
      0.0,
      *(float *)(a1 + 616));
  }
  v39 = *(_QWORD *)(a1 + 264);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v39, 0, 0);
  if ( (result & 1) == 0 )
  {
    result = *(_QWORD *)(a1 + 264);
    if ( result == 0 )
      goto LABEL_69;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_rect)(result, 0);
    result = *(_QWORD *)(a1 + 648);
    if ( result == 0 )
      goto LABEL_69;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      result,
      M_Method_System_Collections_Generic_List_GrahamVRLauncher_Card__GetEnumerator__);
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      v40 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__MoveNext__);
      if ( (v40 & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__Dispose__);
        goto LABEL_52;
      }
      v41 = a14;
      if ( a14 == 0 )
        break;
      v42 = *(_QWORD *)(a14 + 24);
      if ( v42 == 0 )
        goto LABEL_67;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_anchoredPosition)(v42, 0);
      v43 = *(_QWORD *)(v41 + 24);
      if ( v43 == 0 )
        goto LABEL_64;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(v43, 0);
      v44 = *(_QWORD *)(v41 + 24);
      if ( v44 == 0 )
        goto LABEL_65;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(v44, 0);
      v45 = *(_QWORD *)(v41 + 48);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v45, 0) & 1) != 0 )
      {
        v46 = *(_QWORD *)(v41 + 48);
        if ( v46 == 0 )
          goto LABEL_68;
        ((void (*)(void))UnityEngine_Collider__set_enabled)();
      }
    }
LABEL_66:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_67:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_68:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
    goto LABEL_69;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static string ShortError(string e)
// RVA 0x2F39214-0x2F39338
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__ShortError(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0

  if ( (byte_6E346A5[273] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___48);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___38);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___50);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____60);
    byte_6E346A5[273] = 1;
  }
  if ( a1 != 0 )
    v2 = a1;
  else
    v2 = StringLiteral_;
  if ( v2 != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Replace)(v2, 10, 32, 0)) != 0
    && (v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Replace_0)(
               v3,
               StringLiteral___48,
               StringLiteral___38,
               0)) != 0
    && (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Replace_0)(
                   v4,
                   StringLiteral___50,
                   StringLiteral___39,
                   0)) != 0 )
  {
    if ( *(int *)(result + 16) >= 41 )
    {
      ((void (*)(void))System_String__Substring_0)();
      JUMPOUT(0x505998C);
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncher__get_LoginPassed(v6);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static bool get_LoginPassed()
// RVA 0x2F39338-0x2F39410
__int64 GrahamVR_Networking_GrahamVRLauncher__get_LoginPassed()
{
  __int64 v0; // x19
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x1

  if ( (byte_6E346A5[274] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[274] = 1;
  }
  if ( byte_6E346A5[319] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[319] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0) & 1) == 0 )
    return 0;
  if ( byte_6E346A5[319] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[319] = 1;
  }
  v1 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL);
  if ( v1 != 0 )
    return *(_DWORD *)(v1 + 32) == 6;
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRLauncher__SetPlayWaiting(v3, v4);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void SetPlayWaiting(bool waiting)
// RVA 0x2F39410-0x2F39754
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SetPlayWaiting(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  int v6; // w8
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 v9; // x19
  unsigned __int64 v10; // x22
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 *v14; // x21
  __int64 v15; // x24
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x26
  __int64 v18; // x22
  __int64 v19; // x8
  __int64 v20; // x22
  __int64 v21; // x1
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x0
  unsigned int v26; // w25
  __int64 v27; // x26
  unsigned int v28; // w9
  __int64 v29; // x27
  __int64 v30; // x0

  if ( (byte_6E346A5[272] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    byte_6E346A5[272] = 1;
  }
  v4 = *(_QWORD *)(a1 + 176);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v6 = *(_DWORD *)(a1 + 712);
  if ( (a2 & 1) == 0 || v6 != 1 )
  {
LABEL_24:
    if ( v6 == (a2 & 1) )
      return result;
    v13 = *(_QWORD *)(a1 + 696);
    v14 = (__int64 *)(a1 + 696);
    if ( v13 == 0 )
    {
      result = *(_QWORD *)(a1 + 176);
      if ( result == 0 )
        goto LABEL_58;
      v24 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
              result,
              1,
              M_Method_UnityEngine_Component_GetComponentsInChildren_TMP_Text___);
      *v14 = v24;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 696, v24);
      if ( *v14 == 0 )
        goto LABEL_58;
      v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, *(unsigned int *)(*v14 + 24));
      *(_QWORD *)(a1 + 704) = v25;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 704, v25);
      v13 = *(_QWORD *)(a1 + 696);
      if ( v13 == 0 )
        goto LABEL_58;
      v26 = 0;
      v27 = 32;
      while ( 1 )
      {
        v28 = *(_DWORD *)(v13 + 24);
        if ( (int)v26 >= (int)v28 )
          break;
        if ( v26 >= v28 )
          goto LABEL_59;
        result = *(_QWORD *)(v13 + v27);
        if ( result != 0 )
        {
          v29 = *(_QWORD *)(a1 + 704);
          result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 1352LL))(
                     result,
                     *(_QWORD *)(*(_QWORD *)result + 1360LL));
          if ( v29 != 0 )
          {
            if ( v26 >= *(_DWORD *)(v29 + 24) )
              goto LABEL_59;
            *(_QWORD *)(v29 + v27) = result;
            result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + v27, result);
            v13 = *v14;
            ++v26;
            v27 += 8;
            if ( *v14 != 0 )
              continue;
          }
        }
        goto LABEL_58;
      }
    }
    *(_DWORD *)(a1 + 712) = a2 & 1;
    v15 = 4;
    while ( 1 )
    {
      v16 = *(unsigned int *)(v13 + 24);
      v17 = v15 - 4;
      if ( v15 - 4 >= (int)v16 )
        break;
      if ( v17 >= v16 )
        goto LABEL_59;
      v18 = *(_QWORD *)(v13 + 8 * v15);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0);
      if ( (result & 1) != 0 )
      {
        v19 = *v14;
        if ( *v14 == 0 )
          goto LABEL_58;
        if ( v17 >= *(unsigned int *)(v19 + 24) )
          goto LABEL_59;
        v20 = *(_QWORD *)(v19 + 8 * v15);
        if ( (a2 & 1) != 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (*)(void))GrahamVR_Networking_GrahamVRLauncher__WaitText)();
          v21 = result;
        }
        else
        {
          v22 = *(_QWORD *)(a1 + 704);
          if ( v22 == 0 )
            goto LABEL_58;
          if ( v17 >= *(unsigned int *)(v22 + 24) )
            goto LABEL_59;
          v21 = *(_QWORD *)(v22 + 8 * v15);
        }
        if ( v20 == 0 )
          goto LABEL_58;
        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 1368LL))(
                   v20,
                   v21,
                   *(_QWORD *)(*(_QWORD *)v20 + 1376LL));
      }
      v13 = *v14;
      ++v15;
      if ( *v14 == 0 )
        goto LABEL_58;
    }
    v23 = *(_QWORD *)(a1 + 176);
    if ( v23 != 0 )
    {
      *(_BYTE *)(v23 + 216) = (a2 & 1) == 0;
      return result;
    }
LABEL_58:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_59:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_Networking_GrahamVRLauncher__WaitText(v30);
  }
  if ( *(_QWORD *)(a1 + 696) == 0 )
  {
    v6 = 1;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (*)(void))GrahamVR_Networking_GrahamVRLauncher__WaitText)();
  v7 = *(_QWORD *)(a1 + 696);
  if ( v7 == 0 )
    goto LABEL_58;
  v8 = *(_QWORD *)(v7 + 24);
  if ( (int)v8 >= 1 )
  {
    v9 = result;
    v10 = 0;
    while ( v10 < (unsigned int)v8 )
    {
      v11 = *(_QWORD *)(v7 + 32 + 8 * v10);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
      if ( (result & 1) != 0 )
      {
        if ( v11 == 0 )
          goto LABEL_58;
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 1352LL))(
                v11,
                *(_QWORD *)(*(_QWORD *)v11 + 1360LL));
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Inequality)(v12, v9, 0);
        if ( (result & 1) != 0 )
          result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 1368LL))(
                     v11,
                     v9,
                     *(_QWORD *)(*(_QWORD *)v11 + 1376LL));
      }
      LODWORD(v8) = *(_DWORD *)(v7 + 24);
      if ( (__int64)++v10 >= (int)v8 )
        return result;
    }
    goto LABEL_59;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static string WaitText()
// RVA 0x2F39754-0x2F398FC
__int64 GrahamVR_Networking_GrahamVRLauncher__WaitText()
{
  float v0; // s0
  unsigned int v1; // w20
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (byte_6E346A5[271] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__alpha__00_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__size_55__PLEASE_WAIT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___size_);
    byte_6E346A5[271] = 1;
  }
  v0 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) * 2.5;
  if ( v0 == INFINITY )
    v1 = -1;
  else
    v1 = (int)v0 % 3 + 1;
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
  if ( v2 != 0 )
  {
    v3 = v2;
    if ( *(_DWORD *)(v2 + 24) != 0 )
    {
      *(_QWORD *)(v2 + 32) = StringLiteral__size_55__PLEASE_WAIT;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32);
      v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__CreateString_3)(0, 46, v1, 0);
      if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v3 + 40) = v4;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 40, v4);
        if ( *(_DWORD *)(v3 + 24) > 2u )
        {
          *(_QWORD *)(v3 + 48) = StringLiteral__alpha__00_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 48);
          v5 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__CreateString_3)(
                 0,
                 46,
                 3 - v1,
                 0);
          if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v3 + 56) = v5;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 56, v5);
            if ( *(_DWORD *)(v3 + 24) > 4u )
            {
              *(_QWORD *)(v3 + 64) = StringLiteral___size_;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 64);
              JUMPOUT(0x50684BC);
            }
          }
        }
      }
    }
    v2 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_Networking_GrahamVRLauncher__Play(v6);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: public void Play()
// RVA 0x2F398FC-0x2F3999C
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Play(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7

  if ( (byte_6E346A5[276] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    byte_6E346A5[276] = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  if ( *(_BYTE *)(a1 + 612) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_Networking_GrahamVRLauncher__get_LoginPassed() & 1) != 0 )
    {
      *(_BYTE *)(a1 + 612) = 1;
      GrahamVR_Networking_GrahamVRLauncher__LoadGame(a1);
      JUMPOUT(0x62F3C2C);
    }
    return GrahamVR_Networking_GrahamVRLauncher__RefreshStatus(a1, v3, v4, v5, v6, v7, v8, v9);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private IEnumerator LoadGame()
// RVA 0x2F3999C-0x2F39A10
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__LoadGame(__int64 a1)
{
  __int64 v2; // x20
  __int64 Game_d__125___ctor; // x0
  __int64 v5; // x0

  if ( (byte_6E346A5[277] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125_TypeInfo);
    byte_6E346A5[277] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125_TypeInfo);
  Game_d__125___ctor = GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125___ctor(v2, 0, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
    return v2;
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Game_d__125___ctor);
    return GrahamVR_Networking_GrahamVRLauncher__SetProgress(v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void SetProgress(float v)
// RVA 0x2F39A10-0x2F39C00
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SetProgress(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        double a18)
{
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 result; // x0
  __int64 v17; // x19
  float v18; // s9
  double v19; // d8
  double v20; // d0
  double v21; // d0
  double v22; // d1
  double v23; // d1
  int v24; // w8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (byte_6E346A5[278] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___35);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Loading_scene__);
    byte_6E346A5[278] = 1;
  }
  v13 = *(_QWORD *)(a1 + 192);
  HIDWORD(a17) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 192);
    if ( v14 == 0 )
      goto LABEL_31;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Image__set_fillAmount)(v14, 0, a2);
  }
  v15 = *(_QWORD *)(a1 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0);
  if ( (result & 1) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 184);
    if ( byte_6E346A5[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E346A5[0] = 1;
    }
    v18 = a2 * 100.0;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = v18;
    ((void (__fastcall *)(double *, double))modf)(&a18, v18);
    if ( v18 >= 0.0 )
    {
      if ( v20 != 0.5 )
      {
        v21 = floor(v19 + 0.5);
        goto LABEL_25;
      }
      v22 = 1.0;
      v21 = a18;
    }
    else
    {
      if ( v20 != -0.5 )
      {
        v21 = ceil(v19 + -0.5);
        goto LABEL_25;
      }
      v21 = a18;
      v22 = -1.0;
    }
    v23 = v21 + v22;
    if ( ((__int64)v21 & 1) != 0 )
      v21 = v23;
LABEL_25:
    if ( v21 == INFINITY )
      v24 = 0x80000000;
    else
      v24 = (int)v21;
    HIDWORD(a17) = v24;
    v25 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a17 + 4, 0);
    v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_Loading_scene__,
            v25,
            StringLiteral___35,
            0);
    if ( v17 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 1368LL))(
               v17,
               v26,
               *(_QWORD *)(*(_QWORD *)v17 + 1376LL));
LABEL_31:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncher__Fade(v27);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private IEnumerator Fade(float from, float to, float time)
// RVA 0x2F39C00-0x2F39C98
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Fade(__int64 a1, float a2, float a3, float a4)
{
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v11; // x0

  if ( (byte_6E346A5[279] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher__Fade_d__127_TypeInfo);
    byte_6E346A5[279] = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher__Fade_d__127_TypeInfo);
  v9 = GrahamVR_Networking_GrahamVRLauncher__Fade_d__127___ctor(v8, 0, 0);
  if ( v8 != 0 )
  {
    *(_QWORD *)(v8 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, a1);
    *(float *)(v8 + 40) = a2;
    *(float *)(v8 + 44) = a3;
    *(float *)(v8 + 48) = a4;
    return v8;
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
    return GrahamVR_Networking_GrahamVRLauncher__OpenShop(v11);
  }
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: public void OpenShop()
// RVA 0x2F39C98-0x2F39CE0
_BYTE *__fastcall GrahamVR_Networking_GrahamVRLauncher__OpenShop(_BYTE *result)
{
  if ( result[612] == 0 && result[613] == 0 && result[504] == 0 )
  {
    GrahamVR_Networking_GrahamVRLauncher__SwapTo(result, 1);
    JUMPOUT(0x62F3C2C);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private IEnumerator SwapTo(bool shop)
// RVA 0x2F39CE0-0x2F39D68
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SwapTo(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E346A5[282] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132_TypeInfo);
    byte_6E346A5[282] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132_TypeInfo);
  v5 = GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132___ctor(v4, 0, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a1);
    *(_BYTE *)(v4 + 40) = a2 & 1;
    return v4;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_Networking_GrahamVRLauncher__CloseShop(v7);
  }
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: public void CloseShop()
// RVA 0x2F39D68-0x2F39D98
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__CloseShop(__int64 result)
{
  if ( *(_BYTE *)(result + 613) != 0 )
  {
    GrahamVR_Networking_GrahamVRLauncher__SwapTo(result, 0);
    JUMPOUT(0x62F3C2C);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: public void OpenSettings()
// RVA 0x2F39D98-0x2F39DA0
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__OpenSettings(__int64 a1)
{
  return GrahamVR_Networking_GrahamVRLauncher__OpenView(a1, *(_QWORD *)(a1 + 488));
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: public void OpenView(CanvasGroup view)
// RVA 0x2F39DA0-0x2F39F18
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__OpenView(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  v3 = result;
  if ( (byte_6E346A5[284] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__Clear__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[284] = 1;
  }
  if ( *(_BYTE *)(v3 + 612) == 0 && *(_BYTE *)(v3 + 613) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
    if ( (result & 1) == 0 && *(_BYTE *)(v3 + 716) == 0 )
    {
      if ( *(_BYTE *)(v3 + 504) != 0 )
      {
        v4 = *(_QWORD *)(v3 + 560);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
        if ( (result & 1) != 0 )
        {
          v5 = *(_QWORD *)(v3 + 560);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v5, a2, 0);
          if ( (result & 1) != 0 )
          {
            v6 = *(_QWORD *)(v3 + 568);
            if ( v6 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296AE3C)(
                v6,
                *(_QWORD *)(v3 + 560),
                M_Method_System_Collections_Generic_List_CanvasGroup__Add__);
              GrahamVR_Networking_GrahamVRLauncher__CrossView(v3, *(_QWORD *)(v3 + 560), a2);
              goto UnityEngine_MonoBehaviour$$StartCoroutine_1;
            }
            goto LABEL_22;
          }
        }
        if ( *(_BYTE *)(v3 + 504) != 0 )
          return result;
      }
      v7 = *(_QWORD *)(v3 + 568);
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))unk_296B0C8)(
          v7,
          M_Method_System_Collections_Generic_List_CanvasGroup__Clear__);
        GrahamVR_Networking_GrahamVRLauncher__SwapView(v3, a2, 1);
UnityEngine_MonoBehaviour$$StartCoroutine_1:
        JUMPOUT(0x62F3C2C);
      }
LABEL_22:
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRLauncher__CloseSettings(v8);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: public void CloseSettings()
// RVA 0x2F39F18-0x2F39F1C
// attributes: thunk
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__CloseSettings(__int64 a1)
{
  return GrahamVR_Networking_GrahamVRLauncher__CloseView(a1);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: public void CloseView()
// RVA 0x2F39F1C-0x2F3A044
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__CloseView(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2

  v1 = result;
  if ( (byte_6E346A5[285] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__get_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[285] = 1;
  }
  if ( *(_BYTE *)(v1 + 504) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 560);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
    if ( (result & 1) == 0 && *(_BYTE *)(v1 + 716) == 0 )
    {
      v3 = *(_QWORD *)(v1 + 568);
      if ( v3 != 0 )
      {
        if ( *(int *)(v3 + 24) < 1 )
        {
          GrahamVR_Networking_GrahamVRLauncher__SwapView(v1, *(_QWORD *)(v1 + 560), 0);
UnityEngine_MonoBehaviour$$StartCoroutine_1:
          JUMPOUT(0x62F3C2C);
        }
        v4 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        v5 = *(_QWORD *)(v1 + 568);
        if ( v5 != 0 )
        {
          v6 = v4;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
            *(_QWORD *)(v1 + 568),
            (unsigned int)(*(_DWORD *)(v5 + 24) - 1),
            M_Method_System_Collections_Generic_List_CanvasGroup__RemoveAt__);
          GrahamVR_Networking_GrahamVRLauncher__CrossView(v1, *(_QWORD *)(v1 + 560), v6);
          goto UnityEngine_MonoBehaviour$$StartCoroutine_1;
        }
      }
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRLauncher__CrossView(v7, v8, v9);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private IEnumerator CrossView(CanvasGroup from, CanvasGroup to)
// RVA 0x2F3A044-0x2F3A0E8
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__CrossView(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // x22
  __int64 v7; // x0
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2

  if ( (byte_6E346A5[286] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139_TypeInfo);
    byte_6E346A5[286] = 1;
  }
  v6 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139_TypeInfo);
  v7 = GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139___ctor(v6, 0, 0);
  if ( v6 != nullptr )
  {
    v6[4] = a1;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 4, a1);
    v6[6] = a2;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 6, a2);
    v6[5] = a3;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 5, a3);
    return (__int64)v6;
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return GrahamVR_Networking_GrahamVRLauncher__SwapView(v9, v10, v11);
  }
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private IEnumerator SwapView(CanvasGroup view, bool open)
// RVA 0x2F3A0E8-0x2F3A184
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SwapView(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v9; // x0

  if ( (byte_6E346A5[287] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140_TypeInfo);
    byte_6E346A5[287] = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140_TypeInfo);
  v7 = GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140___ctor(v6, 0, 0);
  if ( v6 != 0 )
  {
    *(_QWORD *)(v6 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, a1);
    *(_QWORD *)(v6 + 48) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 48, a2);
    *(_BYTE *)(v6 + 40) = a3 & 1;
    return v6;
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return GrahamVR_Networking_GrahamVRLauncher__BuildShop(v9);
  }
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void BuildShop()
// RVA 0x2F3A184-0x2F3AAE8
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Networking_GrahamVRLauncher__BuildShop(
        unsigned __int64 a1,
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
  __int64 v17; // x20
  __int64 result; // x0
  __int64 v19; // x20
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x20
  __int64 v23; // x21
  int v24; // w8
  __int64 v25; // x20
  __int64 v26; // x20
  __int64 v27; // x0
  _QWORD *v28; // x9
  __int64 v29; // x20
  __int64 v30; // x8
  __int128 v31; // q0
  _QWORD *vr_top; // x20
  __int64 v33; // x21
  __int64 v34; // x22
  __int64 v35; // x0
  __int64 v36; // x22
  __int64 v37; // x0
  __int64 v38; // x1
  _QWORD *v39; // x21
  __int64 v40; // x0
  _QWORD *v41; // x0
  _QWORD *v42; // x8
  __int64 v43; // x1
  _QWORD *v44; // x0
  __int64 v45; // x0
  __int64 v46; // x23
  int v47; // w8
  __int64 v48; // x8
  __int64 v49; // x24
  __int64 v50; // x0
  _QWORD *v51; // x9
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x23
  int v55; // w8
  __int64 v56; // x8
  __int64 v57; // x24
  __int64 v58; // x0
  __int64 v59; // x25
  char v60; // w0
  _QWORD *v61; // x22
  __int64 v62; // x23
  __int64 v63; // x23
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x20
  __int64 v67; // x22
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x8
  __int64 v71; // x10
  __int64 v72; // x8
  __int64 v73; // x0
  __int64 v74; // x20
  int v75; // w1
  __int64 v76; // x20
  __int64 v77; // x0
  __int64 v78; // x0
  _QWORD *v79; // [xsp+0h] [xbp+0h]
  __int64 v80; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF
  __va_list_tag *v81; // [xsp+10h] [xbp+10h]
  void *v82; // [xsp+18h] [xbp+18h]
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  if ( (byte_6E346A5[290] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_Card_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentInChildren_GrahamVRPokeButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRBundleCatalog_IsShown__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncher_Card__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__FindAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBundleCatalog_Bundle__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass143_0__BuildShop_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass143_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Price);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__bundles);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Name);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__bundle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Render);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Card_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__for_your_Tubby);
    byte_6E346A5[290] = 1;
  }
  v17 = *(_QWORD *)(a1 + 280);
  va_start(va, a16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v19 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  result = *(_QWORD *)(a1 + 280);
  if ( result != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(result, 0, 0);
    v20 = *(_QWORD *)(a1 + 232);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
    if ( (result & 1) != 0 )
    {
      v21 = *(_QWORD *)(a1 + 232);
      if ( v21 == 0 )
        goto LABEL_93;
      v22 = *(_QWORD *)(v21 + 24);
      v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBundleCatalog_Bundle__TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Predicate_object____ctor)(
                 v23,
                 0,
                 M_Method_GrahamVR_Networking_GrahamVRBundleCatalog_IsShown__,
                 0);
      if ( v22 == 0 )
        goto LABEL_93;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___FindAll)(
                 v22,
                 v23,
                 M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__FindAll__);
      if ( result == 0 )
        goto LABEL_93;
      v24 = *(_DWORD *)(result + 24);
    }
    else
    {
      v24 = 0;
    }
    v25 = *(_QWORD *)(a1 + 304);
    va[0].__vr_offs = v24;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0) & 1) == 0 )
      goto LABEL_25;
    v26 = *(_QWORD *)(a1 + 304);
    v27 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__vr_offs, 0);
    v28 = &StringLiteral__bundle;
    if ( va[0].__vr_offs != 1 )
      v28 = &StringLiteral__bundles;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
               v27,
               *v28,
               StringLiteral__for_your_Tubby,
               0);
    if ( v26 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v26 + 1368LL))(
        v26,
        result,
        *(_QWORD *)(*(_QWORD *)v26 + 1376LL));
LABEL_25:
      v29 = *(_QWORD *)(a1 + 232);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v29, 0, 0);
      if ( (result & 1) != 0 )
        return result;
      v30 = *(_QWORD *)(a1 + 232);
      if ( v30 != 0 )
      {
        result = *(_QWORD *)(v30 + 24);
        if ( result != 0 )
        {
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &v80,
            result,
            M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__GetEnumerator__);
          v31 = *(_OWORD *)&v80;
          v79 = (_QWORD *)a1;
          va[0].__vr_top = v82;
          v80 = 0;
          v81 = va;
          *(_OWORD *)&va[0].__stack = v31;
          while ( 1 )
          {
            do
            {
              if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                      va,
                      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__MoveNext__)
                  & 1) == 0 )
              {
                ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                  va,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
                goto LABEL_80;
              }
              vr_top = va[0].__vr_top;
            }
            while ( !GrahamVR_Networking_GrahamVRBundleCatalog__IsShown((_QWORD *)va[0].__vr_top) );
            v34 = *(_QWORD *)(a1 + 272);
            v33 = *(_QWORD *)(a1 + 280);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__Instantiate_object__4)(
                    v33,
                    v34,
                    M_Method_UnityEngine_Object_Instantiate_GameObject____0);
            if ( vr_top == nullptr )
              break;
            v36 = v35;
            v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                    StringLiteral_Card_,
                    vr_top[2],
                    0);
            v38 = v37;
            if ( v36 == 0 )
              goto LABEL_91;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v36, v37, 0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v36, 1, 0);
            v39 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher_Card_TypeInfo);
            v40 = GrahamVR_Networking_GrahamVRLauncher_Card___ctor(v39, 0);
            if ( v39 == nullptr )
              goto LABEL_88;
            v39[2] = vr_top;
            ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v39 + 2, vr_top);
            v41 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v36, 0);
            v42 = v41;
            if ( v41 != nullptr )
            {
              v43 = M_UnityEngine_RectTransform_TypeInfo;
              if ( *v41 != M_UnityEngine_RectTransform_TypeInfo )
                goto LABEL_87;
              v39[3] = v41;
              v44 = v39 + 3;
              if ( *v42 != v43 )
                goto LABEL_87;
            }
            else
            {
              v39[3] = 0;
              v44 = v39 + 3;
            }
            ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v44, v42);
            v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                    v36,
                    1,
                    M_Method_UnityEngine_GameObject_GetComponentsInChildren_TMP_Text___);
            v46 = v45;
            if ( v45 == 0 )
              goto LABEL_89;
            v47 = *(_DWORD *)(v45 + 24);
            if ( v47 >= 1 )
            {
              a1 = 0;
              while ( (unsigned int)a1 < v47 )
              {
                v48 = v46 + 8LL * (int)a1;
                v49 = *(_QWORD *)(v48 + 32);
                if ( v49 == 0 )
                  goto LABEL_83;
                v50 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v48 + 32), 0);
                if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(
                        v50,
                        StringLiteral_Name,
                        0)
                    & 1) != 0 )
                {
                  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(vr_top[3], 0) & 1) != 0 )
                    v51 = vr_top + 2;
                  else
                    v51 = vr_top + 3;
                  v45 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v49 + 1368LL))(
                          v49,
                          *v51,
                          *(_QWORD *)(*(_QWORD *)v49 + 1376LL));
                }
                else
                {
                  v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v49, 0);
                  v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(
                          v52,
                          StringLiteral_Price,
                          0);
                  if ( (v45 & 1) != 0 )
                  {
                    v39[4] = v49;
                    v45 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v39 + 4, v49);
                  }
                }
                v47 = *(_DWORD *)(v46 + 24);
                a1 = (unsigned int)(a1 + 1);
                if ( (int)a1 >= v47 )
                  goto LABEL_56;
              }
              v45 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_83:
              v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_84:
              v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v53);
LABEL_85:
              v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
LABEL_86:
              ((void (__fastcall *)(__int64))unk_2D83BE0)(v69);
LABEL_87:
              v40 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v42);
LABEL_88:
              v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_89:
              v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
              break;
            }
LABEL_56:
            v53 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                    v36,
                    1,
                    M_Method_UnityEngine_GameObject_GetComponentsInChildren_Image___);
            v54 = v53;
            if ( v53 == 0 )
              goto LABEL_92;
            v55 = *(_DWORD *)(v53 + 24);
            if ( v55 >= 1 )
            {
              a1 = 0;
              while ( (unsigned int)a1 < v55 )
              {
                v56 = v54 + 8LL * (int)a1;
                v57 = *(_QWORD *)(v56 + 32);
                if ( v57 == 0 )
                  goto LABEL_85;
                v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v56 + 32), 0);
                v53 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                        v58,
                        StringLiteral_Render,
                        0);
                if ( (v53 & 1) != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Image__set_sprite)(v57, vr_top[8], 0);
                  v59 = vr_top[8];
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v60 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v59, 0, 0);
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v57, v60 & 1, 0);
                  v53 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_preserveAspect)(
                          v57,
                          1,
                          0);
                }
                v55 = *(_DWORD *)(v54 + 24);
                a1 = (unsigned int)(a1 + 1);
                if ( (int)a1 >= v55 )
                  goto LABEL_66;
              }
              goto LABEL_84;
            }
LABEL_66:
            v39[5] = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentInChildren_object__0)(
                       v36,
                       1,
                       M_Method_UnityEngine_GameObject_GetComponentInChildren_GrahamVRPokeButton___);
            v61 = v39 + 5;
            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v39 + 5);
            v62 = v39[5];
            a1 = (unsigned __int64)v79;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v62, 0, 0) & 1) != 0 )
            {
              v63 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass143_0_TypeInfo);
              v64 = GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass143_0___ctor(v63, 0);
              if ( v63 == 0 )
                goto LABEL_97;
              *(_QWORD *)(v63 + 24) = v79;
              ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v63 + 24, v79);
              if ( *v61 == 0 )
                goto LABEL_96;
              v39[6] = ((__int64 (*)(void))UnityEngine_Component__GetComponent_object_)();
              ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v39 + 6);
              *(_QWORD *)(v63 + 16) = vr_top;
              v65 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v63 + 16, vr_top);
              if ( *v61 == 0 )
                goto LABEL_94;
              v66 = *(_QWORD *)(*v61 + 32LL);
              v67 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
              v68 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                      v67,
                      v63,
                      M_Method_GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass143_0__BuildShop_b__0__,
                      0);
              if ( v66 == 0 )
                goto LABEL_95;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v66, v67, 0);
            }
            v69 = v79[81];
            if ( v69 == 0 )
              goto LABEL_86;
            v70 = *(_QWORD *)(v69 + 16);
            ++*(_DWORD *)(v69 + 28);
            if ( v70 == 0 )
              goto LABEL_86;
            v71 = *(int *)(v69 + 24);
            if ( (unsigned int)v71 >= *(_DWORD *)(v70 + 24) )
            {
              ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
            }
            else
            {
              v72 = v70 + 8 * v71;
              *(_DWORD *)(v69 + 24) = v71 + 1;
              *(_QWORD *)(v72 + 32) = v39;
              ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v72 + 32, v39);
            }
          }
          v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_91:
          v53 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v37, v38);
LABEL_92:
          result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
        }
      }
    }
  }
LABEL_93:
  v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_94:
  v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v65);
LABEL_95:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v68);
LABEL_96:
  v64 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_97:
  v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v64);
  v74 = v73;
  if ( v75 != 1 )
    goto LABEL_100;
  v76 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v73);
  v80 = v76;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    v81,
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
  if ( v76 != 0 )
  {
    v74 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v76);
LABEL_100:
    ((void (__fastcall *)(__int64 *))unk_296B0F0)(&v80);
    v77 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v74);
    v78 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v77);
    return GrahamVR_Networking_GrahamVRLauncher__LayoutCards(v78);
  }
LABEL_80:
  GrahamVR_Networking_GrahamVRLauncher__LayoutCards(a1);
  return GrahamVR_Networking_GrahamVRLauncher__RefreshPrices(a1);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void LayoutCards()
// RVA 0x2F3AAE8-0x2F3AD68
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__LayoutCards(__int64 a1)
{
  int v1; // w24
  float v2; // s8
  float v3; // s10
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  _QWORD *v9; // x0
  float v10; // s0
  float v11; // s1
  __int64 v12; // x0
  int v13; // w21
  float v14; // s9
  unsigned int v15; // w20
  float v16; // s12
  __int64 v17; // x0
  __int64 v18; // x0
  float v19; // s0
  unsigned int v20; // w9
  int v21; // w8
  float v22; // s8
  float v23; // s3
  float v24; // s0
  __int64 v25; // x0

  if ( (byte_6E346A5[292] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncher_Card__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncher_Card__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    byte_6E346A5[292] = 1;
  }
  v5 = *(_QWORD *)(a1 + 280);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
  if ( (result & 1) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 264);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
    if ( (result & 1) == 0 )
    {
      v8 = *(_QWORD *)(a1 + 280);
      if ( v8 != 0 )
      {
        v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
        if ( v9 != nullptr )
        {
          if ( *v9 != M_UnityEngine_RectTransform_TypeInfo )
          {
            v25 = ((__int64 (*)(void))unk_2D83F60)();
            return GrahamVR_Networking_GrahamVRLauncher__RefreshPrices(v25);
          }
          ((void (*)(void))UnityEngine_RectTransform__get_sizeDelta)();
          v12 = *(_QWORD *)(a1 + 648);
          if ( *(int *)(a1 + 596) <= 1 )
            v13 = 1;
          else
            v13 = *(_DWORD *)(a1 + 596);
          if ( v12 != 0 )
          {
            v14 = v10;
            v3 = (float)v13;
            v2 = v11;
            v15 = 0;
            v16 = (float)(v10 * 0.5)
                - (float)((float)((float)(v10 * (float)v13) + (float)(*(float *)(a1 + 600) * (float)(v13 - 1))) * 0.5);
            do
            {
              v1 = *(_DWORD *)(v12 + 24);
              if ( (int)v15 >= v1 )
                goto LABEL_22;
              v17 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
              if ( v17 == 0 )
                break;
              v18 = *(_QWORD *)(v17 + 24);
              if ( v18 == 0 )
                break;
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
                v18,
                0,
                v16 + (float)((float)(v14 + *(float *)(a1 + 600)) * (float)(int)(v15 + -v13 * (v15 / v13))),
                (float)((float)(v2 + *(float *)(a1 + 604)) * (float)-(int)(v15 / v13)) - (float)(v2 * 0.5));
              v12 = *(_QWORD *)(a1 + 648);
              ++v15;
            }
            while ( v12 != 0 );
          }
        }
      }
      do
      {
        ((void (*)(void))unk_2D83BE0)();
LABEL_22:
        if ( unk_6E346A4 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E346A4 = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( *(_QWORD *)(a1 + 264) == 0 );
      v19 = (float)v1 / v3;
      v20 = vcvtps_s32_f32(v19);
      if ( ceilf(v19) == INFINITY )
        v21 = 0x80000000;
      else
        v21 = v20;
      v22 = (float)(v2 * (float)v21) + (float)(*(float *)(a1 + 604) * (float)((v21 - 1) & ~((v21 - 1) >> 31)));
      result = ((__int64 (*)(void))UnityEngine_RectTransform__get_rect)();
      v24 = v22 - v23;
      if ( (float)(v22 - v23) < 0.0 )
        v24 = 0.0;
      *(float *)(a1 + 624) = v24;
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void RefreshPrices()
// RVA 0x2F3AD68-0x2F3B124
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Networking_GrahamVRLauncher__RefreshPrices(
        _QWORD *a1,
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
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x24
  __int64 v20; // x25
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x21
  int v24; // w26
  __va_list_tag *v25; // x8
  __int64 v26; // x0
  char v27; // w0
  void *stack; // x20
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x20
  char v34; // w8
  __int64 result; // x0
  __int64 v36; // x0
  __int64 v37; // x19
  int v38; // w1
  __int64 v39; // x19
  __int64 v40; // x0
  __int64 v41; // x0
  __int128 v42; // [xsp+0h] [xbp+0h] BYREF
  __int64 v43; // [xsp+10h] [xbp+10h]
  gcc_va_list va; // [xsp+18h] [xbp+18h] OVERLAPPED BYREF

  if ( (byte_6E346A5[294] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_TrueForAll_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab_Owns__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncher_Card__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Soon);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Buy);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Owned);
    byte_6E346A5[294] = 1;
  }
  v17 = a1[81];
  va_start(va, a16);
  if ( v17 != 0 )
  {
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &v42,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRLauncher_Card__GetEnumerator__);
    *(_OWORD *)&va[0].__gr_top = v42;
    *(_QWORD *)&va[0].__gr_offs = v43;
    *(_QWORD *)&v42 = 0;
    *((_QWORD *)&v42 + 1) = &va[0].__gr_top;
    while ( 1 )
    {
      v18 = ((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &va[0].__gr_top,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__MoveNext__);
      if ( (v18 & 1) == 0 )
        return ((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &va[0].__gr_top,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__Dispose__);
      v19 = *(_QWORD *)&va[0].__gr_offs;
      if ( *(_QWORD *)&va[0].__gr_offs == 0 )
        break;
      v20 = *(_QWORD *)(*(_QWORD *)&va[0].__gr_offs + 16LL);
      if ( v20 == 0 )
        goto LABEL_36;
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v20 + 40), 0) & 1) == 0 )
      {
        v21 = a1[80];
        if ( v21 == 0 )
          goto LABEL_39;
        if ( (((__int64 (*)(void))System_Collections_Generic_HashSet_object___Contains)() & 1) != 0 )
          goto LABEL_14;
      }
      v22 = *(_QWORD *)(v20 + 48);
      if ( v22 != 0
        && *(_QWORD *)(v22 + 24) != 0
        && (v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_string__TypeInfo),
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Predicate_object____ctor)(
              v23,
              0,
              M_Method_GrahamVR_Networking_GrahamVRPlayFab_Owns__,
              0),
            (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__TrueForAll_object_)(
               v22,
               v23,
               M_Method_System_Array_TrueForAll_string___)
           & 1) != 0) )
      {
LABEL_14:
        v24 = 0;
        v25 = (__va_list_tag *)&StringLiteral_Owned;
      }
      else if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(v20 + 40), 0)
               & 1) != 0 )
      {
        v24 = 1;
        v25 = (__va_list_tag *)&StringLiteral_Soon;
      }
      else
      {
        v26 = a1[79];
        if ( v26 == 0 )
          goto LABEL_40;
        v27 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___TryGetValue)();
        v24 = 1;
        v25 = (__va_list_tag *)&StringLiteral_Buy;
        if ( (v27 & 1) != 0 )
          v25 = va;
      }
      stack = v25->__stack;
      v29 = *(_QWORD *)(v19 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v29, 0) & 1) != 0 )
      {
        v30 = *(_QWORD *)(v19 + 32);
        if ( v30 == 0 )
          goto LABEL_37;
        (*(void (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v30 + 1368LL))(
          v30,
          stack,
          *(_QWORD *)(*(_QWORD *)v30 + 1376LL));
      }
      v31 = *(_QWORD *)(v19 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0);
      if ( (v32 & 1) != 0 )
      {
        v33 = *(_QWORD *)(v19 + 40);
        if ( v24 != 0 )
        {
          v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(v20 + 40), 0);
          v34 = v32 ^ 1;
        }
        else
        {
          v34 = 0;
        }
        if ( v33 == 0 )
          goto LABEL_38;
        *(_BYTE *)(v33 + 216) = v34 & 1;
      }
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_36:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_37:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_38:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_39:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_40:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
  }
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v37 = v36;
  if ( v38 != 1 )
    goto LABEL_44;
  v39 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v36);
  *(_QWORD *)&v42 = v39;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             *((_QWORD *)&v42 + 1),
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRLauncher_Card__Dispose__);
  if ( v39 != 0 )
  {
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v39);
LABEL_44:
    ((void (__fastcall *)(__int128 *))unk_296B120)(&v42);
    v40 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v37);
    v41 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v40);
    return GrahamVR_Networking_GrahamVRLauncher__CardStep(v41);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private float CardStep()
// RVA 0x2F3B124-0x2F3B1E8
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__CardStep(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  _QWORD *v5; // x0
  __int64 v6; // x0

  if ( (byte_6E346A5[291] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    byte_6E346A5[291] = 1;
  }
  v2 = *(_QWORD *)(a1 + 280);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 280);
    if ( v4 != 0
      && (v5 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v4, 0)) != nullptr )
    {
      if ( *v5 == M_UnityEngine_RectTransform_TypeInfo )
        return ((__int64 (*)(void))UnityEngine_RectTransform__get_sizeDelta)();
    }
    else
    {
      v5 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
    }
    v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v5);
    return GrahamVR_Networking_GrahamVRLauncher__ScrollBy(v6);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void ScrollBy(float amount)
// RVA 0x2F3B1E8-0x2F3B210
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__ScrollBy(__int64 result, float a2)
{
  float v2; // s0
  float v3; // s2
  float v4; // s0

  v2 = *(float *)(result + 620) + a2;
  v3 = *(float *)(result + 624);
  if ( v2 <= v3 )
    v3 = v2;
  if ( v2 >= 0.0 )
    v4 = v3;
  else
    v4 = 0.0;
  *(float *)(result + 620) = v4;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: public void Buy(GrahamVRBundleCatalog.Bundle b)
// RVA 0x2F3B210-0x2F3B3AC
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Buy(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x0

  if ( (byte_6E346A5[296] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_Purchase__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_Purchase__OnComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass150_0__Buy_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass150_0_TypeInfo);
    byte_6E346A5[296] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass150_0_TypeInfo);
  result = GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass150_0___ctor(v4, 0);
  if ( v4 == 0 )
    goto LABEL_17;
  *(_QWORD *)(v4 + 16) = a2;
  v6 = v4 + 16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
  *(_QWORD *)(v4 + 24) = a1;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 24, a1);
  if ( *(_QWORD *)(v4 + 16) != 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(
               *(_QWORD *)(*(_QWORD *)(v4 + 16) + 40LL),
               0);
    if ( (result & 1) == 0 )
    {
      if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[321] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
        byte_6E346A5[321] = 1;
      }
      result = M_Oculus_Platform_Core_TypeInfo;
      if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_Oculus_Platform_Core_TypeInfo;
      }
      if ( **(_BYTE **)(result + 184) != 0 )
      {
        if ( *(_QWORD *)v6 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Oculus_Platform_IAP__LaunchCheckoutFlow)(
                 *(_QWORD *)(*(_QWORD *)v6 + 40LL),
                 0);
          v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_Purchase__TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
                     v8,
                     v4,
                     M_Method_GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass150_0__Buy_b__0__,
                     0);
          if ( v7 != 0 )
            JUMPOUT(0x4167FD0);
        }
LABEL_17:
        v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        return GrahamVR_Networking_GrahamVRLauncher__OnBought(v9);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void OnBought(GrahamVRBundleCatalog.Bundle b)
// RVA 0x2F3B3AC-0x2F3B450
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__OnBought(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  double v13; // d0
  double v14; // d1
  double v15; // d2
  double v16; // d3
  double v17; // d4
  double v18; // d5
  double v19; // d6
  double v20; // d7
  __int64 v22; // x0

  if ( (byte_6E346A5[297] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Add__);
    byte_6E346A5[297] = 1;
  }
  if ( a2 != 0 && (v4 = a1[80]) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
      v4,
      *(_QWORD *)(a2 + 40),
      M_Method_System_Collections_Generic_HashSet_string__Add__);
    GrahamVR_GrahamVRPurchaseNotice__Success(*(_QWORD *)(a2 + 24), 0, 0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__SyncMetaPurchases(0, v5);
    return GrahamVR_Networking_GrahamVRLauncher__RefreshPrices(
             a1,
             v6,
             v7,
             v8,
             v9,
             v10,
             v11,
             v12,
             v13,
             v14,
             v15,
             v16,
             v17,
             v18,
             v19,
             v20);
  }
  else
  {
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncher___ctor(v22);
  }
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: public void .ctor()
// RVA 0x2F3B450-0x2F3B794
void __fastcall GrahamVR_Networking_GrahamVRLauncher___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v14; // x0
  __int64 v15; // x8
  int v16; // s1
  __int64 v17; // d2
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // d0
  int v23; // s1

  if ( (byte_6E346A5[298] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_CanvasGroup__Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_CanvasGroup__Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncher_UpdateEntry___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncher_Card___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_CanvasGroup__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRLauncher_UpdateEntry__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRLauncher_Card__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Main_Scene);
    byte_6E346A5[298] = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_Main_Scene;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v2 = M_System_Collections_Generic_List_CanvasGroup__TypeInfo;
  *(_QWORD *)(a1 + 64) = 0x40C000004019999ALL;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_CanvasGroup___ctor__);
  *(_QWORD *)(a1 + 72) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_CanvasGroup__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_CanvasGroup___ctor__);
  *(_QWORD *)(a1 + 80) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRLauncher_UpdateEntry__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_GrahamVRLauncher_UpdateEntry___ctor__);
  *(_QWORD *)(a1 + 224) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v5);
  v6 = M_System_Collections_Generic_List_CanvasGroup__TypeInfo;
  *(_BYTE *)(a1 + 312) = 1;
  *(_DWORD *)(a1 + 472) = 1141637120;
  *(_QWORD *)(a1 + 464) = 0x440200003EE66666LL;
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_CanvasGroup___ctor__);
  *(_QWORD *)(a1 + 568) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 568, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_CanvasGroup__Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__Vector3____ctor)(
    v8,
    M_Method_System_Collections_Generic_Dictionary_CanvasGroup__Vector3___ctor__);
  *(_QWORD *)(a1 + 576) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 576, v8);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  __asm { FMOV            V0.2S, #30.0 }
  v14 = M_System_Collections_Generic_Dictionary_string__string__TypeInfo;
  v15 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v16 = *(_DWORD *)(v15 + 20);
  v17 = *(_QWORD *)(v15 + 12);
  *(_DWORD *)(a1 + 596) = 3;
  *(_QWORD *)(a1 + 600) = _D0;
  *(_QWORD *)(a1 + 584) = v17;
  *(_DWORD *)(a1 + 592) = v16;
  *(_DWORD *)(a1 + 608) = 1147207680;
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v14);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v18,
    M_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
  *(_QWORD *)(a1 + 632) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 632, v18);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v19,
    M_Method_System_Collections_Generic_HashSet_string___ctor__);
  *(_QWORD *)(a1 + 640) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 640, v19);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRLauncher_Card__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v20,
    M_Method_System_Collections_Generic_List_GrahamVRLauncher_Card___ctor__);
  *(_QWORD *)(a1 + 648) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 648, v20);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  v21 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v22 = *(_QWORD *)(v21 + 12);
  v23 = *(_DWORD *)(v21 + 20);
  *(_DWORD *)(a1 + 712) = -1;
  *(_QWORD *)(a1 + 672) = v22;
  *(_DWORD *)(a1 + 680) = v23;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private static void .cctor()
// RVA 0x2F3B794-0x2F3B8E0
__int64 GrahamVR_Networking_GrahamVRLauncher___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0

  if ( (byte_6E346A5[299] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___60);
    byte_6E346A5[299] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral___60;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral___45;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        if ( *(_DWORD *)(v1 + 24) > 2u )
        {
          *(_QWORD *)(v1 + 48) = StringLiteral___43;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
          if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v1 + 56) = StringLiteral___54;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
            **(_QWORD **)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 184LL) = v1;
            JUMPOUT(0x2D838E4);
          }
        }
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Networking_GrahamVRLauncher___Start_b__87_0(v2);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void <Start>b__87_0()
// RVA 0x2F3B8E0-0x2F3B918
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher___Start_b__87_0(__int64 a1)
{
  __int64 result; // x0
  float v3; // s0
  float v4; // s0
  float v5; // s1
  float v6; // s0

  result = GrahamVR_Networking_GrahamVRLauncher__CardStep(a1);
  v4 = *(float *)(a1 + 620) - v3;
  v5 = *(float *)(a1 + 624);
  if ( v4 <= v5 )
    v5 = v4;
  if ( v4 >= 0.0 )
    v6 = v5;
  else
    v6 = 0.0;
  *(float *)(a1 + 620) = v6;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void <Start>b__87_1()
// RVA 0x2F3B918-0x2F3B950
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher___Start_b__87_1(__int64 a1)
{
  __int64 result; // x0
  float v3; // s0
  float v4; // s0
  float v5; // s1
  float v6; // s0

  result = GrahamVR_Networking_GrahamVRLauncher__CardStep(a1);
  v4 = v3 + *(float *)(a1 + 620);
  v5 = *(float *)(a1 + 624);
  if ( v4 <= v5 )
    v5 = v4;
  if ( v4 >= 0.0 )
    v6 = v5;
  else
    v6 = 0.0;
  *(float *)(a1 + 620) = v6;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void <Start>b__87_2()
// RVA 0x2F3B950-0x2F3B960
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher___Start_b__87_2(__int64 result)
{
  if ( *(_BYTE *)(result + 613) != 0 )
    return GrahamVR_Networking_GrahamVRLauncher__CloseShop(result);
  else
    return GrahamVR_Networking_GrahamVRLauncher__Play(result);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void <Start>b__87_3()
// RVA 0x2F3B960-0x2F3B968
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher___Start_b__87_3(__int64 a1)
{
  return GrahamVR_Networking_GrahamVRLauncher__OpenView(a1, *(_QWORD *)(a1 + 520));
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void <Start>b__87_4()
// RVA 0x2F3B968-0x2F3B970
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher___Start_b__87_4(__int64 a1)
{
  return GrahamVR_Networking_GrahamVRLauncher__OpenView(a1, *(_QWORD *)(a1 + 544));
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void <LoadStore>b__149_0(Message<PurchaseList> msg)
// RVA 0x2F3B970-0x2F3BC28
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher___LoadStore_b__149_0(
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
        __int64 a12)
{
  __int64 result; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  double v28; // d0
  double v29; // d1
  double v30; // d2
  double v31; // d3
  double v32; // d4
  double v33; // d5
  double v34; // d6
  double v35; // d7
  __int64 v36; // x8
  __int64 v37; // x9
  int *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 *v41; // x8
  __int64 v42; // x21
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x20
  int v49; // w1
  __int64 v50; // x0
  __int64 v51; // x0

  if ( (byte_6E346A5[300] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DeserializableList_Purchase__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_Purchase__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    byte_6E346A5[300] = 1;
  }
  a12 = 0;
  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0);
    if ( (result & 1) != 0 )
      return result;
    v15 = *(_QWORD *)(a2 + 64);
    if ( v15 != 0 )
    {
      a12 = ((__int64 (__fastcall *)(__int64, _QWORD))DeserializableList_object___GetEnumerator)(
              v15,
              M_Method_DeserializableList_Purchase__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        a2 = a12;
        if ( a12 == 0 )
          break;
        v16 = *(_QWORD *)a12;
        v17 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
        {
          v18 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
          while ( *((_QWORD *)v18 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v17;
            v18 += 4;
            if ( v17 == 0 )
              goto LABEL_12;
          }
          v19 = v16 + 16LL * *v18 + 312;
        }
        else
        {
LABEL_12:
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a12,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))v19)(a2, *(_QWORD *)(v19 + 8));
        if ( (v20 & 1) == 0 )
        {
          a2 = 0;
          v41 = &a12;
          goto LABEL_26;
        }
        a2 = a12;
        if ( a12 == 0 )
          goto LABEL_39;
        v36 = *(_QWORD *)a12;
        v37 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
        {
          v38 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
          while ( *((_QWORD *)v38 - 1) != M_System_Collections_Generic_IEnumerator_Purchase__TypeInfo )
          {
            --v37;
            v38 += 4;
            if ( v37 == 0 )
              goto LABEL_20;
          }
          v39 = v36 + 16LL * *v38 + 312;
        }
        else
        {
LABEL_20:
          v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a12,
                  M_System_Collections_Generic_IEnumerator_Purchase__TypeInfo,
                  0);
        }
        v40 = (*(__int64 (__fastcall **)(__int64, _QWORD))v39)(a2, *(_QWORD *)(v39 + 8));
        if ( v40 == 0 )
          goto LABEL_40;
        if ( a1[80] == 0 )
          goto LABEL_38;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
          a1[80],
          *(_QWORD *)(v40 + 56),
          M_Method_System_Collections_Generic_HashSet_string__Add__);
      }
      v40 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_38:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_39:
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_40:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v40);
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
    v48 = v47;
    if ( v49 != 1 )
      break;
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
    a10 = a2;
    ((void (*)(void))__cxa_end_catch)();
    v41 = a11;
LABEL_26:
    v42 = *v41;
    if ( *v41 != 0 )
    {
      v43 = *(_QWORD *)v42;
      v44 = *(unsigned __int16 *)(*(_QWORD *)v42 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v42 + 302LL) != 0 )
      {
        v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
        while ( *((_QWORD *)v45 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v44;
          v45 += 4;
          if ( v44 == 0 )
            goto LABEL_31;
        }
        v46 = v43 + 16LL * *v45 + 312;
      }
      else
      {
LABEL_31:
        v46 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v42, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v46)(v42, *(_QWORD *)(v46 + 8));
    }
    if ( a2 == 0 )
      return GrahamVR_Networking_GrahamVRLauncher__RefreshPrices(
               a1,
               v21,
               v22,
               v23,
               v24,
               v25,
               v26,
               v27,
               v28,
               v29,
               v30,
               v31,
               v32,
               v33,
               v34,
               v35);
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
  v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v48);
  v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
  return GrahamVR_Networking_GrahamVRLauncher___LoadStore_b__149_1(v51);
}


// ===== GrahamVR.Networking.GrahamVRLauncher :: private void <LoadStore>b__149_1(Message<ProductList> msg)
// RVA 0x2F3BC28-0x2F3C060
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher___LoadStore_b__149_1(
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
        __int64 a12)
{
  __int64 result; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  double v28; // d0
  double v29; // d1
  double v30; // d2
  double v31; // d3
  double v32; // d4
  double v33; // d5
  double v34; // d6
  double v35; // d7
  __int64 v36; // x8
  __int64 v37; // x9
  int *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 *v41; // x8
  __int64 v42; // x21
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x20
  int v49; // w1
  __int64 v50; // x0
  __int64 v51; // x30
  __int64 v52; // x0

  if ( (byte_6E346A5[301] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DeserializableList_Product__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_Product__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    byte_6E346A5[301] = 1;
  }
  a12 = 0;
  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0);
    if ( (result & 1) != 0 )
      return result;
    v15 = *(_QWORD *)(a2 + 64);
    if ( v15 != 0 )
    {
      a12 = ((__int64 (__fastcall *)(__int64, _QWORD))DeserializableList_object___GetEnumerator)(
              v15,
              M_Method_DeserializableList_Product__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        a2 = a12;
        if ( a12 == 0 )
          break;
        v16 = *(_QWORD *)a12;
        v17 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
        {
          v18 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
          while ( *((_QWORD *)v18 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v17;
            v18 += 4;
            if ( v17 == 0 )
              goto LABEL_12;
          }
          v19 = v16 + 16LL * *v18 + 312;
        }
        else
        {
LABEL_12:
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a12,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))v19)(a2, *(_QWORD *)(v19 + 8));
        if ( (v20 & 1) == 0 )
        {
          a2 = 0;
          v41 = &a12;
          goto LABEL_26;
        }
        a2 = a12;
        if ( a12 == 0 )
          goto LABEL_39;
        v36 = *(_QWORD *)a12;
        v37 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
        {
          v38 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
          while ( *((_QWORD *)v38 - 1) != M_System_Collections_Generic_IEnumerator_Product__TypeInfo )
          {
            --v37;
            v38 += 4;
            if ( v37 == 0 )
              goto LABEL_20;
          }
          v39 = v36 + 16LL * *v38 + 312;
        }
        else
        {
LABEL_20:
          v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a12,
                  M_System_Collections_Generic_IEnumerator_Product__TypeInfo,
                  0);
        }
        v40 = (*(__int64 (__fastcall **)(__int64, _QWORD))v39)(a2, *(_QWORD *)(v39 + 8));
        if ( v40 == 0 )
          goto LABEL_40;
        if ( a1[79] == 0 )
          goto LABEL_38;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
          a1[79],
          *(_QWORD *)(v40 + 88),
          *(_QWORD *)(v40 + 48),
          M_Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
      }
      v40 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_38:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_39:
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_40:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v40);
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
    v48 = v47;
    if ( v49 != 1 )
      break;
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
    a10 = a2;
    ((void (*)(void))__cxa_end_catch)();
    v41 = a11;
LABEL_26:
    v42 = *v41;
    if ( *v41 != 0 )
    {
      v43 = *(_QWORD *)v42;
      v44 = *(unsigned __int16 *)(*(_QWORD *)v42 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v42 + 302LL) != 0 )
      {
        v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
        while ( *((_QWORD *)v45 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v44;
          v45 += 4;
          if ( v44 == 0 )
            goto LABEL_31;
        }
        v46 = v43 + 16LL * *v45 + 312;
      }
      else
      {
LABEL_31:
        v46 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v42, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v46)(v42, *(_QWORD *)(v46 + 8));
    }
    if ( a2 == 0 )
      return GrahamVR_Networking_GrahamVRLauncher__RefreshPrices(
               a1,
               v21,
               v22,
               v23,
               v24,
               v25,
               v26,
               v27,
               v28,
               v29,
               v30,
               v31,
               v32,
               v33,
               v34,
               v35);
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
  v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v48);
  ((void (__fastcall *)(__int64))unk_296A100)(v50);
  *(&a9 - 2) = v51;
  *(&a9 - 1) = (__int64)a1;
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v52 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v52 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  return **(_QWORD **)(v52 + 184);
}


// ===== GrahamVRLauncher.UpdateEntry :: public void .ctor()
// RVA 0x2F3C060-0x2F3C108
void __fastcall GrahamVR_Networking_GrahamVRLauncher_UpdateEntry___ctor(_QWORD *a1)
{
  if ( (byte_6E346A5[322] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NEWS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_26_NOV_2026);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TUBBY_VR_IS_HERE);
    byte_6E346A5[322] = 1;
  }
  a1[2] = StringLiteral_NEWS;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 2);
  a1[3] = StringLiteral_26_NOV_2026;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
  a1[4] = StringLiteral_TUBBY_VR_IS_HERE;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  JUMPOUT(0x5238978);
}


// ===== GrahamVRLauncher.Card :: public void .ctor()
// RVA 0x2F3C108-0x2F3C110
void GrahamVR_Networking_GrahamVRLauncher_Card___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRLauncher.<> :: public void .ctor()
// RVA 0x2F3C110-0x2F3C118
void GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass143_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRLauncher.<> :: internal void <BuildShop>b__0()
// RVA 0x2F3C118-0x2F3C138
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass143_0___BuildShop_b__0(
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
  __int64 v11; // x0
  __int64 v13; // x0
  __int64 v14; // x1

  v11 = *(_QWORD *)(a1 + 24);
  if ( v11 != 0 )
    return GrahamVR_Networking_GrahamVRLauncher__Buy(v11, *(_QWORD *)(a1 + 16));
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass150_0___ctor(v13, v14);
}


// ===== GrahamVRLauncher.<> :: public void .ctor()
// RVA 0x2F3C138-0x2F3C140
void GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass150_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRLauncher.<> :: internal void <Buy>b__0(Message<Purchase> msg)
// RVA 0x2F3C140-0x2F3C234
void __fastcall GrahamVR_Networking_GrahamVRLauncher___c__DisplayClass150_0___Buy_b__0(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x8
  _QWORD *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2

  if ( (byte_6E346A5[323] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Shop__Purchase_failed__);
    byte_6E346A5[323] = 1;
  }
  if ( a2 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) != 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 1320LL))(
             a2,
             *(_QWORD *)(*(_QWORD *)a2 + 1328LL));
      if ( v4 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
               StringLiteral__Graham_Shop__Purchase_failed__,
               *(_QWORD *)(v4 + 24),
               0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v5, 0);
        v6 = *(_QWORD *)(a1 + 16);
        if ( v6 != 0 )
        {
          GrahamVR_GrahamVRPurchaseNotice__Failed(*(_QWORD *)(v6 + 24), 0, 0, 0);
          return;
        }
      }
    }
    else
    {
      v7 = *(_QWORD **)(a1 + 24);
      if ( v7 != nullptr )
      {
        GrahamVR_Networking_GrahamVRLauncher__OnBought(v7, *(_QWORD *)(a1 + 16));
        return;
      }
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Networking_GrahamVRLauncher__Boot_d__89___ctor(v8, v9, v10);
}


// ===== GrahamVRLauncher.<Boot> :: public void .ctor(int <>1__state)
// RVA 0x2F3C234-0x2F3C25C
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Boot_d__89___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRLauncher.<Boot> :: private void System.IDisposable.Dispose()
// RVA 0x2F3C25C-0x2F3C260
void GrahamVR_Networking_GrahamVRLauncher__Boot_d__89__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRLauncher.<Boot> :: private bool MoveNext()
// RVA 0x2F3C260-0x2F3C550
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Boot_d__89__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v9; // w8
  __int64 v10; // x20
  __int64 result; // x0
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x19
  int v18; // w8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (byte_6E346A5[324] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    byte_6E346A5[324] = 1;
  }
  v9 = *(_DWORD *)(a1 + 16);
  v10 = *(_QWORD *)(a1 + 32);
  result = 0;
  if ( v9 <= 2 )
  {
    switch ( v9 )
    {
      case 0:
        *(_DWORD *)(a1 + 16) = -1;
        if ( v10 != 0 )
        {
          if ( *(_BYTE *)(v10 + 312) != 0 )
          {
            v12 = *(_QWORD *)(v10 + 320);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
            {
              v13 = GrahamVR_Networking_GrahamVRLauncher__Fade(v10, 1.0, 0.0, 0.5);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(v10, v13, 0);
              v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v14, 0, 0.25);
              *(_QWORD *)(a1 + 24) = v14;
              v15 = a1 + 24;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15, v14);
              *(_DWORD *)(v15 - 8) = 1;
              return 1;
            }
          }
          v22 = GrahamVR_Networking_GrahamVRLauncher__Fade(v10, 1.0, 0.0, 0.8);
          *(_QWORD *)(a1 + 24) = v22;
          v17 = a1 + 24;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17, v22);
          v18 = 5;
          goto LABEL_41;
        }
        goto LABEL_43;
      case 1:
        *(_DWORD *)(a1 + 16) = -1;
        if ( v10 == 0 )
          goto LABEL_43;
        v20 = GrahamVR_Networking_GrahamVRLauncher__IntroRoutine(v10);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(v10, v20, 0);
        break;
      case 2:
        *(_DWORD *)(a1 + 16) = -1;
        if ( v10 == 0 )
          goto LABEL_43;
        break;
      default:
        return result;
    }
    if ( *(_BYTE *)(v10 + 684) != 0 )
    {
      if ( byte_6E346A5[308] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
        byte_6E346A5[308] = 1;
      }
      v21 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0);
      if ( (result & 1) != 0 )
        goto LABEL_37;
      if ( v21 != 0 )
      {
        if ( *(_BYTE *)(v21 + 104) != 0 )
          goto LABEL_37;
LABEL_23:
        if ( *(_BYTE *)(v10 + 685) != 0 )
        {
          v16 = GrahamVR_Networking_GrahamVRLauncher__BootTerminal(v10, 0.8);
          *(_QWORD *)(a1 + 24) = v16;
          v17 = a1 + 24;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17, v16);
          v18 = 4;
        }
        else
        {
          *(_QWORD *)(a1 + 24) = 0;
          v17 = a1 + 24;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v17, 0);
          v18 = 3;
        }
        goto LABEL_41;
      }
LABEL_43:
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Networking_GrahamVRLauncher__Boot_d__89__System_Collections_Generic_IEnumerator_System_Object__get_Current(v23);
    }
    *(_QWORD *)(a1 + 24) = 0;
    v17 = a1 + 24;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v17, 0);
    v18 = 2;
LABEL_41:
    *(_DWORD *)(v17 - 8) = v18;
    return 1;
  }
  if ( v9 <= 4 )
  {
    if ( v9 != 3 )
    {
LABEL_14:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v10 == 0 )
        goto LABEL_43;
LABEL_37:
      GrahamVR_Networking_GrahamVRLauncher__ShowMenu(v10, 0, a3, a4, a5, a6, a7, a8);
      return 0;
    }
    *(_DWORD *)(a1 + 16) = -1;
    if ( v10 != 0 )
      goto LABEL_23;
    goto LABEL_43;
  }
  if ( v9 == 5 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v10 == 0 )
      goto LABEL_43;
    v19 = GrahamVR_Networking_GrahamVRLauncher__BootTerminal(v10, *(float *)(v10 + 64));
    *(_QWORD *)(a1 + 24) = v19;
    v17 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17, v19);
    v18 = 6;
    goto LABEL_41;
  }
  if ( v9 == 6 )
    goto LABEL_14;
  return result;
}


// ===== GrahamVRLauncher.<Boot> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F3C550-0x2F3C558
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Boot_d__89__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<Boot> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F3C558-0x2F3C590
__int64 GrahamVR_Networking_GrahamVRLauncher__Boot_d__89__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__Boot_d__89_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRLauncher__Boot_d__89__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRLauncher.<Boot> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F3C590-0x2F3C598
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Boot_d__89__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<BootTerminal> :: public void .ctor(int <>1__state)
// RVA 0x2F3C598-0x2F3C5C0
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRLauncher.<BootTerminal> :: private void System.IDisposable.Dispose()
// RVA 0x2F3C5C0-0x2F3C5C4
void GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRLauncher.<BootTerminal> :: private bool MoveNext()
// RVA 0x2F3C5C4-0x2F3CE60
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x22
  __int64 result; // x0
  int v5; // w8
  float v6; // s8
  float v7; // s0
  __int64 v8; // x19
  __int64 v9; // x20
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x9
  int v13; // w10
  int v14; // w8
  int v15; // w8
  __int64 v16; // x1
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x20
  __int64 v22; // x19
  int v23; // w8
  __int64 v24; // x20
  float v25; // s8
  __int64 v26; // x20
  __int64 v27; // x20
  float v28; // s8
  float v29; // s0
  float v30; // s0
  float v31; // s1
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 v35; // x21
  __int64 v36; // x20
  __int64 v37; // x8
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v40; // x20
  __int64 v41; // x20
  __int64 v42; // x20
  float v43; // s0
  float v44; // s0
  _QWORD *v45; // x8
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x20
  long double v50; // q0
  float v51; // s1
  float v52; // s0
  float v53; // s1
  __int64 v54; // x20
  __int64 v55; // x19
  __int64 v56; // x0

  if ( (byte_6E346A5[325] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___GRAHAMVR);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___57);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___LOADING_TUBBIES_________OK);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___SIGNING_IN_WITH_META___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___BOOTING_TUBBY_VR___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___READY_);
    byte_6E346A5[325] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  result = 0;
  if ( v2 > 2 )
  {
    if ( v2 != 3 )
    {
      if ( v2 == 4 )
      {
        *(_DWORD *)(a1 + 100) = 0;
        *(_DWORD *)(a1 + 16) = -1;
      }
      else
      {
        if ( v2 != 5 )
          return result;
        v6 = *(float *)(a1 + 100);
        *(_DWORD *)(a1 + 16) = -1;
        v7 = v6 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) / 0.3);
        *(float *)(a1 + 100) = v7;
        if ( v7 >= 1.0 )
        {
          if ( v3 != 0 )
          {
            v8 = *(_QWORD *)(v3 + 40);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0) & 1) != 0 )
            {
              result = *(_QWORD *)(v3 + 40);
              if ( result == 0 )
                goto LABEL_124;
              ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(result, 0, 0.0);
            }
            return 0;
          }
LABEL_124:
          result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
          goto LABEL_125;
        }
      }
      if ( v3 == 0 )
        goto LABEL_124;
      v21 = *(_QWORD *)(v3 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) != 0 )
      {
        result = *(_QWORD *)(v3 + 40);
        if ( result == 0 )
          goto LABEL_124;
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(
          result,
          0,
          1.0 - *(float *)(a1 + 100));
      }
      *(_QWORD *)(a1 + 24) = 0;
      v22 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v22, 0);
      v23 = 5;
      goto LABEL_104;
    }
    *(_DWORD *)(a1 + 16) = -1;
  }
  else
  {
    if ( v2 != 0 )
    {
      if ( v2 == 1 )
      {
        v15 = *(_DWORD *)(a1 + 96);
        *(_DWORD *)(a1 + 16) = -1;
        v14 = v15 + 1;
        *(_DWORD *)(a1 + 96) = v14;
LABEL_37:
        v16 = *(_QWORD *)(a1 + 88);
        if ( v16 == 0 )
          goto LABEL_124;
        if ( v14 < *(_DWORD *)(v16 + 16) )
        {
          if ( v3 != 0 )
          {
            v17 = *(_QWORD *)(v3 + 48);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0) & 1) == 0 )
              goto LABEL_113;
            v18 = *(_QWORD *)(a1 + 48);
            v19 = *(_QWORD *)(v3 + 48);
            if ( v18 != 0 )
              v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 360LL))(
                      v18,
                      *(_QWORD *)(*(_QWORD *)v18 + 368LL));
            else
              v20 = 0;
            result = *(_QWORD *)(a1 + 88);
            if ( result != 0 )
            {
              v47 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Substring_0)(
                      result,
                      0,
                      (unsigned int)(*(_DWORD *)(a1 + 96) + 1),
                      0);
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                         v20,
                         v47,
                         StringLiteral___57,
                         0);
              if ( v19 != 0 )
              {
                (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 1368LL))(
                  v19,
                  result,
                  *(_QWORD *)(*(_QWORD *)v19 + 1376LL));
LABEL_113:
                v48 = *(_QWORD *)(v3 + 56);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v48, 0) & 1) == 0 )
                  goto LABEL_123;
                v49 = *(_QWORD *)(v3 + 56);
                result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
                if ( v49 != 0 )
                {
                  v51 = 1.0;
                  v52 = (float)(*(float *)&v50 - *(float *)(a1 + 44)) / *(float *)(a1 + 40);
                  if ( v52 <= 1.0 )
                    v51 = v52;
                  v53 = v51 * 0.85;
                  if ( v52 >= 0.0 )
                    *(float *)&v50 = v53;
                  else
                    *(float *)&v50 = 0.0;
                  ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Image__set_fillAmount)(v49, 0, v50);
LABEL_123:
                  v54 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v54, 0, 0.018);
                  *(_QWORD *)(a1 + 24) = v54;
                  v55 = a1 + 24;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v55, v54);
                  *(_DWORD *)(v55 - 8) = 1;
                  return 1;
                }
                goto LABEL_124;
              }
            }
          }
          goto LABEL_124;
        }
        result = *(_QWORD *)(a1 + 48);
        if ( result == 0 )
          goto LABEL_124;
        result = ((__int64 (*)(void))System_Text_StringBuilder__Append_1)();
        if ( result == 0 )
          goto LABEL_124;
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_4)(result, 10, 0);
        v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v24, 0, 0.12);
        *(_QWORD *)(a1 + 24) = v24;
        v22 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22, v24);
        v23 = 2;
        goto LABEL_104;
      }
      if ( v2 != 2 )
        return result;
      *(_QWORD *)(a1 + 88) = 0;
      *(_DWORD *)(a1 + 16) = -1;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 88, 0);
      v5 = *(_DWORD *)(a1 + 80) + 1;
      *(_DWORD *)(a1 + 80) = v5;
    }
    else
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 == 0 )
        goto LABEL_124;
      v9 = *(_QWORD *)(v3 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0) & 1) != 0 )
      {
        result = *(_QWORD *)(v3 + 40);
        if ( result == 0 )
          goto LABEL_124;
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(result, 0, 1.0);
      }
      result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
      if ( result == 0 )
        goto LABEL_124;
      v10 = result;
      if ( *(_DWORD *)(result + 24) == 0 )
        goto LABEL_125;
      *(_QWORD *)(result + 32) = StringLiteral___GRAHAMVR;
      result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(result + 32);
      if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_125;
      *(_QWORD *)(v10 + 40) = StringLiteral___BOOTING_TUBBY_VR___;
      result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v10 + 40);
      if ( *(_DWORD *)(v10 + 24) <= 2u )
        goto LABEL_125;
      *(_QWORD *)(v10 + 48) = StringLiteral___LOADING_TUBBIES_________OK;
      result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v10 + 48);
      if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_125;
      *(_QWORD *)(v10 + 56) = StringLiteral___SIGNING_IN_WITH_META___;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 56);
      *(float *)(a1 + 44) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v11, 0);
      *(_QWORD *)(a1 + 48) = v11;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v11);
      *(_QWORD *)(a1 + 72) = v10;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v10);
      v5 = 0;
      *(_DWORD *)(a1 + 80) = 0;
    }
    result = a1 + 72;
    v12 = *(_QWORD *)(a1 + 72);
    if ( v12 == 0 )
      goto LABEL_124;
    v13 = *(_DWORD *)(v12 + 24);
    if ( v5 < v13 )
    {
      if ( v5 >= (unsigned int)v13 )
      {
LABEL_125:
        v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91__System_Collections_Generic_IEnumerator_System_Object__get_Current(v56);
      }
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v12 + 8LL * v5 + 32);
      result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
      v14 = 0;
      *(_DWORD *)(a1 + 96) = 0;
      goto LABEL_37;
    }
    *(_QWORD *)(a1 + 72) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(result, 0);
    *(_DWORD *)(a1 + 56) = 0;
    if ( byte_6E346A5[308] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    *(_QWORD *)(a1 + 64) = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  }
  if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 44)) < *(float *)(a1 + 40) )
  {
    v25 = *(float *)(a1 + 56);
LABEL_61:
    *(float *)(a1 + 56) = v25 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    if ( v3 == 0 )
      goto LABEL_124;
    v26 = *(_QWORD *)(v3 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0);
    if ( (result & 1) != 0 )
    {
      v27 = *(_QWORD *)(v3 + 56);
      if ( v27 == 0 )
        goto LABEL_124;
      v28 = *(float *)(v27 + 244);
      v29 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v30 = v29 + v29;
      v31 = 1.0;
      if ( v30 <= 1.0 )
        v31 = v30;
      if ( v30 < 0.0 )
        v31 = 0.0;
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Image__set_fillAmount)(
        v27,
        0,
        v28 + (float)((float)(0.95 - v28) * v31));
    }
    v32 = *(_QWORD *)(v3 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0) & 1) != 0 )
    {
      v33 = *(_QWORD *)(a1 + 48);
      v34 = *(_QWORD *)(v3 + 48);
      if ( v33 != 0 )
        v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 360LL))(
                v33,
                *(_QWORD *)(*(_QWORD *)v33 + 368LL));
      else
        v35 = 0;
      v43 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v44 = v43 + v43;
      v45 = &StringLiteral___57;
      if ( ((int)v44 & 1) != 0 && v44 != INFINITY )
        v45 = &StringLiteral___30;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v35, *v45, 0);
      if ( v34 == 0 )
        goto LABEL_124;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v34 + 1368LL))(
        v34,
        result,
        *(_QWORD *)(*(_QWORD *)v34 + 1376LL));
    }
    *(_QWORD *)(a1 + 24) = 0;
    v22 = a1 + 24;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v22, 0);
    v23 = 3;
    goto LABEL_104;
  }
  v36 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v36, 0, 0);
  if ( (result & 1) == 0 )
    goto LABEL_81;
  v37 = *(_QWORD *)(a1 + 64);
  if ( v37 == 0 )
    goto LABEL_124;
  if ( *(_BYTE *)(v37 + 104) == 0 )
  {
    if ( v3 == 0 )
      goto LABEL_124;
    v25 = *(float *)(a1 + 56);
    if ( v25 < *(float *)(v3 + 68) )
      goto LABEL_61;
  }
  else
  {
LABEL_81:
    if ( v3 == 0 )
      goto LABEL_124;
  }
  v38 = *(_QWORD *)(v3 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v38, 0) & 1) != 0 )
  {
    v39 = *(_QWORD *)(a1 + 48);
    v40 = *(_QWORD *)(v3 + 48);
    if ( v39 != 0 )
      v39 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 360LL))(
              v39,
              *(_QWORD *)(*(_QWORD *)v39 + 368LL));
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v39, StringLiteral___READY_, 0);
    if ( v40 == 0 )
      goto LABEL_124;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v40 + 1368LL))(
      v40,
      result,
      *(_QWORD *)(*(_QWORD *)v40 + 1376LL));
  }
  v41 = *(_QWORD *)(v3 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(v3 + 56);
    if ( result == 0 )
      goto LABEL_124;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Image__set_fillAmount)(result, 0, 1.0);
  }
  v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v42, 0, 0.35);
  *(_QWORD *)(a1 + 24) = v42;
  v22 = a1 + 24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22, v42);
  v23 = 4;
LABEL_104:
  *(_DWORD *)(v22 - 8) = v23;
  return 1;
}


// ===== GrahamVRLauncher.<BootTerminal> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F3CE60-0x2F3CE68
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<BootTerminal> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F3CE68-0x2F3CEA0
__int64 GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRLauncher.<BootTerminal> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F3CEA0-0x2F3CEA8
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__BootTerminal_d__91__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<CrossView> :: public void .ctor(int <>1__state)
// RVA 0x2F3CEA8-0x2F3CED0
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRLauncher.<CrossView> :: private void System.IDisposable.Dispose()
// RVA 0x2F3CED0-0x2F3CED4
void GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRLauncher.<CrossView> :: private bool MoveNext()
// RVA 0x2F3CED4-0x2F3D1F0
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139__MoveNext(
        __int64 a1,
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
        int a12)
{
  int v13; // w8
  __int64 v14; // x21
  __int64 result; // x0
  __int64 v16; // x1
  float v17; // s0
  int v18; // s1
  int v19; // s2
  float v20; // s8
  float v21; // s0
  __int64 v22; // x20
  float v23; // s0
  int v24; // s1
  int v25; // s2
  __int64 v26; // x20
  float v27; // s0
  float v28; // s3
  float v29; // s0
  __int64 v30; // x19
  __int64 v31; // x0

  if ( (byte_6E346A5[326] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_CanvasGroup__Vector3__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    byte_6E346A5[326] = 1;
  }
  v13 = *(_DWORD *)(a1 + 16);
  v14 = *(_QWORD *)(a1 + 32);
  a12 = 0;
  a11 = 0;
  a10 = 0;
  a9 = 0;
  if ( v13 == 1 )
  {
    v20 = *(float *)(a1 + 80);
    *(_DWORD *)(a1 + 16) = -1;
    v21 = v20 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 4.0);
    *(float *)(a1 + 80) = v21;
    if ( v21 >= 1.0 )
    {
      result = *(_QWORD *)(a1 + 48);
      if ( result != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(result, 0, 0.0);
        result = *(_QWORD *)(a1 + 48);
        if ( result != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
          if ( result != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
              result,
              0,
              *(float *)(a1 + 56),
              *(float *)(a1 + 60),
              *(float *)(a1 + 64));
            result = *(_QWORD *)(a1 + 40);
            if ( result != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(result, 0, 1.0);
              result = *(_QWORD *)(a1 + 40);
              if ( result != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
                if ( result != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                    result,
                    0,
                    *(float *)(a1 + 68),
                    *(float *)(a1 + 72),
                    *(float *)(a1 + 76));
                  v22 = *(_QWORD *)(a1 + 40);
                  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v22, 1);
                  result = *(_QWORD *)(a1 + 40);
                  if ( result != 0 )
                  {
                    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(
                               result,
                               1,
                               0);
                    if ( v14 != 0 )
                    {
                      *(_BYTE *)(v14 + 716) = 0;
                      return 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_44;
    }
  }
  else
  {
    result = 0;
    if ( v13 != 0 )
      return result;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v14 == 0 )
      goto LABEL_44;
    v16 = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(v14 + 716) = 1;
    *(_QWORD *)(v14 + 560) = v16;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 560);
    result = *(_QWORD *)(v14 + 576);
    if ( result == 0 )
      goto LABEL_44;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__Vector3___TryGetValue)(
            result,
            *(_QWORD *)(a1 + 48),
            &a11,
            M_Method_System_Collections_Generic_Dictionary_CanvasGroup__Vector3__TryGetValue__)
        & 1) != 0 )
    {
      v18 = HIDWORD(a11);
      v17 = *(float *)&a11;
      v19 = a12;
    }
    else
    {
      result = *(_QWORD *)(a1 + 48);
      if ( result == 0 )
        goto LABEL_44;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
      if ( result == 0 )
        goto LABEL_44;
      v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(result, 0);
    }
    *(float *)(a1 + 56) = v17;
    *(_DWORD *)(a1 + 60) = v18;
    *(_DWORD *)(a1 + 64) = v19;
    result = *(_QWORD *)(v14 + 576);
    if ( result == 0 )
    {
LABEL_44:
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139__System_Collections_Generic_IEnumerator_System_Object__get_Current(v31);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__Vector3___TryGetValue)(
            result,
            *(_QWORD *)(a1 + 40),
            &a9,
            M_Method_System_Collections_Generic_Dictionary_CanvasGroup__Vector3__TryGetValue__)
        & 1) != 0 )
    {
      v24 = HIDWORD(a9);
      v23 = *(float *)&a9;
      v25 = a10;
    }
    else
    {
      result = *(_QWORD *)(a1 + 40);
      if ( result == 0 )
        goto LABEL_44;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
      if ( result == 0 )
        goto LABEL_44;
      v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(result, 0);
    }
    *(float *)(a1 + 68) = v23;
    *(_DWORD *)(a1 + 72) = v24;
    v26 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 76) = v25;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v26, 0);
    result = *(_QWORD *)(a1 + 48);
    if ( result == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(result, 0, 0);
    v21 = 0.0;
    *(_DWORD *)(a1 + 80) = 0;
  }
  result = *(_QWORD *)(a1 + 48);
  if ( result == 0 )
    goto LABEL_44;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(result, 0, 1.0 - v21);
  result = *(_QWORD *)(a1 + 40);
  if ( result == 0 )
    goto LABEL_44;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(result, 0, *(float *)(a1 + 80));
  result = *(_QWORD *)(a1 + 40);
  if ( result == 0 )
    goto LABEL_44;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
  if ( result == 0 )
    goto LABEL_44;
  v27 = 1.0;
  v28 = *(float *)(a1 + 80);
  if ( v28 <= 1.0 )
    v27 = *(float *)(a1 + 80);
  v29 = (float)(v27 * 0.04) + 0.96;
  if ( v28 < 0.0 )
    v29 = 0.96;
  ((void (__fastcall *)(float, float, float))UnityEngine_Transform__set_localScale)(
    *(float *)(a1 + 68) * v29,
    *(float *)(a1 + 72) * v29,
    *(float *)(a1 + 76) * v29);
  *(_QWORD *)(a1 + 24) = 0;
  v30 = a1 + 24;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v30, 0);
  result = 1;
  *(_DWORD *)(v30 - 8) = 1;
  return result;
}


// ===== GrahamVRLauncher.<CrossView> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F3D1F0-0x2F3D1F8
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<CrossView> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F3D1F8-0x2F3D230
__int64 GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRLauncher.<CrossView> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F3D230-0x2F3D238
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__CrossView_d__139__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<Fade> :: public void .ctor(int <>1__state)
// RVA 0x2F3D238-0x2F3D260
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Fade_d__127___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRLauncher.<Fade> :: private void System.IDisposable.Dispose()
// RVA 0x2F3D260-0x2F3D264
void GrahamVR_Networking_GrahamVRLauncher__Fade_d__127__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRLauncher.<Fade> :: private bool MoveNext()
// RVA 0x2F3D264-0x2F3D34C
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Fade_d__127__MoveNext(__int64 a1, long double a2)
{
  int v2; // w8
  __int64 v3; // x20
  float v5; // s8
  __int64 v6; // x19
  __int64 v8; // x0

  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 != 1 )
  {
    if ( v2 == 0 )
    {
      *(_QWORD *)&a2 = 0;
      *(_DWORD *)(a1 + 52) = 0;
      *(_DWORD *)(a1 + 16) = -1;
      goto LABEL_5;
    }
    return 0;
  }
  v5 = *(float *)(a1 + 52);
  *(_DWORD *)(a1 + 16) = -1;
  *(float *)&a2 = v5 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) / *(float *)(a1 + 48));
  *(_DWORD *)(a1 + 52) = LODWORD(a2);
  if ( *(float *)&a2 < 1.0 )
  {
LABEL_5:
    if ( v3 != 0 )
    {
      GrahamVR_Networking_GrahamVRLauncher__SetFade(v3);
      *(_QWORD *)(a1 + 24) = 0;
      v6 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v6, 0);
      *(_DWORD *)(v6 - 8) = 1;
      return 1;
    }
    goto LABEL_10;
  }
  if ( v3 != 0 )
  {
    GrahamVR_Networking_GrahamVRLauncher__SetFade(v3);
    return 0;
  }
LABEL_10:
  v8 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(a2);
  return GrahamVR_Networking_GrahamVRLauncher__Fade_d__127__System_Collections_Generic_IEnumerator_System_Object__get_Current(v8);
}


// ===== GrahamVRLauncher.<Fade> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F3D34C-0x2F3D354
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Fade_d__127__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<Fade> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F3D354-0x2F3D38C
__int64 GrahamVR_Networking_GrahamVRLauncher__Fade_d__127__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__Fade_d__127_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRLauncher__Fade_d__127__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRLauncher.<Fade> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F3D38C-0x2F3D394
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__Fade_d__127__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<IntroRoutine> :: public void .ctor(int <>1__state)
// RVA 0x2F3D394-0x2F3D3BC
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRLauncher.<IntroRoutine> :: private void System.IDisposable.Dispose()
// RVA 0x2F3D3BC-0x2F3D3C0
void GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRLauncher.<IntroRoutine> :: private bool MoveNext()
// RVA 0x2F3D3C0-0x2F3D894
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x21
  float v6; // s0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  char v16; // w0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  float v24; // s1
  float v25; // s8
  char v26; // w0
  float v27; // s0
  char v28; // w21
  __int64 v29; // x22
  __int64 v30; // x0
  __int64 v31; // x9
  unsigned int v32; // w8
  int v33; // w9
  bool v34; // cc
  __int64 v35; // x10
  float *v36; // x11
  __int64 v37; // x9
  int v38; // w8
  float v39; // s0
  __int64 v40; // x9
  __int64 v41; // x21
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x21
  __int64 v45; // x8
  __int64 v46; // x9
  __int64 v47; // x0
  __int64 v49; // x0
  __int64 v50; // x19
  __int64 v51; // x0

  if ( (byte_6E346A5[327] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioClip___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__D860D1A18E5B09CBF3BBE0AC32045F650F5C0ABF93285E91CC533E101C104C32);
    byte_6E346A5[327] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 == 1 )
  {
    v25 = *(float *)(a1 + 60);
    *(_DWORD *)(a1 + 16) = -1;
    v24 = v25 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(float *)(a1 + 60) = v24;
  }
  else
  {
    if ( v2 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 == 0 )
      goto LABEL_65;
    v4 = *(_QWORD *)(v3 + 320);
    *(_WORD *)(v3 + 684) = 0;
    if ( v4 == 0 )
      goto LABEL_65;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v4, 0, 1.0);
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 6);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
      v5,
      M_Field__PrivateImplementationDetails__D860D1A18E5B09CBF3BBE0AC32045F650F5C0ABF93285E91CC533E101C104C32,
      0);
    v6 = 1.41 - *(float *)(v3 + 464);
    if ( v6 < 0.0 )
      v6 = 0.0;
    if ( v5 == 0 )
      goto LABEL_65;
    if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_73;
    *(float *)(v5 + 44) = v6;
    *(_QWORD *)(a1 + 40) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v5);
    v7 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_AudioClip___TypeInfo, 6);
    if ( v7 == 0 )
      goto LABEL_65;
    v8 = v7;
    if ( *(_DWORD *)(v7 + 24) == 0 )
      goto LABEL_73;
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(v3 + 416);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 32);
    if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_73;
    *(_QWORD *)(v8 + 40) = *(_QWORD *)(v3 + 424);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 40);
    if ( *(_DWORD *)(v8 + 24) <= 2u
      || (*(_QWORD *)(v8 + 48) = *(_QWORD *)(v3 + 432),
          ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 48),
          (*(_DWORD *)(v8 + 24) & 0xFFFFFFFC) == 0)
      || (*(_QWORD *)(v8 + 56) = *(_QWORD *)(v3 + 440),
          ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 56),
          *(_DWORD *)(v8 + 24) <= 4u)
      || (*(_QWORD *)(v8 + 64) = *(_QWORD *)(v3 + 448),
          ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 64),
          *(_DWORD *)(v8 + 24) <= 5u) )
    {
LABEL_73:
      v51 = ((__int64 (*)(void))unk_2D83BE8)();
      return GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101__System_Collections_Generic_IEnumerator_System_Object__get_Current(v51);
    }
    *(_QWORD *)(v8 + 72) = *(_QWORD *)(v3 + 456);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 72);
    *(_QWORD *)(a1 + 48) = v8;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v8);
    *(_QWORD *)(a1 + 56) = 0;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v16 = GrahamVR_Networking_GrahamVRLauncher__SkipHeld(0, v9, v10, v11, v12, v13, v14, v15);
    v24 = *(float *)(a1 + 60);
    *(_BYTE *)(v3 + 686) = v16 & 1;
  }
  if ( v24 >= 3.2 )
  {
    if ( v3 != 0 )
    {
      GrahamVR_Networking_GrahamVRLauncher__PoseIntro((_QWORD *)v3, 3.2);
      v49 = *(_QWORD *)(v3 + 320);
      if ( v49 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v49, 0, 0.0);
        *(_WORD *)(v3 + 684) = 257;
        return 0;
      }
    }
    goto LABEL_65;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = GrahamVR_Networking_GrahamVRLauncher__SkipHeld(0, v17, v18, v19, v20, v21, v22, v23);
  v27 = *(float *)(a1 + 60);
  v28 = v26;
  if ( v27 <= 0.4 || (v26 & 1) == 0 || v27 >= 2.75 )
    goto LABEL_45;
  if ( v3 == 0 )
  {
LABEL_65:
    ((void (*)(void))unk_2D83BE0)();
    return 0;
  }
  if ( *(_BYTE *)(v3 + 686) != 0 )
    goto LABEL_46;
  v29 = *(_QWORD *)(v3 + 408);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v29, 0) & 1) != 0 )
  {
    v30 = *(_QWORD *)(v3 + 408);
    if ( v30 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v30, 0);
      goto LABEL_35;
    }
    goto LABEL_65;
  }
LABEL_35:
  v31 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 60) = 1076887552;
  if ( v31 == 0 )
    goto LABEL_65;
  v32 = *(_DWORD *)(a1 + 56);
  v33 = *(_DWORD *)(v31 + 24);
  v34 = (int)v32 < v33;
  if ( (int)v32 > v33 )
    v33 = *(_DWORD *)(a1 + 56);
  if ( v34 )
  {
    v35 = *(_QWORD *)(a1 + 40);
    v36 = (float *)(v35 + 4LL * (int)v32 + 32);
    while ( v35 != 0 )
    {
      if ( v32 >= *(_DWORD *)(v35 + 24) )
        goto LABEL_73;
      if ( *v36 < 2.75 )
      {
        ++v32;
        ++v36;
        *(_DWORD *)(a1 + 56) = v32;
        if ( v33 != v32 )
          continue;
      }
      goto LABEL_45;
    }
    goto LABEL_65;
  }
LABEL_45:
  if ( v3 == 0 )
    goto LABEL_65;
LABEL_46:
  v37 = *(_QWORD *)(a1 + 48);
  *(_BYTE *)(v3 + 686) = v28 & 1;
  if ( v37 == 0 )
    goto LABEL_65;
  v38 = *(_DWORD *)(a1 + 56);
  while ( 1 )
  {
    v39 = *(float *)(a1 + 60);
    if ( v38 >= *(_DWORD *)(v37 + 24) )
      break;
    v40 = *(_QWORD *)(a1 + 40);
    if ( v40 == 0 )
      goto LABEL_65;
    if ( (unsigned int)v38 >= *(_DWORD *)(v40 + 24) )
      goto LABEL_73;
    if ( v39 < *(float *)(v40 + 4LL * v38 + 32) )
      break;
    v41 = *(_QWORD *)(v3 + 408);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0) & 1) != 0 )
    {
      v42 = *(_QWORD *)(a1 + 48);
      if ( v42 == 0 )
        goto LABEL_65;
      v43 = *(int *)(a1 + 56);
      if ( (unsigned int)v43 >= *(_DWORD *)(v42 + 24) )
        goto LABEL_73;
      v44 = *(_QWORD *)(v42 + 8 * v43 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v44, 0) & 1) != 0 )
      {
        v45 = *(_QWORD *)(a1 + 48);
        if ( v45 == 0 )
          goto LABEL_65;
        v46 = *(int *)(a1 + 56);
        if ( (unsigned int)v46 >= *(_DWORD *)(v45 + 24) )
          goto LABEL_73;
        v47 = *(_QWORD *)(v3 + 408);
        if ( v47 == 0 )
          goto LABEL_65;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__PlayOneShot)(
          v47,
          *(_QWORD *)(v45 + 8 * v46 + 32),
          0);
      }
    }
    v37 = *(_QWORD *)(a1 + 48);
    v38 = *(_DWORD *)(a1 + 56) + 1;
    *(_DWORD *)(a1 + 56) = v38;
    if ( v37 == 0 )
      goto LABEL_65;
  }
  if ( v39 >= 2.75 )
    *(_BYTE *)(v3 + 684) = 1;
  GrahamVR_Networking_GrahamVRLauncher__PoseIntro((_QWORD *)v3, v39);
  *(_QWORD *)(a1 + 24) = 0;
  v50 = a1 + 24;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v50, 0);
  *(_DWORD *)(v50 - 8) = 1;
  return 1;
}


// ===== GrahamVRLauncher.<IntroRoutine> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F3D894-0x2F3D89C
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<IntroRoutine> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F3D89C-0x2F3D8D4
__int64 GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRLauncher.<IntroRoutine> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F3D8D4-0x2F3D8DC
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__IntroRoutine_d__101__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<LoadGame> :: public void .ctor(int <>1__state)
// RVA 0x2F3D8DC-0x2F3D904
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRLauncher.<LoadGame> :: private void System.IDisposable.Dispose()
// RVA 0x2F3D904-0x2F3D908
void GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRLauncher.<LoadGame> :: private bool MoveNext()
// RVA 0x2F3D908-0x2F3DBA4
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x19
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (byte_6E346A5[328] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Scene_not_in_build);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Entering___);
    byte_6E346A5[328] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 2 )
  {
    v25 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 16) = -1;
    if ( v25 == 0 )
      goto LABEL_37;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AsyncOperation__set_allowSceneActivation)(v25, 1, 0);
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    goto LABEL_17;
  }
  if ( v2 != 0 )
    return 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 == 0 )
    goto LABEL_37;
  v4 = *(_QWORD *)(v3 + 176);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(v3 + 176);
    if ( v5 == 0 )
      goto LABEL_37;
    *(_BYTE *)(v5 + 216) = 0;
  }
  v6 = *(_QWORD *)(v3 + 32);
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__LoadSceneAsync_2)(v6, 0);
  *(_QWORD *)(a1 + 40) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v7);
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 == 0 )
  {
    v30 = M_UnityEngine_Object_TypeInfo;
    v31 = *(_QWORD *)(v3 + 184);
    *(_BYTE *)(v3 + 612) = 0;
    if ( *(_DWORD *)(v30 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0) & 1) != 0 )
    {
      v32 = *(_QWORD *)(v3 + 184);
      if ( v32 == 0 )
        goto LABEL_37;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v32 + 1368LL))(
        v32,
        StringLiteral_Scene_not_in_build,
        *(_QWORD *)(*(_QWORD *)v32 + 1376LL));
    }
    return 0;
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AsyncOperation__set_allowSceneActivation)(v8, 0, 0);
LABEL_17:
  v9 = *(_QWORD *)(a1 + 40);
  if ( v9 != 0 )
  {
    if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AsyncOperation__get_progress)(v9, 0) < 0.9 )
    {
      v16 = *(_QWORD *)(a1 + 40);
      if ( v16 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AsyncOperation__get_progress)(v16, 0);
        if ( v3 != 0 )
        {
          GrahamVR_Networking_GrahamVRLauncher__SetProgress(v3, 0, v17, v18, v19, v20, v21, v22);
          *(_QWORD *)(a1 + 24) = 0;
          v23 = a1 + 24;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v23, 0);
          *(_DWORD *)(v23 - 8) = 1;
          return 1;
        }
      }
      goto LABEL_37;
    }
    if ( v3 != 0 )
    {
      GrahamVR_Networking_GrahamVRLauncher__SetProgress(v3, 0, v10, v11, v12, v13, v14, v15);
      v26 = *(_QWORD *)(v3 + 184);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0) & 1) == 0 )
        goto LABEL_31;
      v27 = *(_QWORD *)(v3 + 184);
      if ( v27 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v27 + 1368LL))(
          v27,
          StringLiteral_Entering___,
          *(_QWORD *)(*(_QWORD *)v27 + 1376LL));
LABEL_31:
        v28 = GrahamVR_Networking_GrahamVRLauncher__Fade(v3, 0.0, 1.0, 0.6);
        *(_QWORD *)(a1 + 24) = v28;
        v29 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29, v28);
        *(_DWORD *)(v29 - 8) = 2;
        return 1;
      }
    }
  }
LABEL_37:
  v33 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125__System_Collections_Generic_IEnumerator_System_Object__get_Current(v33);
}


// ===== GrahamVRLauncher.<LoadGame> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F3DBA4-0x2F3DBAC
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<LoadGame> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F3DBAC-0x2F3DBE4
__int64 GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRLauncher.<LoadGame> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F3DBE4-0x2F3DBEC
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__LoadGame_d__125__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<PanelIn> :: public void .ctor(int <>1__state)
// RVA 0x2F3DBEC-0x2F3DC14
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRLauncher.<PanelIn> :: private void System.IDisposable.Dispose()
// RVA 0x2F3DC14-0x2F3DC18
void GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRLauncher.<PanelIn> :: private bool MoveNext()
// RVA 0x2F3DC18-0x2F3E0D8
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110__MoveNext(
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
        __int64 a12)
{
  int v13; // w8
  float v14; // s8
  __int64 v15; // x20
  __int64 v17; // x0
  _QWORD *v18; // x0
  __int64 v19; // x1
  _QWORD *v20; // x20
  __int64 v21; // x20
  float v22; // s8
  float v23; // s9
  float v24; // s8
  __int64 v25; // x20
  long double v26; // q0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  int v31; // w8
  __int64 v32; // x19
  char v33; // w20
  float v34; // s0
  float v35; // s1
  float v36; // s2
  float v37; // s8
  float v38; // s9
  float v39; // s10
  float v40; // s0
  float v41; // s1
  float v42; // s2
  __int64 v43; // x0
  float v44; // s11
  float v45; // s12
  float v46; // s13
  __int64 v47; // x21
  __int64 v48; // x0
  float v49; // s1
  float v50; // s2
  __int64 v51; // x0
  float v52; // s0
  int v53; // s1
  int v54; // s2
  float v55; // s9
  __int64 v56; // x0
  long double v57; // q0
  float v58; // s2
  float v59; // s1
  __int64 v60; // x8
  float v61; // s0
  float v62; // s4
  double v63; // d0
  __int64 v64; // x0

  if ( (byte_6E346A5[329] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    byte_6E346A5[329] = 1;
  }
  v13 = *(_DWORD *)(a1 + 16);
  if ( v13 == 2 )
  {
LABEL_12:
    v21 = *(_QWORD *)(a1 + 56);
    v22 = *(float *)(a1 + 108);
    *(_DWORD *)(a1 + 16) = -1;
    v23 = v22 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) / 0.45);
    *(float *)(a1 + 108) = v23;
    if ( v23 < 1.0 )
    {
      v24 = 1.0 - ((float (__fastcall *)(float, float))powf)(1.0 - v23, 3.0);
      v25 = *(_QWORD *)(a1 + 40);
      *(float *)&v26 = v24;
      if ( v23 >= 0.15 )
        goto LABEL_44;
LABEL_33:
      v55 = v23 * 20.0;
      v56 = ((__int64 (__fastcall *)(__int64 *, double))modf)(&a12, v55);
      if ( v55 >= 0.0 )
      {
        if ( *(double *)&v57 == 0.5 )
        {
          *(_QWORD *)&v57 = a12;
          v58 = 1.0;
LABEL_38:
          v59 = *(double *)&v57;
          v60 = (__int64)*(double *)&v57;
          *(float *)&v57 = v59 + v58;
          if ( (v60 & 1) == 0 )
            *(float *)&v57 = v59;
          goto LABEL_43;
        }
        *(float *)&v57 = floorf(v55 + 0.5);
      }
      else
      {
        if ( *(double *)&v57 == -0.5 )
        {
          *(_QWORD *)&v57 = a12;
          v58 = -1.0;
          goto LABEL_38;
        }
        *(float *)&v57 = ceilf(v55 + -0.5);
      }
LABEL_43:
      ((void (__fastcall *)(__int64, long double, float))fmodf)(v56, v57, 2.0);
LABEL_44:
      if ( v25 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_CanvasGroup__set_alpha)(v25, 0, v26);
        if ( *(_QWORD *)(a1 + 64) != 0 )
        {
          v61 = 1.0;
          if ( v24 <= 1.0 )
            v61 = v24;
          if ( v24 >= 0.0 )
            v62 = v61;
          else
            v62 = 0.0;
          v63 = vadd_f32(
                  *(float32x2_t *)(a1 + 84),
                  vmul_n_f32(vsub_f32(*(float32x2_t *)(a1 + 72), *(float32x2_t *)(a1 + 84)), v62)).n64_f64[0];
          ((void (__fastcall *)(double, float, float))UnityEngine_Transform__set_localPosition)(
            v63,
            *((float *)&v63 + 1),
            *(float *)(a1 + 92) + (float)(v62 * (float)(*(float *)(a1 + 80) - *(float *)(a1 + 92))));
          if ( *(_QWORD *)(a1 + 64) != 0 )
            JUMPOUT(0x660E120);
        }
      }
      goto LABEL_61;
    }
    v27 = *(_QWORD *)(a1 + 40);
    if ( v27 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v27, 0, 1.0);
      v28 = *(_QWORD *)(a1 + 40);
      if ( v28 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_CanvasGroup__set_interactable)(v28, 1, 0);
        v29 = *(_QWORD *)(a1 + 64);
        if ( v29 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
            v29,
            0,
            *(float *)(a1 + 72),
            *(float *)(a1 + 76),
            *(float *)(a1 + 80));
          v30 = *(_QWORD *)(a1 + 64);
          if ( v30 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
              v30,
              0,
              *(float *)(a1 + 96),
              *(float *)(a1 + 100),
              *(float *)(a1 + 104));
            v31 = *(unsigned __int8 *)(a1 + 48);
            v32 = *(_QWORD *)(a1 + 40);
            if ( v31 != 0 )
            {
              v33 = 1;
LABEL_57:
              if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v32, v33);
              return 0;
            }
            if ( v21 != 0 )
            {
              v33 = *(_BYTE *)(v21 + 613) == 0 && *(_BYTE *)(v21 + 504) == 0;
              goto LABEL_57;
            }
          }
        }
      }
    }
    goto LABEL_61;
  }
  if ( v13 != 1 )
  {
    if ( v13 == 0 )
    {
      v14 = *(float *)(a1 + 32);
      *(_DWORD *)(a1 + 16) = -1;
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v15, 0, v14);
      *(_QWORD *)(a1 + 24) = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v15);
      *(_DWORD *)(a1 + 16) = 1;
      return 1;
    }
    return 0;
  }
  v17 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v17 == 0 )
    goto LABEL_61;
  v18 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v17, 0);
  if ( v18 != nullptr )
  {
    v19 = M_UnityEngine_RectTransform_TypeInfo;
    if ( *v18 != M_UnityEngine_RectTransform_TypeInfo
      || (*(_QWORD *)(a1 + 64) = v18, v20 = (_QWORD *)(a1 + 64), *v18 != v19) )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v18);
      goto LABEL_12;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 64) = 0;
    v20 = (_QWORD *)(a1 + 64);
  }
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v20, v18);
  if ( *v20 == 0 )
    goto LABEL_61;
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*v20, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  if ( *v20 == 0 )
    goto LABEL_61;
  v37 = v34;
  v38 = v35;
  v39 = v36;
  v40 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(*v20, 0);
  v43 = *(_QWORD *)(a1 + 64);
  *(float *)(a1 + 72) = v40;
  *(float *)(a1 + 76) = v41;
  *(float *)(a1 + 80) = v42;
  if ( v43 == 0 )
    goto LABEL_61;
  v44 = v40;
  v45 = v41;
  v46 = v42;
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v43, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v47, 0, 0) & 1) != 0 )
  {
    if ( *v20 == 0 )
      goto LABEL_61;
    v48 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_parent)(*v20, 0);
    if ( v48 == 0 )
      goto LABEL_61;
    v37 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformVector)(
            v48,
            0,
            v37,
            v38,
            v39);
    v38 = v49;
    v39 = v50;
  }
  v51 = *(_QWORD *)(a1 + 64);
  *(float *)(a1 + 84) = v44 + v37;
  *(float *)(a1 + 88) = v45 + v38;
  *(float *)(a1 + 92) = v46 + v39;
  if ( v51 != 0 )
  {
    v52 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v51, 0);
    v25 = *(_QWORD *)(a1 + 40);
    v24 = 0.0;
    v23 = 0.0;
    *(float *)(a1 + 96) = v52;
    *(_DWORD *)(a1 + 100) = v53;
    *(_DWORD *)(a1 + 104) = v54;
    *(_DWORD *)(a1 + 108) = 0;
    goto LABEL_33;
  }
LABEL_61:
  v64 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110__System_Collections_Generic_IEnumerator_System_Object__get_Current(v64);
}


// ===== GrahamVRLauncher.<PanelIn> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F3E0D8-0x2F3E0E0
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<PanelIn> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F3E0E0-0x2F3E118
__int64 GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRLauncher.<PanelIn> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F3E118-0x2F3E120
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__PanelIn_d__110__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<SwapTo> :: public void .ctor(int <>1__state)
// RVA 0x2F3E120-0x2F3E148
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRLauncher.<SwapTo> :: private void System.IDisposable.Dispose()
// RVA 0x2F3E148-0x2F3E14C
void GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRLauncher.<SwapTo> :: private bool MoveNext()
// RVA 0x2F3E14C-0x2F3E598
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132__MoveNext(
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
  _QWORD *v14; // x22
  float v15; // s8
  int v17; // w8
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x21
  int v21; // w24
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  float v26; // s0
  __int64 v27; // x21
  int v28; // w8
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x0
  float v34; // s0
  float v35; // s0
  __int64 v36; // x19
  __int64 v38; // x0
  __int64 v39; // x21
  int v40; // w1
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (byte_6E346A5[330] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[330] = 1;
  }
  v17 = *(_DWORD *)(a1 + 16);
  v18 = *(_QWORD *)(a1 + 32);
  a13 = 0u;
  a14 = 0;
  if ( v17 != 1 )
  {
    if ( v17 == 0 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v18 == 0 )
        goto LABEL_50;
      *(_BYTE *)(v18 + 613) = *(_BYTE *)(a1 + 40);
      GrahamVR_Networking_GrahamVRLauncher__UpdateNav(v18);
      v19 = *(_QWORD *)(v18 + 72);
      if ( v19 == 0 )
        goto LABEL_50;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v19,
        M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__)
             & 1) != 0 )
      {
        v20 = a14;
        v21 = *(unsigned __int8 *)(a1 + 40);
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v20, v21 == 0);
      }
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a13,
        M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
      v27 = *(_QWORD *)(v18 + 248);
      v14 = (_QWORD *)*(unsigned __int8 *)(a1 + 40);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v27, (_DWORD)v14 != 0);
      if ( *(_BYTE *)(a1 + 40) != 0 )
      {
        *(_QWORD *)(v18 + 616) = 0;
        GrahamVR_Networking_GrahamVRLauncher__LayoutCards(v18);
      }
      v28 = *(unsigned __int8 *)(a1 + 40);
      *(_DWORD *)(a1 + 44) = 0;
      if ( v28 != 0 )
        v15 = 0.0;
      else
        v15 = 1.0;
      goto LABEL_25;
    }
    return 0;
  }
  v15 = *(float *)(a1 + 44);
  *(_DWORD *)(a1 + 16) = -1;
  v26 = v15 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 4.0);
  *(float *)(a1 + 44) = v26;
  if ( v26 >= 1.0 )
  {
    if ( v18 == 0 )
      goto LABEL_50;
    GrahamVR_Networking_GrahamVRLauncher__SetShopVisible(v18, *(unsigned __int8 *)(a1 + 40), 0, 0, v22, v23, v24, v25);
    return 0;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
    v15 = v26;
  else
    v15 = 1.0 - v26;
  if ( v18 == 0 )
    goto LABEL_50;
LABEL_25:
  v29 = *(_QWORD *)(v18 + 72);
  if ( v29 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v29,
      M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    v14 = &M_UnityEngine_Object_TypeInfo;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
          goto LABEL_34;
        }
        v30 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0) & 1) == 0 );
      if ( v30 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v30, 0, 1.0 - v15);
    }
    ((void (*)(void))unk_2D83BE0)();
  }
LABEL_50:
  while ( 1 )
  {
    v38 = ((__int64 (*)(void))unk_2D83BE0)();
    v39 = v38;
    if ( v40 != 1 )
      break;
    v41 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
    a10 = v41;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
    if ( v41 != 0 )
    {
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v41);
      break;
    }
LABEL_34:
    v31 = *(_QWORD *)(v18 + 248);
    if ( *(_DWORD *)(*v14 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0) & 1) == 0 )
      goto LABEL_45;
    v32 = *(_QWORD *)(v18 + 248);
    if ( v32 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v32, 0, v15);
      v33 = *(_QWORD *)(v18 + 248);
      if ( v33 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v33, 0) != 0 )
      {
        v34 = 1.0;
        if ( v15 <= 1.0 )
          v34 = v15;
        v35 = (float)(v34 * 0.04) + 0.96;
        if ( v15 < 0.0 )
          v35 = 0.96;
        ((void (__fastcall *)(float, float, float))UnityEngine_Transform__set_localScale)(
          v35 * *(float *)(v18 + 672),
          v35 * *(float *)(v18 + 676),
          v35 * *(float *)(v18 + 680));
LABEL_45:
        *(_QWORD *)(a1 + 24) = 0;
        v36 = a1 + 24;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v36, 0);
        *(_DWORD *)(v36 - 8) = 1;
        return 1;
      }
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296B068)(&a10);
  v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
  v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
  return GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132__System_Collections_Generic_IEnumerator_System_Object__get_Current(v43);
}


// ===== GrahamVRLauncher.<SwapTo> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F3E598-0x2F3E5A0
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<SwapTo> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F3E5A0-0x2F3E5D8
__int64 GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRLauncher.<SwapTo> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F3E5D8-0x2F3E5E0
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SwapTo_d__132__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<SwapView> :: public void .ctor(int <>1__state)
// RVA 0x2F3E5E0-0x2F3E608
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRLauncher.<SwapView> :: private void System.IDisposable.Dispose()
// RVA 0x2F3E608-0x2F3E60C
void GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRLauncher.<SwapView> :: private bool MoveNext()
// RVA 0x2F3E60C-0x2F3EBDC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140__MoveNext(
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
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17)
{
  int v18; // w8
  __int64 v19; // x21
  __int64 result; // x0
  int v21; // w8
  __int64 v22; // x1
  float v23; // s8
  float v24; // s0
  __int64 v25; // x20
  __int64 v26; // x0
  long double v27; // q0
  long double v28; // q0
  float v29; // s0
  int v30; // s1
  int v31; // s2
  __int64 v32; // x20
  int v33; // w24
  __int64 v34; // x20
  int v35; // w22
  float v36; // s8
  __int64 v37; // x20
  float v38; // s0
  float v39; // s0
  __int64 v40; // x19
  __int64 v41; // x0
  __int64 v42; // x20
  int v43; // w1
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x0

  if ( (byte_6E346A5[331] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_CanvasGroup__Vector3__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[331] = 1;
  }
  v18 = *(_DWORD *)(a1 + 16);
  v19 = *(_QWORD *)(a1 + 32);
  a17 = 0;
  a16 = 0;
  a13 = 0u;
  a14 = 0;
  if ( v18 != 1 )
  {
    result = 0;
    if ( v18 != 0 )
      return result;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v19 == 0 )
      goto LABEL_67;
    v21 = *(unsigned __int8 *)(a1 + 40);
    *(_BYTE *)(v19 + 504) = v21;
    v22 = v21 != 0 ? *(_QWORD *)(a1 + 48) : 0LL;
    *(_QWORD *)(v19 + 560) = v22;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 560);
    result = *(_QWORD *)(v19 + 576);
    if ( result == 0 )
      goto LABEL_67;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__Vector3___TryGetValue)(
            result,
            *(_QWORD *)(a1 + 48),
            &a16,
            M_Method_System_Collections_Generic_Dictionary_CanvasGroup__Vector3__TryGetValue__)
        & 1) != 0 )
    {
      v30 = HIDWORD(a16);
      v29 = *(float *)&a16;
      v31 = a17;
    }
    else
    {
      result = *(_QWORD *)(a1 + 48);
      if ( result == 0 )
        goto LABEL_67;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
      if ( result == 0 )
        goto LABEL_67;
      v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(result, 0);
    }
    *(float *)(a1 + 56) = v29;
    *(_DWORD *)(a1 + 60) = v30;
    *(_DWORD *)(a1 + 64) = v31;
    result = *(_QWORD *)(v19 + 72);
    if ( result == 0 )
      goto LABEL_67;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      result,
      M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    a10 = 0;
    a11 = &a13;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a13,
               M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__)
           & 1) != 0 )
    {
      v32 = a14;
      v33 = *(unsigned __int8 *)(a1 + 40);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v32, v33 == 0);
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
    v34 = *(_QWORD *)(a1 + 48);
    v35 = *(unsigned __int8 *)(a1 + 40);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncher_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRLauncher__SetButtonsActive(v34, v35 != 0);
    result = *(_QWORD *)(a1 + 48);
    if ( result == 0 )
      goto LABEL_67;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(
               result,
               *(unsigned __int8 *)(a1 + 40),
               0);
    v24 = 0.0;
    *(_DWORD *)(a1 + 68) = 0;
    goto LABEL_45;
  }
  v23 = *(float *)(a1 + 68);
  *(_DWORD *)(a1 + 16) = -1;
  v24 = v23 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 4.0);
  *(float *)(a1 + 68) = v24;
  if ( v24 < 1.0 )
  {
LABEL_45:
    if ( *(_BYTE *)(a1 + 40) != 0 )
      v36 = v24;
    else
      v36 = 1.0 - v24;
    if ( v19 == 0 )
      goto LABEL_67;
    result = *(_QWORD *)(v19 + 72);
    if ( result == 0 )
      goto LABEL_67;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      result,
      M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    a10 = 0;
    a11 = &a13;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a13,
               M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__)
           & 1) != 0 )
    {
      v37 = a14;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v37, 0) & 1) != 0 )
      {
        if ( v37 == 0 )
        {
          result = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_67;
        }
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v37, 0, 1.0 - v36);
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
    result = *(_QWORD *)(a1 + 48);
    if ( result == 0 )
      goto LABEL_67;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(result, 0, v36);
    result = *(_QWORD *)(a1 + 48);
    if ( result == 0 )
      goto LABEL_67;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
    if ( result == 0 )
      goto LABEL_67;
    v38 = 1.0;
    if ( v36 <= 1.0 )
      v38 = v36;
    v39 = (float)(v38 * 0.04) + 0.96;
    if ( v36 < 0.0 )
      v39 = 0.96;
    ((void (__fastcall *)(float, float, float))UnityEngine_Transform__set_localScale)(
      v39 * *(float *)(a1 + 56),
      v39 * *(float *)(a1 + 60),
      v39 * *(float *)(a1 + 64));
    *(_QWORD *)(a1 + 24) = 0;
    v40 = a1 + 24;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v40, 0);
    result = 1;
    *(_DWORD *)(v40 - 8) = 1;
    return result;
  }
  if ( v19 != 0 )
  {
    result = *(_QWORD *)(v19 + 72);
    if ( result != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        result,
        M_Method_System_Collections_Generic_List_CanvasGroup__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a13,
                  M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
            goto LABEL_22;
          }
          v25 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0);
        }
        while ( (v26 & 1) == 0 );
        if ( v25 == 0 )
          goto LABEL_68;
        if ( *(_BYTE *)(a1 + 40) != 0 )
          *(float *)&v27 = 0.0;
        else
          *(float *)&v27 = 1.0;
        ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_CanvasGroup__set_alpha)(v25, 0, v27);
      }
    }
  }
LABEL_67:
  while ( 1 )
  {
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_68:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
    v42 = v41;
    if ( v43 != 1 )
      break;
    v44 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v41);
    a10 = v44;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_CanvasGroup__Dispose__);
    if ( v44 != 0 )
    {
      v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v44);
      ((void (__fastcall *)(__int64 *))unk_296B068)(&a10);
      goto LABEL_72;
    }
LABEL_22:
    result = *(_QWORD *)(a1 + 48);
    if ( result != 0 )
    {
      *(_QWORD *)&v28 = 0;
      if ( *(_BYTE *)(a1 + 40) != 0 )
        *(float *)&v28 = 1.0;
      ((void (__fastcall *)(long double))UnityEngine_CanvasGroup__set_alpha)(v28);
      result = *(_QWORD *)(a1 + 48);
      if ( result != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
        if ( result != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
            result,
            0,
            *(float *)(a1 + 56),
            *(float *)(a1 + 60),
            *(float *)(a1 + 64));
          return 0;
        }
      }
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296B068)(&a10);
LABEL_72:
  v45 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v42);
  v46 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v45);
  return GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140__System_Collections_Generic_IEnumerator_System_Object__get_Current(v46);
}


// ===== GrahamVRLauncher.<SwapView> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F3EBDC-0x2F3EBE4
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRLauncher.<SwapView> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F3EBE4-0x2F3EC1C
__int64 GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRLauncher.<SwapView> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F3EC1C-0x2F3EC24
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncher__SwapView_d__140__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


