// ===== Liv.Lck.Tablet.LckLivHubButton :: private void Start()
// RVA 0x4E780AC-0x4E78180
__int64 __fastcall Liv_Lck_Tablet_LckLivHubButton__Start(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (byte_6E38B37[2116] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2116] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  if ( (_DWORD)result != 11 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0);
    if ( (result & 1) == 0 )
    {
      v3 = *(_QWORD *)(a1 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0);
      if ( (result & 1) != 0 )
      {
        if ( *(_QWORD *)(a1 + 32) != 0 )
          JUMPOUT(0x62F1A18);
        v4 = ((__int64 (*)(void))unk_2D83BE0)();
        return Liv_Lck_Tablet_LckLivHubButton__OpenMetaStoreApp(v4);
      }
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckLivHubButton :: public void OpenMetaStoreApp()
// RVA 0x4E78180-0x4E781A0
void Liv_Lck_Tablet_LckLivHubButton__OpenMetaStoreApp()
{
  Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine();
  JUMPOUT(0x62F3C2C);
}


// ===== Liv.Lck.Tablet.LckLivHubButton :: private IEnumerator OpenStoreAppCoroutine()
// RVA 0x4E781A0-0x4E781F8
__int64 Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[2117] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4_TypeInfo);
    byte_6E38B37[2117] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  *(_DWORD *)(v0 + 16) = 0;
  return v0;
}


// ===== LckLivHubButton.<OpenStoreAppCoroutine> :: public void .ctor(int <>1__state)
// RVA 0x4E781F8-0x4E78220
__int64 __fastcall Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.Tablet.LckLivHubButton :: public void .ctor()
// RVA 0x4E78220-0x4E78228
void Liv_Lck_Tablet_LckLivHubButton___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== LckLivHubButton.<OpenStoreAppCoroutine> :: private void System.IDisposable.Dispose()
// RVA 0x4E78228-0x4E7822C
void Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4__System_IDisposable_Dispose()
{
  ;
}


// ===== LckLivHubButton.<OpenStoreAppCoroutine> :: private bool MoveNext()
// RVA 0x4E7822C-0x4E78DDC
__int64 __fastcall Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4__MoveNext(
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
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x19
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x23
  __int64 v25; // x0
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x24
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x24
  __int64 v34; // x0
  __int64 v35; // x25
  __int64 v36; // x0
  __int64 v37; // x24
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x23
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x23
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x0
  __int64 v50; // x24
  __int64 v51; // x0
  __int64 v52; // x24
  __int64 v53; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x22
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x24
  int v84; // w1
  _QWORD **v85; // x24
  __int64 v86; // x0
  int v87; // w27
  _QWORD *v88; // x24
  __int64 v89; // x0
  __int64 v90; // x25
  __int64 v91; // x24
  __int64 v92; // x26
  __int64 v93; // x0
  __int64 v94; // x24
  __int64 v95; // x0
  __int64 v96; // x0

  if ( (byte_6E38B37[2118] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_uri);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_addFlags);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__item_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_unity3d_player_UnityPlayer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_oculus_store__StoreActivity);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_startActivity);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_getLaunchIntentForPackage);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_tv_liv_controlcenter);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_oculus_vrshell);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_tv_liv_controlcenter__MainActivity);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_getPackageManager);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_putExtra);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_intent_data);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_currentActivity);
    byte_6E38B37[2118] = 1;
  }
  v13 = *(_DWORD *)(a1 + 16);
  a12 = 0;
  a11 = 0;
  if ( v13 != 0 )
    return 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) != 11 )
    return 0;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0 )
    return 0;
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaClass_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaClass___ctor)(
    v14,
    StringLiteral_com_unity3d_player_UnityPlayer,
    0);
  if ( v14 == 0 )
  {
    v55 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v55);
    v56 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_create_UnityPlayer_class);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v14, v56, 0);
    v57 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4_MoveNext__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v14, v57);
    goto LABEL_80;
  }
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__GetStatic_object_)(
          v14,
          StringLiteral_currentActivity,
          M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
  if ( v15 == 0 )
  {
LABEL_80:
    v58 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v58);
    v59 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_get_current_activity);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v15, v59, 0);
    v60 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4_MoveNext__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v15, v60);
LABEL_81:
    v61 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v61);
    v62 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_get_package_manager);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v20, v62, 0);
    v63 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4_MoveNext__);
    v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v20, v63);
    goto LABEL_82;
  }
  v16 = M_Method_System_Array_Empty_object___;
  v17 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v17 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v17 = *(_QWORD *)(v16 + 56);
  }
  v18 = *(_QWORD *)(v17 + 16);
  if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
    v18 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v18 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = *(_QWORD *)(*(_QWORD *)(v16 + 56) + 16LL);
  if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
    v19 = ((__int64 (*)(void))unk_2DBCA18)();
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
          v15,
          StringLiteral_getPackageManager,
          **(_QWORD **)(v19 + 184),
          M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
  if ( v20 == 0 )
    goto LABEL_81;
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v22 = v21;
  if ( v21 == 0 )
  {
LABEL_82:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v21);
    goto LABEL_83;
  }
  if ( StringLiteral_tv_liv_controlcenter != 0 )
  {
    v23 = ((__int64 (*)(void))unk_2D83AB8)();
    if ( v23 == 0 )
      goto LABEL_84;
  }
  if ( *(_DWORD *)(v22 + 24) == 0 )
  {
LABEL_83:
    v23 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_84:
    v64 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v23);
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v64, 0);
    goto LABEL_85;
  }
  *(_QWORD *)(v22 + 32) = StringLiteral_tv_liv_controlcenter;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 32);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
          v20,
          StringLiteral_getLaunchIntentForPackage,
          v22,
          M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
  if ( v24 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    v26 = v25;
    if ( v25 != 0 )
    {
      if ( StringLiteral_com_oculus_vrshell != 0 )
      {
        v27 = ((__int64 (*)(void))unk_2D83AB8)();
        if ( v27 == 0 )
          goto LABEL_96;
      }
      if ( *(_DWORD *)(v26 + 24) != 0 )
      {
        *(_QWORD *)(v26 + 32) = StringLiteral_com_oculus_vrshell;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v26 + 32);
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
                v20,
                StringLiteral_getLaunchIntentForPackage,
                v26,
                M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
        if ( v28 != 0 )
        {
          v29 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
          v30 = v29;
          if ( v29 != 0 )
          {
            if ( StringLiteral_intent_data != 0 )
            {
              v31 = ((__int64 (*)(void))unk_2D83AB8)();
              if ( v31 == 0 )
                goto LABEL_97;
            }
            if ( *(_DWORD *)(v30 + 24) != 0 )
            {
              *(_QWORD *)(v30 + 32) = StringLiteral_intent_data;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 32);
              v32 = StringLiteral_tv_liv_controlcenter__MainActivity;
              if ( StringLiteral_tv_liv_controlcenter__MainActivity != 0 )
              {
                v32 = ((__int64 (*)(void))unk_2D83AB8)();
                if ( v32 == 0 )
                  goto LABEL_98;
              }
              if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFE) != 0 )
              {
                *(_QWORD *)(v30 + 40) = StringLiteral_tv_liv_controlcenter__MainActivity;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 40);
                ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
                  v28,
                  StringLiteral_putExtra,
                  v30,
                  M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
                v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
                HIDWORD(a9) = 268697600;
                v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
                if ( v33 != 0 )
                {
                  v35 = v34;
                  if ( v34 != 0 )
                  {
                    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                            v34,
                            *(_QWORD *)(*(_QWORD *)v33 + 64LL));
                    if ( v34 == 0 )
                      goto LABEL_99;
                  }
                  if ( *(_DWORD *)(v33 + 24) != 0 )
                  {
                    *(_QWORD *)(v33 + 32) = v35;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 32, v35);
                    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
                      v28,
                      StringLiteral_addFlags,
                      v33,
                      M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
                    v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
                    v37 = v36;
                    if ( v36 != 0 )
                    {
                      v38 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                              v28,
                              *(_QWORD *)(*(_QWORD *)v36 + 64LL));
                      if ( v38 != 0 )
                      {
                        if ( *(_DWORD *)(v37 + 24) != 0 )
                        {
                          *(_QWORD *)(v37 + 32) = v28;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 32, v28);
                          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call)(
                            v15,
                            StringLiteral_startActivity,
                            v37,
                            0);
LABEL_69:
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AndroidJavaObject__Dispose)(v28, 0);
LABEL_70:
                          if ( v24 != 0 )
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AndroidJavaObject__Dispose)(v24, 0);
                          if ( v20 != 0 )
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AndroidJavaObject__Dispose)(v20, 0);
                          if ( v15 != 0 )
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AndroidJavaObject__Dispose)(v15, 0);
                          if ( v14 != 0 )
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AndroidJavaObject__Dispose)(v14, 0);
                          return 0;
                        }
                        goto LABEL_95;
                      }
LABEL_94:
                      v69 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v38);
                      v38 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v69, 0);
LABEL_95:
                      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v38);
LABEL_96:
                      v70 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v27);
                      v31 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v70, 0);
LABEL_97:
                      v71 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v31);
                      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v71, 0);
LABEL_98:
                      v72 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v32);
                      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v72, 0);
LABEL_99:
                      v73 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v34);
                      v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v73, 0);
                      goto LABEL_100;
                    }
LABEL_93:
                    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
                    goto LABEL_94;
                  }
LABEL_92:
                  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v34);
                  goto LABEL_93;
                }
LABEL_91:
                v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
                goto LABEL_92;
              }
LABEL_90:
              v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32);
              goto LABEL_91;
            }
LABEL_89:
            v32 = ((__int64 (*)(void))unk_2D83BE8)();
            goto LABEL_90;
          }
LABEL_88:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v29);
          goto LABEL_89;
        }
LABEL_87:
        v65 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v65);
        v67 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_find_com_oculus_vrshell_package_);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v66, v67, 0);
        v68 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4_MoveNext__);
        v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v66, v68);
        goto LABEL_88;
      }
LABEL_86:
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_87;
    }
LABEL_85:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v25);
    goto LABEL_86;
  }
  v39 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v28 = v39;
  if ( v39 == 0 )
  {
LABEL_100:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_101:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_102;
  }
  if ( StringLiteral_com_oculus_vrshell != 0 )
  {
    v40 = ((__int64 (*)(void))unk_2D83AB8)();
    if ( v40 == 0 )
      goto LABEL_112;
  }
  if ( *(_DWORD *)(v28 + 24) == 0 )
    goto LABEL_101;
  *(_QWORD *)(v28 + 32) = StringLiteral_com_oculus_vrshell;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 32);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
          v20,
          StringLiteral_getLaunchIntentForPackage,
          v28,
          M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
  if ( v28 == 0 )
  {
LABEL_102:
    v74 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v74);
    v75 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_set_launch_intent_to_com_oculus_vrshell);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v28, v75, 0);
    v76 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4_MoveNext__);
    v41 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v28, v76);
    goto LABEL_103;
  }
  v41 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  v42 = v41;
  if ( v41 == 0 )
  {
LABEL_103:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v41);
LABEL_104:
    v44 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_105:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v44);
    goto LABEL_106;
  }
  if ( StringLiteral_intent_data != 0 )
  {
    v43 = ((__int64 (*)(void))unk_2D83AB8)();
    if ( v43 == 0 )
      goto LABEL_113;
  }
  if ( *(_DWORD *)(v42 + 24) == 0 )
    goto LABEL_104;
  *(_QWORD *)(v42 + 32) = StringLiteral_intent_data;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v42 + 32);
  v44 = StringLiteral_com_oculus_store__StoreActivity;
  if ( StringLiteral_com_oculus_store__StoreActivity != 0 )
  {
    v44 = ((__int64 (*)(void))unk_2D83AB8)();
    if ( v44 == 0 )
      goto LABEL_114;
  }
  if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_105;
  *(_QWORD *)(v42 + 40) = StringLiteral_com_oculus_store__StoreActivity;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v42 + 40);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
    v28,
    StringLiteral_putExtra,
    v42,
    M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
  v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  v46 = v45;
  if ( v45 == 0 )
  {
LABEL_106:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_107:
    v49 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_108;
  }
  if ( StringLiteral_uri != 0 )
  {
    v47 = ((__int64 (*)(void))unk_2D83AB8)();
    if ( v47 == 0 )
      goto LABEL_115;
  }
  if ( *(_DWORD *)(v46 + 24) == 0 )
    goto LABEL_107;
  *(_QWORD *)(v46 + 32) = StringLiteral_uri;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v46 + 32);
  a12 = 0x55F8FAD863F201LL;
  v48 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int64__ToString)(&a12, 0);
  v49 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral__item_, v48, 0);
  v50 = v49;
  if ( v49 == 0
    || (v49 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v49, *(_QWORD *)(*(_QWORD *)v46 + 64LL))) != 0 )
  {
    if ( (*(_DWORD *)(v46 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v46 + 40) = v50;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v46 + 40, v50);
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call_object_)(
        v28,
        StringLiteral_putExtra,
        v46,
        M_Method_UnityEngine_AndroidJavaObject_Call_AndroidJavaObject___);
      v51 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      v52 = v51;
      if ( v51 != 0 )
      {
        v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v51 + 64LL));
        if ( v53 != 0 )
        {
          if ( *(_DWORD *)(v52 + 24) != 0 )
          {
            *(_QWORD *)(v52 + 32) = v28;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 32, v28);
            v24 = 0;
            ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call)(
              v15,
              StringLiteral_startActivity,
              v52,
              0);
            goto LABEL_69;
          }
          goto LABEL_111;
        }
LABEL_110:
        v77 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v53);
        v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v77, 0);
LABEL_111:
        v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v53);
LABEL_112:
        v78 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v40);
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v78, 0);
LABEL_113:
        v79 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v43);
        v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v79, 0);
LABEL_114:
        v80 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v44);
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v80, 0);
LABEL_115:
        v81 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v47);
        v49 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v81, 0);
        goto LABEL_116;
      }
LABEL_109:
      v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v51);
      goto LABEL_110;
    }
LABEL_108:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v49);
    goto LABEL_109;
  }
LABEL_116:
  v82 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v49);
  v83 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v82, 0);
  v24 = 0;
  if ( v84 == 1 )
  {
    v85 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v83);
    v86 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v86, **v85) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v85;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v87 = a11;
    v88 = *v85;
    *(&a10 + a11) = (__int64)v88;
    a11 = v87 + 1;
    v89 = ((__int64 (*)(void))__cxa_end_catch)();
    if ( v88 != nullptr )
    {
      v90 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v88 + 392LL))(v88, *(_QWORD *)(*v88 + 400LL));
      v91 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v88 + 456LL))(v88, *(_QWORD *)(*v88 + 464LL));
      v92 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_launch_store_app__);
      v93 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___9);
      v94 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
              v92,
              v90,
              v93,
              v91,
              0);
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v94, 0);
      a11 = v87;
      if ( v28 == 0 )
        goto LABEL_70;
      goto LABEL_69;
    }
    v83 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v89);
    ((void (*)(void))__cxa_end_catch)();
  }
  v95 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v83);
  v96 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v95);
  return Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4__System_Collections_Generic_IEnumerator_System_Object__get_Current(v96);
}


// ===== LckLivHubButton.<OpenStoreAppCoroutine> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E78DDC-0x4E78DE4
__int64 __fastcall Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckLivHubButton.<OpenStoreAppCoroutine> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E78DE4-0x4E78E1C
__int64 Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckLivHubButton.<OpenStoreAppCoroutine> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E78E1C-0x4E78E24
__int64 __fastcall Liv_Lck_Tablet_LckLivHubButton__OpenStoreAppCoroutine_d__4__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


